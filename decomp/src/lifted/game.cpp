// TMB decompilation: game, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Update__7TheGame
TMB_ROUTINE(0x12fe28, "Update__7TheGame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12fe64u: goto L_12fe64;
    case 0x12fe98u: goto L_12fe98;
    case 0x12fea8u: goto L_12fea8;
    case 0x12fed4u: goto L_12fed4;
    case 0x12fed8u: goto L_12fed8;
    case 0x12fef8u: goto L_12fef8;
    case 0x12ff04u: goto L_12ff04;
    case 0x12ff14u: goto L_12ff14;
    case 0x12ff3cu: goto L_12ff3c;
    case 0x12ff40u: goto L_12ff40;
    case 0x12ff58u: goto L_12ff58;
    case 0x12ff5cu: goto L_12ff5c;
    case 0x12ff6cu: goto L_12ff6c;
    case 0x12ff74u: goto L_12ff74;
    case 0x12ff7cu: goto L_12ff7c;
    case 0x12ff80u: goto L_12ff80;
    case 0x12ff90u: goto L_12ff90;
    case 0x12ffa4u: goto L_12ffa4;
    case 0x12ffa8u: goto L_12ffa8;
    case 0x12ffb8u: goto L_12ffb8;
    case 0x12ffc4u: goto L_12ffc4;
    case 0x12ffccu: goto L_12ffcc;
    case 0x12ffd4u: goto L_12ffd4;
    case 0x12ffdcu: goto L_12ffdc;
    case 0x130000u: goto L_130000;
    case 0x130020u: goto L_130020;
    case 0x130028u: goto L_130028;
    case 0x130030u: goto L_130030;
    case 0x130034u: goto L_130034;
    case 0x130044u: goto L_130044;
    case 0x130048u: goto L_130048;
    case 0x130060u: goto L_130060;
    case 0x13006cu: goto L_13006c;
    case 0x13007cu: goto L_13007c;
    case 0x13008cu: goto L_13008c;
    case 0x13009cu: goto L_13009c;
    case 0x1300acu: goto L_1300ac;
    case 0x1300bcu: goto L_1300bc;
    case 0x1300ccu: goto L_1300cc;
    case 0x1300d4u: goto L_1300d4;
    case 0x130104u: goto L_130104;
    case 0x13010cu: goto L_13010c;
    case 0x13011cu: goto L_13011c;
    case 0x13012cu: goto L_13012c;
    case 0x130134u: goto L_130134;
    case 0x130144u: goto L_130144;
    case 0x13017cu: goto L_13017c;
    case 0x130184u: goto L_130184;
    case 0x130188u: goto L_130188;
    case 0x130198u: goto L_130198;
    case 0x1301a0u: goto L_1301a0;
    case 0x1301b0u: goto L_1301b0;
    case 0x1301b8u: goto L_1301b8;
    case 0x1301c0u: goto L_1301c0;
    case 0x1301c8u: goto L_1301c8;
    case 0x1301d0u: goto L_1301d0;
    case 0x130208u: goto L_130208;
    case 0x130210u: goto L_130210;
    case 0x130214u: goto L_130214;
    case 0x130224u: goto L_130224;
    case 0x13022cu: goto L_13022c;
    case 0x13023cu: goto L_13023c;
    case 0x130244u: goto L_130244;
    case 0x13024cu: goto L_13024c;
    case 0x130254u: goto L_130254;
    case 0x130264u: goto L_130264;
    case 0x13026cu: goto L_13026c;
    case 0x13027cu: goto L_13027c;
    case 0x1302b8u: goto L_1302b8;
    case 0x1302e4u: goto L_1302e4;
    case 0x130300u: goto L_130300;
    case 0x13030cu: goto L_13030c;
    case 0x130344u: goto L_130344;
    case 0x13034cu: goto L_13034c;
    case 0x130350u: goto L_130350;
    case 0x130380u: goto L_130380;
    case 0x13038cu: goto L_13038c;
    case 0x130394u: goto L_130394;
    case 0x1303a4u: goto L_1303a4;
    case 0x1303b4u: goto L_1303b4;
    case 0x1303bcu: goto L_1303bc;
    case 0x1303c4u: goto L_1303c4;
    case 0x1303d4u: goto L_1303d4;
    case 0x1303e4u: goto L_1303e4;
    case 0x1303ecu: goto L_1303ec;
    case 0x1303fcu: goto L_1303fc;
    case 0x13040cu: goto L_13040c;
    case 0x130414u: goto L_130414;
    case 0x130424u: goto L_130424;
    case 0x13042cu: goto L_13042c;
    case 0x130434u: goto L_130434;
    case 0x13043cu: goto L_13043c;
    case 0x130450u: goto L_130450;
    case 0x130458u: goto L_130458;
    case 0x13046cu: goto L_13046c;
    case 0x130474u: goto L_130474;
    case 0x13047cu: goto L_13047c;
    case 0x130484u: goto L_130484;
    case 0x13048cu: goto L_13048c;
    case 0x130494u: goto L_130494;
    case 0x13049cu: goto L_13049c;
    case 0x1304b0u: goto L_1304b0;
    case 0x1304b8u: goto L_1304b8;
    case 0x1304c0u: goto L_1304c0;
    case 0x1304d0u: goto L_1304d0;
    case 0x1304d8u: goto L_1304d8;
    case 0x1304e0u: goto L_1304e0;
    case 0x1304e8u: goto L_1304e8;
    case 0x130514u: goto L_130514;
    case 0x130530u: goto L_130530;
    case 0x130538u: goto L_130538;
    case 0x13053cu: goto L_13053c;
    case 0x130548u: goto L_130548;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4164u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = 0x1b0000ull; if (c) { goto L_12fed8; } }
     if (call.callGuest(8, 0x130578u, 0x12fe64u)) return; // gameInitFirstFrame__7TheGame
L_12fe64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); goto L_12fe98; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(3) = 0x1b0000ull; if (c) { goto L_12fed8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
L_12fe98:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x12fea8u)) return; // AddMessage__7TheGameiiii
L_12fea8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3db0u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12fed4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x3dd0u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfu); if (call.callGuest(8, 0x112358u, 0x12fed4u)) return; // AddMessage__7TheGameiiii
L_12fed4:;
    BZ_D(3) = 0x1b0000ull;
L_12fed8:;
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12ff14; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_12fef8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x140278u, 0x12ff04u)) return; // ResetDBElements__3Hud
L_12ff04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa00u); if (c) { if (call.checkpoint(32, 0x12fef8u)) return; goto L_12fef8; } }
L_12ff14:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4164u))); goto L_12ff40; } }
    BZ_D(4) = 0x150000ull;
    BZ_D(4) = BZ_D(4) | 0x4e30ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x18d030u, 0x12ff3cu)) return; // update__15TrafficDirector
L_12ff3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4164u)));
L_12ff40:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4028u))); goto L_12ff5c; } }
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x2a50ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x181b60u, 0x12ff58u)) return; // updateAmbientSound__19AmbientSoundManager
L_12ff58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4028u)));
L_12ff5c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u))); goto L_12ff80; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133360u, 0x12ff6cu)) return; // gameCheckPlayerHealth__7TheGame
L_12ff6c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x132498u, 0x12ff74u)) return; // gameUpdateAIFlags__7TheGame
L_12ff74:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133420u, 0x12ff7cu)) return; // gameUpdateFodderFlags__7TheGame
L_12ff7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3db4u)));
L_12ff80:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12ffb8; } }
    BZ_D(19) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_12ff90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u))); goto L_12ffa8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a83a8u, 0x12ffa4u)) return; // vehicleUpdate__7Vehicle
L_12ffa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3db4u)));
L_12ffa8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x12ff90u)) return; goto L_12ff90; } }
L_12ffb8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1335c8u, 0x12ffc4u)) return; // gameResolveCollisions__7TheGame
L_12ffc4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x134ca8u, 0x12ffccu)) return; // gameUpdateBurningMan__7TheGame
L_12ffcc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x133810u, 0x12ffd4u)) return; // gameCheckTriggerTree__7TheGame
L_12ffd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::destructibles))); if (call.callGuest(8, 0x121bc8u, 0x12ffdcu)) return; // Update__13Destructibles
L_12ffdc:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    { const bool c = BZ_SD(3) <= 0; if (c) { BZ_D(4) = 0x140000ull; goto L_130060; } }
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x2b20u);
    BZ_D(16) = BZ_D(18) + BZ_D(0);
L_130000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u))); goto L_130048; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_130034; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x187530u, 0x130020u)) return; // suspUpdateSuspension__7Vehicle
L_130020:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ab250u, 0x130028u)) return; // vehicleSetCsMat__7Vehicle
L_130028:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1a8748u, 0x130030u)) return; // vehicleUpdateAfterNewPos__7Vehicle
L_130030:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_130034:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u))); goto L_130048; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x16add8u, 0x130044u)) return; // updateVehicleSound__12VehicleSound
L_130044:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3db4u)));
L_130048:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2d00u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x130000u)) return; goto L_130000; } }
    BZ_D(4) = 0x140000ull;
L_130060:;
    BZ_D(4) = BZ_D(4) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1135d0u, 0x13006cu)) return; // Update__6Camera
L_13006c:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3570ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x168280u, 0x13007cu)) return; // skidmarkUpdate__9SkidMarks
L_13007c:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1b1120u, 0x13008cu)) return; // UpdateWeapons__7Weapons
L_13008c:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x155318u, 0x13009cu)) return; // UpdatePickups__7Pickups
L_13009c:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1375f8u, 0x1300acu)) return; // update__12HealthStands
L_1300ac:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe2d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10d5b0u, 0x1300bcu)) return; // update__15PedWorldManager
L_1300bc:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0x9c20ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1380e8u, 0x1300ccu)) return; // UpdateHelis__11Helicopters
L_1300cc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1309f0u, 0x1300d4u)) return; // GameAdjustLevelKlod__7TheGame
L_1300d4:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_130538; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x54d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x130104u: goto L_130104; case 0x130134u: goto L_130134; case 0x130254u: goto L_130254; case 0x130394u: goto L_130394; case 0x13042cu: goto L_13042c; case 0x1303bcu: goto L_1303bc; case 0x130414u: goto L_130414; case 0x13043cu: goto L_13043c; case 0x13047cu: goto L_13047c; case 0x13048cu: goto L_13048c; case 0x13049cu: goto L_13049c; case 0x130538u: goto L_130538; case 0x1304c0u: goto L_1304c0; case 0x13030cu: goto L_13030c; case 0x1304d8u: goto L_1304d8; case 0x1301d0u: goto L_1301d0; case 0x1304e8u: goto L_1304e8; default: break; } call.jumpGuest(target); return; }
L_130104:;
     if (call.callGuest(8, 0x1871e0u, 0x13010cu)) return; // SuburbUpdate__Fv
L_13010c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa950ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1b0a08u, 0x13011cu)) return; // UpdateWaterTower__10WaterTower
L_13011c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaa00ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x12a580u, 0x13012cu)) return; // UpdateFerrisWheel__11FerrisWheel
L_13012c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130134:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa810ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x143310u, 0x130144u)) return; // UpdateJet__7JunkJet
L_130144:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130184; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = 0x160000ull; if (c) { goto L_130188; } }
     if (call.callGuest(8, 0x1fdb80u, 0x13017cu)) return; // viewGetNumViews__Fv
L_13017c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x144318u, 0x130184u)) return; // JunkyardAnimateRainfall__Fi
L_130184:;
    BZ_D(16) = 0x160000ull;
L_130188:;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1154a0u, 0x130198u)) return; // ClapperCheck__8Clappers
L_130198:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x1301a0u)) return; // ClapperClearHits__8Clappers
L_1301a0:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e90ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x169ab8u, 0x1301b0u)) return; // SmasherCheck__8Smashers
L_1301b0:;
     if (call.callGuest(8, 0x1446d0u, 0x1301b8u)) return; // JunkyardTunnelDoorUpdate__Fv
L_1301b8:;
     if (call.callGuest(8, 0x144800u, 0x1301c0u)) return; // JunkyardPizzaBoyUpdate__Fv
L_1301c0:;
     if (call.callGuest(8, 0x144fb0u, 0x1301c8u)) return; // JunkyardUpdate__Fv
L_1301c8:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1301d0:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130210; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = 0x160000ull; if (c) { goto L_130214; } }
     if (call.callGuest(8, 0x1fdb80u, 0x130208u)) return; // viewGetNumViews__Fv
L_130208:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x144318u, 0x130210u)) return; // JunkyardAnimateRainfall__Fi
L_130210:;
    BZ_D(16) = 0x160000ull;
L_130214:;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1154a0u, 0x130224u)) return; // ClapperCheck__8Clappers
L_130224:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x13022cu)) return; // ClapperClearHits__8Clappers
L_13022c:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e90ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x169ab8u, 0x13023cu)) return; // SmasherCheck__8Smashers
L_13023c:;
     if (call.callGuest(8, 0x1446d0u, 0x130244u)) return; // JunkyardTunnelDoorUpdate__Fv
L_130244:;
     if (call.callGuest(8, 0x144800u, 0x13024cu)) return; // JunkyardPizzaBoyUpdate__Fv
L_13024c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130254:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3070ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x12d918u, 0x130264u)) return; // freewayUpdate__7Freeway
L_130264:;
     if (call.callGuest(8, 0x1f7c00u, 0x13026cu)) return; // todActive__Fv
L_13026c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x1a0000ull; if (c) { goto L_13053c; } }
     if (call.callGuest(8, 0x1f83f8u, 0x13027cu)) return; // todGetCurrentTOD__Fv
L_13027c:;
    BZ_F(1) = BZ_F(0);
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1302b8; } }
    BZ_D(1) = 0x41880000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_130300; } }
L_1302b8:;
    BZ_D(1) = 0x41880000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x1b0000ull; if (c) { goto L_1302e4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4160u), BZ_W(3)); goto L_130538;
L_1302e4:;
    BZ_D(1) = 0x40e00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = 0x1a0000ull; goto L_13053c; } }
L_130300:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4160u), BZ_W(0)); goto L_130538;
L_13030c:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(5) == BZ_D(4); st<uint32_t>(call, (BZ_W(3) + 0x4160u), BZ_W(4)); if (c) { goto L_130344; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_130344; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_130350; } }
L_130344:;
     if (call.callGuest(8, 0x12d1c0u, 0x13034cu)) return; // forceFieldUpdate__Fv
L_13034c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
L_130350:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x1a0000ull; if (c) { goto L_13053c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x4e0000ull; if (c) { goto L_13053c; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x5480u); if (call.callGuest(8, 0x219b38u, 0x130380u)) return; // fptodp
L_130380:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x13038cu)) return;
L_13038c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130394:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1580b8u, 0x1303a4u)) return; // prisonUpdate__6Prison
L_1303a4:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xab10ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10eae8u, 0x1303b4u)) return; // UpdateBlimp__5Blimp
L_1303b4:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1303bc:;
    BZ_D(16) = 0x160000ull; if (call.callGuest(8, 0x1359a8u, 0x1303c4u)) return; // CityUpdate__Fv
L_1303c4:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa560ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x129798u, 0x1303d4u)) return; // Update__7EnvHeli
L_1303d4:;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128da0u, 0x1303e4u)) return; // ElevatorCheck__8Elevator
L_1303e4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x1303ecu)) return; // ElevatorClearHits__8Elevator
L_1303ec:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xabc0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x135c20u, 0x1303fcu)) return; // UpdateGasTank__7GasTank
L_1303fc:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xac50ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x135c20u, 0x13040cu)) return; // UpdateGasTank__7GasTank
L_13040c:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_130414:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x33e0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x142ce8u, 0x130424u)) return; // update__11HighwayLoop
L_130424:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13042c:;
     if (call.callGuest(8, 0x15ca70u, 0x130434u)) return; // RoofTopUpdate__Fv
L_130434:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13043c:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128da0u, 0x130450u)) return; // ElevatorCheck__8Elevator
L_130450:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x130458u)) return; // ElevatorClearHits__8Elevator
L_130458:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2e00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1154a0u, 0x13046cu)) return; // ClapperCheck__8Clappers
L_13046c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x115490u, 0x130474u)) return; // ClapperClearHits__8Clappers
L_130474:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13047c:;
     if (call.callGuest(8, 0x120070u, 0x130484u)) return; // Death2Update__Fv
L_130484:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13048c:;
     if (call.callGuest(8, 0x120078u, 0x130494u)) return; // Death3Update__Fv
L_130494:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_13049c:;
    BZ_D(16) = 0x160000ull;
    BZ_D(16) = BZ_D(16) | 0x2c00ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128da0u, 0x1304b0u)) return; // ElevatorCheck__8Elevator
L_1304b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128d70u, 0x1304b8u)) return; // ElevatorClearHits__8Elevator
L_1304b8:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1304c0:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xaab0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x125860u, 0x1304d0u)) return; // UpdateDriveIn__7DriveIn
L_1304d0:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1304d8:;
     if (call.callGuest(8, 0x159aa0u, 0x1304e0u)) return; // prisonShipUpdate__Fv
L_1304e0:;
    BZ_D(4) = 0x1a0000ull; goto L_13053c;
L_1304e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::enableAI)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1a0000ull; if (c) { goto L_130538; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_130514; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = 0x1a0000ull; goto L_13053c; } }
L_130514:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    st<uint32_t>(call, (BZ_W(2) + 0x4160u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x10f7c0u, 0x130530u)) return; // UpdateBoss__9FinalBoss
L_130530:;
     if (call.callGuest(8, 0x12d1c0u, 0x130538u)) return; // forceFieldUpdate__Fv
L_130538:;
    BZ_D(4) = 0x1a0000ull;
L_13053c:;
    BZ_D(4) = BZ_D(4) | 0xe670ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1203f0u, 0x130548u)) return; // Update__11DebrisStuff
L_130548:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(4) = BZ_D(4) | 0x1e10ull;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1895f8u); return; /* Update__16TimberDebrisPool */
    call.jumpGuest(0x130574u); return; // falls through
}
TMB_RESUMES(0x12fe28, 0x12fe64u, 0x12fe98u, 0x12fea8u, 0x12fed4u, 0x12fed8u, 0x12fef8u, 0x12ff04u, 0x12ff14u, 0x12ff3cu, 0x12ff40u, 0x12ff58u, 0x12ff5cu, 0x12ff6cu, 0x12ff74u, 0x12ff7cu, 0x12ff80u, 0x12ff90u, 0x12ffa4u, 0x12ffa8u, 0x12ffb8u, 0x12ffc4u, 0x12ffccu, 0x12ffd4u, 0x12ffdcu, 0x130000u, 0x130020u, 0x130028u, 0x130030u, 0x130034u, 0x130044u, 0x130048u, 0x130060u, 0x13006cu, 0x13007cu, 0x13008cu, 0x13009cu, 0x1300acu, 0x1300bcu, 0x1300ccu, 0x1300d4u, 0x130104u, 0x13010cu, 0x13011cu, 0x13012cu, 0x130134u, 0x130144u, 0x13017cu, 0x130184u, 0x130188u, 0x130198u, 0x1301a0u, 0x1301b0u, 0x1301b8u, 0x1301c0u, 0x1301c8u, 0x1301d0u, 0x130208u, 0x130210u, 0x130214u, 0x130224u, 0x13022cu, 0x13023cu, 0x130244u, 0x13024cu, 0x130254u, 0x130264u, 0x13026cu, 0x13027cu, 0x1302b8u, 0x1302e4u, 0x130300u, 0x13030cu, 0x130344u, 0x13034cu, 0x130350u, 0x130380u, 0x13038cu, 0x130394u, 0x1303a4u, 0x1303b4u, 0x1303bcu, 0x1303c4u, 0x1303d4u, 0x1303e4u, 0x1303ecu, 0x1303fcu, 0x13040cu, 0x130414u, 0x130424u, 0x13042cu, 0x130434u, 0x13043cu, 0x130450u, 0x130458u, 0x13046cu, 0x130474u, 0x13047cu, 0x130484u, 0x13048cu, 0x130494u, 0x13049cu, 0x1304b0u, 0x1304b8u, 0x1304c0u, 0x1304d0u, 0x1304d8u, 0x1304e0u, 0x1304e8u, 0x130514u, 0x130530u, 0x130538u, 0x13053cu, 0x130548u);

TMB_PORT_ORIGINAL(0x12fe28);
TMB_WAITS(0x12fe28);
// DecrementWeaponCount__7TheGameP7Vehiclei
TMB_ROUTINE(0x1515a8, "DecrementWeaponCount__7TheGameP7Vehiclei", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); call.jumpGuest(0x1ba050u); return; /* DecrementWeaponCount__7WeaponsP7Vehiclei */
    call.jumpGuest(0x1515b8u); return; // falls through
}

TMB_PORT_ORIGINAL(0x1515a8);
TMB_WAITS(0x1515a8);
// HudUpdateHUDPosition__7TheGamei
TMB_ROUTINE(0x15bd20, "HudUpdateHUDPosition__7TheGamei", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5)); call.jumpGuest(0x13cc90u); return; /* updateHUDPosition__3Hud */
    call.jumpGuest(0x15bd3cu); return; // falls through
}

TMB_PORT_ORIGINAL(0x15bd20);
TMB_WAITS(0x15bd20);
// HudUpdate__7TheGamei
TMB_ROUTINE(0x15bd40, "HudUpdate__7TheGamei", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); call.jumpGuest(0x13d908u); return; /* Update__3Hudi */
    call.jumpGuest(0x15bd5cu); return; // falls through
}

TMB_PORT_ORIGINAL(0x15bd40);
TMB_WAITS(0x15bd40);
}
