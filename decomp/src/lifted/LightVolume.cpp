// TMB decompilation: LightVolume, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// setColor__FP16_hierlightvolumeP8_fvectorP14ColorUnionType
TMB_ROUTINE(0x1d9c30, "setColor__FP16_hierlightvolumeP8_fvectorP14ColorUnionType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d9cacu: goto L_1d9cac;
    case 0x1d9d38u: goto L_1d9d38;
    case 0x1d9d60u: goto L_1d9d60;
    case 0x1d9d70u: goto L_1d9d70;
    case 0x1d9dc0u: goto L_1d9dc0;
    case 0x1d9e04u: goto L_1d9e04;
    case 0x1d9e08u: goto L_1d9e08;
    case 0x1d9e44u: goto L_1d9e44;
    case 0x1d9e54u: goto L_1d9e54;
    case 0x1d9e64u: goto L_1d9e64;
    case 0x1d9e68u: goto L_1d9e68;
    case 0x1d9e7cu: goto L_1d9e7c;
    case 0x1d9e84u: goto L_1d9e84;
    case 0x1d9eacu: goto L_1d9eac;
    case 0x1d9ebcu: goto L_1d9ebc;
    case 0x1d9ed0u: goto L_1d9ed0;
    case 0x1d9ed8u: goto L_1d9ed8;
    case 0x1d9ee0u: goto L_1d9ee0;
    case 0x1d9ee8u: goto L_1d9ee8;
    case 0x1d9f10u: goto L_1d9f10;
    case 0x1d9f20u: goto L_1d9f20;
    case 0x1d9f34u: goto L_1d9f34;
    case 0x1d9f58u: goto L_1d9f58;
    case 0x1d9f78u: goto L_1d9f78;
    case 0x1d9f9cu: goto L_1d9f9c;
    case 0x1d9fbcu: goto L_1d9fbc;
    case 0x1d9fe0u: goto L_1d9fe0;
    case 0x1da000u: goto L_1da000;
    case 0x1da024u: goto L_1da024;
    case 0x1da044u: goto L_1da044;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(3) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1930u); // texInfo
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(20) = bozo::sx32(BZ_W(7) + 0x80u);
    BZ_D(3) = BZ_D(2) >> 44;
    BZ_D(2) = BZ_D(2) >> 40;
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(16) = bozo::sx32(BZ_W(8) << (BZ_W(3) & 31u));
    BZ_D(17) = bozo::sx32(BZ_W(8) << (BZ_W(2) & 31u)); if (call.callGuest(8, 0x1da298u, 0x1d9cacu)) return;
L_1d9cac:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_F(5) = BZ_W(17);
    BZ_F(5) = bozo::ps2f::fromInt(BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(4) = BZ_W(16);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(4) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2)); if (c) { goto L_1d9d38; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_1d9d38:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u); if (c) { goto L_1d9d60; } }
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_1d9d60:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(5), BZ_W(17));
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x1d9d6cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1d9d70; } }
L_1d9d70:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(0) = BZ_F(2);
    BZ_F(21) = BZ_F(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = ctx->hi;
    BZ_D(5) = ctx->hi1;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(5));
    BZ_D(2) = ctx->hi;
    BZ_D(3) = ctx->hi1;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(3));
L_1d9dc0:;
    BZ_D(4) = BZ_D(6) & 0x2ull;
    BZ_D(2) = BZ_D(10) + BZ_D(0);
    if (BZ_D(4) == 0) BZ_D(2) = BZ_D(0);
    BZ_D(3) = BZ_D(6) & 0x1ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(4));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (c) { goto L_1d9e04; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(7), BZ_W(3)); goto L_1d9e08;
L_1d9e04:;
    st<uint32_t>(call, BZ_W(7), BZ_W(0));
L_1d9e08:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(6) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x1d9dc0u)) return; goto L_1d9dc0; } }
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(12));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x1d9e44u)) return; // fptodp
L_1d9e44:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1d9e54u)) return; // dpcmp
L_1d9e54:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d9e68; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1d9e64u)) return; // dpsub
L_1d9e64:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_1d9e68:;
    BZ_D(18) = BZ_D(0) | 0xffc0ull;
    BZ_D(18) = BZ_D(18) << 46;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1d9e7cu)) return; // dpsub
L_1d9e7c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1d9e84u)) return; // dptofp
L_1d9e84:;
    BZ_F(22) = BZ_F(0);
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(21));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(21), BZ_F(12));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x1d9eacu)) return; // fptodp
L_1d9eac:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1d9ebcu)) return; // dpcmp
L_1d9ebc:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_1d9ed8; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1d9ed0u)) return; // dpsub
L_1d9ed0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_1d9ed8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x1d9ee0u)) return; // dpsub
L_1d9ee0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1d9ee8u)) return; // dptofp
L_1d9ee8:;
    BZ_F(2) = BZ_W(0);
    BZ_F(3) = BZ_F(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(4) = BZ_F(2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(5) = BZ_F(2);
    BZ_F(6) = BZ_F(4);
L_1d9f10:;
    BZ_D(2) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = BZ_F(22); if (c) { goto L_1d9f20; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(7), BZ_F(1));
L_1d9f20:;
    BZ_D(2) = BZ_D(5) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3)); goto L_1d9f34; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(7), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_1d9f34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_D(2) = BZ_D(2) & 0x1ull; goto L_1d9f58; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1d9f78;
L_1d9f58:;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
L_1d9f78:;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_SD(3) < 0; BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(0)); if (c) { goto L_1d9f9c; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1d9fbc;
L_1d9f9c:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_1d9fbc:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_SD(3) < 0; BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_1d9fe0; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1da000;
L_1d9fe0:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_1da000:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x3u));
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_SD(3) < 0; BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(0)); if (c) { goto L_1da024; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1da044;
L_1da024:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_1da044:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = BZ_SD(5) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x1d9f10u)) return; goto L_1d9f10; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(5));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(6));
    BZ_D(4) = bozo::sx32(BZ_F(0));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    st<uint8_t>(call, BZ_W(19), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(19) + 0x1u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(19) + 0x2u), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(19) + 0x3u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1d9c30, 0x1d9cacu, 0x1d9d38u, 0x1d9d60u, 0x1d9d70u, 0x1d9dc0u, 0x1d9e04u, 0x1d9e08u, 0x1d9e44u, 0x1d9e54u, 0x1d9e64u, 0x1d9e68u, 0x1d9e7cu, 0x1d9e84u, 0x1d9eacu, 0x1d9ebcu, 0x1d9ed0u, 0x1d9ed8u, 0x1d9ee0u, 0x1d9ee8u, 0x1d9f10u, 0x1d9f20u, 0x1d9f34u, 0x1d9f58u, 0x1d9f78u, 0x1d9f9cu, 0x1d9fbcu, 0x1d9fe0u, 0x1da000u, 0x1da024u, 0x1da044u);

// getLightVolWeight__FP16_hierlightvolumeP8_fvector
TMB_ROUTINE(0x1da0b8, "getLightVolWeight__FP16_hierlightvolumeP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da0ccu: goto L_1da0cc;
    case 0x1da0f8u: goto L_1da0f8;
    case 0x1da100u: goto L_1da100;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1da0f8; } }
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d9c30u, 0x1da0ccu)) return; // setColor__FP16_hierlightvolumeP8_fvectorP14ColorUnionType
L_1da0cc:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(29));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x1u));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x2u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7d8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1da100;
L_1da0f8:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(0) = BZ_W(1);
L_1da100:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1da0b8, 0x1da0ccu, 0x1da0f8u, 0x1da100u);

// doFogVolume__FiP14_hierfogvolumeP8_fvector
TMB_ROUTINE(0x1da110, "doFogVolume__FiP14_hierfogvolumeP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da134u: goto L_1da134;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); if (call.callGuest(8, 0x1da0b8u, 0x1da134u)) return; // getLightVolWeight__FP16_hierlightvolumeP8_fvector
L_1da134:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(16) + 0x6u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(16) + 0x5u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1c3c38u); return; /* fogSetVolumeParms__Fiffffiii */
    call.jumpGuest(0x1da170u); return; // falls through
}
TMB_RESUMES(0x1da110, 0x1da134u);

// doAmbientVolume__FiP18_hierambientvolumeP8_fvector
TMB_ROUTINE(0x1da170, "doAmbientVolume__FiP18_hierambientvolumeP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da194u: goto L_1da194;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x1da0b8u, 0x1da194u)) return; // getLightVolWeight__FP16_hierlightvolumeP8_fvector
L_1da194:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x6u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x5u));
    BZ_F(15) = BZ_W(5);
    BZ_F(15) = bozo::ps2f::fromInt(BZ_F(15));
    BZ_F(13) = BZ_W(2);
    BZ_F(13) = bozo::ps2f::fromInt(BZ_F(13));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(14) = BZ_W(3);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fd2a0u); return; /* viewSetAmbientVol__Fiffff */
    call.jumpOriginal(0x1da1e8u); return; // falls through
}
TMB_RESUMES(0x1da170, 0x1da194u);

}
