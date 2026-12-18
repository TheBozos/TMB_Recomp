// TMB decompilation: font, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
}
