// TMB decompilation: prisonShip, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// prisonShipParseNode__FP9_hierhead
TMB_ROUTINE(0x159950, "prisonShipParseNode__FP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159964u: goto L_159964;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, BZ_GP(sym::skyRocking), BZ_W(4)); goto L_159964; } }
L_159964:;
    { return; }
}
TMB_RESUMES(0x159950, 0x159964u);

// prisonShipInitAfter__Fv
TMB_ROUTINE(0x159970, "prisonShipInitAfter__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159998u: goto L_159998;
    case 0x159a20u: goto L_159a20;
    case 0x159a28u: goto L_159a28;
    case 0x159a6cu: goto L_159a6c;
    case 0x159a74u: goto L_159a74;
    case 0x159a84u: goto L_159a84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x159998u)) return;
L_159998:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = 0x4e0000ull;
    BZ_F(21) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x77f0u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x77f0u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(16) = 0x250000ull;
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffcd50u); // unitMat_24cd50
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(2) + 0x38u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = 0x250000ull;
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(12) = BZ_F(20);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x30u));
    BZ_F(13) = BZ_F(21);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcd90u); // portWave_24cd90
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(8));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(9));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(13)); if (call.callGuest(8, 0x1e67d0u, 0x159a20u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_159a20:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x159a28u)) return; // particleGetParticle__Fi
L_159a28:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f54u));
    BZ_D(4) = 0x250000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f58u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f5cu));
    BZ_F(12) = BZ_F(20);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcda0u); // starbWave_24cda0
    st<uint32_t>(call, BZ_GP(sym::portPartic), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(2));
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x159a6cu)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_159a6c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x159a74u)) return; // particleGetParticle__Fi
L_159a74:;
    BZ_D(4) = 0x250000ull;
    st<uint32_t>(call, BZ_GP(sym::starbPartic), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcdb0u); if (call.callGuest(8, 0x1747e0u, 0x159a84u)) return; // initShipLevelSound__14ShipLevelSound
L_159a84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x159970, 0x159998u, 0x159a20u, 0x159a28u, 0x159a6cu, 0x159a74u, 0x159a84u);

TMB_WAITS(0x159970);
// prisonShipUpdate__Fv
TMB_ROUTINE(0x159aa0, "prisonShipUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159ae4u: goto L_159ae4;
    case 0x159afcu: goto L_159afc;
    case 0x159b94u: goto L_159b94;
    case 0x159bc4u: goto L_159bc4;
    case 0x159be4u: goto L_159be4;
    case 0x159bf4u: goto L_159bf4;
    case 0x159c14u: goto L_159c14;
    case 0x159c30u: goto L_159c30;
    case 0x159c3cu: goto L_159c3c;
    case 0x159c48u: goto L_159c48;
    case 0x159c80u: goto L_159c80;
    case 0x159c84u: goto L_159c84;
    case 0x159c94u: goto L_159c94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::portPartic)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20)); if (c) { goto L_159c94; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    BZ_D(2) = ~(BZ_D(0) | BZ_D(6));
    BZ_D(2) = BZ_D(2) & 0x1ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    { const bool c = BZ_SD(2) < 0; BZ_D(8) = BZ_D(6) + BZ_D(0); if (c) { goto L_159ae4; } }
    BZ_F(7) = BZ_W(2);
    BZ_F(7) = bozo::ps2f::fromInt(BZ_F(7));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(7), BZ_F(7)); goto L_159afc;
L_159ae4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_F(7) = BZ_W(2);
    BZ_F(7) = bozo::ps2f::fromInt(BZ_F(7));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(7));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(7), BZ_F(7));
L_159afc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f60u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f64u));
    BZ_D(3) = 0x250000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    BZ_D(1) = 0xffffffffc3870000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_D(1) = 0x43df0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f68u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffcda0u); // starbWave_24cda0
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f6cu));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(7), BZ_F(5));
    BZ_D(5) = 0x250000ull;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(7), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0xffffcd90u); // portWave_24cd90
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(7));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(3));
    BZ_D(1) = 0x442f0000ull;
    BZ_F(6) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0xffffcd90u), BZ_F(1)); // portWave_24cd90
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(4)));
    st<uint32_t>(call, (BZ_W(3) + 0xffffcda0u), BZ_F(4)); // starbWave_24cda0
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(5));
    BZ_F(0) = BZ_W(0);
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::starbPartic))); if (c) { goto L_159b94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f70u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_159b94:;
    st<uint32_t>(call, (BZ_W(7) + 0x2d88u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::skyRocking)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x2d88u), BZ_F(0)); if (c) { goto L_159c84; } }
    BZ_D(3) = BZ_D(6) & 0x1ffull;
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1afu); if (c) { goto L_159bc4; } }
    BZ_F(12) = BZ_W(3);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_159be4;
L_159bc4:;
    BZ_D(2) = BZ_D(8) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1afu);
L_159be4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f74u));
    bozo::divu(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x159bf0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_159bf4; } }
L_159bf4:;
    BZ_D(4) = ctx->hi;
    { const bool c = BZ_SD(4) < 0; BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); if (c) { goto L_159c14; } }
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_159c30;
L_159c14:;
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_159c30:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f78u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(20)); if (call.callGuest(8, 0x213aa0u, 0x159c3cu)) return; // sinf
L_159c3c:;
    BZ_F(21) = BZ_F(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x159c48u)) return; // sinf
L_159c48:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f7cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f80u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f84u));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(21), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::skyRocking)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(21));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1db230u, 0x159c80u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_159c80:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::portPartic)));
L_159c84:;
    BZ_D(4) = 0x250000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(7) + 0x2d88u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcdb0u); if (call.callGuest(8, 0x1747f0u, 0x159c94u)) return; // updateShipLevelSound__14ShipLevelSoundf
L_159c94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x159aa0, 0x159ae4u, 0x159afcu, 0x159b94u, 0x159bc4u, 0x159be4u, 0x159bf4u, 0x159c14u, 0x159c30u, 0x159c3cu, 0x159c48u, 0x159c80u, 0x159c84u, 0x159c94u);

TMB_WAITS(0x159aa0);
}
