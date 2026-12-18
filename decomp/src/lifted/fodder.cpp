// TMB decompilation: fodder, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// highwayFodderInit__7Vehicle
TMB_ROUTINE(0x12adf0, "highwayFodderInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12ae0cu: goto L_12ae0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x580u), BZ_W(2)); if (call.callGuest(8, 0x1a3ef8u, 0x12ae0cu)) return; // vehicleInit__7Vehicle
L_12ae0c:;
    st<uint32_t>(call, (BZ_W(16) + 0x1a44u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12adf0, 0x12ae0cu);

TMB_WAITS(0x12adf0);
// fodderUpdateCheapMode__7Vehicle
TMB_ROUTINE(0x12ae20, "fodderUpdateCheapMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12ae54u: goto L_12ae54;
    case 0x12ae6cu: goto L_12ae6c;
    case 0x12ae74u: goto L_12ae74;
    case 0x12ae7cu: goto L_12ae7c;
    case 0x12ae84u: goto L_12ae84;
    case 0x12ae8cu: goto L_12ae8c;
    case 0x12ae9cu: goto L_12ae9c;
    case 0x12aea4u: goto L_12aea4;
    case 0x12af24u: goto L_12af24;
    case 0x12af3cu: goto L_12af3c;
    case 0x12af44u: goto L_12af44;
    case 0x12af4cu: goto L_12af4c;
    case 0x12af54u: goto L_12af54;
    case 0x12af5cu: goto L_12af5c;
    case 0x12af6cu: goto L_12af6c;
    case 0x12af70u: goto L_12af70;
    case 0x12af74u: goto L_12af74;
    case 0x12af78u: goto L_12af78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_12aea4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12ae54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(5) = BZ_D(3) < 0x1ull ? 1u : 0u;
L_12ae54:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu))); if (c) { goto L_12ae8c; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12ae74; } }
     if (call.callGuest(8, 0x12bf78u, 0x12ae6cu)) return; // setupCheapDriving__12FodderDriver
L_12ae6c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x210cu), BZ_W(2));
L_12ae74:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x12ae7cu)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_12ae7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u))); if (call.callGuest(8, 0x12bf80u, 0x12ae84u)) return; // updateCheapDriving__12FodderDriver
L_12ae84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu))); goto L_12af74;
L_12ae8c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12af78; } }
     if (call.callGuest(8, 0x12c168u, 0x12ae9cu)) return; // restoreNormalDriving__12FodderDriver
L_12ae9c:;
    st<uint32_t>(call, (BZ_W(16) + 0x210cu), BZ_W(0)); goto L_12af70;
L_12aea4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12af24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xeu));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12af24; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x208cu));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12af24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_12af24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_12af24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x544u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_12af24; } }
L_12af24:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu))); if (c) { goto L_12af5c; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12af44; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu))); if (call.callGuest(8, 0x139930u, 0x12af3cu)) return; // setupCheapDriving__13HighwayDriver
L_12af3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x210cu), BZ_W(2));
L_12af44:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x12af4cu)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_12af4c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu))); if (call.callGuest(8, 0x139998u, 0x12af54u)) return; // updateCheapDriving__13HighwayDriver
L_12af54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu))); goto L_12af74;
L_12af5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12af78; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200cu))); if (call.callGuest(8, 0x139bb0u, 0x12af6cu)) return; // restoreNormalDriving__13HighwayDriver
L_12af6c:;
    st<uint32_t>(call, (BZ_W(16) + 0x210cu), BZ_W(0));
L_12af70:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_12af74:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_12af78:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12ae20, 0x12ae54u, 0x12ae6cu, 0x12ae74u, 0x12ae7cu, 0x12ae84u, 0x12ae8cu, 0x12ae9cu, 0x12aea4u, 0x12af24u, 0x12af3cu, 0x12af44u, 0x12af4cu, 0x12af54u, 0x12af5cu, 0x12af6cu, 0x12af70u, 0x12af74u, 0x12af78u);

TMB_WAITS(0x12ae20);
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
// fodderRespawn__7Vehicle
TMB_ROUTINE(0x12b418, "fodderRespawn__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b45cu: goto L_12b45c;
    case 0x12b4b0u: goto L_12b4b0;
    case 0x12b4c8u: goto L_12b4c8;
    case 0x12b514u: goto L_12b514;
    case 0x12b520u: goto L_12b520;
    case 0x12b528u: goto L_12b528;
    case 0x12b538u: goto L_12b538;
    case 0x12b53cu: goto L_12b53c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(16) = BZ_D(16) | 0x91b0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x248u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x12b45cu)) return; // mathfRand__Fii
L_12b45c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(20) << 5);
    BZ_D(16) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_12b53c; } }
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_12b514; } }
    BZ_D(17) = 0x140000ull;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8fecu));
    BZ_D(17) = BZ_D(17) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_12b4b0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x42a0u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x12b4c8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_12b4c8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_12b538; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x43e0u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x12b4b0u)) return; goto L_12b4b0; } }
L_12b514:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1a3b98u, 0x12b520u)) return; // vehicleEnable__7Vehicle12VehicleTypes
L_12b520:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1aee40u, 0x12b528u)) return; // vehicleResetStrength__7Vehicle
L_12b528:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2010u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x12bde8u, 0x12b538u)) return; // initToPoint__12FodderDriverP7Vehiclei
L_12b538:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_12b53c:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x12b418, 0x12b45cu, 0x12b4b0u, 0x12b4c8u, 0x12b514u, 0x12b520u, 0x12b528u, 0x12b538u, 0x12b53cu);

TMB_WAITS(0x12b418);
// fodderUpdateInputs__7Vehicle
TMB_ROUTINE(0x12b560, "fodderUpdateInputs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b574u: goto L_12b574;
    case 0x12b58cu: goto L_12b58c;
    case 0x12b594u: goto L_12b594;
    case 0x12b598u: goto L_12b598;
    case 0x12b5b8u: goto L_12b5b8;
    case 0x12b5c0u: goto L_12b5c0;
    case 0x12b5f8u: goto L_12b5f8;
    case 0x12b5fcu: goto L_12b5fc;
    case 0x12b630u: goto L_12b630;
    case 0x12b638u: goto L_12b638;
    case 0x12b664u: goto L_12b664;
    case 0x12b66cu: goto L_12b66c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x12b574u)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_12b574:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12b58c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f0u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a3cu))); goto L_12b598; } }
L_12b58c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b7a8u, 0x12b594u)) return; // fodderUpdateBlinkers__7Vehicle
L_12b594:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a3cu)));
L_12b598:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_12b5b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
    BZ_D(2) = BZ_SD(4) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1a3cu), BZ_W(0)); goto L_12b5f8; } }
    BZ_D(2) = BZ_SD(4) < 420ll ? 1u : 0u; goto L_12b5fc;
L_12b5b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2010u))); if (call.callGuest(8, 0x12c180u, 0x12b5c0u)) return; // updateSteering__12FodderDriver
L_12b5c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u))); goto L_12b5f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u))); goto L_12b5f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
L_12b5f8:;
    BZ_D(2) = BZ_SD(4) < 420ll ? 1u : 0u;
L_12b5fc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12b66c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x770u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_12b638; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(2) = BZ_D(2) < 0x400ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a5cu))); goto L_12b630; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1a4u); goto L_12b638;
L_12b630:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    if (BZ_D(3) != 0) BZ_D(5) = BZ_D(2);
L_12b638:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12b66c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_12b664; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_12b66c;
L_12b664:;
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_12b66c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12b560, 0x12b574u, 0x12b58cu, 0x12b594u, 0x12b598u, 0x12b5b8u, 0x12b5c0u, 0x12b5f8u, 0x12b5fcu, 0x12b630u, 0x12b638u, 0x12b664u, 0x12b66cu);

// fodderLeftTurnSignal__7Vehicleb
TMB_ROUTINE(0x12b678, "fodderLeftTurnSignal__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b6acu: goto L_12b6ac;
    case 0x12b6b4u: goto L_12b6b4;
    case 0x12b6d4u: goto L_12b6d4;
    case 0x12b6e8u: goto L_12b6e8;
    case 0x12b700u: goto L_12b700;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_12b6d4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12b6b4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12b6b4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12b6acu)) return; // hierSetSwitch__FP11_hierswitchi
L_12b6ac:;
    st<uint32_t>(call, (BZ_W(16) + 0x20f0u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
L_12b6b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12b700; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2128u), BZ_W(2)); if (c) { goto L_12b700; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(16) + 0x20ecu), BZ_W(2)); goto L_12b700;
L_12b6d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x20ecu), BZ_W(0)); if (c) { goto L_12b700; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b8e8u, 0x12b6e8u)) return; // fodderGetBlinkerOffState__7Vehicle
L_12b6e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12b700:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12b678, 0x12b6acu, 0x12b6b4u, 0x12b6d4u, 0x12b6e8u, 0x12b700u);

// fodderRightTurnSignal__7Vehicleb
TMB_ROUTINE(0x12b710, "fodderRightTurnSignal__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b744u: goto L_12b744;
    case 0x12b74cu: goto L_12b74c;
    case 0x12b76cu: goto L_12b76c;
    case 0x12b780u: goto L_12b780;
    case 0x12b798u: goto L_12b798;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_12b76c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12b74c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12b74c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12b744u)) return; // hierSetSwitch__FP11_hierswitchi
L_12b744:;
    st<uint32_t>(call, (BZ_W(16) + 0x20ecu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
L_12b74c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12b798; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f0u)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2128u), BZ_W(2)); if (c) { goto L_12b798; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(16) + 0x20f0u), BZ_W(2)); goto L_12b798;
L_12b76c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x20f0u), BZ_W(0)); if (c) { goto L_12b798; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b8e8u, 0x12b780u)) return; // fodderGetBlinkerOffState__7Vehicle
L_12b780:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12b798:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12b710, 0x12b744u, 0x12b74cu, 0x12b76cu, 0x12b780u, 0x12b798u);

// fodderUpdateBlinkers__7Vehicle
TMB_ROUTINE(0x12b7a8, "fodderUpdateBlinkers__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b80cu: goto L_12b80c;
    case 0x12b814u: goto L_12b814;
    case 0x12b81cu: goto L_12b81c;
    case 0x12b824u: goto L_12b824;
    case 0x12b830u: goto L_12b830;
    case 0x12b834u: goto L_12b834;
    case 0x12b848u: goto L_12b848;
    case 0x12b898u: goto L_12b898;
    case 0x12b8a0u: goto L_12b8a0;
    case 0x12b8a8u: goto L_12b8a8;
    case 0x12b8b0u: goto L_12b8b0;
    case 0x12b8bcu: goto L_12b8bc;
    case 0x12b8c0u: goto L_12b8c0;
    case 0x12b8d4u: goto L_12b8d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f0u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20ecu))); goto L_12b848; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(16) + 0x20f0u), BZ_W(2)); if (c) { goto L_12b8d4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x20f0u), BZ_W(0)); goto L_12b8d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2128u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_12b824; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20f0u), BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_12b814; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b8e8u, 0x12b80cu)) return; // fodderGetBlinkerOffState__7Vehicle
L_12b80c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12b834;
L_12b814:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b918u, 0x12b81cu)) return; // fodderGetBlinkerOnState__7Vehicle
L_12b81c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12b834;
L_12b824:;
    st<uint32_t>(call, (BZ_W(16) + 0x20f0u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b8e8u, 0x12b830u)) return; // fodderGetBlinkerOffState__7Vehicle
L_12b830:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
L_12b834:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12b848:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2128u), BZ_W(0)); goto L_12b8d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(16) + 0x20ecu), BZ_W(2)); if (c) { goto L_12b8d4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x20ecu), BZ_W(0)); goto L_12b8d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2128u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_12b8b0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x20ecu), BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_12b8a0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b8e8u, 0x12b898u)) return; // fodderGetBlinkerOffState__7Vehicle
L_12b898:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12b8c0;
L_12b8a0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b918u, 0x12b8a8u)) return; // fodderGetBlinkerOnState__7Vehicle
L_12b8a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12b8c0;
L_12b8b0:;
    st<uint32_t>(call, (BZ_W(16) + 0x20ecu), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b8e8u, 0x12b8bcu)) return; // fodderGetBlinkerOffState__7Vehicle
L_12b8bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
L_12b8c0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12b8d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12b7a8, 0x12b80cu, 0x12b814u, 0x12b81cu, 0x12b824u, 0x12b830u, 0x12b834u, 0x12b848u, 0x12b898u, 0x12b8a0u, 0x12b8a8u, 0x12b8b0u, 0x12b8bcu, 0x12b8c0u, 0x12b8d4u);

// fodderGetBlinkerOffState__7Vehicle
TMB_ROUTINE(0x12b8e8, "fodderGetBlinkerOffState__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b90cu: goto L_12b90c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x212cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = BZ_D(0) + BZ_D(0); goto L_12b90c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2090u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_12b90c; } }
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(0);
L_12b90c:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x12b8e8, 0x12b90cu);

// fodderGetBlinkerOnState__7Vehicle
TMB_ROUTINE(0x12b918, "fodderGetBlinkerOnState__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b930u: goto L_12b930;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2090u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12b930; } }
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(0);
L_12b930:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x12b918, 0x12b930u);

// fodderBrakeLights__7Vehicleb
TMB_ROUTINE(0x12b938, "fodderBrakeLights__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12b984u: goto L_12b984;
    case 0x12b98cu: goto L_12b98c;
    case 0x12b990u: goto L_12b990;
    case 0x12b9c0u: goto L_12b9c0;
    case 0x12b9ccu: goto L_12b9cc;
    case 0x12b9d0u: goto L_12b9d0;
    case 0x12b9d4u: goto L_12b9d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x212cu), BZ_W(5)); if (c) { goto L_12b9cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x20f4u), BZ_W(2)); if (c) { goto L_12b98c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12b990; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2090u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_12b984; } }
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0);
L_12b984:;
     if (call.callGuest(8, 0x1d4ff8u, 0x12b98cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12b98c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
L_12b990:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12b9d0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_12b9d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2090u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_12b9c0; } }
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_12b9c0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12b9cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_12b9d0:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_12b9d4:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12b938, 0x12b984u, 0x12b98cu, 0x12b990u, 0x12b9c0u, 0x12b9ccu, 0x12b9d0u, 0x12b9d4u);

// fodderUpdateBrakeLights__7Vehicle
TMB_ROUTINE(0x12b9e0, "fodderUpdateBrakeLights__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12ba3cu: goto L_12ba3c;
    case 0x12ba40u: goto L_12ba40;
    case 0x12ba68u: goto L_12ba68;
    case 0x12ba6cu: goto L_12ba6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20f4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12ba68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x212cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_12ba6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(16) + 0x20f4u), BZ_W(2)); if (c) { goto L_12ba68; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x20f4u), BZ_W(0)); if (c) { goto L_12ba3c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12ba40; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12ba3cu)) return; // hierSetSwitch__FP11_hierswitchi
L_12ba3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
L_12ba40:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12ba68; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_12ba6c; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12ba68:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_12ba6c:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12b9e0, 0x12ba3cu, 0x12ba40u, 0x12ba68u, 0x12ba6cu);

// fodderTakeHit__7VehicleP8_fvectorii
TMB_ROUTINE(0x12ba78, "fodderTakeHit__7VehicleP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12baa0u: goto L_12baa0;
    case 0x12bad4u: goto L_12bad4;
    case 0x12bb10u: goto L_12bb10;
    case 0x12bb14u: goto L_12bb14;
    case 0x12bb30u: goto L_12bb30;
    case 0x12bb40u: goto L_12bb40;
    case 0x12bb44u: goto L_12bb44;
    case 0x12bb60u: goto L_12bb60;
    case 0x12bb70u: goto L_12bb70;
    case 0x12bb78u: goto L_12bb78;
    case 0x12bb94u: goto L_12bb94;
    case 0x12bba8u: goto L_12bba8;
    case 0x12bbb4u: goto L_12bbb4;
    case 0x12bbc8u: goto L_12bbc8;
    case 0x12bbd4u: goto L_12bbd4;
    case 0x12bbdcu: goto L_12bbdc;
    case 0x12bbe0u: goto L_12bbe0;
    case 0x12bbe8u: goto L_12bbe8;
    case 0x12bbecu: goto L_12bbec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12bbec; } }
     if (call.callGuest(8, 0x1ad208u, 0x12baa0u)) return; // vehicleTakeHit__7VehicleP8_fvectorii
L_12baa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2028u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12bbec; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12bad4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2090u), BZ_W(0)); goto L_12bbdc;
L_12bad4:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12bb78; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x2090u), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12bb10; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(17); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u))); goto L_12bb14; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x12bb10u)) return; // hierSetSwitch__FP11_hierswitchi
L_12bb10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
L_12bb14:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12bb44; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(2) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u))); goto L_12bb44; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b918u, 0x12bb30u)) return; // fodderGetBlinkerOnState__7Vehicle
L_12bb30:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12bb40u)) return; // hierSetSwitch__FP11_hierswitchi
L_12bb40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
L_12bb44:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2028u))); goto L_12bbe0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(2) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2028u))); goto L_12bbe0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12b918u, 0x12bb60u)) return; // fodderGetBlinkerOnState__7Vehicle
L_12bb60:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12bb70u)) return; // hierSetSwitch__FP11_hierswitchi
L_12bb70:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2028u))); goto L_12bbe0;
L_12bb78:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x2090u), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_12bb94; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12bb94u)) return; // hierSetSwitch__FP11_hierswitchi
L_12bb94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12bbb4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12b678u, 0x12bba8u)) return; // fodderLeftTurnSignal__7Vehicleb
L_12bba8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2034u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12bbb4u)) return; // hierSetSwitch__FP11_hierswitchi
L_12bbb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12bbd4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12b710u, 0x12bbc8u)) return; // fodderRightTurnSignal__7Vehicleb
L_12bbc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2038u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12bbd4u)) return; // hierSetSwitch__FP11_hierswitchi
L_12bbd4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2b20u); if (call.callGuest(8, 0x16f878u, 0x12bbdcu)) return; // stopFodderEngine__12VehicleSound
L_12bbdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2028u)));
L_12bbe0:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x12bbe8u)) return; // hierSetSwitch__FP11_hierswitchi
L_12bbe8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12bbec:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x12ba78, 0x12baa0u, 0x12bad4u, 0x12bb10u, 0x12bb14u, 0x12bb30u, 0x12bb40u, 0x12bb44u, 0x12bb60u, 0x12bb70u, 0x12bb78u, 0x12bb94u, 0x12bba8u, 0x12bbb4u, 0x12bbc8u, 0x12bbd4u, 0x12bbdcu, 0x12bbe0u, 0x12bbe8u, 0x12bbecu);

TMB_WAITS(0x12ba78);
// highwayFodderSetHeadlights__7Vehicle
TMB_ROUTINE(0x12bc00, "highwayFodderSetHeadlights__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12bc14u: goto L_12bc14;
    case 0x12bc24u: goto L_12bc24;
    case 0x12bc68u: goto L_12bc68;
    case 0x12bcb4u: goto L_12bcb4;
    case 0x12bcd0u: goto L_12bcd0;
    case 0x12bd10u: goto L_12bd10;
    case 0x12bd40u: goto L_12bd40;
    case 0x12bd5cu: goto L_12bd5c;
    case 0x12bd9cu: goto L_12bd9c;
    case 0x12bdbcu: goto L_12bdbc;
    case 0x12bdd0u: goto L_12bdd0;
    case 0x12bdd4u: goto L_12bdd4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1f7c00u, 0x12bc14u)) return; // todActive__Fv
L_12bc14:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12bdd4; } }
     if (call.callGuest(8, 0x1f83f8u, 0x12bc24u)) return; // todGetCurrentTOD__Fv
L_12bc24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(1) = BZ_F(0); if (c) { goto L_12bdd0; } }
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_12bc68; } }
    BZ_D(1) = 0x41900000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12bdbc; } }
L_12bc68:;
    BZ_D(1) = 0x41a80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_12bcd0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_12bcd0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2090u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12bcb4; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12bcb4:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12bdd4; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12bcd0:;
    BZ_D(1) = 0x41900000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_12bd5c; } }
    BZ_D(1) = 0x41a80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_12bd5c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x1dc248u, 0x12bd10u)) return; // mathfRand__Fii
L_12bd10:;
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12bdd4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2090u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12bd40; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12bd40:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12bdd4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12bd5c:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12bdd4; } }
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_12bdd4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3e8u); if (call.callGuest(8, 0x1dc248u, 0x12bd9cu)) return; // mathfRand__Fii
L_12bd9c:;
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_12bdd4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x202cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12bdbc:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_12bdd0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_12bdd4:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12bc00, 0x12bc14u, 0x12bc24u, 0x12bc68u, 0x12bcb4u, 0x12bcd0u, 0x12bd10u, 0x12bd40u, 0x12bd5cu, 0x12bd9cu, 0x12bdbcu, 0x12bdd0u, 0x12bdd4u);

TMB_WAITS(0x12bc00);
}
