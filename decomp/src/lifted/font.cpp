// TMB decompilation: font, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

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
    st<uint16_t>(call, (BZ_W(16) + 0x4540u), static_cast<uint16_t>(BZ_W(17))); // fontInfo
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4540u); // fontInfo
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint32_t>(call, BZ_GP(sym::fontFirstFrame), BZ_W(2));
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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4480u); // fontLoadImage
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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x44e0u); // fontLoadClut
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::EndContext)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::QuadCnt), BZ_W(2));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::previousGifTagType)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1c4104; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fontFirstFrame)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3ff8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c3fe0u)) return;
L_1c3fe0:;
    BZ_D(4) = 0x500000ull;
    BZ_D(5) = 0x230000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4480u); // fontLoadImage
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaba0u); if (call.callGuest(8, 0x204258u, 0x1c3ff4u)) return;
L_1c3ff4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1c3ff8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c4000u)) return;
L_1c4000:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c4008u)) return;
L_1c4008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fontFirstFrame)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x500000ull; if (c) { goto L_1c4034; } }
    BZ_D(5) = 0x230000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x44e0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab60u); if (call.callGuest(8, 0x204258u, 0x1c4024u)) return;
L_1c4024:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c4030u)) return;
L_1c4030:;
    st<uint32_t>(call, BZ_GP(sym::fontFirstFrame), BZ_W(0));
L_1c4034:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::previousGifTagType)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = 0x500000ull; if (c) { goto L_1c405c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::previousGifTagLocation)));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4580u);
    BZ_D(4) = ld<uint16_t>(call, BZ_GP(sym::numFontSprites));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(4)));
L_1c405c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::QuadCnt)));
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
    st<uint32_t>(call, BZ_GP(sym::QuadCnt), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4au);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(3), BZ_D(0)); if (call.callGuest(8, 0x223820u, 0x1c40acu)) return;
L_1c40ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::QuadCnt)));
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
    st<uint32_t>(call, BZ_GP(sym::previousGifTagType), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::EndContext)));
    st<uint32_t>(call, BZ_GP(sym::numFontSprites), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    st<uint32_t>(call, BZ_GP(sym::QuadCnt), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::previousGifTagLocation), BZ_W(3));
L_1c4104:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c3fb8, 0x1c3fe0u, 0x1c3ff4u, 0x1c3ff8u, 0x1c4000u, 0x1c4008u, 0x1c4024u, 0x1c4030u, 0x1c4034u, 0x1c405cu, 0x1c40acu, 0x1c4104u);

TMB_PORT_ORIGINAL(0x1c3fb8);
TMB_WAITS(0x1c3fb8);
// fontSpritePrintXY__FiiiPc
TMB_ROUTINE(0x1c44a8, "fontSpritePrintXY__FiiiPc", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u); // fontInfo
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u); // fontInfo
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u); // fontInfo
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
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4580u); // packetBuf_504580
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4540u); // fontInfo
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::previousGifTagType)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::QuadCnt))); if (c) { goto L_1c49f4; } }
    BZ_D(5) = 0x44000000ull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = BZ_D(5) | 0x1ull;
    st<uint32_t>(call, BZ_GP(sym::previousGifTagType), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, BZ_GP(sym::previousGifTagLocation), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x53d3u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(4));
    st<uint64_t>(call, BZ_W(2), BZ_D(5));
    st<uint32_t>(call, BZ_GP(sym::QuadCnt), BZ_W(3));
L_1c49f4:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffffdfu);
    BZ_D(7) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(16) + 0x2u));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::QuadCnt)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(4));
    BZ_D(7) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(7), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(10) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(9) = 0xff0000ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numFontSprites)));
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
    st<uint32_t>(call, BZ_GP(sym::QuadCnt), BZ_W(12));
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
    st<uint32_t>(call, BZ_GP(sym::QuadCnt), BZ_W(10));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xeu));
    st<uint32_t>(call, BZ_GP(sym::numFontSprites), BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint16_t>(call, (BZ_W(16) + 0x10u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1c4918, 0x1c494cu, 0x1c495cu, 0x1c4964u, 0x1c4974u, 0x1c49b4u, 0x1c49f4u);

TMB_PORT_ORIGINAL(0x1c4918);
}
