// TMB decompilation: hdhat, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hdHatTest__FP8_fvectorT0P14ColorUnionType
TMB_ROUTINE(0x1cec90, "hdHatTest__FP8_fvectorT0P14ColorUnionType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cecd0u: goto L_1cecd0;
    case 0x1ced10u: goto L_1ced10;
    case 0x1ced28u: goto L_1ced28;
    case 0x1ced50u: goto L_1ced50;
    case 0x1ced74u: goto L_1ced74;
    case 0x1ced78u: goto L_1ced78;
    case 0x1ced90u: goto L_1ced90;
    case 0x1ceda8u: goto L_1ceda8;
    case 0x1cedb0u: goto L_1cedb0;
    case 0x1cedc8u: goto L_1cedc8;
    case 0x1cedf8u: goto L_1cedf8;
    case 0x1cee00u: goto L_1cee00;
    case 0x1cee10u: goto L_1cee10;
    case 0x1cee18u: goto L_1cee18;
    case 0x1cee20u: goto L_1cee20;
    case 0x1cee30u: goto L_1cee30;
    case 0x1cee38u: goto L_1cee38;
    case 0x1cee5cu: goto L_1cee5c;
    case 0x1cee60u: goto L_1cee60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(23));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(22));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd044u), BZ_W(18)); if (call.callGuest(8, 0x1daf88u, 0x1cecd0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cecd0:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7a8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd048u), BZ_W(29));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd04cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_F(23) = BZ_W(0);
    BZ_F(22) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_F(20) = BZ_F(23); if (call.callGuest(8, 0x21d0b8u, 0x1ced10u)) return;
L_1ced10:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu)));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1efa38u, 0x1ced28u)) return; // terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType
L_1ced28:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x42u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x34u)); if (c) { goto L_1ced74; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(20) = BZ_F(0);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_F(22) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1ced50; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1daf88u, 0x1ced50u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ced50:;
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1ced78; } }
    st<uint8_t>(call, (BZ_W(29) + 0x42u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(22) = BZ_F(21);
L_1ced74:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x50u);
L_1ced78:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd054u), BZ_W(0));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd04cu), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1ced90u)) return;
L_1ced90:;
    BZ_D(3) = 0x540000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffa670u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x1ceda8u)) return;
L_1ceda8:;
     if (call.callGuest(8, 0x1cee88u, 0x1cedb0u)) return; // hdColGrid__Fv
L_1cedb0:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x42u)))); if (c) { goto L_1cedc8; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(23) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
L_1cedc8:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1cee18; } }
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1cee00; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(21)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1cee20; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1cee5c; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1daf88u, 0x1cedf8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cedf8:;
    BZ_F(0) = BZ_F(20); goto L_1cee60;
L_1cee00:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1cee5c; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1daf88u, 0x1cee10u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cee10:;
    BZ_F(0) = BZ_F(20); goto L_1cee60;
L_1cee18:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u)); goto L_1cee38; } }
L_1cee20:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1cee30; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1cee30u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cee30:;
    BZ_F(0) = BZ_F(23); goto L_1cee60;
L_1cee38:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::hdDefaultHeight));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1cee5c; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1cee5cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1cee5c:;
    BZ_F(0) = BZ_F(20);
L_1cee60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1cec90, 0x1cecd0u, 0x1ced10u, 0x1ced28u, 0x1ced50u, 0x1ced74u, 0x1ced78u, 0x1ced90u, 0x1ceda8u, 0x1cedb0u, 0x1cedc8u, 0x1cedf8u, 0x1cee00u, 0x1cee10u, 0x1cee18u, 0x1cee20u, 0x1cee30u, 0x1cee38u, 0x1cee5cu, 0x1cee60u);

TMB_WAITS(0x1cec90);
// hdColGrid__Fv
TMB_ROUTINE(0x1cee88, "hdColGrid__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cef34u: goto L_1cef34;
    case 0x1cef58u: goto L_1cef58;
    case 0x1cefa0u: goto L_1cefa0;
    case 0x1ceff8u: goto L_1ceff8;
    case 0x1cf004u: goto L_1cf004;
    case 0x1cf010u: goto L_1cf010;
    case 0x1cf030u: goto L_1cf030;
    case 0x1cf068u: goto L_1cf068;
    case 0x1cf0a0u: goto L_1cf0a0;
    case 0x1cf0a4u: goto L_1cf0a4;
    case 0x1cf0c4u: goto L_1cf0c4;
    case 0x1cf0ccu: goto L_1cf0cc;
    case 0x1cf0f4u: goto L_1cf0f4;
    case 0x1cf108u: goto L_1cf108;
    case 0x1cf110u: goto L_1cf110;
    case 0x1cf11cu: goto L_1cf11c;
    case 0x1cf19cu: goto L_1cf19c;
    case 0x1cf1acu: goto L_1cf1ac;
    case 0x1cf1b8u: goto L_1cf1b8;
    case 0x1cf1c8u: goto L_1cf1c8;
    case 0x1cf1f8u: goto L_1cf1f8;
    case 0x1cf214u: goto L_1cf214;
    case 0x1cf254u: goto L_1cf254;
    case 0x1cf298u: goto L_1cf298;
    case 0x1cf2acu: goto L_1cf2ac;
    case 0x1cf2c0u: goto L_1cf2c0;
    case 0x1cf2d8u: goto L_1cf2d8;
    case 0x1cf2e4u: goto L_1cf2e4;
    case 0x1cf2ecu: goto L_1cf2ec;
    case 0x1cf2f0u: goto L_1cf2f0;
    case 0x1cf2f4u: goto L_1cf2f4;
    case 0x1cf30cu: goto L_1cf30c;
    case 0x1cf398u: goto L_1cf398;
    case 0x1cf3a8u: goto L_1cf3a8;
    case 0x1cf3e4u: goto L_1cf3e4;
    case 0x1cf420u: goto L_1cf420;
    case 0x1cf424u: goto L_1cf424;
    case 0x1cf42cu: goto L_1cf42c;
    case 0x1cf430u: goto L_1cf430;
    case 0x1cf434u: goto L_1cf434;
    case 0x1cf438u: goto L_1cf438;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(4) = 0x540000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffa670u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd048u)));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1cf430; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1cf434; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1cf434; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1cf438; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1cef34u)) return; // floorf
L_1cef34:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd048u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x2139b8u, 0x1cef58u)) return; // floorf
L_1cef58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(23) = 0x540000ull; if (c) { goto L_1cf42c; } }
    BZ_D(30) = 0x540000ull;
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0xffffcc30u);
L_1cefa0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = BZ_D(4) << 17;
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd054u), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd050u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0xffffcc70u);
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(2));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1ceff8u)) return; // mathfUnitMatrix__FPA3_f
L_1ceff8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd044u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cf004u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf004:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd048u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1cf010u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf010:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd058u), BZ_W(2));
    BZ_D(3) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_1cf30c; } }
L_1cf030:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1cf2ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2750u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1cf068u: goto L_1cf068; case 0x1cf2ecu: goto L_1cf2ec; case 0x1cf0ccu: goto L_1cf0cc; case 0x1cf11cu: goto L_1cf11c; case 0x1cf214u: goto L_1cf214; case 0x1cf2d8u: goto L_1cf2d8; case 0x1cf298u: goto L_1cf298; case 0x1cf2c0u: goto L_1cf2c0; case 0x1cf254u: goto L_1cf254; default: break; } call.jumpGuest(target); return; }
L_1cf068:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cf0a4; } }
    BZ_D(2) = BZ_D(3) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cf0a4; } }
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffffcc30u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1cf7c0u, 0x1cf0a0u)) return;
L_1cf0a0:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
L_1cf0a4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u))); goto L_1cf0c4; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1cf2f0; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cf2ec;
L_1cf0c4:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cf2ec;
L_1cf0cc:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0x8u));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_1cf110; } }
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0xffffcc30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cf0f4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cf0f4:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cf108u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cf108:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1cf2e4;
L_1cf110:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cf2ec;
L_1cf11c:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(23) + 0xffffcc30u));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0xffffcc30u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x40u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    st<uint32_t>(call, (BZ_W(23) + 0xffffcc30u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x44u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x48u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x40u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x44u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x48u));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(6), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(6)); if (call.callGuest(8, 0x1daf88u, 0x1cf19cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf19c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1cf1acu)) return;
L_1cf1ac:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cf1b8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf1b8:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1cf1c8u)) return;
L_1cf1c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd054u)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1cf1f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0xffffcc70u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffc0u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd054u), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1cf1f8u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1cf1f8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1cf2e4; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u))); goto L_1cf2ec;
L_1cf214:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x8u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(6); BZ_D(3) = BZ_D(8) + BZ_D(0); if (c) { goto L_1cf2f4; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cf2ec;
L_1cf254:;
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x8u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(6); BZ_D(3) = BZ_D(8) + BZ_D(0); if (c) { goto L_1cf2f4; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cf2ec;
L_1cf298:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(5)); if (call.callGuest(8, 0x1cfe38u, 0x1cf2acu)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1cf2ac:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u))); if (c) { goto L_1cf2ec; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u))); goto L_1cf2ec;
L_1cf2c0:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0xffffcc30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(3)); goto L_1cf2f0;
L_1cf2d8:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1cf2ec;
L_1cf2e4:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u))); goto L_1cf2f0;
L_1cf2ec:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u);
L_1cf2f0:;
    BZ_D(3) = BZ_D(8) + BZ_D(0);
L_1cf2f4:;
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(18) << 2); if (c) { if (call.checkpoint(32, 0x1cf030u)) return; goto L_1cf030; } }
L_1cf30c:;
    { const bool c = BZ_D(22) != BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); goto L_1cf424; } }
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffffcc30u);
    BZ_D(7) = 0x540000ull;
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffa6b0u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(7) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(6) = BZ_D(6) & 0x7ffull;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = 0xfffffffff8000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(4) = BZ_D(4) | BZ_D(6);
    st<uint64_t>(call, (BZ_W(7) + 0x28u), BZ_D(4));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd050u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1cf940u, 0x1cf398u)) return; // hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance
L_1cf398:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd058u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1cf460u, 0x1cf3a8u)) return; // hdHatTraverse__FPP9_hierhead
L_1cf3a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x540000ull; if (c) { goto L_1cf420; } }
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffa670u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint64_t>(call, BZ_W(4)); goto L_1cf3e4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); goto L_1cf424; } }
    BZ_D(2) = ld<uint64_t>(call, BZ_W(4));
L_1cf3e4:;
    st<uint64_t>(call, (BZ_W(3) + 0xffffa670u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x20u));
    st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x28u));
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x30u));
    st<uint64_t>(call, (BZ_W(5) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x38u));
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3));
L_1cf420:;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
L_1cf424:;
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(23) + 0xffffcc30u); if (c) { if (call.checkpoint(32, 0x1cefa0u)) return; goto L_1cefa0; } }
L_1cf42c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1cf430:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1cf434:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1cf438:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1cee88, 0x1cef34u, 0x1cef58u, 0x1cefa0u, 0x1ceff8u, 0x1cf004u, 0x1cf010u, 0x1cf030u, 0x1cf068u, 0x1cf0a0u, 0x1cf0a4u, 0x1cf0c4u, 0x1cf0ccu, 0x1cf0f4u, 0x1cf108u, 0x1cf110u, 0x1cf11cu, 0x1cf19cu, 0x1cf1acu, 0x1cf1b8u, 0x1cf1c8u, 0x1cf1f8u, 0x1cf214u, 0x1cf254u, 0x1cf298u, 0x1cf2acu, 0x1cf2c0u, 0x1cf2d8u, 0x1cf2e4u, 0x1cf2ecu, 0x1cf2f0u, 0x1cf2f4u, 0x1cf30cu, 0x1cf398u, 0x1cf3a8u, 0x1cf3e4u, 0x1cf420u, 0x1cf424u, 0x1cf42cu, 0x1cf430u, 0x1cf434u, 0x1cf438u);

// hdHatTraverse__FPP9_hierhead
TMB_ROUTINE(0x1cf460, "hdHatTraverse__FPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cf4a0u: goto L_1cf4a0;
    case 0x1cf4a4u: goto L_1cf4a4;
    case 0x1cf4d0u: goto L_1cf4d0;
    case 0x1cf50cu: goto L_1cf50c;
    case 0x1cf534u: goto L_1cf534;
    case 0x1cf540u: goto L_1cf540;
    case 0x1cf550u: goto L_1cf550;
    case 0x1cf574u: goto L_1cf574;
    case 0x1cf584u: goto L_1cf584;
    case 0x1cf5acu: goto L_1cf5ac;
    case 0x1cf5b4u: goto L_1cf5b4;
    case 0x1cf62cu: goto L_1cf62c;
    case 0x1cf63cu: goto L_1cf63c;
    case 0x1cf648u: goto L_1cf648;
    case 0x1cf658u: goto L_1cf658;
    case 0x1cf68cu: goto L_1cf68c;
    case 0x1cf6b0u: goto L_1cf6b0;
    case 0x1cf6c0u: goto L_1cf6c0;
    case 0x1cf6c8u: goto L_1cf6c8;
    case 0x1cf6e0u: goto L_1cf6e0;
    case 0x1cf6fcu: goto L_1cf6fc;
    case 0x1cf71cu: goto L_1cf71c;
    case 0x1cf724u: goto L_1cf724;
    case 0x1cf72cu: goto L_1cf72c;
    case 0x1cf734u: goto L_1cf734;
    case 0x1cf740u: goto L_1cf740;
    case 0x1cf750u: goto L_1cf750;
    case 0x1cf758u: goto L_1cf758;
    case 0x1cf760u: goto L_1cf760;
    case 0x1cf77cu: goto L_1cf77c;
    case 0x1cf780u: goto L_1cf780;
    case 0x1cf788u: goto L_1cf788;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(30) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(23) = 0x540000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(20) = 0x540000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); goto L_1cf77c;
L_1cf4a0:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1cf4a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(3) = BZ_D(2) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(17) + BZ_D(0); if (c) { goto L_1cf77c; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(30) + 0x27d0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x1cf77cu: goto L_1cf77c; case 0x1cf4d0u: goto L_1cf4d0; case 0x1cf534u: goto L_1cf534; case 0x1cf550u: goto L_1cf550; case 0x1cf5b4u: goto L_1cf5b4; case 0x1cf6c8u: goto L_1cf6c8; case 0x1cf6fcu: goto L_1cf6fc; case 0x1cf724u: goto L_1cf724; case 0x1cf734u: goto L_1cf734; case 0x1cf750u: goto L_1cf750; case 0x1cf760u: goto L_1cf760; case 0x1cf6e0u: goto L_1cf6e0; default: break; } call.jumpGuest(target); return; }
L_1cf4d0:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc30u); if (c) { goto L_1cf780; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cf50c; } }
    BZ_D(2) = BZ_D(3) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cf50c; } }
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0xffffcc30u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1cf7c0u, 0x1cf50cu)) return;
L_1cf50c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc30u); if (c) { goto L_1cf780; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1cf4a0u)) return; goto L_1cf4a0; } }
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0xffffcc30u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x24u); goto L_1cf6b0;
L_1cf534:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1cfa60u, 0x1cf540u)) return; // hdLodNode__FP8_hierlodPP9_hierhead
L_1cf540:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1cf4a4u)) return; goto L_1cf4a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc30u); goto L_1cf780;
L_1cf550:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(20) + 0xffffcc30u); if (c) { goto L_1cf77c; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1cf574u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cf574:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cf584u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cf584:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1cf4a0u)) return; goto L_1cf4a0; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x30u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1cf940u, 0x1cf5acu)) return; // hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance
L_1cf5ac:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1cf4a4u)) return; goto L_1cf4a4;
L_1cf5b4:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0xffffcc30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xffffcc30u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u);
    st<uint32_t>(call, (BZ_W(20) + 0xffffcc30u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x44u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x48u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x44u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x48u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_F(5)); if (call.callGuest(8, 0x1daf88u, 0x1cf62cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf62c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1cf63cu)) return;
L_1cf63c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cf648u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf648:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1cf658u)) return;
L_1cf658:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd054u)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1cf68c; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xffffcc70u);
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd054u), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1cf68cu)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1cf68c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x50u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd054u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(7) == BZ_D(0); st<uint16_t>(call, (BZ_W(18) + 0x28u), static_cast<uint16_t>(BZ_W(4))); if (c) { if (call.checkpoint(32, 0x1cf4a0u)) return; goto L_1cf4a0; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x54u);
L_1cf6b0:;
    BZ_D(6) = 0x540000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffcc40u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x30u))); if (call.callGuest(8, 0x1cf940u, 0x1cf6c0u)) return; // hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance
L_1cf6c0:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1cf4a4u)) return; goto L_1cf4a4;
L_1cf6c8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3)); if (call.checkpoint(32, 0x1cf4a0u)) return; goto L_1cf4a0;
L_1cf6e0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4)); if (call.checkpoint(32, 0x1cf4a0u)) return; goto L_1cf4a0;
L_1cf6fc:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0xffffcc30u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1cf940u, 0x1cf71cu)) return; // hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance
L_1cf71c:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1cf4a4u)) return; goto L_1cf4a4;
L_1cf724:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1cfb10u, 0x1cf72cu)) return; // hdColNode__FP20_hiercollisionvolume
L_1cf72c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc30u); goto L_1cf780;
L_1cf734:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1cfe38u, 0x1cf740u)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1cf740:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1cf4a4u)) return; goto L_1cf4a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc30u); goto L_1cf780;
L_1cf750:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d0190u, 0x1cf758u)) return; // hdBspNode__FP12_hierbspnode
L_1cf758:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc30u); goto L_1cf780;
L_1cf760:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(20) + 0xffffcc30u); if (c) { goto L_1cf77c; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1cf940u, 0x1cf77cu)) return; // hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance
L_1cf77c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc30u);
L_1cf780:;
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1cf9b0u, 0x1cf788u)) return; // hdPop__FP8_hdstackPP9_hierhead
L_1cf788:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1cf4a4u)) return; goto L_1cf4a4; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1cf460, 0x1cf4a0u, 0x1cf4a4u, 0x1cf4d0u, 0x1cf50cu, 0x1cf534u, 0x1cf540u, 0x1cf550u, 0x1cf574u, 0x1cf584u, 0x1cf5acu, 0x1cf5b4u, 0x1cf62cu, 0x1cf63cu, 0x1cf648u, 0x1cf658u, 0x1cf68cu, 0x1cf6b0u, 0x1cf6c0u, 0x1cf6c8u, 0x1cf6e0u, 0x1cf6fcu, 0x1cf71cu, 0x1cf724u, 0x1cf72cu, 0x1cf734u, 0x1cf740u, 0x1cf750u, 0x1cf758u, 0x1cf760u, 0x1cf77cu, 0x1cf780u, 0x1cf788u);

TMB_WAITS(0x1cf460);
// hdHatSphereTestAsm__FP8_fvectorfT0T0
TMB_ROUTINE(0x1cf7c0, "hdHatSphereTestAsm__FP8_fvectorfT0T0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cf7ecu: goto L_1cf7ec;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7acu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cf7ec; } }
    ld128(call, BZ_W(4), &BZ_VF(12));
    ld128(call, BZ_W(5), &BZ_VF(11));
    ld128(call, BZ_W(6), &BZ_VF(13));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cf7e0u)) { ctx->pc = 0x1cf7e0u; bozo_vu0_callms(rdram, ctx, rt, 0xab0u); }
    /* vnop */
    BZ_D(2) = ctx->vi[3] & 0xFFFFu;
L_1cf7ec:;
    { return; }
}
TMB_RESUMES(0x1cf7c0, 0x1cf7ecu);

TMB_PORT_ORIGINAL(0x1cf7c0);
// hdSphereTest__FP8_fvectorfT0T0
TMB_ROUTINE(0x1cf7f8, "hdSphereTest__FP8_fvectorfT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cf84cu: goto L_1cf84c;
    case 0x1cf858u: goto L_1cf858;
    case 0x1cf880u: goto L_1cf880;
    case 0x1cf88cu: goto L_1cf88c;
    case 0x1cf898u: goto L_1cf898;
    case 0x1cf8d8u: goto L_1cf8d8;
    case 0x1cf8e4u: goto L_1cf8e4;
    case 0x1cf900u: goto L_1cf900;
    case 0x1cf910u: goto L_1cf910;
    case 0x1cf914u: goto L_1cf914;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7b0u));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(22));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21)); if (c) { goto L_1cf910; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cf84cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cf84c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cf858u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cf858:;
    BZ_F(21) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cf914; } }
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(22) = BZ_W(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cf880u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cf880:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1cf88cu)) return; // mathfNormalize__FP8_fvectorT0
L_1cf88c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cf898u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cf898:;
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cf914; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1cf914; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cf8d8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cf8d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cf8e4u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cf8e4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cf914; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cf900u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cf900:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1cf914; } }
L_1cf910:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1cf914:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1cf7f8, 0x1cf84cu, 0x1cf858u, 0x1cf880u, 0x1cf88cu, 0x1cf898u, 0x1cf8d8u, 0x1cf8e4u, 0x1cf900u, 0x1cf910u, 0x1cf914u);

// hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance
TMB_ROUTINE(0x1cf940, "hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cf97cu: goto L_1cf97c;
    case 0x1cf988u: goto L_1cf988;
    case 0x1cf99cu: goto L_1cf99c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x540000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa6b0u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd050u)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 6);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(7));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(8)); if (call.callGuest(8, 0x1daf88u, 0x1cf97cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf97c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cf988u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf988:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd050u)));
    BZ_D(2) = BZ_SD(3) < 150ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1cf99c; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffd050u), BZ_W(2));
L_1cf99c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1cf940, 0x1cf97cu, 0x1cf988u, 0x1cf99cu);

// hdPop__FP8_hdstackPP9_hierhead
TMB_ROUTINE(0x1cf9b0, "hdPop__FP8_hdstackPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cf9f8u: goto L_1cf9f8;
    case 0x1cfa04u: goto L_1cfa04;
    case 0x1cfa28u: goto L_1cfa28;
    case 0x1cfa3cu: goto L_1cfa3c;
    case 0x1cfa40u: goto L_1cfa40;
    case 0x1cfa44u: goto L_1cfa44;
    default: break;
    }
    BZ_D(2) = 0x540000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd050u)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa6b0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 6);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_SD(6) <= 0; BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { goto L_1cfa3c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(7), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x1cf9f8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cf9f8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1cfa04u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cfa04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(3));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2)); if (c) { goto L_1cfa28; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd050u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_1cfa40;
L_1cfa28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd050u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2)); goto L_1cfa44;
L_1cfa3c:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1cfa40:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd050u), BZ_W(6));
L_1cfa44:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1cf9b0, 0x1cf9f8u, 0x1cfa04u, 0x1cfa28u, 0x1cfa3cu, 0x1cfa40u, 0x1cfa44u);

// hdLodNode__FP8_hierlodPP9_hierhead
TMB_ROUTINE(0x1cfa60, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cfa94u: goto L_1cfa94;
    case 0x1cfaa0u: goto L_1cfaa0;
    case 0x1cfab8u: goto L_1cfab8;
    case 0x1cfae0u: goto L_1cfae0;
    case 0x1cfaf0u: goto L_1cfaf0;
    case 0x1cfaf4u: goto L_1cfaf4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = 0x540000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcc40u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1cfa94u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cfa94:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cfaa0u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cfaa0:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_F(1) = BZ_F(0); if (c) { goto L_1cfaf0; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x24u);
    BZ_D(4) = bozo::sx32(BZ_W(16) << 4);
L_1cfab8:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (c) { goto L_1cfae0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    st<uint32_t>(call, BZ_W(18), BZ_W(3)); goto L_1cfaf4;
L_1cfae0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) << 4); if (c) { if (call.checkpoint(32, 0x1cfab8u)) return; goto L_1cfab8; } }
L_1cfaf0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1cfaf4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1cfa60, 0x1cfa94u, 0x1cfaa0u, 0x1cfab8u, 0x1cfae0u, 0x1cfaf0u, 0x1cfaf4u);

// hdColNode__FP20_hiercollisionvolume
TMB_ROUTINE(0x1cfb10, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cfb74u: goto L_1cfb74;
    case 0x1cfb88u: goto L_1cfb88;
    case 0x1cfb9cu: goto L_1cfb9c;
    case 0x1cfbb0u: goto L_1cfbb0;
    case 0x1cfbbcu: goto L_1cfbbc;
    case 0x1cfbd0u: goto L_1cfbd0;
    case 0x1cfbf4u: goto L_1cfbf4;
    case 0x1cfc2cu: goto L_1cfc2c;
    case 0x1cfc44u: goto L_1cfc44;
    case 0x1cfc5cu: goto L_1cfc5c;
    case 0x1cfc9cu: goto L_1cfc9c;
    case 0x1cfca0u: goto L_1cfca0;
    case 0x1cfcb0u: goto L_1cfcb0;
    case 0x1cfcecu: goto L_1cfcec;
    case 0x1cfd18u: goto L_1cfd18;
    case 0x1cfd28u: goto L_1cfd28;
    case 0x1cfd34u: goto L_1cfd34;
    case 0x1cfd44u: goto L_1cfd44;
    case 0x1cfd54u: goto L_1cfd54;
    case 0x1cfd58u: goto L_1cfd58;
    case 0x1cfd68u: goto L_1cfd68;
    case 0x1cfd90u: goto L_1cfd90;
    case 0x1cfdc8u: goto L_1cfdc8;
    case 0x1cfde8u: goto L_1cfde8;
    case 0x1cfdf8u: goto L_1cfdf8;
    case 0x1cfdfcu: goto L_1cfdfc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    BZ_D(22) = 0x540000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(23));
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0xffffcc30u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_F(23) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0xcu)); if (call.callGuest(8, 0x1cf7c0u, 0x1cfb74u)) return;
L_1cfb74:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_1cfdfc; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cfb88u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cfb88:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1cfb9cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cfb9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(20) = 0x4a0000ull; if (c) { goto L_1cfcb0; } }
    BZ_F(22) = BZ_F(23);
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u);
L_1cfbb0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cfbbcu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cfbbc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(21) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x1da710u, 0x1cfbd0u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cfbd0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1cfbf4; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_1cfdfc; } }
L_1cfbf4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1cfc44; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u))); goto L_1cfca0; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1cfc44; } }
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0xfffff5f0u); if (call.callGuest(8, 0x1da710u, 0x1cfc2cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cfc2c:;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(3) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); goto L_1cfc9c;
L_1cfc44:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u))); goto L_1cfca0; } }
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0xfffff5f0u); if (call.callGuest(8, 0x1da710u, 0x1cfc5cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cfc5c:;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(18) & 31u)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_F(3) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (c) { goto L_1cfc9c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u))); goto L_1cfca0; } }
    BZ_F(23) = BZ_F(21);
    BZ_D(21) = BZ_D(18) + BZ_D(0);
L_1cfc9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
L_1cfca0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { if (call.checkpoint(32, 0x1cfbb0u)) return; goto L_1cfbb0; } }
L_1cfcb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(22) + 0xffffcc30u);
    BZ_D(23) = 0x540000ull;
    st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x7u))));
    BZ_D(2) = BZ_SD(3) < 0ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(21) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(21) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1cfcecu)) return; // mathfDotProduct__FP8_fvectorT0
L_1cfcec:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(17) = bozo::sx32(BZ_W(19) + BZ_W(17));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3cu));
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xffffcc70u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(21) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1cfd18u)) return;
L_1cfd18:;
    BZ_D(5) = 0x4a0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffff5f0u); if (call.callGuest(8, 0x1da710u, 0x1cfd28u)) return; // mathfDotProduct__FP8_fvectorT0
L_1cfd28:;
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x1cfd34u)) return; // fptodp
L_1cfd34:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1cfd44u)) return; // dpcmp
L_1cfd44:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1cfd58; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1cfd54u)) return; // dpsub
L_1cfd54:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_1cfd58:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x2850u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1cfd68u)) return; // dpcmp
L_1cfd68:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_F(3) = bozo::fdiv(ctx, BZ_F(21), BZ_F(20)); goto L_1cfd90; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7b4u));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = bozo::fdiv(ctx, BZ_F(21), BZ_F(20)); goto L_1cfd90; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7b8u));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(21), BZ_F(20));
L_1cfd90:;
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0xffffcc30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0xffffcc30u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    BZ_F(3) = BZ_F(3) ^ 0x80000000u;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1cfdc8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1cfdc8:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xffffcc70u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1da298u, 0x1cfde8u)) return;
L_1cfde8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd044u))); if (call.callGuest(8, 0x1daef0u, 0x1cfdf8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1cfdf8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_1cfdfc:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x1cfb10, 0x1cfb74u, 0x1cfb88u, 0x1cfb9cu, 0x1cfbb0u, 0x1cfbbcu, 0x1cfbd0u, 0x1cfbf4u, 0x1cfc2cu, 0x1cfc44u, 0x1cfc5cu, 0x1cfc9cu, 0x1cfca0u, 0x1cfcb0u, 0x1cfcecu, 0x1cfd18u, 0x1cfd28u, 0x1cfd34u, 0x1cfd44u, 0x1cfd54u, 0x1cfd58u, 0x1cfd68u, 0x1cfd90u, 0x1cfdc8u, 0x1cfde8u, 0x1cfdf8u, 0x1cfdfcu);

// hdAnimTransNode__FP14_animtransformPP9_hierhead
TMB_ROUTINE(0x1cfe38, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cfe84u: goto L_1cfe84;
    case 0x1cfea4u: goto L_1cfea4;
    case 0x1cfeb0u: goto L_1cfeb0;
    case 0x1cff08u: goto L_1cff08;
    case 0x1cff30u: goto L_1cff30;
    case 0x1cff58u: goto L_1cff58;
    case 0x1cff80u: goto L_1cff80;
    case 0x1cff9cu: goto L_1cff9c;
    case 0x1cffb8u: goto L_1cffb8;
    case 0x1cffc4u: goto L_1cffc4;
    case 0x1cfff4u: goto L_1cfff4;
    case 0x1d0004u: goto L_1d0004;
    case 0x1d000cu: goto L_1d000c;
    case 0x1d001cu: goto L_1d001c;
    case 0x1d0028u: goto L_1d0028;
    case 0x1d0030u: goto L_1d0030;
    case 0x1d0048u: goto L_1d0048;
    case 0x1d0058u: goto L_1d0058;
    case 0x1d005cu: goto L_1d005c;
    case 0x1d006cu: goto L_1d006c;
    case 0x1d0074u: goto L_1d0074;
    case 0x1d007cu: goto L_1d007c;
    case 0x1d008cu: goto L_1d008c;
    case 0x1d009cu: goto L_1d009c;
    case 0x1d00a8u: goto L_1d00a8;
    case 0x1d00b8u: goto L_1d00b8;
    case 0x1d00c8u: goto L_1d00c8;
    case 0x1d00d4u: goto L_1d00d4;
    case 0x1d00e4u: goto L_1d00e4;
    case 0x1d011cu: goto L_1d011c;
    case 0x1d0130u: goto L_1d0130;
    case 0x1d0160u: goto L_1d0160;
    case 0x1d0168u: goto L_1d0168;
    case 0x1d016cu: goto L_1d016c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(18) = 0x540000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffcc30u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3); if (call.callGuest(8, 0x1be768u, 0x1cfe84u)) return; // animationCheckDirty__FP17_animCharInstanceP14_animtransform
L_1cfe84:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x10u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1cfea4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
     goto L_1cfeb0;
L_1cfea4:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
L_1cfeb0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d016c; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffcc30u); if (c) { goto L_1d0168; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1d0074; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1cff08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
L_1cff08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_1cff30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
L_1cff30:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (c) { goto L_1cff58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
L_1cff58:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_1cff80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(0));
L_1cff80:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1cff9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
L_1cff9c:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1cffb8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_1cffb8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1db370u, 0x1cffc4u)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_1cffc4:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_1d0030; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1d000c; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1cfff4u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1cfff4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1d0004u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d0004:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u); goto L_1d005c;
L_1d000c:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1d001cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d001c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d0028u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d0028:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u); goto L_1d005c;
L_1d0030:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1d0058; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d0048u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d0048:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1d0058u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d0058:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u);
L_1d005c:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1d006cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d006c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffcc30u); goto L_1d007c;
L_1d0074:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffcc30u);
L_1d007c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1be8c0u, 0x1d008cu)) return; // animationClearDirty__FP17_animCharInstanceP14_animtransform
L_1d008c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d009cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d009c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d00a8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d00a8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d00b8u)) return;
L_1d00b8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d00c8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d00c8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d00d4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d00d4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d00e4u)) return;
L_1d00e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd054u)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1d011c; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = 0x540000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffcc70u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd054u), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1d011cu)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d011c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd058u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd054u)); if (c) { goto L_1d0130; } }
    st<uint16_t>(call, (BZ_W(18) + 0x28u), static_cast<uint16_t>(BZ_W(2))); goto L_1d0160;
L_1d0130:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd054u));
    { const bool c = BZ_D(7) == BZ_D(0); st<uint16_t>(call, (BZ_W(18) + 0x28u), static_cast<uint16_t>(BZ_W(2))); if (c) { goto L_1d0160; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x30u)));
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1cf940u, 0x1d0160u)) return; // hdPush__FPP9_hierheadP8_fvectorT1UiP17_animCharInstance
L_1d0160:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d016c;
L_1d0168:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d016c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1cfe38, 0x1cfe84u, 0x1cfea4u, 0x1cfeb0u, 0x1cff08u, 0x1cff30u, 0x1cff58u, 0x1cff80u, 0x1cff9cu, 0x1cffb8u, 0x1cffc4u, 0x1cfff4u, 0x1d0004u, 0x1d000cu, 0x1d001cu, 0x1d0028u, 0x1d0030u, 0x1d0048u, 0x1d0058u, 0x1d005cu, 0x1d006cu, 0x1d0074u, 0x1d007cu, 0x1d008cu, 0x1d009cu, 0x1d00a8u, 0x1d00b8u, 0x1d00c8u, 0x1d00d4u, 0x1d00e4u, 0x1d011cu, 0x1d0130u, 0x1d0160u, 0x1d0168u, 0x1d016cu);

// hdBspNode__FP12_hierbspnode
TMB_ROUTINE(0x1d0190, "hdBspNode__FP12_hierbspnode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d01c0u: goto L_1d01c0;
    case 0x1d01e0u: goto L_1d01e0;
    case 0x1d0224u: goto L_1d0224;
    case 0x1d0234u: goto L_1d0234;
    case 0x1d0250u: goto L_1d0250;
    case 0x1d0260u: goto L_1d0260;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x1d01c0u)) return;
L_1d01c0:;
    BZ_D(3) = 0x540000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffcc30u);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x201310u, 0x1d01e0u)) return; // bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult
L_1d01e0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x4eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x48u)))); if (c) { goto L_1d0260; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu))); if (c) { goto L_1d0260; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x540000ull;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffcc70u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1d0224u)) return;
L_1d0224:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d0234u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d0234:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1da298u, 0x1d0250u)) return;
L_1d0250:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd04cu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd048u))); if (call.callGuest(8, 0x1daef0u, 0x1d0260u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d0260:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1d0190, 0x1d01c0u, 0x1d01e0u, 0x1d0224u, 0x1d0234u, 0x1d0250u, 0x1d0260u);

// hdSetDefaultHeight__Ff
TMB_ROUTINE(0x1d0280, "hdSetDefaultHeight__Ff", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, BZ_GP(sym::hdDefaultHeight), BZ_F(12)); return; }
}

TMB_WAITS(0x1d0280);
}
