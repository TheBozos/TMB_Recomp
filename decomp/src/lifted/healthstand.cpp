// TMB decompilation: healthstand, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// healthStandInit__FP8_fvectorPA3_f
TMB_ROUTINE(0x136c70, "healthStandInit__FP8_fvectorPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x136cd8u: goto L_136cd8;
    case 0x136ce8u: goto L_136ce8;
    case 0x136d08u: goto L_136d08;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHealthStands)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffff94c0u); // healthStand
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = 0x240000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(4) + 0xffff9480u); // points_789
    st<uint32_t>(call, (BZ_W(2) + 0x50u), BZ_W(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x70u);
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_136cd8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1da1e8u, 0x136ce8u)) return;
L_136ce8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHealthStands)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(21));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x136d08u)) return; // mathfAddVector__FP8_fvectorT0T0
L_136d08:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x136cd8u)) return; goto L_136cd8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHealthStands)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_GP(sym::numHealthStands), BZ_W(3));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x136c70, 0x136cd8u, 0x136ce8u, 0x136d08u);

// healthStandSetInert__Fi
TMB_ROUTINE(0x136d40, "healthStandSetInert__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(2) = 0x240000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff94c0u); // healthStand
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_W(0)); return; }
}

// healthStandSetPrimed__Fi
TMB_ROUTINE(0x136d60, "healthStandSetPrimed__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(2) = 0x240000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff94c0u); // healthStand
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_W(0)); return; }
}

// healthStandSetFiring__FiP8_fvectori
TMB_ROUTINE(0x136d88, "healthStandSetFiring__FiP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x136dd0u: goto L_136dd0;
    case 0x136de0u: goto L_136de0;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(2) = 0x240000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff94c0u); // healthStand
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(8) = ld<uint64_t>(call, BZ_GP(sym::germ));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x58u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_W(6));
L_136dd0:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = BZ_D(8) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x136de0u)) return; // __muldi3
L_136de0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(8) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint64_t>(call, BZ_GP(sym::germ), BZ_D(8));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x136dd0u)) return; goto L_136dd0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x136d88, 0x136dd0u, 0x136de0u);

TMB_WAITS(0x136d88);
// healthStandsUpdate__Fv
TMB_ROUTINE(0x136e18, "healthStandsUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x136e58u: goto L_136e58;
    case 0x136e8cu: goto L_136e8c;
    case 0x136eb8u: goto L_136eb8;
    case 0x136edcu: goto L_136edc;
    case 0x136f04u: goto L_136f04;
    case 0x136f30u: goto L_136f30;
    case 0x136f34u: goto L_136f34;
    case 0x136fb8u: goto L_136fb8;
    case 0x136fd4u: goto L_136fd4;
    case 0x137010u: goto L_137010;
    case 0x137034u: goto L_137034;
    case 0x13703cu: goto L_13703c;
    case 0x137068u: goto L_137068;
    case 0x137084u: goto L_137084;
    case 0x1370a0u: goto L_1370a0;
    case 0x1370bcu: goto L_1370bc;
    case 0x1370d8u: goto L_1370d8;
    case 0x137118u: goto L_137118;
    case 0x13712cu: goto L_13712c;
    case 0x137170u: goto L_137170;
    case 0x13718cu: goto L_13718c;
    case 0x137194u: goto L_137194;
    case 0x13719cu: goto L_13719c;
    case 0x1371a0u: goto L_1371a0;
    case 0x1371acu: goto L_1371ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x240000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHealthStands)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffff94c0u); // healthStand
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    { const bool c = BZ_SD(20) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20)); if (c) { goto L_1371ac; } }
L_136e58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x68u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13703c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x64u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_136f30; } }
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::germ));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(2)); if (call.callGuest(8, 0x217ae8u, 0x136e8cu)) return; // __muldi3
L_136e8c:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(3) = BZ_D(2) & 0x3full;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) + 0x11ull;
    st<uint64_t>(call, BZ_GP(sym::germ), BZ_D(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_W(3)); if (call.callGuest(8, 0x217ae8u, 0x136eb8u)) return; // __muldi3
L_136eb8:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(3) = BZ_D(2) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(3));
    st<uint64_t>(call, BZ_GP(sym::germ), BZ_D(2)); if (call.callGuest(8, 0x217ae8u, 0x136edcu)) return; // __muldi3
L_136edc:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(3) = BZ_D(2) >> 16;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & 0x3ull;
    st<uint64_t>(call, BZ_GP(sym::germ), BZ_D(2));
    BZ_D(16) = BZ_D(3) & 0xffffull;
    st<uint16_t>(call, (BZ_W(17) + 0x6cu), static_cast<uint16_t>(BZ_W(16))); if (call.callGuest(8, 0x217ae8u, 0x136f04u)) return; // __muldi3
L_136f04:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = BZ_D(2) >> 16;
    st<uint64_t>(call, BZ_GP(sym::germ), BZ_D(2));
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(3) = BZ_D(3) & 0xffffull;
    { const bool c = BZ_D(3) != BZ_D(16); st<uint16_t>(call, (BZ_W(17) + 0x6eu), static_cast<uint16_t>(BZ_W(3))); if (c) { goto L_136f34; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_D(2) & 0x3ull;
    st<uint16_t>(call, (BZ_W(17) + 0x6eu), static_cast<uint16_t>(BZ_W(2))); goto L_136f34;
L_136f30:;
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_W(2));
L_136f34:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x64u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x60u)));
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_137194; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x190000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x60c0u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_137194; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x6cu));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(5));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x6eu));
    BZ_D(6) = 0xffffffff85000000ull;
    BZ_D(4) = 0x800000ull;
    BZ_D(4) = BZ_D(4) | 0x4060ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(9) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 24);
    BZ_D(10) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(5));
    BZ_D(11) = BZ_D(5) | BZ_D(4);
    { const bool c = BZ_SD(8) < 0; BZ_D(7) = BZ_D(6) | BZ_D(4); if (c) { goto L_136fb8; } }
    BZ_F(1) = BZ_W(8);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
     goto L_136fd4;
L_136fb8:;
    BZ_D(3) = bozo::sx32(BZ_W(8) >> 1);
    BZ_D(2) = BZ_D(8) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
L_136fd4:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff912cu));
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9130u));
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    BZ_F(15) = bozo::fmul(ctx, BZ_F(1), BZ_F(15));
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_W(0);
    BZ_D(6) = BZ_D(11) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9134u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(15) = bozo::fsub(ctx, BZ_F(0), BZ_F(15));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x40u)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x137010u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_137010:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x64u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x60u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_13718c; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x6cu));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x70u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x185d48u, 0x137034u)) return; // soundPlayHealthStandSparky__FP8_fvector
L_137034:;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHealthStands))); goto L_1371a0;
L_13703c:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_137194; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x64u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(4) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_W(4)); if (c) { goto L_137068; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
     goto L_1370d8;
L_137068:;
    { const bool c = BZ_SD(4) < 0; BZ_D(3) = bozo::sx32(BZ_W(4) >> 1); if (c) { goto L_137084; } }
    BZ_F(14) = BZ_W(4);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x60u))); goto L_1370a0;
L_137084:;
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(14) = BZ_W(2);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(14));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x60u)));
L_1370a0:;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_1370bc; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(14), BZ_F(0)); goto L_1370d8;
L_1370bc:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(14), BZ_F(0));
L_1370d8:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x70u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(21) = bozo::sx32(BZ_W(2) << 16);
L_137118:;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::germ));
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (call.callGuest(8, 0x217ae8u, 0x13712cu)) return; // __muldi3
L_13712c:;
    BZ_F(14) = bozo::fmul(ctx, BZ_F(20), BZ_F(22));
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_F(15) = bozo::fmul(ctx, BZ_F(20), BZ_F(21));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x58u)));
    BZ_D(6) = 0xffffffff80f00000ull;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(2) << 32;
    BZ_D(9) = static_cast<uint64_t>(BZ_SD(9) >> 32);
    st<uint64_t>(call, BZ_GP(sym::germ), BZ_D(2));
    BZ_D(6) = BZ_D(6) | 0x6060ull;
    BZ_D(7) = BZ_D(21) | 0xf0ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1e74c0u, 0x137170u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_137170:;
    { const bool c = BZ_SD(20) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { if (call.checkpoint(32, 0x137118u)) return; goto L_137118; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x64u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_W(0)); goto L_13719c; } }
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHealthStands))); goto L_1371a0;
L_13718c:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x70u); goto L_13719c;
L_137194:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x70u); goto L_1371a0;
L_13719c:;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHealthStands)));
L_1371a0:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x136e58u)) return; goto L_136e58; } }
L_1371ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x136e18, 0x136e58u, 0x136e8cu, 0x136eb8u, 0x136edcu, 0x136f04u, 0x136f30u, 0x136f34u, 0x136fb8u, 0x136fd4u, 0x137010u, 0x137034u, 0x13703cu, 0x137068u, 0x137084u, 0x1370a0u, 0x1370bcu, 0x1370d8u, 0x137118u, 0x13712cu, 0x137170u, 0x13718cu, 0x137194u, 0x13719cu, 0x1371a0u, 0x1371acu);

TMB_WAITS(0x136e18);
// init__Q212HealthStands5Stand
TMB_ROUTINE(0x1371e0, "init__Q212HealthStands5Stand", leaf, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x74u), BZ_F(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x70u), BZ_W(0)); return; }
}

// InitBeforeDbLoad__12HealthStands
TMB_ROUTINE(0x137210, "InitBeforeDbLoad__12HealthStands", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137230u: goto L_137230;
    case 0x13723cu: goto L_13723c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x10u);
L_137230:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1371e0u, 0x13723cu)) return; // init__Q212HealthStands5Stand
L_13723c:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x137230u)) return; goto L_137230; } }
    st<uint32_t>(call, BZ_W(18), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::numHealthStands), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x137210, 0x137230u, 0x13723cu);

// tweakerCallback__12HealthStandsPv
TMB_ROUTINE(0x137268, "tweakerCallback__12HealthStandsPv", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x137270u); return; /* CheckTweakers__12HealthStands */
    call.jumpGuest(0x137270u); return; // falls through
}

// CheckTweakers__12HealthStands
TMB_ROUTINE(0x137270, "CheckTweakers__12HealthStands", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137298u: goto L_137298;
    case 0x1372acu: goto L_1372ac;
    case 0x1372b4u: goto L_1372b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { goto L_1372b4; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_137298:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_1372ac; } }
     if (call.callGuest(8, 0x136d60u, 0x1372acu)) return; // healthStandSetPrimed__Fi
L_1372ac:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x137298u)) return; goto L_137298; } }
L_1372b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x137270, 0x137298u, 0x1372acu, 0x1372b4u);

// addStand__12HealthStandsP9_hierheadP8_fvectorPA3_f
TMB_ROUTINE(0x1372d0, "addStand__12HealthStandsP9_hierheadP8_fvectorPA3_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137328u: goto L_137328;
    case 0x137334u: goto L_137334;
    case 0x137340u: goto L_137340;
    case 0x13734cu: goto L_13734c;
    case 0x137358u: goto L_137358;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(6) + BZ_D(0); if (c) { goto L_137358; } }
    BZ_D(16) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x137328u)) return; // mathfCopyVector__FP8_fvectorT0
L_137328:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x137334u)) return; // mathfCopyMatrix__FPA3_fT0
L_137334:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x136c70u, 0x137340u)) return; // healthStandInit__FP8_fvectorPA3_f
L_137340:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x136d60u, 0x13734cu)) return; // healthStandSetPrimed__Fi
L_13734c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = BZ_D(2) & 0x7full;
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
L_137358:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1372d0, 0x137328u, 0x137334u, 0x137340u, 0x13734cu, 0x137358u);

// InitAfterDbLoad__12HealthStandsi
TMB_ROUTINE(0x137378, "InitAfterDbLoad__12HealthStandsi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1373c8u: goto L_1373c8;
    case 0x1373dcu: goto L_1373dc;
    case 0x1373ecu: goto L_1373ec;
    case 0x137410u: goto L_137410;
    case 0x137450u: goto L_137450;
    case 0x137460u: goto L_137460;
    case 0x13746cu: goto L_13746c;
    case 0x137478u: goto L_137478;
    case 0x13747cu: goto L_13747c;
    case 0x137488u: goto L_137488;
    case 0x13749cu: goto L_13749c;
    case 0x1374acu: goto L_1374ac;
    case 0x1374ecu: goto L_1374ec;
    case 0x1374fcu: goto L_1374fc;
    case 0x137508u: goto L_137508;
    case 0x13750cu: goto L_13750c;
    case 0x137518u: goto L_137518;
    case 0x13752cu: goto L_13752c;
    case 0x13753cu: goto L_13753c;
    case 0x13757cu: goto L_13757c;
    case 0x13758cu: goto L_13758c;
    case 0x137598u: goto L_137598;
    case 0x1375a4u: goto L_1375a4;
    case 0x1375a8u: goto L_1375a8;
    case 0x1375b0u: goto L_1375b0;
    case 0x1375c4u: goto L_1375c4;
    case 0x1375d0u: goto L_1375d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, BZ_GP(sym::normalLevelOrPrisonShipDocked), BZ_W(3)); if (c) { goto L_1373ec; } }
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1373c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_1373dc; } }
     if (call.callGuest(8, 0x136d40u, 0x1373dcu)) return; // healthStandSetInert__Fi
L_1373dc:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x1373c8u)) return; goto L_1373c8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1375d0;
L_1373ec:;
    BZ_D(2) = BZ_D(5) < 0xfull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_13753c; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5660u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x137410u: goto L_137410; case 0x1374acu: goto L_1374ac; case 0x13753cu: goto L_13753c; default: break; } call.jumpGuest(target); return; }
L_137410:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(4); st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(4)); if (c) { goto L_13746c; } }
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_137450; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_137460; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_137488;
L_137450:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_137478; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_137488;
L_137460:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2)); goto L_13747c;
L_13746c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2)); goto L_13747c;
L_137478:;
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(4));
L_13747c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_137488:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_13749c; } }
     if (call.callGuest(8, 0x136d60u, 0x13749cu)) return; // healthStandSetPrimed__Fi
L_13749c:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x137488u)) return; goto L_137488; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1375d0;
L_1374ac:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(4); st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(4)); if (c) { goto L_137508; } }
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1374ec; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1374fc; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_137518;
L_1374ec:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_137508; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_137518;
L_1374fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2)); goto L_13750c;
L_137508:;
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(4));
L_13750c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_137518:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_13752c; } }
     if (call.callGuest(8, 0x136d60u, 0x13752cu)) return; // healthStandSetPrimed__Fi
L_13752c:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x137518u)) return; goto L_137518; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1375d0;
L_13753c:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(4); st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(4)); if (c) { goto L_137598; } }
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_13757c; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13758c; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1375b0;
L_13757c:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1375a4; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1375b0;
L_13758c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2)); goto L_1375a8;
L_137598:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2)); goto L_1375a8;
L_1375a4:;
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(4));
L_1375a8:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1375b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { goto L_1375c4; } }
     if (call.callGuest(8, 0x136d60u, 0x1375c4u)) return; // healthStandSetPrimed__Fi
L_1375c4:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x1375b0u)) return; goto L_1375b0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1375d0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x137378, 0x1373c8u, 0x1373dcu, 0x1373ecu, 0x137410u, 0x137450u, 0x137460u, 0x13746cu, 0x137478u, 0x13747cu, 0x137488u, 0x13749cu, 0x1374acu, 0x1374ecu, 0x1374fcu, 0x137508u, 0x13750cu, 0x137518u, 0x13752cu, 0x13753cu, 0x13757cu, 0x13758cu, 0x137598u, 0x1375a4u, 0x1375a8u, 0x1375b0u, 0x1375c4u, 0x1375d0u);

// prisonShipHasDocked__12HealthStands
TMB_ROUTINE(0x1375e8, "prisonShipHasDocked__12HealthStands", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, BZ_GP(sym::normalLevelOrPrisonShipDocked), BZ_W(2)); return; }
}

// update__12HealthStands
TMB_ROUTINE(0x1375f8, "update__12HealthStands", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137660u: goto L_137660;
    case 0x137688u: goto L_137688;
    case 0x137698u: goto L_137698;
    case 0x1376e0u: goto L_1376e0;
    case 0x13770cu: goto L_13770c;
    case 0x13772cu: goto L_13772c;
    case 0x137764u: goto L_137764;
    case 0x137778u: goto L_137778;
    case 0x137788u: goto L_137788;
    case 0x137794u: goto L_137794;
    case 0x13779cu: goto L_13779c;
    case 0x1377c8u: goto L_1377c8;
    case 0x1377f0u: goto L_1377f0;
    case 0x137810u: goto L_137810;
    case 0x137820u: goto L_137820;
    case 0x137828u: goto L_137828;
    case 0x13782cu: goto L_13782c;
    case 0x137848u: goto L_137848;
    case 0x137850u: goto L_137850;
    case 0x137888u: goto L_137888;
    case 0x1378a4u: goto L_1378a4;
    case 0x1378ccu: goto L_1378cc;
    case 0x1378f8u: goto L_1378f8;
    case 0x13791cu: goto L_13791c;
    case 0x137924u: goto L_137924;
    case 0x13794cu: goto L_13794c;
    case 0x137968u: goto L_137968;
    case 0x137974u: goto L_137974;
    case 0x13797cu: goto L_13797c;
    case 0x137988u: goto L_137988;
    case 0x137994u: goto L_137994;
    case 0x137998u: goto L_137998;
    case 0x1379a8u: goto L_1379a8;
    case 0x1379b8u: goto L_1379b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::normalLevelOrPrisonShipDocked)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20)); if (c) { goto L_1379b8; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9138u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(30) + 0x10u);
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff913cu));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x4u);
L_137660:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_13772c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_137688; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (c) { goto L_137698; } }
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u); goto L_13797c;
L_137688:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (c) { goto L_137850; } }
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u); goto L_13797c;
L_137698:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u); if (c) { goto L_13797c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_137974; } }
    BZ_D(3) = 0x150000ull;
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4b0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(23) = BZ_D(22) + BZ_D(0); if (c) { goto L_137988; } }
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1376e0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13e2u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    ctx->lo = BZ_D(2);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(4) = bozo::madd(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4)); if (call.callGuest(8, 0x1402a0u, 0x13770cu)) return; // AddRadarSignal__3HudiP8_fvector9_bliptypef
L_13770c:;
    BZ_D(2) = 0x150000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4b0u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1376e0u)) return; goto L_1376e0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_137998;
L_13772c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (c) { goto L_137810; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u); if (c) { goto L_137810; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x74u));
    BZ_D(23) = BZ_D(22) + BZ_D(0);
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x137764u)) return; // fptodp
L_137764:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3)); if (call.callGuest(8, 0x218590u, 0x137778u)) return; // litodp
L_137778:;
    BZ_D(4) = BZ_D(0) | 0xffc0ull;
    BZ_D(4) = BZ_D(4) << 46;
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x137788u)) return; // dpdiv
L_137788:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x137794u)) return; // dpadd
L_137794:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x13779cu)) return; // dptofp
L_13779c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x150000ull;
    BZ_F(20) = BZ_F(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x74u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4b0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (c) { goto L_137820; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1377c8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13e2u);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    ctx->lo = BZ_D(2);
    BZ_F(12) = BZ_F(20);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(4) = bozo::madd(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1402a0u, 0x1377f0u)) return; // AddRadarSignal__3HudiP8_fvector9_bliptypef
L_1377f0:;
    BZ_D(2) = 0x150000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4b0u)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1377c8u)) return; goto L_1377c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); goto L_13782c;
L_137810:;
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u); goto L_137828;
L_137820:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
L_137828:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
L_13782c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_137998; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(17), BZ_W(0)); if (c) { goto L_137994; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (call.callGuest(8, 0x136d60u, 0x137848u)) return; // healthStandSetPrimed__Fi
L_137848:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_137998;
L_137850:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x70u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2068u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x3f4u), BZ_F(0)); if (c) { goto L_1378cc; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x137888u)) return;
L_137888:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u)); if (call.callGuest(8, 0x2137d8u, 0x1378a4u)) return; // ceilf
L_1378a4:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2068u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x20a4u)));
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x220u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1d0u); if (call.callGuest(8, 0x125430u, 0x1378ccu)) return; // VehicleTakeHit__12DestructibleP8_fvectoriiiT1T1
L_1378cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu))); goto L_137924; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1ae0c8u, 0x1378f8u)) return; // vehicleRestoreHealth__7Vehiclef
L_1378f8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    st<uint32_t>(call, BZ_W(17), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x136d40u, 0x13791cu)) return; // healthStandSetInert__Fi
L_13791c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_137998;
L_137924:;
    BZ_F(14) = BZ_F(22);
    BZ_F(15) = BZ_F(21);
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(2) + 0x2c4u), BZ_W(0));
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1d0u));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x50u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1ee1c8u, 0x13794cu)) return; // smoothEasyIn__Fffff
L_13794c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_F(14) = BZ_F(22);
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x54u)); if (call.callGuest(8, 0x1ee1c8u, 0x137968u)) return; // smoothEasyIn__Fffff
L_137968:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(0)); goto L_137994;
L_137974:;
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x50u);
L_13797c:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u); goto L_137994;
L_137988:;
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x60u);
L_137994:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_137998:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(20) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x185da8u, 0x1379a8u)) return; // updateHealthStandSound__16HealthStandSoundP8_fvectori
L_1379a8:;
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(17) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x137660u)) return; goto L_137660; } }
     if (call.callGuest(8, 0x136e18u, 0x1379b8u)) return; // healthStandsUpdate__Fv
L_1379b8:;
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
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1375f8, 0x137660u, 0x137688u, 0x137698u, 0x1376e0u, 0x13770cu, 0x13772cu, 0x137764u, 0x137778u, 0x137788u, 0x137794u, 0x13779cu, 0x1377c8u, 0x1377f0u, 0x137810u, 0x137820u, 0x137828u, 0x13782cu, 0x137848u, 0x137850u, 0x137888u, 0x1378a4u, 0x1378ccu, 0x1378f8u, 0x13791cu, 0x137924u, 0x13794cu, 0x137968u, 0x137974u, 0x13797cu, 0x137988u, 0x137994u, 0x137998u, 0x1379a8u, 0x1379b8u);

TMB_WAITS(0x1375f8);
// handleTrigger__12HealthStandsP9_tdResultP7Vehicleb
TMB_ROUTINE(0x1379f8, "handleTrigger__12HealthStandsP9_tdResultP7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137a50u: goto L_137a50;
    case 0x137ad8u: goto L_137ad8;
    case 0x137adcu: goto L_137adc;
    case 0x137af0u: goto L_137af0;
    case 0x137b0cu: goto L_137b0c;
    case 0x137b14u: goto L_137b14;
    case 0x137b18u: goto L_137b18;
    case 0x137b1cu: goto L_137b1c;
    case 0x137b20u: goto L_137b20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x6u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(17) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (c) { goto L_137b14; } }
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x6cu))); goto L_137a50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x6cu))); goto L_137a50; } }
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_W(5)); goto L_137b14;
L_137a50:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_137b18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_137b1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_137b20; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0x3f4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_137adc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0x74u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0)); if (call.callGuest(8, 0x136d88u, 0x137ad8u)) return; // healthStandSetFiring__FiP8_fvectori
L_137ad8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
L_137adc:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_W(0)); if (c) { goto L_137b14; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_137af0:;
    { const bool c = BZ_D(16) == BZ_D(17); BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); if (c) { goto L_137b0c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(19);  if (c) { goto L_137b0c; } }
     if (call.callGuest(8, 0x136d40u, 0x137b0cu)) return; // healthStandSetInert__Fi
L_137b0c:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x137af0u)) return; goto L_137af0; } }
L_137b14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_137b18:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_137b1c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_137b20:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1379f8, 0x137a50u, 0x137ad8u, 0x137adcu, 0x137af0u, 0x137b0cu, 0x137b14u, 0x137b18u, 0x137b1cu, 0x137b20u);

TMB_WAITS(0x1379f8);
// cleanup__12HealthStands
TMB_ROUTINE(0x137b30, "cleanup__12HealthStands", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137b70u: goto L_137b70;
    case 0x137ba4u: goto L_137ba4;
    case 0x137ba8u: goto L_137ba8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_137b70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = BZ_SD(2) < 2ll ? 1u : 0u; if (c) { goto L_137ba8; } }
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_137ba8; } }
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(19)); if (c) { goto L_137ba8; } }
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x136d40u, 0x137ba4u)) return; // healthStandSetInert__Fi
L_137ba4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_137ba8:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x137b70u)) return; goto L_137b70; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x137b30, 0x137b70u, 0x137ba4u, 0x137ba8u);

}
