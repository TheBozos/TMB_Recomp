// TMB decompilation: font, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// fontInit__F10_vramAddrs
TMB_ROUTINE(0x1c3e48, "fontInit__F10_vramAddrs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c3eb8u: goto L_1c3eb8;
    case 0x1c3ec4u: goto L_1c3ec4;
    case 0x1c3ef0u: goto L_1c3ef0;
    case 0x1c3ef8u: goto L_1c3ef8;
    case 0x1c3f50u: goto L_1c3f50;
    case 0x1c3f78u: goto L_1c3f78;
    case 0x1c3f88u: goto L_1c3f88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(16) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1400u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xf0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xc0u);
    st<uint16_t>(call, (BZ_W(16) + 0x4540u), static_cast<uint16_t>(BZ_W(17)));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4540u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9d0u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(16) + 0x2u), static_cast<uint16_t>(BZ_W(17)));
    st<uint16_t>(call, (BZ_W(16) + 0x4u), static_cast<uint16_t>(BZ_W(19)));
    st<uint16_t>(call, (BZ_W(16) + 0x6u), static_cast<uint16_t>(BZ_W(20)));
    st<uint16_t>(call, (BZ_W(16) + 0x16u), static_cast<uint16_t>(BZ_W(21)));
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(16) + 0x12u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(16) + 0x14u), static_cast<uint16_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0)); if (call.callGuest(8, 0x1c4320u, 0x1c3eb8u)) return; // fontSetDefaultColor__Fi
L_1c3eb8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4398u, 0x1c3ec4u)) return; // fontSetDefaultSize__Fi
L_1c3ec4:;
    st<uint16_t>(call, (BZ_W(16) + 0x2u), static_cast<uint16_t>(BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint16_t>(call, (BZ_W(16) + 0x4u), static_cast<uint16_t>(BZ_W(19)));
    st<uint16_t>(call, (BZ_W(16) + 0x6u), static_cast<uint16_t>(BZ_W(20)));
    st<uint16_t>(call, (BZ_W(16) + 0x16u), static_cast<uint16_t>(BZ_W(21)));
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(17)));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(16) + 0x12u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(16) + 0x14u), static_cast<uint16_t>(BZ_W(0))); if (call.callGuest(8, 0x1c4320u, 0x1c3ef0u)) return; // fontSetDefaultColor__Fi
L_1c3ef0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x1c3ef8u)) return; // fontSetDefaultSize__Fi
L_1c3ef8:;
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0xfffff7c0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffffc0u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xfffff7ffu);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    if (BZ_D(4) != 0) BZ_D(5) = BZ_D(6);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 10);
    BZ_D(16) = bozo::sx32(BZ_W(16) << 10);
    BZ_D(4) = 0x500000ull;
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4480u);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x203f30u, 0x1c3f50u)) return;
L_1c3f50:;
    BZ_D(4) = 0x500000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x44e0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x203f30u, 0x1c3f78u)) return;
L_1c3f78:;
    BZ_D(4) = 0x500000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4580u); if (call.callGuest(8, 0x1c4ad8u, 0x1c3f88u)) return; // fontInitPacket__FP6QwData10_vramAddrs
L_1c3f88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfd4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1c3e48, 0x1c3eb8u, 0x1c3ec4u, 0x1c3ef0u, 0x1c3ef8u, 0x1c3f50u, 0x1c3f78u, 0x1c3f88u);

TMB_PORT_ORIGINAL(0x1c3e48);
TMB_WAITS(0x1c3e48);
// fontDmaFontData__Fv
TMB_ROUTINE(0x1c3fb8, "fontDmaFontData__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c3fe0u: goto L_1c3fe0;
    case 0x1c3ff4u: goto L_1c3ff4;
    case 0x1c3ff8u: goto L_1c3ff8;
    case 0x1c4000u: goto L_1c4000;
    case 0x1c4008u: goto L_1c4008;
    case 0x1c4024u: goto L_1c4024;
    case 0x1c4030u: goto L_1c4030;
    case 0x1c4034u: goto L_1c4034;
    case 0x1c405cu: goto L_1c405c;
    case 0x1c40acu: goto L_1c40ac;
    case 0x1c4104u: goto L_1c4104;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfccu)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1c4104; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3ff8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c3fe0u)) return;
L_1c3fe0:;
    BZ_D(4) = 0x500000ull;
    BZ_D(5) = 0x230000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4480u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaba0u); if (call.callGuest(8, 0x204258u, 0x1c3ff4u)) return;
L_1c3ff4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1c3ff8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c4000u)) return;
L_1c4000:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c4008u)) return;
L_1c4008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x500000ull; if (c) { goto L_1c4034; } }
    BZ_D(5) = 0x230000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x44e0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab60u); if (call.callGuest(8, 0x204258u, 0x1c4024u)) return;
L_1c4024:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c4030u)) return;
L_1c4030:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9d0u), BZ_W(0));
L_1c4034:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfccu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = 0x500000ull; if (c) { goto L_1c405c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfd0u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4580u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(28) + 0xffffcfc4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(4)));
L_1c405c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4580u);
    BZ_D(6) = 0x10000000ull;
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(6) = BZ_D(6) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    st<uint64_t>(call, BZ_W(2), BZ_D(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4au);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(3), BZ_D(0)); if (call.callGuest(8, 0x223820u, 0x1c40acu)) return;
L_1c40ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u)));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c40bcu)) { st<uint32_t>(call, BZ_W(2), BZ_W(4)); }
    BZ_D(3) = BZ_D(3) | 0xa010ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c40c4u)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c40d4u)) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c40e4u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfccu), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfd4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfd0u), BZ_W(3));
L_1c4104:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c3fb8, 0x1c3fe0u, 0x1c3ff4u, 0x1c3ff8u, 0x1c4000u, 0x1c4008u, 0x1c4024u, 0x1c4030u, 0x1c4034u, 0x1c405cu, 0x1c40acu, 0x1c4104u);

TMB_PORT_ORIGINAL(0x1c3fb8);
TMB_WAITS(0x1c3fb8);
// fontSetColorGifTag__Fi
TMB_ROUTINE(0x1c4118, "fontSetColorGifTag__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c417cu: goto L_1c417c;
    case 0x1c4188u: goto L_1c4188;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfccu)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(10) = BZ_D(4) + BZ_D(0); if (c) { goto L_1c417c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfd0u)));
    BZ_D(8) = 0x500000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u)));
    BZ_D(6) = bozo::sx32(BZ_W(8) + 0x4580u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(28) + 0xffffcfc4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 4);
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfccu), BZ_W(7));
    BZ_D(4) = 0x24000000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x1ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint64_t>(call, BZ_W(3), BZ_D(4));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(2));
    BZ_D(9) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfd0u), BZ_W(5)); goto L_1c4188;
L_1c417c:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u)));
    BZ_D(8) = 0x500000ull;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
L_1c4188:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(9));
    BZ_D(2) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0x4580u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(3) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(10) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(8) = ld<uint8_t>(call, (BZ_W(4) + 0x1bu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x156u);
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(4) + 0x18u));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(4) + 0x19u));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(4) + 0x1au));
    st<uint64_t>(call, BZ_W(3), BZ_D(2));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(0));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(3) + 0x9u), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(3) + 0xau), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(3) + 0xbu), static_cast<uint8_t>(BZ_W(8)));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(9)); return; }
}
TMB_RESUMES(0x1c4118, 0x1c417cu, 0x1c4188u);

// fontDimColor__Fi
TMB_ROUTINE(0x1c41e8, "fontDimColor__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x19u));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(3) + 0x1au));
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    st<uint8_t>(call, (BZ_W(3) + 0x1bu), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 1);
    st<uint8_t>(call, (BZ_W(3) + 0x18u), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(3) + 0x19u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x1au), static_cast<uint8_t>(BZ_W(5))); call.jumpGuest(0x1c4118u); return; /* fontSetColorGifTag__Fi */
    call.jumpGuest(0x1c4228u); return; // falls through
}

// fontSetHilightColor__Fi
TMB_ROUTINE(0x1c4228, "fontSetHilightColor__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    st<uint8_t>(call, (BZ_W(3) + 0x1bu), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(3) + 0x18u), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0x19u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(3) + 0x1au), static_cast<uint8_t>(BZ_W(6))); call.jumpGuest(0x1c4118u); return; /* fontSetColorGifTag__Fi */
    call.jumpGuest(0x1c4258u); return; // falls through
}

// fontSetColor__Fiiii
TMB_ROUTINE(0x1c4258, "fontSetColor__Fiiii", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(3) + 0x1bu), static_cast<uint8_t>(BZ_W(8)));
    st<uint8_t>(call, (BZ_W(3) + 0x18u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(3) + 0x19u), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(3) + 0x1au), static_cast<uint8_t>(BZ_W(7))); call.jumpGuest(0x1c4118u); return; /* fontSetColorGifTag__Fi */
    call.jumpGuest(0x1c4280u); return; // falls through
}

// fontClearCutOut__Fv
TMB_ROUTINE(0x1c4280, "fontClearCutOut__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9d4u)));
    BZ_D(4) = 0x500000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9d8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4580u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = 0x30000ull;
    BZ_D(6) = BZ_D(6) | 0x8dull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint64_t>(call, BZ_W(2), BZ_D(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint64_t>(call, BZ_W(5), BZ_D(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x156u);
    { st<uint64_t>(call, BZ_W(3), BZ_D(2)); return; }
}

// fontSetCutOut__Fi
TMB_ROUTINE(0x1c42c8, "fontSetCutOut__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9d4u)));
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9d8u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4580u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = BZ_D(4) << 4;
    BZ_D(5) = 0x30000ull;
    BZ_D(5) = BZ_D(5) | 0xdull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(4) = BZ_D(4) | BZ_D(5);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    st<uint64_t>(call, BZ_W(6), BZ_D(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x116u);
    { st<uint64_t>(call, BZ_W(3), BZ_D(2)); return; }
}

// fontSetDefaultColor__Fi
TMB_ROUTINE(0x1c4320, "fontSetDefaultColor__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x40u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
    call.jumpGuest(0x1c4330u); return; // falls through
}

// fontSetSize__Fii
TMB_ROUTINE(0x1c4330, "fontSetSize__Fii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c436cu: goto L_1c436c;
    case 0x1c4374u: goto L_1c4374;
    default: break;
    }
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { goto L_1c4374; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(5) = bozo::sx32(BZ_W(7) << 6); if (c) { goto L_1c4374; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(5), BZ_W(6));
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) << 3);
    st<uint16_t>(call, (BZ_W(3) + 0xau), static_cast<uint16_t>(BZ_W(4)));
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x1c4368u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1c436c; } }
L_1c436c:;
    BZ_D(5) = ctx->lo;
    st<uint16_t>(call, (BZ_W(3) + 0x8u), static_cast<uint16_t>(BZ_W(5)));
L_1c4374:;
    { return; }
}
TMB_RESUMES(0x1c4330, 0x1c436cu, 0x1c4374u);

// fontSetCharWidth__Fii
TMB_ROUTINE(0x1c4380, "fontSetCharWidth__Fii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint16_t>(call, (BZ_W(4) + 0x4u), static_cast<uint16_t>(BZ_W(5))); return; }
}

// fontSetDefaultSize__Fi
TMB_ROUTINE(0x1c4398, "fontSetDefaultSize__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c43b8u: goto L_1c43b8;
    case 0x1c43c4u: goto L_1c43c4;
    case 0x1c43d8u: goto L_1c43d8;
    case 0x1c43e4u: goto L_1c43e4;
    case 0x1c43f8u: goto L_1c43f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1c43b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1c43d8; } }
     goto L_1c43f8;
L_1c43b8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c4330u, 0x1c43c4u)) return; // fontSetSize__Fii
L_1c43c4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4400u); return; /* fontSetSpacing__Fii */
L_1c43d8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu); if (call.callGuest(8, 0x1c4330u, 0x1c43e4u)) return; // fontSetSize__Fii
L_1c43e4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4400u); return; /* fontSetSpacing__Fii */
L_1c43f8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c4398, 0x1c43b8u, 0x1c43c4u, 0x1c43d8u, 0x1c43e4u, 0x1c43f8u);

// fontSetSpacing__Fii
TMB_ROUTINE(0x1c4400, "fontSetSpacing__Fii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4540u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    { st<uint16_t>(call, (BZ_W(4) + 0xeu), static_cast<uint16_t>(BZ_W(2))); return; }
}

// fontStringWidth__FiPc
TMB_ROUTINE(0x1c4428, "fontStringWidth__FiPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c444cu: goto L_1c444c;
    case 0x1c4460u: goto L_1c4460;
    case 0x1c447cu: goto L_1c447c;
    case 0x1c4494u: goto L_1c4494;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x21d9fcu, 0x1c444cu)) return;
L_1c444c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(2) = 0x500000ull; goto L_1c447c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1c4460u)) return;
L_1c4460:;
    BZ_D(3) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4540u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(4) + 0xeu));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5)); goto L_1c4494;
L_1c447c:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0xeu));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
L_1c4494:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1c4428, 0x1c444cu, 0x1c4460u, 0x1c447cu, 0x1c4494u);

// fontSpritePrintXY__FiiiPc
TMB_ROUTINE(0x1c44a8, "fontSpritePrintXY__FiiiPc", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(8) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint16_t>(call, (BZ_W(3) + 0x10u), static_cast<uint16_t>(BZ_W(8)));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(3) + 0x12u), static_cast<uint16_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(3) + 0x1cu), BZ_W(0));
    st<uint16_t>(call, (BZ_W(3) + 0x14u), static_cast<uint16_t>(BZ_W(8))); call.jumpGuest(0x1c47d8u); return; /* fontSpritePrint__FiPc */
    call.jumpOriginal(0x1c44d8u); return; // falls through
}

TMB_PORT_ORIGINAL(0x1c44a8);
// fontSpritePrintCenteredXY__FiiiPc
TMB_ROUTINE(0x1c44d8, "fontSpritePrintCenteredXY__FiiiPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4524u: goto L_1c4524;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = bozo::sx32(BZ_W(19) << 5);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(2));
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c4428u, 0x1c4524u)) return; // fontStringWidth__FiPc
L_1c4524:;
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(16) - BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) << 4);
    st<uint16_t>(call, (BZ_W(17) + 0x14u), static_cast<uint16_t>(BZ_W(16)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(17) + 0x12u), static_cast<uint16_t>(BZ_W(18)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(17) + 0x10u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1c47d8u); return; /* fontSpritePrint__FiPc */
    call.jumpGuest(0x1c4568u); return; // falls through
}
TMB_RESUMES(0x1c44d8, 0x1c4524u);

TMB_PORT_ORIGINAL(0x1c44d8);
// fontSpritePrintCentered__FiPc
TMB_ROUTINE(0x1c4568, "fontSpritePrintCentered__FiPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c45a0u: goto L_1c45a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(BZ_W(17) << 5);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(2)); if (call.callGuest(8, 0x1c4428u, 0x1c45a0u)) return; // fontStringWidth__FiPc
L_1c45a0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1c47d8u); return; /* fontSpritePrint__FiPc */
    call.jumpGuest(0x1c45d0u); return; // falls through
}
TMB_RESUMES(0x1c4568, 0x1c45a0u);

// fontSetCharSizesToFitScreen__Fiiiff
TMB_ROUTINE(0x1c45d0, "fontSetCharSizesToFitScreen__Fiiiff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4610u: goto L_1c4610;
    case 0x1c4620u: goto L_1c4620;
    case 0x1c4628u: goto L_1c4628;
    case 0x1c4638u: goto L_1c4638;
    case 0x1c4644u: goto L_1c4644;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(16) = bozo::sx32(BZ_W(4) << 5);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(21) = BZ_F(13); if (call.callGuest(8, 0x1fd230u, 0x1c4610u)) return; // viewGetCurView__Fv
L_1c4610:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x1c4620u)) return; // viewGetCenter__FiPiT1
L_1c4620:;
     if (call.callGuest(8, 0x1fd230u, 0x1c4628u)) return; // viewGetCurView__Fv
L_1c4628:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x1c4638u)) return; // viewGetWH__FiPiT1
L_1c4638:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { ctx->pc = 0x1c4640u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1c4644; } }
L_1c4644:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(17));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->lo1;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(16) + 0xeu), static_cast<uint16_t>(BZ_W(2)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(1));
    st<uint16_t>(call, (BZ_W(16) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0xau), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1c45d0, 0x1c4610u, 0x1c4620u, 0x1c4628u, 0x1c4638u, 0x1c4644u);

// fontSetCharSizesInPixels__Fiiiii
TMB_ROUTINE(0x1c46c0, "fontSetCharSizesInPixels__Fiiiii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint16_t>(call, (BZ_W(4) + 0xcu), static_cast<uint16_t>(BZ_W(8)));
    st<uint16_t>(call, (BZ_W(4) + 0x8u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(4) + 0xau), static_cast<uint16_t>(BZ_W(6)));
    { st<uint16_t>(call, (BZ_W(4) + 0xeu), static_cast<uint16_t>(BZ_W(7))); return; }
}

// fontSetCharSizesInSubPixels__Fiiiii
TMB_ROUTINE(0x1c4700, "fontSetCharSizesInSubPixels__Fiiiii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(7) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(6) + BZ_W(8));
    st<uint16_t>(call, (BZ_W(4) + 0xcu), static_cast<uint16_t>(BZ_W(8)));
    st<uint16_t>(call, (BZ_W(4) + 0xeu), static_cast<uint16_t>(BZ_W(7)));
    st<uint16_t>(call, (BZ_W(4) + 0x8u), static_cast<uint16_t>(BZ_W(5)));
    { st<uint16_t>(call, (BZ_W(4) + 0xau), static_cast<uint16_t>(BZ_W(6))); return; }
}

// fontSetCursorAtColumnRow__Fiii
TMB_ROUTINE(0x1c4730, "fontSetCursorAtColumnRow__Fiii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0xeu));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0xcu));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(6) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(6), BZ_W(2));
    st<uint16_t>(call, (BZ_W(4) + 0x10u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(6)));
    { st<uint16_t>(call, (BZ_W(4) + 0x14u), static_cast<uint16_t>(BZ_W(5))); return; }
}

// fontSetCursorAtRowColumn__Fiii
TMB_ROUTINE(0x1c4760, "fontSetCursorAtRowColumn__Fiii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0xeu));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0xcu));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    BZ_D(5) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(5), BZ_W(2));
    st<uint16_t>(call, (BZ_W(4) + 0x10u), static_cast<uint16_t>(BZ_W(6)));
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(5)));
    { st<uint16_t>(call, (BZ_W(4) + 0x14u), static_cast<uint16_t>(BZ_W(6))); return; }
}

// fontSetCursorAtPixel__Fiii
TMB_ROUTINE(0x1c4790, "fontSetCursorAtPixel__Fiii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(6)));
    st<uint16_t>(call, (BZ_W(4) + 0x10u), static_cast<uint16_t>(BZ_W(5)));
    { st<uint16_t>(call, (BZ_W(4) + 0x14u), static_cast<uint16_t>(BZ_W(5))); return; }
}

// fontSetCursorAtSubPixel__Fiii
TMB_ROUTINE(0x1c47b8, "fontSetCursorAtSubPixel__Fiii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(4) + 0x12u), static_cast<uint16_t>(BZ_W(6)));
    st<uint16_t>(call, (BZ_W(4) + 0x10u), static_cast<uint16_t>(BZ_W(5)));
    { st<uint16_t>(call, (BZ_W(4) + 0x14u), static_cast<uint16_t>(BZ_W(5))); return; }
}

// fontSpritePrint__FiPc
TMB_ROUTINE(0x1c47d8, "fontSpritePrint__FiPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4818u: goto L_1c4818;
    case 0x1c4848u: goto L_1c4848;
    case 0x1c4860u: goto L_1c4860;
    case 0x1c4870u: goto L_1c4870;
    case 0x1c4880u: goto L_1c4880;
    case 0x1c4898u: goto L_1c4898;
    case 0x1c48a0u: goto L_1c48a0;
    case 0x1c48acu: goto L_1c48ac;
    case 0x1c48bcu: goto L_1c48bc;
    case 0x1c48d4u: goto L_1c48d4;
    case 0x1c48ecu: goto L_1c48ec;
    case 0x1c48f0u: goto L_1c48f0;
    case 0x1c4900u: goto L_1c4900;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 5);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = ld<uint8_t>(call, BZ_W(17));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0)); goto L_1c4900; } }
L_1c4818:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(3) = BZ_D(4) < 0x19ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c48d4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2230u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1c4860u: goto L_1c4860; case 0x1c48d4u: goto L_1c48d4; case 0x1c4870u: goto L_1c4870; case 0x1c48bcu: goto L_1c48bc; case 0x1c4880u: goto L_1c4880; case 0x1c4848u: goto L_1c4848; default: break; } call.jumpGuest(target); return; }
L_1c4848:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xeu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(3))); goto L_1c48f0;
L_1c4860:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xeu)); goto L_1c48a0;
L_1c4870:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x12u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint16_t>(call, (BZ_W(16) + 0x12u), static_cast<uint16_t>(BZ_W(2)));
L_1c4880:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c48ac; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c4428u, 0x1c4898u)) return; // fontStringWidth__FiPc
L_1c4898:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
L_1c48a0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(3))); goto L_1c48f0;
L_1c48ac:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(2))); goto L_1c48f0;
L_1c48bc:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x12u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0x12u), static_cast<uint16_t>(BZ_W(3))); goto L_1c48f0;
L_1c48d4:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 24);
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 24));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4580u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c4918u, 0x1c48ecu)) return;
L_1c48ec:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1c48f0:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(17));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1c4818u)) return; goto L_1c4818; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
L_1c4900:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1c47d8, 0x1c4818u, 0x1c4848u, 0x1c4860u, 0x1c4870u, 0x1c4880u, 0x1c4898u, 0x1c48a0u, 0x1c48acu, 0x1c48bcu, 0x1c48d4u, 0x1c48ecu, 0x1c48f0u, 0x1c4900u);

// fontBuildPrim__FicP6QwData
TMB_ROUTINE(0x1c4918, "fontBuildPrim__FicP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c494cu: goto L_1c494c;
    case 0x1c495cu: goto L_1c495c;
    case 0x1c4964u: goto L_1c4964;
    case 0x1c4974u: goto L_1c4974;
    case 0x1c49b4u: goto L_1c49b4;
    case 0x1c49f4u: goto L_1c49f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 24);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u);
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 24));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(18) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1fd230u, 0x1c494cu)) return; // viewGetCurView__Fv
L_1c494c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x1c495cu)) return; // viewGetCenter__FiPiT1
L_1c495c:;
     if (call.callGuest(8, 0x1fd230u, 0x1c4964u)) return; // viewGetCurView__Fv
L_1c4964:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x1c4974u)) return; // viewGetWH__FiPiT1
L_1c4974:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0xffffff9fu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(6) = BZ_D(6) < 0x1aull ? 1u : 0u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(14) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(13) = bozo::sx32(BZ_W(4) - BZ_W(2)); if (c) { goto L_1c49b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
L_1c49b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfccu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u))); if (c) { goto L_1c49f4; } }
    BZ_D(5) = 0x44000000ull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = BZ_D(5) | 0x1ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfccu), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfd0u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x53d3u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(4));
    st<uint64_t>(call, BZ_W(2), BZ_D(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(3));
L_1c49f4:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffffdfu);
    BZ_D(7) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(16) + 0x2u));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(4));
    BZ_D(7) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(7), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(10) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(9) = 0xff0000ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfc4u)));
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x8u);
    BZ_D(12) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x8u);
    st<uint16_t>(call, (BZ_W(3) + 0x2u), static_cast<uint16_t>(BZ_W(8)));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(4) = bozo::sx32(BZ_W(12) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x2u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(16) + 0x12u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(14));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(13));
    st<uint16_t>(call, (BZ_W(3) + 0x8u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(3) + 0xau), static_cast<uint16_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(12));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x6u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    st<uint16_t>(call, (BZ_W(4) + 0x2u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint16_t>(call, (BZ_W(4) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint16_t>(call, (BZ_W(4) + 0xau), static_cast<uint16_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc8u), BZ_W(10));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xeu));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfc4u), BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1c4918, 0x1c494cu, 0x1c495cu, 0x1c4964u, 0x1c4974u, 0x1c49b4u, 0x1c49f4u);

TMB_PORT_ORIGINAL(0x1c4918);
// fontInitPacket__FP6QwData10_vramAddrs
TMB_ROUTINE(0x1c4ad8, "fontInitPacket__FP6QwData10_vramAddrs", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffc0u);
    BZ_D(6) = BZ_D(0) | 0x8000ull;
    BZ_D(6) = BZ_D(6) << 46;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffff7c0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 10);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 10);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    BZ_D(2) = BZ_D(2) << 48;
    BZ_D(5) = BZ_D(5) << 48;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xdd40ull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 48);
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 11);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(5) = BZ_D(5) | BZ_D(6);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x61u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(2));
    BZ_D(3) = 0x30000ull;
    BZ_D(3) = BZ_D(3) | 0x8dull;
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x47u);
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = BZ_D(5) | 0x44ull;
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(7));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x42u);
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(8));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4au);
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(0));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x49u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9d4u), BZ_W(13));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(4) + 0x40u), BZ_D(3));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(4) + 0x48u), BZ_D(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1au);
    st<uint64_t>(call, (BZ_W(4) + 0x50u), BZ_D(5));
    BZ_D(7) = 0x10000000ull;
    BZ_D(7) = BZ_D(7) << 32;
    BZ_D(7) = BZ_D(7) | 0x8ull;
    st<uint64_t>(call, (BZ_W(4) + 0x58u), BZ_D(6));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9d8u), BZ_W(13));
    BZ_D(12) = 0x24000000ull;
    BZ_D(12) = BZ_D(12) << 32;
    BZ_D(12) = BZ_D(12) | 0x1ull;
    st<uint64_t>(call, (BZ_W(4) + 0x78u), BZ_D(8));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint64_t>(call, (BZ_W(4) + 0x88u), BZ_D(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint64_t>(call, (BZ_W(4) + 0x68u), BZ_D(9));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x156u);
    st<uint64_t>(call, (BZ_W(4) + 0x80u), BZ_D(10));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xa0u);
    st<uint64_t>(call, BZ_W(4), BZ_D(7));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint64_t>(call, (BZ_W(4) + 0x60u), BZ_D(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint64_t>(call, (BZ_W(4) + 0x70u), BZ_D(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfd0u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfccu), BZ_W(11));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, (BZ_W(4) + 0x90u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(4) + 0x98u), BZ_D(6));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9dcu), BZ_W(13));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint64_t>(call, (BZ_W(4) + 0xa0u), BZ_D(8));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(0));
    st<uint8_t>(call, (BZ_W(2) + 0xau), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(2) + 0xbu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(2) + 0x9u), static_cast<uint8_t>(BZ_W(3)));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcfd4u), BZ_W(13)); return; }
}

TMB_WAITS(0x1c4ad8);
}
