// TMB decompilation: hud, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// BuildRadarStuff__3HudP6QwDatai
TMB_ROUTINE(0x13eb40, "BuildRadarStuff__3HudP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13ebacu: goto L_13ebac;
    case 0x13ebc4u: goto L_13ebc4;
    case 0x13ebf0u: goto L_13ebf0;
    case 0x13ed88u: goto L_13ed88;
    case 0x13ef18u: goto L_13ef18;
    case 0x13f03cu: goto L_13f03c;
    case 0x13f1f8u: goto L_13f1f8;
    case 0x13f328u: goto L_13f328;
    case 0x13f32cu: goto L_13f32c;
    case 0x13f344u: goto L_13f344;
    case 0x13f350u: goto L_13f350;
    case 0x13f378u: goto L_13f378;
    case 0x13f3f4u: goto L_13f3f4;
    case 0x13f410u: goto L_13f410;
    case 0x13f47cu: goto L_13f47c;
    case 0x13f488u: goto L_13f488;
    case 0x13f48cu: goto L_13f48c;
    case 0x13f4a0u: goto L_13f4a0;
    case 0x13f4b8u: goto L_13f4b8;
    case 0x13f4dcu: goto L_13f4dc;
    case 0x13f500u: goto L_13f500;
    case 0x13f520u: goto L_13f520;
    case 0x13f544u: goto L_13f544;
    case 0x13f564u: goto L_13f564;
    case 0x13f584u: goto L_13f584;
    case 0x13f588u: goto L_13f588;
    case 0x13f5bcu: goto L_13f5bc;
    case 0x13f5dcu: goto L_13f5dc;
    case 0x13f5e0u: goto L_13f5e0;
    case 0x13f5f8u: goto L_13f5f8;
    case 0x13f624u: goto L_13f624;
    case 0x13f62cu: goto L_13f62c;
    case 0x13f634u: goto L_13f634;
    case 0x13f638u: goto L_13f638;
    case 0x13f660u: goto L_13f660;
    case 0x13f678u: goto L_13f678;
    case 0x13f688u: goto L_13f688;
    case 0x13f690u: goto L_13f690;
    case 0x13f6a0u: goto L_13f6a0;
    case 0x13f6c4u: goto L_13f6c4;
    case 0x13f6c8u: goto L_13f6c8;
    case 0x13f6f4u: goto L_13f6f4;
    case 0x13f6f8u: goto L_13f6f8;
    case 0x13f720u: goto L_13f720;
    case 0x13f7a4u: goto L_13f7a4;
    case 0x13f7a8u: goto L_13f7a8;
    case 0x13f7b0u: goto L_13f7b0;
    case 0x13f804u: goto L_13f804;
    case 0x13f814u: goto L_13f814;
    case 0x13f844u: goto L_13f844;
    case 0x13f848u: goto L_13f848;
    case 0x13f84cu: goto L_13f84c;
    case 0x13f8a8u: goto L_13f8a8;
    case 0x13f8b8u: goto L_13f8b8;
    case 0x13f8c8u: goto L_13f8c8;
    case 0x13f8d8u: goto L_13f8d8;
    case 0x13f8e0u: goto L_13f8e0;
    case 0x13f8e4u: goto L_13f8e4;
    case 0x13f8e8u: goto L_13f8e8;
    case 0x13fa6cu: goto L_13fa6c;
    case 0x13fa80u: goto L_13fa80;
    case 0x13faa0u: goto L_13faa0;
    case 0x13fab4u: goto L_13fab4;
    case 0x13fac8u: goto L_13fac8;
    case 0x13faccu: goto L_13facc;
    case 0x13fb10u: goto L_13fb10;
    case 0x13fb84u: goto L_13fb84;
    case 0x13fba0u: goto L_13fba0;
    case 0x13fbc8u: goto L_13fbc8;
    case 0x13fbd0u: goto L_13fbd0;
    case 0x13fbdcu: goto L_13fbdc;
    case 0x13fbe0u: goto L_13fbe0;
    case 0x13fc08u: goto L_13fc08;
    case 0x13fc20u: goto L_13fc20;
    case 0x13fc30u: goto L_13fc30;
    case 0x13fc38u: goto L_13fc38;
    case 0x13fc48u: goto L_13fc48;
    case 0x13fc78u: goto L_13fc78;
    case 0x13fc88u: goto L_13fc88;
    case 0x13fca8u: goto L_13fca8;
    case 0x13fcacu: goto L_13fcac;
    case 0x13fcd4u: goto L_13fcd4;
    case 0x13fd58u: goto L_13fd58;
    case 0x13fd5cu: goto L_13fd5c;
    case 0x13fde4u: goto L_13fde4;
    case 0x13fde8u: goto L_13fde8;
    case 0x13fdf8u: goto L_13fdf8;
    case 0x13fdfcu: goto L_13fdfc;
    case 0x13fe3cu: goto L_13fe3c;
    case 0x13fe48u: goto L_13fe48;
    case 0x13fe54u: goto L_13fe54;
    case 0x13fe84u: goto L_13fe84;
    case 0x13fe88u: goto L_13fe88;
    case 0x13fe8cu: goto L_13fe8c;
    case 0x13feacu: goto L_13feac;
    case 0x13feb8u: goto L_13feb8;
    case 0x13fef8u: goto L_13fef8;
    case 0x13ff2cu: goto L_13ff2c;
    case 0x13ff74u: goto L_13ff74;
    case 0x13ff7cu: goto L_13ff7c;
    case 0x13ffccu: goto L_13ffcc;
    case 0x13ffd0u: goto L_13ffd0;
    case 0x13ffe0u: goto L_13ffe0;
    case 0x140000u: goto L_140000;
    case 0x140020u: goto L_140020;
    case 0x140024u: goto L_140024;
    case 0x140028u: goto L_140028;
    case 0x14002cu: goto L_14002c;
    case 0x140038u: goto L_140038;
    case 0x140060u: goto L_140060;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x34u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(2)); if (call.callGuest(8, 0x1fddb0u, 0x13ebacu)) return; // viewGetCenter__FiPiT1
L_13ebac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fffu);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x38u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x3cu); if (call.callGuest(8, 0x1fddd8u, 0x13ebc4u)) return; // viewGetWH__FiPiT1
L_13ebc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x800u)));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x804u)));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(5) = bozo::sx32(BZ_W(17) + 0x534u); if (c) { goto L_13f344; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x774u);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_13ebf0:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_13f328; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5e4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13ed88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30230000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(13) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(11) = BZ_D(13) + BZ_D(0);
    BZ_D(14) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    BZ_D(12) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(5) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x340u));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(8) + 0x3a4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(9) + 0x408u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x20u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x1b0u)));
    st128(call, BZ_W(3), &BZ_Q(5));
    BZ_D(21) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xfffffff1u);
    BZ_D(20) = bozo::sx32(BZ_W(14) - BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0xfu);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0xfu);
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xfffffff1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13ed88:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13f03c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30000000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(6) = 0xff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(6) = BZ_D(6) | 0xff28ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(13) = 0xff0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(15) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = 0x30000000ull;
    BZ_D(16) = BZ_D(16) | 0xc000ull;
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = BZ_D(16) | 0x8001ull;
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(13) = BZ_D(13) | 0xff28ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x1b0u)));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(21) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffffffb0u);
    BZ_D(20) = bozo::sx32(BZ_W(11) - BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x60u);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(20) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(20) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13ef18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    if (BZ_D(15) == 0) BZ_D(5) = BZ_D(9);
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    if (BZ_D(15) == 0) BZ_D(6) = BZ_D(9);
    st<uint64_t>(call, BZ_W(2), BZ_D(16));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x1u);
    BZ_D(7) = BZ_SD(15) < 2ll ? 1u : 0u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(14));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, BZ_W(3), BZ_W(12));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(12));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(10));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(13));
    { const bool c = BZ_D(7) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x13ef18u)) return; goto L_13ef18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13f03c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_13f32c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30000000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x340u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(11) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x3a4u);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x408u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(19));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(9) = BZ_D(11) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(8));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(8) = 0xff0000ull;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(12) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(15) = 0xff0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(14) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(25) = 0x30000000ull;
    BZ_D(25) = BZ_D(25) | 0xc000ull;
    BZ_D(25) = BZ_D(25) << 32;
    BZ_D(25) = BZ_D(25) | 0x8001ull;
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(15) = BZ_D(15) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x20u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x1b0u)));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffffffb8u);
    BZ_D(20) = bozo::sx32(BZ_W(12) - BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x48u);
    BZ_D(10) = bozo::sx32(BZ_W(21) + 0x8u);
    BZ_D(12) = bozo::sx32(BZ_W(20) + 0xffffffdcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(20) + 0x24u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13f1f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    if (BZ_D(16) == 0) BZ_D(5) = BZ_D(9);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    if (BZ_D(16) != 0) BZ_D(6) = BZ_D(10);
    st<uint64_t>(call, BZ_W(2), BZ_D(25));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(7) = BZ_SD(16) < 2ll ? 1u : 0u;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(24));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(23));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(14));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(15));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(15));
    { const bool c = BZ_D(7) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x13f1f8u)) return; goto L_13f1f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13f328:;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
L_13f32c:;
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { if (call.checkpoint(32, 0x13ebf0u)) return; goto L_13ebf0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_13f350;
L_13f344:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x774u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_13f350:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_13fa80; } }
    BZ_D(3) = 0xff0000ull;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(3) = BZ_D(3) | 0xff28ull;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_13f378:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13f3f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13f3f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x59du);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x59eu);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x59fu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); if (call.callGuest(8, 0x140828u, 0x13f410u)) return; // GetIdColor__3HudiPUcT2T2
L_13f410:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_13f48c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x230cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_13f48c; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f47c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(4))); goto L_13f488;
L_13f47c:;
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(5)));
L_13f488:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
L_13f48c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = 0x190000ull; if (c) { goto L_13f4a0; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f4a0:;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3u);
L_13f4b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3bc8u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_13f500; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f4dcu)) return; // mathfManhatDist__FP8_fvectorT0
L_13f4dc:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_13f500; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_13f500:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3c0cu)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_13f544; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f520u)) return; // mathfManhatDist__FP8_fvectorT0
L_13f520:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SAT_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_13f544; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_13f544:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3c30u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_13f584; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f564u)) return; // mathfManhatDist__FP8_fvectorT0
L_13f564:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); goto L_13f588; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f584:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_13f588:;
    { const bool c = BZ_SD(21) >= 0; BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); if (c) { if (call.checkpoint(32, 0x13f4b8u)) return; goto L_13f4b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x120u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24bcu))); goto L_13f5e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_13f5dc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x13f5bcu)) return; // mathfManhatDist__FP8_fvectorT0
L_13f5bc:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f5dc; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f5dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24bcu)));
L_13f5e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f5f8; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x24bcu), BZ_W(0));
L_13f5f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_13f62c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x13f624u)) return; // mathfCopyVector__FP8_fvectorT0
L_13f624:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_13f638;
L_13f62c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x13f634u)) return; // mathfCopyVector__FP8_fvectorT0
L_13f634:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_13f638:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13f660; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13f660; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_13f688;
L_13f660:;
    { const bool c = BZ_D(3) != BZ_D(5); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13f678; } }
    BZ_D(1) = 0x42960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_13f688;
L_13f678:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_13f688:;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fd230u, 0x13f690u)) return; // viewGetCurView__Fv
L_13f690:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x13f6a0u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13f6a0:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_13f6c4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(20)); goto L_13f6c8;
L_13f6c4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(20));
L_13f6c8:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = BZ_F(3); if (c) { goto L_13f6f4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(20)); goto L_13f6f8;
L_13f6f4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(20));
L_13f6f8:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f720; } }
L_13f720:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u)))); goto L_13f7a8; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0)));
L_13f7a4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
L_13f7a8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7b0; } }
L_13f7b0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13fa6c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1d0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1d4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_13f804; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_13f84c;
L_13f804:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x13f814u)) return;
L_13f814:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(0); goto L_13f848; } }
     if (call.callGuest(8, 0x2142d0u, 0x13f844u)) return; // sqrtf
L_13f844:;
    BZ_F(12) = BZ_F(0);
L_13f848:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_13f84c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(13) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_13f8e4; } }
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_13f8e8; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(13) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_13f8e4; } }
     if (call.callGuest(8, 0x219b38u, 0x13f8a8u)) return; // fptodp
L_13f8a8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(1) + 0x6e70u));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x13f8b8u)) return; // dpsub
L_13f8b8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e78u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x13f8c8u)) return; // dpdiv
L_13f8c8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e80u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13f8d8u)) return; // dpmul
L_13f8d8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x13f8e0u)) return; // dptoli
L_13f8e0:;
    BZ_D(13) = bozo::sx32(BZ_W(2) + 0x1eu);
L_13f8e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_13f8e8:;
    BZ_D(3) = 0x40210000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5551u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xfffffff4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = bozo::sx32(BZ_W(20) + 0xfffffffau);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(21) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xcu);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x59du));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x59eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x59fu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13fa6c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x13f378u)) return; goto L_13f378; } }
L_13fa80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x778u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_13faa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u); goto L_13facc; } }
     if (call.callGuest(8, 0x1f6a48u, 0x13fab4u)) return; // timerGetFieldCount__Fv
L_13fab4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_13fac8; } }
L_13fac8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
L_13facc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u); if (c) { if (call.checkpoint(32, 0x13faa0u)) return; goto L_13faa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_140038; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(18) = 0x1a0000ull;
    BZ_D(22) = 0x10000ull;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(3));
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(22) = BZ_D(22) | 0x8000ull;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_13fb10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_140028; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13fb84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13fb84:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x59du);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x59eu);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x59fu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); if (call.callGuest(8, 0x140828u, 0x13fba0u)) return; // GetIdColor__3HudiPUcT2T2
L_13fba0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_13fbd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x13fbc8u)) return; // mathfCopyVector__FP8_fvectorT0
L_13fbc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_13fbe0;
L_13fbd0:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x13fbdcu)) return; // mathfCopyVector__FP8_fvectorT0
L_13fbdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_13fbe0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13fc08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13fc08; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_13fc30;
L_13fc08:;
    { const bool c = BZ_D(3) != BZ_D(4); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13fc20; } }
    BZ_D(1) = 0x42960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_13fc30;
L_13fc20:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_13fc30:;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fd230u, 0x13fc38u)) return; // viewGetCurView__Fv
L_13fc38:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x13fc48u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13fc48:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_13fc78; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); goto L_13fc88;
L_13fc78:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
L_13fc88:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = BZ_F(3); if (c) { goto L_13fca8; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(20)); goto L_13fcac;
L_13fca8:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(20));
L_13fcac:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fcd4; } }
L_13fcd4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu)))); goto L_13fd5c; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0)));
L_13fd58:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu))));
L_13fd5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13ff7c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(6) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_13fdf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13fdfc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18)); goto L_13fde8; } }
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13fde4; } }
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13fdfc; } }
L_13fde4:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
L_13fde8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_13fe3c; } }
L_13fdf8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_13fdfc:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); if (c) { goto L_13fe48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); goto L_13fe48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_13fe3c; } }
    { const bool c = BZ_D(2) != BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); if (c) { goto L_13fe48; } }
L_13fe3c:;
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_13fe8c;
L_13fe48:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x13fe54u)) return;
L_13fe54:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(0); goto L_13fe88; } }
     if (call.callGuest(8, 0x2142d0u, 0x13fe84u)) return; // sqrtf
L_13fe84:;
    BZ_F(12) = BZ_F(0);
L_13fe88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_13fe8c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u))); if (c) { goto L_13feac; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2)); goto L_13feb8;
L_13feac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_13feb8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4cu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_13fef8; } }
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_F(1));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x9f0u), BZ_W(2)); if (c) { goto L_13fef8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19));
L_13fef8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); goto L_13ff2c; } }
    { const bool c = BZ_D(3) != BZ_D(30); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
L_13ff2c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xfffffff4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2au);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x15u);
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(4));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(21) - BZ_W(6));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffc630u); // packetBuf_4fc630
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x141af0u, 0x13ff74u)) return;
L_13ff74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_140028;
L_13ff7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(5) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18)); goto L_13ffd0; } }
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13ffcc; } }
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
L_13ffcc:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
L_13ffd0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_140020; } }
L_13ffe0:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_140028; } }
L_140000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19)); goto L_140024; } }
    { const bool c = BZ_D(2) != BZ_D(30); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
L_140020:;
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19));
L_140024:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_140028:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_14002c:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x13fb10u)) return; goto L_13fb10; } }
L_140038:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(4) = BZ_SD(4) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_140060; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8d4u))); if (call.callGuest(8, 0x140098u, 0x140060u)) return; // updateClosestEnemyInfo__3Hudi
L_140060:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x13eb40, 0x13ebacu, 0x13ebc4u, 0x13ebf0u, 0x13ed88u, 0x13ef18u, 0x13f03cu, 0x13f1f8u, 0x13f328u, 0x13f32cu, 0x13f344u, 0x13f350u, 0x13f378u, 0x13f3f4u, 0x13f410u, 0x13f47cu, 0x13f488u, 0x13f48cu, 0x13f4a0u, 0x13f4b8u, 0x13f4dcu, 0x13f500u, 0x13f520u, 0x13f544u, 0x13f564u, 0x13f584u, 0x13f588u, 0x13f5bcu, 0x13f5dcu, 0x13f5e0u, 0x13f5f8u, 0x13f624u, 0x13f62cu, 0x13f634u, 0x13f638u, 0x13f660u, 0x13f678u, 0x13f688u, 0x13f690u, 0x13f6a0u, 0x13f6c4u, 0x13f6c8u, 0x13f6f4u, 0x13f6f8u, 0x13f720u, 0x13f7a4u, 0x13f7a8u, 0x13f7b0u, 0x13f804u, 0x13f814u, 0x13f844u, 0x13f848u, 0x13f84cu, 0x13f8a8u, 0x13f8b8u, 0x13f8c8u, 0x13f8d8u, 0x13f8e0u, 0x13f8e4u, 0x13f8e8u, 0x13fa6cu, 0x13fa80u, 0x13faa0u, 0x13fab4u, 0x13fac8u, 0x13faccu, 0x13fb10u, 0x13fb84u, 0x13fba0u, 0x13fbc8u, 0x13fbd0u, 0x13fbdcu, 0x13fbe0u, 0x13fc08u, 0x13fc20u, 0x13fc30u, 0x13fc38u, 0x13fc48u, 0x13fc78u, 0x13fc88u, 0x13fca8u, 0x13fcacu, 0x13fcd4u, 0x13fd58u, 0x13fd5cu, 0x13fde4u, 0x13fde8u, 0x13fdf8u, 0x13fdfcu, 0x13fe3cu, 0x13fe48u, 0x13fe54u, 0x13fe84u, 0x13fe88u, 0x13fe8cu, 0x13feacu, 0x13feb8u, 0x13fef8u, 0x13ff2cu, 0x13ff74u, 0x13ff7cu, 0x13ffccu, 0x13ffd0u, 0x13ffe0u, 0x140000u, 0x140020u, 0x140024u, 0x140028u, 0x14002cu, 0x140038u, 0x140060u);

TMB_PORT_ORIGINAL(0x13eb40);
TMB_WAITS(0x13eb40);
}
