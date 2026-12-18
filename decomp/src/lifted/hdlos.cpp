// TMB decompilation: hdlos, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hdLosCsTest__FP8_fvectorT0P9_hdResultii
TMB_ROUTINE(0x1d0288, "hdLosCsTest__FP8_fvectorT0P9_hdResultii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d02a4u: goto L_1d02a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd07cu), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd078u), BZ_W(2));
    BZ_D(7) = BZ_D(8) + BZ_D(0); if (call.callGuest(8, 0x1d02b8u, 0x1d02a4u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1d02a4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd078u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1d0288, 0x1d02a4u);

TMB_WAITS(0x1d0288);
// hdLosTest__FP8_fvectorT0P9_hdResulti
TMB_ROUTINE(0x1d02b8, "hdLosTest__FP8_fvectorT0P9_hdResulti", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d02ecu: goto L_1d02ec;
    case 0x1d02f4u: goto L_1d02f4;
    case 0x1d0304u: goto L_1d0304;
    case 0x1d0324u: goto L_1d0324;
    case 0x1d0334u: goto L_1d0334;
    case 0x1d0350u: goto L_1d0350;
    case 0x1d035cu: goto L_1d035c;
    case 0x1d0370u: goto L_1d0370;
    case 0x1d0378u: goto L_1d0378;
    case 0x1d03dcu: goto L_1d03dc;
    case 0x1d0408u: goto L_1d0408;
    case 0x1d0450u: goto L_1d0450;
    case 0x1d045cu: goto L_1d045c;
    case 0x1d049cu: goto L_1d049c;
    case 0x1d0508u: goto L_1d0508;
    case 0x1d050cu: goto L_1d050c;
    case 0x1d0510u: goto L_1d0510;
    case 0x1d0520u: goto L_1d0520;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd084u), BZ_W(7));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(6) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17)); if (c) { goto L_1d02ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd06cu), BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::losFirstHit), BZ_W(2)); goto L_1d02f4;
L_1d02ec:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd06cu), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::losFirstHit), BZ_W(0));
L_1d02f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1d0304u)) return;
L_1d0304:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd05cu), BZ_W(16));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd074u), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd060u), BZ_W(18));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1d0324u)) return;
L_1d0324:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd05cu))); if (call.callGuest(8, 0x1f2140u, 0x1d0334u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1d0334:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x70u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x80u); if (c) { goto L_1d0370; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d0350u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d0350:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d035cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1d035c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::losFirstHit)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_F(0)); if (c) { goto L_1d0370; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1d0520;
L_1d0370:;
     if (call.callGuest(8, 0x1d0538u, 0x1d0378u)) return; // hdWalkColGrid__Fv
L_1d0378:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::losFirstHit)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x550000ull; if (c) { goto L_1d03dc; } }
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xfffff880u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint64_t>(call, (BZ_W(3) + 0xfffff880u)); if (c) { goto L_1d0450; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    st<uint64_t>(call, BZ_W(5), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(6) + 0x20u));
    st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x28u));
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(6) + 0x30u));
    st<uint64_t>(call, (BZ_W(5) + 0x30u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x38u));
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3)); goto L_1d0520;
L_1d03dc:;
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xfffff880u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x70u)))); if (c) { goto L_1d0450; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x64u)); if (c) { goto L_1d0408; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1d045c; } }
L_1d0408:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(3) + 0xfffff880u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    st<uint64_t>(call, BZ_W(4), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x18u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x20u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x30u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x38u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(2)); goto L_1d049c;
L_1d0450:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x70u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1d049c; } }
L_1d045c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    st<uint64_t>(call, BZ_W(4), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x48u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x68u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x78u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(3));
L_1d049c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1d0510; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(1)); if (c) { goto L_1d050c; } }
     if (call.callGuest(8, 0x2142d0u, 0x1d0508u)) return; // sqrtf
L_1d0508:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
L_1d050c:;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0));
L_1d0510:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x30u));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
L_1d0520:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1d02b8, 0x1d02ecu, 0x1d02f4u, 0x1d0304u, 0x1d0324u, 0x1d0334u, 0x1d0350u, 0x1d035cu, 0x1d0370u, 0x1d0378u, 0x1d03dcu, 0x1d0408u, 0x1d0450u, 0x1d045cu, 0x1d049cu, 0x1d0508u, 0x1d050cu, 0x1d0510u, 0x1d0520u);

TMB_WAITS(0x1d02b8);
// hdWalkColGrid__Fv
TMB_ROUTINE(0x1d0538, "hdWalkColGrid__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d0594u: goto L_1d0594;
    case 0x1d05b0u: goto L_1d05b0;
    case 0x1d0600u: goto L_1d0600;
    case 0x1d060cu: goto L_1d060c;
    case 0x1d063cu: goto L_1d063c;
    case 0x1d0690u: goto L_1d0690;
    case 0x1d06a8u: goto L_1d06a8;
    case 0x1d06b8u: goto L_1d06b8;
    case 0x1d06d0u: goto L_1d06d0;
    case 0x1d06f8u: goto L_1d06f8;
    case 0x1d0710u: goto L_1d0710;
    case 0x1d072cu: goto L_1d072c;
    case 0x1d0790u: goto L_1d0790;
    case 0x1d07c8u: goto L_1d07c8;
    case 0x1d07ccu: goto L_1d07cc;
    case 0x1d07fcu: goto L_1d07fc;
    case 0x1d0840u: goto L_1d0840;
    case 0x1d0868u: goto L_1d0868;
    case 0x1d086cu: goto L_1d086c;
    case 0x1d089cu: goto L_1d089c;
    case 0x1d08a0u: goto L_1d08a0;
    case 0x1d08a4u: goto L_1d08a4;
    case 0x1d08b4u: goto L_1d08b4;
    case 0x1d0928u: goto L_1d0928;
    case 0x1d094cu: goto L_1d094c;
    case 0x1d0950u: goto L_1d0950;
    case 0x1d0954u: goto L_1d0954;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(16) = 0x550000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffff880u);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    BZ_D(17) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(27));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(2) + 0xffffb898u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(17) + 0xffffb89cu)); if (call.callGuest(8, 0x21d0b8u, 0x1d0594u)) return;
L_1d0594:;
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7bcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7c0u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd05cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u)));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1d05b0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d05b0:;
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_1d060c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(24) = BZ_F(0); if (c) { goto L_1d0600; } }
    BZ_F(22) = BZ_F(1); goto L_1d063c;
L_1d0600:;
    BZ_F(24) = BZ_F(1);
    BZ_F(22) = BZ_F(0); goto L_1d063c;
L_1d060c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1d0950; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1d0954; } }
L_1d063c:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = BZ_F(6) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); goto L_1d06d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(6));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(2), BZ_F(6));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1d06a8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(24) = BZ_F(0); goto L_1d0690; } }
L_1d0690:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(22) = BZ_F(1); goto L_1d06f8; } }
     goto L_1d06f8;
L_1d06a8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(24) = BZ_F(1); goto L_1d06b8; } }
L_1d06b8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(22) = BZ_F(0); goto L_1d06f8; } }
     goto L_1d06f8;
L_1d06d0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1d0950; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1d0954; } }
L_1d06f8:;
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(24) = BZ_F(20); goto L_1d0710; } }
L_1d0710:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(22) = BZ_F(0); goto L_1d072c; } }
L_1d072c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(24)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1d0950; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1d0950; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(24)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1d0950; } }
    BZ_F(2) = BZ_F(3) & 0x7FFFFFFFu;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(17) + 0xffffb89cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(26) = BZ_F(20); if (c) { goto L_1d07cc; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(26) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1d0790u)) return; // floorf
L_1d0790:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(23) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(23)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(23) = bozo::fsub(ctx, BZ_F(23), BZ_F(26)); goto L_1d07c8; } }
L_1d07c8:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
L_1d07cc:;
    BZ_F(0) = BZ_F(6) & 0x7FFFFFFFu;
    BZ_F(25) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(27), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0xffffb89cu)); if (c) { goto L_1d0840; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1d07fcu)) return; // floorf
L_1d07fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(5) = BZ_F(25);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u)));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = BZ_F(6) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(21) = bozo::fdiv(ctx, BZ_F(0), BZ_F(6));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(25) = bozo::fdiv(ctx, BZ_F(4), BZ_F(1)); if (c) { goto L_1d0840; } }
    BZ_F(21) = bozo::fsub(ctx, BZ_F(21), BZ_F(25));
L_1d0840:;
    BZ_F(20) = BZ_F(24);
    BZ_F(4) = BZ_F(20);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d094c; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); goto L_1d086c;
L_1d0868:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
L_1d086c:;
    BZ_F(3) = bozo::fadd(ctx, BZ_F(23), BZ_F(26));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(21), BZ_F(25));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_F(20) = BZ_F(3); if (c) { goto L_1d08a0; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = BZ_F(2); if (c) { goto L_1d089c; } }
    BZ_F(21) = BZ_F(20); goto L_1d08a4;
L_1d089c:;
    BZ_F(21) = BZ_F(20);
L_1d08a0:;
    BZ_F(23) = BZ_F(20);
L_1d08a4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(22); goto L_1d08b4; } }
L_1d08b4:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(4), BZ_F(6));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(20), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(20), BZ_F(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(20), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(6));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1d0988u, 0x1d0928u)) return; // hdColGrid__FP8_fvectorT0
L_1d0928:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1d094c; } }
    BZ_D(2) = BZ_SD(18) < 1001ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(4) = BZ_F(20); if (c) { goto L_1d094c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u))); if (c) { if (call.checkpoint(32, 0x1d0868u)) return; goto L_1d0868; } }
L_1d094c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1d0950:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1d0954:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1d0538, 0x1d0594u, 0x1d05b0u, 0x1d0600u, 0x1d060cu, 0x1d063cu, 0x1d0690u, 0x1d06a8u, 0x1d06b8u, 0x1d06d0u, 0x1d06f8u, 0x1d0710u, 0x1d072cu, 0x1d0790u, 0x1d07c8u, 0x1d07ccu, 0x1d07fcu, 0x1d0840u, 0x1d0868u, 0x1d086cu, 0x1d089cu, 0x1d08a0u, 0x1d08a4u, 0x1d08b4u, 0x1d0928u, 0x1d094cu, 0x1d0950u, 0x1d0954u);

TMB_WAITS(0x1d0538);
// hdColGrid__FP8_fvectorT0
TMB_ROUTINE(0x1d0988, "hdColGrid__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d0a4cu: goto L_1d0a4c;
    case 0x1d0a58u: goto L_1d0a58;
    case 0x1d0a78u: goto L_1d0a78;
    case 0x1d0ad0u: goto L_1d0ad0;
    case 0x1d0b28u: goto L_1d0b28;
    case 0x1d0b38u: goto L_1d0b38;
    case 0x1d0b44u: goto L_1d0b44;
    case 0x1d0b68u: goto L_1d0b68;
    case 0x1d0ba0u: goto L_1d0ba0;
    case 0x1d0bccu: goto L_1d0bcc;
    case 0x1d0bd0u: goto L_1d0bd0;
    case 0x1d0c1cu: goto L_1d0c1c;
    case 0x1d0c40u: goto L_1d0c40;
    case 0x1d0c54u: goto L_1d0c54;
    case 0x1d0c70u: goto L_1d0c70;
    case 0x1d0c78u: goto L_1d0c78;
    case 0x1d0cc4u: goto L_1d0cc4;
    case 0x1d0cfcu: goto L_1d0cfc;
    case 0x1d0d20u: goto L_1d0d20;
    case 0x1d0d34u: goto L_1d0d34;
    case 0x1d0d3cu: goto L_1d0d3c;
    case 0x1d0d4cu: goto L_1d0d4c;
    case 0x1d0dd0u: goto L_1d0dd0;
    case 0x1d0de0u: goto L_1d0de0;
    case 0x1d0decu: goto L_1d0dec;
    case 0x1d0dfcu: goto L_1d0dfc;
    case 0x1d0e30u: goto L_1d0e30;
    case 0x1d0e80u: goto L_1d0e80;
    case 0x1d0ec0u: goto L_1d0ec0;
    case 0x1d0ed8u: goto L_1d0ed8;
    case 0x1d0f24u: goto L_1d0f24;
    case 0x1d0f5cu: goto L_1d0f5c;
    case 0x1d0f94u: goto L_1d0f94;
    case 0x1d0fe0u: goto L_1d0fe0;
    case 0x1d1018u: goto L_1d1018;
    case 0x1d1054u: goto L_1d1054;
    case 0x1d1068u: goto L_1d1068;
    case 0x1d107cu: goto L_1d107c;
    case 0x1d1094u: goto L_1d1094;
    case 0x1d10a0u: goto L_1d10a0;
    case 0x1d10a8u: goto L_1d10a8;
    case 0x1d10acu: goto L_1d10ac;
    case 0x1d10b0u: goto L_1d10b0;
    case 0x1d10c8u: goto L_1d10c8;
    case 0x1d1158u: goto L_1d1158;
    case 0x1d116cu: goto L_1d116c;
    case 0x1d1178u: goto L_1d1178;
    case 0x1d117cu: goto L_1d117c;
    case 0x1d118cu: goto L_1d118c;
    case 0x1d119cu: goto L_1d119c;
    case 0x1d11a0u: goto L_1d11a0;
    case 0x1d11b8u: goto L_1d11b8;
    case 0x1d1220u: goto L_1d1220;
    case 0x1d1230u: goto L_1d1230;
    case 0x1d1244u: goto L_1d1244;
    case 0x1d1260u: goto L_1d1260;
    case 0x1d12b8u: goto L_1d12b8;
    case 0x1d12c8u: goto L_1d12c8;
    case 0x1d12d8u: goto L_1d12d8;
    case 0x1d12e8u: goto L_1d12e8;
    case 0x1d12f8u: goto L_1d12f8;
    case 0x1d1354u: goto L_1d1354;
    case 0x1d1360u: goto L_1d1360;
    case 0x1d1364u: goto L_1d1364;
    case 0x1d1380u: goto L_1d1380;
    case 0x1d1384u: goto L_1d1384;
    case 0x1d1388u: goto L_1d1388;
    case 0x1d13b8u: goto L_1d13b8;
    case 0x1d13fcu: goto L_1d13fc;
    case 0x1d1400u: goto L_1d1400;
    case 0x1d1408u: goto L_1d1408;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1d1408; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1d1408; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1d1408; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); goto L_1d0a4c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1d1408;
L_1d0a4c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1d0a58u)) return; // floorf
L_1d0a58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1d0a78u)) return; // floorf
L_1d0a78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd064u), BZ_W(4));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd068u), BZ_W(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = bozo::sx32(BZ_W(2) << 2); if (c) { goto L_1d118c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(23) = 0x550000ull; if (c) { goto L_1d119c; } }
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x1e40u);
L_1d0ad0:;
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffd074u), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd070u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(3) = 0x550000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x1e80u);
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(30) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1d0b28u)) return; // mathfUnitMatrix__FPA3_f
L_1d0b28:;
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d0b38u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d0b38:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1d0b44u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d0b44:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd080u), BZ_W(2));
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_1d10c8; } }
L_1d0b68:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1d10a8; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2890u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1d0ba0u: goto L_1d0ba0; case 0x1d10a8u: goto L_1d10a8; case 0x1d0c78u: goto L_1d0c78; case 0x1d0d4cu: goto L_1d0d4c; case 0x1d0ed8u: goto L_1d0ed8; case 0x1d1094u: goto L_1d1094; case 0x1d1054u: goto L_1d1054; case 0x1d107cu: goto L_1d107c; case 0x1d0f94u: goto L_1d0f94; default: break; } call.jumpGuest(target); return; }
L_1d0ba0:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(7) + 0xau));
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d0bcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd084u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x100ull; if (c) { goto L_1d0bd0; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d0bd0; } }
L_1d0bcc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1d0bd0:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1d0c70; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d0c1c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1d0c1c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d0c54; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
L_1d0c40:;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d0c54:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(7) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_1d10a0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1d10a8;
L_1d0c70:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d10a8;
L_1d0c78:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d0cc4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1d0cc4:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d0cfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d0cfc:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { goto L_1d0d3c; } }
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x1e40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x1daf28u, 0x1d0d20u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d0d20:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d0d34u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d0d34:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); goto L_1d10ac;
L_1d0d3c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1d10a8;
L_1d0d4c:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(23) + 0x1e40u));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(19) = bozo::sx32(BZ_W(23) + 0x1e40u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x10u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(19) + 0x14u));
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x10u);
    st<uint32_t>(call, (BZ_W(23) + 0x1e40u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x48u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x14u), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x48u));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(6), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_F(6)); if (call.callGuest(8, 0x1daf88u, 0x1d0dd0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d0dd0:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d0de0u)) return;
L_1d0de0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d0decu)) return; // mathfCopyVector__FP8_fvectorT0
L_1d0dec:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d0dfcu)) return;
L_1d0dfc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd074u)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x550000ull; if (c) { goto L_1d0e30; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1e80u);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffc0u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd074u), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1d0e30u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d0e30:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(18));
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d0e80; } }
    BZ_D(2) = BZ_D(3) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(3));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(18));
L_1d0e80:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u)); goto L_1d0ec0; } }
    BZ_D(2) = BZ_D(3) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
L_1d0ec0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_1d10a0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1d10a8;
L_1d0ed8:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d0f24; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1d0f24:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d0f5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d0f5c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = BZ_D(6) + BZ_D(0); if (c) { goto L_1d10b0; } }
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d10a8;
L_1d0f94:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d0fe0; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1d0fe0:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { goto L_1d1018; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d1018:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(3) = BZ_D(6) + BZ_D(0); if (c) { goto L_1d10b0; } }
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d10a8;
L_1d1054:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5)); if (call.callGuest(8, 0x1d2178u, 0x1d1068u)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1d1068:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); if (c) { goto L_1d10a8; } }
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1d10a8;
L_1d107c:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x1e40u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(3)); goto L_1d10ac;
L_1d1094:;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d10a8;
L_1d10a0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); goto L_1d10ac;
L_1d10a8:;
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u);
L_1d10ac:;
    BZ_D(3) = BZ_D(6) + BZ_D(0);
L_1d10b0:;
    BZ_D(20) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(20) << 2); if (c) { if (call.checkpoint(32, 0x1d0b68u)) return; goto L_1d0b68; } }
L_1d10c8:;
    { const bool c = BZ_D(30) != BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_1d117c; } }
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x1e40u);
    BZ_D(7) = 0x550000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xfffff8c0u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(7) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(5) = BZ_D(5) & 0x7ffull;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = 0xfffffffff8000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(4) = BZ_D(4) | BZ_D(5);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(7) + 0x28u), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd074u)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd070u), BZ_W(0)); if (call.callGuest(8, 0x1d1bc0u, 0x1d1158u)) return; // hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
L_1d1158:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd080u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1d116cu)) return;
L_1d116c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1d1440u, 0x1d1178u)) return; // hdTraverse__FPP9_hierhead
L_1d1178:;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_1d117c:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(23) + 0x1e40u); if (c) { if (call.checkpoint(32, 0x1d0ad0u)) return; goto L_1d0ad0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd078u))); goto L_1d11a0;
L_1d118c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2860u); if (call.callGuest(8, 0x21d1c8u, 0x1d119cu)) return;
L_1d119c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd078u)));
L_1d11a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1d13fc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(20) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x1d11b8u)) return;
L_1d11b8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(2) = 0x550000ull;
    BZ_D(22) = bozo::sx32(BZ_W(2) + 0x1e40u);
    BZ_D(3) = 0x550000ull;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(23) = bozo::sx32(BZ_W(3) + 0xfffff8c0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb88c)));
    BZ_D(30) = bozo::sx32(BZ_W(22) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(7) + 0x20u));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x28u));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(7) + 0x30u));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x38u));
    st<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb88c), BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(2));
L_1d1220:;
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u))); if (c) { goto L_1d1230; } }
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::g_largeCsList))); goto L_1d1244;
L_1d1230:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
L_1d1244:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_1d1380; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(20) = BZ_D(18) + BZ_D(0); if (c) { goto L_1d1384; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0xcu));
L_1d1260:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); goto L_1d1364; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); goto L_1d1364; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd07cu))); if (c) { goto L_1d1360; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb88c))); if (c) { goto L_1d1360; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x98u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(17) = bozo::sx32(BZ_W(19) + 0x20u); if (c) { goto L_1d1360; } }
    BZ_D(2) = 0x550000ull;
    st<uint32_t>(call, (BZ_W(19) + 0x98u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1e80u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x1daff8u, 0x1d12b8u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d12b8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd064u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d12c8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d12c8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d12d8u)) return;
L_1d12d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd068u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d12e8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d12e8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d12f8u)) return;
L_1d12f8:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(23) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = BZ_D(4) << 17;
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd074u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd070u), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(23) + 0x28u), BZ_D(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(7) = BZ_D(30) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d1bc0u, 0x1d1354u)) return; // hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
L_1d1354:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd080u), BZ_W(0)); if (call.callGuest(8, 0x1d1440u, 0x1d1360u)) return; // hdTraverse__FPP9_hierhead
L_1d1360:;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
L_1d1364:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(20) = BZ_D(18) + BZ_D(0); if (c) { goto L_1d1384; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0xcu)); if (call.checkpoint(32, 0x1d1260u)) return; goto L_1d1260; } }
    BZ_D(2) = BZ_SD(20) < 2ll ? 1u : 0u; goto L_1d1388;
L_1d1380:;
    BZ_D(20) = BZ_D(18) + BZ_D(0);
L_1d1384:;
    BZ_D(2) = BZ_SD(20) < 2ll ? 1u : 0u;
L_1d1388:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u)))); if (c) { if (call.checkpoint(32, 0x1d1220u)) return; goto L_1d1220; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu))); if (c) { goto L_1d13fc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x34u)); if (c) { goto L_1d13b8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u; if (c) { goto L_1d1408; } }
L_1d13b8:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, BZ_W(7), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(7) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(7) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(7) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(7) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(7) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint64_t>(call, (BZ_W(7) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x48u));
    st<uint64_t>(call, (BZ_W(7) + 0x38u), BZ_D(3)); goto L_1d1400;
L_1d13fc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
L_1d1400:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x30u))));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_1d1408:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1d0988, 0x1d0a4cu, 0x1d0a58u, 0x1d0a78u, 0x1d0ad0u, 0x1d0b28u, 0x1d0b38u, 0x1d0b44u, 0x1d0b68u, 0x1d0ba0u, 0x1d0bccu, 0x1d0bd0u, 0x1d0c1cu, 0x1d0c40u, 0x1d0c54u, 0x1d0c70u, 0x1d0c78u, 0x1d0cc4u, 0x1d0cfcu, 0x1d0d20u, 0x1d0d34u, 0x1d0d3cu, 0x1d0d4cu, 0x1d0dd0u, 0x1d0de0u, 0x1d0decu, 0x1d0dfcu, 0x1d0e30u, 0x1d0e80u, 0x1d0ec0u, 0x1d0ed8u, 0x1d0f24u, 0x1d0f5cu, 0x1d0f94u, 0x1d0fe0u, 0x1d1018u, 0x1d1054u, 0x1d1068u, 0x1d107cu, 0x1d1094u, 0x1d10a0u, 0x1d10a8u, 0x1d10acu, 0x1d10b0u, 0x1d10c8u, 0x1d1158u, 0x1d116cu, 0x1d1178u, 0x1d117cu, 0x1d118cu, 0x1d119cu, 0x1d11a0u, 0x1d11b8u, 0x1d1220u, 0x1d1230u, 0x1d1244u, 0x1d1260u, 0x1d12b8u, 0x1d12c8u, 0x1d12d8u, 0x1d12e8u, 0x1d12f8u, 0x1d1354u, 0x1d1360u, 0x1d1364u, 0x1d1380u, 0x1d1384u, 0x1d1388u, 0x1d13b8u, 0x1d13fcu, 0x1d1400u, 0x1d1408u);

TMB_WAITS(0x1d0988);
// hdTraverse__FPP9_hierhead
TMB_ROUTINE(0x1d1440, "hdTraverse__FPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d1470u: goto L_1d1470;
    case 0x1d1474u: goto L_1d1474;
    case 0x1d14a4u: goto L_1d14a4;
    case 0x1d14d4u: goto L_1d14d4;
    case 0x1d14d8u: goto L_1d14d8;
    case 0x1d1534u: goto L_1d1534;
    case 0x1d156cu: goto L_1d156c;
    case 0x1d1588u: goto L_1d1588;
    case 0x1d15ccu: goto L_1d15cc;
    case 0x1d1604u: goto L_1d1604;
    case 0x1d1610u: goto L_1d1610;
    case 0x1d162cu: goto L_1d162c;
    case 0x1d163cu: goto L_1d163c;
    case 0x1d168cu: goto L_1d168c;
    case 0x1d16c0u: goto L_1d16c0;
    case 0x1d16dcu: goto L_1d16dc;
    case 0x1d16e4u: goto L_1d16e4;
    case 0x1d175cu: goto L_1d175c;
    case 0x1d176cu: goto L_1d176c;
    case 0x1d1778u: goto L_1d1778;
    case 0x1d1788u: goto L_1d1788;
    case 0x1d17c0u: goto L_1d17c0;
    case 0x1d1824u: goto L_1d1824;
    case 0x1d1860u: goto L_1d1860;
    case 0x1d1874u: goto L_1d1874;
    case 0x1d1884u: goto L_1d1884;
    case 0x1d188cu: goto L_1d188c;
    case 0x1d18d0u: goto L_1d18d0;
    case 0x1d1908u: goto L_1d1908;
    case 0x1d1920u: goto L_1d1920;
    case 0x1d1964u: goto L_1d1964;
    case 0x1d199cu: goto L_1d199c;
    case 0x1d19b8u: goto L_1d19b8;
    case 0x1d19fcu: goto L_1d19fc;
    case 0x1d1a34u: goto L_1d1a34;
    case 0x1d1a5cu: goto L_1d1a5c;
    case 0x1d1a64u: goto L_1d1a64;
    case 0x1d1a6cu: goto L_1d1a6c;
    case 0x1d1a74u: goto L_1d1a74;
    case 0x1d1a80u: goto L_1d1a80;
    case 0x1d1a90u: goto L_1d1a90;
    case 0x1d1a98u: goto L_1d1a98;
    case 0x1d1b0cu: goto L_1d1b0c;
    case 0x1d1b1cu: goto L_1d1b1c;
    case 0x1d1b60u: goto L_1d1b60;
    case 0x1d1b84u: goto L_1d1b84;
    case 0x1d1b88u: goto L_1d1b88;
    case 0x1d1b90u: goto L_1d1b90;
    case 0x1d1b98u: goto L_1d1b98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(21) = 0x550000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); goto L_1d1b84;
L_1d1470:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1d1474:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    BZ_D(3) = BZ_D(4) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = BZ_D(19) + BZ_D(0); if (c) { goto L_1d1b84; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2910u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1d1b84u: goto L_1d1b84; case 0x1d14a4u: goto L_1d14a4; case 0x1d1588u: goto L_1d1588; case 0x1d1610u: goto L_1d1610; case 0x1d16e4u: goto L_1d16e4; case 0x1d188cu: goto L_1d188c; case 0x1d19b8u: goto L_1d19b8; case 0x1d1a64u: goto L_1d1a64; case 0x1d1a74u: goto L_1d1a74; case 0x1d1a90u: goto L_1d1a90; case 0x1d1b60u: goto L_1d1b60; case 0x1d1920u: goto L_1d1920; default: break; } call.jumpGuest(target); return; }
L_1d14a4:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1b88; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(19) + 0xau));
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d14d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd084u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x100ull; if (c) { goto L_1d14d8; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d14d8; } }
L_1d14d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1d14d8:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1b88; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x8u));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20u)));
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = BZ_D(6) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (c) { goto L_1d1534; } }
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u);
    BZ_D(3) = bozo::sx32(BZ_W(6) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_1d1534:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d156c; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d156c:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { if (call.checkpoint(32, 0x1d1470u)) return; goto L_1d1470; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x24u);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u))); goto L_1d1874;
L_1d1588:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d15cc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1d15cc:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1604; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d1604:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (call.checkpoint(32, 0x1d1470u)) return; goto L_1d1470;
L_1d1610:;
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0x1e40u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1d162cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d162c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d163cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d163c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3)); if (c) { goto L_1d168c; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(5) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_1d168c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) >> 7); if (c) { goto L_1d16c0; } }
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = 0xfffffffff8000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(4));
L_1d16c0:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1d1470u)) return; goto L_1d1470; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x20u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1d1bc0u, 0x1d16dcu)) return; // hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
L_1d16dc:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1d1474u)) return; goto L_1d1474;
L_1d16e4:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0x1e40u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x1e40u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(21) + 0x1e40u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(5)); if (call.callGuest(8, 0x1daf88u, 0x1d175cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1d175c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d176cu)) return;
L_1d176c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d1778u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d1778:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d1788u)) return;
L_1d1788:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd074u)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1d17c0; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = 0x550000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1e80u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd074u), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1d17c0u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d17c0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd074u));
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x8u));
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x50u)));
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = ld<uint64_t>(call, BZ_W(19));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5)); if (c) { goto L_1d1824; } }
    BZ_D(2) = BZ_D(3) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(19));
L_1d1824:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d1860; } }
    BZ_D(2) = BZ_D(3) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = 0xfffffffff8000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(4));
L_1d1860:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1d1470u)) return; goto L_1d1470; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd074u)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x54u);
L_1d1874:;
    BZ_D(7) = 0x550000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1e50u);
     if (call.callGuest(8, 0x1d1bc0u, 0x1d1884u)) return; // hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
L_1d1884:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1d1474u)) return; goto L_1d1474;
L_1d188c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d18d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_1d18d0:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1908; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d1908:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3)); if (call.checkpoint(32, 0x1d1470u)) return; goto L_1d1470;
L_1d1920:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1964; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_1d1964:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d199c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d199c:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4)); if (call.checkpoint(32, 0x1d1470u)) return; goto L_1d1470;
L_1d19b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d19fc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_1d19fc:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1a34; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1d1a34:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x1e40u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d1bc0u, 0x1d1a5cu)) return; // hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
L_1d1a5c:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1d1474u)) return; goto L_1d1474;
L_1d1a64:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d1ee8u, 0x1d1a6cu)) return; // hdColNode__FP20_hiercollisionvolume
L_1d1a6c:;
     goto L_1d1a98;
L_1d1a74:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1d2178u, 0x1d1a80u)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1d1a80:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1d1474u)) return; goto L_1d1474; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1e40u); goto L_1d1b88;
L_1d1a90:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d2560u, 0x1d1a98u)) return; // hdBspNode__FP12_hierbspnode
L_1d1a98:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x550000ull; if (c) { goto L_1d1b84; } }
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xfffff880u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu))); if (c) { goto L_1d1b1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::losFirstHit))); if (c) { goto L_1d1b0c; } }
    BZ_D(2) = ld<uint64_t>(call, BZ_W(4));
    st<uint64_t>(call, (BZ_W(3) + 0xfffff880u), BZ_D(2));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::losFirstHit)));
L_1d1b0c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1b98; } }
     goto L_1d1b88;
L_1d1b1c:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(4));
    st<uint64_t>(call, (BZ_W(3) + 0xfffff880u), BZ_D(2));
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
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3)); goto L_1d1b84;
L_1d1b60:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + 0x1e40u); if (c) { goto L_1d1b84; } }
    BZ_D(9) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x2cu);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1d1bc0u, 0x1d1b84u)) return; // hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
L_1d1b84:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1e40u);
L_1d1b88:;
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1d1c98u, 0x1d1b90u)) return; // hdPop__FP8_hdstackPP9_hierhead
L_1d1b90:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1d1474u)) return; goto L_1d1474; } }
L_1d1b98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1d1440, 0x1d1470u, 0x1d1474u, 0x1d14a4u, 0x1d14d4u, 0x1d14d8u, 0x1d1534u, 0x1d156cu, 0x1d1588u, 0x1d15ccu, 0x1d1604u, 0x1d1610u, 0x1d162cu, 0x1d163cu, 0x1d168cu, 0x1d16c0u, 0x1d16dcu, 0x1d16e4u, 0x1d175cu, 0x1d176cu, 0x1d1778u, 0x1d1788u, 0x1d17c0u, 0x1d1824u, 0x1d1860u, 0x1d1874u, 0x1d1884u, 0x1d188cu, 0x1d18d0u, 0x1d1908u, 0x1d1920u, 0x1d1964u, 0x1d199cu, 0x1d19b8u, 0x1d19fcu, 0x1d1a34u, 0x1d1a5cu, 0x1d1a64u, 0x1d1a6cu, 0x1d1a74u, 0x1d1a80u, 0x1d1a90u, 0x1d1a98u, 0x1d1b0cu, 0x1d1b1cu, 0x1d1b60u, 0x1d1b84u, 0x1d1b88u, 0x1d1b90u, 0x1d1b98u);

TMB_WAITS(0x1d1440);
// hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
TMB_ROUTINE(0x1d1bc0, "hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d1c04u: goto L_1d1c04;
    case 0x1d1c10u: goto L_1d1c10;
    case 0x1d1c70u: goto L_1d1c70;
    case 0x1d1c84u: goto L_1d1c84;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd070u)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x550000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff8c0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(4));
    st<uint16_t>(call, (BZ_W(17) + 0x28u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_W(8));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(9)); if (call.callGuest(8, 0x1daf88u, 0x1d1c04u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d1c04:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1d1c10u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d1c10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x550000ull; if (c) { goto L_1d1c70; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x1e68u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) & 0x3fffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(17) + 0x28u), BZ_D(3));
L_1d1c70:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd070u)));
    BZ_D(2) = BZ_SD(3) < 150ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1d1c84; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffd070u), BZ_W(2));
L_1d1c84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1d1bc0, 0x1d1c04u, 0x1d1c10u, 0x1d1c70u, 0x1d1c84u);

// hdPop__FP8_hdstackPP9_hierhead
TMB_ROUTINE(0x1d1c98, "hdPop__FP8_hdstackPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d1ce0u: goto L_1d1ce0;
    case 0x1d1cecu: goto L_1d1cec;
    case 0x1d1d78u: goto L_1d1d78;
    case 0x1d1d8cu: goto L_1d1d8c;
    case 0x1d1d90u: goto L_1d1d90;
    case 0x1d1d94u: goto L_1d1d94;
    default: break;
    }
    BZ_D(2) = 0x550000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd070u)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff8c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 6);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_SD(6) <= 0; BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d1d8c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(7), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x1d1ce0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d1ce0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1d1cecu)) return; // mathfCopyVector__FP8_fvectorT0
L_1d1cec:;
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(17) + 0x28u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(17) + 0x28u), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(17) + 0x28u), static_cast<uint16_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(4));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2)); if (c) { goto L_1d1d78; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd070u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_1d1d90;
L_1d1d78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd070u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(2)); goto L_1d1d94;
L_1d1d8c:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1d1d90:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd070u), BZ_W(6));
L_1d1d94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1d1c98, 0x1d1ce0u, 0x1d1cecu, 0x1d1d78u, 0x1d1d8cu, 0x1d1d90u, 0x1d1d94u);

// hdSphereTest__FP8_fvectorfT0T0
TMB_ROUTINE(0x1d1db0, "hdSphereTest__FP8_fvectorfT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d1df8u: goto L_1d1df8;
    case 0x1d1e04u: goto L_1d1e04;
    case 0x1d1e2cu: goto L_1d1e2c;
    case 0x1d1e38u: goto L_1d1e38;
    case 0x1d1e44u: goto L_1d1e44;
    case 0x1d1e84u: goto L_1d1e84;
    case 0x1d1e90u: goto L_1d1e90;
    case 0x1d1eacu: goto L_1d1eac;
    case 0x1d1ec0u: goto L_1d1ec0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(22));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d1df8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d1df8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d1e04u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d1e04:;
    BZ_F(21) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d1ec0; } }
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(22) = BZ_W(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d1e2cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d1e2c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1d1e38u)) return; // mathfNormalize__FP8_fvectorT0
L_1d1e38:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d1e44u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d1e44:;
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d1ec0; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1d1ec0; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d1e84u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d1e84:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d1e90u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d1e90:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d1ec0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d1eacu)) return; // mathfDotProduct__FP8_fvectorT0
L_1d1eac:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d1ec0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1d1ec0:;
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
TMB_RESUMES(0x1d1db0, 0x1d1df8u, 0x1d1e04u, 0x1d1e2cu, 0x1d1e38u, 0x1d1e44u, 0x1d1e84u, 0x1d1e90u, 0x1d1eacu, 0x1d1ec0u);

TMB_WAITS(0x1d1db0);
// hdColNode__FP20_hiercollisionvolume
TMB_ROUTINE(0x1d1ee8, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d1f4cu: goto L_1d1f4c;
    case 0x1d1f6cu: goto L_1d1f6c;
    case 0x1d1f78u: goto L_1d1f78;
    case 0x1d1f84u: goto L_1d1f84;
    case 0x1d1f94u: goto L_1d1f94;
    case 0x1d1fb0u: goto L_1d1fb0;
    case 0x1d1fbcu: goto L_1d1fbc;
    case 0x1d1fd0u: goto L_1d1fd0;
    case 0x1d1ff4u: goto L_1d1ff4;
    case 0x1d2034u: goto L_1d2034;
    case 0x1d207cu: goto L_1d207c;
    case 0x1d2094u: goto L_1d2094;
    case 0x1d2104u: goto L_1d2104;
    case 0x1d2108u: goto L_1d2108;
    case 0x1d2118u: goto L_1d2118;
    case 0x1d2130u: goto L_1d2130;
    case 0x1d2138u: goto L_1d2138;
    case 0x1d213cu: goto L_1d213c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0x550000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x1e40u);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(23));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_F(23) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xcu)); if (call.callGuest(8, 0x1d1db0u, 0x1d1f4cu)) return; // hdSphereTest__FP8_fvectorfT0T0
L_1d1f4c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = 0x550000ull; if (c) { goto L_1d2138; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0xfffff870u);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d1f6cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d1f6c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1d1f78u)) return; // mathfNormalize__FP8_fvectorT0
L_1d1f78:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d1f84u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d1f84:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d1f94u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d1f94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d2118; } }
    BZ_D(19) = BZ_D(22) + BZ_D(0);
    BZ_F(22) = BZ_F(23);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x30u);
L_1d1fb0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d1fbcu)) return; // mathfDotProduct__FP8_fvectorT0
L_1d1fbc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_F(21) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x1da710u, 0x1d1fd0u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d1fd0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1d1ff4; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(22), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d213c; } }
L_1d1ff4:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d207c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); goto L_1d2108; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1d207c; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d2034u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d2034:;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(19) + 0xfffff870u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(3));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(6)); goto L_1d2104;
L_1d207c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); goto L_1d2108; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d2094u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d2094:;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(21), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(19) + 0xfffff870u));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(20) & 31u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(3));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(5));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(6)); if (c) { goto L_1d2104; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); goto L_1d2108; } }
    BZ_F(23) = BZ_F(21);
    BZ_D(23) = BZ_D(20) + BZ_D(0);
L_1d2104:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
L_1d2108:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { if (call.checkpoint(32, 0x1d1fb0u)) return; goto L_1d1fb0; } }
L_1d2118:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1d26f0u, 0x1d2130u)) return; // hdLosResult__FP20_hiercollisionvolumei
L_1d2130:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d213c;
L_1d2138:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d213c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1d1ee8, 0x1d1f4cu, 0x1d1f6cu, 0x1d1f78u, 0x1d1f84u, 0x1d1f94u, 0x1d1fb0u, 0x1d1fbcu, 0x1d1fd0u, 0x1d1ff4u, 0x1d2034u, 0x1d207cu, 0x1d2094u, 0x1d2104u, 0x1d2108u, 0x1d2118u, 0x1d2130u, 0x1d2138u, 0x1d213cu);

TMB_WAITS(0x1d1ee8);
// hdAnimTransNode__FP14_animtransformPP9_hierhead
TMB_ROUTINE(0x1d2178, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d21c4u: goto L_1d21c4;
    case 0x1d21e4u: goto L_1d21e4;
    case 0x1d21f0u: goto L_1d21f0;
    case 0x1d2248u: goto L_1d2248;
    case 0x1d2270u: goto L_1d2270;
    case 0x1d2298u: goto L_1d2298;
    case 0x1d22c0u: goto L_1d22c0;
    case 0x1d22dcu: goto L_1d22dc;
    case 0x1d22f8u: goto L_1d22f8;
    case 0x1d2304u: goto L_1d2304;
    case 0x1d2334u: goto L_1d2334;
    case 0x1d2344u: goto L_1d2344;
    case 0x1d234cu: goto L_1d234c;
    case 0x1d235cu: goto L_1d235c;
    case 0x1d2368u: goto L_1d2368;
    case 0x1d2370u: goto L_1d2370;
    case 0x1d2388u: goto L_1d2388;
    case 0x1d2398u: goto L_1d2398;
    case 0x1d239cu: goto L_1d239c;
    case 0x1d23acu: goto L_1d23ac;
    case 0x1d23b4u: goto L_1d23b4;
    case 0x1d23bcu: goto L_1d23bc;
    case 0x1d23ccu: goto L_1d23cc;
    case 0x1d23dcu: goto L_1d23dc;
    case 0x1d23e8u: goto L_1d23e8;
    case 0x1d23f8u: goto L_1d23f8;
    case 0x1d2408u: goto L_1d2408;
    case 0x1d2414u: goto L_1d2414;
    case 0x1d2424u: goto L_1d2424;
    case 0x1d245cu: goto L_1d245c;
    case 0x1d2470u: goto L_1d2470;
    case 0x1d24d8u: goto L_1d24d8;
    case 0x1d2514u: goto L_1d2514;
    case 0x1d2530u: goto L_1d2530;
    case 0x1d2538u: goto L_1d2538;
    case 0x1d253cu: goto L_1d253c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(18) = 0x550000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x1e40u);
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
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3); if (call.callGuest(8, 0x1be768u, 0x1d21c4u)) return; // animationCheckDirty__FP17_animCharInstanceP14_animtransform
L_1d21c4:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x10u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1d21e4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
     goto L_1d21f0;
L_1d21e4:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
L_1d21f0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d253c; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1e40u); if (c) { goto L_1d2538; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1d23b4; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d2248; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
L_1d2248:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_1d2270; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
L_1d2270:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (c) { goto L_1d2298; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
L_1d2298:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_1d22c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(0));
L_1d22c0:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d22dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
L_1d22dc:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1d22f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_1d22f8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1db370u, 0x1d2304u)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_1d2304:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_1d2370; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1d234c; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1d2334u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d2334:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1d2344u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d2344:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u); goto L_1d239c;
L_1d234c:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1d235cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d235c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d2368u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d2368:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u); goto L_1d239c;
L_1d2370:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1d2398; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1d2388u)) return; // mathfCopyMatrix__FPA3_fT0
L_1d2388:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1d2398u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1d2398:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u);
L_1d239c:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1d23acu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d23ac:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1e40u); goto L_1d23bc;
L_1d23b4:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1e40u);
L_1d23bc:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1be8c0u, 0x1d23ccu)) return; // animationClearDirty__FP17_animCharInstanceP14_animtransform
L_1d23cc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d23dcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d23dc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d23e8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d23e8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d23f8u)) return;
L_1d23f8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d2408u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d2408:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1d2414u)) return; // mathfCopyVector__FP8_fvectorT0
L_1d2414:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1d2424u)) return;
L_1d2424:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd074u)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1d245c; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = 0x550000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1e80u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd074u), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1d245cu)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1d245c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd080u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd074u)); if (c) { goto L_1d2470; } }
    st<uint16_t>(call, (BZ_W(18) + 0x28u), static_cast<uint16_t>(BZ_W(2))); goto L_1d2530;
L_1d2470:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    BZ_D(3) = BZ_D(0) | 0xfffcull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(28) + 0xffffd074u));
    st<uint16_t>(call, (BZ_W(18) + 0x28u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(3) = BZ_D(4) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1d24d8; } }
    BZ_D(2) = BZ_D(4) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(3));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
L_1d24d8:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d2514; } }
    BZ_D(2) = BZ_D(4) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(3));
L_1d2514:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { goto L_1d2530; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd074u)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1d1bc0u, 0x1d2530u)) return; // hdPush__FPP9_hierheadiP8_fvectorT2UiP17_animCharInstance
L_1d2530:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d253c;
L_1d2538:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d253c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1d2178, 0x1d21c4u, 0x1d21e4u, 0x1d21f0u, 0x1d2248u, 0x1d2270u, 0x1d2298u, 0x1d22c0u, 0x1d22dcu, 0x1d22f8u, 0x1d2304u, 0x1d2334u, 0x1d2344u, 0x1d234cu, 0x1d235cu, 0x1d2368u, 0x1d2370u, 0x1d2388u, 0x1d2398u, 0x1d239cu, 0x1d23acu, 0x1d23b4u, 0x1d23bcu, 0x1d23ccu, 0x1d23dcu, 0x1d23e8u, 0x1d23f8u, 0x1d2408u, 0x1d2414u, 0x1d2424u, 0x1d245cu, 0x1d2470u, 0x1d24d8u, 0x1d2514u, 0x1d2530u, 0x1d2538u, 0x1d253cu);

// hdBspNode__FP12_hierbspnode
TMB_ROUTINE(0x1d2560, "hdBspNode__FP12_hierbspnode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d258cu: goto L_1d258c;
    case 0x1d25a8u: goto L_1d25a8;
    case 0x1d25ecu: goto L_1d25ec;
    case 0x1d2600u: goto L_1d2600;
    case 0x1d261cu: goto L_1d261c;
    case 0x1d262cu: goto L_1d262c;
    case 0x1d263cu: goto L_1d263c;
    case 0x1d2690u: goto L_1d2690;
    case 0x1d26b8u: goto L_1d26b8;
    case 0x1d26c8u: goto L_1d26c8;
    case 0x1d26ccu: goto L_1d26cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16)); if (call.callGuest(8, 0x1eeafcu, 0x1d258cu)) return; // sysZeroQBuf
L_1d258c:;
    BZ_D(2) = 0x550000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu)));
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x1e40u);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x201310u, 0x1d25a8u)) return; // bspVecTest__FP8_hierbspP8_fvectorT1P10_bspresult
L_1d25a8:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x28u)))); if (c) { goto L_1d26c8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu))); if (c) { goto L_1d26c8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x550000ull;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1e80u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1d25ecu)) return;
L_1d25ec:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1d2600u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d2600:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1da298u, 0x1d261cu)) return;
L_1d261c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd064u))); if (call.callGuest(8, 0x1daef0u, 0x1d262cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d262c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u))); if (call.callGuest(8, 0x1daf28u, 0x1d263cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d263c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) >> 18); if (c) { goto L_1d2690; } }
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(2))); goto L_1d26b8;
L_1d2690:;
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(19) + 0x2cu));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
L_1d26b8:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x33u), static_cast<uint8_t>(BZ_W(3))); goto L_1d26cc;
L_1d26c8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d26cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1d2560, 0x1d258cu, 0x1d25a8u, 0x1d25ecu, 0x1d2600u, 0x1d261cu, 0x1d262cu, 0x1d263cu, 0x1d2690u, 0x1d26b8u, 0x1d26c8u, 0x1d26ccu);

// hdLosResult__FP20_hiercollisionvolumei
TMB_ROUTINE(0x1d26f0, "hdLosResult__FP20_hiercollisionvolumei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d2754u: goto L_1d2754;
    case 0x1d2784u: goto L_1d2784;
    case 0x1d2790u: goto L_1d2790;
    case 0x1d27e8u: goto L_1d27e8;
    case 0x1d2804u: goto L_1d2804;
    case 0x1d2814u: goto L_1d2814;
    case 0x1d2824u: goto L_1d2824;
    case 0x1d2878u: goto L_1d2878;
    case 0x1d28a0u: goto L_1d28a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(21) = 0x550000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(22) = bozo::sx32(BZ_W(21) + 0x1e40u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(20) = 0x550000ull;
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0xfffff870u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(23) + 0x7u))));
    BZ_D(2) = BZ_SD(16) < 0ll ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(5);
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(17) = bozo::sx32(BZ_W(23) + BZ_W(17));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d2754u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d2754:;
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(16));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(22) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3cu));
    BZ_D(19) = 0x550000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1e80u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1d2784u)) return;
L_1d2784:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1d2790u)) return; // mathfDotProduct__FP8_fvectorT0
L_1d2790:;
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0xfffff870u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(21) + 0x1e40u));
    BZ_F(20) = BZ_F(20) ^ 0x80000000u;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(20));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1daf28u, 0x1d27e8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d27e8:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(22) + 0x28u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19)); if (call.callGuest(8, 0x1da298u, 0x1d2804u)) return;
L_1d2804:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd064u))); if (call.callGuest(8, 0x1daef0u, 0x1d2814u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1d2814:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd060u))); if (call.callGuest(8, 0x1daf28u, 0x1d2824u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1d2824:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd06cu)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) >> 18); if (c) { goto L_1d2878; } }
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(2))); goto L_1d28a0;
L_1d2878:;
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(22) + 0x2cu));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(22) + 0x28u));
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
L_1d28a0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0x6u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    st<uint8_t>(call, (BZ_W(4) + 0x33u), static_cast<uint8_t>(BZ_W(2)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1d26f0, 0x1d2754u, 0x1d2784u, 0x1d2790u, 0x1d27e8u, 0x1d2804u, 0x1d2814u, 0x1d2824u, 0x1d2878u, 0x1d28a0u);

TMB_WAITS(0x1d26f0);
// hdSetModelMode__FP9_hierhead
TMB_ROUTINE(0x1d28d8, "hdSetModelMode__FP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::worldEpNode), BZ_W(4));
    { st<uint32_t>(call, BZ_GP(sym::hdModelMode), BZ_W(2)); return; }
}

TMB_WAITS(0x1d28d8);
}
