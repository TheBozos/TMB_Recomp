// TMB decompilation: shadow, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// shadowInit__7Vehicle
TMB_ROUTINE(0x15de98, "shadowInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ded8u: goto L_15ded8;
    case 0x15df18u: goto L_15df18;
    case 0x15df20u: goto L_15df20;
    case 0x15df30u: goto L_15df30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2020u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_15df30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x201cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_15df30; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b4u)));
    BZ_D(2) = 0x250000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5cb0u); // shadowVpCopy
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_15ded8:;
    ld128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x15ded8u)) return; goto L_15ded8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x201cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(4) = 0x4e0000ull; if (c) { goto L_15df20; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7a98u); if (call.callGuest(8, 0x21d1c8u, 0x15df18u)) return;
L_15df18:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_15df30;
L_15df20:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0xau));
    BZ_D(2) = BZ_D(2) | 0x4ull;
    st<uint16_t>(call, (BZ_W(5) + 0xau), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_15df30:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x15de98, 0x15ded8u, 0x15df18u, 0x15df20u, 0x15df30u);

TMB_WAITS(0x15de98);
// shadowUpdate__7Vehiclei
TMB_ROUTINE(0x15df38, "shadowUpdate__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15dfbcu: goto L_15dfbc;
    case 0x15dff8u: goto L_15dff8;
    case 0x15e018u: goto L_15e018;
    case 0x15e020u: goto L_15e020;
    case 0x15e024u: goto L_15e024;
    case 0x15e058u: goto L_15e058;
    case 0x15e070u: goto L_15e070;
    case 0x15e098u: goto L_15e098;
    case 0x15e0c0u: goto L_15e0c0;
    case 0x15e17cu: goto L_15e17c;
    case 0x15e180u: goto L_15e180;
    case 0x15e190u: goto L_15e190;
    case 0x15e1b8u: goto L_15e1b8;
    case 0x15e200u: goto L_15e200;
    case 0x15e234u: goto L_15e234;
    case 0x15e254u: goto L_15e254;
    case 0x15e288u: goto L_15e288;
    case 0x15e2a4u: goto L_15e2a4;
    case 0x15e2a8u: goto L_15e2a8;
    case 0x15e2b0u: goto L_15e2b0;
    case 0x15e2bcu: goto L_15e2bc;
    case 0x15e2d0u: goto L_15e2d0;
    case 0x15e2e8u: goto L_15e2e8;
    case 0x15e2ecu: goto L_15e2ec;
    case 0x15e2f0u: goto L_15e2f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(21));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(20)); if (c) { goto L_15e020; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_15dfbc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(4) = 0x250000ull;
    BZ_D(5) = 0x250000ull;
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7ad8u); // shadowRocky
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7ab0u); // shadowRockyObj
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x250000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ec8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x61b0u); goto L_15dff8; // shadow2ndCopy
L_15dfbc:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u))); goto L_15e024; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(4) = 0x250000ull;
    BZ_D(5) = 0x250000ull;
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7b28u); // shadowMinion
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7b00u); // shadowMinionObj
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x250000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ec8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6e30u); // shadow2ndMinionCopy
L_15dff8:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(18) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1da428u, 0x15e018u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_15e018:;
     goto L_15e098;
L_15e020:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u)));
L_15e024:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(2) = 0x250000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5cb0u); // shadowVpCopy
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2020u)));
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x201cu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_15e058:;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(8) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
L_15e070:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_D(4) != BZ_D(9);  if (c) { if (call.checkpoint(32, 0x15e070u)) return; goto L_15e070; } }
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    { const bool c = BZ_D(6) != BZ_D(9); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15e058u)) return; goto L_15e058; } }
L_15e098:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u)); if (c) { goto L_15e2ec; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xeu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_15e0c0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0xeu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); goto L_15e2f0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_15e0c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); goto L_15e2a8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_15e2a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); goto L_15e2a8; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(21) = BZ_W(1);
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x14u); if (c) { goto L_15e2e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1efcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(30) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (c) { goto L_15e180; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_15e180; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1cc8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_15e180; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1db8u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_15e180; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(0)); if (call.callGuest(8, 0x1cec90u, 0x15e17cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_15e17c:;
    BZ_F(21) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
L_15e180:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_15e288; } }
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x60u);
L_15e190:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(1)); if (call.callGuest(8, 0x1da298u, 0x15e1b8u)) return;
L_15e1b8:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x64u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(2)); if (c) { goto L_15e234; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x15e200u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_15e200:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2e4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa064u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = bozo::fsub(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_15e234; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
L_15e234:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x68u)); if (c) { goto L_15e254; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(21) = BZ_W(1);
L_15e254:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xcu);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    BZ_D(2) = BZ_D(19) < BZ_D(30) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(0));
    st<uint32_t>(call, BZ_W(17), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x64u));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xcu); if (c) { if (call.checkpoint(32, 0x15e190u)) return; goto L_15e190; } }
L_15e288:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    st<uint32_t>(call, (BZ_W(22) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    st<uint32_t>(call, (BZ_W(22) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    st<uint32_t>(call, (BZ_W(22) + 0x18u), BZ_F(0)); goto L_15e2e8;
L_15e2a4:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
L_15e2a8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x15e2b0u)) return; // mathfCopyVector__FP8_fvectorT0
L_15e2b0:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x15e2bcu)) return; // mathfCopyMatrix__FPA3_fT0
L_15e2bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x15e2d0u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_15e2d0:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(1));
L_15e2e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
L_15e2ec:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_15e2f0:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x15df38, 0x15dfbcu, 0x15dff8u, 0x15e018u, 0x15e020u, 0x15e024u, 0x15e058u, 0x15e070u, 0x15e098u, 0x15e0c0u, 0x15e17cu, 0x15e180u, 0x15e190u, 0x15e1b8u, 0x15e200u, 0x15e234u, 0x15e254u, 0x15e288u, 0x15e2a4u, 0x15e2a8u, 0x15e2b0u, 0x15e2bcu, 0x15e2d0u, 0x15e2e8u, 0x15e2ecu, 0x15e2f0u);

TMB_WAITS(0x15df38);
// shadowRestoreVp__7Vehicle
TMB_ROUTINE(0x15e320, "shadowRestoreVp__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15e350u: goto L_15e350;
    case 0x15e37cu: goto L_15e37c;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2020u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_15e37c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b4u)));
    BZ_D(2) = 0x250000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5cb0u); // shadowVpCopy
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_15e350:;
    ld128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x15e350u)) return; goto L_15e350; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2020u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(0));
L_15e37c:;
    { return; }
}
TMB_RESUMES(0x15e320, 0x15e350u, 0x15e37cu);

// shadowRockLoader2nd__7VehicleP9_hierhead
TMB_ROUTINE(0x15e388, "shadowRockLoader2nd__7VehicleP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15e3bcu: goto L_15e3bc;
    case 0x15e418u: goto L_15e418;
    case 0x15e43cu: goto L_15e43c;
    case 0x15e450u: goto L_15e450;
    case 0x15e468u: goto L_15e468;
    case 0x15e474u: goto L_15e474;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(18) = BZ_D(4) + BZ_D(0); if (c) { goto L_15e474; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x11ffb8u, 0x15e3bcu)) return; // dbGetCSForModel__FP9_hierhead
L_15e3bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(16) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x7ad8u); // shadowRocky
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x7ad8u); goto L_15e43c; } } // shadowRocky
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(2) = 0x250000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7ab0u); // shadowRockyObj
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x61b0u); // shadow2ndCopy
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
L_15e418:;
    ld128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x15e418u)) return; goto L_15e418; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x7ad8u);
L_15e43c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4f28u, 0x15e450u)) return; // hierSetCsDrawMe__FP3_csUc
L_15e450:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db098u, 0x15e468u)) return; // mathfUnitMatrix__FPA3_f
L_15e468:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
    BZ_D(2) = BZ_D(2) | 0x4ull;
    st<uint16_t>(call, (BZ_W(17) + 0xau), static_cast<uint16_t>(BZ_W(2)));
L_15e474:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x15e388, 0x15e3bcu, 0x15e418u, 0x15e43cu, 0x15e450u, 0x15e468u, 0x15e474u);

// shadowMinion2nd__7VehicleP9_hierhead
TMB_ROUTINE(0x15e490, "shadowMinion2nd__7VehicleP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15e4c4u: goto L_15e4c4;
    case 0x15e520u: goto L_15e520;
    case 0x15e544u: goto L_15e544;
    case 0x15e558u: goto L_15e558;
    case 0x15e570u: goto L_15e570;
    case 0x15e57cu: goto L_15e57c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(18) = BZ_D(4) + BZ_D(0); if (c) { goto L_15e57c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x11ffb8u, 0x15e4c4u)) return; // dbGetCSForModel__FP9_hierhead
L_15e4c4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(16) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x7b28u); // shadowMinion
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x7b28u); goto L_15e544; } } // shadowMinion
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(2) = 0x250000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7b00u); // shadowMinionObj
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6e30u); // shadow2ndMinionCopy
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
L_15e520:;
    ld128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x15e520u)) return; goto L_15e520; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x7b28u);
L_15e544:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4f28u, 0x15e558u)) return; // hierSetCsDrawMe__FP3_csUc
L_15e558:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db098u, 0x15e570u)) return; // mathfUnitMatrix__FPA3_f
L_15e570:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
    BZ_D(2) = BZ_D(2) | 0x4ull;
    st<uint16_t>(call, (BZ_W(17) + 0xau), static_cast<uint16_t>(BZ_W(2)));
L_15e57c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x15e490, 0x15e4c4u, 0x15e520u, 0x15e544u, 0x15e558u, 0x15e570u, 0x15e57cu);

// shadow2ndOnOff__7Vehiclei
TMB_ROUTINE(0x15e598, "shadow2ndOnOff__7Vehiclei", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15e5d0u: goto L_15e5d0;
    case 0x15e5f0u: goto L_15e5f0;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_15e5d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20a4u)));
    BZ_D(3) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7ad8u); // shadowRocky
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_15e5d0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_15e5f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20a4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7b28u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
L_15e5f0:;
    { return; }
}
TMB_RESUMES(0x15e598, 0x15e5d0u, 0x15e5f0u);

TMB_WAITS(0x15e598);
}
