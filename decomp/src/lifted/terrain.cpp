// TMB decompilation: terrain, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// SignOfFloat__Ff
TMB_ROUTINE(0x1ef3a0, "SignOfFloat__Ff", leaf, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_F(12));
    BZ_D(3) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    { BZ_D(2) = BZ_D(2) & BZ_D(3); return; }
}

// terrainAddTerrainNode__FP12_terrainnode
TMB_ROUTINE(0x1ef3c0, "terrainAddTerrainNode__FP12_terrainnode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ef44cu: goto L_1ef44c;
    case 0x1ef45cu: goto L_1ef45c;
    case 0x1ef484u: goto L_1ef484;
    case 0x1ef494u: goto L_1ef494;
    case 0x1ef4c0u: goto L_1ef4c0;
    case 0x1ef4d4u: goto L_1ef4d4;
    case 0x1ef4fcu: goto L_1ef4fc;
    case 0x1ef510u: goto L_1ef510;
    case 0x1ef530u: goto L_1ef530;
    case 0x1ef544u: goto L_1ef544;
    case 0x1ef554u: goto L_1ef554;
    case 0x1ef568u: goto L_1ef568;
    case 0x1ef578u: goto L_1ef578;
    case 0x1ef5b8u: goto L_1ef5b8;
    case 0x1ef5c8u: goto L_1ef5c8;
    case 0x1ef600u: goto L_1ef600;
    case 0x1ef61cu: goto L_1ef61c;
    case 0x1ef620u: goto L_1ef620;
    case 0x1ef634u: goto L_1ef634;
    case 0x1ef63cu: goto L_1ef63c;
    case 0x1ef650u: goto L_1ef650;
    case 0x1ef654u: goto L_1ef654;
    case 0x1ef68cu: goto L_1ef68c;
    case 0x1ef69cu: goto L_1ef69c;
    case 0x1ef6d4u: goto L_1ef6d4;
    case 0x1ef6e4u: goto L_1ef6e4;
    case 0x1ef740u: goto L_1ef740;
    case 0x1ef744u: goto L_1ef744;
    case 0x1ef764u: goto L_1ef764;
    case 0x1ef768u: goto L_1ef768;
    case 0x1ef78cu: goto L_1ef78c;
    case 0x1ef790u: goto L_1ef790;
    case 0x1ef7b4u: goto L_1ef7b4;
    case 0x1ef7b8u: goto L_1ef7b8;
    case 0x1ef7dcu: goto L_1ef7dc;
    case 0x1ef7e0u: goto L_1ef7e0;
    case 0x1ef804u: goto L_1ef804;
    case 0x1ef808u: goto L_1ef808;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    BZ_D(20) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(23));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(22));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(24));
    st<uint32_t>(call, BZ_GP(sym::numParsedNodes), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x3cu));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(0)); if (call.callGuest(8, 0x1da1e8u, 0x1ef44cu)) return;
L_1ef44c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ef45cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ef45c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x9cu));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1ef484u)) return;
L_1ef484:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ef494u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ef494:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x9eu));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1ef4c0u)) return;
L_1ef4c0:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ef4d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ef4d4:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x9cu));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1ef4fcu)) return;
L_1ef4fc:;
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ef510u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ef510:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(12) = ld<uint16_t>(call, (BZ_W(16) + 0x9eu));
    BZ_F(21) = BZ_F(20);
    BZ_F(23) = BZ_F(22);
L_1ef530:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(0); goto L_1ef544; } }
L_1ef544:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_1ef554; } }
L_1ef554:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(23)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(23) = BZ_F(0); goto L_1ef568; } }
L_1ef568:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(22) = BZ_F(0); goto L_1ef578; } }
L_1ef578:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_SD(7) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { if (call.checkpoint(32, 0x1ef530u)) return; goto L_1ef530; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x561fu);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_W(0));
    { const bool c = BZ_D(12) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(0)); if (c) { goto L_1ef650; } }
    BZ_D(11) = ld<uint16_t>(call, (BZ_W(16) + 0xa0u));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x561fu);
L_1ef5b8:;
    { const bool c = BZ_D(11) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ef634; } }
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(16) + 0x9cu));
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x1u);
L_1ef5c8:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(7) << 3); if (c) { goto L_1ef61c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(2) = BZ_SD(4) < BZ_SD(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = ld<uint16_t>(call, BZ_W(3)); goto L_1ef600; } }
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(5));
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(3));
L_1ef600:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x88u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_1ef620; } }
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_W(6));
L_1ef61c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_1ef620:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(11) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); if (c) { if (call.checkpoint(32, 0x1ef5c8u)) return; goto L_1ef5c8; } }
    BZ_D(6) = BZ_D(8) + BZ_D(0); goto L_1ef63c;
L_1ef634:;
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = BZ_D(8) + BZ_D(0);
L_1ef63c:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(12) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ef5b8u)) return; goto L_1ef5b8; } }
     goto L_1ef654;
L_1ef650:;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x561fu);
L_1ef654:;
    BZ_F(2) = BZ_W(10);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1ef68cu)) return;
L_1ef68c:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ef69cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ef69c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1da1e8u, 0x1ef6d4u)) return;
L_1ef6d4:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ef6e4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ef6e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(18));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xffffe290u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(20) + 0xffffe290u), BZ_F(21)); goto L_1ef740; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u)); goto L_1ef744; } }
    st<uint32_t>(call, (BZ_W(20) + 0xffffe290u), BZ_F(21));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u);
L_1ef740:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
L_1ef744:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(20)); goto L_1ef764; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u); goto L_1ef768; } }
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(20));
L_1ef764:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u);
L_1ef768:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(23)); goto L_1ef78c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u); goto L_1ef790; } }
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(23));
L_1ef78c:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u);
L_1ef790:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(22)); goto L_1ef7b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u); goto L_1ef7b8; } }
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(22));
L_1ef7b4:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u);
L_1ef7b8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(24)); goto L_1ef7dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u); goto L_1ef7e0; } }
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(24));
L_1ef7dc:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe290u);
L_1ef7e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(1)); goto L_1ef804; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); if (c) { goto L_1ef808; } }
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(1));
L_1ef804:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_1ef808:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1ef3c0, 0x1ef44cu, 0x1ef45cu, 0x1ef484u, 0x1ef494u, 0x1ef4c0u, 0x1ef4d4u, 0x1ef4fcu, 0x1ef510u, 0x1ef530u, 0x1ef544u, 0x1ef554u, 0x1ef568u, 0x1ef578u, 0x1ef5b8u, 0x1ef5c8u, 0x1ef600u, 0x1ef61cu, 0x1ef620u, 0x1ef634u, 0x1ef63cu, 0x1ef650u, 0x1ef654u, 0x1ef68cu, 0x1ef69cu, 0x1ef6d4u, 0x1ef6e4u, 0x1ef740u, 0x1ef744u, 0x1ef764u, 0x1ef768u, 0x1ef78cu, 0x1ef790u, 0x1ef7b4u, 0x1ef7b8u, 0x1ef7dcu, 0x1ef7e0u, 0x1ef804u, 0x1ef808u);

// terrainInitBeforeDbLoad__Fv
TMB_ROUTINE(0x1ef840, "terrainInitBeforeDbLoad__Fv", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, BZ_GP(sym::numParsedNodes), BZ_W(0)); return; }
}

// terrainInitialize__Fv
TMB_ROUTINE(0x1ef848, "terrainInitialize__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ef878u: goto L_1ef878;
    case 0x1ef8f0u: goto L_1ef8f0;
    case 0x1ef970u: goto L_1ef970;
    case 0x1ef980u: goto L_1ef980;
    case 0x1ef9a0u: goto L_1ef9a0;
    case 0x1ef9c8u: goto L_1ef9c8;
    case 0x1ef9ccu: goto L_1ef9cc;
    case 0x1ef9d0u: goto L_1ef9d0;
    case 0x1ef9ecu: goto L_1ef9ec;
    case 0x1ef9f0u: goto L_1ef9f0;
    case 0x1efa04u: goto L_1efa04;
    case 0x1efa0cu: goto L_1efa0c;
    case 0x1efa18u: goto L_1efa18;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = BZ_D(4) < 0x1ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::noTerrain), BZ_W(2)); if (c) { goto L_1efa18; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(6) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffde90u); // TerrainMap
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3ffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3ffu);
L_1ef878:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x1ef878u)) return; goto L_1ef878; } }
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0xffffe290u);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(6) + 0xffffe290u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(7));
    BZ_D(1) = 0x41800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(6));
    BZ_F(5) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = bozo::fdiv(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(5));
    { const bool c = BZ_SD(4) <= 0; st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(4)); if (c) { goto L_1efa18; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb970u));
    BZ_D(13) = bozo::sx32(BZ_W(2) + 0xffffde90u); // TerrainMap
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    BZ_D(24) = BZ_D(4) + BZ_D(0);
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(11), BZ_W(25));
L_1ef8f0:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(6));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(7));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(7));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(8));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(8));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(9) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(10) = bozo::sx32(BZ_F(9));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(9) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(4) = bozo::sx32(BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(5));
    BZ_D(2) = BZ_SD(10) < 17ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(10) = BZ_D(15);
    BZ_D(3) = BZ_SD(9) < 17ll ? 1u : 0u;
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(14) = bozo::sx32(BZ_F(0));
    BZ_D(2) = BZ_SD(4) < BZ_SD(10) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (BZ_D(3) == 0) BZ_D(9) = BZ_D(15); if (c) { goto L_1efa04; } }
    BZ_D(12) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(5) = BZ_D(14) + BZ_D(0);
L_1ef970:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_1ef9ec; } }
    BZ_D(7) = bozo::sx32(BZ_W(4) << 6);
L_1ef980:;
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(13));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ef9c8; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
L_1ef9a0:;
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(4)); if (c) { goto L_1ef9cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(13));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x1ef9a0u)) return; goto L_1ef9a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(4)); goto L_1ef9d0;
L_1ef9c8:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_1ef9cc:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(4));
L_1ef9d0:;
    BZ_D(3) = BZ_SD(5) < BZ_SD(9) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(13));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(11))); if (c) { if (call.checkpoint(32, 0x1ef980u)) return; goto L_1ef980; } }
    BZ_D(4) = BZ_D(8) + BZ_D(0); goto L_1ef9f0;
L_1ef9ec:;
    BZ_D(4) = BZ_D(8) + BZ_D(0);
L_1ef9f0:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(10) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(14) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1ef970u)) return; goto L_1ef970; } }
    BZ_D(11) = BZ_D(12) + BZ_D(0); goto L_1efa0c;
L_1efa04:;
    BZ_D(12) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(11) = BZ_D(12) + BZ_D(0);
L_1efa0c:;
    BZ_D(2) = BZ_SD(24) < BZ_SD(11) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(11), BZ_W(25)); if (c) { if (call.checkpoint(32, 0x1ef8f0u)) return; goto L_1ef8f0; } }
L_1efa18:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1ef848, 0x1ef878u, 0x1ef8f0u, 0x1ef970u, 0x1ef980u, 0x1ef9a0u, 0x1ef9c8u, 0x1ef9ccu, 0x1ef9d0u, 0x1ef9ecu, 0x1ef9f0u, 0x1efa04u, 0x1efa0cu, 0x1efa18u);

// terrainSetContext__FP12_terrainnode
TMB_ROUTINE(0x1efa28, "terrainSetContext__FP12_terrainnode", leaf, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    { st<uint32_t>(call, BZ_GP(sym::currentContext), BZ_W(4)); return; }
}

// terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType
TMB_ROUTINE(0x1efa38, "terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1efa68u: goto L_1efa68;
    case 0x1efabcu: goto L_1efabc;
    case 0x1efb14u: goto L_1efb14;
    case 0x1efb24u: goto L_1efb24;
    case 0x1efb50u: goto L_1efb50;
    case 0x1efb74u: goto L_1efb74;
    case 0x1efb78u: goto L_1efb78;
    case 0x1efb7cu: goto L_1efb7c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20)); if (c) { goto L_1efa68; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1efb7c;
L_1efa68:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(3));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb974u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(12), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f0550u, 0x1efabcu)) return; // terrainGetMaterial__FP8_fvectorT0P10_bspresultP14ColorUnionType
L_1efabc:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1efb78; } }
    { const bool c = BZ_D(18) != BZ_D(2); st<uint8_t>(call, (BZ_W(16) + 0x31u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1efb14; } }
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(29) + 0x4eu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(16) + 0x8u), BZ_D(2));
    st<uint8_t>(call, (BZ_W(16) + 0x32u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(16) + 0x33u), static_cast<uint8_t>(BZ_W(7)));
    st<uint64_t>(call, BZ_W(16), BZ_D(6));
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(16) + 0x18u), BZ_D(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0)); goto L_1efb50;
L_1efb14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x33u), static_cast<uint8_t>(BZ_W(18)));
    st<uint8_t>(call, (BZ_W(16) + 0x32u), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1f08f0u, 0x1efb24u)) return; // terrainGetHATflat__Fv
L_1efb24:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(17));
    st<uint64_t>(call, BZ_W(16), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x8u));
    st<uint64_t>(call, (BZ_W(16) + 0x8u), BZ_D(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1f0e60u, 0x1efb50u)) return; // terrainGetNormal__FP8_fvector
L_1efb50:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1efb74; } }
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(2))); goto L_1efb78;
L_1efb74:;
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
L_1efb78:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_1efb7c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1efa38, 0x1efa68u, 0x1efabcu, 0x1efb14u, 0x1efb24u, 0x1efb50u, 0x1efb74u, 0x1efb78u, 0x1efb7cu);

TMB_WAITS(0x1efa38);
// terrainGetHAT2__FP8_fvectorfP9_hdResultP14ColorUnionType
TMB_ROUTINE(0x1efb98, "terrainGetHAT2__FP8_fvectorfP9_hdResultP14ColorUnionType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1efbd8u: goto L_1efbd8;
    case 0x1efc00u: goto L_1efc00;
    case 0x1efc5cu: goto L_1efc5c;
    case 0x1efca0u: goto L_1efca0;
    case 0x1efd00u: goto L_1efd00;
    case 0x1efd20u: goto L_1efd20;
    case 0x1efd40u: goto L_1efd40;
    case 0x1efd44u: goto L_1efd44;
    case 0x1efd58u: goto L_1efd58;
    case 0x1efd80u: goto L_1efd80;
    case 0x1efda0u: goto L_1efda0;
    case 0x1efdbcu: goto L_1efdbc;
    case 0x1efdc4u: goto L_1efdc4;
    case 0x1efde0u: goto L_1efde0;
    case 0x1efde4u: goto L_1efde4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17)); if (c) { goto L_1efbd8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1efde4;
L_1efbd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1efd58; } }
    BZ_D(23) = 0x4d0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = ld<uint64_t>(call, BZ_W(18));
L_1efc00:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    st<uint64_t>(call, BZ_W(29), BZ_D(4));
    BZ_D(7) = bozo::sx32(BZ_W(23) + 0xffffe290u);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(4));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(21) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb978u));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x18u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x40u);
    st<uint32_t>(call, BZ_GP(sym::collisionContext), BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1efc5cu)) return;
L_1efc5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x40u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x6cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(3)); if (call.callGuest(8, 0x1da1e8u, 0x1efca0u)) return;
L_1efca0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(2));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(8) = bozo::sx32(BZ_F(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(9) = bozo::sx32(BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x6cu));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(4)); if (call.callGuest(8, 0x1f2370u, 0x1efd00u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1efd00:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(22) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x24u)); goto L_1efd20; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
L_1efd20:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1efd40; } }
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(2))); goto L_1efd44;
L_1efd40:;
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
L_1efd44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = ld<uint64_t>(call, BZ_W(18)); if (call.checkpoint(32, 0x1efc00u)) return; goto L_1efc00; } }
L_1efd58:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawNormals))); if (c) { goto L_1efdc4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x4d0000ull; if (c) { goto L_1efd80; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa370u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1f50f0u, 0x1efd80u)) return; // terrainDrawNormal__FP8_fvectorT0fT0
L_1efd80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawCollisions)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4d0000ull; if (c) { goto L_1efda0; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa370u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa360u); if (call.callGuest(8, 0x1f5170u, 0x1efda0u)) return; // terrainDrawCollisionLines__FP8_fvectorT0T0
L_1efda0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawLines)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x4d0000ull; if (c) { goto L_1efde0; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa320u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1efdbcu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1efdbc:;
    BZ_D(2) = BZ_D(22) + BZ_D(0); goto L_1efde4;
L_1efdc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawLines)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x4d0000ull; if (c) { goto L_1efde0; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa330u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1efde0u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1efde0:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
L_1efde4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1efb98, 0x1efbd8u, 0x1efc00u, 0x1efc5cu, 0x1efca0u, 0x1efd00u, 0x1efd20u, 0x1efd40u, 0x1efd44u, 0x1efd58u, 0x1efd80u, 0x1efda0u, 0x1efdbcu, 0x1efdc4u, 0x1efde0u, 0x1efde4u);

TMB_WAITS(0x1efb98);
// terrainGetQuickHAT2__FP8_fvector
TMB_ROUTINE(0x1efe10, "terrainGetQuickHAT2__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1efe50u: goto L_1efe50;
    case 0x1efe5cu: goto L_1efe5c;
    case 0x1efe70u: goto L_1efe70;
    case 0x1efef8u: goto L_1efef8;
    case 0x1effacu: goto L_1effac;
    case 0x1f0064u: goto L_1f0064;
    case 0x1f0078u: goto L_1f0078;
    case 0x1f00dcu: goto L_1f00dc;
    case 0x1f0154u: goto L_1f0154;
    case 0x1f01e8u: goto L_1f01e8;
    case 0x1f01f4u: goto L_1f01f4;
    case 0x1f023cu: goto L_1f023c;
    case 0x1f0274u: goto L_1f0274;
    case 0x1f0278u: goto L_1f0278;
    case 0x1f027cu: goto L_1f027c;
    case 0x1f0280u: goto L_1f0280;
    case 0x1f0288u: goto L_1f0288;
    case 0x1f028cu: goto L_1f028c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::there), BZ_W(0)); if (c) { goto L_1efe5c; } }
     goto L_1f0288;
L_1efe50:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1f028c;
L_1efe5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f0288; } }
    BZ_D(21) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
L_1efe70:;
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffffe290u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1f027c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1f027c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1f027c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x4d0000ull; if (c) { goto L_1f0278; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xffffa390u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x90u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x40u);
    st<uint32_t>(call, BZ_GP(sym::collisionContext), BZ_W(2));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, BZ_GP(sym::dy), BZ_D(3)); if (call.callGuest(8, 0x1da1e8u, 0x1efef8u)) return;
L_1efef8:;
    BZ_F(21) = BZ_W(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xffffa390u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xffffa390u), BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x5cu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(0)); if (c) { goto L_1f0274; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes))); if (c) { goto L_1f0278; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1f027c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x8eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_SD(4) < BZ_SD(18) ? 1u : 0u; if (c) { goto L_1f0280; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(18) = bozo::sx32(BZ_F(0));
    BZ_D(5) = ld<uint64_t>(call, BZ_GP(sym::dy));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(16) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x1effacu)) return; // __muldi3
L_1effac:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x80u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(8) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(8) + 0x2u));
    BZ_D(2) = BZ_D(3) & 0x3ffull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::there), BZ_W(8)); if (c) { goto L_1f0288; } }
    BZ_F(0) = BZ_W(16);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(1) = BZ_W(18);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(8) + 0x6u));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    BZ_F(8) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::xOffs), BZ_F(7));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::yOffs), BZ_F(8)); if (c) { goto L_1f0078; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_D(2) = 0x4d0000ull;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb97cu));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffa3a0u); // bspRes
    BZ_F(3) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(8) + 0x2u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x88u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x201650u, 0x1f0064u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1f0064:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x28u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u)); if (call.checkpoint(32, 0x1efe50u)) return; goto L_1efe50; } }
    BZ_F(0) = BZ_F(20); goto L_1f028c;
L_1f0078:;
    BZ_D(2) = BZ_D(3) & 0x8000ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(7), BZ_F(8)); goto L_1f0154; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(8), BZ_F(7)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(3) & 0x3e0ull; if (c) { goto L_1f00dc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy))); if (c) { goto L_1f0288; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(5) = ld<uint16_t>(call, BZ_W(8));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_1f023c;
L_1f00dc:;
    BZ_D(2) = BZ_D(3) & 0x1full;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy))); if (c) { goto L_1f0288; } }
    BZ_D(6) = ld<uint16_t>(call, BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, BZ_W(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_F(1) = BZ_W(4);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = BZ_W(3);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(7));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(2), BZ_F(8));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3)); goto L_1f01e8;
L_1f0154:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(3) & 0x3e0ull; if (c) { goto L_1f01f4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy))); if (c) { goto L_1f0288; } }
    BZ_F(4) = bozo::fsub(ctx, BZ_F(3), BZ_F(7));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(8) + 0x8u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(5) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(7));
    BZ_F(2) = BZ_W(4);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = BZ_W(6);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
L_1f01e8:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(5), BZ_F(0)); goto L_1f028c;
L_1f01f4:;
    BZ_D(2) = BZ_D(3) & 0x1full;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy))); if (c) { goto L_1f0288; } }
    BZ_D(5) = ld<uint16_t>(call, BZ_W(8));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(20) + 0x8u));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
L_1f023c:;
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(0));
    BZ_F(2) = BZ_W(3);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(8));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(0)); goto L_1f028c;
L_1f0274:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
L_1f0278:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1f027c:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(18) ? 1u : 0u;
L_1f0280:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { if (call.checkpoint(32, 0x1efe70u)) return; goto L_1efe70; } }
L_1f0288:;
    BZ_F(0) = BZ_W(0);
L_1f028c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1efe10, 0x1efe50u, 0x1efe5cu, 0x1efe70u, 0x1efef8u, 0x1effacu, 0x1f0064u, 0x1f0078u, 0x1f00dcu, 0x1f0154u, 0x1f01e8u, 0x1f01f4u, 0x1f023cu, 0x1f0274u, 0x1f0278u, 0x1f027cu, 0x1f0280u, 0x1f0288u, 0x1f028cu);

// terrainGetQuickHAT__FP8_fvector
TMB_ROUTINE(0x1f02b8, "terrainGetQuickHAT__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f02e0u: goto L_1f02e0;
    case 0x1f0338u: goto L_1f0338;
    case 0x1f037cu: goto L_1f037c;
    case 0x1f0384u: goto L_1f0384;
    case 0x1f0388u: goto L_1f0388;
    case 0x1f038cu: goto L_1f038c;
    case 0x1f0394u: goto L_1f0394;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (c) { goto L_1f02e0; } }
    BZ_F(0) = BZ_W(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1f0394;
L_1f02e0:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(2));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(3));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb980u));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb984u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f0550u, 0x1f0338u)) return; // terrainGetMaterial__FP8_fvectorT0P10_bspresultP14ColorUnionType
L_1f0338:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1f038c; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f037c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x48u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1f038c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    st<uint8_t>(call, (BZ_W(29) + 0x82u), static_cast<uint8_t>(BZ_W(4)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(3)); goto L_1f0388;
L_1f037c:;
    st<uint8_t>(call, (BZ_W(29) + 0x82u), static_cast<uint8_t>(BZ_W(2))); if (call.callGuest(8, 0x1f08f0u, 0x1f0384u)) return; // terrainGetHATflat__Fv
L_1f0384:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
L_1f0388:;
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(0));
L_1f038c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1f0394:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1f02b8, 0x1f02e0u, 0x1f0338u, 0x1f037cu, 0x1f0384u, 0x1f0388u, 0x1f038cu, 0x1f0394u);

// interpTerrainColor__Fv
TMB_ROUTINE(0x1f03a8, "interpTerrainColor__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffff00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::there)));
    BZ_D(10) = BZ_D(10) & BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_F(6) = ld<uint32_t>(call, BZ_GP(sym::xOffs));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(4) + 0x4u));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    BZ_F(2) = BZ_W(6);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(9) + 0x4u));
    BZ_F(3) = BZ_W(7);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_D(8) = ld<uint8_t>(call, (BZ_W(5) + 0x6u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(7));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(4) + 0x6u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xeu));
    BZ_F(5) = BZ_W(8);
    BZ_F(5) = bozo::ps2f::fromInt(BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(9) + 0x6u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
    BZ_F(7) = ld<uint32_t>(call, BZ_GP(sym::yOffs));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(5) + 0x5u));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_D(8) = ld<uint8_t>(call, (BZ_W(4) + 0x5u));
    BZ_F(4) = BZ_W(2);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xdu));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(9), BZ_F(8));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(9) + 0x5u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(8));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(7));
    BZ_D(4) = BZ_D(4) | 0xffull;
    BZ_F(1) = BZ_W(7);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(5) = 0xffffffffff000000ull;
    BZ_F(3) = BZ_W(2);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_F(2) = bozo::fadd(ctx, BZ_F(8), BZ_F(2));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(5), BZ_F(4));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(6));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(9), BZ_F(8));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_F(5) = BZ_W(6);
    BZ_F(5) = bozo::ps2f::fromInt(BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_F(4) = BZ_W(8);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_F(6) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(6));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(8), BZ_F(0));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(5), BZ_F(3));
    BZ_D(3) = BZ_D(3) & 0xffull;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(10) = BZ_D(10) | BZ_D(3);
    BZ_D(10) = BZ_D(10) & BZ_D(4);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(9), BZ_F(8));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 8);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_D(10) = BZ_D(10) | BZ_D(2);
    BZ_D(10) = BZ_D(10) & BZ_D(5);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(8), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    { BZ_D(2) = BZ_D(10) | BZ_D(2); return; }
}

// terrainGetMaterial__FP8_fvectorT0P10_bspresultP14ColorUnionType
TMB_ROUTINE(0x1f0550, "terrainGetMaterial__FP8_fvectorT0P10_bspresultP14ColorUnionType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f0610u: goto L_1f0610;
    case 0x1f06b4u: goto L_1f06b4;
    case 0x1f0768u: goto L_1f0768;
    case 0x1f080cu: goto L_1f080c;
    case 0x1f081cu: goto L_1f081c;
    case 0x1f0824u: goto L_1f0824;
    case 0x1f0834u: goto L_1f0834;
    case 0x1f085cu: goto L_1f085c;
    case 0x1f0878u: goto L_1f0878;
    case 0x1f0880u: goto L_1f0880;
    case 0x1f0884u: goto L_1f0884;
    case 0x1f089cu: goto L_1f089c;
    case 0x1f08a8u: goto L_1f08a8;
    case 0x1f08acu: goto L_1f08ac;
    case 0x1f08b8u: goto L_1f08b8;
    case 0x1f08bcu: goto L_1f08bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(6));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::there), BZ_W(0)); if (c) { goto L_1f08b8; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0xffffe290u)); // limits
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffe290u); // limits
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0xcu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(17) = bozo::sx32(BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_D(2) = BZ_D(17) < 0x10ull ? 1u : 0u;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f08bc; } }
    { const bool c = BZ_SD(16) < 0; BZ_D(2) = BZ_SD(16) < 16ll ? 1u : 0u; if (c) { goto L_1f08b8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(16) << 6); if (c) { goto L_1f08b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(3));
    BZ_D(30) = 0x4d0000ull;
    BZ_D(2) = 0x4d0000ull;
L_1f0610:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffde90u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x4d0000ull; if (c) { goto L_1f08b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe290u);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    ctx->lo = BZ_D(4);
    BZ_D(2) = bozo::madd(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1f08ac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1f08ac; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1f08ac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(20) = bozo::sx32(BZ_W(30) + 0xffffa390u); if (c) { goto L_1f08a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x90u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x40u);
    st<uint32_t>(call, BZ_GP(sym::collisionContext), BZ_W(2));
    st<uint64_t>(call, BZ_GP(sym::dy), BZ_D(3)); if (call.callGuest(8, 0x1da1e8u, 0x1f06b4u)) return;
L_1f06b4:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0xffffa390u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(30) + 0xffffa390u), BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(3)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x5cu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(0)); if (c) { goto L_1f08a8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1f08ac; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1f08ac; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1f08ac; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(16) = bozo::sx32(BZ_F(0));
    BZ_D(5) = ld<uint64_t>(call, BZ_GP(sym::dy));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x1f0768u)) return; // __muldi3
L_1f0768:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x80u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x6u));
    st<uint32_t>(call, BZ_GP(sym::there), BZ_W(4));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    st<uint32_t>(call, BZ_GP(sym::xOffs), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::yOffs), BZ_F(0)); if (c) { goto L_1f0834; } }
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(23) + 0x8u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(23));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x88u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x201650u, 0x1f080cu)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1f080c:;
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); goto L_1f0824; } }
     if (call.callGuest(8, 0x1f03a8u, 0x1f081cu)) return; // interpTerrainColor__Fv
L_1f081c:;
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
L_1f0824:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x28u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(0); goto L_1f08bc;
L_1f0834:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(2) = BZ_D(3) & 0x8000ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_1f085c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(3) >> 5); if (c) { goto L_1f0878; } }
    BZ_D(16) = BZ_D(3) & 0x1full; goto L_1f0884;
L_1f085c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(3) >> 5); if (c) { goto L_1f0880; } }
L_1f0878:;
    BZ_D(16) = BZ_D(2) & 0x1full; goto L_1f0884;
L_1f0880:;
    BZ_D(16) = BZ_D(3) & 0x1full;
L_1f0884:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); if (c) { goto L_1f08ac; } }
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_1f08bc; } }
     if (call.callGuest(8, 0x1f03a8u, 0x1f089cu)) return; // interpTerrainColor__Fv
L_1f089c:;
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_1f08bc;
L_1f08a8:;
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
L_1f08ac:;
    BZ_D(2) = BZ_SD(22) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { if (call.checkpoint(32, 0x1f0610u)) return; goto L_1f0610; } }
L_1f08b8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1f08bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1f0550, 0x1f0610u, 0x1f06b4u, 0x1f0768u, 0x1f080cu, 0x1f081cu, 0x1f0824u, 0x1f0834u, 0x1f085cu, 0x1f0878u, 0x1f0880u, 0x1f0884u, 0x1f089cu, 0x1f08a8u, 0x1f08acu, 0x1f08b8u, 0x1f08bcu);

// terrainGetHATflat__Fv
TMB_ROUTINE(0x1f08f0, "terrainGetHATflat__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f08fcu: goto L_1f08fc;
    case 0x1f0908u: goto L_1f0908;
    case 0x1f09b4u: goto L_1f09b4;
    case 0x1f0a24u: goto L_1f0a24;
    case 0x1f0a30u: goto L_1f0a30;
    case 0x1f0ad0u: goto L_1f0ad0;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::there))); if (c) { goto L_1f0908; } }
L_1f08fc:;
    BZ_F(0) = BZ_W(0);
    { return; }
L_1f0908:;
    { const bool c = BZ_D(10) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f08fcu)) return; goto L_1f08fc; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(10) + 0x2u));
    BZ_D(2) = BZ_D(2) & 0x8000ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::isChaikin), BZ_W(0)); if (c) { goto L_1f0a30; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::xOffs));
    BZ_F(7) = ld<uint32_t>(call, BZ_GP(sym::yOffs));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy))); if (c) { goto L_1f09b4; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(10) + 0x8u));
    BZ_D(7) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy)));
    BZ_D(5) = ld<uint16_t>(call, BZ_W(10));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(7) + 0xffffa398u)); // gridPos+0x8
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(10));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(3) = BZ_W(4);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x28u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(7));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    { BZ_F(0) = bozo::fsub(ctx, BZ_F(6), BZ_F(0)); return; }
L_1f09b4:;
    BZ_D(8) = 0x4d0000ull;
    BZ_D(7) = ld<uint16_t>(call, BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, BZ_W(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
    BZ_F(2) = BZ_W(4);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(8) + 0xffffa398u)); // gridPos+0x8
    BZ_F(3) = BZ_W(3);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(7));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_1f0a24:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    { BZ_F(0) = bozo::fsub(ctx, BZ_F(5), BZ_F(0)); return; }
L_1f0a30:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::xOffs));
    BZ_F(7) = ld<uint32_t>(call, BZ_GP(sym::yOffs));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(7));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy))); if (c) { goto L_1f0ad0; } }
    BZ_F(4) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(10) + 0x8u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(8) = 0x4d0000ull;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(5) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(7) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(9));
    BZ_F(2) = BZ_W(4);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(8) + 0xffffa398u)); // gridPos+0x8
    BZ_F(0) = BZ_W(6);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3)); if (call.checkpoint(32, 0x1f0a24u)) return; goto L_1f0a24;
L_1f0ad0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy)));
    BZ_D(7) = 0x4d0000ull;
    BZ_D(5) = ld<uint16_t>(call, BZ_W(10));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(10) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(10));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(3));
    BZ_F(3) = BZ_W(4);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x28u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(7) + 0xffffa398u)); // gridPos+0x8
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(7));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    { BZ_F(0) = bozo::fsub(ctx, BZ_F(6), BZ_F(0)); return; }
}
TMB_RESUMES(0x1f08f0, 0x1f08fcu, 0x1f0908u, 0x1f09b4u, 0x1f0a24u, 0x1f0a30u, 0x1f0ad0u);

// terrainGetHATsmoothBilinear__Fv
TMB_ROUTINE(0x1f0b50, "terrainGetHATsmoothBilinear__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f0b5cu: goto L_1f0b5c;
    case 0x1f0b68u: goto L_1f0b68;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::there))); if (c) { goto L_1f0b68; } }
L_1f0b5c:;
    BZ_F(0) = BZ_W(0);
    { return; }
L_1f0b68:;
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy))); if (c) { if (call.checkpoint(32, 0x1f0b5cu)) return; goto L_1f0b5c; } }
    BZ_D(8) = 0x4d0000ull;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(3) = ld<uint16_t>(call, BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_F(8) = ld<uint32_t>(call, BZ_GP(sym::xOffs));
    BZ_D(7) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(4) = BZ_W(4);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(3) = bozo::sx32(BZ_W(7) - BZ_W(3));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(6) - BZ_W(5));
    BZ_F(6) = BZ_W(3);
    BZ_F(6) = bozo::ps2f::fromInt(BZ_F(6));
    BZ_F(2) = BZ_W(5);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(7));
    BZ_F(1) = BZ_W(6);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::yOffs));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(4), BZ_F(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(6));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(8) + 0xffffa398u)); // gridPos+0x8
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::isChaikin), BZ_W(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(8));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(6));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(2));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    { BZ_F(0) = bozo::fsub(ctx, BZ_F(9), BZ_F(0)); return; }
}
TMB_RESUMES(0x1f0b50, 0x1f0b5cu, 0x1f0b68u);

// terrainGetHATsmoothChaikin__Fv
TMB_ROUTINE(0x1f0c30, "terrainGetHATsmoothChaikin__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f0c48u: goto L_1f0c48;
    case 0x1f0c54u: goto L_1f0c54;
    case 0x1f0cb0u: goto L_1f0cb0;
    case 0x1f0d34u: goto L_1f0d34;
    case 0x1f0d64u: goto L_1f0d64;
    case 0x1f0e00u: goto L_1f0e00;
    case 0x1f0e54u: goto L_1f0e54;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u); if (c) { goto L_1f0c48; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::there)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = ld<uint64_t>(call, BZ_GP(sym::dy)); if (c) { goto L_1f0c54; } }
L_1f0c48:;
    BZ_F(0) = BZ_W(0);
     goto L_1f0e54;
L_1f0c54:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::xOffs));
    BZ_D(12) = 0x4d0000ull;
    BZ_D(2) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy)));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, BZ_GP(sym::isChaikin), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_F(10) = ld<uint32_t>(call, BZ_GP(sym::yOffs));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(9) = BZ_F(3);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(10) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(8) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x3u);
L_1f0cb0:;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(7) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(9), BZ_F(4)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(6) - BZ_W(5));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(7) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_F(5) = BZ_W(2);
    BZ_F(5) = bozo::ps2f::fromInt(BZ_F(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(7) = BZ_W(4);
    BZ_F(7) = bozo::ps2f::fromInt(BZ_F(7));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(5));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = bozo::fsub(ctx, BZ_F(0), BZ_F(7)); if (c) { goto L_1f0d34; } }
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(4));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(8));
    BZ_F(1) = BZ_W(5);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(6), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(8), BZ_F(1)); goto L_1f0d64;
L_1f0d34:;
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(4));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(8));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(11), BZ_F(3));
    BZ_F(2) = BZ_W(6);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(6), BZ_F(7));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(7));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, BZ_W(8), BZ_F(2));
L_1f0d64:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(10));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    { const bool c = BZ_SD(9) >= 0; BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u); if (c) { if (call.checkpoint(32, 0x1f0cb0u)) return; goto L_1f0cb0; } }
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(9), BZ_F(8));
    BZ_D(1) = 0x41000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(5) = bozo::fsub(ctx, BZ_F(9), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(2), BZ_F(8));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(10), BZ_F(4)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(5));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = bozo::fsub(ctx, BZ_F(0), BZ_F(7)); if (c) { goto L_1f0e00; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(10), BZ_F(10));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(11) + 0x28u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(12) + 0xffffa390u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(6), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(10));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(8), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0)); goto L_1f0e54;
L_1f0e00:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(4));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(12) + 0xffffa390u);
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(11) + 0x28u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(10));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(6), BZ_F(7));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(7));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(7));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, BZ_GP(sym::normDZy), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(9), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
L_1f0e54:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f0c30, 0x1f0c48u, 0x1f0c54u, 0x1f0cb0u, 0x1f0d34u, 0x1f0d64u, 0x1f0e00u, 0x1f0e54u);

// terrainGetNormal__FP8_fvector
TMB_ROUTINE(0x1f0e60, "terrainGetNormal__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f0ec8u: goto L_1f0ec8;
    case 0x1f0f80u: goto L_1f0f80;
    case 0x1f0fbcu: goto L_1f0fbc;
    case 0x1f1038u: goto L_1f1038;
    case 0x1f1070u: goto L_1f1070;
    case 0x1f1078u: goto L_1f1078;
    case 0x1f10b0u: goto L_1f10b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(12) = BZ_D(4) + BZ_D(0); if (c) { goto L_1f10b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::there)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isChaikin))); if (c) { goto L_1f10b0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint64_t>(call, BZ_GP(sym::dy)); if (c) { goto L_1f1070; } }
    BZ_D(9) = BZ_D(3) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::yOffs));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(8) = ld<uint32_t>(call, BZ_GP(sym::xOffs));
    BZ_D(13) = BZ_D(2) << 33;
    BZ_D(13) = static_cast<uint64_t>(BZ_SD(13) >> 32);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(10) = BZ_F(5);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::dy)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(10));
L_1f0ec8:;
    BZ_D(4) = bozo::sx32(BZ_W(8) - BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(7) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(6) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(5) = ld<uint16_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(7) - BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(7) - BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_F(6) = BZ_W(5);
    BZ_F(6) = bozo::ps2f::fromInt(BZ_F(6));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(3));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(10), BZ_F(7)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_F(3) = BZ_W(2);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(6));
    { const bool c = !bozo::fcond(ctx); BZ_F(4) = bozo::fsub(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_1f0f80; } }
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(7));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(9));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_F(1) = BZ_W(6);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(1)); goto L_1f0fbc;
L_1f0f80:;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(7));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(9));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(11), BZ_F(5));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_F(2) = BZ_W(7);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_F(2));
L_1f0fbc:;
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_SD(8) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(10)); if (c) { if (call.checkpoint(32, 0x1f0ec8u)) return; goto L_1f0ec8; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(1) = 0x41000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(5));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(8), BZ_F(7)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(6));
    { const bool c = !bozo::fcond(ctx); BZ_F(4) = bozo::fsub(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_1f1038; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(7));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(8), BZ_F(8));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(4), BZ_F(6));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(6));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(0)); goto L_1f1078;
L_1f1038:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(7));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(8));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_GP(sym::normDZx), BZ_F(0)); goto L_1f1078;
L_1f1070:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::normDZx));
L_1f1078:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(11) + 0x28u));
    BZ_D(4) = BZ_D(12) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::normDZy));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(12), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(11) + 0x28u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(12) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(11));
    st<uint32_t>(call, (BZ_W(12) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1da778u, 0x1f10b0u)) return; // mathfNormalize__FP8_fvectorT0
L_1f10b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1f0e60, 0x1f0ec8u, 0x1f0f80u, 0x1f0fbcu, 0x1f1038u, 0x1f1070u, 0x1f1078u, 0x1f10b0u);

// terrainGetLOS__FP8_fvectorT0P9_hdResult
TMB_ROUTINE(0x1f10c0, "terrainGetLOS__FP8_fvectorT0P9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f1118u: goto L_1f1118;
    case 0x1f113cu: goto L_1f113c;
    case 0x1f1160u: goto L_1f1160;
    case 0x1f11a8u: goto L_1f11a8;
    case 0x1f11ecu: goto L_1f11ec;
    case 0x1f1230u: goto L_1f1230;
    case 0x1f12a0u: goto L_1f12a0;
    case 0x1f1360u: goto L_1f1360;
    case 0x1f1384u: goto L_1f1384;
    case 0x1f13f4u: goto L_1f13f4;
    case 0x1f1414u: goto L_1f1414;
    case 0x1f1454u: goto L_1f1454;
    case 0x1f1468u: goto L_1f1468;
    case 0x1f1504u: goto L_1f1504;
    case 0x1f1524u: goto L_1f1524;
    case 0x1f153cu: goto L_1f153c;
    case 0x1f1564u: goto L_1f1564;
    case 0x1f1570u: goto L_1f1570;
    case 0x1f157cu: goto L_1f157c;
    case 0x1f15b0u: goto L_1f15b0;
    case 0x1f15c4u: goto L_1f15c4;
    case 0x1f15d4u: goto L_1f15d4;
    case 0x1f15f0u: goto L_1f15f0;
    case 0x1f160cu: goto L_1f160c;
    case 0x1f162cu: goto L_1f162c;
    case 0x1f1634u: goto L_1f1634;
    case 0x1f1650u: goto L_1f1650;
    case 0x1f1674u: goto L_1f1674;
    case 0x1f16a8u: goto L_1f16a8;
    case 0x1f16c4u: goto L_1f16c4;
    case 0x1f16e0u: goto L_1f16e0;
    case 0x1f16f8u: goto L_1f16f8;
    case 0x1f1710u: goto L_1f1710;
    case 0x1f1718u: goto L_1f1718;
    case 0x1f172cu: goto L_1f172c;
    case 0x1f1750u: goto L_1f1750;
    case 0x1f17c0u: goto L_1f17c0;
    case 0x1f17e8u: goto L_1f17e8;
    case 0x1f185cu: goto L_1f185c;
    case 0x1f1878u: goto L_1f1878;
    case 0x1f1894u: goto L_1f1894;
    case 0x1f18b0u: goto L_1f18b0;
    case 0x1f18ccu: goto L_1f18cc;
    case 0x1f18e8u: goto L_1f18e8;
    case 0x1f18f0u: goto L_1f18f0;
    case 0x1f1904u: goto L_1f1904;
    case 0x1f1928u: goto L_1f1928;
    case 0x1f1998u: goto L_1f1998;
    case 0x1f19c0u: goto L_1f19c0;
    case 0x1f1a30u: goto L_1f1a30;
    case 0x1f1a34u: goto L_1f1a34;
    case 0x1f1a74u: goto L_1f1a74;
    case 0x1f1a84u: goto L_1f1a84;
    case 0x1f1ac8u: goto L_1f1ac8;
    case 0x1f1ae8u: goto L_1f1ae8;
    case 0x1f1b18u: goto L_1f1b18;
    case 0x1f1b30u: goto L_1f1b30;
    case 0x1f1b5cu: goto L_1f1b5c;
    case 0x1f1b88u: goto L_1f1b88;
    case 0x1f1bc8u: goto L_1f1bc8;
    case 0x1f1c00u: goto L_1f1c00;
    case 0x1f1c0cu: goto L_1f1c0c;
    case 0x1f1c18u: goto L_1f1c18;
    case 0x1f1c38u: goto L_1f1c38;
    case 0x1f1c78u: goto L_1f1c78;
    case 0x1f1cb0u: goto L_1f1cb0;
    case 0x1f1cbcu: goto L_1f1cbc;
    case 0x1f1cc4u: goto L_1f1cc4;
    case 0x1f1ce8u: goto L_1f1ce8;
    case 0x1f1d00u: goto L_1f1d00;
    case 0x1f1d08u: goto L_1f1d08;
    case 0x1f1d10u: goto L_1f1d10;
    case 0x1f1d2cu: goto L_1f1d2c;
    case 0x1f1d30u: goto L_1f1d30;
    case 0x1f1d70u: goto L_1f1d70;
    case 0x1f1dccu: goto L_1f1dcc;
    case 0x1f1de0u: goto L_1f1de0;
    case 0x1f1e00u: goto L_1f1e00;
    case 0x1f1e14u: goto L_1f1e14;
    case 0x1f1e24u: goto L_1f1e24;
    case 0x1f1e2cu: goto L_1f1e2c;
    case 0x1f1e70u: goto L_1f1e70;
    case 0x1f1e80u: goto L_1f1e80;
    case 0x1f1ea0u: goto L_1f1ea0;
    case 0x1f1eb4u: goto L_1f1eb4;
    case 0x1f1ec8u: goto L_1f1ec8;
    case 0x1f1ed0u: goto L_1f1ed0;
    case 0x1f1f20u: goto L_1f1f20;
    case 0x1f1f34u: goto L_1f1f34;
    case 0x1f1f54u: goto L_1f1f54;
    case 0x1f1f64u: goto L_1f1f64;
    case 0x1f1f78u: goto L_1f1f78;
    case 0x1f1f80u: goto L_1f1f80;
    case 0x1f1f88u: goto L_1f1f88;
    case 0x1f1fc8u: goto L_1f1fc8;
    case 0x1f1fd8u: goto L_1f1fd8;
    case 0x1f1ff8u: goto L_1f1ff8;
    case 0x1f2008u: goto L_1f2008;
    case 0x1f2014u: goto L_1f2014;
    case 0x1f201cu: goto L_1f201c;
    case 0x1f2024u: goto L_1f2024;
    case 0x1f2030u: goto L_1f2030;
    case 0x1f2034u: goto L_1f2034;
    case 0x1f2040u: goto L_1f2040;
    case 0x1f2060u: goto L_1f2060;
    case 0x1f2068u: goto L_1f2068;
    case 0x1f2078u: goto L_1f2078;
    case 0x1f207cu: goto L_1f207c;
    case 0x1f20d8u: goto L_1f20d8;
    case 0x1f20ecu: goto L_1f20ec;
    case 0x1f20f4u: goto L_1f20f4;
    case 0x1f20f8u: goto L_1f20f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffd60u);
    st<uint32_t>(call, (BZ_W(29) + 0x298u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x290u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x288u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x280u), BZ_F(22));
    st<uint64_t>(call, (BZ_W(29) + 0x260u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x250u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x240u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x230u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x220u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x210u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x200u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x278u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x270u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x168u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x16cu), BZ_W(5));
    BZ_F(22) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x170u), BZ_W(6)); if (call.callGuest(8, 0x1f6a28u, 0x1f1118u)) return; // timerGetCurTics__Fv
L_1f1118:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint32_t>(call, (BZ_W(29) + 0x18cu), BZ_W(0));
    BZ_F(25) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(29) + 0x188u), BZ_W(0));
    BZ_F(24) = BZ_F(22);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(23) = BZ_F(22); if (c) { goto L_1f113c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1f20f8;
L_1f113c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_W(0)); if (c) { goto L_1f20ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x1c8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x1ccu), BZ_W(3));
    BZ_D(4) = 0x4d0000ull;
L_1f1160:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffe290u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x1c4u), BZ_W(16));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x19cu), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x184u), BZ_W(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x168u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x40u);
    st<uint32_t>(call, BZ_GP(sym::collisionContext), BZ_W(7)); if (call.callGuest(8, 0x1da1e8u, 0x1f11a8u)) return;
L_1f11a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x40u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x16cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x6cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3)); if (call.callGuest(8, 0x1da1e8u, 0x1f11ecu)) return;
L_1f11ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ccu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x6cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(3)); if (call.callGuest(8, 0x1daf28u, 0x1f1230u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f1230:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x140u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint32_t>(call, (BZ_W(29) + 0x198u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(29) + 0x1a4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0xb0u);
    st<uint32_t>(call, (BZ_W(29) + 0x1b0u), BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x174u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x1a0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x1a8u), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xa0u);
    st<uint32_t>(call, (BZ_W(29) + 0x1acu), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0xc0u);
    st<uint32_t>(call, (BZ_W(29) + 0x1b8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x178u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x1b4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x1bcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x1c0u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x174u)));
L_1f12a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x178u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x174u));
    BZ_F(5) = bozo::ps2f::fromInt(BZ_F(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x190u), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(1));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(7) + 0x90u));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(5));
    BZ_D(9) = bozo::sx32(BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x190u));
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x80u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(0));
    BZ_D(3) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(4));
    BZ_D(20) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(20));
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1)); if (c) { goto L_1f1360; } }
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(1));
L_1f1360:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x178u))); if (c) { goto L_1f1384; } }
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x178u)));
L_1f1384:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x194u), BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(7) + 0x90u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x80u)));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(4));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(20));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0)); if (c) { goto L_1f13f4; } }
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(0));
    BZ_F(3) = BZ_F(0);
L_1f13f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(7) + 0x90u)); goto L_1f1414; } }
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(7) + 0x90u));
L_1f1414:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x80u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(20));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(0)); if (c) { goto L_1f1454; } }
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(0));
L_1f1454:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0)); goto L_1f1468; } }
L_1f1468:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(7) + 0x90u));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x80u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x6u));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x16cu))); if (c) { goto L_1f1634; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x130u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x168u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x124u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x2u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x88u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x201650u, 0x1f1504u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1f1504:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x158u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f160c; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_W(6)); if (call.callGuest(8, 0x1daf88u, 0x1f1524u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f1524:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x198u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x1f153cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f153c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x180u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x15eu));
    st<uint8_t>(call, (BZ_W(4) + 0x30u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(4) + 0x32u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    st<uint8_t>(call, (BZ_W(4) + 0x33u), static_cast<uint8_t>(BZ_W(3))); if (call.callGuest(8, 0x1daf88u, 0x1f1564u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f1564:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x19cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x198u))); if (call.callGuest(8, 0x1daf88u, 0x1f1570u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f1570:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x168u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x19cu))); if (call.callGuest(8, 0x1da710u, 0x1f157cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1f157c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawBoxes)));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x24u), BZ_F(0)); if (c) { goto L_1f15b0; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffa320u); if (call.callGuest(8, 0x1f55a0u, 0x1f15b0u)) return; // terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext
L_1f15b0:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1f15c4u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1f15c4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1f15d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1f15d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawNormals)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x4d0000ull; if (c) { goto L_1f15f0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffa370u); if (call.callGuest(8, 0x1f4d60u, 0x1f15f0u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f15f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawCollisions)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4d0000ull; if (c) { goto L_1f1d2c; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa330u); goto L_1f1d00;
L_1f160c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawBoxes)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x4d0000ull; if (c) { goto L_1f1d2c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffa340u); if (call.callGuest(8, 0x1f55a0u, 0x1f162cu)) return; // terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext
L_1f162c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); goto L_1f1d30;
L_1f1634:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1ccu)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4340u, 0x1f1650u)) return; // terrainLineToBoxIntersect__FP8_fvectorT0T0T0
L_1f1650:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawBoxes))); if (c) { goto L_1f1d10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f1674; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffa320u); if (call.callGuest(8, 0x1f55a0u, 0x1f1674u)) return; // terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext
L_1f1674:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x2u));
    BZ_D(2) = BZ_D(2) & 0x8000ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawTris))); if (c) { goto L_1f185c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u))); if (c) { goto L_1f1718; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f16a8u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f16a8:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f16c4u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f16c4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a0u)));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu))); if (call.callGuest(8, 0x1f53e0u, 0x1f16e0u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f16e0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu))); if (call.callGuest(8, 0x1f53e0u, 0x1f16f8u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f16f8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu))); if (call.callGuest(8, 0x1f53e0u, 0x1f1710u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f1710:;
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b0u))); goto L_1f172c;
L_1f1718:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b0u)));
L_1f172c:;
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(30) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(10) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1f46e8u, 0x1f1750u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f1750:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x58u)); if (c) { goto L_1f17c0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(2));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(20) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x184u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = BZ_D(4) & 0x1full;
    BZ_F(23) = BZ_W(3);
    BZ_F(23) = bozo::ps2f::fromInt(BZ_F(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(6) = BZ_D(6) | 0x1ull;
    BZ_F(24) = BZ_W(2);
    BZ_F(24) = bozo::ps2f::fromInt(BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x184u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x188u), BZ_W(4));
L_1f17c0:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b8u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1bcu)));
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1f46e8u, 0x1f17e8u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f17e8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x48u)); if (c) { goto L_1f1a34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_W(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(5) - BZ_W(4));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x184u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_F(25) = BZ_W(4);
    BZ_F(25) = bozo::ps2f::fromInt(BZ_F(25));
    BZ_D(6) = BZ_D(6) | 0x2ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_F(22) = BZ_W(3);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x184u), BZ_W(6)); goto L_1f1a30;
L_1f185c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext))); if (c) { goto L_1f18f0; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu))); if (call.callGuest(8, 0x1f53e0u, 0x1f1878u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f1878:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u))); if (call.callGuest(8, 0x1f53e0u, 0x1f1894u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f1894:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a0u)));
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f18b0u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f18b0:;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f18ccu)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f18cc:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(6) = 0x4d0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f18e8u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f18e8:;
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b0u))); goto L_1f1904;
L_1f18f0:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b0u)));
L_1f1904:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(30) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(10) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1f46e8u, 0x1f1928u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f1928:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x48u)); if (c) { goto L_1f1998; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(2));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(2));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(20) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x184u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(5) = BZ_D(5) & 0x1full;
    BZ_F(23) = BZ_W(3);
    BZ_F(23) = bozo::ps2f::fromInt(BZ_F(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(6) = BZ_D(6) | 0x1ull;
    BZ_F(24) = BZ_W(2);
    BZ_F(24) = bozo::ps2f::fromInt(BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x184u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x188u), BZ_W(5));
L_1f1998:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1b8u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1bcu)));
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1f46e8u, 0x1f19c0u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f19c0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x58u)); if (c) { goto L_1f1a34; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_W(3));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x184u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_F(25) = BZ_W(4);
    BZ_F(25) = bozo::ps2f::fromInt(BZ_F(25));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(6) = BZ_D(6) | 0x2ull;
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_F(22) = BZ_W(3);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x184u), BZ_W(6));
L_1f1a30:;
    st<uint32_t>(call, (BZ_W(29) + 0x18cu), BZ_W(2));
L_1f1a34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x180u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u))); if (c) { goto L_1f1d2c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = BZ_W(0);
    st<uint8_t>(call, (BZ_W(3) + 0x32u), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(21) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x184u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(3) = BZ_SD(4) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint8_t>(call, (BZ_W(5) + 0x30u), static_cast<uint8_t>(BZ_W(2))); if (c) { goto L_1f1ac8; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f1a74u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f1a74:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xe0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f1a84u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f1a84:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0xd4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0xe4u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(5));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_1f1b5c;
L_1f1ac8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x184u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x184u))); if (c) { goto L_1f1b18; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xe0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f1ae8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f1ae8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xe4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(20), BZ_F(3)); goto L_1f1b5c;
L_1f1b18:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(29) + 0xd0u); if (c) { goto L_1f1b5c; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f1b30u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f1b30:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xd4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(21), BZ_F(3));
L_1f1b5c:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x188u))); if (c) { goto L_1f1c18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    st<uint8_t>(call, (BZ_W(4) + 0x33u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x19cu))); if (call.callGuest(8, 0x1da1e8u, 0x1f1b88u)) return;
L_1f1b88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x114u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c0u)));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(3)); if (call.callGuest(8, 0x1daf88u, 0x1f1bc8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f1bc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1f1c00u)) return; // mathfNormalize__FP8_fvectorT0
L_1f1c00:;
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f1c0cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f1c0c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    st<uint32_t>(call, (BZ_W(6) + 0x24u), BZ_F(21)); goto L_1f1cc4;
L_1f1c18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18cu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x19cu))); if (call.callGuest(8, 0x1da1e8u, 0x1f1c38u)) return;
L_1f1c38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x114u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c0u)));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(3)); if (call.callGuest(8, 0x1daf88u, 0x1f1c78u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f1c78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1f1cb0u)) return; // mathfNormalize__FP8_fvectorT0
L_1f1cb0:;
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f1cbcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f1cbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(20));
L_1f1cc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawNormals)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f1ce8; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffa370u); if (call.callGuest(8, 0x1f50f0u, 0x1f1ce8u)) return; // terrainDrawNormal__FP8_fvectorT0fT0
L_1f1ce8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawCollisions)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x4d0000ull; if (c) { goto L_1f1d2c; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffa340u);
L_1f1d00:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffa320u); if (call.callGuest(8, 0x1f5170u, 0x1f1d08u)) return; // terrainDrawCollisionLines__FP8_fvectorT0T0
L_1f1d08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); goto L_1f1d30;
L_1f1d10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x4d0000ull; if (c) { goto L_1f1d2c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffa340u); if (call.callGuest(8, 0x1f55a0u, 0x1f1d2cu)) return; // terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext
L_1f1d2c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
L_1f1d30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x174u)));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x17cu))); if (c) { goto L_1f1d70; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x17cu)));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x178u)));
    BZ_D(2) = BZ_D(4) ^ BZ_D(2);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x17cu)));
L_1f1d70:;
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawLines))); if (c) { goto L_1f2040; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1f1e2c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_1f1e24; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x160u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x164u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1dccu)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1dcc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x174u))); if (c) { goto L_1f1de0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x174u), BZ_W(2)); goto L_1f2030;
L_1f1de0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1e00u)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1e00:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x178u))); if (c) { goto L_1f1e14; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x178u), BZ_W(3)); goto L_1f2030;
L_1f1e14:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3470u); goto L_1f2014;
L_1f1e24:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
L_1f1e2c:;
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1f1ed0; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(21) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_1f1ed0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x160u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x164u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1e70u)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1e70:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x190u))); if (c) { goto L_1f1e80; } }
    st<uint32_t>(call, (BZ_W(29) + 0x174u), BZ_W(6)); goto L_1f2030;
L_1f1e80:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1ea0u)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1ea0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x178u))); if (c) { goto L_1f1eb4; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x178u), BZ_W(2)); goto L_1f2030;
L_1f1eb4:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3480u);
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(3)); if (call.callGuest(8, 0x21d1c8u, 0x1f1ec8u)) return;
L_1f1ec8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x17cu))); goto L_1f2034;
L_1f1ed0:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1f1f88; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_1f1f80; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x160u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x164u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1f20u)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1f20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x174u))); if (c) { goto L_1f1f34; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x174u), BZ_W(4)); goto L_1f2030;
L_1f1f34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a4u)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1f54u)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1f54:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x194u))); if (c) { goto L_1f1f64; } }
    st<uint32_t>(call, (BZ_W(29) + 0x178u), BZ_W(5)); goto L_1f2030;
L_1f1f64:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3490u);
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(6)); if (call.callGuest(8, 0x21d1c8u, 0x1f1f78u)) return;
L_1f1f78:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x17cu))); goto L_1f2034;
L_1f1f80:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(2)));
L_1f1f88:;
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1f2024; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1f2024; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x160u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x164u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1a8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = BZ_D(18) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1fc8u)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1fc8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x194u))); if (c) { goto L_1f1fd8; } }
    st<uint32_t>(call, (BZ_W(29) + 0x178u), BZ_W(2)); goto L_1f2030;
L_1f1fd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c8u)));
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1acu)));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f40d8u, 0x1f1ff8u)) return; // terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
L_1f1ff8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x190u))); if (c) { goto L_1f2008; } }
    st<uint32_t>(call, (BZ_W(29) + 0x174u), BZ_W(3)); goto L_1f2030;
L_1f2008:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34a0u);
L_1f2014:;
    st<uint32_t>(call, (BZ_W(29) + 0x17cu), BZ_W(5)); if (call.callGuest(8, 0x21d1c8u, 0x1f201cu)) return;
L_1f201c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x17cu))); goto L_1f2034;
L_1f2024:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x34b0u); if (call.callGuest(8, 0x21d1c8u, 0x1f2030u)) return;
L_1f2030:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x17cu)));
L_1f2034:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x174u))); if (c) { if (call.checkpoint(32, 0x1f12a0u)) return; goto L_1f12a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawLines)));
L_1f2040:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x180u))); if (c) { goto L_1f2078; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x168u))); if (c) { goto L_1f2068; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x16cu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa320u); if (call.callGuest(8, 0x1f4d60u, 0x1f2060u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f2060:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); goto L_1f207c;
L_1f2068:;
    BZ_D(6) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x16cu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa330u); if (call.callGuest(8, 0x1f4d60u, 0x1f2078u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f2078:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines)));
L_1f207c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x16cu))); if (c) { goto L_1f20d8; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xf0u);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(6) = 0x4d0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa360u); // colorMAGENTA
    BZ_D(3) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x100u);
    st<uint64_t>(call, (BZ_W(29) + 0xf8u), BZ_D(2));
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    st<uint64_t>(call, (BZ_W(29) + 0x108u), BZ_D(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(0)); if (call.callGuest(8, 0x1f4d60u, 0x1f20d8u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f20d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1c4u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4d0000ull; if (c) { if (call.checkpoint(32, 0x1f1160u)) return; goto L_1f1160; } }
L_1f20ec:;
     if (call.callGuest(8, 0x1f6a28u, 0x1f20f4u)) return; // timerGetCurTics__Fv
L_1f20f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x180u)));
L_1f20f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x250u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x240u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x230u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x220u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x210u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x298u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x290u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x288u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x280u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x278u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x270u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x2a0u); return; }
}
TMB_RESUMES(0x1f10c0, 0x1f1118u, 0x1f113cu, 0x1f1160u, 0x1f11a8u, 0x1f11ecu, 0x1f1230u, 0x1f12a0u, 0x1f1360u, 0x1f1384u, 0x1f13f4u, 0x1f1414u, 0x1f1454u, 0x1f1468u, 0x1f1504u, 0x1f1524u, 0x1f153cu, 0x1f1564u, 0x1f1570u, 0x1f157cu, 0x1f15b0u, 0x1f15c4u, 0x1f15d4u, 0x1f15f0u, 0x1f160cu, 0x1f162cu, 0x1f1634u, 0x1f1650u, 0x1f1674u, 0x1f16a8u, 0x1f16c4u, 0x1f16e0u, 0x1f16f8u, 0x1f1710u, 0x1f1718u, 0x1f172cu, 0x1f1750u, 0x1f17c0u, 0x1f17e8u, 0x1f185cu, 0x1f1878u, 0x1f1894u, 0x1f18b0u, 0x1f18ccu, 0x1f18e8u, 0x1f18f0u, 0x1f1904u, 0x1f1928u, 0x1f1998u, 0x1f19c0u, 0x1f1a30u, 0x1f1a34u, 0x1f1a74u, 0x1f1a84u, 0x1f1ac8u, 0x1f1ae8u, 0x1f1b18u, 0x1f1b30u, 0x1f1b5cu, 0x1f1b88u, 0x1f1bc8u, 0x1f1c00u, 0x1f1c0cu, 0x1f1c18u, 0x1f1c38u, 0x1f1c78u, 0x1f1cb0u, 0x1f1cbcu, 0x1f1cc4u, 0x1f1ce8u, 0x1f1d00u, 0x1f1d08u, 0x1f1d10u, 0x1f1d2cu, 0x1f1d30u, 0x1f1d70u, 0x1f1dccu, 0x1f1de0u, 0x1f1e00u, 0x1f1e14u, 0x1f1e24u, 0x1f1e2cu, 0x1f1e70u, 0x1f1e80u, 0x1f1ea0u, 0x1f1eb4u, 0x1f1ec8u, 0x1f1ed0u, 0x1f1f20u, 0x1f1f34u, 0x1f1f54u, 0x1f1f64u, 0x1f1f78u, 0x1f1f80u, 0x1f1f88u, 0x1f1fc8u, 0x1f1fd8u, 0x1f1ff8u, 0x1f2008u, 0x1f2014u, 0x1f201cu, 0x1f2024u, 0x1f2030u, 0x1f2034u, 0x1f2040u, 0x1f2060u, 0x1f2068u, 0x1f2078u, 0x1f207cu, 0x1f20d8u, 0x1f20ecu, 0x1f20f4u, 0x1f20f8u);

TMB_WAITS(0x1f10c0);
// terrainCollision__FP8_fvectorT0P9_hdResult
TMB_ROUTINE(0x1f2140, "terrainCollision__FP8_fvectorT0P9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f2188u: goto L_1f2188;
    case 0x1f21a8u: goto L_1f21a8;
    case 0x1f21d8u: goto L_1f21d8;
    case 0x1f21e4u: goto L_1f21e4;
    case 0x1f21f0u: goto L_1f21f0;
    case 0x1f2234u: goto L_1f2234;
    case 0x1f224cu: goto L_1f224c;
    case 0x1f2254u: goto L_1f2254;
    case 0x1f2268u: goto L_1f2268;
    case 0x1f2270u: goto L_1f2270;
    case 0x1f2280u: goto L_1f2280;
    case 0x1f2284u: goto L_1f2284;
    case 0x1f2294u: goto L_1f2294;
    case 0x1f22a8u: goto L_1f22a8;
    case 0x1f2328u: goto L_1f2328;
    case 0x1f232cu: goto L_1f232c;
    case 0x1f2338u: goto L_1f2338;
    case 0x1f233cu: goto L_1f233c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (c) { goto L_1f2188; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1f233c;
L_1f2188:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f2294; } }
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
L_1f21a8:;
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffe290u); // limits
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(22) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::collisionContext), BZ_W(3)); if (call.callGuest(8, 0x21d0b8u, 0x1f21d8u)) return;
L_1f21d8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f21e4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f21e4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f21f0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f21f0:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(5)); if (call.callGuest(8, 0x1f4650u, 0x1f2234u)) return; // terrainIsPointInBox__FP8_fvectorT0T0i
L_1f2234:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_1f2254; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1f4650u, 0x1f224cu)) return; // terrainIsPointInBox__FP8_fvectorT0T0i
L_1f224c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext))); if (c) { goto L_1f2270; } }
L_1f2254:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f4928u, 0x1f2268u)) return; // terrainClipLineToBox__FP8_fvectorT0T0T0
L_1f2268:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes))); goto L_1f2284;
L_1f2270:;
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f30a0u, 0x1f2280u)) return; // terrainRayTest__FP8_fvectorT0P9_hdResultP15_terraincontext
L_1f2280:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
L_1f2284:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(2) = BZ_SD(3) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { if (call.checkpoint(32, 0x1f21a8u)) return; goto L_1f21a8; } }
L_1f2294:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb988u));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(3) <= 0; BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f2338; } }
    BZ_D(5) = 0x4d0000ull;
L_1f22a8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0xffffe290u);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x50u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_1f232c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x44u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f2328; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(4));
    st<uint64_t>(call, BZ_W(17), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    st<uint64_t>(call, (BZ_W(17) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    st<uint64_t>(call, (BZ_W(17) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, (BZ_W(17) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x20u));
    st<uint64_t>(call, (BZ_W(17) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x28u));
    st<uint64_t>(call, (BZ_W(17) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x30u));
    st<uint64_t>(call, (BZ_W(17) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(4) + 0x38u));
    st<uint64_t>(call, (BZ_W(17) + 0x38u), BZ_D(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x44u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numParsedNodes)));
L_1f2328:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_1f232c:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4d0000ull; if (c) { if (call.checkpoint(32, 0x1f22a8u)) return; goto L_1f22a8; } }
L_1f2338:;
    BZ_D(2) = BZ_D(7) + BZ_D(0);
L_1f233c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1f2140, 0x1f2188u, 0x1f21a8u, 0x1f21d8u, 0x1f21e4u, 0x1f21f0u, 0x1f2234u, 0x1f224cu, 0x1f2254u, 0x1f2268u, 0x1f2270u, 0x1f2280u, 0x1f2284u, 0x1f2294u, 0x1f22a8u, 0x1f2328u, 0x1f232cu, 0x1f2338u, 0x1f233cu);

TMB_WAITS(0x1f2140);
// terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
TMB_ROUTINE(0x1f2370, "terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f2464u: goto L_1f2464;
    case 0x1f2468u: goto L_1f2468;
    case 0x1f2480u: goto L_1f2480;
    case 0x1f24c0u: goto L_1f24c0;
    case 0x1f2538u: goto L_1f2538;
    case 0x1f2558u: goto L_1f2558;
    case 0x1f256cu: goto L_1f256c;
    case 0x1f2590u: goto L_1f2590;
    case 0x1f259cu: goto L_1f259c;
    case 0x1f25b8u: goto L_1f25b8;
    case 0x1f25c8u: goto L_1f25c8;
    case 0x1f25e4u: goto L_1f25e4;
    case 0x1f2600u: goto L_1f2600;
    case 0x1f26bcu: goto L_1f26bc;
    case 0x1f26dcu: goto L_1f26dc;
    case 0x1f273cu: goto L_1f273c;
    case 0x1f2758u: goto L_1f2758;
    case 0x1f278cu: goto L_1f278c;
    case 0x1f27a0u: goto L_1f27a0;
    case 0x1f27e0u: goto L_1f27e0;
    case 0x1f27fcu: goto L_1f27fc;
    case 0x1f2820u: goto L_1f2820;
    case 0x1f286cu: goto L_1f286c;
    case 0x1f2884u: goto L_1f2884;
    case 0x1f2898u: goto L_1f2898;
    case 0x1f28b0u: goto L_1f28b0;
    case 0x1f28c4u: goto L_1f28c4;
    case 0x1f28ccu: goto L_1f28cc;
    case 0x1f28d4u: goto L_1f28d4;
    case 0x1f2914u: goto L_1f2914;
    case 0x1f2938u: goto L_1f2938;
    case 0x1f2954u: goto L_1f2954;
    case 0x1f2998u: goto L_1f2998;
    case 0x1f29b4u: goto L_1f29b4;
    case 0x1f2a14u: goto L_1f2a14;
    case 0x1f2a34u: goto L_1f2a34;
    case 0x1f2a54u: goto L_1f2a54;
    case 0x1f2a9cu: goto L_1f2a9c;
    case 0x1f2ac4u: goto L_1f2ac4;
    case 0x1f2adcu: goto L_1f2adc;
    case 0x1f2af0u: goto L_1f2af0;
    case 0x1f2b08u: goto L_1f2b08;
    case 0x1f2b1cu: goto L_1f2b1c;
    case 0x1f2b24u: goto L_1f2b24;
    case 0x1f2b30u: goto L_1f2b30;
    case 0x1f2b7cu: goto L_1f2b7c;
    case 0x1f2ba0u: goto L_1f2ba0;
    case 0x1f2bbcu: goto L_1f2bbc;
    case 0x1f2bfcu: goto L_1f2bfc;
    case 0x1f2c20u: goto L_1f2c20;
    case 0x1f2c3cu: goto L_1f2c3c;
    case 0x1f2c9cu: goto L_1f2c9c;
    case 0x1f2cbcu: goto L_1f2cbc;
    case 0x1f2cdcu: goto L_1f2cdc;
    case 0x1f2d20u: goto L_1f2d20;
    case 0x1f2d48u: goto L_1f2d48;
    case 0x1f2d58u: goto L_1f2d58;
    case 0x1f2d9cu: goto L_1f2d9c;
    case 0x1f2db8u: goto L_1f2db8;
    case 0x1f2de4u: goto L_1f2de4;
    case 0x1f2df8u: goto L_1f2df8;
    case 0x1f2e20u: goto L_1f2e20;
    case 0x1f2e4cu: goto L_1f2e4c;
    case 0x1f2e8cu: goto L_1f2e8c;
    case 0x1f2ebcu: goto L_1f2ebc;
    case 0x1f2ec8u: goto L_1f2ec8;
    case 0x1f2ed0u: goto L_1f2ed0;
    case 0x1f2edcu: goto L_1f2edc;
    case 0x1f2ee4u: goto L_1f2ee4;
    case 0x1f2ef8u: goto L_1f2ef8;
    case 0x1f2f38u: goto L_1f2f38;
    case 0x1f2f68u: goto L_1f2f68;
    case 0x1f2f74u: goto L_1f2f74;
    case 0x1f2f78u: goto L_1f2f78;
    case 0x1f2fa8u: goto L_1f2fa8;
    case 0x1f2fc0u: goto L_1f2fc0;
    case 0x1f2fc8u: goto L_1f2fc8;
    case 0x1f2fd0u: goto L_1f2fd0;
    case 0x1f2fecu: goto L_1f2fec;
    case 0x1f2ff0u: goto L_1f2ff0;
    case 0x1f3050u: goto L_1f3050;
    case 0x1f3054u: goto L_1f3054;
    case 0x1f3058u: goto L_1f3058;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(22));
    BZ_D(23) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(20));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(31));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x228u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x220u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x218u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x210u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x208u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x200u), BZ_F(20));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_W(5)); if (c) { goto L_1f2edc; } }
    { const bool c = BZ_SD(8) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f3054; } }
    { const bool c = BZ_SD(9) < 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); if (c) { goto L_1f3058; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x8cu));
    BZ_D(2) = BZ_SD(2) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f3058; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x8eu));
    BZ_D(2) = BZ_SD(2) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f3058; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(20) + 0x90u));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(0));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(4));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x80u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_D(2) = BZ_D(2) & 0x3ffull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1f3058; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(22));
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_W(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x6u)); goto L_1f2468; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f2464; } }
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_W(2));
L_1f2464:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x6u));
L_1f2468:;
    BZ_D(2) = BZ_D(2) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(22) + BZ_D(0); if (c) { goto L_1f2600; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xd0u); if (call.callGuest(8, 0x1da1e8u, 0x1f2480u)) return;
L_1f2480:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(20) + 0x1cu));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xe0u);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0x2cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xd4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1f24c0u)) return;
L_1f24c0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x1cu));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xf0u);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0x2cu));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0xe4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xd4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(29) + 0xf4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0xe4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x88u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x201650u, 0x1f2538u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1f2538:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x138u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x90u); if (c) { goto L_1f2fec; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(3)); if (call.callGuest(8, 0x1daf88u, 0x1f2558u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f2558:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x120u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f256cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f256c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x13eu));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(23) + 0x30u), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(23) + 0x32u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(23) + 0x33u), static_cast<uint8_t>(BZ_W(3))); if (call.callGuest(8, 0x1daf88u, 0x1f2590u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f2590:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1f259cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f259c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(23) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1daf60u, 0x1f25b8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1f25b8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1f25c8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1f25c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawNormals)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1f25e4; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa370u); if (call.callGuest(8, 0x1f4d60u, 0x1f25e4u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f25e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawCollisions)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4d0000ull; if (c) { goto L_1f2fec; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa330u); goto L_1f2fc0;
L_1f2600:;
    BZ_F(21) = BZ_W(9);
    BZ_F(21) = bozo::ps2f::fromInt(BZ_F(21));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_F(20) = BZ_W(8);
    BZ_F(20) = bozo::ps2f::fromInt(BZ_F(20));
    BZ_F(4) = BZ_W(2);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(20) + 0x90u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(21));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(21));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(20));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(21));
    BZ_D(3) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(21));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(21));
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (c) { goto L_1f26bc; } }
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1));
L_1f26bc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(9) + 0x1u); if (c) { goto L_1f26dc; } }
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0));
    BZ_F(2) = BZ_F(0);
L_1f26dc:;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(4));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(21));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (c) { goto L_1f273c; } }
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
    BZ_F(3) = BZ_F(0);
L_1f273c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(6)); if (c) { goto L_1f2758; } }
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0));
    BZ_F(2) = BZ_F(0);
L_1f2758:;
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 3);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(21));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0)); if (c) { goto L_1f278c; } }
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
L_1f278c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0)); goto L_1f27a0; } }
L_1f27a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(2)); if (call.callGuest(8, 0x1daf28u, 0x1f27e0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f27e0:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f4340u, 0x1f27fcu)) return; // terrainLineToBoxIntersect__FP8_fvectorT0T0T0
L_1f27fc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawBoxes))); if (c) { goto L_1f2fd0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x4d0000ull; if (c) { goto L_1f2820; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa320u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f55a0u, 0x1f2820u)) return; // terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext
L_1f2820:;
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_W(0));
    BZ_F(22) = BZ_W(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(0));
    BZ_F(25) = BZ_F(22);
    BZ_F(23) = BZ_F(22);
    BZ_D(2) = BZ_D(2) & 0x8000ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(24) = BZ_F(22); if (c) { goto L_1f2a9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawTris)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4d0000ull; if (c) { goto L_1f28cc; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffa350u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f286cu)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f286c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f2884u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f2884:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f2898u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f2898:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f28b0u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f28b0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f28c4u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f28c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x150u))); goto L_1f28d4;
L_1f28cc:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x150u)));
L_1f28d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u))); if (c) { goto L_1f2998; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(22));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(18) + BZ_D(0); if (c) { goto L_1f2938; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xc0u); if (call.callGuest(8, 0x1f46e8u, 0x1f2914u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f2914:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1f2d20; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(3)); goto L_1f2a54;
L_1f2938:;
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xa0u); if (call.callGuest(8, 0x1f46e8u, 0x1f2954u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f2954:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1f2d20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(2));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = BZ_D(4) & 0x1full; goto L_1f2bfc;
L_1f2998:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xa0u); if (call.callGuest(8, 0x1f46e8u, 0x1f29b4u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f29b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1f2a14; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(2));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = BZ_D(4) & 0x1full;
    BZ_F(24) = BZ_W(3);
    BZ_F(24) = bozo::ps2f::fromInt(BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_F(23) = BZ_W(2);
    BZ_F(23) = bozo::ps2f::fromInt(BZ_F(23));
L_1f2a14:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xc0u); if (call.callGuest(8, 0x1f46e8u, 0x1f2a34u)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f2a34:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1f2d20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(30) = BZ_D(30) | 0x2ull;
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(2));
L_1f2a54:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_D(4) = bozo::sx32(BZ_W(5) - BZ_W(4));
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_F(25) = BZ_W(4);
    BZ_F(25) = bozo::ps2f::fromInt(BZ_F(25));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_F(22) = BZ_W(3);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_W(2)); goto L_1f2d20;
L_1f2a9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawTris)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4d0000ull; if (c) { goto L_1f2b24; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffa350u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f2ac4u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f2ac4:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f2adcu)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f2adc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f2af0u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f2af0:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f2b08u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f2b08:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f53e0u, 0x1f2b1cu)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f2b1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x150u))); goto L_1f2b30;
L_1f2b24:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x150u)));
L_1f2b30:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u))); if (c) { goto L_1f2c20; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(22));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(19) + BZ_D(0); if (c) { goto L_1f2ba0; } }
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xc0u); if (call.callGuest(8, 0x1f46e8u, 0x1f2b7cu)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f2b7c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1f2d20; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(4) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(3)); goto L_1f2cdc;
L_1f2ba0:;
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xa0u); if (call.callGuest(8, 0x1f46e8u, 0x1f2bbcu)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f2bbc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1f2d20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(2));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_F(2));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(4) & 0x1full;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
L_1f2bfc:;
    BZ_F(24) = BZ_W(3);
    BZ_F(24) = bozo::ps2f::fromInt(BZ_F(24));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_F(23) = BZ_W(2);
    BZ_F(23) = bozo::ps2f::fromInt(BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(4)); goto L_1f2d20;
L_1f2c20:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xa0u); if (call.callGuest(8, 0x1f46e8u, 0x1f2c3cu)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f2c3c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1f2c9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(2));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_F(2));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(4) = BZ_D(4) & 0x1full;
    BZ_F(24) = BZ_W(3);
    BZ_F(24) = bozo::ps2f::fromInt(BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_F(23) = BZ_W(2);
    BZ_F(23) = bozo::ps2f::fromInt(BZ_F(23));
L_1f2c9c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xc0u); if (call.callGuest(8, 0x1f46e8u, 0x1f2cbcu)) return; // terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
L_1f2cbc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1f2d20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_D(30) = BZ_D(30) | 0x2ull;
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(4) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(2));
L_1f2cdc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(21) + 0x2u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_F(25) = BZ_W(3);
    BZ_F(25) = bozo::ps2f::fromInt(BZ_F(25));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_W(2));
    BZ_F(22) = BZ_W(4);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
L_1f2d20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(30) < 3ll ? 1u : 0u; if (c) { goto L_1f2fec; } }
    BZ_F(20) = BZ_W(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(21) = BZ_F(20); if (c) { goto L_1f2d9c; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x90u); if (call.callGuest(8, 0x1daf28u, 0x1f2d48u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f2d48:;
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xb0u); if (call.callGuest(8, 0x1daf28u, 0x1f2d58u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f2d58:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(5), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(4), BZ_F(0)); goto L_1f2e20;
L_1f2d9c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(30) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f2de4; } }
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xb0u); if (call.callGuest(8, 0x1daf28u, 0x1f2db8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f2db8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb98cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(20), BZ_F(3)); goto L_1f2e20;
L_1f2de4:;
    { const bool c = BZ_D(30) != BZ_D(2); BZ_D(5) = BZ_D(22) + BZ_D(0); if (c) { goto L_1f2e20; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x90u); if (call.callGuest(8, 0x1daf28u, 0x1f2df8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f2df8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb990u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(21), BZ_F(3));
L_1f2e20:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x148u))); if (c) { goto L_1f2ed0; } }
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(23) + 0x33u), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_1f2edc; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xd0u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x90u); if (call.callGuest(8, 0x1da1e8u, 0x1f2e4cu)) return;
L_1f2e4c:;
    BZ_D(17) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(20) + 0x1cu));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0x2cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xd4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x1f2e8cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f2e8c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x28u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1f2ebcu)) return; // mathfNormalize__FP8_fvectorT0
L_1f2ebc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f2ec8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f2ec8:;
    st<uint32_t>(call, (BZ_W(23) + 0x24u), BZ_F(21)); goto L_1f2f78;
L_1f2ed0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu)));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint8_t>(call, (BZ_W(23) + 0x33u), static_cast<uint8_t>(BZ_W(4))); if (c) { goto L_1f2ee4; } }
L_1f2edc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1f3054;
L_1f2ee4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xd0u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xb0u); if (call.callGuest(8, 0x1da1e8u, 0x1f2ef8u)) return;
L_1f2ef8:;
    BZ_D(17) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(20) + 0x1cu));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(20) + 0x2cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xd4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x1f2f38u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f2f38:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x28u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x1f2f68u)) return; // mathfNormalize__FP8_fvectorT0
L_1f2f68:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f2f74u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f2f74:;
    st<uint32_t>(call, (BZ_W(23) + 0x24u), BZ_F(20));
L_1f2f78:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(23) + 0x32u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(23) + 0x30u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawNormals)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x4d0000ull; if (c) { goto L_1f2fa8; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa370u);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1f50f0u, 0x1f2fa8u)) return; // terrainDrawNormal__FP8_fvectorT0fT0
L_1f2fa8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawCollisions)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4d0000ull; if (c) { goto L_1f2fec; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa340u);
L_1f2fc0:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa320u); if (call.callGuest(8, 0x1f5170u, 0x1f2fc8u)) return; // terrainDrawCollisionLines__FP8_fvectorT0T0
L_1f2fc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawIntersects))); goto L_1f2ff0;
L_1f2fd0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x4d0000ull; if (c) { goto L_1f2fec; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa340u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1f55a0u, 0x1f2fecu)) return; // terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext
L_1f2fec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawIntersects)));
L_1f2ff0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u))); if (c) { goto L_1f3050; } }
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(2));
    BZ_D(6) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa360u); // colorMAGENTA
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (call.callGuest(8, 0x1f53e0u, 0x1f3050u)) return; // terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
L_1f3050:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
L_1f3054:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
L_1f3058:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x228u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x220u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x218u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x210u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x208u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x200u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x230u); return; }
}
TMB_RESUMES(0x1f2370, 0x1f2464u, 0x1f2468u, 0x1f2480u, 0x1f24c0u, 0x1f2538u, 0x1f2558u, 0x1f256cu, 0x1f2590u, 0x1f259cu, 0x1f25b8u, 0x1f25c8u, 0x1f25e4u, 0x1f2600u, 0x1f26bcu, 0x1f26dcu, 0x1f273cu, 0x1f2758u, 0x1f278cu, 0x1f27a0u, 0x1f27e0u, 0x1f27fcu, 0x1f2820u, 0x1f286cu, 0x1f2884u, 0x1f2898u, 0x1f28b0u, 0x1f28c4u, 0x1f28ccu, 0x1f28d4u, 0x1f2914u, 0x1f2938u, 0x1f2954u, 0x1f2998u, 0x1f29b4u, 0x1f2a14u, 0x1f2a34u, 0x1f2a54u, 0x1f2a9cu, 0x1f2ac4u, 0x1f2adcu, 0x1f2af0u, 0x1f2b08u, 0x1f2b1cu, 0x1f2b24u, 0x1f2b30u, 0x1f2b7cu, 0x1f2ba0u, 0x1f2bbcu, 0x1f2bfcu, 0x1f2c20u, 0x1f2c3cu, 0x1f2c9cu, 0x1f2cbcu, 0x1f2cdcu, 0x1f2d20u, 0x1f2d48u, 0x1f2d58u, 0x1f2d9cu, 0x1f2db8u, 0x1f2de4u, 0x1f2df8u, 0x1f2e20u, 0x1f2e4cu, 0x1f2e8cu, 0x1f2ebcu, 0x1f2ec8u, 0x1f2ed0u, 0x1f2edcu, 0x1f2ee4u, 0x1f2ef8u, 0x1f2f38u, 0x1f2f68u, 0x1f2f74u, 0x1f2f78u, 0x1f2fa8u, 0x1f2fc0u, 0x1f2fc8u, 0x1f2fd0u, 0x1f2fecu, 0x1f2ff0u, 0x1f3050u, 0x1f3054u, 0x1f3058u);

TMB_WAITS(0x1f2370);
// terrainRayTest__FP8_fvectorT0P9_hdResultP15_terraincontext
TMB_ROUTINE(0x1f30a0, "terrainRayTest__FP8_fvectorT0P9_hdResultP15_terraincontext", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f30f0u: goto L_1f30f0;
    case 0x1f3110u: goto L_1f3110;
    case 0x1f315cu: goto L_1f315c;
    case 0x1f31a4u: goto L_1f31a4;
    case 0x1f321cu: goto L_1f321c;
    case 0x1f323cu: goto L_1f323c;
    case 0x1f32a8u: goto L_1f32a8;
    case 0x1f32d0u: goto L_1f32d0;
    case 0x1f32d4u: goto L_1f32d4;
    case 0x1f3314u: goto L_1f3314;
    case 0x1f338cu: goto L_1f338c;
    case 0x1f3394u: goto L_1f3394;
    case 0x1f33b0u: goto L_1f33b0;
    case 0x1f33bcu: goto L_1f33bc;
    case 0x1f33ecu: goto L_1f33ec;
    case 0x1f3400u: goto L_1f3400;
    case 0x1f3428u: goto L_1f3428;
    case 0x1f342cu: goto L_1f342c;
    case 0x1f3468u: goto L_1f3468;
    case 0x1f34e4u: goto L_1f34e4;
    case 0x1f34ecu: goto L_1f34ec;
    case 0x1f3508u: goto L_1f3508;
    case 0x1f3514u: goto L_1f3514;
    case 0x1f3544u: goto L_1f3544;
    case 0x1f3570u: goto L_1f3570;
    case 0x1f3594u: goto L_1f3594;
    case 0x1f35d0u: goto L_1f35d0;
    case 0x1f3648u: goto L_1f3648;
    case 0x1f3650u: goto L_1f3650;
    case 0x1f366cu: goto L_1f366c;
    case 0x1f3678u: goto L_1f3678;
    case 0x1f36a8u: goto L_1f36a8;
    case 0x1f36c0u: goto L_1f36c0;
    case 0x1f36e4u: goto L_1f36e4;
    case 0x1f3720u: goto L_1f3720;
    case 0x1f379cu: goto L_1f379c;
    case 0x1f37a4u: goto L_1f37a4;
    case 0x1f37c0u: goto L_1f37c0;
    case 0x1f37ccu: goto L_1f37cc;
    case 0x1f37fcu: goto L_1f37fc;
    case 0x1f3838u: goto L_1f3838;
    case 0x1f3864u: goto L_1f3864;
    case 0x1f3868u: goto L_1f3868;
    case 0x1f38acu: goto L_1f38ac;
    case 0x1f391cu: goto L_1f391c;
    case 0x1f3924u: goto L_1f3924;
    case 0x1f3940u: goto L_1f3940;
    case 0x1f394cu: goto L_1f394c;
    case 0x1f397cu: goto L_1f397c;
    case 0x1f3990u: goto L_1f3990;
    case 0x1f39bcu: goto L_1f39bc;
    case 0x1f39c0u: goto L_1f39c0;
    case 0x1f3a00u: goto L_1f3a00;
    case 0x1f3a74u: goto L_1f3a74;
    case 0x1f3a7cu: goto L_1f3a7c;
    case 0x1f3a98u: goto L_1f3a98;
    case 0x1f3aa4u: goto L_1f3aa4;
    case 0x1f3ad4u: goto L_1f3ad4;
    case 0x1f3b00u: goto L_1f3b00;
    case 0x1f3b28u: goto L_1f3b28;
    case 0x1f3b68u: goto L_1f3b68;
    case 0x1f3bd8u: goto L_1f3bd8;
    case 0x1f3be0u: goto L_1f3be0;
    case 0x1f3bfcu: goto L_1f3bfc;
    case 0x1f3c08u: goto L_1f3c08;
    case 0x1f3c38u: goto L_1f3c38;
    case 0x1f3c50u: goto L_1f3c50;
    case 0x1f3c78u: goto L_1f3c78;
    case 0x1f3cb8u: goto L_1f3cb8;
    case 0x1f3d2cu: goto L_1f3d2c;
    case 0x1f3d34u: goto L_1f3d34;
    case 0x1f3d50u: goto L_1f3d50;
    case 0x1f3d5cu: goto L_1f3d5c;
    case 0x1f3d84u: goto L_1f3d84;
    case 0x1f3d88u: goto L_1f3d88;
    case 0x1f3decu: goto L_1f3dec;
    case 0x1f3e10u: goto L_1f3e10;
    case 0x1f3e18u: goto L_1f3e18;
    case 0x1f3e28u: goto L_1f3e28;
    case 0x1f3e2cu: goto L_1f3e2c;
    case 0x1f3e40u: goto L_1f3e40;
    case 0x1f3e7cu: goto L_1f3e7c;
    case 0x1f3e80u: goto L_1f3e80;
    case 0x1f3e88u: goto L_1f3e88;
    case 0x1f3e8cu: goto L_1f3e8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(5)); if (call.callGuest(8, 0x1f6a28u, 0x1f30f0u)) return; // timerGetCurTics__Fv
L_1f30f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f3e8c; } }
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x40u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1f3110u)) return;
L_1f3110:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(23) + 0x4cu));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(23) + 0x5cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(23) + 0x6cu));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(29), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1f315cu)) return;
L_1f315c:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(3));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(23) + 0x4cu));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(23) + 0x5cu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(23) + 0x6cu));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1f31a4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f31a4:;
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_W(2));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(7));
    BZ_D(21) = bozo::sx32(BZ_F(0));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(4) = BZ_W(0);
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(6));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(6));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(22) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(4));
    BZ_F(21) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(5));
    BZ_D(17) = bozo::sx32(BZ_F(0));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = bozo::fdiv(ctx, BZ_F(3), BZ_F(2)); if (c) { goto L_1f321c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
L_1f321c:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(7), BZ_F(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(3)); if (c) { goto L_1f323c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(4));
L_1f323c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = BZ_F(3) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f37fc; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f3544; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u; if (c) { goto L_1f33ec; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(21) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_1f32a8:;
    { const bool c = BZ_D(18) != BZ_D(20); BZ_D(19) = bozo::sx32(BZ_W(17) + BZ_W(3)); if (c) { goto L_1f32d0; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_1f32d4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); goto L_1f3314;
L_1f32d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_1f32d4:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(21), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
L_1f3314:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(9) = BZ_D(17) + BZ_D(0); if (c) { goto L_1f3394; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(20));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(21), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f2370u, 0x1f338cu)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f338c:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f33bc;
L_1f3394:;
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f33b0u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f33b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(3));
L_1f33bc:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(21) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (call.checkpoint(32, 0x1f32a8u)) return; goto L_1f32a8; } }
     goto L_1f3d88;
L_1f33ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
L_1f3400:;
    { const bool c = BZ_D(18) != BZ_D(20); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_1f3428; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (c) { goto L_1f342c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); goto L_1f3468;
L_1f3428:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(4));
L_1f342c:;
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(21), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
L_1f3468:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(9) = BZ_D(17) + BZ_D(0); if (c) { goto L_1f34ec; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(20));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(21), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f2370u, 0x1f34e4u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f34e4:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f3514;
L_1f34ec:;
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f3508u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3508:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(3));
L_1f3514:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f3400u)) return; goto L_1f3400; } }
     goto L_1f3d88;
L_1f3544:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u; if (c) { goto L_1f36a8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(21) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_1f3570:;
    { const bool c = BZ_D(18) != BZ_D(20); BZ_D(19) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (c) { goto L_1f3594; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1f3594; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); goto L_1f35d0;
L_1f3594:;
    BZ_F(2) = BZ_W(18);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(21), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
L_1f35d0:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(9) = BZ_D(17) + BZ_D(0); if (c) { goto L_1f3650; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(20));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(21), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f2370u, 0x1f3648u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3648:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f3678;
L_1f3650:;
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f366cu)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f366c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(3));
L_1f3678:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(21) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { if (call.checkpoint(32, 0x1f3570u)) return; goto L_1f3570; } }
     goto L_1f3d88;
L_1f36a8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
L_1f36c0:;
    { const bool c = BZ_D(18) != BZ_D(20);  if (c) { goto L_1f36e4; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1f36e4; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); goto L_1f3720;
L_1f36e4:;
    BZ_F(2) = BZ_W(18);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(21), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
L_1f3720:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(9) = BZ_D(17) + BZ_D(0); if (c) { goto L_1f37a4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(20));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(21), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f2370u, 0x1f379cu)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f379c:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f37cc;
L_1f37a4:;
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f37c0u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f37c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(3));
L_1f37cc:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f36c0u)) return; goto L_1f36c0; } }
     goto L_1f3d88;
L_1f37fc:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f3ad4; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_SD(21) < BZ_SD(17) ? 1u : 0u; if (c) { goto L_1f397c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_1f3838:;
    { const bool c = BZ_D(18) != BZ_D(20); BZ_D(19) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (c) { goto L_1f3864; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { goto L_1f3868; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); goto L_1f38ac;
L_1f3864:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_1f3868:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
L_1f38ac:;
    BZ_F(2) = BZ_W(19);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(18) + BZ_D(0); if (c) { goto L_1f3924; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1f2370u, 0x1f391cu)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f391c:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f394c;
L_1f3924:;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f3940u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3940:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(4));
L_1f394c:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(21) < BZ_SD(17) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { if (call.checkpoint(32, 0x1f3838u)) return; goto L_1f3838; } }
     goto L_1f3d88;
L_1f397c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
L_1f3990:;
    { const bool c = BZ_D(18) != BZ_D(20); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { goto L_1f39bc; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(3)); if (c) { goto L_1f39c0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); goto L_1f3a00;
L_1f39bc:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(3));
L_1f39c0:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
L_1f3a00:;
    BZ_F(2) = BZ_W(18);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(18) + BZ_D(0); if (c) { goto L_1f3a7c; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1f2370u, 0x1f3a74u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3a74:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f3aa4;
L_1f3a7c:;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f3a98u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3a98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(3));
L_1f3aa4:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(21) < BZ_SD(17) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f3990u)) return; goto L_1f3990; } }
     goto L_1f3d88;
L_1f3ad4:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(4), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u; if (c) { goto L_1f3c38; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_1f3b00:;
    { const bool c = BZ_D(18) != BZ_D(20); BZ_D(19) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (c) { goto L_1f3b28; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1f3b28; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); goto L_1f3b68;
L_1f3b28:;
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
L_1f3b68:;
    BZ_F(2) = BZ_W(19);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(18) + BZ_D(0); if (c) { goto L_1f3be0; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1f2370u, 0x1f3bd8u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3bd8:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f3c08;
L_1f3be0:;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f3bfcu)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3bfc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(3));
L_1f3c08:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(20) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { if (call.checkpoint(32, 0x1f3b00u)) return; goto L_1f3b00; } }
     goto L_1f3d88;
L_1f3c38:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
L_1f3c50:;
    { const bool c = BZ_D(18) != BZ_D(20);  if (c) { goto L_1f3c78; } }
    { const bool c = BZ_D(17) != BZ_D(21); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1f3c78; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); goto L_1f3cb8;
L_1f3c78:;
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
L_1f3cb8:;
    BZ_F(2) = BZ_W(18);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(18) + BZ_D(0); if (c) { goto L_1f3d34; } }
    st<uint32_t>(call, BZ_W(16), BZ_F(2));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1f2370u, 0x1f3d2cu)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3d2c:;
    BZ_D(19) = BZ_D(2) + BZ_D(0); goto L_1f3d5c;
L_1f3d34:;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f2370u, 0x1f3d50u)) return; // terrainTestCell__FP8_fvectorT0P9_hdResultP15_terraincontextii
L_1f3d50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(3));
L_1f3d5c:;
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(3) + BZ_D(0); if (c) { goto L_1f3d84; } }
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines))); if (c) { goto L_1f3d88; } }
    { const bool c = BZ_D(19) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f3c50u)) return; goto L_1f3c50; } }
L_1f3d84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawEndLines)));
L_1f3d88:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_1f3dec; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    BZ_D(7) = 0x4d0000ull;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa350u); // colorCYAN
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffa330u); // colorGREEN
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(3));
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1f4e50u, 0x1f3decu)) return; // terrainDrawGSLine__FP8_fvectorT0T0T0
L_1f3dec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainDrawLines)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(30) + 0x30u)))); goto L_1f3e2c; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1f3e18; } }
    BZ_D(6) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa320u); if (call.callGuest(8, 0x1f4d60u, 0x1f3e10u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f3e10:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(30) + 0x30u)))); goto L_1f3e2c;
L_1f3e18:;
    BZ_D(6) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa330u); if (call.callGuest(8, 0x1f4d60u, 0x1f3e28u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f3e28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(30) + 0x30u))));
L_1f3e2c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u))); if (c) { goto L_1f3e80; } }
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (call.callGuest(8, 0x1daf28u, 0x1f3e40u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f3e40:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(30) + 0x24u), BZ_F(0)); goto L_1f3e80; } }
     if (call.callGuest(8, 0x2142d0u, 0x1f3e7cu)) return; // sqrtf
L_1f3e7c:;
    st<uint32_t>(call, (BZ_W(30) + 0x24u), BZ_F(0));
L_1f3e80:;
     if (call.callGuest(8, 0x1f6a28u, 0x1f3e88u)) return; // timerGetCurTics__Fv
L_1f3e88:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_1f3e8c:;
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
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x1f30a0, 0x1f30f0u, 0x1f3110u, 0x1f315cu, 0x1f31a4u, 0x1f321cu, 0x1f323cu, 0x1f32a8u, 0x1f32d0u, 0x1f32d4u, 0x1f3314u, 0x1f338cu, 0x1f3394u, 0x1f33b0u, 0x1f33bcu, 0x1f33ecu, 0x1f3400u, 0x1f3428u, 0x1f342cu, 0x1f3468u, 0x1f34e4u, 0x1f34ecu, 0x1f3508u, 0x1f3514u, 0x1f3544u, 0x1f3570u, 0x1f3594u, 0x1f35d0u, 0x1f3648u, 0x1f3650u, 0x1f366cu, 0x1f3678u, 0x1f36a8u, 0x1f36c0u, 0x1f36e4u, 0x1f3720u, 0x1f379cu, 0x1f37a4u, 0x1f37c0u, 0x1f37ccu, 0x1f37fcu, 0x1f3838u, 0x1f3864u, 0x1f3868u, 0x1f38acu, 0x1f391cu, 0x1f3924u, 0x1f3940u, 0x1f394cu, 0x1f397cu, 0x1f3990u, 0x1f39bcu, 0x1f39c0u, 0x1f3a00u, 0x1f3a74u, 0x1f3a7cu, 0x1f3a98u, 0x1f3aa4u, 0x1f3ad4u, 0x1f3b00u, 0x1f3b28u, 0x1f3b68u, 0x1f3bd8u, 0x1f3be0u, 0x1f3bfcu, 0x1f3c08u, 0x1f3c38u, 0x1f3c50u, 0x1f3c78u, 0x1f3cb8u, 0x1f3d2cu, 0x1f3d34u, 0x1f3d50u, 0x1f3d5cu, 0x1f3d84u, 0x1f3d88u, 0x1f3decu, 0x1f3e10u, 0x1f3e18u, 0x1f3e28u, 0x1f3e2cu, 0x1f3e40u, 0x1f3e7cu, 0x1f3e80u, 0x1f3e88u, 0x1f3e8cu);

TMB_WAITS(0x1f30a0);
// terrainLineSegIntersect__FP8_fvectorT0T0T0PfT4i
TMB_ROUTINE(0x1f3ec8, "terrainLineSegIntersect__FP8_fvectorT0T0T0PfT4i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f3f5cu: goto L_1f3f5c;
    case 0x1f3f7cu: goto L_1f3f7c;
    case 0x1f3f84u: goto L_1f3f84;
    case 0x1f3f88u: goto L_1f3f88;
    case 0x1f3ff8u: goto L_1f3ff8;
    case 0x1f4018u: goto L_1f4018;
    case 0x1f401cu: goto L_1f401c;
    case 0x1f4064u: goto L_1f4064;
    case 0x1f4074u: goto L_1f4074;
    case 0x1f4098u: goto L_1f4098;
    case 0x1f40c4u: goto L_1f40c4;
    case 0x1f40ccu: goto L_1f40cc;
    default: break;
    }
    BZ_F(11) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(11), BZ_F(13));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(11), BZ_F(12));
    BZ_F(16) = bozo::fsub(ctx, BZ_F(12), BZ_F(9));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(13), BZ_F(9));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(14), BZ_F(8));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(16), BZ_F(6));
    BZ_F(15) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(16), BZ_F(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(14), BZ_F(5));
    BZ_F(3) = BZ_W(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(15));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(15)); if (c) { goto L_1f3f84; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(7) = bozo::fsub(ctx, BZ_F(6), BZ_F(4)); goto L_1f3f88; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f3f5c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f3f7c; } }
L_1f3f5c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(7) = bozo::fsub(ctx, BZ_F(6), BZ_F(4)); goto L_1f3f88; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(7) = bozo::fsub(ctx, BZ_F(6), BZ_F(4)); goto L_1f3f88; } }
L_1f3f7c:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1f3f84:;
    BZ_F(7) = bozo::fsub(ctx, BZ_F(6), BZ_F(4));
L_1f3f88:;
    BZ_F(10) = bozo::fsub(ctx, BZ_F(5), BZ_F(8));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(6), BZ_F(5));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(7), BZ_F(9));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(8));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(11));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(10), BZ_F(13));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(7), BZ_F(12));
    BZ_F(5) = BZ_W(0);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(0), BZ_F(6));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(6)); if (c) { goto L_1f4018; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fmul(ctx, BZ_F(16), BZ_F(7)); goto L_1f401c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f3ff8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f3f7cu)) return; goto L_1f3f7c; } }
L_1f3ff8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fmul(ctx, BZ_F(16), BZ_F(7)); goto L_1f401c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f3f7cu)) return; goto L_1f3f7c; } }
L_1f4018:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(16), BZ_F(7));
L_1f401c:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(14));
    BZ_F(2) = BZ_W(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f3f7cu)) return; goto L_1f3f7c; } }
    { const bool c = BZ_D(10) == BZ_D(0);  if (c) { goto L_1f40cc; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f4064; } }
    BZ_F(1) = BZ_F(3) ^ 0x80000000u;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1f4074;
L_1f4064:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
L_1f4074:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(14), BZ_F(6));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(7), BZ_F(15));
    BZ_F(2) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4)); goto L_1f4098; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
L_1f4098:;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(8), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(15));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(16), BZ_F(6));
    BZ_F(2) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4)); goto L_1f40c4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
L_1f40c4:;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(9), BZ_F(0));
L_1f40cc:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}
TMB_RESUMES(0x1f3ec8, 0x1f3f5cu, 0x1f3f7cu, 0x1f3f84u, 0x1f3f88u, 0x1f3ff8u, 0x1f4018u, 0x1f401cu, 0x1f4064u, 0x1f4074u, 0x1f4098u, 0x1f40c4u, 0x1f40ccu);

// terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i
TMB_ROUTINE(0x1f40d8, "terrainLineSegIntersect2__FP8_fvectorT0T0T0PfT4i", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f4114u: goto L_1f4114;
    case 0x1f411cu: goto L_1f411c;
    case 0x1f4160u: goto L_1f4160;
    case 0x1f4184u: goto L_1f4184;
    case 0x1f41b8u: goto L_1f41b8;
    case 0x1f41c0u: goto L_1f41c0;
    case 0x1f4204u: goto L_1f4204;
    case 0x1f4228u: goto L_1f4228;
    case 0x1f428cu: goto L_1f428c;
    case 0x1f42b0u: goto L_1f42b0;
    case 0x1f42f8u: goto L_1f42f8;
    case 0x1f4318u: goto L_1f4318;
    case 0x1f4334u: goto L_1f4334;
    default: break;
    }
    BZ_F(3) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(9) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(8) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(9));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(1) = BZ_W(0);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(8), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2)); if (c) { goto L_1f4114; } }
    BZ_F(2) = BZ_F(3);
    BZ_F(1) = BZ_F(9); goto L_1f411c;
L_1f4114:;
    BZ_F(1) = BZ_F(3);
    BZ_F(2) = BZ_F(9);
L_1f411c:;
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(10)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f4160; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(8), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x4u)); goto L_1f4184; } }
     goto L_1f4334;
L_1f4160:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(8)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f4334; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
L_1f4184:;
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(7));
    BZ_F(1) = BZ_W(0);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(6), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2)); if (c) { goto L_1f41b8; } }
    BZ_F(2) = BZ_F(3);
    BZ_F(1) = BZ_F(7); goto L_1f41c0;
L_1f41b8:;
    BZ_F(1) = BZ_F(3);
    BZ_F(2) = BZ_F(7);
L_1f41c0:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f4204; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fsub(ctx, BZ_F(9), BZ_F(8)); goto L_1f4228; } }
     goto L_1f4334;
L_1f4204:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(6)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f4334; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(9), BZ_F(8));
L_1f4228:;
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(8) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(7), BZ_F(6));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(11), BZ_F(10));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(8), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    BZ_F(4) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1f428c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u)); if (c) { goto L_1f42b0; } }
     goto L_1f4334;
L_1f428c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f4334; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
L_1f42b0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(4) = BZ_W(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(8), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1f42f8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f4318; } }
     goto L_1f4334;
L_1f42f8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4334; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f4334; } }
L_1f4318:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f4334; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1f4334:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1f40d8, 0x1f4114u, 0x1f411cu, 0x1f4160u, 0x1f4184u, 0x1f41b8u, 0x1f41c0u, 0x1f4204u, 0x1f4228u, 0x1f428cu, 0x1f42b0u, 0x1f42f8u, 0x1f4318u, 0x1f4334u);

// terrainLineToBoxIntersect__FP8_fvectorT0T0T0
TMB_ROUTINE(0x1f4340, "terrainLineToBoxIntersect__FP8_fvectorT0T0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f4380u: goto L_1f4380;
    case 0x1f4388u: goto L_1f4388;
    case 0x1f4394u: goto L_1f4394;
    case 0x1f43b8u: goto L_1f43b8;
    case 0x1f442cu: goto L_1f442c;
    case 0x1f4438u: goto L_1f4438;
    case 0x1f445cu: goto L_1f445c;
    case 0x1f446cu: goto L_1f446c;
    case 0x1f447cu: goto L_1f447c;
    case 0x1f44e8u: goto L_1f44e8;
    case 0x1f44f4u: goto L_1f44f4;
    case 0x1f4518u: goto L_1f4518;
    case 0x1f4528u: goto L_1f4528;
    case 0x1f4538u: goto L_1f4538;
    case 0x1f4564u: goto L_1f4564;
    default: break;
    }
    BZ_F(0) = BZ_W(0);
    BZ_F(3) = ld<uint32_t>(call, BZ_W(5));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, BZ_W(4)); if (c) { goto L_1f4388; } }
    BZ_F(2) = ld<uint32_t>(call, BZ_W(6));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f4380; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_1f4394; } }
L_1f4380:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1f4388:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
L_1f4394:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = BZ_F(1); if (c) { goto L_1f43b8; } }
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = BZ_F(2);
L_1f43b8:;
    BZ_F(5) = BZ_F(1);
    BZ_F(4) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(5)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u)); if (c) { goto L_1f442c; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_1f4438; } }
     if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380;
L_1f442c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
L_1f4438:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = BZ_F(1); if (c) { goto L_1f445c; } }
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = BZ_F(2);
L_1f445c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(5) = BZ_F(1); goto L_1f446c; } }
L_1f446c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(4) = BZ_F(0); goto L_1f447c; } }
L_1f447c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(5)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u)); if (c) { goto L_1f44e8; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_1f44f4; } }
     if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380;
L_1f44e8:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
L_1f44f4:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = BZ_F(1); if (c) { goto L_1f4518; } }
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = BZ_F(2);
L_1f4518:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(5) = BZ_F(1); goto L_1f4528; } }
L_1f4528:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(4) = BZ_F(0); goto L_1f4538; } }
L_1f4538:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(5)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f4380u)) return; goto L_1f4380; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f4564; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1f4564:;
    { return; }
}
TMB_RESUMES(0x1f4340, 0x1f4380u, 0x1f4388u, 0x1f4394u, 0x1f43b8u, 0x1f442cu, 0x1f4438u, 0x1f445cu, 0x1f446cu, 0x1f447cu, 0x1f44e8u, 0x1f44f4u, 0x1f4518u, 0x1f4528u, 0x1f4538u, 0x1f4564u);

// terrainIsPointInBox2D__FP8_fvectoriiii
TMB_ROUTINE(0x1f4570, "terrainIsPointInBox2D__FP8_fvectoriiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f45acu: goto L_1f45ac;
    case 0x1f45b4u: goto L_1f45b4;
    default: break;
    }
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f45ac; } }
    BZ_F(0) = BZ_W(7);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u)); goto L_1f45b4; } }
L_1f45ac:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1f45b4:;
    BZ_F(0) = BZ_W(6);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f45acu)) return; goto L_1f45ac; } }
    BZ_F(0) = BZ_W(8);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x1f45acu)) return; goto L_1f45ac; } }
    { return; }
}
TMB_RESUMES(0x1f4570, 0x1f45acu, 0x1f45b4u);

// terrainIsPointInBox2D__FP8_fvectorffff
TMB_ROUTINE(0x1f45f8, "terrainIsPointInBox2D__FP8_fvectorffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f461cu: goto L_1f461c;
    case 0x1f4624u: goto L_1f4624;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f461c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(14), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4u)); goto L_1f4624; } }
L_1f461c:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1f4624:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f461cu)) return; goto L_1f461c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(15), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x1f461cu)) return; goto L_1f461c; } }
    { return; }
}
TMB_RESUMES(0x1f45f8, 0x1f461cu, 0x1f4624u);

// terrainIsPointInBox__FP8_fvectorT0T0i
TMB_ROUTINE(0x1f4650, "terrainIsPointInBox__FP8_fvectorT0T0i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f467cu: goto L_1f467c;
    case 0x1f4684u: goto L_1f4684;
    case 0x1f46e0u: goto L_1f46e0;
    default: break;
    }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1f467c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u)); goto L_1f4684; } }
L_1f467c:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1f4684:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f467cu)) return; goto L_1f467c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_SD(7) < 3ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1f467cu)) return; goto L_1f467c; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1f46e0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f467cu)) return; goto L_1f467c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f467cu)) return; goto L_1f467c; } }
L_1f46e0:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}
TMB_RESUMES(0x1f4650, 0x1f467cu, 0x1f4684u, 0x1f46e0u);

TMB_WAITS(0x1f4650);
// terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0
TMB_ROUTINE(0x1f46e8, "terrainIsectLinePoly__FP8_fvectorT0T0T0T0T0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f4748u: goto L_1f4748;
    case 0x1f475cu: goto L_1f475c;
    case 0x1f476cu: goto L_1f476c;
    case 0x1f477cu: goto L_1f477c;
    case 0x1f478cu: goto L_1f478c;
    case 0x1f4798u: goto L_1f4798;
    case 0x1f47a8u: goto L_1f47a8;
    case 0x1f47b4u: goto L_1f47b4;
    case 0x1f47c0u: goto L_1f47c0;
    case 0x1f47d4u: goto L_1f47d4;
    case 0x1f47e4u: goto L_1f47e4;
    case 0x1f47f8u: goto L_1f47f8;
    case 0x1f480cu: goto L_1f480c;
    case 0x1f4820u: goto L_1f4820;
    case 0x1f482cu: goto L_1f482c;
    case 0x1f4840u: goto L_1f4840;
    case 0x1f484cu: goto L_1f484c;
    case 0x1f4860u: goto L_1f4860;
    case 0x1f486cu: goto L_1f486c;
    case 0x1f4878u: goto L_1f4878;
    case 0x1f4884u: goto L_1f4884;
    case 0x1f4894u: goto L_1f4894;
    case 0x1f48a0u: goto L_1f48a0;
    case 0x1f48b0u: goto L_1f48b0;
    case 0x1f48bcu: goto L_1f48bc;
    case 0x1f48c4u: goto L_1f48c4;
    case 0x1f48ccu: goto L_1f48cc;
    case 0x1f48dcu: goto L_1f48dc;
    case 0x1f48ecu: goto L_1f48ec;
    case 0x1f48f0u: goto L_1f48f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    BZ_D(30) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(20) = BZ_D(9) + BZ_D(0);
    BZ_D(18) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f4748u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f4748:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f475cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f475c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1f476cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1f476c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f477cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f477c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f478cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f478c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1f4798u)) return; // mathfDotProduct__FP8_fvectorT0
L_1f4798:;
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1f47a8u)) return; // mathfDotProduct__FP8_fvectorT0
L_1f47a8:;
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x1ef3a0u, 0x1f47b4u)) return; // SignOfFloat__Ff
L_1f47b4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ef3a0u, 0x1f47c0u)) return; // SignOfFloat__Ff
L_1f47c0:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1f48c4; } }
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f47d4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f47d4:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f47e4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f47e4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f47f8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f47f8:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f480cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f480c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1f4820u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1f4820:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1f482cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1f482c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1f4840u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1f4840:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1f484cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1f484c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_F(0));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1f4860u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1f4860:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1f486cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1f486c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1ef3a0u, 0x1f4878u)) return; // SignOfFloat__Ff
L_1f4878:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ef3a0u, 0x1f4884u)) return; // SignOfFloat__Ff
L_1f4884:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f48f0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x64u)); if (call.callGuest(8, 0x1ef3a0u, 0x1f4894u)) return; // SignOfFloat__Ff
L_1f4894:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ef3a0u, 0x1f48a0u)) return; // SignOfFloat__Ff
L_1f48a0:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f48f0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x68u)); if (call.callGuest(8, 0x1ef3a0u, 0x1f48b0u)) return; // SignOfFloat__Ff
L_1f48b0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1ef3a0u, 0x1f48bcu)) return; // SignOfFloat__Ff
L_1f48bc:;
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { BZ_F(12) = bozo::fsub(ctx, BZ_F(21), BZ_F(20)); goto L_1f48cc; } }
L_1f48c4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1f48f0;
L_1f48cc:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(21), BZ_F(12)); if (call.callGuest(8, 0x1daf60u, 0x1f48dcu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1f48dc:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1f48ecu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1f48ec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1f48f0:;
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
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1f46e8, 0x1f4748u, 0x1f475cu, 0x1f476cu, 0x1f477cu, 0x1f478cu, 0x1f4798u, 0x1f47a8u, 0x1f47b4u, 0x1f47c0u, 0x1f47d4u, 0x1f47e4u, 0x1f47f8u, 0x1f480cu, 0x1f4820u, 0x1f482cu, 0x1f4840u, 0x1f484cu, 0x1f4860u, 0x1f486cu, 0x1f4878u, 0x1f4884u, 0x1f4894u, 0x1f48a0u, 0x1f48b0u, 0x1f48bcu, 0x1f48c4u, 0x1f48ccu, 0x1f48dcu, 0x1f48ecu, 0x1f48f0u);

TMB_WAITS(0x1f46e8);
// terrainClipLineToBox__FP8_fvectorT0T0T0
TMB_ROUTINE(0x1f4928, "terrainClipLineToBox__FP8_fvectorT0T0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f4960u: goto L_1f4960;
    case 0x1f4978u: goto L_1f4978;
    case 0x1f4980u: goto L_1f4980;
    case 0x1f4990u: goto L_1f4990;
    case 0x1f49e8u: goto L_1f49e8;
    case 0x1f4a0cu: goto L_1f4a0c;
    case 0x1f4a78u: goto L_1f4a78;
    case 0x1f4aa0u: goto L_1f4aa0;
    case 0x1f4aa4u: goto L_1f4aa4;
    case 0x1f4aa8u: goto L_1f4aa8;
    case 0x1f4ad4u: goto L_1f4ad4;
    case 0x1f4af8u: goto L_1f4af8;
    case 0x1f4b58u: goto L_1f4b58;
    case 0x1f4b78u: goto L_1f4b78;
    case 0x1f4b80u: goto L_1f4b80;
    case 0x1f4bacu: goto L_1f4bac;
    case 0x1f4bd0u: goto L_1f4bd0;
    case 0x1f4c40u: goto L_1f4c40;
    case 0x1f4c68u: goto L_1f4c68;
    case 0x1f4c6cu: goto L_1f4c6c;
    case 0x1f4c98u: goto L_1f4c98;
    case 0x1f4cbcu: goto L_1f4cbc;
    case 0x1f4d24u: goto L_1f4d24;
    case 0x1f4d44u: goto L_1f4d44;
    case 0x1f4d48u: goto L_1f4d48;
    case 0x1f4d4cu: goto L_1f4d4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1f4650u, 0x1f4960u)) return; // terrainIsPointInBox__FP8_fvectorT0T0i
L_1f4960:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1f4980; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1f4650u, 0x1f4978u)) return; // terrainIsPointInBox__FP8_fvectorT0T0i
L_1f4978:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f4d44; } }
L_1f4980:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1f4990u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1f4990:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_F(7) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(5) = BZ_W(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(7), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(6) = BZ_F(7);
    BZ_F(8) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(3)));
    BZ_F(11) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(9) = BZ_F(8);
    BZ_F(10) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = bozo::fsub(ctx, BZ_F(8), BZ_F(4)); if (c) { goto L_1f49e8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(6) = bozo::fsub(ctx, BZ_F(4), BZ_F(6)); goto L_1f4a0c; } }
L_1f49e8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x4u)); goto L_1f4aa0; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x4u)); goto L_1f4aa0; } }
    BZ_F(6) = bozo::fsub(ctx, BZ_F(4), BZ_F(6));
L_1f4a0c:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(5), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x4u)); if (c) { goto L_1f4aa4; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(17)); goto L_1f4aa8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(9)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f4a78; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(5) = BZ_F(3);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(3));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(7) = BZ_F(0);
    BZ_F(8) = ld<uint32_t>(call, BZ_W(18)); goto L_1f4aa0;
L_1f4a78:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(3));
    st<uint32_t>(call, BZ_W(18), BZ_F(0));
    BZ_F(8) = BZ_F(0);
    BZ_F(7) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
L_1f4aa0:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
L_1f4aa4:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
L_1f4aa8:;
    BZ_F(6) = BZ_W(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(7), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = bozo::fsub(ctx, BZ_F(8), BZ_F(0)); if (c) { goto L_1f4ad4; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(6)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(6) = bozo::fsub(ctx, BZ_F(0), BZ_F(7)); goto L_1f4af8; } }
L_1f4ad4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = bozo::fsub(ctx, BZ_F(5), BZ_F(4)); goto L_1f4b80; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = bozo::fsub(ctx, BZ_F(5), BZ_F(4)); goto L_1f4b80; } }
    BZ_F(6) = bozo::fsub(ctx, BZ_F(0), BZ_F(7));
L_1f4af8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(5), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = bozo::fsub(ctx, BZ_F(5), BZ_F(4)); goto L_1f4b80; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = bozo::fsub(ctx, BZ_F(5), BZ_F(4)); goto L_1f4b80; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(8), BZ_F(7)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f4b58; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(5) = BZ_F(3);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(3));
    st<uint32_t>(call, BZ_W(16), BZ_F(0)); goto L_1f4b78;
L_1f4b58:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(3));
    st<uint32_t>(call, BZ_W(18), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
L_1f4b78:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(5), BZ_F(4));
L_1f4b80:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(0) = BZ_W(0);
    BZ_F(7) = BZ_F(6);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = bozo::fsub(ctx, BZ_F(6), BZ_F(4)); if (c) { goto L_1f4bac; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(5)); goto L_1f4bd0; } }
L_1f4bac:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u)); goto L_1f4c6c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u)); goto L_1f4c6c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(5));
L_1f4bd0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u)); goto L_1f4c6c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u)); goto L_1f4c6c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f4c40; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, BZ_W(16), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
    BZ_F(5) = BZ_F(0);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); goto L_1f4c68;
L_1f4c40:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, BZ_W(18), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(0));
    BZ_F(6) = BZ_F(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
L_1f4c68:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
L_1f4c6c:;
    BZ_F(4) = BZ_W(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = bozo::fsub(ctx, BZ_F(6), BZ_F(0)); if (c) { goto L_1f4c98; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(5)); goto L_1f4cbc; } }
L_1f4c98:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1f4d48; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1f4d4c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(5));
L_1f4cbc:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(11), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1f4d48; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1f4d4c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f4d24; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, BZ_W(16), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0)); goto L_1f4d48;
L_1f4d24:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, BZ_W(18), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(0));
L_1f4d44:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1f4d48:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1f4d4c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1f4928, 0x1f4960u, 0x1f4978u, 0x1f4980u, 0x1f4990u, 0x1f49e8u, 0x1f4a0cu, 0x1f4a78u, 0x1f4aa0u, 0x1f4aa4u, 0x1f4aa8u, 0x1f4ad4u, 0x1f4af8u, 0x1f4b58u, 0x1f4b78u, 0x1f4b80u, 0x1f4bacu, 0x1f4bd0u, 0x1f4c40u, 0x1f4c68u, 0x1f4c6cu, 0x1f4c98u, 0x1f4cbcu, 0x1f4d24u, 0x1f4d44u, 0x1f4d48u, 0x1f4d4cu);

TMB_WAITS(0x1f4928);
// terrainDrawLine__FP8_fvectorT0T0
TMB_ROUTINE(0x1f4d60, "terrainDrawLine__FP8_fvectorT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f4e44u: goto L_1f4e44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffff84f0u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = 0x20050000ull;
    BZ_D(7) = BZ_D(7) | 0x4000ull;
    BZ_D(7) = BZ_D(7) << 32;
    BZ_D(7) = BZ_D(7) | 0x8002ull;
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(12));
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(3) + 0xffff84f0u), BZ_D(7));
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffff8500u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(9));
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(7));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0xffff8500u), BZ_F(0));
    BZ_D(11) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(11) + 0xffff85a0u);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(9) + 0x4u));
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(9) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(10) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(8));
    st<uint32_t>(call, (BZ_W(11) + 0xffff85a0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x8u));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0xcu));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(8));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x8u));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0xcu));
    st<uint32_t>(call, (BZ_W(3) + 0x1cu), BZ_F(1));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(12)); if (call.callGuest(8, 0x1c1e00u, 0x1f4e44u)) return; // drawLines__FiG6QwDataP6QwDataT2
L_1f4e44:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1f4d60, 0x1f4e44u);

TMB_WAITS(0x1f4d60);
// terrainDrawGSLine__FP8_fvectorT0T0T0
TMB_ROUTINE(0x1f4e50, "terrainDrawGSLine__FP8_fvectorT0T0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f4f38u: goto L_1f4f38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffff8640u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(12) = 0x20050000ull;
    BZ_D(12) = BZ_D(12) | 0x4000ull;
    BZ_D(12) = BZ_D(12) << 32;
    BZ_D(12) = BZ_D(12) | 0x8002ull;
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(14));
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(3) + 0xffff8640u), BZ_D(12));
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffff8650u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(8));
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(12));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0xffff8650u), BZ_F(0));
    BZ_D(13) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(13) + 0xffff86f0u);
    BZ_D(11) = BZ_D(7) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(0));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(9) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(9) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(10));
    st<uint32_t>(call, (BZ_W(13) + 0xffff86f0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x8u));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0xcu));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(11));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(11) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(11) + 0x8u));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(11) + 0xcu));
    st<uint32_t>(call, (BZ_W(3) + 0x1cu), BZ_F(1));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(14)); if (call.callGuest(8, 0x1c1e00u, 0x1f4f38u)) return; // drawLines__FiG6QwDataP6QwDataT2
L_1f4f38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1f4e50, 0x1f4f38u);

TMB_WAITS(0x1f4e50);
// terrainDrawBox__FP8_fvectorT0T0
TMB_ROUTINE(0x1f4f48, "terrainDrawBox__FP8_fvectorT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f5004u: goto L_1f5004;
    case 0x1f5018u: goto L_1f5018;
    case 0x1f502cu: goto L_1f502c;
    case 0x1f503cu: goto L_1f503c;
    case 0x1f5050u: goto L_1f5050;
    case 0x1f5064u: goto L_1f5064;
    case 0x1f5078u: goto L_1f5078;
    case 0x1f508cu: goto L_1f508c;
    case 0x1f509cu: goto L_1f509c;
    case 0x1f50acu: goto L_1f50ac;
    case 0x1f50bcu: goto L_1f50bc;
    case 0x1f50ccu: goto L_1f50cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(10) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, BZ_W(3));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(10));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(3));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(5));
    st<uint64_t>(call, BZ_W(29), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(8)); if (call.callGuest(8, 0x1f4d60u, 0x1f5004u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f5004:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f5018u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f5018:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f502cu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f502c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f503cu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f503c:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f5050u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f5050:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f5064u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f5064:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f5078u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f5078:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f508cu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f508c:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f509cu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f509c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f50acu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f50ac:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f50bcu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f50bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f50ccu)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f50cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1f4f48, 0x1f5004u, 0x1f5018u, 0x1f502cu, 0x1f503cu, 0x1f5050u, 0x1f5064u, 0x1f5078u, 0x1f508cu, 0x1f509cu, 0x1f50acu, 0x1f50bcu, 0x1f50ccu);

TMB_WAITS(0x1f4f48);
// terrainDrawNormal__FP8_fvectorT0fT0
TMB_ROUTINE(0x1f50f0, "terrainDrawNormal__FP8_fvectorT0fT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f5120u: goto L_1f5120;
    case 0x1f5134u: goto L_1f5134;
    case 0x1f5144u: goto L_1f5144;
    case 0x1f5154u: goto L_1f5154;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_F(20) = BZ_F(12);
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f5120u)) return; // mathfCopyVector__FP8_fvectorT0
L_1f5120:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1f5134u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1f5134:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1f5144u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1f5144:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f4d60u, 0x1f5154u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f5154:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1f50f0, 0x1f5120u, 0x1f5134u, 0x1f5144u, 0x1f5154u);

TMB_WAITS(0x1f50f0);
// terrainDrawCollisionLines__FP8_fvectorT0T0
TMB_ROUTINE(0x1f5170, "terrainDrawCollisionLines__FP8_fvectorT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f51acu: goto L_1f51ac;
    case 0x1f51c8u: goto L_1f51c8;
    case 0x1f51dcu: goto L_1f51dc;
    case 0x1f51f0u: goto L_1f51f0;
    case 0x1f5204u: goto L_1f5204;
    case 0x1f5260u: goto L_1f5260;
    case 0x1f5274u: goto L_1f5274;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x1daf88u, 0x1f51acu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f51ac:;
    BZ_D(1) = 0xffffffffc0a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0));
L_1f51c8:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); if (call.callGuest(8, 0x1dc1d0u, 0x1f51dcu)) return; // mathfRandf__Fff
L_1f51dc:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1f51f0u)) return; // mathfRandf__Fff
L_1f51f0:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1f5204u)) return; // mathfRandf__Fff
L_1f5204:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(3), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(5));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(7));
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1f4e50u, 0x1f5260u)) return; // terrainDrawGSLine__FP8_fvectorT0T0T0
L_1f5260:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1f4e50u, 0x1f5274u)) return; // terrainDrawGSLine__FP8_fvectorT0T0T0
L_1f5274:;
    { const bool c = BZ_SD(18) >= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { if (call.checkpoint(32, 0x1f51c8u)) return; goto L_1f51c8; } }
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1f5170, 0x1f51acu, 0x1f51c8u, 0x1f51dcu, 0x1f51f0u, 0x1f5204u, 0x1f5260u, 0x1f5274u);

TMB_WAITS(0x1f5170);
// terrainDrawCollisionLines__FP8_fvectorfiT0T0
TMB_ROUTINE(0x1f52a0, "terrainDrawCollisionLines__FP8_fvectorfiT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f52ecu: goto L_1f52ec;
    case 0x1f5308u: goto L_1f5308;
    case 0x1f5310u: goto L_1f5310;
    case 0x1f5324u: goto L_1f5324;
    case 0x1f5334u: goto L_1f5334;
    case 0x1f5390u: goto L_1f5390;
    case 0x1f53a4u: goto L_1f53a4;
    case 0x1f53b0u: goto L_1f53b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1f52ecu)) return; // mathfCopyVector__FP8_fvectorT0
L_1f52ec:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_SD(21) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0)); if (c) { goto L_1f53b0; } }
    BZ_F(20) = BZ_F(21) ^ 0x80000000u;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = BZ_F(20);
L_1f5308:;
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1f5310u)) return; // mathfRandf__Fff
L_1f5310:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1f5324u)) return; // mathfRandf__Fff
L_1f5324:;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1f5334u)) return; // mathfRandf__Fff
L_1f5334:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(3), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(5));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(7));
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1f4e50u, 0x1f5390u)) return; // terrainDrawGSLine__FP8_fvectorT0T0T0
L_1f5390:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f4e50u, 0x1f53a4u)) return; // terrainDrawGSLine__FP8_fvectorT0T0T0
L_1f53a4:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { if (call.checkpoint(32, 0x1f5308u)) return; goto L_1f5308; } }
L_1f53b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1f52a0, 0x1f52ecu, 0x1f5308u, 0x1f5310u, 0x1f5324u, 0x1f5334u, 0x1f5390u, 0x1f53a4u, 0x1f53b0u);

TMB_WAITS(0x1f52a0);
// terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext
TMB_ROUTINE(0x1f53e0, "terrainDrawGridSpaceLine__FP8_fvectorT0T0P15_terraincontext", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f5414u: goto L_1f5414;
    case 0x1f5458u: goto L_1f5458;
    case 0x1f5498u: goto L_1f5498;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1f5414u)) return;
L_1f5414:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(29), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1f5458u)) return;
L_1f5458:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1f4d60u, 0x1f5498u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_1f5498:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1f53e0, 0x1f5414u, 0x1f5458u, 0x1f5498u);

TMB_WAITS(0x1f53e0);
// terrainDrawGridSpaceGSLine__FP8_fvectorT0T0T0P15_terraincontext
TMB_ROUTINE(0x1f54b8, "terrainDrawGridSpaceGSLine__FP8_fvectorT0T0T0P15_terraincontext", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f54f4u: goto L_1f54f4;
    case 0x1f5538u: goto L_1f5538;
    case 0x1f557cu: goto L_1f557c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(8) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1f54f4u)) return;
L_1f54f4:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(29), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1f5538u)) return;
L_1f5538:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1f4e50u, 0x1f557cu)) return; // terrainDrawGSLine__FP8_fvectorT0T0T0
L_1f557c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1f54b8, 0x1f54f4u, 0x1f5538u, 0x1f557cu);

TMB_WAITS(0x1f54b8);
// terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext
TMB_ROUTINE(0x1f55a0, "terrainDrawGridSpaceBox__FP8_fvectorT0T0P15_terraincontext", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f55d4u: goto L_1f55d4;
    case 0x1f5618u: goto L_1f5618;
    case 0x1f5658u: goto L_1f5658;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1f55d4u)) return;
L_1f55d4:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(29), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1f5618u)) return;
L_1f5618:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1f4f48u, 0x1f5658u)) return; // terrainDrawBox__FP8_fvectorT0T0
L_1f5658:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1f55a0, 0x1f55d4u, 0x1f5618u, 0x1f5658u);

TMB_WAITS(0x1f55a0);
// terrainModify__FP8_fvector
TMB_ROUTINE(0x1f5678, "terrainModify__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f56a8u: goto L_1f56a8;
    case 0x1f5720u: goto L_1f5720;
    case 0x1f5734u: goto L_1f5734;
    case 0x1f573cu: goto L_1f573c;
    case 0x1f5750u: goto L_1f5750;
    case 0x1f5754u: goto L_1f5754;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::noTerrain)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_1f5750; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffe308u))); // limits+0x78
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x40u);
    st<uint32_t>(call, BZ_GP(sym::collisionContext), BZ_W(3)); if (call.callGuest(8, 0x1da1e8u, 0x1f56a8u)) return;
L_1f56a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::collisionContext)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x90u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x80u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x6cu));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(16) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x6u));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1f5754; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1f5720u)) return; // inputGetInput__Fii
L_1f5720:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_1f5734; } }
    BZ_D(2) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffbu);
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(2)));
L_1f5734:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1f573cu)) return; // inputGetInput__Fii
L_1f573c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1f5754; } }
    BZ_D(2) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5u);
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(2)));
L_1f5750:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1f5754:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1f5678, 0x1f56a8u, 0x1f5720u, 0x1f5734u, 0x1f573cu, 0x1f5750u, 0x1f5754u);

// terrainWaveInit__Fv
TMB_ROUTINE(0x1f5760, "terrainWaveInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f5770u: goto L_1f5770;
    default: break;
    }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffe890u); // twave
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x24e0u);
L_1f5770:;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x3b0u);
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1f5770u)) return; goto L_1f5770; } }
    { return; }
}
TMB_RESUMES(0x1f5760, 0x1f5770u);

// terrainRestoreGrid__Fi
TMB_ROUTINE(0x1f5798, "terrainRestoreGrid__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f57e8u: goto L_1f57e8;
    case 0x1f5800u: goto L_1f5800;
    case 0x1f586cu: goto L_1f586c;
    case 0x1f5874u: goto L_1f5874;
    case 0x1f5890u: goto L_1f5890;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffe890u); // twave
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = BZ_W(9);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_1f5890; } }
    BZ_D(12) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_F(2) = BZ_F(0);
    BZ_D(14) = bozo::sx32(BZ_W(3) + 0x64u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x28u);
L_1f57e8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f586c; } }
    BZ_D(11) = bozo::sx32(BZ_W(9) << 1);
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x1u);
L_1f5800:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(13));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x60u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x384u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(6) + 0x90u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(11));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x388u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = BZ_W(7);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(14));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x80u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(5) = ld<uint16_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = bozo::fcond(ctx); st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(5))); if (c) { if (call.checkpoint(32, 0x1f5800u)) return; goto L_1f5800; } }
    BZ_D(9) = BZ_D(10) + BZ_D(0); goto L_1f5874;
L_1f586c:;
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(9) = BZ_D(10) + BZ_D(0);
L_1f5874:;
    BZ_F(0) = BZ_W(9);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f57e8u)) return; goto L_1f57e8; } }
L_1f5890:;
    { return; }
}
TMB_RESUMES(0x1f5798, 0x1f57e8u, 0x1f5800u, 0x1f586cu, 0x1f5874u, 0x1f5890u);

// terrainCreateWave__FP8_fvectoriffi
TMB_ROUTINE(0x1f5898, "terrainCreateWave__FP8_fvectoriffi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f5904u: goto L_1f5904;
    case 0x1f595cu: goto L_1f595c;
    case 0x1f596cu: goto L_1f596c;
    case 0x1f5974u: goto L_1f5974;
    case 0x1f5980u: goto L_1f5980;
    case 0x1f5994u: goto L_1f5994;
    case 0x1f5998u: goto L_1f5998;
    case 0x1f59d4u: goto L_1f59d4;
    case 0x1f5a24u: goto L_1f5a24;
    case 0x1f5a64u: goto L_1f5a64;
    case 0x1f5ad0u: goto L_1f5ad0;
    case 0x1f5ae8u: goto L_1f5ae8;
    case 0x1f5b4cu: goto L_1f5b4c;
    case 0x1f5b54u: goto L_1f5b54;
    case 0x1f5b70u: goto L_1f5b70;
    case 0x1f5b84u: goto L_1f5b84;
    case 0x1f5b88u: goto L_1f5b88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3b0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(6));
    BZ_D(20) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffe890u); // twave
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffe308u))); // limits+0x78
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    BZ_D(16) = bozo::sx32(BZ_W(6) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_F(20) = BZ_F(12);
    BZ_F(21) = BZ_F(13);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x40u);
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17)); if (call.callGuest(8, 0x1da1e8u, 0x1f5904u)) return;
L_1f5904:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_D(3) = BZ_D(17) < 0x6ull ? 1u : 0u;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x6cu));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(3)); if (c) { goto L_1f5994; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x34d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1f5994u: goto L_1f5994; case 0x1f595cu: goto L_1f595c; case 0x1f5974u: goto L_1f5974; default: break; } call.jumpGuest(target); return; }
L_1f595c:;
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f5c38u, 0x1f596cu)) return; // terrainUndulate__Fffi
L_1f596c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u); goto L_1f5998;
L_1f5974:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffu); if (call.callGuest(8, 0x1dc248u, 0x1f5980u)) return; // mathfRand__Fii
L_1f5980:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd104u), BZ_W(2));
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f5bb0u, 0x1f5994u)) return; // terrainShockWave__Fffi
L_1f5994:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
L_1f5998:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe890u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u); goto L_1f59d4; } }
L_1f59d4:;
    st<uint32_t>(call, (BZ_W(3) + 0x38cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe890u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x390u), BZ_F(1));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u); goto L_1f5a24; } }
L_1f5a24:;
    st<uint32_t>(call, (BZ_W(3) + 0x398u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_F(21) = bozo::fadd(ctx, BZ_F(20), BZ_F(20));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0xffffe890u);
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(21));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    st<uint32_t>(call, (BZ_W(16) + 0x3a0u), BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x39cu), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x394u), BZ_F(1));
     if (call.callGuest(8, 0x1f6a28u, 0x1f5a64u)) return; // timerGetCurTics__Fv
L_1f5a64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x398u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x39cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x384u), BZ_W(4));
    BZ_D(3) = BZ_SD(3) < 21ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0x388u), BZ_W(5));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0)); if (c) { goto L_1f5b84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3a0u)));
    BZ_D(2) = BZ_SD(2) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1f5b88; } }
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = BZ_W(10);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u); if (c) { goto L_1f5b70; } }
    BZ_F(2) = BZ_F(0);
    BZ_D(13) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(15) = bozo::sx32(BZ_W(19) + 0x64u);
    BZ_F(1) = BZ_F(21);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x28u);
L_1f5ad0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f5b4c; } }
    BZ_D(12) = bozo::sx32(BZ_W(10) << 1);
    BZ_D(11) = bozo::sx32(BZ_W(10) + 0x1u);
L_1f5ae8:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(14));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x60u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x384u)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(6) + 0x90u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x80u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(12));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x388u)));
    BZ_F(0) = BZ_W(8);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(13));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(15));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(7));
    { const bool c = bozo::fcond(ctx); st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(2))); if (c) { if (call.checkpoint(32, 0x1f5ae8u)) return; goto L_1f5ae8; } }
    BZ_D(10) = BZ_D(11) + BZ_D(0); goto L_1f5b54;
L_1f5b4c:;
    BZ_D(11) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(10) = BZ_D(11) + BZ_D(0);
L_1f5b54:;
    BZ_F(0) = BZ_W(10);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u); if (c) { if (call.checkpoint(32, 0x1f5ad0u)) return; goto L_1f5ad0; } }
L_1f5b70:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffe890u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_1f5b84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1f5b88:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1f5898, 0x1f5904u, 0x1f595cu, 0x1f596cu, 0x1f5974u, 0x1f5980u, 0x1f5994u, 0x1f5998u, 0x1f59d4u, 0x1f5a24u, 0x1f5a64u, 0x1f5ad0u, 0x1f5ae8u, 0x1f5b4cu, 0x1f5b54u, 0x1f5b70u, 0x1f5b84u, 0x1f5b88u);

// terrainShockWave__Fffi
TMB_ROUTINE(0x1f5bb0, "terrainShockWave__Fffi", leaf, none)
{
    TMB_LIFTED;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb994u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = 0x4d0000ull;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(12), BZ_F(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe890u); // twave
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb998u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb99cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9a0u));
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_F(1));
    BZ_F(5) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(5));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x30u));
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_F(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3e8u);
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(13));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_F(12));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x5cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x3cu), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(0)); return; }
}

// terrainUndulate__Fffi
TMB_ROUTINE(0x1f5c38, "terrainUndulate__Fffi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe890u); // twave
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9a4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9a8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9acu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_F(12));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x3cu), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(0)); return; }
}

// terrainUpdateSimpleSine__Fi
TMB_ROUTINE(0x1f5c98, "terrainUpdateSimpleSine__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f5d00u: goto L_1f5d00;
    case 0x1f5d60u: goto L_1f5d60;
    case 0x1f5d80u: goto L_1f5d80;
    case 0x1f5ddcu: goto L_1f5ddc;
    case 0x1f5e08u: goto L_1f5e08;
    case 0x1f5e24u: goto L_1f5e24;
    case 0x1f5e44u: goto L_1f5e44;
    case 0x1f5e48u: goto L_1f5e48;
    case 0x1f5e60u: goto L_1f5e60;
    case 0x1f5e64u: goto L_1f5e64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = BZ_D(4) < 0xbull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20)); if (c) { goto L_1f5e60; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffe890u); // twave
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1f5e64; } }
     if (call.callGuest(8, 0x1f6a28u, 0x1f5d00u)) return; // timerGetCurTics__Fv
L_1f5d00:;
    BZ_F(20) = BZ_W(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_F(22) = BZ_F(20);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x384u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x39cu)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(3) = BZ_SD(21) < BZ_SD(3) ? 1u : 0u;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(1)); if (c) { goto L_1f5e60; } }
    BZ_D(30) = BZ_D(18) + BZ_D(0);
    BZ_D(23) = BZ_D(17) + BZ_D(0);
    BZ_D(20) = BZ_D(16) + BZ_D(0);
    BZ_F(21) = BZ_F(20);
L_1f5d60:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x388u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(21) + 0x1u); if (c) { goto L_1f5e24; } }
    BZ_D(18) = bozo::sx32(BZ_W(23) + BZ_W(30));
L_1f5d80:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x384u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(21) - BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x388u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0x90u));
    BZ_D(2) = bozo::sx32(BZ_W(19) - BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x80u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(4) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe8f4u); // twave+0x64
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(16) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(3)); if (call.callGuest(8, 0x213aa0u, 0x1f5ddcu)) return; // sinf
L_1f5ddc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(21)));
    BZ_F(20) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    { const bool c = !bozo::fcond(ctx); st<uint16_t>(call, BZ_W(17), static_cast<uint16_t>(BZ_W(16))); if (c) { goto L_1f5e08; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0x4cu));
L_1f5e08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x388u)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(23) + BZ_W(30)); if (c) { if (call.checkpoint(32, 0x1f5d80u)) return; goto L_1f5d80; } }
L_1f5e24:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x384u))); goto L_1f5e48; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(21)));
    BZ_F(20) = BZ_W(0);
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(20) + 0x4cu)); goto L_1f5e44; } }
L_1f5e44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x384u)));
L_1f5e48:;
    BZ_D(21) = BZ_D(22) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x39cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = BZ_SD(21) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(22) = BZ_F(20); if (c) { if (call.checkpoint(32, 0x1f5d60u)) return; goto L_1f5d60; } }
L_1f5e60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1f5e64:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1f5c98, 0x1f5d00u, 0x1f5d60u, 0x1f5d80u, 0x1f5ddcu, 0x1f5e08u, 0x1f5e24u, 0x1f5e44u, 0x1f5e48u, 0x1f5e60u, 0x1f5e64u);

// terrainUpdateLinearWave__Fi
TMB_ROUTINE(0x1f5ea0, "terrainUpdateLinearWave__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f5f00u: goto L_1f5f00;
    case 0x1f5f60u: goto L_1f5f60;
    case 0x1f5f6cu: goto L_1f5f6c;
    case 0x1f5f80u: goto L_1f5f80;
    case 0x1f5fd4u: goto L_1f5fd4;
    case 0x1f6010u: goto L_1f6010;
    case 0x1f6014u: goto L_1f6014;
    case 0x1f602cu: goto L_1f602c;
    case 0x1f6030u: goto L_1f6030;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = BZ_D(4) < 0xbull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20)); if (c) { goto L_1f602c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(3) + 0xffffe890u); // twave
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1f6030; } }
     if (call.callGuest(8, 0x1f6a28u, 0x1f5f00u)) return; // timerGetCurTics__Fv
L_1f5f00:;
    BZ_F(20) = BZ_W(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x384u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x39cu)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(3) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(1)); if (c) { goto L_1f602c; } }
    BZ_D(22) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x64u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainForceLineStartsEqual)));
L_1f5f60:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x388u))); if (c) { goto L_1f5f6c; } }
    BZ_F(20) = BZ_W(0);
L_1f5f6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_1f6010; } }
L_1f5f80:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x60u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x384u)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(5) + 0x90u));
    BZ_D(3) = bozo::sx32(BZ_W(20) - BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x388u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(23));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(19) - BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x80u)));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(20));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(16) = ld<uint16_t>(call, BZ_W(2)); if (call.callGuest(8, 0x213aa0u, 0x1f5fd4u)) return; // sinf
L_1f5fd4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3a0u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x388u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(2));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint16_t>(call, BZ_W(17), static_cast<uint16_t>(BZ_W(16))); if (c) { if (call.checkpoint(32, 0x1f5f80u)) return; goto L_1f5f80; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x384u))); goto L_1f6014;
L_1f6010:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x384u)));
L_1f6014:;
    BZ_D(20) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x39cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainForceLineStartsEqual))); if (c) { if (call.checkpoint(32, 0x1f5f60u)) return; goto L_1f5f60; } }
L_1f602c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1f6030:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1f5ea0, 0x1f5f00u, 0x1f5f60u, 0x1f5f6cu, 0x1f5f80u, 0x1f5fd4u, 0x1f6010u, 0x1f6014u, 0x1f602cu, 0x1f6030u);

// terrainUpdateLinearAdaptiveWave__Fi
TMB_ROUTINE(0x1f6060, "terrainUpdateLinearAdaptiveWave__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f60c4u: goto L_1f60c4;
    case 0x1f60f8u: goto L_1f60f8;
    case 0x1f6138u: goto L_1f6138;
    case 0x1f6144u: goto L_1f6144;
    case 0x1f6158u: goto L_1f6158;
    case 0x1f6188u: goto L_1f6188;
    case 0x1f6198u: goto L_1f6198;
    case 0x1f61e0u: goto L_1f61e0;
    case 0x1f61e4u: goto L_1f61e4;
    case 0x1f61fcu: goto L_1f61fc;
    case 0x1f6214u: goto L_1f6214;
    case 0x1f6218u: goto L_1f6218;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = BZ_D(4) < 0xbull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20)); if (c) { goto L_1f6214; } }
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(22), BZ_W(2));
    BZ_D(23) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0xffffe890u); // twave
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1f6218; } }
     if (call.callGuest(8, 0x1f6a28u, 0x1f60c4u)) return; // timerGetCurTics__Fv
L_1f60c4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(2)); if (c) { goto L_1f60f8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(0));
L_1f60f8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x58u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x384u)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x39cu)));
    BZ_F(21) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(2)); if (c) { goto L_1f61fc; } }
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainForceLineStartsEqual)));
L_1f6138:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x388u))); if (c) { goto L_1f6144; } }
    BZ_F(21) = BZ_W(0);
L_1f6144:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_1f61e0; } }
L_1f6158:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x60u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x90u));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x80u)));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(21));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = ld<uint16_t>(call, BZ_W(17)); if (call.callGuest(8, 0x213aa0u, 0x1f6188u)) return; // sinf
L_1f6188:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x3cu));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x213aa0u, 0x1f6198u)) return; // sinf
L_1f6198:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3a0u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x388u)));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x4cu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(2));
    BZ_D(3) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint16_t>(call, BZ_W(17), static_cast<uint16_t>(BZ_W(16))); if (c) { if (call.checkpoint(32, 0x1f6158u)) return; goto L_1f6158; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x384u))); goto L_1f61e4;
L_1f61e0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x384u)));
L_1f61e4:;
    BZ_D(20) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x39cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::terrainForceLineStartsEqual))); if (c) { if (call.checkpoint(32, 0x1f6138u)) return; goto L_1f6138; } }
L_1f61fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0xffffe890u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(22), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x38u));
    st<uint32_t>(call, (BZ_W(2) + 0x3cu), BZ_F(0));
L_1f6214:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1f6218:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1f6060, 0x1f60c4u, 0x1f60f8u, 0x1f6138u, 0x1f6144u, 0x1f6158u, 0x1f6188u, 0x1f6198u, 0x1f61e0u, 0x1f61e4u, 0x1f61fcu, 0x1f6214u, 0x1f6218u);

// terrainUpdateShockWave__Fi
TMB_ROUTINE(0x1f6248, "terrainUpdateShockWave__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f62b4u: goto L_1f62b4;
    case 0x1f6318u: goto L_1f6318;
    case 0x1f6340u: goto L_1f6340;
    case 0x1f63acu: goto L_1f63ac;
    case 0x1f63b0u: goto L_1f63b0;
    case 0x1f63d0u: goto L_1f63d0;
    case 0x1f63e4u: goto L_1f63e4;
    case 0x1f646cu: goto L_1f646c;
    case 0x1f648cu: goto L_1f648c;
    case 0x1f6490u: goto L_1f6490;
    case 0x1f64b0u: goto L_1f64b0;
    case 0x1f64b4u: goto L_1f64b4;
    case 0x1f64ccu: goto L_1f64cc;
    case 0x1f64f4u: goto L_1f64f4;
    case 0x1f64f8u: goto L_1f64f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = BZ_D(4) < 0xbull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (c) { goto L_1f64f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(22), BZ_W(2));
    BZ_D(30) = 0x4d0000ull;
    BZ_D(19) = bozo::sx32(BZ_W(30) + 0xffffe890u); // twave
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1f64f8; } }
     if (call.callGuest(8, 0x1f6a28u, 0x1f62b4u)) return; // timerGetCurTics__Fv
L_1f62b4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(4) = BZ_W(2);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x384u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x39cu)));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(4), BZ_F(3));
    BZ_D(1) = 0x44100000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_W(2));
    BZ_F(21) = bozo::fdiv(ctx, BZ_F(4), BZ_F(2));
    BZ_D(3) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0)); if (c) { goto L_1f64cc; } }
    BZ_D(23) = BZ_D(17) + BZ_D(0);
    BZ_D(20) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x388u)));
L_1f6318:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_1f64b0; } }
    BZ_F(22) = BZ_W(18);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    BZ_D(2) = 0x4d0000ull;
L_1f6340:;
    BZ_F(2) = BZ_W(17);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe890u);
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x60u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x90u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x80u)));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_F(4) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_1f63b0; } }
     if (call.callGuest(8, 0x2142d0u, 0x1f63acu)) return; // sqrtf
L_1f63ac:;
    BZ_F(4) = BZ_F(0);
L_1f63b0:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u); if (c) { goto L_1f63d0; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(7) = bozo::sx32(BZ_W(30) + 0xffffe890u); goto L_1f63e4;
L_1f63d0:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_W(30) + 0xffffe890u);
L_1f63e4:;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(22), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(4), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x388u))); goto L_1f6490; } }
    BZ_F(2) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(1) = 0x44100000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u); if (c) { goto L_1f648c; } }
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x384u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x388u)));
    BZ_D(3) = bozo::sx32(BZ_W(18) - BZ_W(3));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x2cu));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(17) - BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x30u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(12));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(16) = ld<uint16_t>(call, (BZ_W(2) + 0x64u)); if (call.callGuest(8, 0x213aa0u, 0x1f646cu)) return; // sinf
L_1f646c:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint16_t>(call, BZ_W(19), static_cast<uint16_t>(BZ_W(16)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(28) + 0xffffd104u));
    st<uint8_t>(call, (BZ_W(19) + 0x5u), static_cast<uint8_t>(BZ_W(2)));
L_1f648c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x388u)));
L_1f6490:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { if (call.checkpoint(32, 0x1f6340u)) return; goto L_1f6340; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x384u))); goto L_1f64b4;
L_1f64b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x384u)));
L_1f64b4:;
    BZ_D(18) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x39cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x388u))); if (call.checkpoint(32, 0x1f6318u)) return; goto L_1f6318; } }
L_1f64cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
    BZ_D(3) = bozo::sx32(BZ_W(30) + 0xffffe890u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(22), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); goto L_1f64f4; } }
L_1f64f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1f64f8:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1f6248, 0x1f62b4u, 0x1f6318u, 0x1f6340u, 0x1f63acu, 0x1f63b0u, 0x1f63d0u, 0x1f63e4u, 0x1f646cu, 0x1f648cu, 0x1f6490u, 0x1f64b0u, 0x1f64b4u, 0x1f64ccu, 0x1f64f4u, 0x1f64f8u);

// terrainUpdateEarthQuake__Fi
TMB_ROUTINE(0x1f6530, "terrainUpdateEarthQuake__Fi", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// terrainUpdate__Fv
TMB_ROUTINE(0x1f6540, "terrainUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6568u: goto L_1f6568;
    case 0x1f658cu: goto L_1f658c;
    case 0x1f659cu: goto L_1f659c;
    case 0x1f65a0u: goto L_1f65a0;
    case 0x1f65c0u: goto L_1f65c0;
    case 0x1f65c8u: goto L_1f65c8;
    case 0x1f65d0u: goto L_1f65d0;
    case 0x1f65d8u: goto L_1f65d8;
    case 0x1f65e0u: goto L_1f65e0;
    case 0x1f65e8u: goto L_1f65e8;
    case 0x1f65f0u: goto L_1f65f0;
    case 0x1f65f8u: goto L_1f65f8;
    case 0x1f6600u: goto L_1f6600;
    case 0x1f6608u: goto L_1f6608;
    case 0x1f6610u: goto L_1f6610;
    case 0x1f6618u: goto L_1f6618;
    case 0x1f661cu: goto L_1f661c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u);
L_1f6568:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xffffe890u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1f661c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1f658cu)) return; // inputGetInput__Fii
L_1f658c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_1f65a0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f5798u, 0x1f659cu)) return; // terrainRestoreGrid__Fi
L_1f659c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
L_1f65a0:;
    BZ_D(2) = BZ_D(3) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1f65c0; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x34f0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x1f65c0u: goto L_1f65c0; case 0x1f65d0u: goto L_1f65d0; case 0x1f65e0u: goto L_1f65e0; case 0x1f65f0u: goto L_1f65f0; case 0x1f6600u: goto L_1f6600; case 0x1f6610u: goto L_1f6610; default: break; } call.jumpGuest(target); return; }
L_1f65c0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f5ea0u, 0x1f65c8u)) return; // terrainUpdateLinearWave__Fi
L_1f65c8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1f661c;
L_1f65d0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f5c98u, 0x1f65d8u)) return; // terrainUpdateSimpleSine__Fi
L_1f65d8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1f661c;
L_1f65e0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f6060u, 0x1f65e8u)) return; // terrainUpdateLinearAdaptiveWave__Fi
L_1f65e8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1f661c;
L_1f65f0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f6248u, 0x1f65f8u)) return; // terrainUpdateShockWave__Fi
L_1f65f8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1f661c;
L_1f6600:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f6530u, 0x1f6608u)) return; // terrainUpdateEarthQuake__Fi
L_1f6608:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1f661c;
L_1f6610:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f6538u, 0x1f6618u)) return; // terrainUpdateDeform__Fi
L_1f6618:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1f661c:;
    BZ_D(2) = BZ_SD(17) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3b0u); if (call.checkpoint(32, 0x1f6568u)) return; goto L_1f6568; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1f6540, 0x1f6568u, 0x1f658cu, 0x1f659cu, 0x1f65a0u, 0x1f65c0u, 0x1f65c8u, 0x1f65d0u, 0x1f65d8u, 0x1f65e0u, 0x1f65e8u, 0x1f65f0u, 0x1f65f8u, 0x1f6600u, 0x1f6608u, 0x1f6610u, 0x1f6618u, 0x1f661cu);

TMB_WAITS(0x1f6540);
// terrainTakeHit__FP8_fvectoriPv
TMB_ROUTINE(0x1f6648, "terrainTakeHit__FP8_fvectoriPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6664u: goto L_1f6664;
    case 0x1f6674u: goto L_1f6674;
    case 0x1f6694u: goto L_1f6694;
    case 0x1f6698u: goto L_1f6698;
    case 0x1f66a0u: goto L_1f66a0;
    case 0x1f66e0u: goto L_1f66e0;
    case 0x1f66ecu: goto L_1f66ec;
    case 0x1f672cu: goto L_1f672c;
    case 0x1f6738u: goto L_1f6738;
    case 0x1f6778u: goto L_1f6778;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (call.callGuest(8, 0x1d8770u, 0x1f6664u)) return; // inputGetInput__Fii
L_1f6664:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1f6698; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f5798u, 0x1f6674u)) return; // terrainRestoreGrid__Fi
L_1f6674:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f5898u, 0x1f6694u)) return; // terrainCreateWave__FP8_fvectoriffi
L_1f6694:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u);
L_1f6698:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1f66a0u)) return; // inputGetInput__Fii
L_1f66a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1f66e0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9b0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9b4u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(1) = 0x439b0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f5898u, 0x1f66e0u)) return; // terrainCreateWave__FP8_fvectoriffi
L_1f66e0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1f66ecu)) return; // inputGetInput__Fii
L_1f66ec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1f672c; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9b8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9bcu));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(1) = 0x439b0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x43c80000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f5898u, 0x1f672cu)) return; // terrainCreateWave__FP8_fvectoriffi
L_1f672c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1f6738u)) return; // inputGetInput__Fii
L_1f6738:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1f6778; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9c0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9c4u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(1) = 0x439b0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x43c80000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f5898u, 0x1f6778u)) return; // terrainCreateWave__FP8_fvectoriffi
L_1f6778:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1f6648, 0x1f6664u, 0x1f6674u, 0x1f6694u, 0x1f6698u, 0x1f66a0u, 0x1f66e0u, 0x1f66ecu, 0x1f672cu, 0x1f6738u, 0x1f6778u);

}
