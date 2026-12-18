// TMB decompilation: ef_pow, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __ieee754_powf
TMB_ROUTINE(0x2149d8, "__ieee754_powf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x214a38u: goto L_214a38;
    case 0x214a5cu: goto L_214a5c;
    case 0x214a80u: goto L_214a80;
    case 0x214ab4u: goto L_214ab4;
    case 0x214ab8u: goto L_214ab8;
    case 0x214ad0u: goto L_214ad0;
    case 0x214aecu: goto L_214aec;
    case 0x214b00u: goto L_214b00;
    case 0x214b2cu: goto L_214b2c;
    case 0x214b3cu: goto L_214b3c;
    case 0x214b54u: goto L_214b54;
    case 0x214b5cu: goto L_214b5c;
    case 0x214b64u: goto L_214b64;
    case 0x214b84u: goto L_214b84;
    case 0x214ba0u: goto L_214ba0;
    case 0x214bd4u: goto L_214bd4;
    case 0x214bdcu: goto L_214bdc;
    case 0x214be4u: goto L_214be4;
    case 0x214c0cu: goto L_214c0c;
    case 0x214c30u: goto L_214c30;
    case 0x214c38u: goto L_214c38;
    case 0x214c50u: goto L_214c50;
    case 0x214c5cu: goto L_214c5c;
    case 0x214cf8u: goto L_214cf8;
    case 0x214d20u: goto L_214d20;
    case 0x214d4cu: goto L_214d4c;
    case 0x214d70u: goto L_214d70;
    case 0x214f68u: goto L_214f68;
    case 0x214f8cu: goto L_214f8c;
    case 0x214ff0u: goto L_214ff0;
    case 0x215030u: goto L_215030;
    case 0x215068u: goto L_215068;
    case 0x215078u: goto L_215078;
    case 0x215080u: goto L_215080;
    case 0x215084u: goto L_215084;
    case 0x215100u: goto L_215100;
    case 0x215224u: goto L_215224;
    case 0x215230u: goto L_215230;
    case 0x215238u: goto L_215238;
    case 0x21523cu: goto L_21523c;
    case 0x215240u: goto L_215240;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_F(20));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_F(21));
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(17) = BZ_D(18) & BZ_D(2);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = BZ_D(19) & BZ_D(2); if (c) { goto L_214a38; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_215240;
L_214a38:;
    BZ_D(3) = 0x7f800000ull;
    BZ_D(2) = BZ_SD(3) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(21)); goto L_21523c; } }
    BZ_D(2) = BZ_SD(3) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_214a5c; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(21)); goto L_21523c;
L_214a5c:;
    { const bool c = BZ_SD(19) >= 0; BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_214ab4; } }
    BZ_D(2) = 0x4b7f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x3f7f0000ull; if (c) { goto L_214a80; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); goto L_214ab4;
L_214a80:;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 23)); if (c) { goto L_214ab4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> (BZ_W(2) & 31u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << (BZ_W(2) & 31u));
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(2) = 0x7f800000ull; if (c) { goto L_214ab8; } }
    BZ_D(3) = BZ_D(5) & 0x1ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(20) = bozo::sx32(BZ_W(2) - BZ_W(3));
L_214ab4:;
    BZ_D(2) = 0x7f800000ull;
L_214ab8:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = 0x3f800000ull; if (c) { goto L_214b00; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u; if (c) { goto L_214ad0; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(21)); goto L_21523c;
L_214ad0:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_214aec; } }
    BZ_F(0) = BZ_W(0);
    { const bool c = BZ_SD(18) >= 0; if (c) { BZ_F(0) = BZ_F(21); goto L_21523c; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_215240;
L_214aec:;
    BZ_F(0) = BZ_W(0);
    { const bool c = BZ_SD(18) < 0; if (c) { BZ_F(0) = BZ_F(21) ^ 0x80000000u; goto L_21523c; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_215240;
L_214b00:;
    { const bool c = BZ_D(17) != BZ_D(2); if (c) { BZ_D(2) = 0x40000000ull; goto L_214b2c; } }
    { const bool c = BZ_SD(18) >= 0; BZ_F(0) = BZ_F(20); if (c) { goto L_21523c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_215240;
L_214b2c:;
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = 0x3f000000ull; if (c) { goto L_214b3c; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(20)); goto L_21523c;
L_214b3c:;
    { const bool c = BZ_D(18) != BZ_D(2);  if (c) { goto L_214b5c; } }
    { const bool c = BZ_SD(19) < 0;  if (c) { goto L_214b5c; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x215648u, 0x214b54u)) return; // __ieee754_sqrtf
L_214b54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_215240;
L_214b5c:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213998u, 0x214b64u)) return; // fabsf
L_214b64:;
    BZ_D(2) = 0x7f800000ull;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_F(12) = BZ_F(0); if (c) { goto L_214b84; } }
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_214b84; } }
    BZ_D(6) = 0x3f800000ull;
    { const bool c = BZ_D(16) != BZ_D(6); BZ_D(10) = bozo::sx32(BZ_W(19) >> 31); if (c) { goto L_214be4; } }
L_214b84:;
    { const bool c = BZ_SD(18) >= 0; BZ_F(13) = BZ_F(12); if (c) { goto L_214ba0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(0), BZ_F(13));
L_214ba0:;
    { const bool c = BZ_SD(19) >= 0; BZ_F(0) = BZ_F(13); if (c) { goto L_21523c; } }
    BZ_D(2) = 0xffffffffc0800000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(2) = BZ_D(2) | BZ_D(20);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_214bd4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(13), BZ_F(13));
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = BZ_F(13); goto L_21523c;
L_214bd4:;
    { const bool c = BZ_D(20) == BZ_D(2); if (c) { BZ_F(13) = BZ_F(13) ^ 0x80000000u; goto L_214bdc; } }
L_214bdc:;
    BZ_F(0) = BZ_F(13); goto L_21523c;
L_214be4:;
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | BZ_D(20);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4d000000ull; if (c) { goto L_214c0c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(20));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_215240;
L_214c0c:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x3f7f0000ull; if (c) { goto L_214cf8; } }
    BZ_D(2) = BZ_D(2) | 0xfff7ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x3f800000ull; if (c) { goto L_214c38; } }
    { const bool c = BZ_SD(18) >= 0; BZ_D(2) = 0x4f0000ull; if (c) { goto L_214c50; } }
L_214c30:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5944u)); goto L_21523c;
L_214c38:;
    BZ_D(2) = BZ_D(2) | 0x7ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_214c5c; } }
    { const bool c = BZ_SD(18) > 0; BZ_D(2) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x214c30u)) return; goto L_214c30; } }
L_214c50:;
    BZ_F(0) = BZ_W(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_215240;
L_214c5c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(12) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    BZ_D(1) = 0x3eaa0000ull;
    BZ_D(1) = BZ_D(1) | 0xaaabull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x36ec0000ull;
    BZ_D(1) = BZ_D(1) | 0xa570ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(12), BZ_F(2));
    BZ_D(1) = 0x3fb80000ull;
    BZ_D(1) = BZ_D(1) | 0xaa3bull;
    BZ_F(1) = BZ_W(1);
    BZ_F(6) = bozo::fmul(ctx, BZ_F(12), BZ_F(12));
    BZ_D(1) = 0x3fb80000ull;
    BZ_D(1) = BZ_D(1) | 0xaa00ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(12), BZ_F(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(15) = bozo::fmul(ctx, BZ_F(12), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(9) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(9), BZ_F(1));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(4), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(15), BZ_F(14));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xf000ull;
    BZ_D(4) = BZ_D(3) & BZ_D(2);
    BZ_F(1) = BZ_W(4);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(15));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(14), BZ_F(0)); goto L_214f68;
L_214cf8:;
    BZ_D(3) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_SD(3) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_214d20; } }
    BZ_D(1) = 0x4b800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffffe8u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_F(12));
L_214d20:;
    BZ_D(5) = BZ_D(16) & BZ_D(3);
    BZ_D(2) = 0x1c0000ull;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 23));
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0xffffff81u);
    BZ_D(2) = BZ_D(2) | 0xc471ull;
    BZ_D(9) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(5) | BZ_D(6); if (c) { goto L_214d4c; } }
    BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_214d70;
L_214d4c:;
    BZ_D(2) = 0x5d0000ull;
    BZ_D(2) = BZ_D(2) | 0xb3d6ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_214d70; } }
    BZ_D(2) = 0xffffffffff800000ull;
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
L_214d70:;
    BZ_F(12) = BZ_W(16);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x58c0u); // bp
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(2));
    BZ_F(15) = bozo::fsub(ctx, BZ_F(12), BZ_F(2));
    BZ_F(14) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(15), BZ_F(14));
    BZ_D(2) = bozo::sx32(BZ_F(20));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = 0xffffffffffff0000ull;
    BZ_D(6) = BZ_D(6) | 0xf000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_F(5) = BZ_W(3);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(8) << 21);
    BZ_D(4) = 0x20000000ull;
    BZ_D(5) = 0x40000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_D(1) = 0x3e530000ull;
    BZ_D(1) = BZ_D(1) | 0xf142ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3e6c0000ull;
    BZ_D(1) = BZ_D(1) | 0x3255ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(11) = bozo::fmul(ctx, BZ_F(20), BZ_F(20));
    BZ_D(1) = 0x3e8b0000ull;
    BZ_D(1) = BZ_D(1) | 0xa305ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x3eaa0000ull;
    BZ_D(1) = BZ_D(1) | 0xaaabull;
    BZ_F(9) = BZ_W(1);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(12), BZ_F(2));
    BZ_F(4) = BZ_W(3);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_D(1) = 0x3edb0000ull;
    BZ_D(1) = BZ_D(1) | 0x6db7ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(4));
    BZ_D(1) = 0x3f190000ull;
    BZ_D(1) = BZ_D(1) | 0x999aull;
    BZ_F(10) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    BZ_D(1) = 0x40400000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(15), BZ_F(1));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(11), BZ_F(11));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(5), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(7));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(14), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(9));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(8));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_F(11) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(10));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(11), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(2));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_F(2) = BZ_W(3);
    BZ_F(4) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(11));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(15) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(15), BZ_F(14));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_F(7) = BZ_W(3);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(7), BZ_F(15));
    BZ_D(1) = 0x369d0000ull;
    BZ_D(1) = BZ_D(1) | 0xc3a0ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(1) = 0x3f760000ull;
    BZ_D(1) = BZ_D(1) | 0x384full;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x58d0u); // dp_l
    BZ_F(6) = bozo::fsub(ctx, BZ_F(14), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(7), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(1) = 0x3f760000ull;
    BZ_D(1) = BZ_D(1) | 0x3800ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = 0x4f0000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x58c8u); // dp_h
    BZ_F(2) = bozo::fmul(ctx, BZ_F(7), BZ_F(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(12) = BZ_W(9);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(12));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(3) & BZ_D(6);
    BZ_F(4) = BZ_W(4);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(12));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_214f68:;
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_214f8c; } }
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(20) = BZ_W(1);
L_214f8c:;
    BZ_D(2) = bozo::sx32(BZ_F(21));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xf000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_F(2) = BZ_W(3);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(2));
    BZ_F(3) = BZ_W(4);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(21), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(6), BZ_F(7));
    BZ_D(7) = bozo::sx32(BZ_F(13));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = 0x43000000ull;
    BZ_D(2) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_214ff0; } }
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(1)); goto L_215078;
L_214ff0:;
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = 0x7fff0000ull; if (c) { goto L_215030; } }
    BZ_D(1) = 0x33380000ull;
    BZ_D(1) = BZ_D(1) | 0xaa3cull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(13), BZ_F(7));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(6), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = 0x7fff0000ull; if (c) { goto L_215080; } }
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(1)); goto L_215078;
L_215030:;
    BZ_D(3) = 0x43160000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_215068; } }
    BZ_D(2) = 0xffffffffc3160000ull;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(6) = 0x7fff0000ull; if (c) { goto L_215080; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(13), BZ_F(7));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(6), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = 0x3f000000ull; if (c) { goto L_215084; } }
L_215068:;
    BZ_D(1) = 0xda20000ull;
    BZ_D(1) = BZ_D(1) | 0x4260ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
L_215078:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_21523c;
L_215080:;
    BZ_D(3) = 0x3f000000ull;
L_215084:;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(5) & BZ_D(6);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 23)); if (c) { goto L_215100; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffff82u);
    BZ_D(4) = 0x800000ull;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> (BZ_W(3) & 31u)));
    BZ_D(9) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = BZ_D(9) & BZ_D(6);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 23));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffffff81u);
    BZ_D(3) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> (BZ_W(8) & 31u)));
    BZ_D(2) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(2) = BZ_D(9) & BZ_D(2);
    BZ_F(12) = BZ_W(2);
    BZ_D(3) = BZ_D(9) & BZ_D(3);
    BZ_F(7) = bozo::fsub(ctx, BZ_F(7), BZ_F(12));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(8));
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> (BZ_W(2) & 31u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(4) = bozo::fadd(ctx, BZ_F(6), BZ_F(7));
    BZ_D(4) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(9));
    if (BZ_D(4) == 0) BZ_D(9) = BZ_D(2);
    BZ_D(7) = bozo::sx32(BZ_F(4));
L_215100:;
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xf000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_F(12) = BZ_W(3);
    BZ_D(1) = 0x3f310000ull;
    BZ_D(1) = BZ_D(1) | 0x7200ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x3f310000ull;
    BZ_D(1) = BZ_D(1) | 0x7218ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(12), BZ_F(7));
    BZ_D(1) = 0x35bf0000ull;
    BZ_D(1) = BZ_D(1) | 0xbe8cull;
    BZ_F(2) = BZ_W(1);
    BZ_F(15) = bozo::fmul(ctx, BZ_F(12), BZ_F(3));
    BZ_D(1) = 0x33310000ull;
    BZ_D(1) = BZ_D(1) | 0xbb4cull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(12), BZ_F(2));
    BZ_D(1) = 0xffffffffb5dd0000ull;
    BZ_D(1) = BZ_D(1) | 0xea0eull;
    BZ_F(5) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(6), BZ_F(1));
    BZ_D(1) = 0xffffffffbb360000ull;
    BZ_D(1) = BZ_D(1) | 0xb61ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x388a0000ull;
    BZ_D(1) = BZ_D(1) | 0xb355ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x3e2a0000ull;
    BZ_D(1) = BZ_D(1) | 0xaaabull;
    BZ_F(8) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_D(1) = 0x40000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(15), BZ_F(14));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(13), BZ_F(13));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(13), BZ_F(15));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(9) = bozo::fsub(ctx, BZ_F(14), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(13), BZ_F(9));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(9), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(7));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(8));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(13), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(0));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(4), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(13));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(9) << 23);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 23));
    { const bool c = BZ_SD(3) > 0; BZ_F(12) = BZ_F(13); if (c) { goto L_215230; } }
    BZ_D(4) = BZ_D(9) + BZ_D(0); if (call.callGuest(8, 0x2165e0u, 0x215224u)) return; // scalbnf
L_215224:;
    BZ_F(13) = BZ_F(0); goto L_215238;
L_215230:;
    BZ_F(13) = BZ_W(5);
L_215238:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(13));
L_21523c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_215240:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x2149d8, 0x214a38u, 0x214a5cu, 0x214a80u, 0x214ab4u, 0x214ab8u, 0x214ad0u, 0x214aecu, 0x214b00u, 0x214b2cu, 0x214b3cu, 0x214b54u, 0x214b5cu, 0x214b64u, 0x214b84u, 0x214ba0u, 0x214bd4u, 0x214bdcu, 0x214be4u, 0x214c0cu, 0x214c30u, 0x214c38u, 0x214c50u, 0x214c5cu, 0x214cf8u, 0x214d20u, 0x214d4cu, 0x214d70u, 0x214f68u, 0x214f8cu, 0x214ff0u, 0x215030u, 0x215068u, 0x215078u, 0x215080u, 0x215084u, 0x215100u, 0x215224u, 0x215230u, 0x215238u, 0x21523cu, 0x215240u);

}
