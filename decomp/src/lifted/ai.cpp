// TMB decompilation: ai, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_DAMAGE)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x2004u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x20acu)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DAMAGE)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x320u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_DAMAGE)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DAMAGE)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_DAMAGE)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
}
