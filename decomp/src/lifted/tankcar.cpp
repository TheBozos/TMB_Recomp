// TMB decompilation: tankcar, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// tankCarInit__7Vehicle
TMB_ROUTINE(0x188bb0, "tankCarInit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x188becu: goto L_188bec;
    case 0x188c10u: goto L_188c10;
    case 0x188c24u: goto L_188c24;
    case 0x188c2cu: goto L_188c2c;
    case 0x188c48u: goto L_188c48;
    case 0x188c68u: goto L_188c68;
    case 0x188c90u: goto L_188c90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x180u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffe310u); // leftTrackHandle
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x188becu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_188bec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18)); goto L_188c2c; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be2c0u, 0x188c10u)) return; // animationLoop__FR11_animHandleb
L_188c10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17)); if (call.callGuest(8, 0x1bde30u, 0x188c24u)) return; // animationStart__FR11_animHandleb
L_188c24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
L_188c2c:;
    BZ_D(2) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffe388u); // rightTrackHandle
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1bdc20u, 0x188c48u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_188c48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_188c90; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be2c0u, 0x188c68u)) return; // animationLoop__FR11_animHandleb
L_188c68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1bde30u); return; /* animationStart__FR11_animHandleb */
L_188c90:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x188bb0, 0x188becu, 0x188c10u, 0x188c24u, 0x188c2cu, 0x188c48u, 0x188c68u, 0x188c90u);

TMB_WAITS(0x188bb0);
// tankCarUpdateTrack__7Vehicle
TMB_ROUTINE(0x188ca8, "tankCarUpdateTrack__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x188d20u: goto L_188d20;
    case 0x188d58u: goto L_188d58;
    case 0x188d60u: goto L_188d60;
    case 0x188d74u: goto L_188d74;
    case 0x188d78u: goto L_188d78;
    case 0x188d84u: goto L_188d84;
    case 0x188d9cu: goto L_188d9c;
    case 0x188da0u: goto L_188da0;
    case 0x188ddcu: goto L_188ddc;
    case 0x188e0cu: goto L_188e0c;
    case 0x188e30u: goto L_188e30;
    case 0x188e44u: goto L_188e44;
    case 0x188e50u: goto L_188e50;
    case 0x188e58u: goto L_188e58;
    case 0x188e80u: goto L_188e80;
    case 0x188eb4u: goto L_188eb4;
    case 0x188eccu: goto L_188ecc;
    case 0x188ef4u: goto L_188ef4;
    case 0x188f0cu: goto L_188f0c;
    case 0x188f14u: goto L_188f14;
    case 0x188f24u: goto L_188f24;
    case 0x188f3cu: goto L_188f3c;
    case 0x188f68u: goto L_188f68;
    case 0x188f80u: goto L_188f80;
    case 0x188f88u: goto L_188f88;
    case 0x188f9cu: goto L_188f9c;
    case 0x188fb4u: goto L_188fb4;
    case 0x188fb8u: goto L_188fb8;
    case 0x188fd0u: goto L_188fd0;
    case 0x189010u: goto L_189010;
    case 0x189014u: goto L_189014;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0xffffe310u); // leftTrackHandle
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = 0x500000ull; if (c) { goto L_189010; } }
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0xffffe388u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_189014; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x47cu))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_188d58; } }
     if (call.callGuest(8, 0x1be190u, 0x188d20u)) return; // animationPause__FR11_animHandle
L_188d20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
L_188d58:;
     if (call.callGuest(8, 0x1be660u, 0x188d60u)) return; // animationIsRunning__FR11_animHandle
L_188d60:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); if (c) { goto L_188d78; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(19)); if (call.callGuest(8, 0x1be210u, 0x188d74u)) return; // animationResume__FR11_animHandle
L_188d74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
L_188d78:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x1be660u, 0x188d84u)) return; // animationIsRunning__FR11_animHandle
L_188d84:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u)))); goto L_188da0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x1be210u, 0x188d9cu)) return; // animationResume__FR11_animHandle
L_188d9c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
L_188da0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_188e80; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x588u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = 0x500000ull; if (c) { goto L_188ddc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0xffffe400u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa53cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(13));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa540u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); goto L_188e50;
L_188ddc:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58au));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0xffffe400u); if (c) { goto L_188e0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa544u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(13) = BZ_F(13) ^ 0x80000000u;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa548u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); goto L_188e50;
L_188e0c:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = 0x500000ull; if (c) { goto L_188e30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0xffffe400u);
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa54cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2); goto L_188e44;
L_188e30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0xffffe400u);
    BZ_F(13) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa550u));
L_188e44:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa554u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2));
L_188e50:;
     if (call.callGuest(8, 0x1ee1c8u, 0x188e58u)) return; // smoothEasyIn__Fffff
L_188e58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffe400u);
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(20) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(21) = BZ_F(20); goto L_188ecc;
L_188e80:;
    BZ_D(1) = 0x40e00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa558u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = BZ_F(20); if (c) { goto L_188eb4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2dcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
L_188eb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(3) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffe400u); // trackSpeed
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_F(21));
L_188ecc:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_188f14; } }
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffe310u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1be5f0u, 0x188ef4u)) return; // animationGetDirection__FR11_animHandle
L_188ef4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_188f3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x1be508u, 0x188f0cu)) return; // animationSetDirection__FR11_animHandleb
L_188f0c:;
     goto L_188f3c;
L_188f14:;
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffe310u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1be5f0u, 0x188f24u)) return; // animationGetDirection__FR11_animHandle
L_188f24:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_188f3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x1be508u, 0x188f3cu)) return; // animationSetDirection__FR11_animHandleb
L_188f3c:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_188f88; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0xffffe388u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1be5f0u, 0x188f68u)) return; // animationGetDirection__FR11_animHandle
L_188f68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_188fb4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x1be508u, 0x188f80u)) return; // animationSetDirection__FR11_animHandleb
L_188f80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); goto L_188fb8;
L_188f88:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0xffffe388u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1be5f0u, 0x188f9cu)) return; // animationGetDirection__FR11_animHandle
L_188f9c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u))); if (c) { goto L_188fb8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16)); if (call.callGuest(8, 0x1be508u, 0x188fb4u)) return; // animationSetDirection__FR11_animHandleb
L_188fb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
L_188fb8:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(21) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xffffe310u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1be2e0u, 0x188fd0u)) return; // animationSetSpeed__FR11_animHandlef
L_188fd0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xffffe388u);
    BZ_F(12) = BZ_F(20) & 0x7FFFFFFFu;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(16));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpGuest(0x1be2e0u); return; /* animationSetSpeed__FR11_animHandlef */
L_189010:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_189014:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x188ca8, 0x188d20u, 0x188d58u, 0x188d60u, 0x188d74u, 0x188d78u, 0x188d84u, 0x188d9cu, 0x188da0u, 0x188ddcu, 0x188e0cu, 0x188e30u, 0x188e44u, 0x188e50u, 0x188e58u, 0x188e80u, 0x188eb4u, 0x188eccu, 0x188ef4u, 0x188f0cu, 0x188f14u, 0x188f24u, 0x188f3cu, 0x188f68u, 0x188f80u, 0x188f88u, 0x188f9cu, 0x188fb4u, 0x188fb8u, 0x188fd0u, 0x189010u, 0x189014u);

TMB_WAITS(0x188ca8);
}
