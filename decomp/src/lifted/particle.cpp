// TMB decompilation: particle, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// particleMove__Fv
TMB_ROUTINE(0x1e5158, "particleMove__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e51a4u: goto L_1e51a4;
    case 0x1e51c8u: goto L_1e51c8;
    case 0x1e5214u: goto L_1e5214;
    case 0x1e528cu: goto L_1e528c;
    case 0x1e5294u: goto L_1e5294;
    case 0x1e52c4u: goto L_1e52c4;
    case 0x1e52d4u: goto L_1e52d4;
    case 0x1e52ecu: goto L_1e52ec;
    case 0x1e5314u: goto L_1e5314;
    case 0x1e5350u: goto L_1e5350;
    case 0x1e53ecu: goto L_1e53ec;
    case 0x1e5408u: goto L_1e5408;
    case 0x1e5424u: goto L_1e5424;
    case 0x1e5428u: goto L_1e5428;
    case 0x1e5458u: goto L_1e5458;
    case 0x1e5488u: goto L_1e5488;
    case 0x1e54b0u: goto L_1e54b0;
    case 0x1e54ccu: goto L_1e54cc;
    case 0x1e5528u: goto L_1e5528;
    case 0x1e555cu: goto L_1e555c;
    case 0x1e55d8u: goto L_1e55d8;
    case 0x1e5698u: goto L_1e5698;
    case 0x1e56b4u: goto L_1e56b4;
    case 0x1e56bcu: goto L_1e56bc;
    case 0x1e56c0u: goto L_1e56c0;
    case 0x1e56d8u: goto L_1e56d8;
    case 0x1e5714u: goto L_1e5714;
    case 0x1e572cu: goto L_1e572c;
    case 0x1e5744u: goto L_1e5744;
    case 0x1e575cu: goto L_1e575c;
    case 0x1e5774u: goto L_1e5774;
    case 0x1e578cu: goto L_1e578c;
    case 0x1e57a4u: goto L_1e57a4;
    case 0x1e5810u: goto L_1e5810;
    case 0x1e5820u: goto L_1e5820;
    case 0x1e584cu: goto L_1e584c;
    case 0x1e58a4u: goto L_1e58a4;
    case 0x1e58acu: goto L_1e58ac;
    case 0x1e58b0u: goto L_1e58b0;
    case 0x1e58d8u: goto L_1e58d8;
    case 0x1e58dcu: goto L_1e58dc;
    case 0x1e58e4u: goto L_1e58e4;
    case 0x1e5904u: goto L_1e5904;
    case 0x1e5934u: goto L_1e5934;
    case 0x1e593cu: goto L_1e593c;
    case 0x1e5940u: goto L_1e5940;
    case 0x1e5958u: goto L_1e5958;
    case 0x1e5960u: goto L_1e5960;
    case 0x1e5970u: goto L_1e5970;
    case 0x1e5974u: goto L_1e5974;
    case 0x1e5a00u: goto L_1e5a00;
    case 0x1e5a04u: goto L_1e5a04;
    case 0x1e5a24u: goto L_1e5a24;
    case 0x1e5a6cu: goto L_1e5a6c;
    case 0x1e5a74u: goto L_1e5a74;
    case 0x1e5aa0u: goto L_1e5aa0;
    case 0x1e5aa4u: goto L_1e5aa4;
    case 0x1e5ac8u: goto L_1e5ac8;
    case 0x1e5aecu: goto L_1e5aec;
    case 0x1e5b1cu: goto L_1e5b1c;
    case 0x1e5b38u: goto L_1e5b38;
    case 0x1e5b3cu: goto L_1e5b3c;
    case 0x1e5b68u: goto L_1e5b68;
    case 0x1e5b6cu: goto L_1e5b6c;
    case 0x1e5b70u: goto L_1e5b70;
    case 0x1e5b9cu: goto L_1e5b9c;
    case 0x1e5ba0u: goto L_1e5ba0;
    case 0x1e5bc4u: goto L_1e5bc4;
    case 0x1e5c10u: goto L_1e5c10;
    case 0x1e5c18u: goto L_1e5c18;
    case 0x1e5c40u: goto L_1e5c40;
    case 0x1e5c58u: goto L_1e5c58;
    case 0x1e5c5cu: goto L_1e5c5c;
    case 0x1e5c74u: goto L_1e5c74;
    case 0x1e5c90u: goto L_1e5c90;
    case 0x1e5c94u: goto L_1e5c94;
    case 0x1e5c98u: goto L_1e5c98;
    case 0x1e5ca4u: goto L_1e5ca4;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fxActiveTop)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(22));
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
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(2)); if (call.callGuest(8, 0x1f6a50u, 0x1e51a4u)) return; // timerGetFieldsLastFrame__Fv
L_1e51a4:;
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x2cu));
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); if (c) { goto L_1e5ca4; } }
    BZ_D(4) = 0x680000ull;
L_1e51c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x7f00u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_1e5214; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = 0x740000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2f80u); // fxList
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(2));
L_1e5214:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e40u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff7u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_1e5c94; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2d74u)))); goto L_1e52d4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2e2au))));
    { const bool c = BZ_SD(2) > 0; BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x2e2au)); if (c) { goto L_1e52c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e5c90; } }
    BZ_D(8) = 0x740000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x2f80u); // fxList
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_1e5c90; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(7); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6)); if (c) { goto L_1e528c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(3), BZ_W(5)); goto L_1e5294;
L_1e528c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, BZ_GP(sym::fxActiveTop), BZ_W(3));
L_1e5294:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2f80u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(3) != BZ_D(10); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(9)); if (c) { goto L_1e5c40; } }
    BZ_D(7) = bozo::sx32(BZ_W(8) + 0x4u); goto L_1e5c5c;
L_1e52c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(4));
    st<uint16_t>(call, (BZ_W(17) + 0x2e2au), static_cast<uint16_t>(BZ_W(2))); goto L_1e5c90;
L_1e52d4:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x2d74u)); if (c) { goto L_1e52ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(17) + 0x2d74u), static_cast<uint16_t>(BZ_W(2))); goto L_1e5c90;
L_1e52ec:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2db4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2db0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2db0u), BZ_F(1)); if (c) { goto L_1e5314; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1e4cb8u, 0x1e5314u)) return; // emitterMove__FP13_ParticleType
L_1e5314:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u)));
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x2940u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e60u)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x2b40u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e64u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(2) <= 0; BZ_D(23) = bozo::sx32(BZ_W(17) + 0x2dc0u); if (c) { goto L_1e5904; } }
    BZ_F(24) = BZ_W(0);
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(23) = BZ_W(1);
L_1e5350:;
    BZ_D(3) = ld<uint16_t>(call, BZ_W(30));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2e2au))));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(30)); if (c) { goto L_1e56bc; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(19));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(3) = BZ_D(3) & 0xffffull;
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(23) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = BZ_D(21) + BZ_D(0); if (c) { goto L_1e54b0; } }
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(2) = BZ_D(22) & 0x30ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(4) = ld<uint32_t>(call, BZ_W(19)); if (c) { goto L_1e5408; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3)); goto L_1e5428; } }
    st128(call, (BZ_W(29) + 0x40u), &BZ_Q(6));
    st128(call, (BZ_W(29) + 0x50u), &BZ_Q(7));
    st128(call, (BZ_W(29) + 0x60u), &BZ_Q(8)); if (call.callGuest(8, 0x2142d0u, 0x1e53ecu)) return; // sqrtf
L_1e53ec:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(23) + 0xcu));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(19));
    ld128(call, (BZ_W(29) + 0x60u), &BZ_Q(8));
    ld128(call, (BZ_W(29) + 0x50u), &BZ_Q(7));
    ld128(call, (BZ_W(29) + 0x40u), &BZ_Q(6)); goto L_1e5424;
L_1e5408:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
L_1e5424:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
L_1e5428:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(5), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(1); goto L_1e5458; } }
L_1e5458:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(30));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2cu)));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(19)); if (c) { goto L_1e5488; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(23) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(3), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(1), BZ_F(5));
L_1e5488:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(1)); goto L_1e54cc;
L_1e54b0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0));
L_1e54cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x20u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(19)); if (c) { goto L_1e5528; } }
    BZ_F(2) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(20));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2)); goto L_1e555c;
L_1e5528:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(20));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
L_1e555c:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_W(21) + BZ_W(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(23) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = BZ_D(22) & 0xfull;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (c) { goto L_1e56d8; } }
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(23) + 0x8u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(22) & 0x4ull; if (c) { goto L_1e56d8; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u))); goto L_1e56c0; } }
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(22));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb878u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (c) { goto L_1e56b4; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    st128(call, (BZ_W(29) + 0x40u), &BZ_Q(6));
    st128(call, (BZ_W(29) + 0x50u), &BZ_Q(7));
    st128(call, (BZ_W(29) + 0x60u), &BZ_Q(8)); if (call.callGuest(8, 0x217ae8u, 0x1e55d8u)) return; // __muldi3
L_1e55d8:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(4) = 0x7f0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(5) = 0x3f800000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(23) + 0x24u));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(23) + 0x28u));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    BZ_F(2) = BZ_W(3);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(7));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(23));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_D(3) = BZ_D(22) & 0xcull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(23), BZ_F(7));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(7), BZ_F(23));
    BZ_F(2) = BZ_F(7) ^ 0x80000000u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(5));
    st<uint32_t>(call, BZ_W(18), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(6), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(6));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    ld128(call, (BZ_W(29) + 0x40u), &BZ_Q(6));
    ld128(call, (BZ_W(29) + 0x50u), &BZ_Q(7));
    { const bool c = BZ_D(3) == BZ_D(0); ld128(call, (BZ_W(29) + 0x60u), &BZ_Q(8)); if (c) { goto L_1e5698; } }
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb87cu));
L_1e5698:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(7));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1)); goto L_1e56d8;
L_1e56b4:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0)); goto L_1e56d8;
L_1e56bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u)));
L_1e56c0:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xfffffff0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffeu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x2e70u), BZ_W(2)); goto L_1e58e4;
L_1e56d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(20)); if (c) { goto L_1e5714; } }
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); goto L_1e57a4;
L_1e5714:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(29), BZ_F(1)); goto L_1e572c; } }
L_1e572c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); goto L_1e5744; } }
L_1e5744:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); goto L_1e575c; } }
L_1e575c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); goto L_1e5774; } }
L_1e5774:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); goto L_1e578c; } }
L_1e578c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); goto L_1e57a4; } }
L_1e57a4:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x2e24u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(24)));
    { const bool c = bozo::fcond(ctx); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e40u))); if (c) { goto L_1e5820; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(30)); if (c) { goto L_1e5820; } }
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2e28u))));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(19)); if (c) { goto L_1e5810; } }
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(20));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2e20u));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(1)); goto L_1e58b0;
L_1e5810:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4)); goto L_1e58ac;
L_1e5820:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x2e1cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (c) { goto L_1e58a4; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    st128(call, (BZ_W(29) + 0x40u), &BZ_Q(6));
    st128(call, (BZ_W(29) + 0x50u), &BZ_Q(7));
    st128(call, (BZ_W(29) + 0x60u), &BZ_Q(8)); if (call.callGuest(8, 0x217ae8u, 0x1e584cu)) return; // __muldi3
L_1e584c:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(4) = 0x7f0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(5) = 0x3f800000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2e18u));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(20));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(2));
    BZ_F(1) = BZ_W(3);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(23));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(0));
    ld128(call, (BZ_W(29) + 0x40u), &BZ_Q(6));
    ld128(call, (BZ_W(29) + 0x50u), &BZ_Q(7));
    ld128(call, (BZ_W(29) + 0x60u), &BZ_Q(8)); goto L_1e58b0;
L_1e58a4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(20));
L_1e58ac:;
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(0));
L_1e58b0:;
    BZ_D(2) = BZ_D(16) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, BZ_W(7)); goto L_1e58dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x1cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_F(1)); goto L_1e58d8; } }
L_1e58d8:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(7));
L_1e58dc:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(8));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
L_1e58e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1e5350u)) return; goto L_1e5350; } }
L_1e5904:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1e5970; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1e593c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e3cd0u, 0x1e5934u)) return; // particleSpawnFrom__FP13_ParticleTypeT0P8_fvectorT2
L_1e5934:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2da8u)); goto L_1e5940;
L_1e593c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2da8u));
L_1e5940:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(16) + BZ_D(0); if (c) { goto L_1e5960; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e78u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e3cd0u, 0x1e5958u)) return; // particleSpawnFrom__FP13_ParticleTypeT0P8_fvectorT2
L_1e5958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u))); goto L_1e5974;
L_1e5960:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e4400u, 0x1e5970u)) return; // particleEmit__FP13_ParticleTypeP8_fvectorT1
L_1e5970:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u)));
L_1e5974:;
    { const bool c = BZ_SD(2) <= 0; BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1e5a24; } }
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(5), BZ_F(8));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(7));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(8));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(7));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(6));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(20));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x2c80u), BZ_F(4));
    BZ_F(2) = bozo::fsqrt(ctx, BZ_F(12));
    st<uint32_t>(call, (BZ_W(17) + 0x2c84u), BZ_F(5));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x2c88u), BZ_F(3)); if (c) { goto L_1e5a04; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e5a00u)) return; // sqrtf
L_1e5a00:;
    BZ_F(2) = BZ_F(0);
L_1e5a04:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x1cu));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2c8cu), BZ_F(2));
L_1e5a24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e5cu)));
    BZ_D(2) = 0x3000000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4000000ull; if (c) { goto L_1e5b6c; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2db0u)); goto L_1e5aec; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2db0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2df8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e5a6c; } }
    BZ_D(2) = 0xfffffffffbff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(17) + 0x2e5cu), BZ_W(2));
L_1e5a6c:;
     if (call.callGuest(8, 0x21d228u, 0x1e5a74u)) return;
L_1e5a74:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x2e3cu)); if (c) { goto L_1e5aa0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2df0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2e00u)); goto L_1e5ac8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e00u)); goto L_1e5aa4;
L_1e5aa0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e00u));
L_1e5aa4:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2df4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x2e3cu), BZ_F(0)); if (c) { goto L_1e5b38; } }
    BZ_F(4) = BZ_F(3);
    st<uint32_t>(call, (BZ_W(17) + 0x2e3cu), BZ_F(3)); goto L_1e5b3c;
L_1e5ac8:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e5b3c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(1));
    BZ_F(4) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(17) + 0x2e3cu), BZ_F(0)); goto L_1e5b3c;
L_1e5aec:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2df8u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0)); goto L_1e5b1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e00u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2df0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(4) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(17) + 0x2e3cu), BZ_F(1)); goto L_1e5b3c;
L_1e5b1c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2e04u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2df4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(4) = BZ_F(2);
    st<uint32_t>(call, (BZ_W(17) + 0x2e3cu), BZ_F(2)); goto L_1e5b3c;
L_1e5b38:;
    BZ_F(4) = BZ_F(0);
L_1e5b3c:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u))); goto L_1e5b70; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e6cu)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2e5cu), BZ_W(0)); if (c) { goto L_1e5b6c; } }
     if (call.callGuest(8, 0x1eb130u, 0x1e5b68u)) return; // plightDestroy__FP11_pointlight
L_1e5b68:;
    st<uint32_t>(call, (BZ_W(17) + 0x2e6cu), BZ_W(0));
L_1e5b6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u)));
L_1e5b70:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_1e5c94; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1e5c98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e6cu)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2e5cu), BZ_W(0)); if (c) { goto L_1e5ba0; } }
     if (call.callGuest(8, 0x1eb130u, 0x1e5b9cu)) return; // plightDestroy__FP11_pointlight
L_1e5b9c:;
    st<uint32_t>(call, (BZ_W(17) + 0x2e6cu), BZ_W(0));
L_1e5ba0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e7cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); goto L_1e5bc4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2d70u)));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfff7ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(4) + 0x2d70u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
L_1e5bc4:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) == BZ_D(7); BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e5c90; } }
    BZ_D(8) = 0x740000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x2f80u); // fxList
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_1e5c90; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(7); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6)); if (c) { goto L_1e5c10; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(3), BZ_W(5)); goto L_1e5c18;
L_1e5c10:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, BZ_GP(sym::fxActiveTop), BZ_W(3));
L_1e5c18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2f80u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(3) == BZ_D(10); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(9)); if (c) { goto L_1e5c58; } }
L_1e5c40:;
    BZ_D(7) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(4)); goto L_1e5c5c;
L_1e5c58:;
    BZ_D(7) = bozo::sx32(BZ_W(8) + 0x4u);
L_1e5c5c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fxInactiveTop)));
    { const bool c = BZ_D(3) == BZ_D(10); BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(9)); if (c) { goto L_1e5c74; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
L_1e5c74:;
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(8));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    st<uint32_t>(call, BZ_GP(sym::fxInactiveTop), BZ_W(2));
L_1e5c90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
L_1e5c94:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1e5c98:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = 0x680000ull; if (c) { if (call.checkpoint(32, 0x1e51c8u)) return; goto L_1e51c8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_1e5ca4:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1e5158, 0x1e51a4u, 0x1e51c8u, 0x1e5214u, 0x1e528cu, 0x1e5294u, 0x1e52c4u, 0x1e52d4u, 0x1e52ecu, 0x1e5314u, 0x1e5350u, 0x1e53ecu, 0x1e5408u, 0x1e5424u, 0x1e5428u, 0x1e5458u, 0x1e5488u, 0x1e54b0u, 0x1e54ccu, 0x1e5528u, 0x1e555cu, 0x1e55d8u, 0x1e5698u, 0x1e56b4u, 0x1e56bcu, 0x1e56c0u, 0x1e56d8u, 0x1e5714u, 0x1e572cu, 0x1e5744u, 0x1e575cu, 0x1e5774u, 0x1e578cu, 0x1e57a4u, 0x1e5810u, 0x1e5820u, 0x1e584cu, 0x1e58a4u, 0x1e58acu, 0x1e58b0u, 0x1e58d8u, 0x1e58dcu, 0x1e58e4u, 0x1e5904u, 0x1e5934u, 0x1e593cu, 0x1e5940u, 0x1e5958u, 0x1e5960u, 0x1e5970u, 0x1e5974u, 0x1e5a00u, 0x1e5a04u, 0x1e5a24u, 0x1e5a6cu, 0x1e5a74u, 0x1e5aa0u, 0x1e5aa4u, 0x1e5ac8u, 0x1e5aecu, 0x1e5b1cu, 0x1e5b38u, 0x1e5b3cu, 0x1e5b68u, 0x1e5b6cu, 0x1e5b70u, 0x1e5b9cu, 0x1e5ba0u, 0x1e5bc4u, 0x1e5c10u, 0x1e5c18u, 0x1e5c40u, 0x1e5c58u, 0x1e5c5cu, 0x1e5c74u, 0x1e5c90u, 0x1e5c94u, 0x1e5c98u, 0x1e5ca4u);

TMB_PORT_ORIGINAL(0x1e5158);
TMB_WAITS(0x1e5158);
// particleDraw__Fi
TMB_ROUTINE(0x1e9540, "particleDraw__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e9590u: goto L_1e9590;
    case 0x1e95b8u: goto L_1e95b8;
    case 0x1e95c0u: goto L_1e95c0;
    case 0x1e95d8u: goto L_1e95d8;
    case 0x1e95e8u: goto L_1e95e8;
    case 0x1e966cu: goto L_1e966c;
    case 0x1e9674u: goto L_1e9674;
    case 0x1e96b0u: goto L_1e96b0;
    case 0x1e96b4u: goto L_1e96b4;
    case 0x1e96d0u: goto L_1e96d0;
    case 0x1e9700u: goto L_1e9700;
    case 0x1e9730u: goto L_1e9730;
    case 0x1e9740u: goto L_1e9740;
    case 0x1e9750u: goto L_1e9750;
    case 0x1e9760u: goto L_1e9760;
    case 0x1e9768u: goto L_1e9768;
    case 0x1e9778u: goto L_1e9778;
    case 0x1e9828u: goto L_1e9828;
    case 0x1e9874u: goto L_1e9874;
    case 0x1e987cu: goto L_1e987c;
    case 0x1e98a8u: goto L_1e98a8;
    case 0x1e98acu: goto L_1e98ac;
    case 0x1e98b0u: goto L_1e98b0;
    case 0x1e98d4u: goto L_1e98d4;
    case 0x1e98e0u: goto L_1e98e0;
    case 0x1e9950u: goto L_1e9950;
    case 0x1e9974u: goto L_1e9974;
    case 0x1e997cu: goto L_1e997c;
    case 0x1e9994u: goto L_1e9994;
    case 0x1e99a8u: goto L_1e99a8;
    case 0x1e99b4u: goto L_1e99b4;
    case 0x1e99b8u: goto L_1e99b8;
    case 0x1e99f0u: goto L_1e99f0;
    case 0x1e9a18u: goto L_1e9a18;
    case 0x1e9a20u: goto L_1e9a20;
    case 0x1e9a30u: goto L_1e9a30;
    case 0x1e9a58u: goto L_1e9a58;
    case 0x1e9a94u: goto L_1e9a94;
    case 0x1e9a98u: goto L_1e9a98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffcf0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colorSequenceMap)));
    st<uint64_t>(call, (BZ_W(29) + 0x2d0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x2c0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x2b0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x2a0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x290u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x280u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x270u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x260u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x250u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x240u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x300u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x2f8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x2f0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x2e8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x2e0u), BZ_F(20));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x230u), BZ_W(4)); if (c) { goto L_1e95c0; } }
L_1e9590:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::objsInPacket)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::objsInAlphaPacket)));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1e9590u)) return; goto L_1e9590; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1e95b8u)) return;
L_1e95b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x2d0u)); goto L_1e9a98;
L_1e95c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x220u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x224u); if (call.callGuest(8, 0x1fddd8u, 0x1e95d8u)) return; // viewGetWH__FiPiT1
L_1e95d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x228u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x22cu); if (call.callGuest(8, 0x1fdf88u, 0x1e95e8u)) return; // viewGetFov__FiPfT1
L_1e95e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x224u)));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x228u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(2));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x220u)));
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = BZ_W(4);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x224u), BZ_W(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(22) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(21) = bozo::fmul(ctx, BZ_F(1), BZ_F(20)); if (c) { goto L_1e9674; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e966cu)) return; // sqrtf
L_1e966c:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x228u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x220u)));
L_1e9674:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(4));
    BZ_F(24) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(20)); goto L_1e96b4; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e96b0u)) return; // sqrtf
L_1e96b0:;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
L_1e96b4:;
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fxActiveTop)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3fu);
L_1e96d0:;
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    { const bool c = BZ_SD(19) >= 0;  if (c) { if (call.checkpoint(32, 0x1e96d0u)) return; goto L_1e96d0; } }
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(23) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e98d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u);
L_1e9700:;
    BZ_D(4) = 0x680000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x7f00u); // fx
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e40u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u))); if (c) { goto L_1e9730; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_1e9740; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e98b0;
L_1e9730:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1e98b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
L_1e9740:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u))); if (c) { goto L_1e98ac; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x210u); if (call.callGuest(8, 0x1fd1b0u, 0x1e9750u)) return; // viewGetTrans__Fi
L_1e9750:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2c80u);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e9760u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e9760:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u))); if (call.callGuest(8, 0x1fd190u, 0x1e9768u)) return; // viewGetMat__Fi
L_1e9768:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x200u); if (call.callGuest(8, 0x1da1e8u, 0x1e9778u)) return;
L_1e9778:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x2c8cu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x204u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(5), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_1e98ac; } }
    BZ_F(3) = bozo::fmul(ctx, BZ_F(4), BZ_F(20));
    BZ_F(6) = BZ_F(5) ^ 0x80000000u;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(6), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1e98b0; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x208u)); if (c) { goto L_1e98b0; } }
    BZ_F(3) = bozo::fmul(ctx, BZ_F(4), BZ_F(24));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(22));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e98b0; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(22));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = BZ_D(23) + BZ_D(0); if (c) { goto L_1e98b0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e54u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    { const bool c = BZ_D(23) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x204u), BZ_F(0)); if (c) { goto L_1e9874; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e5cu)));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x1u);
L_1e9828:;
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x204u));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(3)); if (c) { goto L_1e987c; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_F(1));
    { const bool c = BZ_D(19) != BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1e9828u)) return; goto L_1e9828; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x204u)); goto L_1e987c;
L_1e9874:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e5cu)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
L_1e987c:;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(4) = 0x1000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(4) = BZ_D(7) & BZ_D(4);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, BZ_W(5), BZ_W(18)); if (c) { goto L_1e98a8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dfc70u, 0x1e98a8u)) return; // particleAddLensFlareToList__FP13_ParticleTypei
L_1e98a8:;
    BZ_D(23) = BZ_D(16) + BZ_D(0);
L_1e98ac:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1e98b0:;
    { const bool c = BZ_D(18) == BZ_D(4); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e98d4; } }
    BZ_D(2) = 0x740000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2f80u); // fxList
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(18) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { if (call.checkpoint(32, 0x1e9700u)) return; goto L_1e9700; } }
L_1e98d4:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayListTop)));
    { const bool c = BZ_SD(23) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e99f0; } }
L_1e98e0:;
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x7f00u); // fx
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e40u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_1e99b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x2c40u)); goto L_1e9994; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e48u)));
    BZ_D(3) = 0x680000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7280u); // TextureInfo
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(22) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    { const bool c = BZ_SD(22) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e99b4; } }
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x2c40u);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 1);
L_1e9950:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(4));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { goto L_1e997c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e68u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1f91e8u, 0x1e9974u)) return; // texmParticleTexture__FiP6QwDataT1
L_1e9974:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(2));
L_1e997c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 1); if (c) { if (call.checkpoint(32, 0x1e9950u)) return; goto L_1e9950; } }
     goto L_1e99b8;
L_1e9994:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e68u)));
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0xcu); if (call.callGuest(8, 0x1f91e8u, 0x1e99a8u)) return; // texmParticleTexture__FiP6QwDataT1
L_1e99a8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(2)); goto L_1e99b8;
L_1e99b4:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0xcu);
L_1e99b8:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(3) = 0x50000000ull;
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(4) = 0x11000000ull;
    BZ_D(2) = BZ_D(19) & BZ_D(2);
    st<uint32_t>(call, BZ_W(18), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_D(19) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(4));
    BZ_D(2) = BZ_SD(19) < BZ_SD(23) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e98e0u)) return; goto L_1e98e0; } }
L_1e99f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::objsInPacket)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::objsInAlphaPacket)));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1e99f0u)) return; goto L_1e99f0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1e9a18u)) return;
L_1e9a18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u))); if (call.callGuest(8, 0x1dfe00u, 0x1e9a20u)) return;
L_1e9a20:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x230u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(23) + BZ_W(2)); if (call.callGuest(8, 0x1e01c8u, 0x1e9a30u)) return;
L_1e9a30:;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(18) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e9a94; } }
    BZ_D(3) = 0x70000000ull;
    BZ_D(2) = 0x13000000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    st<uint32_t>(call, BZ_W(18), BZ_W(3)); if (call.callGuest(8, 0x223820u, 0x1e9a58u)) return;
L_1e9a58:;
    BZ_D(5) = 0x10000000ull;
    BZ_D(4) = 0x740000ull;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1f00u); // displayList
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(5) | 0x9020ull;
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1e9a74u)) { st<uint32_t>(call, BZ_W(5), BZ_W(0)); }
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = BZ_D(3) | 0x9030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1e9a80u)) { st<uint32_t>(call, BZ_W(3), BZ_W(4)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x9000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1e9a90u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
L_1e9a94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x2d0u));
L_1e9a98:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x2c0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x2b0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x2a0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x290u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x280u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x270u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x260u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x250u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x240u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x300u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x2f8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x2f0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x2e8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x2e0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x310u); return; }
}
TMB_RESUMES(0x1e9540, 0x1e9590u, 0x1e95b8u, 0x1e95c0u, 0x1e95d8u, 0x1e95e8u, 0x1e966cu, 0x1e9674u, 0x1e96b0u, 0x1e96b4u, 0x1e96d0u, 0x1e9700u, 0x1e9730u, 0x1e9740u, 0x1e9750u, 0x1e9760u, 0x1e9768u, 0x1e9778u, 0x1e9828u, 0x1e9874u, 0x1e987cu, 0x1e98a8u, 0x1e98acu, 0x1e98b0u, 0x1e98d4u, 0x1e98e0u, 0x1e9950u, 0x1e9974u, 0x1e997cu, 0x1e9994u, 0x1e99a8u, 0x1e99b4u, 0x1e99b8u, 0x1e99f0u, 0x1e9a18u, 0x1e9a20u, 0x1e9a30u, 0x1e9a58u, 0x1e9a94u, 0x1e9a98u);

TMB_PORT_ORIGINAL(0x1e9540);
TMB_WAITS(0x1e9540);
}
