// TMB decompilation: hdcar, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hdTerrain__Fv
TMB_ROUTINE(0x1cc7a0, "hdTerrain__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cc800u: goto L_1cc800;
    case 0x1cc868u: goto L_1cc868;
    case 0x1cc87cu: goto L_1cc87c;
    case 0x1cc8b4u: goto L_1cc8b4;
    case 0x1cc8bcu: goto L_1cc8bc;
    case 0x1cc8f8u: goto L_1cc8f8;
    case 0x1cc8fcu: goto L_1cc8fc;
    case 0x1cc938u: goto L_1cc938;
    case 0x1cc958u: goto L_1cc958;
    case 0x1cc980u: goto L_1cc980;
    case 0x1cc990u: goto L_1cc990;
    case 0x1cc99cu: goto L_1cc99c;
    case 0x1cc9a4u: goto L_1cc9a4;
    case 0x1cc9b4u: goto L_1cc9b4;
    case 0x1cc9bcu: goto L_1cc9bc;
    case 0x1cc9ccu: goto L_1cc9cc;
    case 0x1cc9dcu: goto L_1cc9dc;
    case 0x1cc9e4u: goto L_1cc9e4;
    case 0x1cc9f4u: goto L_1cc9f4;
    case 0x1cca04u: goto L_1cca04;
    case 0x1cca0cu: goto L_1cca0c;
    case 0x1cca1cu: goto L_1cca1c;
    case 0x1cca2cu: goto L_1cca2c;
    case 0x1cca30u: goto L_1cca30;
    case 0x1cca9cu: goto L_1cca9c;
    case 0x1ccaa8u: goto L_1ccaa8;
    case 0x1ccae4u: goto L_1ccae4;
    case 0x1ccaf4u: goto L_1ccaf4;
    case 0x1ccb38u: goto L_1ccb38;
    case 0x1ccb3cu: goto L_1ccb3c;
    case 0x1ccb7cu: goto L_1ccb7c;
    case 0x1ccbacu: goto L_1ccbac;
    case 0x1ccbd4u: goto L_1ccbd4;
    case 0x1ccbdcu: goto L_1ccbdc;
    case 0x1ccc00u: goto L_1ccc00;
    case 0x1ccc1cu: goto L_1ccc1c;
    case 0x1ccc24u: goto L_1ccc24;
    case 0x1ccc40u: goto L_1ccc40;
    case 0x1ccc50u: goto L_1ccc50;
    case 0x1ccc90u: goto L_1ccc90;
    case 0x1ccc94u: goto L_1ccc94;
    case 0x1cccd0u: goto L_1cccd0;
    case 0x1ccce4u: goto L_1ccce4;
    case 0x1cccecu: goto L_1cccec;
    case 0x1cccfcu: goto L_1cccfc;
    case 0x1ccd04u: goto L_1ccd04;
    case 0x1ccd14u: goto L_1ccd14;
    case 0x1ccd24u: goto L_1ccd24;
    case 0x1ccd64u: goto L_1ccd64;
    case 0x1ccd68u: goto L_1ccd68;
    case 0x1ccda4u: goto L_1ccda4;
    case 0x1ccdb8u: goto L_1ccdb8;
    case 0x1ccdbcu: goto L_1ccdbc;
    case 0x1ccdd0u: goto L_1ccdd0;
    case 0x1ccdd8u: goto L_1ccdd8;
    case 0x1cce00u: goto L_1cce00;
    case 0x1cce08u: goto L_1cce08;
    case 0x1cce1cu: goto L_1cce1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(23) = 0x520000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(22) = 0x520000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(30) = BZ_D(22) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(22) + 0x53c0u); // hdWsStartPt
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x70u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x53b0u); // hdWsEndPt
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(21));
    BZ_D(1) = 0x40d00000ull;
    BZ_F(20) = BZ_W(1);
L_1cc800:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc814u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc818u)) { ld128(call, BZ_W(3), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc81cu)) { ld128(call, (BZ_W(2) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc820u)) { ld128(call, (BZ_W(2) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc824u)) { ld128(call, BZ_W(4), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc828u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc82cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc830u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc834u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cc838u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = 0x520000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x53b0u)); // hdWsEndPt
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(30) + 0x53c0u), BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1eeafcu, 0x1cc868u)) return; // sysZeroQBuf
L_1cc868:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1efa38u, 0x1cc87cu)) return; // terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType
L_1cc87c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cc8bc; } }
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cc8b4; } }
L_1cc8b4:;
    BZ_F(0) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
L_1cc8bc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cc938; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1cc8f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1cc8fc; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cc938;
L_1cc8f8:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1cc8fc:;
    st<uint64_t>(call, BZ_W(5), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(5) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3));
L_1cc938:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x1cc800u)) return; goto L_1cc800; } }
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xfffffffcu);
L_1cc958:;
    BZ_D(2) = BZ_D(3) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsPtIndex), BZ_W(18)); if (c) { goto L_1cca2c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2660u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1cc980u: goto L_1cc980; case 0x1cc990u: goto L_1cc990; case 0x1cc9bcu: goto L_1cc9bc; case 0x1cc9e4u: goto L_1cc9e4; case 0x1cca0cu: goto L_1cca0c; default: break; } call.jumpGuest(target); return; }
L_1cc980:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb0u); goto L_1cc99c;
L_1cc990:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u);
L_1cc99c:;
     if (call.callGuest(8, 0x1daf88u, 0x1cc9a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9a4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9b4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cca30;
L_1cc9bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9ccu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9cc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9dcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cca30;
L_1cc9e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe0u); if (call.callGuest(8, 0x1daf88u, 0x1cc9f4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cc9f4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb0u); if (call.callGuest(8, 0x1daf88u, 0x1cca04u)) return; // mathfCopyVector__FP8_fvectorT0
L_1cca04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78))); goto L_1cca30;
L_1cca0c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xf0u); if (call.callGuest(8, 0x1daf88u, 0x1cca1cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cca1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x100u); if (call.callGuest(8, 0x1daf88u, 0x1cca2cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1cca2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
L_1cca30:;
    BZ_D(17) = bozo::sx32(BZ_W(23) + 0x53b0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPt_4fbe7c)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca40u)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca44u)) { ld128(call, BZ_W(19), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca48u)) { ld128(call, (BZ_W(3) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca4cu)) { ld128(call, (BZ_W(3) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca50u)) { ld128(call, BZ_W(4), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca54u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca58u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca5cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca60u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca64u)) { st128(call, BZ_W(17), &BZ_VF(16)); }
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0x53c0u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca6cu)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca70u)) { ld128(call, BZ_W(20), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca74u)) { ld128(call, (BZ_W(3) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca78u)) { ld128(call, (BZ_W(3) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca7cu)) { ld128(call, BZ_W(4), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca80u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca84u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca88u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca8cu)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cca90u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1f02b8u, 0x1cca9cu)) return; // terrainGetQuickHAT__FP8_fvector
L_1cca9c:;
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f02b8u, 0x1ccaa8u)) return; // terrainGetQuickHAT__FP8_fvector
L_1ccaa8:;
    BZ_F(20) = BZ_F(0);
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1eeafcu, 0x1ccae4u)) return; // sysZeroQBuf
L_1ccae4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f2140u, 0x1ccaf4u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1ccaf4:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1ccb7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88)));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1ccb38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1ccb3c; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1ccb7c;
L_1ccb38:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1ccb3c:;
    st<uint64_t>(call, BZ_W(5), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(5) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x30u));
L_1ccb7c:;
    BZ_F(0) = BZ_W(0);
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(0)); if (c) { goto L_1ccbac; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ccbac; } }
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98), BZ_W(2)); goto L_1ccc00;
L_1ccbac:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ccbdc; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ccbd4; } }
    st<uint32_t>(call, BZ_GP(sym::hdStartPtOut), BZ_W(2)); goto L_1ccc00;
L_1ccbd4:;
    BZ_F(0) = BZ_W(0);
L_1ccbdc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ccc00; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ccc00; } }
    st<uint32_t>(call, BZ_GP(sym::hdEndPtOut), BZ_W(2));
L_1ccc00:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe98))); if (c) { goto L_1ccdb8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1ccc24; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1ce458u, 0x1ccc1cu)) return; // hdBothIn__FP8_fvectorT0i
L_1ccc1c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc;
L_1ccc24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStartPtOut)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdEndPtOut))); if (c) { goto L_1ccd04; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1cccec; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1eeafcu, 0x1ccc40u)) return; // sysZeroQBuf
L_1ccc40:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x53b0u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x53c0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f2140u, 0x1ccc50u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1ccc50:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1cccd0; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x180u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1ccc90; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1ccc94; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1cccd0;
L_1ccc90:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1ccc94:;
    st<uint64_t>(call, (BZ_W(3) + 0x180u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(3));
L_1cccd0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ce588u, 0x1ccce4u)) return; // hdBothOut__FP8_fvectorT0iP9_hierhead
L_1ccce4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc;
L_1cccec:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1ce738u, 0x1cccfcu)) return; // hdStartOut__FP8_fvectorT0i
L_1cccfc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ccdbc;
L_1ccd04:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1ccdb8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1eeafcu, 0x1ccd14u)) return; // sysZeroQBuf
L_1ccd14:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x53b0u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0x53c0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f2140u, 0x1ccd24u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1ccd24:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x30u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe88))); if (c) { goto L_1ccda4; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x180u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1ccd64; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1ccd68; } }
    st<uint8_t>(call, (BZ_W(29) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1ccda4;
L_1ccd64:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
L_1ccd68:;
    st<uint64_t>(call, (BZ_W(3) + 0x180u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(3));
L_1ccda4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ce958u, 0x1ccdb8u)) return; // hdEndOut__FP8_fvectorT0iP9_hierhead
L_1ccdb8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1ccdbc:;
    BZ_D(2) = BZ_SD(18) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(18) + 0xfffffffcu); if (c) { if (call.checkpoint(32, 0x1cc958u)) return; goto L_1cc958; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
L_1ccdd0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1cce58u, 0x1ccdd8u)) return; // hdTerrainCheckPt__Fi
L_1ccdd8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < 25ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex))); if (c) { if (call.checkpoint(32, 0x1ccdd0u)) return; goto L_1ccdd0; } }
    BZ_D(18) = BZ_D(21) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe78)));
    BZ_D(4) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2)); if (c) { goto L_1cce1c; } }
L_1cce00:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1cce58u, 0x1cce08u)) return; // hdTerrainCheckPt__Fi
L_1cce08:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPtIndex)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1cce00u)) return; goto L_1cce00; } }
L_1cce1c:;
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
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1cc7a0, 0x1cc800u, 0x1cc868u, 0x1cc87cu, 0x1cc8b4u, 0x1cc8bcu, 0x1cc8f8u, 0x1cc8fcu, 0x1cc938u, 0x1cc958u, 0x1cc980u, 0x1cc990u, 0x1cc99cu, 0x1cc9a4u, 0x1cc9b4u, 0x1cc9bcu, 0x1cc9ccu, 0x1cc9dcu, 0x1cc9e4u, 0x1cc9f4u, 0x1cca04u, 0x1cca0cu, 0x1cca1cu, 0x1cca2cu, 0x1cca30u, 0x1cca9cu, 0x1ccaa8u, 0x1ccae4u, 0x1ccaf4u, 0x1ccb38u, 0x1ccb3cu, 0x1ccb7cu, 0x1ccbacu, 0x1ccbd4u, 0x1ccbdcu, 0x1ccc00u, 0x1ccc1cu, 0x1ccc24u, 0x1ccc40u, 0x1ccc50u, 0x1ccc90u, 0x1ccc94u, 0x1cccd0u, 0x1ccce4u, 0x1cccecu, 0x1cccfcu, 0x1ccd04u, 0x1ccd14u, 0x1ccd24u, 0x1ccd64u, 0x1ccd68u, 0x1ccda4u, 0x1ccdb8u, 0x1ccdbcu, 0x1ccdd0u, 0x1ccdd8u, 0x1cce00u, 0x1cce08u, 0x1cce1cu);

TMB_WAITS(0x1cc7a0);
}
