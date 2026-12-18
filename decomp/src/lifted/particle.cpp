// TMB decompilation: particle, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// utilGenerateRandomNormalizedVector__FP8_fvectorf
TMB_ROUTINE(0x1df890, "utilGenerateRandomNormalizedVector__FP8_fvectorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df8d0u: goto L_1df8d0;
    case 0x1df934u: goto L_1df934;
    case 0x1df93cu: goto L_1df93c;
    case 0x1df94cu: goto L_1df94c;
    case 0x1df990u: goto L_1df990;
    case 0x1df9a0u: goto L_1df9a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    BZ_D(17) = 0x7f0000ull;
    BZ_D(17) = BZ_D(17) | 0xffffull;
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = BZ_F(12); if (call.callGuest(8, 0x217ae8u, 0x1df8d0u)) return; // __muldi3
L_1df8d0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(4) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = 0x40000000ull;
    BZ_D(2) = BZ_D(4) >> 9;
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = BZ_D(2) & BZ_D(17);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(22) = bozo::fadd(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(22));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(23), BZ_F(1));
    BZ_F(21) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(4)); if (c) { goto L_1df93c; } }
     if (call.callGuest(8, 0x2142d0u, 0x1df934u)) return; // sqrtf
L_1df934:;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed));
    BZ_F(21) = BZ_F(0);
L_1df93c:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
     if (call.callGuest(8, 0x217ae8u, 0x1df94cu)) return; // __muldi3
L_1df94c:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(4) = 0x3f800000ull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = BZ_D(3) & BZ_D(17);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb820u));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_F(20) = BZ_W(3);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x1df990u)) return; // sinf
L_1df990:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_W(16), BZ_F(0)); if (call.callGuest(8, 0x2138b0u, 0x1df9a0u)) return; // cosf
L_1df9a0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(22));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1df890, 0x1df8d0u, 0x1df934u, 0x1df93cu, 0x1df94cu, 0x1df990u, 0x1df9a0u);

// utilGenerateMatrixFromZvector__FPA3_fP8_fvector
TMB_ROUTINE(0x1df9d8, "utilGenerateMatrixFromZvector__FPA3_fP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df9ecu: goto L_1df9ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1df9ecu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1df9ec:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(3));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1df9d8, 0x1df9ecu);

// particleInitializeMaximums__Fv
TMB_ROUTINE(0x1dfa38, "particleInitializeMaximums__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x680000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7990u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(4));
    { st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4)); return; }
}

// particleParseTexture__FiP9_hierhead
TMB_ROUTINE(0x1dfa68, "particleParseTexture__FiP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dfb3cu: goto L_1dfb3c;
    case 0x1dfb44u: goto L_1dfb44;
    case 0x1dfb64u: goto L_1dfb64;
    case 0x1dfb84u: goto L_1dfb84;
    case 0x1dfb90u: goto L_1dfb90;
    case 0x1dfb94u: goto L_1dfb94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_SD(10) < 199ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(2) = BZ_D(2) | 0x9ull;
    BZ_D(8) = BZ_D(8) & 0x7ffull;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, BZ_W(5), BZ_W(2)); if (c) { goto L_1dfb64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texIndex)));
    BZ_D(4) = 0x680000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x70u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x79c0u);
    BZ_D(12) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = 0x680000ull;
    BZ_D(5) = bozo::sx32(BZ_W(12) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7dc0u);
    BZ_D(11) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(9) + 0x50u));
    st<uint32_t>(call, BZ_W(11), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(12) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x74u)));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(6)));
    { const bool c = BZ_D(8) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(7)); if (c) { goto L_1dfb3c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(9) = bozo::sx32(BZ_W(10) << 3);
    BZ_D(11) = 0x680000ull;
    BZ_D(8) = ld<uint16_t>(call, BZ_GP(sym::texIndex));
    BZ_D(5) = bozo::sx32(BZ_W(11) + 0x7280u);
    BZ_D(4) = bozo::sx32(BZ_W(6) >> 26);
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 2);
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(4) = BZ_D(4) & 0xfull;
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 30);
    BZ_D(7) = BZ_D(7) & 0xcull;
    st<uint16_t>(call, (BZ_W(2) + 0x2u), static_cast<uint16_t>(BZ_W(8)));
    BZ_D(4) = bozo::sx32(BZ_W(3) << (BZ_W(4) & 31u));
    BZ_D(6) = BZ_D(6) | BZ_D(7);
    st<uint16_t>(call, (BZ_W(2) + 0x4u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(6) & 31u));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(5) + 0x6u), static_cast<uint16_t>(BZ_W(3))); goto L_1dfb44;
L_1dfb3c:;
    BZ_D(9) = bozo::sx32(BZ_W(10) << 3);
    BZ_D(11) = 0x680000ull;
L_1dfb44:;
    BZ_D(2) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(11) + 0x7280u);
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::texIndex), BZ_W(2));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(2))); goto L_1dfb90;
L_1dfb64:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc7u);
    { const bool c = BZ_D(10) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1dfb94; } }
    { const bool c = BZ_D(8) != BZ_D(0);  if (c) { goto L_1dfb94; } }
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffd0c0u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(9) + 0x50u)); if (call.callGuest(8, 0x1f9090u, 0x1dfb84u)) return; // texmGetTextureDMATagAddress__FiPPUi
L_1dfb84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u), BZ_W(2));
L_1dfb90:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1dfb94:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1dfa68, 0x1dfb3cu, 0x1dfb44u, 0x1dfb64u, 0x1dfb84u, 0x1dfb90u, 0x1dfb94u);

// particleLensFlareAddToDeBounceList__FP9HierLight
TMB_ROUTINE(0x1dfba0, "particleLensFlareAddToDeBounceList__FP9HierLight", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dfbfcu: goto L_1dfbfc;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x3ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 24;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffd0f0u)); if (c) { goto L_1dfbfc; } }
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(3) = BZ_D(3) | 0x7full;
    BZ_D(3) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0f0u)));
    BZ_D(2) = BZ_D(2) << 7;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint64_t>(call, BZ_W(5), BZ_D(3));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd0f0u), BZ_W(4)); return; }
L_1dfbfc:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) | BZ_D(2);
    { st<uint64_t>(call, BZ_W(5), BZ_D(2)); return; }
}
TMB_RESUMES(0x1dfba0, 0x1dfbfcu);

// particleGetLensFlareInfo__FPP17HierLensFlareListPii
TMB_ROUTINE(0x1dfc10, "particleGetLensFlareInfo__FPP17HierLensFlareListPii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dfc48u: goto L_1dfc48;
    default: break;
    }
    BZ_D(6) = BZ_D(6) & 0x1ull;
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0e8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1dfc48; } }
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0d8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2e60u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    { st<uint32_t>(call, BZ_W(5), BZ_W(0)); return; }
L_1dfc48:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
}
TMB_RESUMES(0x1dfc10, 0x1dfc48u);

// particleSetLensFlareNumEntries__Fii
TMB_ROUTINE(0x1dfc58, "particleSetLensFlareNumEntries__Fii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = BZ_D(5) & 0x1ull;
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0d8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { st<uint32_t>(call, BZ_W(5), BZ_W(4)); return; }
}

// particleAddLensFlareToList__FP13_ParticleTypei
TMB_ROUTINE(0x1dfc70, "particleAddLensFlareToList__FP13_ParticleTypei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dfcccu: goto L_1dfccc;
    case 0x1dfcf8u: goto L_1dfcf8;
    case 0x1dfd14u: goto L_1dfd14;
    case 0x1dfd40u: goto L_1dfd40;
    case 0x1dfd5cu: goto L_1dfd5c;
    case 0x1dfd88u: goto L_1dfd88;
    case 0x1dfda4u: goto L_1dfda4;
    case 0x1dfde4u: goto L_1dfde4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(18) = BZ_D(5) & 0x1ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(28) + 0xffffd0d8u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(18) << 2);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_SD(4) < 74ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_1dfde4; } }
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0e0u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2c80u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1dfcccu)) return; // mathfCopyVector__FP8_fvectorT0
L_1dfccc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e5cu)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e2cu));
    BZ_D(2) = BZ_D(4) & 0xffull;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0)); if (c) { goto L_1dfcf8; } }
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
     goto L_1dfd14;
L_1dfcf8:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
L_1dfd14:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb824u));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 8);
    BZ_D(3) = BZ_D(2) & 0xffull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(0)); if (c) { goto L_1dfd40; } }
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
     goto L_1dfd5c;
L_1dfd40:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
L_1dfd5c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb828u));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 16);
    BZ_D(3) = BZ_D(2) & 0xffull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0)); if (c) { goto L_1dfd88; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1dfda4;
L_1dfd88:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1dfda4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb82cu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(1) = 0x437f0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e3cu));
    st<uint8_t>(call, (BZ_W(16) + 0x10u), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0));
L_1dfde4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1dfc70, 0x1dfcccu, 0x1dfcf8u, 0x1dfd14u, 0x1dfd40u, 0x1dfd5cu, 0x1dfd88u, 0x1dfda4u, 0x1dfde4u);

// particleLensFlareTestZbuffer__Fi
TMB_ROUTINE(0x1dfe00, "particleLensFlareTestZbuffer__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dfe74u: goto L_1dfe74;
    case 0x1dfe88u: goto L_1dfe88;
    case 0x1dfef8u: goto L_1dfef8;
    case 0x1dff08u: goto L_1dff08;
    case 0x1dff44u: goto L_1dff44;
    case 0x1dff84u: goto L_1dff84;
    case 0x1e0000u: goto L_1e0000;
    case 0x1e0004u: goto L_1e0004;
    case 0x1e0014u: goto L_1e0014;
    case 0x1e001cu: goto L_1e001c;
    case 0x1e002cu: goto L_1e002c;
    case 0x1e009cu: goto L_1e009c;
    case 0x1e00bcu: goto L_1e00bc;
    case 0x1e00e4u: goto L_1e00e4;
    case 0x1e0108u: goto L_1e0108;
    case 0x1e010cu: goto L_1e010c;
    case 0x1e0114u: goto L_1e0114;
    case 0x1e0120u: goto L_1e0120;
    case 0x1e0134u: goto L_1e0134;
    case 0x1e0148u: goto L_1e0148;
    case 0x1e0168u: goto L_1e0168;
    case 0x1e0174u: goto L_1e0174;
    case 0x1e0178u: goto L_1e0178;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0e0u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(3) = BZ_D(23) & 0x1ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(16) = bozo::sx32(BZ_W(3) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(23));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x18u);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(6));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x1cu);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1fddb0u, 0x1dfe74u)) return; // viewGetCenter__FiPiT1
L_1dfe74:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(18) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1fddd8u, 0x1dfe88u)) return; // viewGetWH__FiPiT1
L_1dfe88:;
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0d8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_F(23) = BZ_W(2);
    BZ_F(23) = bozo::ps2f::fromInt(BZ_F(23));
    BZ_F(22) = BZ_W(6);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    BZ_F(21) = BZ_W(4);
    BZ_F(21) = bozo::ps2f::fromInt(BZ_F(21));
    BZ_F(20) = BZ_W(7);
    BZ_F(20) = bozo::ps2f::fromInt(BZ_F(20));
    { const bool c = BZ_SD(8) <= 0; BZ_D(20) = BZ_D(8) + BZ_D(0); if (c) { goto L_1e0120; } }
    BZ_D(22) = BZ_D(16) + BZ_D(0);
L_1dfef8:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1dff08u)) return; // __muldi3
L_1dff08:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(6) = 0x7f0000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(2) = 0x3f800000ull;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, BZ_W(30), BZ_W(3)); if (call.callGuest(8, 0x217ae8u, 0x1dff44u)) return; // __muldi3
L_1dff44:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(6) = 0x7f0000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(2) = 0x3f800000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x1dc3a8u, 0x1dff84u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_1dff84:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_1e010c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1e0108; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_1e010c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1e0108; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_1e010c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x10u));
    st<uint32_t>(call, BZ_W(18), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1)); if (c) { goto L_1e0014; } }
    goto L_1e0004;
L_1e0000:;
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1));
L_1e0004:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_F(0)); goto L_1e001c;
L_1e0014:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_F(0));
L_1e001c:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e002cu)) return; // __muldi3
L_1e002c:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(6) = 0x7f0000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(4) = 0x43800000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    { const bool c = BZ_D(18) == BZ_D(19); st<uint32_t>(call, BZ_W(30), BZ_W(3)); if (c) { goto L_1e009c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x10u));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x18u));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x1cu));
    st<uint32_t>(call, (BZ_W(18) + 0x1cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x20u));
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x24u));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x28u));
    st<uint32_t>(call, (BZ_W(18) + 0x28u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2cu));
    st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_F(0));
L_1e009c:;
    BZ_D(2) = 0x740000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4840u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    ctx->lo = BZ_D(2);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(17) = bozo::madd(ctx->hi, ctx->lo, BZ_W(21), BZ_W(17)); if (call.callGuest(8, 0x219a38u, 0x1e00bcu)) return; // fptoui
L_1e00bc:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff93eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffff800u);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(17) + 0x30u));
    BZ_D(16) = BZ_D(16) & BZ_D(3);
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(17) + 0x30u), BZ_D(16)); if (call.callGuest(8, 0x219a38u, 0x1e00e4u)) return; // fptoui
L_1e00e4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff870u);
    BZ_D(3) = 0xfffffffff8000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(16) = BZ_D(16) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(17) + 0x30u), BZ_D(16)); goto L_1e0114;
L_1e0108:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_1e010c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(22), BZ_W(2));
L_1e0114:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x30u); if (c) { if (call.checkpoint(32, 0x1dfef8u)) return; goto L_1dfef8; } }
L_1e0120:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_1e0178; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1e0134u)) return;
L_1e0134:;
    { const bool c = BZ_SD(21) <= 0; BZ_D(17) = 0x740000ull; if (c) { goto L_1e0174; } }
    BZ_D(16) = 0x740000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x70u);
L_1e0148:;
    BZ_D(3) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x4840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x35c0u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x2043d8u, 0x1e0168u)) return;
L_1e0168:;
    BZ_D(3) = BZ_SD(20) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x70u); if (call.checkpoint(32, 0x1e0148u)) return; goto L_1e0148; } }
L_1e0174:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
L_1e0178:;
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0d8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1dfe00, 0x1dfe74u, 0x1dfe88u, 0x1dfef8u, 0x1dff08u, 0x1dff44u, 0x1dff84u, 0x1e0000u, 0x1e0004u, 0x1e0014u, 0x1e001cu, 0x1e002cu, 0x1e009cu, 0x1e00bcu, 0x1e00e4u, 0x1e0108u, 0x1e010cu, 0x1e0114u, 0x1e0120u, 0x1e0134u, 0x1e0148u, 0x1e0168u, 0x1e0174u, 0x1e0178u);

TMB_PORT_ORIGINAL(0x1dfe00);
// particleLensFlareRender__FP6QwDatai
TMB_ROUTINE(0x1e01c8, "particleLensFlareRender__FP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e0220u: goto L_1e0220;
    case 0x1e0248u: goto L_1e0248;
    case 0x1e0290u: goto L_1e0290;
    case 0x1e02c4u: goto L_1e02c4;
    case 0x1e02f8u: goto L_1e02f8;
    case 0x1e0300u: goto L_1e0300;
    case 0x1e0324u: goto L_1e0324;
    case 0x1e0370u: goto L_1e0370;
    case 0x1e0390u: goto L_1e0390;
    case 0x1e03b4u: goto L_1e03b4;
    case 0x1e03d4u: goto L_1e03d4;
    case 0x1e03dcu: goto L_1e03dc;
    case 0x1e0404u: goto L_1e0404;
    case 0x1e0408u: goto L_1e0408;
    case 0x1e0428u: goto L_1e0428;
    case 0x1e0460u: goto L_1e0460;
    case 0x1e0468u: goto L_1e0468;
    case 0x1e048cu: goto L_1e048c;
    case 0x1e04d8u: goto L_1e04d8;
    case 0x1e04f8u: goto L_1e04f8;
    case 0x1e051cu: goto L_1e051c;
    case 0x1e053cu: goto L_1e053c;
    case 0x1e0540u: goto L_1e0540;
    case 0x1e0580u: goto L_1e0580;
    case 0x1e0588u: goto L_1e0588;
    case 0x1e0598u: goto L_1e0598;
    case 0x1e05a0u: goto L_1e05a0;
    case 0x1e05b8u: goto L_1e05b8;
    case 0x1e05c8u: goto L_1e05c8;
    case 0x1e05f0u: goto L_1e05f0;
    case 0x1e063cu: goto L_1e063c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(23) = BZ_D(17) & 0x1ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(16) = bozo::sx32(BZ_W(23) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (call.callGuest(8, 0x1fde00u, 0x1e0220u)) return; // viewGetZBuffParams__FiPfT1
L_1e0220:;
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0d8u);
    BZ_D(19) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1e063c; } }
    BZ_D(3) = bozo::sx32(BZ_W(28) + 0xffffd0e8u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1e34a0u, 0x1e0248u)) return; // lensFlarePacketBuild__FP13_ParticleTypei
L_1e0248:;
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0e0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_1e05b8; } }
    BZ_D(3) = 0x740000ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x3460u);
    BZ_D(2) = 0x740000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(1) = 0x40000000ull;
    BZ_F(22) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(4));
    BZ_D(30) = bozo::sx32(BZ_W(2) + 0x35c0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(19));
L_1e0290:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e03dc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(1) = 0x3f840000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x219a38u, 0x1e02c4u)) return; // fptoui
L_1e02c4:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(7) = 0xff0000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1e02f8:;
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x1u);
L_1e0300:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = BZ_D(8) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); goto L_1e0324; } }
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
L_1e0324:;
    BZ_D(2) = BZ_D(4) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e0300u)) return; goto L_1e0300; } }
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_D(5) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.checkpoint(32, 0x1e02f8u)) return; goto L_1e02f8; } }
    BZ_D(1) = 0x3d800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_SD(17) < 0; st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0)); if (c) { goto L_1e0370; } }
    BZ_F(0) = BZ_W(17);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20)); goto L_1e0390;
L_1e0370:;
    BZ_D(3) = bozo::sx32(BZ_W(17) >> 1);
    BZ_D(2) = BZ_D(17) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
L_1e0390:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(22));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    { const bool c = BZ_SD(19) < 0; st<uint32_t>(call, BZ_W(16), BZ_F(0)); if (c) { goto L_1e03b4; } }
    BZ_F(0) = BZ_W(19);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20)); goto L_1e03d4;
L_1e03b4:;
    BZ_D(3) = bozo::sx32(BZ_W(19) >> 1);
    BZ_D(2) = BZ_D(19) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
L_1e03d4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(22)); goto L_1e0540;
L_1e03dc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u)); if (c) { goto L_1e0404; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_1e0408;
L_1e0404:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
L_1e0408:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x219a38u, 0x1e0428u)) return; // fptoui
L_1e0428:;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(2) = 0x740000ull;
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x35d4u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
L_1e0460:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x1u);
L_1e0468:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = BZ_D(8) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); goto L_1e048c; } }
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
L_1e048c:;
    BZ_D(2) = BZ_D(4) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e0468u)) return; goto L_1e0468; } }
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_D(5) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u); if (c) { if (call.checkpoint(32, 0x1e0460u)) return; goto L_1e0460; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_SD(17) < 0; st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0)); if (c) { goto L_1e04d8; } }
    BZ_F(0) = BZ_W(17);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20)); goto L_1e04f8;
L_1e04d8:;
    BZ_D(3) = bozo::sx32(BZ_W(17) >> 1);
    BZ_D(2) = BZ_D(17) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
L_1e04f8:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    { const bool c = BZ_SD(19) < 0; st<uint32_t>(call, BZ_W(16), BZ_F(0)); if (c) { goto L_1e051c; } }
    BZ_F(0) = BZ_W(19);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20)); goto L_1e053c;
L_1e051c:;
    BZ_D(3) = bozo::sx32(BZ_W(19) >> 1);
    BZ_D(2) = BZ_D(19) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
L_1e053c:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
L_1e0540:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    { const bool c = BZ_D(9) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0)); if (c) { goto L_1e0580; } }
    BZ_D(2) = BZ_SD(9) < 2047ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_1e0580; } }
    BZ_D(2) = bozo::sx32(BZ_W(9) << 5);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(2));
L_1e0580:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu)); if (call.callGuest(8, 0x219b38u, 0x1e0588u)) return; // fptodp
L_1e0588:;
    BZ_D(5) = BZ_D(0) | 0xfdc0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1e0598u)) return; // dpcmp
L_1e0598:;
    { const bool c = BZ_SD(2) < 0; if (c) { st<uint8_t>(call, (BZ_W(16) + 0x10u), static_cast<uint8_t>(BZ_W(0))); goto L_1e05a0; } }
L_1e05a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(18) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(21) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1e0290u)) return; goto L_1e0290; } }
L_1e05b8:;
    BZ_D(2) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(28) + 0xffffd0e8u);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(3));
L_1e05c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(7) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2e68u)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x2c40u));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7)); if (call.callGuest(8, 0x1f91e8u, 0x1e05f0u)) return; // texmParticleTexture__FiP6QwDataT1
L_1e05f0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = BZ_SD(16) < 18ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1e05c8u)) return; goto L_1e05c8; } }
    BZ_D(2) = 0x50000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) << 2);
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(28) + 0xffffd0e8u);
    BZ_D(4) = BZ_D(4) | 0xfff0ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = 0x11000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xcu);
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
L_1e063c:;
    BZ_D(2) = BZ_D(20) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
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
TMB_RESUMES(0x1e01c8, 0x1e0220u, 0x1e0248u, 0x1e0290u, 0x1e02c4u, 0x1e02f8u, 0x1e0300u, 0x1e0324u, 0x1e0370u, 0x1e0390u, 0x1e03b4u, 0x1e03d4u, 0x1e03dcu, 0x1e0404u, 0x1e0408u, 0x1e0428u, 0x1e0460u, 0x1e0468u, 0x1e048cu, 0x1e04d8u, 0x1e04f8u, 0x1e051cu, 0x1e053cu, 0x1e0540u, 0x1e0580u, 0x1e0588u, 0x1e0598u, 0x1e05a0u, 0x1e05b8u, 0x1e05c8u, 0x1e05f0u, 0x1e063cu);

TMB_PORT_ORIGINAL(0x1e01c8);
// defaultContextInit__Fv
TMB_ROUTINE(0x1e0680, "defaultContextInit__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x230000ull;
    BZ_D(2) = 0x230000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x90u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x124u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(8) = bozo::sx32(BZ_W(8) - BZ_W(4));
    BZ_D(22) = 0x740000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) >> 31);
    BZ_D(7) = 0x0ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x1f00u);
    BZ_D(3) = 0x2000000ull;
    BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 1));
    BZ_D(8) = BZ_D(8) | BZ_D(3);
    BZ_D(5) = 0x3000000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x0u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(4) = BZ_D(4) | BZ_D(5);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(6) = 0x15000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(7) >> 3);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x70u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = BZ_D(7) | BZ_D(6);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(4));
    BZ_D(6) = 0x70000ull;
    BZ_D(6) = BZ_D(6) | 0xdull;
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(7));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x47u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x61u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(15) = BZ_D(0) | 0x9880ull;
    BZ_D(15) = BZ_D(15) << 17;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4eu);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3bu);
    BZ_D(9) = 0x50000000ull;
    st<uint64_t>(call, (BZ_W(2) + 0x48u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(2) + 0x50u), BZ_D(17));
    BZ_D(9) = BZ_D(9) | 0x5ull;
    st<uint64_t>(call, (BZ_W(2) + 0x58u), BZ_D(18));
    BZ_D(10) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(2) + 0x20u), BZ_D(6));
    BZ_D(11) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(2) + 0x28u), BZ_D(12));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffd7a0u);
    st<uint64_t>(call, (BZ_W(2) + 0x30u), BZ_D(13));
    BZ_D(19) = 0x10000000ull;
    BZ_D(19) = BZ_D(19) << 32;
    BZ_D(19) = BZ_D(19) | 0x8004ull;
    st<uint64_t>(call, (BZ_W(2) + 0x38u), BZ_D(14));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint64_t>(call, (BZ_W(2) + 0x40u), BZ_D(15));
    BZ_D(11) = BZ_D(11) | 0x1ull;
    st<uint32_t>(call, (BZ_W(22) + 0x1f00u), BZ_W(9));
    BZ_D(21) = 0x11000000ull;
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(19));
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0x80u);
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(20));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c4u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(0));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(2) + 0x70u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}

// loadColors__FPUiP13_ParticleTypePUsii
TMB_ROUTINE(0x1e07e8, "loadColors__FPUiP13_ParticleTypePUsii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e0820u: goto L_1e0820;
    case 0x1e0828u: goto L_1e0828;
    case 0x1e0844u: goto L_1e0844;
    case 0x1e084cu: goto L_1e084c;
    case 0x1e0858u: goto L_1e0858;
    default: break;
    }
    BZ_D(13) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x2e50u)));
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x2e4cu)));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = BZ_D(12) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1e084c; } }
    BZ_D(3) = 0xffffffff80800000ull;
    { const bool c = BZ_D(12) == BZ_D(0); BZ_D(3) = BZ_D(3) | 0x8080ull; if (c) { goto L_1e0820; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
L_1e0820:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(2) = BZ_D(8) + BZ_D(0); if (c) { goto L_1e0844; } }
L_1e0828:;
    st<uint32_t>(call, BZ_W(9), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1e0828u)) return; goto L_1e0828; } }
L_1e0844:;
    { return; }
L_1e084c:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(7) << 1); if (c) { if (call.checkpoint(32, 0x1e0844u)) return; goto L_1e0844; } }
L_1e0858:;
    BZ_D(6) = ld<uint16_t>(call, BZ_W(10));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x2e38u)));
    BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(12));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(6) >> 12);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = BZ_D(6) & 0xfffull;
    BZ_D(7) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(11) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(11) + BZ_W(7));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 12);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, BZ_W(9), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(5) + 0x1u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(7) + 0x1u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(9) + 0x1u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0x2u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(7) + 0x2u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 12);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(9) + 0x2u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(5) + 0x3u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(7) + 0x3u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 12);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(9) + 0x3u), static_cast<uint8_t>(BZ_W(4)));
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e0858u)) return; goto L_1e0858; } }
    { return; }
}
TMB_RESUMES(0x1e07e8, 0x1e0820u, 0x1e0828u, 0x1e0844u, 0x1e084cu, 0x1e0858u);

// loadMatrixIfNecessary__FPUiP13_ParticleTypeii
TMB_ROUTINE(0x1e0908, "loadMatrixIfNecessary__FPUiP13_ParticleTypeii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e0948u: goto L_1e0948;
    case 0x1e09acu: goto L_1e09ac;
    default: break;
    }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2d6cu)));
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(2) = 0x1000000ull; if (c) { goto L_1e09ac; } }
    BZ_D(3) = 0x6c040000ull;
    BZ_D(2) = BZ_D(2) | 0x100ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = BZ_D(7) | BZ_D(2);
    BZ_D(3) = BZ_D(6) | BZ_D(3);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2d68u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = BZ_D(8) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x40u);
L_1e0948:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0));
    { const bool c = BZ_SD(3) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e0948u)) return; goto L_1e0948; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(3) = 0x1000000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = BZ_D(3) | 0x404ull;
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(1)); return; }
L_1e09ac:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1e0908, 0x1e0948u, 0x1e09acu);

// linePacketInit__FP13_ParticleType
TMB_ROUTINE(0x1e09b8, "linePacketInit__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e0a90u: goto L_1e0a90;
    case 0x1e0ab4u: goto L_1e0ab4;
    case 0x1e0b08u: goto L_1e0b08;
    case 0x1e0b18u: goto L_1e0b18;
    case 0x1e0b78u: goto L_1e0b78;
    case 0x1e0b94u: goto L_1e0b94;
    case 0x1e0bc8u: goto L_1e0bc8;
    case 0x1e0c1cu: goto L_1e0c1c;
    case 0x1e0c48u: goto L_1e0c48;
    case 0x1e0c68u: goto L_1e0c68;
    default: break;
    }
    BZ_D(11) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x680000ull;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7994u)));
    BZ_D(4) = bozo::sx32(BZ_W(11) + 0xcu);
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(8) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = 0x50000000ull;
    st<uint32_t>(call, (BZ_W(11) + 0x2e74u), BZ_W(5));
    BZ_D(2) = 0x11000000ull;
    BZ_D(3) = BZ_D(3) | 0x2ull;
    BZ_D(4) = BZ_D(0) | 0x8001ull;
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint32_t>(call, (BZ_W(8) + 0xcu), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x10u);
    st<uint32_t>(call, (BZ_W(8) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x42u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(0));
    BZ_D(4) = 0x6c000000ull;
    BZ_D(14) = BZ_D(8) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x4208ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2e58u)));
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(8) + 0x28u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(8) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(8) + 0x2cu), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x30u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2e4cu)));
    st<uint32_t>(call, (BZ_W(11) + 0x2e68u), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_D(9) < 0x11ull ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(9) = BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2e50u)));
    BZ_D(7) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(9) <= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { goto L_1e0b08; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2e4cu)));
    BZ_D(5) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2d6cu)));
    BZ_D(13) = ld<uint16_t>(call, (BZ_W(11) + 0x2e2au));
L_1e0a90:;
    BZ_D(2) = BZ_D(10) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(0)); goto L_1e0ab4; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x3u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_F(0));
L_1e0ab4:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(3) = BZ_SD(10) < BZ_SD(9) ? 1u : 0u;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(7), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x1u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x2u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_F(0));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e0a90u)) return; goto L_1e0a90; } }
    BZ_D(4) = 0x6c010000ull; goto L_1e0b18;
L_1e0b08:;
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2d6cu)));
    BZ_D(5) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(13) = ld<uint16_t>(call, (BZ_W(11) + 0x2e2au));
    BZ_D(4) = 0x6c010000ull;
L_1e0b18:;
    BZ_D(2) = 0x6c050000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(2) = BZ_D(2) | 0x218ull;
    BZ_D(4) = BZ_D(4) | 0x218ull;
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    if (BZ_D(12) != 0) BZ_D(4) = BZ_D(2);
    BZ_D(3) = 0x40240000ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5151u);
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(2));
    st<uint32_t>(call, BZ_W(8), BZ_W(0));
    st<uint32_t>(call, (BZ_W(8) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2e4cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_1e0b78; } }
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(13) << 16); goto L_1e0b94;
L_1e0b78:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(13) << 16);
L_1e0b94:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(8), BZ_F(0));
    { const bool c = BZ_D(12) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u); if (c) { goto L_1e0c1c; } }
    BZ_D(7) = BZ_D(8) + BZ_D(0);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x2d68u)));
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x40u);
    BZ_D(6) = BZ_D(12) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
L_1e0bc8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(7), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_F(0));
    { const bool c = BZ_SD(8) >= 0; BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e0bc8u)) return; goto L_1e0bc8; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(9));
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, BZ_W(7), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(9) + 0x4u));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(9) + 0x8u));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_F(1));
L_1e0c1c:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0xcu);
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(5) = BZ_D(3) & BZ_D(2);
    BZ_D(4) = BZ_D(8) < BZ_D(5) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x10u);
    if (BZ_D(4) == 0) BZ_D(5) = BZ_D(2);
    BZ_D(3) = BZ_D(8) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(11) + 0x2e60u), BZ_W(8)); goto L_1e0c68; } }
L_1e0c48:;
    st<uint32_t>(call, BZ_W(8), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = BZ_D(8) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1e0c48u)) return; goto L_1e0c48; } }
    st<uint32_t>(call, (BZ_W(11) + 0x2e60u), BZ_W(8));
L_1e0c68:;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1000u);
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    { st<uint32_t>(call, (BZ_W(11) + 0x2e64u), BZ_W(8)); return; }
}
TMB_RESUMES(0x1e09b8, 0x1e0a90u, 0x1e0ab4u, 0x1e0b08u, 0x1e0b18u, 0x1e0b78u, 0x1e0b94u, 0x1e0bc8u, 0x1e0c1cu, 0x1e0c48u, 0x1e0c68u);

// linePacketBuild__FP13_ParticleType
TMB_ROUTINE(0x1e0c88, "linePacketBuild__FP13_ParticleType", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e0cf8u: goto L_1e0cf8;
    case 0x1e0cfcu: goto L_1e0cfc;
    default: break;
    }
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(10) + 0xcu);
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e60u)));
    BZ_D(9) = BZ_D(3) & BZ_D(2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e70u)));
    BZ_D(4) = 0x20000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(11) - BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2d6cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffcu);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint32_t>(call, BZ_W(9), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e4cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_D(2) < 0x11ull ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(6);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x38u);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(2)); if (c) { goto L_1e0cf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e70u)));
    BZ_D(2) = BZ_D(2) | 0x8000ull; goto L_1e0cfc;
L_1e0cf8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e70u)));
L_1e0cfc:;
    st<uint32_t>(call, (BZ_W(9) + 0xcu), BZ_W(2));
    BZ_D(3) = 0x6c000000ull;
    BZ_D(3) = BZ_D(3) | 0x8ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e64u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(10) + 0x2e70u));
    BZ_D(8) = 0x60000000ull;
    BZ_D(4) = 0x0ull;
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0xffff8000u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x118u);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 3);
    st<uint32_t>(call, (BZ_W(11) + 0xfffffffcu), BZ_W(2));
    BZ_D(5) = 0x6c000000ull;
    BZ_D(2) = 0x14000000ull;
    BZ_D(5) = BZ_D(5) | 0x108ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e70u)));
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(6) = 0x11000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(3) = BZ_D(3) | BZ_D(8);
    st<uint32_t>(call, (BZ_W(7) + 0x7ff0u), BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(10) + 0x2e70u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, (BZ_W(7) + 0x7ffcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e70u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(3));
    st<uint32_t>(call, BZ_W(9), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0xcu), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(0)); return; }
}
TMB_RESUMES(0x1e0c88, 0x1e0cf8u, 0x1e0cfcu);

// spritePacketInit__FP13_ParticleType
TMB_ROUTINE(0x1e0d88, "spritePacketInit__FP13_ParticleType", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7998u)));
    BZ_D(3) = BZ_D(3) | 0xfff0ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x1cu);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x190cu);
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(4) + 0x2e74u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x2e64u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x2e60u), BZ_W(5)); return; }
}

// spritePacketBuild__FP13_ParticleType
TMB_ROUTINE(0x1e0db8, "spritePacketBuild__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e0f68u: goto L_1e0f68;
    case 0x1e1078u: goto L_1e1078;
    case 0x1e108cu: goto L_1e108c;
    case 0x1e10bcu: goto L_1e10bc;
    case 0x1e1128u: goto L_1e1128;
    case 0x1e1190u: goto L_1e1190;
    case 0x1e11dcu: goto L_1e11dc;
    case 0x1e11e8u: goto L_1e11e8;
    case 0x1e122cu: goto L_1e122c;
    case 0x1e1230u: goto L_1e1230;
    case 0x1e1240u: goto L_1e1240;
    case 0x1e1250u: goto L_1e1250;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = 0xffffffffffff0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(4) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(2) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x90u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    BZ_D(22) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 4));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(19) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(6) = BZ_D(0) | 0x8001ull;
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = 0x6c000000ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(21) + 0x2e70u));
    BZ_D(3) = BZ_D(22) | BZ_D(3);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(8) = bozo::sx32(BZ_W(22) + 0x120u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(9) = 0x80000ull;
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(4) = 0x50000000ull;
    BZ_D(5) = 0x40000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2e70u)));
    BZ_D(4) = BZ_D(4) | 0x2ull;
    BZ_D(3) = 0x6d000000ull;
    BZ_D(8) = BZ_D(8) | BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(8) = BZ_D(8) | BZ_D(3);
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    BZ_D(3) = 0x680000ull;
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7280u);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0));
    BZ_D(4) = 0x80000ull;
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(4) | 0x8ull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_W(20), BZ_W(6));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(19));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(18));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(0));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2e58u)));
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(10));
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(17));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    st<uint32_t>(call, BZ_W(20), BZ_W(8));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2e48u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x6u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffff8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(8) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(20), BZ_W(8));
    BZ_D(3) = BZ_D(3) | BZ_D(9);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8ull;
    st<uint32_t>(call, BZ_W(20), BZ_W(4));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(3));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(3));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(4));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(8));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st128(call, (BZ_W(29) + 0x20u), &BZ_Q(15));
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1e0908u, 0x1e0f68u)) return; // loadMatrixIfNecessary__FPUiP13_ParticleTypeii
L_1e0f68:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x2u));
    BZ_D(6) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = 0x680000ull;
    BZ_D(3) = 0x6c020000ull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7dc0u);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 1);
    st<uint32_t>(call, BZ_W(20), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(5));
    BZ_D(6) = BZ_D(0) | 0x8000ull;
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2e70u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2e58u)));
    BZ_D(5) = BZ_D(0) | 0x800eull;
    st<uint16_t>(call, (BZ_W(21) + 0x2c40u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x44ull;
    BZ_D(6) = BZ_D(6) | BZ_D(7);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x2u));
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(18);
    BZ_D(4) = 0x680000ull;
    st<uint32_t>(call, BZ_W(20), BZ_W(17));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x79c0u);
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2u));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    st<uint32_t>(call, (BZ_W(21) + 0x2e68u), BZ_W(20));
    st<uint32_t>(call, BZ_W(20), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(7));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2e70u)));
    ld128(call, (BZ_W(29) + 0x20u), &BZ_Q(15));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2b3fu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x293eu);
    BZ_D(18) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    { const bool c = BZ_SD(19) <= 0; BZ_D(14) = bozo::sx32(BZ_W(21) + BZ_W(2)); if (c) { goto L_1e1250; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2dcu);
    BZ_D(3) = 0x0ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(22));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x390u);
    BZ_D(4) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(30) = 0x40000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(22) = bozo::sx32(BZ_W(2) + 0xfffffffdu);
    BZ_D(30) = BZ_D(30) | 0x3431ull;
L_1e1078:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(22), BZ_W(23));
    BZ_D(2) = 0x6c010000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    { const bool c = BZ_D(23) == BZ_D(0); if (c) { ctx->pc = 0x1e1088u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e108c; } }
L_1e108c:;
    BZ_D(2) = BZ_D(15) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x44u);
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2e58u)));
    BZ_D(5) = ctx->lo;
    BZ_D(2) = BZ_SD(5) < BZ_SD(19) ? 1u : 0u;
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(19);
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x50ab0000ull; if (c) { goto L_1e10bc; } }
    BZ_D(2) = 0x50bb0000ull;
L_1e10bc:;
    st<uint32_t>(call, BZ_W(20), BZ_W(17));
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(30));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(15) + 0x1u);
    BZ_D(3) = 0x6e000000ull;
    BZ_D(4) = 0x1000000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) << 16);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = BZ_D(4) | 0x105ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    st<uint32_t>(call, BZ_W(20), BZ_W(4));
    BZ_D(2) = BZ_D(2) | BZ_D(16);
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    BZ_D(6) = BZ_D(14) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    st128(call, (BZ_W(29) + 0x10u), &BZ_Q(14));
    st128(call, (BZ_W(29) + 0x20u), &BZ_Q(15)); if (call.callGuest(8, 0x1e07e8u, 0x1e1128u)) return; // loadColors__FPUiP13_ParticleTypePUsii
L_1e1128:;
    ld128(call, (BZ_W(29) + 0x20u), &BZ_Q(15));
    BZ_D(3) = 0x62000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(12) = 0x3030000ull;
    BZ_D(2) = bozo::sx32(BZ_W(15) + 0x2u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(11) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(16);
    BZ_D(3) = bozo::sx32(BZ_W(17) << 1);
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(10) = 0xffffffffffff0000ull;
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(12) = BZ_D(12) | 0x303ull;
    ld128(call, (BZ_W(29) + 0x10u), &BZ_Q(14));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(11) = BZ_D(11) | 0xfffcull;
    BZ_D(10) = BZ_D(10) | 0xfffeull;
    BZ_D(14) = bozo::sx32(BZ_W(14) - BZ_W(3));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(7) = BZ_D(17) + BZ_D(0); if (c) { goto L_1e11dc; } }
    BZ_D(13) = bozo::sx32(BZ_W(18) - BZ_W(17));
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x3u);
L_1e1190:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(10));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(6) + 0xfffffffdu));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0xffffffffu));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 24);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 8);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(11));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(2) = BZ_D(12) & BZ_D(2);
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e1190u)) return; goto L_1e1190; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 2)); goto L_1e11e8;
L_1e11dc:;
    BZ_D(13) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 2));
L_1e11e8:;
    BZ_D(3) = 0x1000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = BZ_D(3) | 0x404ull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = 0x13000000ull;
    st<uint32_t>(call, BZ_W(20), BZ_W(3));
    BZ_D(18) = BZ_D(13) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(4));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    { const bool c = BZ_D(15) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u); if (c) { goto L_1e122c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = 0x14000000ull;
    BZ_D(3) = BZ_D(5) | BZ_D(2); goto L_1e1230;
L_1e122c:;
    BZ_D(3) = 0x17000000ull;
L_1e1230:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(22), BZ_W(23));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    { const bool c = BZ_D(23) == BZ_D(0); if (c) { ctx->pc = 0x1e123cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e1240; } }
L_1e1240:;
    BZ_D(2) = ctx->lo;
    BZ_D(19) = bozo::sx32(BZ_W(19) - BZ_W(2));
    { const bool c = BZ_SD(19) > 0; BZ_D(15) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1e1078u)) return; goto L_1e1078; } }
L_1e1250:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xfffffffcu);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0));
    BZ_D(3) = 0x60000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) - BZ_W(4));
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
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
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1e0db8, 0x1e0f68u, 0x1e1078u, 0x1e108cu, 0x1e10bcu, 0x1e1128u, 0x1e1190u, 0x1e11dcu, 0x1e11e8u, 0x1e122cu, 0x1e1230u, 0x1e1240u, 0x1e1250u);

// texSpritePacketInit__FP13_ParticleType
TMB_ROUTINE(0x1e12a8, "texSpritePacketInit__FP13_ParticleType", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x799cu)));
    BZ_D(3) = BZ_D(3) | 0xfff0ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x1cu);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x190cu);
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(4) + 0x2e74u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x2e64u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x2e60u), BZ_W(5)); return; }
}

// texSpritePacketBuild__FP13_ParticleType
TMB_ROUTINE(0x1e12d8, "texSpritePacketBuild__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e1400u: goto L_1e1400;
    case 0x1e1430u: goto L_1e1430;
    case 0x1e144cu: goto L_1e144c;
    case 0x1e1470u: goto L_1e1470;
    case 0x1e1494u: goto L_1e1494;
    case 0x1e14c0u: goto L_1e14c0;
    case 0x1e14c8u: goto L_1e14c8;
    case 0x1e14ccu: goto L_1e14cc;
    case 0x1e14f0u: goto L_1e14f0;
    case 0x1e1568u: goto L_1e1568;
    case 0x1e1598u: goto L_1e1598;
    case 0x1e15b4u: goto L_1e15b4;
    case 0x1e1708u: goto L_1e1708;
    case 0x1e171cu: goto L_1e171c;
    case 0x1e17b0u: goto L_1e17b0;
    case 0x1e1808u: goto L_1e1808;
    case 0x1e1820u: goto L_1e1820;
    case 0x1e186cu: goto L_1e186c;
    case 0x1e18c0u: goto L_1e18c0;
    case 0x1e1908u: goto L_1e1908;
    case 0x1e1954u: goto L_1e1954;
    case 0x1e1958u: goto L_1e1958;
    case 0x1e196cu: goto L_1e196c;
    case 0x1e197cu: goto L_1e197c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdf0u);
    BZ_D(2) = 0xffffffffffff0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(19));
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(30));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(23));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(22));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(21));
    BZ_D(5) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(20));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(16));
    BZ_D(6) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(31));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(18));
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x2c40u);
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(17));
    BZ_D(15) = bozo::sx32(BZ_W(19) + 0x2940u);
    st<uint32_t>(call, (BZ_W(29) + 0x200u), BZ_F(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(19) + 0x2e2cu));
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_W(3));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(3) = 0x230000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x90u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = 0x6c000000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(19) + 0x2e70u));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(4) = 0x50000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(4) = BZ_D(4) | 0x2ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(8) + 0x10u);
    st<uint32_t>(call, (BZ_W(8) + 0xcu), BZ_W(3));
    BZ_D(5) = BZ_D(0) | 0x8001ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(3) = 0x680000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e70u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7280u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(4));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x2c7eu);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, BZ_W(16), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(6));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e58u)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(8));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e48u)));
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e70u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(3));
L_1e1400:;
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffeu);
    { const bool c = BZ_SD(21) >= 0;  if (c) { if (call.checkpoint(32, 0x1e1400u)) return; goto L_1e1400; } }
    BZ_D(17) = BZ_D(29) + BZ_D(0);
    { const bool c = BZ_SD(22) <= 0; BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e14f0; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e10u)));
L_1e1430:;
    BZ_D(2) = BZ_D(18) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (c) { goto L_1e1470; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    st128(call, (BZ_W(29) + 0x140u), &BZ_Q(15)); if (call.callGuest(8, 0x217ae8u, 0x1e144cu)) return; // __muldi3
L_1e144c:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(2) = BZ_D(2) >> 16;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(19) + 0x2e44u));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(2)));
    ld128(call, (BZ_W(29) + 0x140u), &BZ_Q(15)); goto L_1e14cc;
L_1e1470:;
    BZ_D(2) = BZ_D(18) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(21)); if (c) { goto L_1e1494; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(19) + 0x2e44u));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x2b40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(3))); goto L_1e14cc;
L_1e1494:;
    BZ_D(2) = ld<uint16_t>(call, BZ_W(15));
    BZ_D(4) = BZ_D(18) & 0x2ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e34u)));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x2u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(2) >> 12); if (c) { goto L_1e14c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e44u)));
    BZ_D(3) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(5); goto L_1e14c8;
L_1e14c0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x2e44u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
L_1e14c8:;
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(2)));
L_1e14cc:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(3) = BZ_SD(21) < BZ_SD(22) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(4))); if (c) { if (call.checkpoint(32, 0x1e1430u)) return; goto L_1e1430; } }
L_1e14f0:;
    BZ_D(4) = 0x230000ull;
    BZ_D(10) = 0x230000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x90u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(20))));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(5) = 0x64000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x100u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(20) + 0x2u));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = bozo::sx32(BZ_W(7) << 16);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(6) = bozo::sx32(BZ_W(4) << 1);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(5) = 0x680000ull;
    BZ_D(2) = 0x680000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x79c0u);
    BZ_D(16) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7dc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(9) = ld<uint16_t>(call, BZ_W(20));
    st<uint32_t>(call, (BZ_W(19) + 0x2e68u), BZ_W(16));
    { const bool c = BZ_SD(7) <= 0; BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e15b4; } }
    BZ_D(8) = BZ_D(23) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x4u);
L_1e1568:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xfffffffcu)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(4) = ld<uint16_t>(call, BZ_W(8));
    st<uint32_t>(call, (BZ_W(5) + 0xfffffffcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x8u);
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u); if (c) { goto L_1e1598; } }
    BZ_D(2) = ld<uint16_t>(call, BZ_W(6));
    st<uint16_t>(call, BZ_W(8), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(9) = ld<uint16_t>(call, BZ_W(20));
L_1e1598:;
    BZ_D(2) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2u);
    BZ_D(2) = BZ_SD(21) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x2u); if (c) { if (call.checkpoint(32, 0x1e1568u)) return; goto L_1e1568; } }
L_1e15b4:;
    BZ_D(5) = 0x230000ull;
    BZ_D(8) = 0x230000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x90u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(5) = 0x40000ull;
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(20) + 0x6u));
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x120u);
    BZ_D(2) = 0x6d000000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(20) + 0x4u));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffff8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 16);
    BZ_D(6) = BZ_D(5) | BZ_D(4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(6));
    BZ_D(3) = 0x80000ull;
    BZ_D(3) = BZ_D(3) | 0x8ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = 0x80000ull;
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(5));
    BZ_D(4) = BZ_D(4) | 0x8ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
    BZ_D(2) = 0x60010000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_W(10));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0x8004ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(5));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(6));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e70u)));
    st<uint32_t>(call, BZ_W(16), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x2b3fu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x293eu);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(30) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(13) = bozo::sx32(BZ_W(29) + BZ_W(4));
    BZ_D(15) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(21) = BZ_D(3) + BZ_D(0);
    { const bool c = BZ_SD(21) <= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { goto L_1e197c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2dcu);
    BZ_D(3) = 0x0ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x798u);
    BZ_D(4) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_W(3));
    BZ_D(3) = 0x1f1f0000ull;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(5) = 0xffffffffffff0000ull;
    BZ_D(8) = 0x430000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x10cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0x1f1full;
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(5));
    BZ_D(4) = BZ_D(4) | 0xfffcull;
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_W(8));
    BZ_D(5) = BZ_D(5) | 0xfffeull;
    BZ_D(8) = BZ_D(8) | 0x4316ull;
    st<uint32_t>(call, (BZ_W(29) + 0x10cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_W(4));
    BZ_D(14) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_W(8));
L_1e1708:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(14), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1e1718u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e171c; } }
L_1e171c:;
    BZ_D(2) = 0x6c010000ull;
    BZ_D(3) = 0x60bb0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = 0x1000000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = BZ_D(4) | 0x106ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2e70u)));
    BZ_D(6) = BZ_D(13) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(3) = 0x62000000ull;
    BZ_D(3) = BZ_D(3) | 0xc001ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x108u)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(8));
    BZ_D(5) = ctx->lo;
    BZ_D(2) = BZ_SD(5) < BZ_SD(21) ? 1u : 0u;
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(21);
    st<uint32_t>(call, BZ_W(16), BZ_W(17));
    BZ_D(18) = bozo::sx32(BZ_W(17) << 16);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(3) = BZ_D(18) | BZ_D(3);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(7) = BZ_D(16) + BZ_D(0); if (c) { goto L_1e1808; } }
    BZ_D(9) = bozo::sx32(BZ_W(13) - BZ_W(17));
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x3u);
    BZ_D(23) = bozo::sx32(BZ_W(17) << 1);
    BZ_D(20) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(25) = bozo::sx32(BZ_W(30) - BZ_W(17));
L_1e17b0:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(6) + 0xfffffffdu));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(10));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0xffffffffu));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 24);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 8);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10cu)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e17b0u)) return; goto L_1e17b0; } }
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(22) >> 2)); goto L_1e1820;
L_1e1808:;
    BZ_D(9) = BZ_D(13) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(25) = BZ_D(30) + BZ_D(0);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(22) >> 2));
L_1e1820:;
    BZ_D(2) = 0x6e000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = BZ_D(2) | 0xc002ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(2) = BZ_D(18) | BZ_D(2);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(13) = BZ_D(9) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(6) = BZ_D(15) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    st128(call, (BZ_W(29) + 0x120u), &BZ_Q(13));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(20));
    st128(call, (BZ_W(29) + 0x130u), &BZ_Q(14));
    st128(call, (BZ_W(29) + 0x140u), &BZ_Q(15));
    st128(call, (BZ_W(29) + 0x150u), &BZ_Q(25)); if (call.callGuest(8, 0x1e07e8u, 0x1e186cu)) return; // loadColors__FPUiP13_ParticleTypePUsii
L_1e186c:;
    BZ_D(2) = 0x62000000ull;
    BZ_D(12) = 0x3030000ull;
    BZ_D(2) = BZ_D(2) | 0xc003ull;
    BZ_D(10) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(18) | BZ_D(2);
    BZ_D(11) = 0xffffffffffff0000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(7) = BZ_D(30) + BZ_D(0);
    ld128(call, (BZ_W(29) + 0x140u), &BZ_Q(15));
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(12) = BZ_D(12) | 0x303ull;
    BZ_D(10) = BZ_D(10) | 0xfffcull;
    BZ_D(15) = bozo::sx32(BZ_W(15) - BZ_W(23));
    BZ_D(11) = BZ_D(11) | 0xfffeull;
    ld128(call, (BZ_W(29) + 0x120u), &BZ_Q(13));
    ld128(call, (BZ_W(29) + 0x130u), &BZ_Q(14));
    { const bool c = BZ_D(8) == BZ_D(0); ld128(call, (BZ_W(29) + 0x150u), &BZ_Q(25)); if (c) { goto L_1e1908; } }
    BZ_D(6) = BZ_D(30) + BZ_D(0);
L_1e18c0:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(11));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(6) + 0xfffffffdu));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0xffffffffu));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 24);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 8);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(10));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(10));
    BZ_D(2) = BZ_D(12) & BZ_D(2);
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e18c0u)) return; goto L_1e18c0; } }
L_1e1908:;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(22) >> 2));
    BZ_D(2) = 0x1000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = BZ_D(2) | 0x404ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(4) = 0x13000000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(30) = BZ_D(25) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { goto L_1e1954; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x118u)));
    BZ_D(2) = 0x14000000ull;
    BZ_D(3) = BZ_D(8) | BZ_D(2); goto L_1e1958;
L_1e1954:;
    BZ_D(3) = 0x17000000ull;
L_1e1958:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    bozo::div(ctx->hi, ctx->lo, BZ_W(14), BZ_W(5));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x1e1968u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e196c; } }
L_1e196c:;
    BZ_D(2) = ctx->lo;
    BZ_D(21) = bozo::sx32(BZ_W(21) - BZ_W(2));
    { const bool c = BZ_SD(21) > 0; st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x1e1708u)) return; goto L_1e1708; } }
L_1e197c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x104u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffcu);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(3) = 0x60000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) - BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x200u));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x210u); return; }
}
TMB_RESUMES(0x1e12d8, 0x1e1400u, 0x1e1430u, 0x1e144cu, 0x1e1470u, 0x1e1494u, 0x1e14c0u, 0x1e14c8u, 0x1e14ccu, 0x1e14f0u, 0x1e1568u, 0x1e1598u, 0x1e15b4u, 0x1e1708u, 0x1e171cu, 0x1e17b0u, 0x1e1808u, 0x1e1820u, 0x1e186cu, 0x1e18c0u, 0x1e1908u, 0x1e1954u, 0x1e1958u, 0x1e196cu, 0x1e197cu);

TMB_PORT_ORIGINAL(0x1e12d8);
// kitePacketInit__FP13_ParticleType
TMB_ROUTINE(0x1e19d8, "kitePacketInit__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e1bc4u: goto L_1e1bc4;
    case 0x1e1c2cu: goto L_1e1c2c;
    case 0x1e1c7cu: goto L_1e1c7c;
    default: break;
    }
    BZ_D(8) = 0x230000ull;
    BZ_D(2) = 0x230000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x90u);
    BZ_D(8) = bozo::sx32(BZ_W(8) - BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x2dcu);
    BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(9) = bozo::sx32(BZ_W(9) - BZ_W(8));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(9) >> 31);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(2) = 0x680000ull;
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(9) >> 1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x79b0u)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(7) = 0xffffffffffff0000ull;
    bozo::div(ctx->hi, ctx->lo, BZ_W(9), BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(7) = BZ_D(7) | 0xfff0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(2) & BZ_D(7);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(10) = 0x6c000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = BZ_D(8) | BZ_D(10);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(21) = bozo::sx32(BZ_W(22) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(6) = 0x50000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = 0x11000000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x2e74u), BZ_W(5));
    BZ_D(6) = BZ_D(6) | 0x4ull;
    st<uint32_t>(call, BZ_W(22), BZ_W(0));
    BZ_D(13) = BZ_D(0) | 0x8003ull;
    st<uint32_t>(call, (BZ_W(22) + 0x4u), BZ_W(0));
    BZ_D(23) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x190cu);
    st<uint32_t>(call, (BZ_W(4) + 0x2e60u), BZ_W(21));
    BZ_D(5) = BZ_D(5) & BZ_D(7);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x2e74u));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(4) + 0x2e64u), BZ_W(5));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x100u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    st<uint16_t>(call, (BZ_W(4) + 0x2c40u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(22) + 0xcu), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(2) = 0x60000ull;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e74u)));
    BZ_D(8) = BZ_D(8) | BZ_D(2);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x378u);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x19full;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x801aull;
    BZ_D(8) = BZ_D(8) | BZ_D(10);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(12) = 0x5350000ull;
    BZ_D(21) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(11) = 0x35310000ull;
    st<uint32_t>(call, (BZ_W(21) + 0xcu), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, BZ_W(21), BZ_W(18));
    BZ_D(12) = BZ_D(12) | 0x3535ull;
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_W(0));
    BZ_D(11) = BZ_D(11) | 0x5310ull;
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_W(0));
    BZ_D(17) = 0xfffffffff0000000ull;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x82u);
    st<uint32_t>(call, BZ_W(21), BZ_W(13));
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_W(3));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x90u);
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_W(23));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(21) + 0xcu), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_D(1) = 0xffffffffbfc00000ull;
    BZ_F(3) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_W(14));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0x34u);
    st<uint32_t>(call, BZ_W(21), BZ_W(0));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x15du);
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(21) + 0xcu), BZ_W(0));
    BZ_D(9) = ctx->lo;
    st<uint32_t>(call, (BZ_W(21) + 0x18u), BZ_W(30));
    st<uint32_t>(call, (BZ_W(21) + 0x1cu), BZ_W(0));
    st<uint64_t>(call, (BZ_W(21) + 0x10u), BZ_D(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e58u)));
    st<uint32_t>(call, (BZ_W(21) + 0x28u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(21) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(21) + 0x2cu), BZ_W(20));
    st<uint32_t>(call, (BZ_W(21) + 0x30u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(21) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2e68u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(21) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(21) + 0x44u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(21) + 0x5cu), BZ_W(10));
    st<uint32_t>(call, (BZ_W(21) + 0x60u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(21) + 0x54u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(21) + 0x58u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(21) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0x50u), BZ_W(0));
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { ctx->pc = 0x1e1bc0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e1bc4; } }
L_1e1bc4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb830u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2d98u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb834u));
    st<uint32_t>(call, (BZ_W(21) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(21) + 0x6cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(21) + 0x78u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(21) + 0x64u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(21) + 0x74u), BZ_W(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x2d88u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0x2e2au))));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb838u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x8cu), BZ_W(13));
    st<uint32_t>(call, (BZ_W(21) + 0x80u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0x84u), BZ_W(13));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(21) + 0x88u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(21) + 0x90u), BZ_W(0));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x7cu), BZ_F(1));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x94u);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1e0908u, 0x1e1c2cu)) return; // loadMatrixIfNecessary__FPUiP13_ParticleTypeii
L_1e1c2c:;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = 0x0ull;
    BZ_D(21) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xa08u);
    st<uint32_t>(call, BZ_W(21), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(4) = 0x14000000ull;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint32_t>(call, BZ_W(21), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    st<uint32_t>(call, BZ_W(21), BZ_W(18));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u); if (c) { goto L_1e1c7c; } }
    st<uint32_t>(call, BZ_W(21), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    st<uint32_t>(call, BZ_W(21), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    st<uint32_t>(call, BZ_W(21), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
L_1e1c7c:;
    BZ_D(2) = 0x50000000ull;
    BZ_D(3) = BZ_D(0) | 0x8001ull;
    BZ_D(2) = BZ_D(2) | 0x2ull;
    BZ_D(4) = 0x60000000ull;
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_W(2));
    st<uint32_t>(call, BZ_W(21), BZ_W(3));
    st<uint32_t>(call, (BZ_W(21) + 0xcu), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_W(30));
    st<uint32_t>(call, BZ_W(21), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0xcu), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xcu);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(21) - BZ_W(22));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, BZ_W(22), BZ_W(2));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1e19d8, 0x1e1bc4u, 0x1e1c2cu, 0x1e1c7cu);

// kitePacketBuild__FP13_ParticleType
TMB_ROUTINE(0x1e1d00, "kitePacketBuild__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e1d2cu: goto L_1e1d2c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e68u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x94u); if (call.callGuest(8, 0x1e0908u, 0x1e1d2cu)) return; // loadMatrixIfNecessary__FPUiP13_ParticleTypeii
L_1e1d2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e70u)));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(17) + 0x74u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e70u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x2e2au))));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_F(2) = BZ_W(3);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x2940u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x80u), BZ_F(1));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1e1d00, 0x1e1d2cu);

// stripePacketInit__FP13_ParticleType
TMB_ROUTINE(0x1e1d98, "stripePacketInit__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e1f50u: goto L_1e1f50;
    case 0x1e1f58u: goto L_1e1f58;
    case 0x1e1f78u: goto L_1e1f78;
    case 0x1e1fb8u: goto L_1e1fb8;
    case 0x1e1fc4u: goto L_1e1fc4;
    case 0x1e1fd8u: goto L_1e1fd8;
    case 0x1e2044u: goto L_1e2044;
    case 0x1e2064u: goto L_1e2064;
    case 0x1e211cu: goto L_1e211c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x680000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(7) = 0xffffffffffff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x79a0u)));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(7) = BZ_D(7) | 0xfff0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x230000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(2) & BZ_D(7);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(20) = 0x230000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2e74u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x10u);
    st<uint32_t>(call, BZ_W(18), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x90u);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(0));
    BZ_D(12) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 4));
    BZ_D(4) = 0x6c000000ull;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x2e74u));
    BZ_D(4) = BZ_D(12) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(17) + 0x2e60u), BZ_W(16));
    BZ_D(3) = 0x50000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = 0x11000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(3) = BZ_D(3) | 0x3ull;
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    BZ_D(8) = BZ_D(0) | 0x8002ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(9) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e74u)));
    BZ_D(4) = 0x680000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7280u);
    BZ_D(6) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x7dc0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, BZ_W(16), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x190cu);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(3));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(5) = 0x680000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x79c0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0x2e64u), BZ_W(2));
    st<uint32_t>(call, BZ_W(16), BZ_W(8));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(9));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x42u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(10));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e48u)));
    st<uint32_t>(call, (BZ_W(17) + 0x2e68u), BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(2));
    st<uint16_t>(call, (BZ_W(17) + 0x2c40u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e58u)));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e4cu)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { goto L_1e1f78; } }
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x100u);
    BZ_D(4) = 0x20000ull;
    BZ_D(2) = 0x6e000000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e4cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { goto L_1e1f50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e50u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); goto L_1e1f58;
L_1e1f50:;
    BZ_D(3) = 0xffffffff80800000ull;
    BZ_D(3) = BZ_D(3) | 0x8080ull;
L_1e1f58:;
    BZ_D(2) = 0xff0000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); goto L_1e1fc4;
L_1e1f78:;
    BZ_D(2) = 0x6e000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(12) + 0x100u);
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e50u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e4cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(7) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2); if (call.callGuest(8, 0x21d008u, 0x1e1fb8u)) return;
L_1e1fb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e4cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
L_1e1fc4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e0908u, 0x1e1fd8u)) return; // loadMatrixIfNecessary__FPUiP13_ParticleTypeii
L_1e1fd8:;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = 0x6c030000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0x128ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(3) = 0x40000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u)));
    BZ_D(2) = 0x503e0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(3) = BZ_D(3) | 0x2412ull;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(5));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e4cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) < 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { goto L_1e2044; } }
    BZ_F(5) = BZ_W(2);
    BZ_F(5) = bozo::ps2f::fromInt(BZ_F(5));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x10u); goto L_1e2064;
L_1e2044:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(5) = BZ_W(2);
    BZ_F(5) = bozo::ps2f::fromInt(BZ_F(5));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(5));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x10u);
L_1e2064:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x90u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2dcu);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2e2au))));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 31);
    BZ_D(1) = 0x41800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(2) = BZ_W(3);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d88u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffff8000u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(6));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(3), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x7ff4u)));
    BZ_D(3) = 0xfffffffffc000000ull;
    BZ_D(1) = 0xffffffffc1000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(7) = 0x13000000ull;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(5), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(3) = 0x0ull;
    BZ_D(2) = 0x14000000ull;
    st<uint32_t>(call, (BZ_W(5) + 0x7ff0u), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xcf8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(5) = 0x60000000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2d88u));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(2));
    st<uint32_t>(call, BZ_W(16), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e24u));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(0));
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x1e2118u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e211c; } }
L_1e211c:;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2d98u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_F(0));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = ctx->lo;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint32_t>(call, BZ_W(16), BZ_W(7));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(16) - BZ_W(18));
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1e1d98, 0x1e1f50u, 0x1e1f58u, 0x1e1f78u, 0x1e1fb8u, 0x1e1fc4u, 0x1e1fd8u, 0x1e2044u, 0x1e2064u, 0x1e211cu);

// stripePacketBuild__FP13_ParticleType
TMB_ROUTINE(0x1e2180, "stripePacketBuild__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e21ccu: goto L_1e21cc;
    case 0x1e21ecu: goto L_1e21ec;
    case 0x1e2224u: goto L_1e2224;
    case 0x1e2228u: goto L_1e2228;
    case 0x1e223cu: goto L_1e223c;
    case 0x1e22b4u: goto L_1e22b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0xffffffffffff0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0xcu);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(3) & BZ_D(2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e4cu)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    { const bool c = BZ_SD(5) < 0; BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_1e21cc; } }
    BZ_F(1) = BZ_W(5);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2e2au)))); goto L_1e21ec;
L_1e21cc:;
    BZ_D(3) = bozo::sx32(BZ_W(5) >> 1);
    BZ_D(2) = BZ_D(5) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2e2au))));
L_1e21ec:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e74u)));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { goto L_1e2224; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); goto L_1e2228;
L_1e2224:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu);
L_1e2228:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e0908u, 0x1e223cu)) return; // loadMatrixIfNecessary__FPUiP13_ParticleTypeii
L_1e223c:;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u)));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x2940u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0x10u); if (c) { goto L_1e22b4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0xfffffff0u));
    BZ_D(1) = 0xffffffffc1000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_F(1)); if (c) { goto L_1e22b4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_F(0));
L_1e22b4:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1e2180, 0x1e21ccu, 0x1e21ecu, 0x1e2224u, 0x1e2228u, 0x1e223cu, 0x1e22b4u);

TMB_PORT_ORIGINAL(0x1e2180);
// electricArcPacketBuild__FP13_ParticleTypebPUi
TMB_ROUTINE(0x1e22f0, "electricArcPacketBuild__FP13_ParticleTypebPUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e2468u: goto L_1e2468;
    case 0x1e2488u: goto L_1e2488;
    case 0x1e24f4u: goto L_1e24f4;
    case 0x1e2510u: goto L_1e2510;
    case 0x1e2580u: goto L_1e2580;
    case 0x1e25fcu: goto L_1e25fc;
    case 0x1e2644u: goto L_1e2644;
    default: break;
    }
    BZ_D(24) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(24) + 0xcu);
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(25) = BZ_D(4) & BZ_D(2);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = 0x230000ull;
    BZ_D(2) = 0x230000ull;
    st<uint32_t>(call, BZ_W(25), BZ_W(0));
    st<uint32_t>(call, (BZ_W(25) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(25) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x90u);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = 0x6c000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e70u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 4));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(15) = bozo::sx32(BZ_W(25) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(24) + 0x2e60u), BZ_W(15));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(4) = 0x50000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(10) = 0x11000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = BZ_D(4) | 0x3ull;
    st<uint32_t>(call, (BZ_W(25) + 0xcu), BZ_W(2));
    BZ_D(3) = BZ_D(0) | 0x8002ull;
    BZ_D(11) = 0x10000000ull;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e70u)));
    BZ_D(8) = 0x680000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x7280u);
    BZ_D(9) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x7dc0u);
    BZ_D(15) = bozo::sx32(BZ_W(15) + BZ_W(2));
    BZ_D(7) = 0x680000ull;
    st<uint32_t>(call, BZ_W(15), BZ_W(10));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x79c0u);
    st<uint32_t>(call, (BZ_W(15) + 0xcu), BZ_W(4));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(15) + 0x4u), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(15) + 0x8u), BZ_W(0));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x10u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(15) + 0x4u), BZ_W(11));
    BZ_D(5) = 0x6e000000ull;
    st<uint32_t>(call, BZ_W(15), BZ_W(3));
    BZ_D(5) = BZ_D(5) | 0x4124ull;
    st<uint32_t>(call, (BZ_W(15) + 0x8u), BZ_W(12));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(15) + 0xcu), BZ_W(0));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e48u)));
    st<uint32_t>(call, (BZ_W(24) + 0x2e68u), BZ_W(15));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(2));
    st<uint16_t>(call, (BZ_W(24) + 0x2c40u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(4));
    st<uint32_t>(call, BZ_W(15), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    st<uint32_t>(call, (BZ_W(15) + 0x8u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(15) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(15) + 0xcu), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e58u)));
    st<uint32_t>(call, (BZ_W(15) + 0x18u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(15) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(15) + 0x1cu), BZ_W(14));
    st<uint32_t>(call, (BZ_W(15) + 0x14u), BZ_W(0));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e4cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, BZ_W(15), BZ_W(2));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e4cu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(24) + 0x2e50u), BZ_W(15)); if (c) { goto L_1e2488; } }
L_1e2468:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    st<uint32_t>(call, BZ_W(15), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e4cu)));
    BZ_D(2) = BZ_D(11) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(15) = bozo::sx32(BZ_W(15) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e2468u)) return; goto L_1e2468; } }
L_1e2488:;
    BZ_D(3) = 0x6c020000ull;
    BZ_D(2) = 0x6c070000ull;
    BZ_D(2) = BZ_D(2) | 0x12cull;
    BZ_D(3) = BZ_D(3) | 0x12cull;
    if (BZ_D(16) != 0) BZ_D(3) = BZ_D(2);
    BZ_D(4) = BZ_D(15) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(5) = 0x40000ull;
    BZ_D(2) = 0x503e0000ull;
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e70u)));
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e4cu)));
    BZ_D(5) = BZ_D(5) | 0x2412ull;
    st<uint32_t>(call, (BZ_W(15) + 0x4u), BZ_W(2));
    st<uint32_t>(call, BZ_W(15), BZ_W(3));
    st<uint32_t>(call, (BZ_W(15) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(15) + 0xcu), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2e4cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_1e24f4; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(15), BZ_F(0)); goto L_1e2510;
L_1e24f4:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, BZ_W(15), BZ_F(0));
L_1e2510:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(24) + 0x2d98u));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(24) + 0x2d8cu)); if (c) { goto L_1e25fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(24) + 0x2c8cu));
    BZ_D(5) = bozo::sx32(BZ_W(15) + 0x30u);
    BZ_D(1) = 0x3ec00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(15) + 0x14u), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2d6cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x2d68u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(15) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(24) + 0x2c8cu));
    st<uint32_t>(call, (BZ_W(15) + 0x1cu), BZ_F(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(15) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(24) + 0x2c80u));
    st<uint32_t>(call, (BZ_W(15) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(24) + 0x2c84u));
    st<uint32_t>(call, (BZ_W(15) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(24) + 0x2c88u));
    st<uint32_t>(call, (BZ_W(15) + 0x28u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(24) + 0x2c8cu));
    st<uint32_t>(call, (BZ_W(15) + 0x2cu), BZ_F(0));
L_1e2580:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(0));
    { const bool c = BZ_SD(3) >= 0; BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e2580u)) return; goto L_1e2580; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    BZ_D(2) = 0x0ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10e0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(3) = 0x14000000ull;
    BZ_D(4) = 0x13000000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(15) = bozo::sx32(BZ_W(5) + 0x14u);
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(0)); goto L_1e2644;
L_1e25fc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, (BZ_W(15) + 0x14u), BZ_F(2));
    BZ_D(3) = 0x0ull;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(15) + 0x1cu), BZ_F(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1198u);
    BZ_D(4) = 0x13000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = 0x14000000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, (BZ_W(15) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(15) + 0x18u), BZ_F(0));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x20u);
    st<uint32_t>(call, BZ_W(15), BZ_W(4));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x4u);
    st<uint32_t>(call, BZ_W(15), BZ_W(3));
L_1e2644:;
    BZ_D(2) = bozo::sx32(BZ_W(15) - BZ_W(25));
    BZ_D(3) = 0x60000000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    st<uint32_t>(call, (BZ_W(15) + 0x4u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, (BZ_W(15) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(15) + 0xcu), BZ_W(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(25), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1e22f0, 0x1e2468u, 0x1e2488u, 0x1e24f4u, 0x1e2510u, 0x1e2580u, 0x1e25fcu, 0x1e2644u);

TMB_PORT_ORIGINAL(0x1e22f0);
// electricArcPacketUpdate__FiPUiP8_fvectorPA3_fT2
TMB_ROUTINE(0x1e2670, "electricArcPacketUpdate__FiPUiP8_fvectorPA3_fT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e26e8u: goto L_1e26e8;
    case 0x1e2708u: goto L_1e2708;
    case 0x1e2734u: goto L_1e2734;
    case 0x1e2784u: goto L_1e2784;
    case 0x1e27a4u: goto L_1e27a4;
    default: break;
    }
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x3full ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(11) = BZ_D(5) + BZ_D(0); if (c) { goto L_1e27a4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(2) = 0x680000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(10) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e40u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e27a4; } }
    BZ_D(2) = 0x740000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2f80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1e27a4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e4cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e50u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x14u);
    { const bool c = BZ_D(11) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1e2708; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e2708; } }
    BZ_D(5) = BZ_D(11) + BZ_D(0);
L_1e26e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2e4cu)));
    BZ_D(2) = BZ_D(9) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e26e8u)) return; goto L_1e26e8; } }
L_1e2708:;
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { goto L_1e2734; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    st<uint32_t>(call, (BZ_W(10) + 0x2c80u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    st<uint32_t>(call, (BZ_W(10) + 0x2c84u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    st<uint32_t>(call, (BZ_W(10) + 0x2c88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0));
L_1e2734:;
    { const bool c = BZ_D(7) == BZ_D(0);  if (c) { goto L_1e2784; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x10u));
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x14u));
    st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x18u));
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x20u));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x24u));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x28u));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_F(0));
L_1e2784:;
    { const bool c = BZ_D(8) == BZ_D(0);  if (c) { goto L_1e27a4; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(8));
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0x58u), BZ_F(0));
L_1e27a4:;
    { return; }
}
TMB_RESUMES(0x1e2670, 0x1e26e8u, 0x1e2708u, 0x1e2734u, 0x1e2784u, 0x1e27a4u);

TMB_PORT_ORIGINAL(0x1e2670);
// sprinePacketInit__FP13_ParticleType
TMB_ROUTINE(0x1e27b0, "sprinePacketInit__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e2930u: goto L_1e2930;
    case 0x1e2938u: goto L_1e2938;
    case 0x1e2954u: goto L_1e2954;
    case 0x1e2970u: goto L_1e2970;
    case 0x1e2974u: goto L_1e2974;
    case 0x1e2988u: goto L_1e2988;
    case 0x1e29acu: goto L_1e29ac;
    case 0x1e29b8u: goto L_1e29b8;
    case 0x1e2a60u: goto L_1e2a60;
    case 0x1e2aecu: goto L_1e2aec;
    case 0x1e2b08u: goto L_1e2b08;
    case 0x1e2b78u: goto L_1e2b78;
    case 0x1e2c4cu: goto L_1e2c4c;
    case 0x1e2ca8u: goto L_1e2ca8;
    case 0x1e2cc8u: goto L_1e2cc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x680000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(9) = 0xffffffffffff0000ull;
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7998u)));
    BZ_D(9) = BZ_D(9) | 0xfff0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = 0x50000000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x3ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(3) & BZ_D(9);
    st<uint32_t>(call, (BZ_W(18) + 0x2e74u), BZ_W(4));
    BZ_D(5) = BZ_D(0) | 0x8002ull;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(4) = 0x11000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(4) = 0x680000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7280u);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    BZ_D(5) = 0x680000ull;
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7dc0u);
    BZ_D(19) = 0x230000ull;
    BZ_D(20) = 0x230000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e48u)));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x90u);
    BZ_D(7) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 4));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2u));
    BZ_D(3) = 0x200000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x100u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x79c0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x190cu);
    BZ_D(5) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(3) = BZ_D(3) & BZ_D(9);
    st<uint32_t>(call, (BZ_W(18) + 0x2e64u), BZ_W(3));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint16_t>(call, (BZ_W(18) + 0x2c40u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(8) = 0x68020000ull;
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2u));
    BZ_D(8) = BZ_D(8) | 0x8005ull;
    st<uint32_t>(call, (BZ_W(18) + 0x2e68u), BZ_W(10));
    BZ_D(4) = 0x6e000000ull;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(6) = BZ_D(6) | BZ_D(4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e58u)));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(12));
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x5cu);
    st<uint32_t>(call, BZ_W(16), BZ_W(6));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e4cu)));
    BZ_D(2) = BZ_D(6) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { goto L_1e2954; } }
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u))); if (c) { goto L_1e2930; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e50u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); goto L_1e2938;
L_1e2930:;
    BZ_D(3) = 0xffffffff80800000ull;
    BZ_D(3) = BZ_D(3) | 0x8080ull;
L_1e2938:;
    BZ_D(2) = 0xff0000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); goto L_1e2974;
L_1e2954:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e50u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (call.callGuest(8, 0x21d008u, 0x1e2970u)) return;
L_1e2970:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e4cu)));
L_1e2974:;
    BZ_D(2) = BZ_SD(4) < 32ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { goto L_1e29ac; } }
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(17) + 0x6u));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
L_1e2988:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = BZ_SD(4) < 32ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1e2988u)) return; goto L_1e2988; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x10u); goto L_1e29b8;
L_1e29ac:;
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(17) + 0x6u));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x10u);
L_1e29b8:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x90u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = 0x40000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(3) = 0x6d000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x120u);
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0xfffffff8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 16);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(9) = BZ_D(3) | BZ_D(4);
    BZ_D(8) = 0x80000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(9));
    BZ_D(8) = BZ_D(8) | 0x8ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = 0x80000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(8));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = BZ_D(4) | 0x8ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(8));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(16), BZ_W(9));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e0908u, 0x1e2a60u)) return; // loadMatrixIfNecessary__FPUiP13_ParticleTypeii
L_1e2a60:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2d88u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = 0x6c050000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = 0x40000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x3431ull;
    BZ_D(3) = 0x50bb0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2da4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e4cu)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(16) + 0xfffffff0u), BZ_F(0)); if (c) { goto L_1e2aec; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e2b08;
L_1e2aec:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e2b08:;
    BZ_F(6) = BZ_W(5);
    BZ_F(6) = bozo::ps2f::fromInt(BZ_F(6));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x2e2au))));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb83cu));
    BZ_F(5) = bozo::fdiv(ctx, BZ_F(4), BZ_F(6));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(3) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2e24u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d98u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_1e2b78; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2d9cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(7) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1e2b78:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x90u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2dcu);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 31);
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(6), BZ_F(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(7));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_D(1) = 0xffffffffbfe00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(1) = 0xffffffffbe800000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(8) = bozo::fmul(ctx, BZ_F(0), BZ_F(8));
    BZ_D(1) = 0xffffffffc0600000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_D(1) = 0x40200000ull;
    BZ_F(9) = BZ_W(1);
    BZ_F(5) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2d98u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(9));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1e2c48u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e2c4c; } }
L_1e2c4c:;
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(4));
    BZ_D(3) = 0xffffffffffff0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(5));
    BZ_D(3) = BZ_D(3) | 0xfff0ull;
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_F(8));
    BZ_D(4) = ctx->lo;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(5) = BZ_D(2) & BZ_D(3);
    BZ_D(4) = BZ_D(16) < BZ_D(5) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x10u);
    if (BZ_D(4) == 0) BZ_D(5) = BZ_D(2);
    BZ_D(3) = BZ_D(16) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x2e60u), BZ_W(16)); goto L_1e2cc8; } }
L_1e2ca8:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = BZ_D(16) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1e2ca8u)) return; goto L_1e2ca8; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2e60u), BZ_W(16));
L_1e2cc8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1e27b0, 0x1e2930u, 0x1e2938u, 0x1e2954u, 0x1e2970u, 0x1e2974u, 0x1e2988u, 0x1e29acu, 0x1e29b8u, 0x1e2a60u, 0x1e2aecu, 0x1e2b08u, 0x1e2b78u, 0x1e2c4cu, 0x1e2ca8u, 0x1e2cc8u);

// sprinePacketBuild__FP13_ParticleType
TMB_ROUTINE(0x1e2ce8, "sprinePacketBuild__FP13_ParticleType", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2cc0u));
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(10) = bozo::sx32(BZ_W(4) + 0xcu);
    BZ_D(10) = BZ_D(10) & BZ_D(2);
    BZ_D(8) = 0x230000ull;
    st<uint32_t>(call, (BZ_W(10) + 0x44u), BZ_F(0));
    BZ_D(2) = 0x230000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x90u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2cc4u));
    BZ_D(8) = bozo::sx32(BZ_W(8) - BZ_W(2));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = 0x6c000000ull;
    st<uint32_t>(call, (BZ_W(10) + 0x48u), BZ_F(0));
    BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 4));
    BZ_D(9) = 0x0ull;
    BZ_D(8) = BZ_D(8) | BZ_D(2);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2cc8u));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1830u);
    BZ_D(2) = 0x14000000ull;
    BZ_D(9) = bozo::sx32(BZ_W(9) >> 3);
    st<uint32_t>(call, (BZ_W(10) + 0x4cu), BZ_F(0));
    BZ_D(9) = BZ_D(9) | BZ_D(2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e70u)));
    BZ_D(14) = 0x13000000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2d88u));
    BZ_D(12) = 0x60000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2d6cu)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e60u)));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(11) = bozo::sx32(BZ_F(1));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(11));
    st<uint32_t>(call, (BZ_W(10) + 0x50u), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e70u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(6) = BZ_D(3) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    if (BZ_D(13) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x2940u));
    st<uint32_t>(call, (BZ_W(10) + 0x58u), BZ_W(6));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(11));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(10) + 0x54u), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x2e70u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = BZ_D(2) | BZ_D(8);
    st<uint32_t>(call, (BZ_W(7) + 0xfffffffcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e70u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint32_t>(call, BZ_W(7), BZ_W(14));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(7) - BZ_W(10));
    st<uint32_t>(call, BZ_W(7), BZ_W(9));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(12);
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(0));
    { st<uint32_t>(call, BZ_W(10), BZ_W(2)); return; }
}

// lensFlarePacketInit__FP13_ParticleTypei
TMB_ROUTINE(0x1e2e00, "lensFlarePacketInit__FP13_ParticleTypei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e2f44u: goto L_1e2f44;
    case 0x1e2fa0u: goto L_1e2fa0;
    case 0x1e2fd8u: goto L_1e2fd8;
    case 0x1e3010u: goto L_1e3010;
    case 0x1e3030u: goto L_1e3030;
    case 0x1e308cu: goto L_1e308c;
    case 0x1e3090u: goto L_1e3090;
    case 0x1e30c8u: goto L_1e30c8;
    case 0x1e30e8u: goto L_1e30e8;
    case 0x1e3144u: goto L_1e3144;
    case 0x1e3148u: goto L_1e3148;
    case 0x1e317cu: goto L_1e317c;
    case 0x1e3320u: goto L_1e3320;
    default: break;
    }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdf0u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x3040u);
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x200u), BZ_D(30));
    st<uint32_t>(call, (BZ_W(29) + 0x170u), BZ_W(2));
    BZ_D(3) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(23));
    BZ_D(6) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(22));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(21));
    BZ_D(2) = BZ_D(7) & 0x7ull;
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(16));
    BZ_D(11) = bozo::sx32(BZ_W(3) + 0x2ff0u);
    BZ_D(8) = ldl(call, (BZ_W(11) + 0x7u), BZ_D(8));
    BZ_D(8) = ldr(call, BZ_W(11), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(11) + 0xfu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(11) + 0x8u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(11) + 0x17u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(11) + 0x10u), BZ_D(10));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(8));
    sdr(call, BZ_W(29), BZ_D(8));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(9));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(9));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(10));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(10));
    BZ_D(8) = ldl(call, (BZ_W(11) + 0x1fu), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(11) + 0x18u), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(11) + 0x27u), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(11) + 0x20u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(11) + 0x2fu), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(11) + 0x28u), BZ_D(10));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(8));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(8));
    sdl(call, (BZ_W(29) + 0x27u), BZ_D(9));
    sdr(call, (BZ_W(29) + 0x20u), BZ_D(9));
    sdl(call, (BZ_W(29) + 0x2fu), BZ_D(10));
    sdr(call, (BZ_W(29) + 0x28u), BZ_D(10));
    BZ_D(8) = lwl(call, (BZ_W(11) + 0x33u), BZ_D(8));
    BZ_D(8) = lwr(call, (BZ_W(11) + 0x30u), BZ_D(8));
    BZ_D(9) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(11) + 0x34u))));
    BZ_D(10) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(11) + 0x35u))));
    swl(call, (BZ_W(29) + 0x33u), BZ_D(8));
    swr(call, (BZ_W(29) + 0x30u), BZ_D(8));
    st<uint8_t>(call, (BZ_W(29) + 0x34u), static_cast<uint8_t>(BZ_W(9)));
    st<uint8_t>(call, (BZ_W(29) + 0x35u), static_cast<uint8_t>(BZ_W(10)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x3028u);
    BZ_D(12) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(4), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(4) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(4) + 0x8u), BZ_D(13));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x10u))));
    sdl(call, (BZ_W(29) + 0x47u), BZ_D(12));
    sdr(call, (BZ_W(29) + 0x40u), BZ_D(12));
    sdl(call, (BZ_W(29) + 0x4fu), BZ_D(13));
    sdr(call, (BZ_W(29) + 0x48u), BZ_D(13));
    st<uint8_t>(call, (BZ_W(29) + 0x50u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(12) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x11u))));
    st<uint8_t>(call, (BZ_W(29) + 0x51u), static_cast<uint8_t>(BZ_W(12)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(20) + 0x2c40u); if (c) { goto L_1e2fa0; } }
    BZ_D(5) = BZ_D(5) & 0x1ull;
    st<uint32_t>(call, (BZ_W(29) + 0x174u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0x178u), BZ_W(6));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(25) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(10) = 0x4f0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xcu);
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x12u);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x150u);
L_1e2f44:;
    BZ_D(11) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(11));
    BZ_D(11) = ldr(call, BZ_W(7), BZ_D(11));
    BZ_D(12) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(12));
    BZ_D(12) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(13));
    BZ_D(4) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(4));
    BZ_D(4) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(4));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(11));
    sdr(call, BZ_W(8), BZ_D(11));
    sdl(call, (BZ_W(8) + 0xfu), BZ_D(12));
    sdr(call, (BZ_W(8) + 0x8u), BZ_D(12));
    sdl(call, (BZ_W(8) + 0x17u), BZ_D(13));
    sdr(call, (BZ_W(8) + 0x10u), BZ_D(13));
    sdl(call, (BZ_W(8) + 0x1fu), BZ_D(4));
    sdr(call, (BZ_W(8) + 0x18u), BZ_D(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x1e2f44u)) return; goto L_1e2f44; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x3088u); goto L_1e3010;
L_1e2fa0:;
    BZ_D(5) = BZ_D(5) & 0x1ull;
    st<uint32_t>(call, (BZ_W(29) + 0x174u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0x178u), BZ_W(6));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(25) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(10) = 0x4f0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xcu);
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x12u);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x150u);
L_1e2fd8:;
    BZ_D(11) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(8), BZ_D(11));
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(8) + 0x10u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(8) + 0x18u), BZ_D(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x1e2fd8u)) return; goto L_1e2fd8; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x3088u);
L_1e3010:;
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(7), BZ_D(6));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(6));
    BZ_D(3) = BZ_D(25) + BZ_D(0);
    BZ_D(2) = BZ_D(4) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(8), BZ_D(6)); if (c) { goto L_1e308c; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x40u);
L_1e3030:;
    BZ_D(6) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(4), BZ_D(6));
    BZ_D(7) = ldl(call, (BZ_W(4) + 0xfu), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(4) + 0x8u), BZ_D(7));
    BZ_D(8) = ldl(call, (BZ_W(4) + 0x17u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(4) + 0x10u), BZ_D(8));
    BZ_D(11) = ldl(call, (BZ_W(4) + 0x1fu), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(4) + 0x18u), BZ_D(11));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(6));
    sdr(call, BZ_W(3), BZ_D(6));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(7));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(7));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(8));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(8));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(11));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(11));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1e3030u)) return; goto L_1e3030; } }
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x30d0u); goto L_1e30c8;
L_1e308c:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x40u);
L_1e3090:;
    BZ_D(12) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(12));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1e3090u)) return; goto L_1e3090; } }
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x30d0u);
L_1e30c8:;
    BZ_D(8) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(8));
    BZ_D(8) = ldr(call, BZ_W(4), BZ_D(8));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(8));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(6) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(3), BZ_D(8)); if (c) { goto L_1e3144; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x40u);
L_1e30e8:;
    BZ_D(3) = ldl(call, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(6), BZ_D(3));
    BZ_D(4) = ldl(call, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = ldr(call, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(7) = ldl(call, (BZ_W(6) + 0x17u), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(6) + 0x10u), BZ_D(7));
    BZ_D(8) = ldl(call, (BZ_W(6) + 0x1fu), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(6) + 0x18u), BZ_D(8));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(3));
    sdr(call, BZ_W(5), BZ_D(3));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(4));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(4));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(7));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(7));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(8));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1e30e8u)) return; goto L_1e30e8; } }
     goto L_1e317c;
L_1e3144:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x40u);
L_1e3148:;
    BZ_D(11) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(11));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1e3148u)) return; goto L_1e3148; } }
L_1e317c:;
    BZ_D(7) = ldl(call, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = ldr(call, BZ_W(6), BZ_D(7));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(7));
    BZ_D(2) = 0xffffffffffff0000ull;
    sdr(call, BZ_W(5), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4au);
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    st<uint32_t>(call, (BZ_W(20) + 0x2e74u), BZ_W(4));
    BZ_D(24) = BZ_D(9) & BZ_D(2);
    BZ_D(3) = 0x6c040000ull;
    BZ_D(5) = bozo::sx32(BZ_W(10) + 0x3118u);
    BZ_D(13) = ldl(call, (BZ_W(5) + 0x7u), BZ_D(13));
    BZ_D(13) = ldr(call, BZ_W(5), BZ_D(13));
    BZ_D(2) = ldl(call, (BZ_W(5) + 0xfu), BZ_D(2));
    BZ_D(2) = ldr(call, (BZ_W(5) + 0x8u), BZ_D(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x10u))));
    sdl(call, (BZ_W(29) + 0x157u), BZ_D(13));
    sdr(call, (BZ_W(29) + 0x150u), BZ_D(13));
    sdl(call, (BZ_W(29) + 0x15fu), BZ_D(2));
    sdr(call, (BZ_W(29) + 0x158u), BZ_D(2));
    st<uint8_t>(call, (BZ_W(29) + 0x160u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(13) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x11u))));
    st<uint8_t>(call, (BZ_W(29) + 0x161u), static_cast<uint8_t>(BZ_W(13)));
    BZ_D(3) = BZ_D(3) | 0x110ull;
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1f8u);
    st<uint32_t>(call, BZ_W(24), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(0));
    BZ_D(8) = 0x10000000ull;
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint32_t>(call, BZ_W(24), BZ_W(7));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x42u);
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(8));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x3f8u);
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(10));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x7f8u);
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    BZ_D(5) = 0x50000ull;
    st<uint32_t>(call, BZ_W(24), BZ_W(11));
    BZ_D(4) = 0x50ab0000ull;
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(0));
    BZ_D(5) = BZ_D(5) | 0x3531ull;
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(12));
    BZ_D(9) = BZ_D(0) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(14));
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    BZ_D(3) = 0x6c040000ull;
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x288ull;
    st<uint32_t>(call, BZ_W(24), BZ_W(0));
    BZ_D(15) = BZ_D(30) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(0));
    BZ_D(30) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(13));
    BZ_D(22) = BZ_D(18) + BZ_D(0);
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    BZ_D(18) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_W(24), BZ_W(9));
    BZ_D(17) = BZ_D(25) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(4));
    BZ_D(6) = 0x6c250000ull;
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(5));
    BZ_D(6) = BZ_D(6) | 0x8ull;
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(0));
    BZ_D(2) = 0x680000ull;
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    BZ_D(19) = 0xffffffffffff0000ull;
    st<uint32_t>(call, BZ_W(24), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(2) + 0x79c0u);
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(8));
    BZ_D(19) = BZ_D(19) | 0xfffcull;
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(16));
    st<uint32_t>(call, BZ_W(24), BZ_W(7));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x170u)));
    st<uint32_t>(call, BZ_W(24), BZ_W(11));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x178u)));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(14));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    st<uint32_t>(call, BZ_W(24), BZ_W(0));
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(13));
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(0));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    st<uint32_t>(call, BZ_W(24), BZ_W(9));
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(0));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    st<uint32_t>(call, BZ_W(24), BZ_W(6));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x4u);
    st<uint32_t>(call, (BZ_W(20) + 0x2e68u), BZ_W(24));
L_1e3320:;
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(11));
    BZ_D(5) = 0x680000ull;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7280u);
    BZ_D(6) = 0x680000ull;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(25));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x7dc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(12) = 0x680000ull;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x79c4u);
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_W(29) + BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(8) = bozo::sx32(BZ_W(30) + BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(23) + BZ_W(11));
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_F(0));
    BZ_D(10) = bozo::sx32(BZ_W(22) + BZ_W(11));
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0xcu)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x4u);
    BZ_D(5) = BZ_D(5) & BZ_D(19);
    BZ_D(6) = BZ_SD(11) < 18ll ? 1u : 0u;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(24), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(7));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(24) + 0x120u), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(8));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(24) + 0x124u), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(9));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(24) + 0x128u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    st<uint32_t>(call, (BZ_W(24) + 0x12cu), BZ_F(1));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(10));
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(5));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e3320u)) return; goto L_1e3320; } }
    BZ_D(1) = 0x45000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x120u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4au);
    st<uint32_t>(call, (BZ_W(24) + 0x8u), BZ_W(2));
    BZ_D(3) = 0x6cde0000ull;
    st<uint32_t>(call, (BZ_W(24) + 0xcu), BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0x2dull;
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffd0e0u);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x174u)));
    st<uint32_t>(call, BZ_W(24), BZ_F(0));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(13) << 2);
    st<uint32_t>(call, (BZ_W(24) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_W(24), BZ_W(0));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x8u);
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
    st<uint32_t>(call, (BZ_W(20) + 0x2e60u), BZ_W(24));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    st<uint32_t>(call, BZ_W(2), BZ_W(24));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x210u); return; }
}
TMB_RESUMES(0x1e2e00, 0x1e2f44u, 0x1e2fa0u, 0x1e2fd8u, 0x1e3010u, 0x1e3030u, 0x1e308cu, 0x1e3090u, 0x1e30c8u, 0x1e30e8u, 0x1e3144u, 0x1e3148u, 0x1e317cu, 0x1e3320u);

// lensFlarePacketBuild__FP13_ParticleTypei
TMB_ROUTINE(0x1e34a0, "lensFlarePacketBuild__FP13_ParticleTypei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e34e4u: goto L_1e34e4;
    case 0x1e3580u: goto L_1e3580;
    case 0x1e358cu: goto L_1e358c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = BZ_D(5) & 0x1ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(28) + 0xffffd0d8u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2e60u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(16) + 0xfffffd10u); if (c) { goto L_1e3580; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1fddb0u, 0x1e34e4u)) return; // viewGetCenter__FiPiT1
L_1e34e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0xffff8000u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = 0x6c000000ull;
    BZ_D(4) = 0x0ull;
    BZ_D(2) = BZ_D(2) | 0x2dull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2338u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 3);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_F(1) = BZ_W(5);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 1);
    BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(7) + 0x7ff4u), BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 4));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(6) = 0x11000000ull;
    BZ_D(2) = 0x14000000ull;
    st<uint32_t>(call, (BZ_W(7) + 0x7ffcu), BZ_W(3));
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(3) = 0x60000000ull;
    BZ_D(2) = 0x6c040000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0x110ull;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x7fe8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x7fecu), BZ_F(1));
    st<uint32_t>(call, BZ_W(18), BZ_W(5)); goto L_1e358c;
L_1e3580:;
    BZ_D(2) = 0x60000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0xfffffd10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(0));
L_1e358c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1e34a0, 0x1e34e4u, 0x1e3580u, 0x1e358cu);

// particleInit__Fv
TMB_ROUTINE(0x1e35a8, "particleInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e35c0u: goto L_1e35c0;
    case 0x1e35c8u: goto L_1e35c8;
    case 0x1e3604u: goto L_1e3604;
    case 0x1e3620u: goto L_1e3620;
    case 0x1e3680u: goto L_1e3680;
    case 0x1e36a0u: goto L_1e36a0;
    case 0x1e36c4u: goto L_1e36c4;
    case 0x1e36d8u: goto L_1e36d8;
    case 0x1e36e0u: goto L_1e36e0;
    case 0x1e36ecu: goto L_1e36ec;
    case 0x1e370cu: goto L_1e370c;
    case 0x1e3738u: goto L_1e3738;
    case 0x1e3758u: goto L_1e3758;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x1e0680u, 0x1e35c0u)) return; // defaultContextInit__Fv
L_1e35c0:;
    BZ_D(16) = 0x740000ull; if (call.callGuest(8, 0x1dfa38u, 0x1e35c8u)) return; // particleInitializeMaximums__Fv
L_1e35c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2f80u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0f0u), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::count_4fb9c8), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::texIndex), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint32_t>(call, BZ_GP(sym::RainHandle), BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(28) + 0xffffd0ccu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0e8u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0d0u), BZ_W(0)); if (call.callGuest(8, 0x1d6aa8u, 0x1e3604u)) return; // ilnkListFill__FP9_ilnklistiPib
L_1e3604:;
    BZ_D(2) = 0x680000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7280u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3f8u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7fu);
L_1e3620:;
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffff8u);
    { const bool c = BZ_SD(9) >= 0;  if (c) { if (call.checkpoint(32, 0x1e3620u)) return; goto L_1e3620; } }
    BZ_D(2) = 0x4c0000ull;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4c00u); // VisualInfo
    BZ_D(3) = 0x4c0000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(11) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffff8970u); // ParticleInfo
    BZ_D(10) = bozo::sx32(BZ_W(3) + 0x5740u); // FieldInfo
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xfeu);
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x800u);
L_1e3680:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x8u)));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(8) + 0x1au))));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 12);
    { const bool c = BZ_D(6) == BZ_D(12); if (c) { ctx->pc = 0x1e369cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e36a0; } }
L_1e36a0:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_D(16) < BZ_D(5) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(4);
    BZ_D(3) = ctx->lo;
    { const bool c = BZ_D(5) != BZ_D(15); st<uint32_t>(call, (BZ_W(8) + 0x28u), BZ_W(3)); if (c) { goto L_1e36c4; } }
    st<uint32_t>(call, (BZ_W(8) + 0x24u), BZ_W(14)); goto L_1e36ec;
L_1e36c4:;
    BZ_D(2) = BZ_D(5) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) << 12); if (c) { goto L_1e36d8; } }
    st<uint32_t>(call, (BZ_W(8) + 0x24u), BZ_W(13)); goto L_1e36ec;
L_1e36d8:;
    { const bool c = BZ_D(6) == BZ_D(12); if (c) { ctx->pc = 0x1e36dcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e36e0; } }
L_1e36e0:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = ctx->lo;
    st<uint32_t>(call, (BZ_W(8) + 0x24u), BZ_W(2));
L_1e36ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x2cu)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(10) + 0x48u), BZ_W(0)); goto L_1e370c; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(10) + 0x48u), BZ_F(0));
L_1e370c:;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x30u);
    BZ_D(2) = BZ_SD(9) < 87ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(10) + 0x50u); if (c) { if (call.checkpoint(32, 0x1e3680u)) return; goto L_1e3680; } }
    BZ_D(2) = 0x740000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x4840u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2060u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1e3738:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x204118u, 0x1e3758u)) return;
L_1e3758:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x70u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1e3738u)) return; goto L_1e3738; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1e35a8, 0x1e35c0u, 0x1e35c8u, 0x1e3604u, 0x1e3620u, 0x1e3680u, 0x1e36a0u, 0x1e36c4u, 0x1e36d8u, 0x1e36e0u, 0x1e36ecu, 0x1e370cu, 0x1e3738u, 0x1e3758u);

// particleInitAfter__Fv
TMB_ROUTINE(0x1e3780, "particleInitAfter__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e37d0u: goto L_1e37d0;
    case 0x1e37d4u: goto L_1e37d4;
    case 0x1e37e8u: goto L_1e37e8;
    case 0x1e3804u: goto L_1e3804;
    case 0x1e3838u: goto L_1e3838;
    case 0x1e387cu: goto L_1e387c;
    case 0x1e3880u: goto L_1e3880;
    case 0x1e3894u: goto L_1e3894;
    case 0x1e38b0u: goto L_1e38b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(5) == BZ_D(7); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1e3804; } }
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = 0x740000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(10) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    { const bool c = BZ_D(2) == BZ_D(7); st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2)); if (c) { goto L_1e37d0; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(7)); goto L_1e37d4;
L_1e37d0:;
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x4u);
L_1e37d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    { const bool c = BZ_D(4) == BZ_D(7); BZ_D(11) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(9)); if (c) { goto L_1e37e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
L_1e37e8:;
    st<uint32_t>(call, BZ_W(10), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(5));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1e3804:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(16) = 0x680000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x7f00u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2e70u), BZ_W(4));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x2e40u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0e8u), BZ_W(2)); if (call.callGuest(8, 0x1e2e00u, 0x1e3838u)) return; // lensFlarePacketInit__FP13_ParticleTypei
L_1e3838:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(5) == BZ_D(7); BZ_D(9) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e38b0; } }
    BZ_D(3) = 0x740000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(10) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    { const bool c = BZ_D(2) == BZ_D(7); st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2)); if (c) { goto L_1e387c; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(7)); goto L_1e3880;
L_1e387c:;
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x4u);
L_1e3880:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    { const bool c = BZ_D(4) == BZ_D(7); BZ_D(11) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(9)); if (c) { goto L_1e3894; } }
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
L_1e3894:;
    st<uint32_t>(call, BZ_W(10), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(5));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1e38b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7f00u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2e70u), BZ_W(3));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x2e40u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0ecu), BZ_W(2));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1e2e00u); return; /* lensFlarePacketInit__FP13_ParticleTypei */
    call.jumpGuest(0x1e38ecu); return; // falls through
}
TMB_RESUMES(0x1e3780, 0x1e37d0u, 0x1e37d4u, 0x1e37e8u, 0x1e3804u, 0x1e3838u, 0x1e387cu, 0x1e3880u, 0x1e3894u, 0x1e38b0u);

// particleSetBurningManPoint__FP8_fvectori
TMB_ROUTINE(0x1e38f0, "particleSetBurningManPoint__FP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e3930u: goto L_1e3930;
    case 0x1e394cu: goto L_1e394c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1e394c; } }
    BZ_D(16) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x77b0u);
    BZ_D(4) = 0x680000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x78a0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1daf88u, 0x1e3930u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e3930:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1daf88u); return; /* mathfCopyVector__FP8_fvectorT0 */
L_1e394c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1e38f0, 0x1e3930u, 0x1e394cu);

// particleEmitFromBurningMan__FP13_ParticleTypeiiffP8_fvectorT5T5
TMB_ROUTINE(0x1e3960, "particleEmitFromBurningMan__FP13_ParticleTypeiiffP8_fvectorT5T5", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e39f0u: goto L_1e39f0;
    case 0x1e3a00u: goto L_1e3a00;
    case 0x1e3a38u: goto L_1e3a38;
    case 0x1e3a3cu: goto L_1e3a3c;
    case 0x1e3a4cu: goto L_1e3a4c;
    case 0x1e3c08u: goto L_1e3c08;
    case 0x1e3c30u: goto L_1e3c30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(22) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_F(22) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2e70u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2e60u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2e64u)));
    BZ_D(19) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(19) << 4);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(8));
    BZ_D(21) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(9));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (c) { goto L_1e3c30; } }
    BZ_F(21) = BZ_W(10);
    BZ_F(21) = bozo::ps2f::fromInt(BZ_F(21));
    BZ_D(30) = bozo::sx32(BZ_W(20) + 0x2940u);
    BZ_D(23) = bozo::sx32(BZ_W(20) + 0x2b40u);
L_1e39f0:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e3a00u)) return; // __muldi3
L_1e3a00:;
    BZ_D(9) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_D(4) >> 9;
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(17) = BZ_D(2) << 32;
    BZ_D(17) = static_cast<uint64_t>(BZ_SD(17) >> 32);
    { const bool c = BZ_D(17) == BZ_D(3); st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(4)); if (c) { goto L_1e3a38; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = BZ_SD(17) < 14ll ? 1u : 0u; if (c) { goto L_1e3a38; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1e3a3c; } }
L_1e3a38:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xcu);
L_1e3a3c:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(19)); if (call.callGuest(8, 0x217ae8u, 0x1e3a4cu)) return; // __muldi3
L_1e3a4c:;
    BZ_D(9) = BZ_D(2) + 0x3039ull;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = BZ_D(9) >> 9;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x78a0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = 0x680000ull;
    BZ_D(6) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x77b0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(2) = 0x7f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(8) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_D(2) = 0x3f800000ull;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_F(3) = ld<uint32_t>(call, BZ_W(8));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_F(0) = BZ_W(3);
    BZ_F(9) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(13), BZ_F(21));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(9));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(19) << 1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(8) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(6), BZ_F(11));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(9), BZ_F(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(22));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(8));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(7), BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(10));
    st<uint32_t>(call, BZ_W(29), BZ_F(9));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(9));
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(9));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_F(6) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(13));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(8), BZ_F(4));
    BZ_F(10) = bozo::fadd(ctx, BZ_F(10), BZ_F(0));
    BZ_F(11) = bozo::fadd(ctx, BZ_F(11), BZ_F(6));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(7));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(8));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(12));
    st<uint32_t>(call, BZ_W(21), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(13));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_F(1));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(18), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x2d98u));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_F(0)); if (call.callGuest(8, 0x217ae8u, 0x1e3c08u)) return; // __muldi3
L_1e3c08:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = BZ_D(2) >> 16;
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(3) = BZ_D(3) & 0xffull;
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2e70u)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e39f0u)) return; goto L_1e39f0; } }
L_1e3c30:;
    BZ_D(3) = 0x680000ull;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x77b0u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xc0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xc4u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(1));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xc8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xc0u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, BZ_W(3), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xc4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xc8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1e3960, 0x1e39f0u, 0x1e3a00u, 0x1e3a38u, 0x1e3a3cu, 0x1e3a4cu, 0x1e3c08u, 0x1e3c30u);

// particleSpawnFrom__FP13_ParticleTypeT0P8_fvectorT2
TMB_ROUTINE(0x1e3cd0, "particleSpawnFrom__FP13_ParticleTypeT0P8_fvectorT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e3d30u: goto L_1e3d30;
    case 0x1e3d70u: goto L_1e3d70;
    case 0x1e3da8u: goto L_1e3da8;
    case 0x1e3dacu: goto L_1e3dac;
    case 0x1e3dd0u: goto L_1e3dd0;
    case 0x1e3de4u: goto L_1e3de4;
    case 0x1e3e10u: goto L_1e3e10;
    case 0x1e3e4cu: goto L_1e3e4c;
    case 0x1e3e80u: goto L_1e3e80;
    case 0x1e3e8cu: goto L_1e3e8c;
    case 0x1e3e9cu: goto L_1e3e9c;
    case 0x1e3ee8u: goto L_1e3ee8;
    case 0x1e3ef8u: goto L_1e3ef8;
    case 0x1e3f90u: goto L_1e3f90;
    case 0x1e3fd8u: goto L_1e3fd8;
    case 0x1e4010u: goto L_1e4010;
    case 0x1e4014u: goto L_1e4014;
    case 0x1e4038u: goto L_1e4038;
    case 0x1e4078u: goto L_1e4078;
    case 0x1e40acu: goto L_1e40ac;
    case 0x1e40d0u: goto L_1e40d0;
    case 0x1e411cu: goto L_1e411c;
    case 0x1e4174u: goto L_1e4174;
    case 0x1e4180u: goto L_1e4180;
    case 0x1e4194u: goto L_1e4194;
    case 0x1e41acu: goto L_1e41ac;
    case 0x1e41c4u: goto L_1e41c4;
    case 0x1e41dcu: goto L_1e41dc;
    case 0x1e41f4u: goto L_1e41f4;
    case 0x1e420cu: goto L_1e420c;
    case 0x1e4234u: goto L_1e4234;
    case 0x1e4238u: goto L_1e4238;
    case 0x1e4240u: goto L_1e4240;
    case 0x1e425cu: goto L_1e425c;
    case 0x1e4260u: goto L_1e4260;
    case 0x1e4264u: goto L_1e4264;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(21));
    { const bool c = BZ_D(23) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20)); if (c) { goto L_1e4260; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2e70u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u)); if (c) { goto L_1e4264; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2daau));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2)); if (call.callGuest(8, 0x1f6b50u, 0x1e3d30u)) return; // timerGetOverloadScale__Fv
L_1e3d30:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2e14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e10u))); goto L_1e3dac; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x2daau)); goto L_1e3d70; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2daau));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2)); goto L_1e3da8;
L_1e3d70:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = BZ_D(4) < BZ_D(3) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(4) = BZ_D(3);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(4));
L_1e3da8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e10u)));
L_1e3dac:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(3) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(5)); if (c) { goto L_1e3dd0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x2e44u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = BZ_D(2) | 0x3ull;
    BZ_D(2) = BZ_D(2) & 0xffull;
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(2));
L_1e3dd0:;
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_1e3de4; } }
    BZ_D(6) = BZ_D(6) & 0xfeull;
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(6));
L_1e3de4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2e70u)));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(5) <= 0; BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e70u))); if (c) { goto L_1e425c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e74u)));
    BZ_D(2) = BZ_SD(21) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(23) + 0x2940u); if (c) { goto L_1e425c; } }
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(30) << 1);
L_1e3e10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(3));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x2dacu));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(4) = ld<uint16_t>(call, BZ_W(2));
    BZ_D(3) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u); goto L_1e4240; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2daeu));
    BZ_D(2) = BZ_D(4) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u); goto L_1e4240; } }
     if (call.callGuest(8, 0x21d228u, 0x1e3e4cu)) return;
L_1e3e4c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = BZ_D(2) & 0x7fffull;
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(21) << 4); if (c) { goto L_1e4238; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e60u)));
    { const bool c = BZ_D(23) != BZ_D(17); BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(20)); if (c) { goto L_1e3f90; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e64u)));
    BZ_D(16) = bozo::sx32(BZ_W(30) << 4);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (call.callGuest(8, 0x1da778u, 0x1e3e80u)) return; // mathfNormalize__FP8_fvectorT0
L_1e3e80:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1e3e8cu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1e3e8c:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e3e9cu)) return; // __muldi3
L_1e3e9c:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(4) = 0x7f0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(5) = 0x3f800000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb840u));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_F(20) = BZ_W(3);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x1e3ee8u)) return; // sinf
L_1e3ee8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2e30u));
    BZ_F(12) = BZ_F(20);
    BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x2138b0u, 0x1e3ef8u)) return; // cosf
L_1e3ef8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2e30u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(21));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(21));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(21));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e64u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(5));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(6));
    st<uint32_t>(call, BZ_W(29), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    ld128(call, BZ_W(3), &BZ_VF(11));
    ld128(call, BZ_W(29), &BZ_VF(12));
    bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(2), &BZ_VF(13));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = 0x40000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2e60u))); goto L_1e3fd8; } }
    ld128(call, BZ_W(3), &BZ_VF(11));
    ld128(call, BZ_W(29), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(3), &BZ_VF(13));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2e60u))); goto L_1e3fd8;
L_1e3f90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2e64u)));
    BZ_D(16) = bozo::sx32(BZ_W(30) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2de0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    ld128(call, BZ_W(2), &BZ_VF(11));
    ld128(call, BZ_W(3), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(4), &BZ_VF(13));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e64u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2de0u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(20));
    ld128(call, BZ_W(4), &BZ_VF(11));
    ld128(call, BZ_W(3), &BZ_VF(12));
    bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(2), &BZ_VF(13));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2e60u)));
L_1e3fd8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(18), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(21) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x2940u);
    BZ_D(2) = 0x20000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (c) { goto L_1e4010; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(5) = ld<uint16_t>(call, BZ_W(2)); goto L_1e4014;
L_1e4010:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_1e4014:;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(6));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2b40u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(21));
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(0)); if (call.callGuest(8, 0x217ae8u, 0x1e4038u)) return; // __muldi3
L_1e4038:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(3) = BZ_D(2) >> 16;
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) & 0xffull;
    BZ_D(3) = BZ_D(6) & BZ_D(3);
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e40u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff9u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0x2d9cu)); goto L_1e40ac; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e4078u)) return; // __muldi3
L_1e4078:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(4) = 0x7f0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(5) = 0x3f800000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_F(0) = BZ_W(3);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_F(0)); goto L_1e411c;
L_1e40ac:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x2d98u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_F(20)); goto L_1e411c; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e40d0u)) return; // __muldi3
L_1e40d0:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(4) = 0x7f0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(2) >> 9;
    BZ_D(5) = 0x3f800000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_F(1));
L_1e411c:;
    { const bool c = BZ_D(21) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(22)); goto L_1e4180; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff9u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(19), BZ_F(1));
    st<uint32_t>(call, BZ_W(22), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(22) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_F(1)); if (c) { goto L_1e4174; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2e2au))));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2e24u));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_F(0)); goto L_1e4234;
L_1e4174:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0xcu));
    st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_F(0)); goto L_1e4234;
L_1e4180:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(18));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(22), BZ_F(1)); goto L_1e4194; } }
L_1e4194:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(22) + 0x4u), BZ_F(1)); goto L_1e41ac; } }
L_1e41ac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_F(1)); goto L_1e41c4; } }
L_1e41c4:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(18));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(19), BZ_F(1)); goto L_1e41dc; } }
L_1e41dc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(1)); goto L_1e41f4; } }
L_1e41f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(1)); goto L_1e420c; } }
L_1e420c:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff9u);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_1e4238; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_F(1)); goto L_1e4234; } }
L_1e4234:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_1e4238:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2e70u)));
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u);
L_1e4240:;
    BZ_D(2) = BZ_SD(30) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x2e70u), BZ_W(21)); goto L_1e4260; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e74u)));
    BZ_D(2) = BZ_SD(21) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(30) << 1); if (c) { if (call.checkpoint(32, 0x1e3e10u)) return; goto L_1e3e10; } }
L_1e425c:;
    st<uint32_t>(call, (BZ_W(17) + 0x2e70u), BZ_W(21));
L_1e4260:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
L_1e4264:;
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
TMB_RESUMES(0x1e3cd0, 0x1e3d30u, 0x1e3d70u, 0x1e3da8u, 0x1e3dacu, 0x1e3dd0u, 0x1e3de4u, 0x1e3e10u, 0x1e3e4cu, 0x1e3e80u, 0x1e3e8cu, 0x1e3e9cu, 0x1e3ee8u, 0x1e3ef8u, 0x1e3f90u, 0x1e3fd8u, 0x1e4010u, 0x1e4014u, 0x1e4038u, 0x1e4078u, 0x1e40acu, 0x1e40d0u, 0x1e411cu, 0x1e4174u, 0x1e4180u, 0x1e4194u, 0x1e41acu, 0x1e41c4u, 0x1e41dcu, 0x1e41f4u, 0x1e420cu, 0x1e4234u, 0x1e4238u, 0x1e4240u, 0x1e425cu, 0x1e4260u, 0x1e4264u);

// utilUpdateEmitterMatrices__FP11EmitterTypeP8_fvectorT1
TMB_ROUTINE(0x1e4298, "utilUpdateEmitterMatrices__FP11EmitterTypeP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e42d8u: goto L_1e42d8;
    case 0x1e42f4u: goto L_1e42f4;
    case 0x1e4304u: goto L_1e4304;
    case 0x1e430cu: goto L_1e430c;
    case 0x1e431cu: goto L_1e431c;
    case 0x1e432cu: goto L_1e432c;
    case 0x1e433cu: goto L_1e433c;
    case 0x1e434cu: goto L_1e434c;
    case 0x1e435cu: goto L_1e435c;
    case 0x1e4364u: goto L_1e4364;
    case 0x1e4378u: goto L_1e4378;
    case 0x1e4384u: goto L_1e4384;
    case 0x1e438cu: goto L_1e438c;
    case 0x1e4394u: goto L_1e4394;
    case 0x1e43a4u: goto L_1e43a4;
    case 0x1e43b4u: goto L_1e43b4;
    case 0x1e43b8u: goto L_1e43b8;
    case 0x1e43c8u: goto L_1e43c8;
    case 0x1e43d0u: goto L_1e43d0;
    case 0x1e43dcu: goto L_1e43dc;
    case 0x1e43e0u: goto L_1e43e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(19) = BZ_D(6) + BZ_D(0); if (c) { goto L_1e4364; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf0u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1e42d8u)) return;
L_1e42d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1e430c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf4u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd4u))); if (call.callGuest(8, 0x1da318u, 0x1e42f4u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1e42f4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd0u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e4304u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e4304:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu))); goto L_1e43b8;
L_1e430c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1e431cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1e431c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1da3a0u, 0x1e432cu)) return; // mathfMulMatrixTP__FPA3_fT0T0
L_1e432c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd0u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e433cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e433c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd8u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e434cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e434c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1e435cu)) return;
L_1e435c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu))); goto L_1e43b8;
L_1e4364:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf4u))); if (c) { goto L_1e438c; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1daff8u, 0x1e4378u)) return; // mathfCopyMatrix__FPA3_fT0
L_1e4378:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf0u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e4384u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e4384:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu))); goto L_1e43b8;
L_1e438c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1da3a0u, 0x1e4394u)) return; // mathfMulMatrixTP__FPA3_fT0T0
L_1e4394:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf0u))); if (call.callGuest(8, 0x1daf28u, 0x1e43a4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e43a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1e43b4u)) return;
L_1e43b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
L_1e43b8:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(20) + BZ_D(0); if (c) { goto L_1e43d0; } }
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1e43c8u)) return;
L_1e43c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1e43e0;
L_1e43d0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e43dcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1e43dc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1e43e0:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1e4298, 0x1e42d8u, 0x1e42f4u, 0x1e4304u, 0x1e430cu, 0x1e431cu, 0x1e432cu, 0x1e433cu, 0x1e434cu, 0x1e435cu, 0x1e4364u, 0x1e4378u, 0x1e4384u, 0x1e438cu, 0x1e4394u, 0x1e43a4u, 0x1e43b4u, 0x1e43b8u, 0x1e43c8u, 0x1e43d0u, 0x1e43dcu, 0x1e43e0u);

// particleEmit__FP13_ParticleTypeP8_fvectorT1
TMB_ROUTINE(0x1e4400, "particleEmit__FP13_ParticleTypeP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e4450u: goto L_1e4450;
    case 0x1e4490u: goto L_1e4490;
    case 0x1e44a0u: goto L_1e44a0;
    case 0x1e44bcu: goto L_1e44bc;
    case 0x1e44d4u: goto L_1e44d4;
    case 0x1e44e4u: goto L_1e44e4;
    case 0x1e44ecu: goto L_1e44ec;
    case 0x1e4510u: goto L_1e4510;
    case 0x1e4560u: goto L_1e4560;
    case 0x1e4568u: goto L_1e4568;
    case 0x1e45c0u: goto L_1e45c0;
    case 0x1e4620u: goto L_1e4620;
    case 0x1e4628u: goto L_1e4628;
    case 0x1e4658u: goto L_1e4658;
    case 0x1e4668u: goto L_1e4668;
    case 0x1e467cu: goto L_1e467c;
    case 0x1e4698u: goto L_1e4698;
    case 0x1e46b8u: goto L_1e46b8;
    case 0x1e46c8u: goto L_1e46c8;
    case 0x1e4708u: goto L_1e4708;
    case 0x1e4714u: goto L_1e4714;
    case 0x1e4748u: goto L_1e4748;
    case 0x1e4794u: goto L_1e4794;
    case 0x1e4798u: goto L_1e4798;
    case 0x1e47c0u: goto L_1e47c0;
    case 0x1e480cu: goto L_1e480c;
    case 0x1e4818u: goto L_1e4818;
    case 0x1e48d4u: goto L_1e48d4;
    case 0x1e4908u: goto L_1e4908;
    case 0x1e4930u: goto L_1e4930;
    case 0x1e4980u: goto L_1e4980;
    case 0x1e4984u: goto L_1e4984;
    case 0x1e49ccu: goto L_1e49cc;
    case 0x1e4a08u: goto L_1e4a08;
    case 0x1e4a1cu: goto L_1e4a1c;
    case 0x1e4a34u: goto L_1e4a34;
    case 0x1e4a4cu: goto L_1e4a4c;
    case 0x1e4a64u: goto L_1e4a64;
    case 0x1e4a7cu: goto L_1e4a7c;
    case 0x1e4a94u: goto L_1e4a94;
    case 0x1e4a98u: goto L_1e4a98;
    case 0x1e4ac8u: goto L_1e4ac8;
    case 0x1e4b30u: goto L_1e4b30;
    case 0x1e4b38u: goto L_1e4b38;
    case 0x1e4b3cu: goto L_1e4b3c;
    case 0x1e4b48u: goto L_1e4b48;
    case 0x1e4b58u: goto L_1e4b58;
    case 0x1e4b98u: goto L_1e4b98;
    case 0x1e4b9cu: goto L_1e4b9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20)); if (call.callGuest(8, 0x1f6a50u, 0x1e4450u)) return; // timerGetFieldsLastFrame__Fv
L_1e4450:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x4ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x2d70u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(20) = bozo::sx32(BZ_W(18) + 0x2ce0u); if (c) { goto L_1e4490; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x2d76u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 16);
    { const bool c = BZ_SD(3) >= 0; st<uint16_t>(call, (BZ_W(18) + 0x2d76u), static_cast<uint16_t>(BZ_W(2))); if (c) { goto L_1e4490; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2d70u), BZ_W(0)); goto L_1e4b9c;
L_1e4490:;
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x2c90u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e44a0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e44a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) & 0x60ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1e44d4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2de0u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e4298u, 0x1e44bcu)) return; // utilUpdateEmitterMatrices__FP11EmitterTypeP8_fvectorT1
L_1e44bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2d70u)));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffdfull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(18) + 0x2d70u), BZ_W(3)); goto L_1e44ec;
L_1e44d4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2de0u)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = 0x4c0000ull; if (c) { goto L_1e44e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x7280u);
L_1e44e4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e44ecu)) return; // mathfCopyVector__FP8_fvectorT0
L_1e44ec:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x2d74u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint16_t>(call, (BZ_W(18) + 0x2d74u), static_cast<uint16_t>(BZ_W(0))); goto L_1e4b9c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e40u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1e45c0; } }
     if (call.callGuest(8, 0x1f6b50u, 0x1e4510u)) return; // timerGetOverloadScale__Fv
L_1e4510:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2e14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e4568; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1e4560; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e4568; } }
L_1e4560:;
    BZ_D(1) = 0x3e000000ull;
    BZ_F(20) = BZ_W(1);
L_1e4568:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2d88u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2db8u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e70u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e74u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(4);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2db8u), BZ_F(1));
L_1e45c0:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { st<uint16_t>(call, (BZ_W(18) + 0x2d74u), static_cast<uint16_t>(BZ_W(0))); goto L_1e4b9c; } }
    BZ_F(1) = BZ_W(5);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e70u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2d70u)));
    BZ_F(20) = BZ_F(0);
    BZ_F(23) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0x2e70u), BZ_W(2));
    BZ_D(3) = BZ_D(3) & 0x8000ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(24) = BZ_F(23); if (c) { goto L_1e4628; } }
    BZ_F(12) = BZ_F(23);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(23) + BZ_D(0);
    BZ_D(9) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e3960u, 0x1e4620u)) return; // particleEmitFromBurningMan__FP13_ParticleTypeiiffP8_fvectorT5T5
L_1e4620:;
    st<uint16_t>(call, (BZ_W(18) + 0x2d74u), static_cast<uint16_t>(BZ_W(0))); goto L_1e4b9c;
L_1e4628:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(2) = BZ_D(3) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x8ull; if (c) { goto L_1e4658; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x2e44u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = BZ_D(2) | 0x3ull;
    BZ_D(2) = BZ_D(2) & 0xffull;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(2) = BZ_D(3) & 0x8ull;
L_1e4658:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1e4668; } }
    BZ_D(3) = BZ_D(3) & 0xfeull;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
L_1e4668:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x1e467cu)) return;
L_1e467c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2d70u)));
    BZ_D(3) = BZ_D(3) & 0x40ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_1e4698; } }
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e4698u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e4698:;
    BZ_F(12) = BZ_W(16);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(20), BZ_F(12)); if (call.callGuest(8, 0x1daf60u, 0x1e46b8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e46b8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e46c8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e46c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e60u)));
    BZ_D(3) = bozo::sx32(BZ_W(22) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e64u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e70u)));
    BZ_D(19) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = BZ_SD(22) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (c) { goto L_1e4b98; } }
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x2ca0u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x2940u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x2b40u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(3));
L_1e4708:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x2da0u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1df890u, 0x1e4714u)) return; // utilGenerateRandomNormalizedVector__FP8_fvectorf
L_1e4714:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d8cu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(18) + 0x2d7cu));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0x2d78u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (c) { goto L_1e4794; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e4748u)) return; // __muldi3
L_1e4748:;
    BZ_D(17) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(17) >> 9;
    BZ_D(4) = 0x3f800000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(17));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(22) = bozo::fadd(ctx, BZ_F(1), BZ_F(20)); goto L_1e4798;
L_1e4794:;
    BZ_F(22) = BZ_F(20);
L_1e4798:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(18) + 0x2d94u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0x2d90u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { goto L_1e480c; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e47c0u)) return; // __muldi3
L_1e47c0:;
    BZ_D(17) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(17) >> 9;
    BZ_D(4) = 0x3f800000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(17));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_1e480c:;
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1e4818u)) return;
L_1e4818:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(22));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e40u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff9u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(20), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(22));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2ce0u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(19), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2ce4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2ce8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(1)); if (c) { goto L_1e4908; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e48d4u)) return; // __muldi3
L_1e48d4:;
    BZ_D(17) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(17) >> 9;
    BZ_D(4) = 0x3f800000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(17));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_F(0) = BZ_W(2);
    st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_F(0)); goto L_1e4984;
L_1e4908:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(18) + 0x2d9cu));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0x2d98u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_F(20)); goto L_1e4980; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e4930u)) return; // __muldi3
L_1e4930:;
    BZ_D(17) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(17) >> 9;
    BZ_D(4) = 0x3f800000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(21), BZ_F(20));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(17));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_F(1)); goto L_1e4984;
L_1e4980:;
    BZ_D(17) = ld<uint64_t>(call, BZ_GP(sym::seed));
L_1e4984:;
    { const bool c = BZ_D(22) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(23)); goto L_1e4a08; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    st<uint32_t>(call, BZ_W(21), BZ_F(0));
    st<uint32_t>(call, BZ_W(23), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(23) + 0x8u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2d98u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2d9cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = BZ_F(0); if (c) { goto L_1e49cc; } }
    BZ_F(1) = BZ_F(2);
L_1e49cc:;
    st<uint32_t>(call, (BZ_W(21) + 0xcu), BZ_F(1));
    BZ_F(0) = BZ_W(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2e24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(0)); goto L_1e4a98; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x2e2au))));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0xcu), BZ_F(0)); goto L_1e4a94;
L_1e4a08:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(23), BZ_F(1)); goto L_1e4a1c; } }
L_1e4a1c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(23) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_F(1)); goto L_1e4a34; } }
L_1e4a34:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(23) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(23) + 0x8u), BZ_F(1)); goto L_1e4a4c; } }
L_1e4a4c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(21));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(21), BZ_F(1)); goto L_1e4a64; } }
L_1e4a64:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_F(1)); goto L_1e4a7c; } }
L_1e4a7c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_F(1)); goto L_1e4a94; } }
L_1e4a94:;
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_W(0));
L_1e4a98:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0x2da4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1e4b38; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { goto L_1e4b3c; } }
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x1e4ac8u)) return; // __muldi3
L_1e4ac8:;
    BZ_D(17) = BZ_D(2) + 0x3039ull;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x2e2au))));
    BZ_D(2) = 0x7f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(17) >> 9;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_F(1) = BZ_W(4);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = 0x3f800000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = BZ_W(3);
    BZ_D(16) = bozo::sx32(BZ_W(22) << 1);
    BZ_D(16) = bozo::sx32(BZ_W(6) + BZ_W(16));
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(17));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(12) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_F(1)); if (call.callGuest(8, 0x219a38u, 0x1e4b30u)) return; // fptoui
L_1e4b30:;
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(2))); goto L_1e4b48;
L_1e4b38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_1e4b3c:;
    BZ_D(2) = bozo::sx32(BZ_W(22) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(0)));
L_1e4b48:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x1e4b58u)) return; // __muldi3
L_1e4b58:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(3) = BZ_D(2) >> 16;
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(3) = BZ_D(3) & 0xffull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e70u)));
    BZ_D(2) = BZ_SD(22) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(23) = bozo::fadd(ctx, BZ_F(23), BZ_F(24)); if (c) { if (call.checkpoint(32, 0x1e4708u)) return; goto L_1e4708; } }
L_1e4b98:;
    st<uint16_t>(call, (BZ_W(18) + 0x2d74u), static_cast<uint16_t>(BZ_W(0)));
L_1e4b9c:;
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
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x1e4400, 0x1e4450u, 0x1e4490u, 0x1e44a0u, 0x1e44bcu, 0x1e44d4u, 0x1e44e4u, 0x1e44ecu, 0x1e4510u, 0x1e4560u, 0x1e4568u, 0x1e45c0u, 0x1e4620u, 0x1e4628u, 0x1e4658u, 0x1e4668u, 0x1e467cu, 0x1e4698u, 0x1e46b8u, 0x1e46c8u, 0x1e4708u, 0x1e4714u, 0x1e4748u, 0x1e4794u, 0x1e4798u, 0x1e47c0u, 0x1e480cu, 0x1e4818u, 0x1e48d4u, 0x1e4908u, 0x1e4930u, 0x1e4980u, 0x1e4984u, 0x1e49ccu, 0x1e4a08u, 0x1e4a1cu, 0x1e4a34u, 0x1e4a4cu, 0x1e4a64u, 0x1e4a7cu, 0x1e4a94u, 0x1e4a98u, 0x1e4ac8u, 0x1e4b30u, 0x1e4b38u, 0x1e4b3cu, 0x1e4b48u, 0x1e4b58u, 0x1e4b98u, 0x1e4b9cu);

// utilScaleFlame__FP13_ParticleTypef
TMB_ROUTINE(0x1e4be0, "utilScaleFlame__FP13_ParticleTypef", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e4cacu: goto L_1e4cac;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb844u));
    BZ_D(2) = 0x4c0000ull;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb848u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x73b0u); // EmitterInfo
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x548u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb84cu));
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb850u));
    BZ_D(4) = 0x4c0000ull;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(7) + 0x2e2au))));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(12), BZ_F(2));
    BZ_D(1) = 0x43800000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb854u));
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x56f0u); // smokeWind
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb858u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_D(5) = 0x4c0000ull;
    BZ_F(3) = BZ_W(3);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    st<uint32_t>(call, (BZ_W(7) + 0x2d78u), BZ_F(1));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x558u));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(7) + 0x2d88u), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x568u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(7) + 0x2d98u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x560u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(7) + 0x2d90u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x564u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(7) + 0x2d94u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x56f0u)); // smokeWind
    st<uint32_t>(call, (BZ_W(7) + 0x2dd0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    st<uint32_t>(call, (BZ_W(7) + 0x2dd4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x5de8u)); // FieldInfo+0x6a8
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(7) + 0x2dd8u), BZ_F(0)); if (c) { goto L_1e4cac; } }
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(6), BZ_F(3));
    st<uint32_t>(call, (BZ_W(7) + 0x2d88u), BZ_F(0));
L_1e4cac:;
    { return; }
}
TMB_RESUMES(0x1e4be0, 0x1e4cacu);

// emitterMove__FP13_ParticleType
TMB_ROUTINE(0x1e4cb8, "emitterMove__FP13_ParticleType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e4cf4u: goto L_1e4cf4;
    case 0x1e4d34u: goto L_1e4d34;
    case 0x1e4d38u: goto L_1e4d38;
    case 0x1e4d44u: goto L_1e4d44;
    case 0x1e4d4cu: goto L_1e4d4c;
    case 0x1e4d80u: goto L_1e4d80;
    case 0x1e4d84u: goto L_1e4d84;
    case 0x1e4e08u: goto L_1e4e08;
    case 0x1e4e24u: goto L_1e4e24;
    case 0x1e4e58u: goto L_1e4e58;
    case 0x1e4e68u: goto L_1e4e68;
    case 0x1e4eccu: goto L_1e4ecc;
    case 0x1e4ee8u: goto L_1e4ee8;
    case 0x1e4ef8u: goto L_1e4ef8;
    case 0x1e4f08u: goto L_1e4f08;
    case 0x1e4f10u: goto L_1e4f10;
    case 0x1e4f14u: goto L_1e4f14;
    case 0x1e4f28u: goto L_1e4f28;
    case 0x1e4f30u: goto L_1e4f30;
    case 0x1e4f38u: goto L_1e4f38;
    case 0x1e4f3cu: goto L_1e4f3c;
    case 0x1e4f48u: goto L_1e4f48;
    case 0x1e4f84u: goto L_1e4f84;
    case 0x1e4facu: goto L_1e4fac;
    case 0x1e4fccu: goto L_1e4fcc;
    case 0x1e5044u: goto L_1e5044;
    case 0x1e5048u: goto L_1e5048;
    case 0x1e505cu: goto L_1e505c;
    case 0x1e5080u: goto L_1e5080;
    case 0x1e5094u: goto L_1e5094;
    case 0x1e50a8u: goto L_1e50a8;
    case 0x1e50bcu: goto L_1e50bc;
    case 0x1e50d0u: goto L_1e50d0;
    case 0x1e50e0u: goto L_1e50e0;
    case 0x1e50fcu: goto L_1e50fc;
    case 0x1e5110u: goto L_1e5110;
    case 0x1e5138u: goto L_1e5138;
    case 0x1e513cu: goto L_1e513c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x2c90u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0xe4u))));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1e513c; } }
     if (call.callGuest(8, 0x1f6a50u, 0x1e4cf4u)) return; // timerGetFieldsLastFrame__Fv
L_1e4cf4:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x12cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1e4d4c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2db0u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2de8u)); goto L_1e4d38; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e4d34u)) return; // sqrtf
L_1e4d34:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2de8u));
L_1e4d38:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x1e4be0u, 0x1e4d44u)) return; // utilScaleFlame__FP13_ParticleTypef
L_1e4d44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e78u))); goto L_1e4e24;
L_1e4d4c:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e78u))); goto L_1e4e24; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2db0u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2de8u)); goto L_1e4d84; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e4d80u)) return; // sqrtf
L_1e4d80:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2de8u));
L_1e4d84:;
    BZ_D(3) = 0x4c0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb85cu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x73b0u); // EmitterInfo
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb860u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x808u));
    BZ_D(7) = 0x4c0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb864u));
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x56f0u); // smokeWind
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb868u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_D(8) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x2dd0u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e78u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x2de0u), BZ_W(2));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(4));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2cf0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2d80u)));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0xe8u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x818u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0xf8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x56f0u)); // smokeWind
    st<uint32_t>(call, (BZ_W(16) + 0x2dd0u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(9) + 0x4u));
    st<uint32_t>(call, (BZ_W(16) + 0x2dd4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x6158u)); // FieldInfo+0xa18
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2dd8u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x1e4e08u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e4e08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e78u)));
L_1e4e24:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1e4e58; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2d76u))));
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1e513c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xe0u)));
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) | 0xfeffull;
    st<uint16_t>(call, (BZ_W(18) + 0xe6u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(2) | 0x4ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(18) + 0xe0u), BZ_W(2)); goto L_1e513c;
L_1e4e58:;
    { const bool c = BZ_SD(19) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e4f48; } }
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x70u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xe0u)));
L_1e4e68:;
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(3) & 0x800ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x400ull; if (c) { goto L_1e4ee8; } }
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(18) + 0x70u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(18) + 0x74u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(6), BZ_F(6));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(18) + 0x78u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(7), BZ_F(7));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb86cu));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(5), BZ_F(5));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x3f600000ull;
    BZ_F(8) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(3), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(8)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x7cu), BZ_F(0)); if (c) { goto L_1e4ecc; } }
    BZ_F(2) = BZ_F(8);
L_1e4ecc:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(7), BZ_F(2));
    st<uint32_t>(call, (BZ_W(18) + 0x78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x74u), BZ_F(2));
    BZ_D(2) = BZ_D(3) & 0x400ull;
L_1e4ee8:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1e4f14; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x78u)); if (call.callGuest(8, 0x219b38u, 0x1e4ef8u)) return; // fptodp
L_1e4ef8:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x3130u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x1e4f08u)) return; // dpadd
L_1e4f08:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1e4f10u)) return; // dptofp
L_1e4f10:;
    st<uint32_t>(call, (BZ_W(18) + 0x78u), BZ_F(0));
L_1e4f14:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1e4f30; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e4f28u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e4f28:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1e4f3c;
L_1e4f30:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e4f38u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e4f38:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1e4f3c:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xe0u))); if (call.checkpoint(32, 0x1e4e68u)) return; goto L_1e4e68; } }
L_1e4f48:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xe0u)));
    BZ_D(2) = BZ_D(4) & 0x400ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(3) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_1e4f84; } }
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x60u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x64u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(5));
    st<uint32_t>(call, (BZ_W(18) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x64u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(2));
L_1e4f84:;
    BZ_D(2) = BZ_D(4) & 0x3000ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1e5138; } }
    BZ_D(6) = 0x4c0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x72b0u); // FireOffset
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x60u); if (call.callGuest(8, 0x1daf28u, 0x1e4facu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e4fac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x1e4fccu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1e4fcc:;
    BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_1e5138; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xe0u)));
    BZ_D(2) = BZ_D(4) & 0x3000ull;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = BZ_D(4) & 0x3000ull; if (c) { goto L_1e5044; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x70u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x74u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x78u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb870u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3000u); if (c) { goto L_1e5048; } }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xdfffull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(18) + 0xe0u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(4) & 0x3000ull;
L_1e5044:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3000u);
L_1e5048:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(4) & 0x2000ull; if (c) { goto L_1e505c; } }
    st<uint32_t>(call, (BZ_W(18) + 0xe0u), BZ_W(0));
    st<uint16_t>(call, (BZ_W(18) + 0xe6u), static_cast<uint16_t>(BZ_W(0))); goto L_1e5138;
L_1e505c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (c) { goto L_1e5110; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb874u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1e50fc; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1e5080u)) return; // mathfDotProduct__FP8_fvectorT0
L_1e5080:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e5094u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e5094:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e50a8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e50a8:;
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e50bcu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e50bc:;
    BZ_D(1) = 0x3f400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e50d0u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e50d0:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e50e0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e50e0:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(1)); goto L_1e5138;
L_1e50fc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    st<uint32_t>(call, (BZ_W(18) + 0xe0u), BZ_W(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0)); goto L_1e5138;
L_1e5110:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xebffull;
    st<uint32_t>(call, (BZ_W(18) + 0x78u), BZ_W(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(18) + 0xe0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x74u), BZ_W(0));
L_1e5138:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1e513c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1e4cb8, 0x1e4cf4u, 0x1e4d34u, 0x1e4d38u, 0x1e4d44u, 0x1e4d4cu, 0x1e4d80u, 0x1e4d84u, 0x1e4e08u, 0x1e4e24u, 0x1e4e58u, 0x1e4e68u, 0x1e4eccu, 0x1e4ee8u, 0x1e4ef8u, 0x1e4f08u, 0x1e4f10u, 0x1e4f14u, 0x1e4f28u, 0x1e4f30u, 0x1e4f38u, 0x1e4f3cu, 0x1e4f48u, 0x1e4f84u, 0x1e4facu, 0x1e4fccu, 0x1e5044u, 0x1e5048u, 0x1e505cu, 0x1e5080u, 0x1e5094u, 0x1e50a8u, 0x1e50bcu, 0x1e50d0u, 0x1e50e0u, 0x1e50fcu, 0x1e5110u, 0x1e5138u, 0x1e513cu);

TMB_WAITS(0x1e4cb8);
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2f80u);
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
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x2f80u);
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(3));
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
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x2f80u);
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(3));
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
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2));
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
// particleInitFx__Fif
TMB_ROUTINE(0x1e5ce8, "particleInitFx__Fif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e5d3cu: goto L_1e5d3c;
    case 0x1e5d54u: goto L_1e5d54;
    case 0x1e5d5cu: goto L_1e5d5c;
    case 0x1e5d60u: goto L_1e5d60;
    case 0x1e5da0u: goto L_1e5da0;
    case 0x1e5da4u: goto L_1e5da4;
    case 0x1e5dbcu: goto L_1e5dbc;
    case 0x1e5e9cu: goto L_1e5e9c;
    case 0x1e5fb4u: goto L_1e5fb4;
    case 0x1e5fd0u: goto L_1e5fd0;
    case 0x1e6010u: goto L_1e6010;
    case 0x1e6014u: goto L_1e6014;
    case 0x1e606cu: goto L_1e606c;
    case 0x1e6070u: goto L_1e6070;
    case 0x1e6090u: goto L_1e6090;
    case 0x1e6094u: goto L_1e6094;
    case 0x1e60dcu: goto L_1e60dc;
    case 0x1e60ecu: goto L_1e60ec;
    case 0x1e61bcu: goto L_1e61bc;
    case 0x1e61d8u: goto L_1e61d8;
    case 0x1e61e0u: goto L_1e61e0;
    case 0x1e6200u: goto L_1e6200;
    case 0x1e621cu: goto L_1e621c;
    case 0x1e6224u: goto L_1e6224;
    case 0x1e622cu: goto L_1e622c;
    case 0x1e6244u: goto L_1e6244;
    case 0x1e6274u: goto L_1e6274;
    case 0x1e62a8u: goto L_1e62a8;
    case 0x1e6350u: goto L_1e6350;
    case 0x1e6360u: goto L_1e6360;
    case 0x1e63a0u: goto L_1e63a0;
    case 0x1e63bcu: goto L_1e63bc;
    case 0x1e63dcu: goto L_1e63dc;
    case 0x1e63f8u: goto L_1e63f8;
    case 0x1e6418u: goto L_1e6418;
    case 0x1e6430u: goto L_1e6430;
    case 0x1e6438u: goto L_1e6438;
    case 0x1e6440u: goto L_1e6440;
    case 0x1e6458u: goto L_1e6458;
    case 0x1e6478u: goto L_1e6478;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = 0x4d0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0xffff8970u); // ParticleInfo
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & 0x10ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(22) = BZ_F(12); if (c) { goto L_1e5d5c; } }
     if (call.callGuest(8, 0x1f6b50u, 0x1e5d3cu)) return; // timerGetOverloadScale__Fv
L_1e5d3c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu))); if (c) { goto L_1e5d60; } }
L_1e5d54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e6478;
L_1e5d5c:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
L_1e5d60:;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(17) == BZ_D(9); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { if (call.checkpoint(32, 0x1e5d54u)) return; goto L_1e5d54; } }
    BZ_D(3) = 0x740000ull;
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(4));
    BZ_D(10) = bozo::sx32(BZ_W(3) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x8u);
    BZ_D(12) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    { const bool c = BZ_D(2) == BZ_D(9); st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2)); if (c) { goto L_1e5da0; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(11) = bozo::sx32(BZ_W(10) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(11));
    st<uint32_t>(call, BZ_W(2), BZ_W(9)); goto L_1e5da4;
L_1e5da0:;
    BZ_D(11) = bozo::sx32(BZ_W(10) + 0x4u);
L_1e5da4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    { const bool c = BZ_D(2) == BZ_D(9); BZ_D(8) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e5dbc; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(11));
    st<uint32_t>(call, BZ_W(2), BZ_W(17));
L_1e5dbc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(2) = 0x680000ull;
    st<uint32_t>(call, BZ_W(12), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(6) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(18), BZ_W(6));
    BZ_D(8) = bozo::sx32(BZ_W(7) + BZ_W(11));
    st<uint32_t>(call, BZ_W(8), BZ_W(9));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(10));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x73b0u); // EmitterInfo
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5740u); // FieldInfo
    BZ_D(3) = bozo::sx32(BZ_W(18) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2dc0u);
    BZ_D(7) = bozo::sx32(BZ_W(18) << 5);
    BZ_D(8) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(8));
    BZ_D(8) = ldr(call, BZ_W(3), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(3) + 0x17u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(3) + 0x10u), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(3) + 0x1fu), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(3) + 0x18u), BZ_D(11));
    sdl(call, (BZ_W(16) + 0x2d77u), BZ_D(8));
    sdr(call, (BZ_W(16) + 0x2d70u), BZ_D(8));
    sdl(call, (BZ_W(16) + 0x2d7fu), BZ_D(9));
    sdr(call, (BZ_W(16) + 0x2d78u), BZ_D(9));
    sdl(call, (BZ_W(16) + 0x2d87u), BZ_D(10));
    sdr(call, (BZ_W(16) + 0x2d80u), BZ_D(10));
    sdl(call, (BZ_W(16) + 0x2d8fu), BZ_D(11));
    sdr(call, (BZ_W(16) + 0x2d88u), BZ_D(11));
    BZ_D(8) = ldl(call, (BZ_W(3) + 0x27u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(3) + 0x20u), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(3) + 0x2fu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(3) + 0x28u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(3) + 0x37u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(3) + 0x30u), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(3) + 0x3fu), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(3) + 0x38u), BZ_D(11));
    sdl(call, (BZ_W(16) + 0x2d97u), BZ_D(8));
    sdr(call, (BZ_W(16) + 0x2d90u), BZ_D(8));
    sdl(call, (BZ_W(16) + 0x2d9fu), BZ_D(9));
    sdr(call, (BZ_W(16) + 0x2d98u), BZ_D(9));
    sdl(call, (BZ_W(16) + 0x2da7u), BZ_D(10));
    sdr(call, (BZ_W(16) + 0x2da0u), BZ_D(10));
    sdl(call, (BZ_W(16) + 0x2dafu), BZ_D(11));
    sdr(call, (BZ_W(16) + 0x2da8u), BZ_D(11));
L_1e5e9c:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(2));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(9));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x1e5e9cu)) return; goto L_1e5e9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(10) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    st<uint64_t>(call, BZ_W(4), BZ_D(10));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0xffff8970u);
    BZ_D(3) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(11));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4c00u); // VisualInfo
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(10) = ldl(call, (BZ_W(2) + 0x7u), BZ_D(10));
    BZ_D(10) = ldr(call, BZ_W(2), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(2) + 0xfu), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(2) + 0x8u), BZ_D(11));
    BZ_D(5) = ldl(call, (BZ_W(2) + 0x17u), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(2) + 0x10u), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(2) + 0x1fu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(2) + 0x18u), BZ_D(6));
    sdl(call, (BZ_W(16) + 0x2e17u), BZ_D(10));
    sdr(call, (BZ_W(16) + 0x2e10u), BZ_D(10));
    sdl(call, (BZ_W(16) + 0x2e1fu), BZ_D(11));
    sdr(call, (BZ_W(16) + 0x2e18u), BZ_D(11));
    sdl(call, (BZ_W(16) + 0x2e27u), BZ_D(5));
    sdr(call, (BZ_W(16) + 0x2e20u), BZ_D(5));
    sdl(call, (BZ_W(16) + 0x2e2fu), BZ_D(6));
    sdr(call, (BZ_W(16) + 0x2e28u), BZ_D(6));
    BZ_D(10) = ldl(call, (BZ_W(2) + 0x27u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(2) + 0x20u), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(2) + 0x2fu), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(2) + 0x28u), BZ_D(11));
    sdl(call, (BZ_W(16) + 0x2e37u), BZ_D(10));
    sdr(call, (BZ_W(16) + 0x2e30u), BZ_D(10));
    sdl(call, (BZ_W(16) + 0x2e3fu), BZ_D(11));
    sdr(call, (BZ_W(16) + 0x2e38u), BZ_D(11));
    BZ_D(7) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(7));
    BZ_D(7) = ldr(call, BZ_W(3), BZ_D(7));
    BZ_D(8) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(3) + 0x17u), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(3) + 0x10u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(3) + 0x1fu), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(3) + 0x18u), BZ_D(10));
    sdl(call, (BZ_W(16) + 0x2e47u), BZ_D(7));
    sdr(call, (BZ_W(16) + 0x2e40u), BZ_D(7));
    sdl(call, (BZ_W(16) + 0x2e4fu), BZ_D(8));
    sdr(call, (BZ_W(16) + 0x2e48u), BZ_D(8));
    sdl(call, (BZ_W(16) + 0x2e57u), BZ_D(9));
    sdr(call, (BZ_W(16) + 0x2e50u), BZ_D(9));
    sdl(call, (BZ_W(16) + 0x2e5fu), BZ_D(10));
    sdr(call, (BZ_W(16) + 0x2e58u), BZ_D(10));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e40u)));
    { const bool c = BZ_D(2) != BZ_D(4);  if (c) { goto L_1e6014; } }
     if (call.callGuest(8, 0x1f6b50u, 0x1e5fb4u)) return; // timerGetOverloadScale__Fv
L_1e5fb4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2e14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e6014; } }
     if (call.callGuest(8, 0x1f6b50u, 0x1e5fd0u)) return; // timerGetOverloadScale__Fv
L_1e5fd0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d88u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2e14u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1e6010; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2e40u), BZ_W(2)); goto L_1e6014;
L_1e6010:;
    st<uint32_t>(call, (BZ_W(16) + 0x2d88u), BZ_F(2));
L_1e6014:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(22), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x2d76u)))); goto L_1e622c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(22), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb880u));
    BZ_F(20) = bozo::fsqrt(ctx, BZ_F(22));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2decu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(20)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x2decu), BZ_F(0));
    { const bool c = bozo::fcond(ctx); BZ_F(3) = BZ_F(20); if (c) { goto L_1e6070; } }
    BZ_F(12) = BZ_F(22); if (call.callGuest(8, 0x2142d0u, 0x1e606cu)) return; // sqrtf
L_1e606c:;
    BZ_F(3) = BZ_F(0);
L_1e6070:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2e3cu));
    BZ_F(2) = BZ_F(20);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(2)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x2e3cu), BZ_F(0)); if (c) { goto L_1e6094; } }
    BZ_F(12) = BZ_F(22); if (call.callGuest(8, 0x2142d0u, 0x1e6090u)) return; // sqrtf
L_1e6090:;
    BZ_F(2) = BZ_F(0);
L_1e6094:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x2d76u))));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2df4u));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x2df4u), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_D(18) != BZ_D(3); st<uint16_t>(call, (BZ_W(16) + 0x2d76u), static_cast<uint16_t>(BZ_W(2))); if (c) { goto L_1e60dc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2d78u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d7cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(22)); goto L_1e60ec;
L_1e60dc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2d78u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d7cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
L_1e60ec:;
    st<uint32_t>(call, (BZ_W(16) + 0x2d78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2d7cu), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2d88u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x2e28u))));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x2e2au))));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(21));
    BZ_F(9) = BZ_W(2);
    BZ_F(9) = bozo::ps2f::fromInt(BZ_F(9));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x2d90u));
    BZ_F(10) = BZ_W(3);
    BZ_F(10) = bozo::ps2f::fromInt(BZ_F(10));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x2d94u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x2d98u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(22));
    BZ_F(9) = bozo::fmul(ctx, BZ_F(9), BZ_F(21));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(16) + 0x2d9cu));
    BZ_F(10) = bozo::fmul(ctx, BZ_F(10), BZ_F(21));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(16) + 0x2e18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2e1cu));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(22));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2e20u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(22));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2e24u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x2d88u), BZ_F(3));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(22));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(9));
    BZ_D(3) = bozo::sx32(BZ_F(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e34u)));
    BZ_F(8) = bozo::fmul(ctx, BZ_F(8), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x2d90u), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x2d94u), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x2d98u), BZ_F(6));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(10));
    BZ_D(2) = bozo::sx32(BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2d9cu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(16) + 0x2e18u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(16) + 0x2e1cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2e20u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x2e24u), BZ_F(0));
    st<uint16_t>(call, (BZ_W(16) + 0x2e28u), static_cast<uint16_t>(BZ_W(3)));
    { const bool c = BZ_SD(4) < 0; st<uint16_t>(call, (BZ_W(16) + 0x2e2au), static_cast<uint16_t>(BZ_W(2))); if (c) { goto L_1e61bc; } }
    BZ_F(12) = BZ_W(4);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_1e61d8;
L_1e61bc:;
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_1e61d8:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x219a38u, 0x1e61e0u)) return; // fptoui
L_1e61e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e38u)));
    { const bool c = BZ_SD(4) < 0; st<uint32_t>(call, (BZ_W(16) + 0x2e34u), BZ_W(2)); if (c) { goto L_1e6200; } }
    BZ_F(12) = BZ_W(4);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_1e621c;
L_1e6200:;
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_1e621c:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x219a38u, 0x1e6224u)) return; // fptoui
L_1e6224:;
    st<uint32_t>(call, (BZ_W(16) + 0x2e38u), BZ_W(2));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x2d76u))));
L_1e622c:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = ld<uint16_t>(call, (BZ_W(16) + 0x2d76u)); if (c) { goto L_1e6244; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint16_t>(call, (BZ_W(16) + 0x2d76u), static_cast<uint16_t>(BZ_W(2)));
L_1e6244:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2decu)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u))); goto L_1e6274; } }
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x2e08u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u)));
L_1e6274:;
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x2e2au)); if (c) { goto L_1e62a8; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x2dacu));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x2e2au))));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2daeu));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 15));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 15));
    st<uint16_t>(call, (BZ_W(16) + 0x2dacu), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(16) + 0x2daeu), static_cast<uint16_t>(BZ_W(2)));
L_1e62a8:;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 17));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e5cu)));
    BZ_D(2) = 0x3000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2dbcu), BZ_W(18));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(3), BZ_F(0));
    st<uint16_t>(call, (BZ_W(16) + 0x2c40u), static_cast<uint16_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x2e68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2e70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2d60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2d64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2d68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2db4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2d6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2db0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2db8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2e78u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2e7cu), BZ_W(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2e6cu), BZ_W(0)); if (c) { goto L_1e6440; } }
    BZ_D(2) = 0x4000000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2df4u)); if (c) { goto L_1e6350; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2df0u));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2e3cu), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1e6360;
L_1e6350:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2df0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2df8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1e6360:;
    st<uint32_t>(call, (BZ_W(16) + 0x2e00u), BZ_F(0));
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2dfcu));
    BZ_D(2) = 0x2000000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2e04u), BZ_F(0)); if (c) { goto L_1e6440; } }
    BZ_D(2) = BZ_D(4) & 0xffull;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_1e63a0; } }
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 8); goto L_1e63bc;
L_1e63a0:;
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 8);
L_1e63bc:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(2) & 0x1ull; if (c) { goto L_1e63dc; } }
    BZ_F(13) = BZ_W(3);
    BZ_F(13) = bozo::ps2f::fromInt(BZ_F(13));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 16); goto L_1e63f8;
L_1e63dc:;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(13) = BZ_W(2);
    BZ_F(13) = bozo::ps2f::fromInt(BZ_F(13));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(13));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 16);
L_1e63f8:;
    BZ_D(3) = BZ_D(2) & 0xffull;
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(2) & 0x1ull; if (c) { goto L_1e6418; } }
    BZ_F(14) = BZ_W(3);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
     goto L_1e6430;
L_1e6418:;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(14) = BZ_W(2);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(14));
L_1e6430:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1ebac8u, 0x1e6438u)) return; // plightCreateExplodeLight__FfffP3_cs
L_1e6438:;
    st<uint32_t>(call, (BZ_W(16) + 0x2e6cu), BZ_W(2));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(16) + 0x2d76u));
L_1e6440:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2de0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 16); if (c) { goto L_1e6458; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x2dd0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2de0u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 16);
L_1e6458:;
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_1e6478; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u)));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffbull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(16) + 0x2d70u), BZ_W(3));
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_1e6478:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1e5ce8, 0x1e5d3cu, 0x1e5d54u, 0x1e5d5cu, 0x1e5d60u, 0x1e5da0u, 0x1e5da4u, 0x1e5dbcu, 0x1e5e9cu, 0x1e5fb4u, 0x1e5fd0u, 0x1e6010u, 0x1e6014u, 0x1e606cu, 0x1e6070u, 0x1e6090u, 0x1e6094u, 0x1e60dcu, 0x1e60ecu, 0x1e61bcu, 0x1e61d8u, 0x1e61e0u, 0x1e6200u, 0x1e621cu, 0x1e6224u, 0x1e622cu, 0x1e6244u, 0x1e6274u, 0x1e62a8u, 0x1e6350u, 0x1e6360u, 0x1e63a0u, 0x1e63bcu, 0x1e63dcu, 0x1e63f8u, 0x1e6418u, 0x1e6430u, 0x1e6438u, 0x1e6440u, 0x1e6458u, 0x1e6478u);

// particlePostInitFx__FP8_fvectorP13_ParticleTypef
TMB_ROUTINE(0x1e64a0, "particlePostInitFx__FP8_fvectorP13_ParticleTypef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e64d4u: goto L_1e64d4;
    case 0x1e64ecu: goto L_1e64ec;
    case 0x1e6524u: goto L_1e6524;
    case 0x1e6540u: goto L_1e6540;
    case 0x1e6544u: goto L_1e6544;
    case 0x1e656cu: goto L_1e656c;
    case 0x1e6584u: goto L_1e6584;
    case 0x1e659cu: goto L_1e659c;
    case 0x1e65b4u: goto L_1e65b4;
    case 0x1e65ccu: goto L_1e65cc;
    case 0x1e65e4u: goto L_1e65e4;
    case 0x1e65fcu: goto L_1e65fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x2e78u), BZ_W(0));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2da8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = BZ_F(12); if (c) { goto L_1e6524; } }
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1e64d4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1e64d4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { st<uint16_t>(call, (BZ_W(16) + 0x2da8u), static_cast<uint16_t>(BZ_W(0))); goto L_1e6524; } }
     if (call.callGuest(8, 0x1e7088u, 0x1e64ecu)) return; // particleGetParticle__Fi
L_1e64ec:;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2e2au))));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x2dacu));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x2daeu));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x2e78u), BZ_W(16));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    st<uint16_t>(call, (BZ_W(2) + 0x2da8u), static_cast<uint16_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(16) + 0x2e7cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 15));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 15));
    st<uint16_t>(call, (BZ_W(2) + 0x2dacu), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(2) + 0x2daeu), static_cast<uint16_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(16) + 0x2da8u), static_cast<uint16_t>(BZ_W(0)));
L_1e6524:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2dbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e40u))); goto L_1e6544; } }
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e4be0u, 0x1e6540u)) return; // utilScaleFlame__FP13_ParticleTypef
L_1e6540:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e40u)));
L_1e6544:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1e65cc; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3140u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1e656cu: goto L_1e656c; case 0x1e65ccu: goto L_1e65cc; case 0x1e6584u: goto L_1e6584; case 0x1e65e4u: goto L_1e65e4; case 0x1e659cu: goto L_1e659c; case 0x1e65b4u: goto L_1e65b4; case 0x1e65fcu: goto L_1e65fc; default: break; } call.jumpGuest(target); return; }
L_1e656c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1e09b8u); return; /* linePacketInit__FP13_ParticleType */
L_1e6584:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1e12a8u); return; /* texSpritePacketInit__FP13_ParticleType */
L_1e659c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1e27b0u); return; /* sprinePacketInit__FP13_ParticleType */
L_1e65b4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1e19d8u); return; /* kitePacketInit__FP13_ParticleType */
L_1e65cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1e0d88u); return; /* spritePacketInit__FP13_ParticleType */
L_1e65e4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1e1d98u); return; /* stripePacketInit__FP13_ParticleType */
L_1e65fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1e64a0, 0x1e64d4u, 0x1e64ecu, 0x1e6524u, 0x1e6540u, 0x1e6544u, 0x1e656cu, 0x1e6584u, 0x1e659cu, 0x1e65b4u, 0x1e65ccu, 0x1e65e4u, 0x1e65fcu);

TMB_PORT_ORIGINAL(0x1e64a0);
// particleCreateFx__FP8_fvectorifPA3_ff
TMB_ROUTINE(0x1e6610, "particleCreateFx__FP8_fvectorifPA3_ff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e665cu: goto L_1e665c;
    case 0x1e6668u: goto L_1e6668;
    case 0x1e66a4u: goto L_1e66a4;
    case 0x1e66bcu: goto L_1e66bc;
    case 0x1e66ccu: goto L_1e66cc;
    case 0x1e66ecu: goto L_1e66ec;
    case 0x1e66f8u: goto L_1e66f8;
    case 0x1e671cu: goto L_1e671c;
    case 0x1e6740u: goto L_1e6740;
    case 0x1e674cu: goto L_1e674c;
    case 0x1e6754u: goto L_1e6754;
    case 0x1e6768u: goto L_1e6768;
    case 0x1e676cu: goto L_1e676c;
    case 0x1e6778u: goto L_1e6778;
    case 0x1e6790u: goto L_1e6790;
    case 0x1e67a0u: goto L_1e67a0;
    case 0x1e67a4u: goto L_1e67a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_1e665c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e67a4;
L_1e665c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1e5ce8u, 0x1e6668u)) return; // particleInitFx__Fif
L_1e6668:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { goto L_1e67a4; } }
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(3) & 0x200ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2d00u); if (c) { goto L_1e66cc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb884u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1df890u, 0x1e66a4u)) return; // utilGenerateRandomNormalizedVector__FP8_fvectorf
L_1e66a4:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(12)); if (call.callGuest(8, 0x1daf60u, 0x1e66bcu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e66bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) | 0x40ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2d70u), BZ_W(2));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
L_1e66cc:;
    BZ_D(2) = BZ_D(3) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2d00u); if (c) { goto L_1e66f8; } }
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1e66ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1e66ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) | 0x40ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2d70u), BZ_W(2));
L_1e66f8:;
    BZ_D(2) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x73b0u); // EmitterInfo
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2cf0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e671cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e671c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) & 0x4000ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2d80u), BZ_W(16)); if (c) { goto L_1e6754; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2d10u); if (call.callGuest(8, 0x1df890u, 0x1e6740u)) return; // utilGenerateRandomNormalizedVector__FP8_fvectorf
L_1e6740:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1df9d8u, 0x1e674cu)) return; // utilGenerateMatrixFromZvector__FPA3_fP8_fvector
L_1e674c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u))); goto L_1e676c;
L_1e6754:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2d10u); if (c) { goto L_1e6778; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1e6768u)) return; // mathfCopyMatrix__FPA3_fT0
L_1e6768:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
L_1e676c:;
    st<uint32_t>(call, (BZ_W(17) + 0x2d84u), BZ_W(16));
    BZ_D(2) = BZ_D(2) | 0x20ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2d70u), BZ_W(2));
L_1e6778:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x2e2cu), BZ_F(21)); goto L_1e6790; } }
L_1e6790:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1e64a0u, 0x1e67a0u)) return;
L_1e67a0:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_1e67a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1e6610, 0x1e665cu, 0x1e6668u, 0x1e66a4u, 0x1e66bcu, 0x1e66ccu, 0x1e66ecu, 0x1e66f8u, 0x1e671cu, 0x1e6740u, 0x1e674cu, 0x1e6754u, 0x1e6768u, 0x1e676cu, 0x1e6778u, 0x1e6790u, 0x1e67a0u, 0x1e67a4u);

// particleCreateFx__FP8_fvectorPA3_fifT0T1bf
TMB_ROUTINE(0x1e67d0, "particleCreateFx__FP8_fvectorPA3_fifT0T1bf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e6830u: goto L_1e6830;
    case 0x1e683cu: goto L_1e683c;
    case 0x1e688cu: goto L_1e688c;
    case 0x1e6894u: goto L_1e6894;
    case 0x1e689cu: goto L_1e689c;
    case 0x1e68b4u: goto L_1e68b4;
    case 0x1e68ccu: goto L_1e68cc;
    case 0x1e68e8u: goto L_1e68e8;
    case 0x1e68f4u: goto L_1e68f4;
    case 0x1e68fcu: goto L_1e68fc;
    case 0x1e690cu: goto L_1e690c;
    case 0x1e6910u: goto L_1e6910;
    case 0x1e6914u: goto L_1e6914;
    case 0x1e6920u: goto L_1e6920;
    case 0x1e6938u: goto L_1e6938;
    case 0x1e6948u: goto L_1e6948;
    case 0x1e694cu: goto L_1e694c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(8) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_F(20) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_1e6830; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e694c;
L_1e6830:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x1e5ce8u, 0x1e683cu)) return; // particleInitFx__Fif
L_1e683c:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { goto L_1e694c; } }
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2cf0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2d64u), BZ_W(21));
    BZ_D(2) = BZ_D(2) | 0x40ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2d60u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(16) + 0x2d70u), BZ_W(2));
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2d80u), BZ_W(4)); if (c) { goto L_1e689c; } }
    { const bool c = BZ_D(22) == BZ_D(0);  if (c) { goto L_1e688c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2d80u), BZ_W(17)); goto L_1e68b4;
L_1e688c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e6894u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e6894:;
     goto L_1e68b4;
L_1e689c:;
    BZ_D(2) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x73b0u); // EmitterInfo
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u))); if (call.callGuest(8, 0x1daf88u, 0x1e68b4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e68b4:;
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e40u))); goto L_1e6914; } }
    { const bool c = BZ_D(22) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u))); goto L_1e68cc; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2d84u), BZ_W(18)); goto L_1e6910;
L_1e68cc:;
    BZ_D(2) = BZ_D(2) & 0x4000ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1e68fc; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2d10u); if (call.callGuest(8, 0x1df890u, 0x1e68e8u)) return; // utilGenerateRandomNormalizedVector__FP8_fvectorf
L_1e68e8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1df9d8u, 0x1e68f4u)) return; // utilGenerateMatrixFromZvector__FPA3_fP8_fvector
L_1e68f4:;
    st<uint32_t>(call, (BZ_W(16) + 0x2d84u), BZ_W(17)); goto L_1e6910;
L_1e68fc:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2d10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1e690cu)) return; // mathfCopyMatrix__FPA3_fT0
L_1e690c:;
    st<uint32_t>(call, (BZ_W(16) + 0x2d84u), BZ_W(17));
L_1e6910:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e40u)));
L_1e6914:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2e10u), BZ_W(0)); goto L_1e6920; } }
L_1e6920:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x2e2cu), BZ_F(20)); goto L_1e6938; } }
L_1e6938:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x1e64a0u, 0x1e6948u)) return;
L_1e6948:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_1e694c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1e67d0, 0x1e6830u, 0x1e683cu, 0x1e688cu, 0x1e6894u, 0x1e689cu, 0x1e68b4u, 0x1e68ccu, 0x1e68e8u, 0x1e68f4u, 0x1e68fcu, 0x1e690cu, 0x1e6910u, 0x1e6914u, 0x1e6920u, 0x1e6938u, 0x1e6948u, 0x1e694cu);

// particleCreateModeledFx__FP8_fvectorP19HierParticleEmitter
TMB_ROUTINE(0x1e6980, "particleCreateModeledFx__FP8_fvectorP19HierParticleEmitter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e69ccu: goto L_1e69cc;
    case 0x1e69d4u: goto L_1e69d4;
    case 0x1e6a08u: goto L_1e6a08;
    case 0x1e6a34u: goto L_1e6a34;
    case 0x1e6a74u: goto L_1e6a74;
    case 0x1e6a94u: goto L_1e6a94;
    case 0x1e6aacu: goto L_1e6aac;
    case 0x1e6ab4u: goto L_1e6ab4;
    case 0x1e6ab8u: goto L_1e6ab8;
    case 0x1e6adcu: goto L_1e6adc;
    case 0x1e6aecu: goto L_1e6aec;
    case 0x1e6af4u: goto L_1e6af4;
    case 0x1e6afcu: goto L_1e6afc;
    case 0x1e6b0cu: goto L_1e6b0c;
    case 0x1e6b44u: goto L_1e6b44;
    case 0x1e6b48u: goto L_1e6b48;
    case 0x1e6b4cu: goto L_1e6b4c;
    case 0x1e6b64u: goto L_1e6b64;
    case 0x1e6b78u: goto L_1e6b78;
    case 0x1e6b90u: goto L_1e6b90;
    case 0x1e6ba4u: goto L_1e6ba4;
    case 0x1e6be4u: goto L_1e6be4;
    case 0x1e6bf8u: goto L_1e6bf8;
    case 0x1e6c40u: goto L_1e6c40;
    case 0x1e6c68u: goto L_1e6c68;
    case 0x1e6c90u: goto L_1e6c90;
    case 0x1e6c94u: goto L_1e6c94;
    case 0x1e6cc4u: goto L_1e6cc4;
    case 0x1e6cd0u: goto L_1e6cd0;
    case 0x1e6ce0u: goto L_1e6ce0;
    case 0x1e6ce8u: goto L_1e6ce8;
    case 0x1e6cfcu: goto L_1e6cfc;
    case 0x1e6d08u: goto L_1e6d08;
    case 0x1e6d14u: goto L_1e6d14;
    case 0x1e6d24u: goto L_1e6d24;
    case 0x1e6d38u: goto L_1e6d38;
    case 0x1e6d5cu: goto L_1e6d5c;
    case 0x1e6d68u: goto L_1e6d68;
    case 0x1e6d80u: goto L_1e6d80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_F(20) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(21) = BZ_D(4) + BZ_D(0); if (c) { goto L_1e69cc; } }
    BZ_F(12) = BZ_F(0);
L_1e69cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (call.callGuest(8, 0x1e5ce8u, 0x1e69d4u)) return; // particleInitFx__Fif
L_1e69d4:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(20) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0d0u))); if (c) { goto L_1e6d80; } }
    BZ_D(2) = BZ_SD(4) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_1e6a08; } }
    BZ_D(2) = 0x740000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3280u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0d0u), BZ_W(4));
    st<uint32_t>(call, BZ_W(3), BZ_W(18));
L_1e6a08:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(3));
    BZ_D(2) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x30u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = !bozo::fcond(ctx); st<uint16_t>(call, (BZ_W(17) + 0x2d76u), static_cast<uint16_t>(BZ_W(4))); if (c) { goto L_1e6a34; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2d8cu), BZ_F(0));
L_1e6a34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfeu); if (c) { goto L_1e6ab8; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(18) + 0x3cu));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e4cu)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) << 16);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e44u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 12);
    st<uint16_t>(call, (BZ_W(17) + 0x2e2au), static_cast<uint16_t>(BZ_W(4)));
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(5) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x1e6a70u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e6a74; } }
L_1e6a74:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1u);
    if (BZ_D(5) == 0) BZ_D(8) = BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(3) = ctx->lo;
    { const bool c = BZ_D(7) != BZ_D(4); st<uint32_t>(call, (BZ_W(17) + 0x2e38u), BZ_W(3)); if (c) { goto L_1e6a94; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1000u); goto L_1e6ab4;
L_1e6a94:;
    BZ_D(2) = BZ_D(7) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_1e6ab4; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) << 12);
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x1e6aa8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1e6aac; } }
L_1e6aac:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = ctx->lo;
L_1e6ab4:;
    st<uint32_t>(call, (BZ_W(17) + 0x2e34u), BZ_W(2));
L_1e6ab8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u)); goto L_1e6afc; } }
     if (call.callGuest(8, 0x219b38u, 0x1e6adcu)) return; // fptodp
L_1e6adc:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x3168u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x1e6aecu)) return; // dpmul
L_1e6aec:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1e6af4u)) return; // dptofp
L_1e6af4:;
    st<uint32_t>(call, (BZ_W(17) + 0x2dc4u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
L_1e6afc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x2dccu), BZ_F(0)); goto L_1e6b0c; } }
L_1e6b0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x48u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4cu)); goto L_1e6b4c; } }
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(17) + 0x2decu), BZ_W(2)); if (c) { goto L_1e6b44; } }
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2e08u), BZ_F(0)); goto L_1e6b48;
L_1e6b44:;
    st<uint32_t>(call, (BZ_W(17) + 0x2e08u), BZ_F(20));
L_1e6b48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4cu));
L_1e6b4c:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x2e20u), BZ_F(0)); goto L_1e6b64; } }
L_1e6b64:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x50u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x2e24u), BZ_F(0)); goto L_1e6b78; } }
L_1e6b78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x54u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34u))); goto L_1e6b90; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x54u));
    st<uint16_t>(call, (BZ_W(17) + 0x2e28u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34u)));
L_1e6b90:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2d76u)))); goto L_1e6ba4; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x34u));
    st<uint16_t>(call, (BZ_W(17) + 0x2d74u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x2d76u))));
L_1e6ba4:;
    { const bool c = BZ_SD(4) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u))); if (c) { goto L_1e6be4; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x2e2au));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 17));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x4ull;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2d70u), BZ_W(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2db4u), BZ_F(1)); goto L_1e6bf8;
L_1e6be4:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffbull;
    st<uint32_t>(call, (BZ_W(17) + 0x2db4u), BZ_F(1));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(17) + 0x2d70u), BZ_W(3));
L_1e6bf8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0xcu));
    BZ_F(3) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x20u)); goto L_1e6c40; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb888u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2d78u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0xcu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x2d7cu), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x20u));
L_1e6c40:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2cu)); goto L_1e6c68; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2da0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2cu));
L_1e6c68:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1e6c90; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2e40u)));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x58u)); goto L_1e6c94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb88cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2d88u), BZ_F(0));
L_1e6c90:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x58u));
L_1e6c94:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 17;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + 0xa0u); if (c) { goto L_1e6cd0; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x60u);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x2cf0u);
    st<uint32_t>(call, (BZ_W(17) + 0x2d60u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x2d64u), BZ_W(3));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1e6cc4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e6cc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) | 0x40ull; goto L_1e6ce8;
L_1e6cd0:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x2cf0u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e6ce0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e6ce0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) | 0x20ull;
L_1e6ce8:;
    st<uint32_t>(call, (BZ_W(17) + 0x2d70u), BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x2d10u);
    st<uint32_t>(call, (BZ_W(17) + 0x2d80u), BZ_W(19)); if (call.callGuest(8, 0x213aa0u, 0x1e6cfcu)) return; // sinf
L_1e6cfc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x28u));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x2138b0u, 0x1e6d08u)) return; // cosf
L_1e6d08:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x213aa0u, 0x1e6d14u)) return; // sinf
L_1e6d14:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x2138b0u, 0x1e6d24u)) return; // cosf
L_1e6d24:;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(20)); if (call.callGuest(8, 0x1df9d8u, 0x1e6d38u)) return; // utilGenerateMatrixFromZvector__FPA3_fP8_fvector
L_1e6d38:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x2d84u), BZ_W(16)); if (c) { goto L_1e6d5c; } }
    BZ_F(12) = BZ_F(1);
L_1e6d5c:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1e64a0u, 0x1e6d68u)) return;
L_1e6d68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2d70u)));
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) | 0xfeffull;
    BZ_D(2) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(17) + 0x2d70u), BZ_W(4));
L_1e6d80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1e6980, 0x1e69ccu, 0x1e69d4u, 0x1e6a08u, 0x1e6a34u, 0x1e6a74u, 0x1e6a94u, 0x1e6aacu, 0x1e6ab4u, 0x1e6ab8u, 0x1e6adcu, 0x1e6aecu, 0x1e6af4u, 0x1e6afcu, 0x1e6b0cu, 0x1e6b44u, 0x1e6b48u, 0x1e6b4cu, 0x1e6b64u, 0x1e6b78u, 0x1e6b90u, 0x1e6ba4u, 0x1e6be4u, 0x1e6bf8u, 0x1e6c40u, 0x1e6c68u, 0x1e6c90u, 0x1e6c94u, 0x1e6cc4u, 0x1e6cd0u, 0x1e6ce0u, 0x1e6ce8u, 0x1e6cfcu, 0x1e6d08u, 0x1e6d14u, 0x1e6d24u, 0x1e6d38u, 0x1e6d5cu, 0x1e6d68u, 0x1e6d80u);

// particleScrapeSparks__FP8_fvectorT0T0
TMB_ROUTINE(0x1e6da8, "particleScrapeSparks__FP8_fvectorT0T0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e6df0u: goto L_1e6df0;
    case 0x1e6e04u: goto L_1e6e04;
    case 0x1e6e18u: goto L_1e6e18;
    case 0x1e6e6cu: goto L_1e6e6c;
    case 0x1e6e9cu: goto L_1e6e9c;
    case 0x1e6ea4u: goto L_1e6ea4;
    case 0x1e6eb4u: goto L_1e6eb4;
    case 0x1e6eecu: goto L_1e6eec;
    case 0x1e6ef8u: goto L_1e6ef8;
    case 0x1e6f08u: goto L_1e6f08;
    case 0x1e6f48u: goto L_1e6f48;
    case 0x1e6ffcu: goto L_1e6ffc;
    case 0x1e7004u: goto L_1e7004;
    case 0x1e700cu: goto L_1e700c;
    case 0x1e7014u: goto L_1e7014;
    case 0x1e701cu: goto L_1e701c;
    case 0x1e7024u: goto L_1e7024;
    case 0x1e702cu: goto L_1e702c;
    case 0x1e7034u: goto L_1e7034;
    case 0x1e703cu: goto L_1e703c;
    case 0x1e7044u: goto L_1e7044;
    case 0x1e704cu: goto L_1e704c;
    case 0x1e7054u: goto L_1e7054;
    case 0x1e7058u: goto L_1e7058;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (c) { goto L_1e6e9c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1e6df0u)) return; // mathfDotProduct__FP8_fvectorT0
L_1e6df0:;
    BZ_F(20) = BZ_F(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1daf60u, 0x1e6e04u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e6e04:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e6e18u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e6e18:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1da778u, 0x1e6e6cu)) return; // mathfNormalize__FP8_fvectorT0
L_1e6e6c:;
    BZ_F(21) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb890u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1e7058; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e6ea4; } }
L_1e6e9c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e7058;
L_1e6ea4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1e5ce8u, 0x1e6eb4u)) return; // particleInitFx__Fif
L_1e6eb4:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { goto L_1e7058; } }
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(20) = BZ_F(20) ^ 0x80000000u;
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x2d10u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x2cf0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1df9d8u, 0x1e6eecu)) return; // utilGenerateMatrixFromZvector__FPA3_fP8_fvector
L_1e6eec:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2c90u);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e6ef8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e6ef8:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e6f08u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e6f08:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    st<uint32_t>(call, (BZ_W(18) + 0x2d80u), BZ_W(16));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x2d84u), BZ_W(17)); if (c) { goto L_1e6f48; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e6f48u)) return; // sqrtf
L_1e6f48:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(1) = 0x40800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = 0x4c0000ull;
    BZ_D(1) = 0x3e000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = 0x4c0000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e40u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2d70u)));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(21), BZ_F(2));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(3));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x7280u); // NoOffset
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x72f0u); // Up
    BZ_D(4) = BZ_D(4) | 0x40ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(18) + 0x2d90u), BZ_F(2));
    BZ_D(7) = BZ_D(8) < 0x9ull ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(18) + 0x2d94u), BZ_F(21));
    st<uint16_t>(call, (BZ_W(18) + 0x2d76u), static_cast<uint16_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(18) + 0x2d88u), BZ_F(1));
    st<uint16_t>(call, (BZ_W(18) + 0x2e2au), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(18) + 0x2d60u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(18) + 0x2d64u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0x2d70u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x2d78u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(18) + 0x2d7cu), BZ_F(21));
    { const bool c = BZ_D(7) == BZ_D(0); st<uint16_t>(call, (BZ_W(18) + 0x2d74u), static_cast<uint16_t>(BZ_W(0))); if (c) { goto L_1e703c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3170u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1e6ffcu: goto L_1e6ffc; case 0x1e703cu: goto L_1e703c; case 0x1e700cu: goto L_1e700c; case 0x1e704cu: goto L_1e704c; case 0x1e701cu: goto L_1e701c; case 0x1e702cu: goto L_1e702c; case 0x1e7054u: goto L_1e7054; default: break; } call.jumpGuest(target); return; }
L_1e6ffc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1e09b8u, 0x1e7004u)) return; // linePacketInit__FP13_ParticleType
L_1e7004:;
    BZ_D(2) = BZ_D(19) + BZ_D(0); goto L_1e7058;
L_1e700c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1e12a8u, 0x1e7014u)) return; // texSpritePacketInit__FP13_ParticleType
L_1e7014:;
    BZ_D(2) = BZ_D(19) + BZ_D(0); goto L_1e7058;
L_1e701c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1e27b0u, 0x1e7024u)) return; // sprinePacketInit__FP13_ParticleType
L_1e7024:;
    BZ_D(2) = BZ_D(19) + BZ_D(0); goto L_1e7058;
L_1e702c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1e19d8u, 0x1e7034u)) return; // kitePacketInit__FP13_ParticleType
L_1e7034:;
    BZ_D(2) = BZ_D(19) + BZ_D(0); goto L_1e7058;
L_1e703c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1e0d88u, 0x1e7044u)) return; // spritePacketInit__FP13_ParticleType
L_1e7044:;
    BZ_D(2) = BZ_D(19) + BZ_D(0); goto L_1e7058;
L_1e704c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1e1d98u, 0x1e7054u)) return; // stripePacketInit__FP13_ParticleType
L_1e7054:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_1e7058:;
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
TMB_RESUMES(0x1e6da8, 0x1e6df0u, 0x1e6e04u, 0x1e6e18u, 0x1e6e6cu, 0x1e6e9cu, 0x1e6ea4u, 0x1e6eb4u, 0x1e6eecu, 0x1e6ef8u, 0x1e6f08u, 0x1e6f48u, 0x1e6ffcu, 0x1e7004u, 0x1e700cu, 0x1e7014u, 0x1e701cu, 0x1e7024u, 0x1e702cu, 0x1e7034u, 0x1e703cu, 0x1e7044u, 0x1e704cu, 0x1e7054u, 0x1e7058u);

// particleGetParticle__Fi
TMB_ROUTINE(0x1e7088, "particleGetParticle__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e7098u: goto L_1e7098;
    default: break;
    }
    { const bool c = BZ_SD(4) > 0; BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { goto L_1e7098; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1e7098:;
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2)); return; }
}
TMB_RESUMES(0x1e7088, 0x1e7098u);

// particleKillFx__Fi
TMB_ROUTINE(0x1e70b0, "particleKillFx__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e70f4u: goto L_1e70f4;
    case 0x1e70f8u: goto L_1e70f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_SD(4) <= 0; st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1e70f8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu)));
    BZ_D(2) = BZ_D(2) | 0x4ull;
    st<uint16_t>(call, (BZ_W(16) + 0x2d76u), static_cast<uint16_t>(BZ_W(0)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2d70u), BZ_W(2)); if (c) { goto L_1e70f8; } }
     if (call.callGuest(8, 0x1eb130u, 0x1e70f4u)) return; // plightDestroy__FP11_pointlight
L_1e70f4:;
    st<uint32_t>(call, (BZ_W(16) + 0x2e6cu), BZ_W(0));
L_1e70f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1e70b0, 0x1e70f4u, 0x1e70f8u);

// particleKillAllFx__Fv
TMB_ROUTINE(0x1e7108, "particleKillAllFx__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e7130u: goto L_1e7130;
    case 0x1e7150u: goto L_1e7150;
    case 0x1e7158u: goto L_1e7158;
    case 0x1e7178u: goto L_1e7178;
    case 0x1e71c0u: goto L_1e71c0;
    case 0x1e71c8u: goto L_1e71c8;
    case 0x1e7204u: goto L_1e7204;
    case 0x1e7208u: goto L_1e7208;
    case 0x1e7220u: goto L_1e7220;
    case 0x1e7238u: goto L_1e7238;
    case 0x1e7248u: goto L_1e7248;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(17) == BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1e7248; } }
    BZ_D(18) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u);
L_1e7130:;
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x7f00u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1e7158; } }
     if (call.callGuest(8, 0x1eb130u, 0x1e7150u)) return; // plightDestroy__FP11_pointlight
L_1e7150:;
    st<uint32_t>(call, (BZ_W(16) + 0x2e6cu), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1e7158:;
    { const bool c = BZ_D(17) == BZ_D(6); BZ_D(8) = BZ_D(17) + BZ_D(0); if (c) { goto L_1e7178; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = 0x740000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
L_1e7178:;
    { const bool c = BZ_D(8) == BZ_D(6); BZ_D(7) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e7238; } }
    BZ_D(9) = 0x740000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_1e7238; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(6); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7)); if (c) { goto L_1e71c0; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(3), BZ_W(5)); goto L_1e71c8;
L_1e71c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(3));
L_1e71c8:;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x2f80u);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(3) == BZ_D(11); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(10)); if (c) { goto L_1e7204; } }
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(4)); goto L_1e7208;
L_1e7204:;
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0x4u);
L_1e7208:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    { const bool c = BZ_D(2) == BZ_D(11); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e7220; } }
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(7));
    st<uint32_t>(call, BZ_W(2), BZ_W(8));
L_1e7220:;
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    st<uint32_t>(call, BZ_W(2), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(8));
L_1e7238:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { if (call.checkpoint(32, 0x1e7130u)) return; goto L_1e7130; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1e7248:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::count_4fb9c8), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::RainHandle), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::texIndex), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0e8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1e7108, 0x1e7130u, 0x1e7150u, 0x1e7158u, 0x1e7178u, 0x1e71c0u, 0x1e71c8u, 0x1e7204u, 0x1e7208u, 0x1e7220u, 0x1e7238u, 0x1e7248u);

// particleInitForReplay__Fv
TMB_ROUTINE(0x1e7278, "particleInitForReplay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e72a8u: goto L_1e72a8;
    case 0x1e72b0u: goto L_1e72b0;
    case 0x1e72d0u: goto L_1e72d0;
    case 0x1e7314u: goto L_1e7314;
    case 0x1e731cu: goto L_1e731c;
    case 0x1e7358u: goto L_1e7358;
    case 0x1e735cu: goto L_1e735c;
    case 0x1e7374u: goto L_1e7374;
    case 0x1e738cu: goto L_1e738c;
    case 0x1e73a0u: goto L_1e73a0;
    case 0x1e73a8u: goto L_1e73a8;
    case 0x1e73c0u: goto L_1e73c0;
    case 0x1e73d4u: goto L_1e73d4;
    case 0x1e73e8u: goto L_1e73e8;
    case 0x1e7420u: goto L_1e7420;
    case 0x1e7438u: goto L_1e7438;
    case 0x1e7450u: goto L_1e7450;
    case 0x1e7480u: goto L_1e7480;
    case 0x1e7484u: goto L_1e7484;
    case 0x1e7488u: goto L_1e7488;
    case 0x1e7494u: goto L_1e7494;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(17) == BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1e73a0; } }
    BZ_D(16) = 0x740000ull;
L_1e72a8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1e70b0u, 0x1e72b0u)) return; // particleKillFx__Fi
L_1e72b0:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(17) == BZ_D(6); BZ_D(7) = BZ_D(17) + BZ_D(0); if (c) { goto L_1e72d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x2f80u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
L_1e72d0:;
    { const bool c = BZ_D(7) == BZ_D(6); BZ_D(8) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e738c; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2f80u);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_1e738c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(6); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(8)); if (c) { goto L_1e7314; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(3), BZ_W(5)); goto L_1e731c;
L_1e7314:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(3));
L_1e731c:;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(9) = bozo::sx32(BZ_W(16) + 0x2f80u);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(3) == BZ_D(11); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(10)); if (c) { goto L_1e7358; } }
    BZ_D(8) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    st<uint32_t>(call, BZ_W(3), BZ_W(4)); goto L_1e735c;
L_1e7358:;
    BZ_D(8) = bozo::sx32(BZ_W(9) + 0x4u);
L_1e735c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    { const bool c = BZ_D(2) == BZ_D(11); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e7374; } }
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
L_1e7374:;
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(7));
L_1e738c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(17) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1e72a8u)) return; goto L_1e72a8; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2f80u); goto L_1e73a8;
L_1e73a0:;
    BZ_D(16) = 0x740000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2f80u);
L_1e73a8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(28) + 0xffffd0ccu);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d6aa8u, 0x1e73c0u)) return; // ilnkListFill__FP9_ilnklistiPib
L_1e73c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::RainHandle), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(2)); if (call.callGuest(8, 0x1e3780u, 0x1e73d4u)) return; // particleInitAfter__Fv
L_1e73d4:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0d0u)));
    { const bool c = BZ_SD(19) <= 0; st<uint32_t>(call, (BZ_W(28) + 0xffffd0d0u), BZ_W(0)); if (c) { goto L_1e7494; } }
    BZ_D(20) = 0x740000ull;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x3280u);
L_1e73e8:;
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1e7488; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x58u));
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 20;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = ld<uint64_t>(call, BZ_W(16)); goto L_1e7450; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e6980u, 0x1e7420u)) return; // particleCreateModeledFx__FP8_fvectorP19HierParticleEmitter
L_1e7420:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 14;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(4) = BZ_D(4) & 0x3fffull; if (call.callGuest(8, 0x1d4400u, 0x1e7438u)) return; // hierRegisterLocator__FUii
L_1e7438:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x58u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 21;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(16) + 0x58u), BZ_D(2)); goto L_1e7484;
L_1e7450:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffefu);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) << 14;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    st<uint64_t>(call, (BZ_W(16) + 0x58u), BZ_D(2));
    BZ_D(4) = BZ_D(4) & 0x3fffull; if (call.callGuest(8, 0x1d4400u, 0x1e7480u)) return; // hierRegisterLocator__FUii
L_1e7480:;
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
L_1e7484:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1e7488:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(20) + 0x3280u); if (c) { if (call.checkpoint(32, 0x1e73e8u)) return; goto L_1e73e8; } }
L_1e7494:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1e7278, 0x1e72a8u, 0x1e72b0u, 0x1e72d0u, 0x1e7314u, 0x1e731cu, 0x1e7358u, 0x1e735cu, 0x1e7374u, 0x1e738cu, 0x1e73a0u, 0x1e73a8u, 0x1e73c0u, 0x1e73d4u, 0x1e73e8u, 0x1e7420u, 0x1e7438u, 0x1e7450u, 0x1e7480u, 0x1e7484u, 0x1e7488u, 0x1e7494u);

// particleUpdatePickupFX__FP3_csi
TMB_ROUTINE(0x1e74b8, "particleUpdatePickupFX__FP3_csi", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
TMB_ROUTINE(0x1e74c0, "particleElectricArc__FP8_fvectorT0UiUiffffiUiUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e7570u: goto L_1e7570;
    case 0x1e7574u: goto L_1e7574;
    case 0x1e7590u: goto L_1e7590;
    case 0x1e7618u: goto L_1e7618;
    case 0x1e7624u: goto L_1e7624;
    case 0x1e763cu: goto L_1e763c;
    case 0x1e7644u: goto L_1e7644;
    case 0x1e7654u: goto L_1e7654;
    case 0x1e76a8u: goto L_1e76a8;
    case 0x1e76b0u: goto L_1e76b0;
    case 0x1e76c4u: goto L_1e76c4;
    case 0x1e7700u: goto L_1e7700;
    case 0x1e777cu: goto L_1e777c;
    case 0x1e7780u: goto L_1e7780;
    case 0x1e77b8u: goto L_1e77b8;
    case 0x1e77c8u: goto L_1e77c8;
    case 0x1e77e8u: goto L_1e77e8;
    case 0x1e780cu: goto L_1e780c;
    case 0x1e781cu: goto L_1e781c;
    case 0x1e7824u: goto L_1e7824;
    case 0x1e7830u: goto L_1e7830;
    case 0x1e7850u: goto L_1e7850;
    case 0x1e7860u: goto L_1e7860;
    case 0x1e787cu: goto L_1e787c;
    case 0x1e7888u: goto L_1e7888;
    case 0x1e7894u: goto L_1e7894;
    case 0x1e7898u: goto L_1e7898;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe90u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(22));
    BZ_D(14) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    BZ_D(13) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x160u), BZ_F(26));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x158u), BZ_F(25));
    BZ_F(26) = BZ_F(14);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(31));
    BZ_F(25) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(30));
    BZ_D(20) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(23));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(7); st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(8)); if (c) { goto L_1e76a8; } }
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = 0x740000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    { const bool c = BZ_D(2) == BZ_D(7); st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2)); if (c) { goto L_1e7570; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(9) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    st<uint32_t>(call, BZ_W(2), BZ_W(7)); goto L_1e7574;
L_1e7570:;
    BZ_D(9) = bozo::sx32(BZ_W(8) + 0x4u);
L_1e7574:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(5) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e7590; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_1e7590:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2e80u);
    st<uint32_t>(call, BZ_W(11), BZ_W(5));
    BZ_D(3) = 0x680000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7f00u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(19) + 0x2e40u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(19) + 0x2e48u), BZ_W(12));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x2e58u), BZ_W(7));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(19) + 0x2e2au), static_cast<uint16_t>(BZ_W(10)));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x2d98u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(19) + 0x2d8cu), BZ_F(15));
    st<uint32_t>(call, (BZ_W(19) + 0x2e4cu), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(19) + 0x2e70u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x2e10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x2e5cu), BZ_W(0)); if (call.callGuest(8, 0x1daf28u, 0x1e7618u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e7618:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1e7624u)) return; // mathfNormalize__FP8_fvectorT0
L_1e7624:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(24) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_W(3));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1df9d8u, 0x1e763cu)) return; // utilGenerateMatrixFromZvector__FPA3_fP8_fvector
L_1e763c:;
    BZ_F(12) = BZ_F(26); if (call.callGuest(8, 0x219b38u, 0x1e7644u)) return; // fptodp
L_1e7644:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x3198u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1e7654u)) return; // dpcmp
L_1e7654:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(22)); goto L_1e76b0; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(22));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(24), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(19) + 0x2c80u), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(19) + 0x2c84u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    st<uint32_t>(call, (BZ_W(19) + 0x2c8cu), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); goto L_1e76c4;
L_1e76a8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e7898;
L_1e76b0:;
    st<uint32_t>(call, (BZ_W(19) + 0x2c80u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    st<uint32_t>(call, (BZ_W(19) + 0x2c84u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    st<uint32_t>(call, (BZ_W(19) + 0x2c8cu), BZ_F(24));
L_1e76c4:;
    st<uint32_t>(call, (BZ_W(19) + 0x2c88u), BZ_F(0));
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xcu);
    BZ_D(3) = BZ_D(3) | 0xfff0ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x2e60u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(23) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e787c; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint32_t>(call, (BZ_W(29) + 0x7cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(2));
L_1e7700:;
    BZ_D(16) = 0x41c60000ull;
    BZ_D(21) = 0x3f800000ull;
    BZ_D(16) = BZ_D(16) | 0x4e6dull;
    BZ_D(4) = 0x40000000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(18) = 0x7f0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x3039u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(20) >> 9);
    BZ_D(30) = BZ_D(2) | BZ_D(21);
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0x3039u);
    BZ_D(2) = bozo::sx32(BZ_W(20) >> 9);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(26));
    BZ_F(22) = bozo::fadd(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(22));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(23), BZ_F(1));
    BZ_F(21) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); BZ_D(18) = BZ_D(18) | 0xffffull; if (c) { goto L_1e7780; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e777cu)) return; // sqrtf
L_1e777c:;
    BZ_F(21) = BZ_F(0);
L_1e7780:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb894u));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0x3039u);
    BZ_D(2) = bozo::sx32(BZ_W(20) >> 9);
    BZ_D(2) = BZ_D(2) & BZ_D(18);
    BZ_D(2) = BZ_D(2) | BZ_D(21);
    BZ_F(20) = BZ_W(2);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x1e77b8u)) return; // sinf
L_1e77b8:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x2138b0u, 0x1e77c8u)) return; // cosf
L_1e77c8:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x78u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x7cu)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1e77e8u)) return;
L_1e77e8:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(25)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1e7824; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(25); if (call.callGuest(8, 0x1daf60u, 0x1e780cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e780c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e781cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e781c:;
     goto L_1e7830;
L_1e7824:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e7830u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e7830:;
    BZ_F(20) = BZ_W(30);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(24);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e7850u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e7850:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e7860u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e7860:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(2) = BZ_SD(23) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e7700u)) return; goto L_1e7700; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); goto L_1e7888;
L_1e787c:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u)));
L_1e7888:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e22f0u, 0x1e7894u)) return;
L_1e7894:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
L_1e7898:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x160u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x158u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x150u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x148u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x138u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x170u); return; }
}
TMB_RESUMES(0x1e74c0, 0x1e7570u, 0x1e7574u, 0x1e7590u, 0x1e7618u, 0x1e7624u, 0x1e763cu, 0x1e7644u, 0x1e7654u, 0x1e76a8u, 0x1e76b0u, 0x1e76c4u, 0x1e7700u, 0x1e777cu, 0x1e7780u, 0x1e77b8u, 0x1e77c8u, 0x1e77e8u, 0x1e780cu, 0x1e781cu, 0x1e7824u, 0x1e7830u, 0x1e7850u, 0x1e7860u, 0x1e787cu, 0x1e7888u, 0x1e7894u, 0x1e7898u);

// particleElectricArcOnSphere__FP8_fvectorPA3_fT0fPUiiffiUiUiT0
TMB_ROUTINE(0x1e78e8, "particleElectricArcOnSphere__FP8_fvectorPA3_fT0fPUiiffiUiUiT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e797cu: goto L_1e797c;
    case 0x1e7980u: goto L_1e7980;
    case 0x1e799cu: goto L_1e799c;
    case 0x1e7a68u: goto L_1e7a68;
    case 0x1e7a70u: goto L_1e7a70;
    case 0x1e7a78u: goto L_1e7a78;
    case 0x1e7a84u: goto L_1e7a84;
    case 0x1e7a9cu: goto L_1e7a9c;
    case 0x1e7aacu: goto L_1e7aac;
    case 0x1e7ac8u: goto L_1e7ac8;
    case 0x1e7adcu: goto L_1e7adc;
    case 0x1e7ae8u: goto L_1e7ae8;
    case 0x1e7b10u: goto L_1e7b10;
    case 0x1e7b54u: goto L_1e7b54;
    case 0x1e7b64u: goto L_1e7b64;
    case 0x1e7b6cu: goto L_1e7b6c;
    case 0x1e7b7cu: goto L_1e7b7c;
    case 0x1e7bb4u: goto L_1e7bb4;
    case 0x1e7bc4u: goto L_1e7bc4;
    case 0x1e7bc8u: goto L_1e7bc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    BZ_D(15) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(14) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    BZ_D(13) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(30));
    BZ_D(21) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(9));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (c) { goto L_1e7a70; } }
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = 0x740000ull;
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(10) = bozo::sx32(BZ_W(3) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x8u);
    BZ_D(9) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    { const bool c = BZ_D(2) == BZ_D(4); st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2)); if (c) { goto L_1e797c; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(10) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    st<uint32_t>(call, BZ_W(2), BZ_W(4)); goto L_1e7980;
L_1e797c:;
    BZ_D(6) = bozo::sx32(BZ_W(10) + 0x4u);
L_1e7980:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e799c; } }
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
L_1e799c:;
    st<uint32_t>(call, BZ_W(9), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(3) = 0x680000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7f00u);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(6));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(10));
    BZ_D(2) = 0x680000ull;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x79a8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_D(4) = BZ_D(4) | 0xfff0ull;
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0xcu);
    BZ_D(2) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(5) = BZ_D(5) & BZ_D(4);
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(6);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(20) + 0x2e40u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(20) + 0x2e48u), BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0x2c80u);
    st<uint32_t>(call, (BZ_W(20) + 0x2e4cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(20) + 0x2e58u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(20) + 0x2d6cu), BZ_W(14));
    st<uint16_t>(call, (BZ_W(20) + 0x2e2au), static_cast<uint16_t>(BZ_W(11)));
    st<uint32_t>(call, (BZ_W(20) + 0x2d98u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(20) + 0x2d8cu), BZ_F(14));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    st<uint32_t>(call, (BZ_W(20) + 0x2e60u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(20) + 0x2d68u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    st<uint32_t>(call, (BZ_W(20) + 0x2e10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(20) + 0x2e70u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(20) + 0x2e5cu), BZ_W(0));
    ld128(call, BZ_W(15), &BZ_Q(2));
    st128(call, BZ_W(6), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x2cf0u);
    ld128(call, BZ_W(13), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1e7a78; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1df890u, 0x1e7a68u)) return; // utilGenerateRandomNormalizedVector__FP8_fvectorf
L_1e7a68:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); goto L_1e7a84;
L_1e7a70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e7bc8;
L_1e7a78:;
    ld128(call, BZ_W(16), &BZ_Q(2));
    st128(call, BZ_W(29), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
L_1e7a84:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb898u));
    st<uint32_t>(call, (BZ_W(29) + 0x6cu), BZ_W(5));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(23) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1e7a9cu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1e7a9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x6cu)));
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e7aacu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e7aac:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e7ac8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e7ac8:;
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e7adcu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e7adc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(22) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1e7bb4; } }
L_1e7ae8:;
    BZ_D(16) = 0x41c60000ull;
    BZ_D(19) = 0x3f800000ull;
    BZ_D(16) = BZ_D(16) | 0x4e6dull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x3039u);
    BZ_D(2) = bozo::sx32(BZ_W(21) >> 9);
    BZ_D(18) = BZ_D(2) | BZ_D(19); if (call.callGuest(8, 0x1daf88u, 0x1e7b10u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e7b10:;
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(16));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb89cu));
    BZ_F(0) = BZ_W(18);
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x3039u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(21) >> 9);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(2) = BZ_D(2) | BZ_D(19);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(0));
    BZ_F(20) = BZ_W(2);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(2));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x213aa0u, 0x1e7b54u)) return; // sinf
L_1e7b54:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x6cu)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1daf60u, 0x1e7b64u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e7b64:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x2138b0u, 0x1e7b6cu)) return; // cosf
L_1e7b6c:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1daf60u, 0x1e7b7cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e7b7c:;
    ld128(call, BZ_W(17), &BZ_VF(11));
    ld128(call, BZ_W(22), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(17), &BZ_VF(13));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    ld128(call, BZ_W(17), &BZ_VF(11));
    ld128(call, BZ_W(5), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(17), &BZ_VF(13));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    BZ_D(2) = BZ_SD(23) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x1e7ae8u)) return; goto L_1e7ae8; } }
L_1e7bb4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e22f0u, 0x1e7bc4u)) return;
L_1e7bc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
L_1e7bc8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x1e78e8, 0x1e797cu, 0x1e7980u, 0x1e799cu, 0x1e7a68u, 0x1e7a70u, 0x1e7a78u, 0x1e7a84u, 0x1e7a9cu, 0x1e7aacu, 0x1e7ac8u, 0x1e7adcu, 0x1e7ae8u, 0x1e7b10u, 0x1e7b54u, 0x1e7b64u, 0x1e7b6cu, 0x1e7b7cu, 0x1e7bb4u, 0x1e7bc4u, 0x1e7bc8u);

// particleFlatArcs__FP8_fvectorT0
TMB_ROUTINE(0x1e7c00, "particleFlatArcs__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e7c90u: goto L_1e7c90;
    case 0x1e7c94u: goto L_1e7c94;
    case 0x1e7cacu: goto L_1e7cac;
    case 0x1e7d3cu: goto L_1e7d3c;
    case 0x1e7d88u: goto L_1e7d88;
    case 0x1e7d94u: goto L_1e7d94;
    case 0x1e7dacu: goto L_1e7dac;
    case 0x1e7ddcu: goto L_1e7ddc;
    case 0x1e7e08u: goto L_1e7e08;
    case 0x1e7e18u: goto L_1e7e18;
    case 0x1e7e28u: goto L_1e7e28;
    case 0x1e7e64u: goto L_1e7e64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(12) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(20));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb9d0u);
    BZ_D(3) = ldl(call, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(6), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x57u), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x50u), BZ_D(3));
    { const bool c = BZ_D(10) == BZ_D(7); BZ_D(11) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e7e64; } }
    BZ_D(3) = 0x740000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(10), BZ_W(11));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x8u);
    BZ_D(9) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    { const bool c = BZ_D(2) == BZ_D(7); st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2)); if (c) { goto L_1e7c90; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(11));
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(7)); goto L_1e7c94;
L_1e7c90:;
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x4u);
L_1e7c94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e7cac; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
L_1e7cac:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(10), BZ_W(3));
    st<uint32_t>(call, BZ_W(9), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(8));
    st<uint32_t>(call, BZ_W(4), BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x48u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8a0u));
    BZ_D(5) = BZ_D(12) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x2e40u), BZ_W(3));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x2e70u), BZ_W(6));
    BZ_D(22) = 0x3f800000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2e48u), BZ_W(11));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint32_t>(call, (BZ_W(17) + 0x2e4cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(17) + 0x2e58u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(10));
    st<uint16_t>(call, (BZ_W(17) + 0x2e2au), static_cast<uint16_t>(BZ_W(7)));
    st<uint32_t>(call, (BZ_W(17) + 0x2d98u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2d8cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2e10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2e5cu), BZ_W(0)); if (call.callGuest(8, 0x1df9d8u, 0x1e7d3cu)) return; // utilGenerateMatrixFromZvector__FPA3_fP8_fvector
L_1e7d3c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0xcu);
    st<uint32_t>(call, (BZ_W(17) + 0x2c80u), BZ_F(0));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint32_t>(call, (BZ_W(17) + 0x2e60u), BZ_W(2));
    BZ_F(20) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(17) + 0x2c84u), BZ_F(0));
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    st<uint32_t>(call, (BZ_W(17) + 0x2c8cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2c88u), BZ_F(0));
L_1e7d88:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e7d94u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e7d94:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x20u);
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed));
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (call.callGuest(8, 0x217ae8u, 0x1e7dacu)) return; // __muldi3
L_1e7dac:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(3) = BZ_D(2) >> 9;
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) | BZ_D(22);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_F(0) = BZ_W(3);
    st<uint32_t>(call, (BZ_W(16) + 0xfffffffcu), BZ_F(0)); if (call.callGuest(8, 0x1df890u, 0x1e7ddcu)) return; // utilGenerateRandomNormalizedVector__FP8_fvectorf
L_1e7ddc:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1e7e08u)) return;
L_1e7e08:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e7e18u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e7e18:;
    BZ_D(5) = 0x41c60000ull;
    BZ_D(5) = BZ_D(5) | 0x4e6dull;
    BZ_D(4) = ld<uint64_t>(call, BZ_GP(sym::seed)); if (call.callGuest(8, 0x217ae8u, 0x1e7e28u)) return; // __muldi3
L_1e7e28:;
    BZ_D(2) = BZ_D(2) + 0x3039ull;
    BZ_D(3) = BZ_D(2) >> 9;
    st<uint64_t>(call, BZ_GP(sym::seed), BZ_D(2));
    BZ_D(3) = BZ_D(3) | BZ_D(22);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_F(0) = BZ_W(3);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(0));
    { const bool c = BZ_SD(20) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20u); if (c) { if (call.checkpoint(32, 0x1e7d88u)) return; goto L_1e7d88; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e22f0u, 0x1e7e64u)) return;
L_1e7e64:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x1e7c00, 0x1e7c90u, 0x1e7c94u, 0x1e7cacu, 0x1e7d3cu, 0x1e7d88u, 0x1e7d94u, 0x1e7dacu, 0x1e7ddcu, 0x1e7e08u, 0x1e7e18u, 0x1e7e28u, 0x1e7e64u);

// particleElectricArcPairs__Fffi
TMB_ROUTINE(0x1e7e98, "particleElectricArcPairs__Fffi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e7ee0u: goto L_1e7ee0;
    case 0x1e7ee4u: goto L_1e7ee4;
    case 0x1e7efcu: goto L_1e7efc;
    case 0x1e7f68u: goto L_1e7f68;
    default: break;
    }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(8) == BZ_D(7); BZ_D(13) = BZ_D(4) + BZ_D(0); if (c) { goto L_1e7f68; } }
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = 0x740000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(12));
    BZ_D(9) = bozo::sx32(BZ_W(3) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    { const bool c = BZ_D(2) == BZ_D(7); st<uint32_t>(call, (BZ_W(28) + 0xffffd0ccu), BZ_W(2)); if (c) { goto L_1e7ee0; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(10));
    st<uint32_t>(call, BZ_W(2), BZ_W(7)); goto L_1e7ee4;
L_1e7ee0:;
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x4u);
L_1e7ee4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(5) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e7efc; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(10));
    st<uint32_t>(call, BZ_W(2), BZ_W(8));
L_1e7efc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u);
    st<uint32_t>(call, BZ_W(11), BZ_W(5));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(10));
    BZ_D(4) = 0x680000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7f00u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint32_t>(call, (BZ_W(3) + 0x2e40u), BZ_W(5));
    BZ_D(2) = BZ_D(8) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x2e48u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x2e4cu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(3) + 0x2e58u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2e5cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u), BZ_W(8));
    st<uint16_t>(call, (BZ_W(3) + 0x2e2au), static_cast<uint16_t>(BZ_W(13)));
    st<uint32_t>(call, (BZ_W(3) + 0x2d98u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(3) + 0x2d8cu), BZ_F(13));
    st<uint32_t>(call, (BZ_W(3) + 0x2e70u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(3) + 0x2e10u), BZ_W(0)); return; }
L_1e7f68:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x1e7e98, 0x1e7ee0u, 0x1e7ee4u, 0x1e7efcu, 0x1e7f68u);

TMB_WAITS(0x1e7e98);
// particleElectricArcAddPair__FiP8_fvectorT1i
TMB_ROUTINE(0x1e7f70, "particleElectricArcAddPair__FiP8_fvectorT1i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e7fe8u: goto L_1e7fe8;
    case 0x1e7ff8u: goto L_1e7ff8;
    case 0x1e8014u: goto L_1e8014;
    case 0x1e8038u: goto L_1e8038;
    case 0x1e8058u: goto L_1e8058;
    case 0x1e8078u: goto L_1e8078;
    case 0x1e8094u: goto L_1e8094;
    case 0x1e80b0u: goto L_1e80b0;
    case 0x1e80c8u: goto L_1e80c8;
    case 0x1e80e0u: goto L_1e80e0;
    case 0x1e80f4u: goto L_1e80f4;
    case 0x1e8108u: goto L_1e8108;
    case 0x1e8118u: goto L_1e8118;
    case 0x1e8128u: goto L_1e8128;
    case 0x1e8138u: goto L_1e8138;
    case 0x1e8150u: goto L_1e8150;
    case 0x1e81c4u: goto L_1e81c4;
    case 0x1e81c8u: goto L_1e81c8;
    case 0x1e81f0u: goto L_1e81f0;
    case 0x1e8200u: goto L_1e8200;
    case 0x1e8210u: goto L_1e8210;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    { const bool c = BZ_D(4) == BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20)); if (c) { goto L_1e8210; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e70u)));
    BZ_D(2) = BZ_SD(4) < 129ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(18) + 0xcu); if (c) { goto L_1e8210; } }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_1e8014; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e7fe8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e7fe8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1e7ff8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e7ff8:;
    BZ_F(7) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); goto L_1e80c8;
L_1e8014:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(7) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(7)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4u)); goto L_1e8038; } }
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(7) = BZ_F(2);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
L_1e8038:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u)); goto L_1e8058; } }
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(6) = BZ_F(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
L_1e8058:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1e8078; } }
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_F(5) = BZ_F(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
L_1e8078:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1e8094; } }
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    BZ_F(4) = BZ_F(2);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
L_1e8094:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1e80b0; } }
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(3) = BZ_F(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
L_1e80b0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1e80c8; } }
    BZ_F(2) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0));
L_1e80c8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(7)));
    { const bool c = !bozo::fcond(ctx); BZ_F(8) = BZ_F(0); if (c) { goto L_1e80e0; } }
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
L_1e80e0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(6)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); goto L_1e80f4; } }
L_1e80f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); goto L_1e8108; } }
L_1e8108:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(8)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(8)); goto L_1e8118; } }
L_1e8118:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); goto L_1e8128; } }
L_1e8128:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); goto L_1e8138; } }
L_1e8138:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e8150u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e8150:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(7));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(6));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(20));
    BZ_F(3) = bozo::fsqrt(ctx, BZ_F(12));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0x2c80u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(18) + 0x2c84u), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x2c88u), BZ_F(0)); if (c) { goto L_1e81c8; } }
     if (call.callGuest(8, 0x2142d0u, 0x1e81c4u)) return; // sqrtf
L_1e81c4:;
    BZ_F(3) = BZ_F(0);
L_1e81c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2e70u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(20));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x2e70u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x2c8cu), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x1e81f0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e81f0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(16)); if (call.callGuest(8, 0x1daf88u, 0x1e8200u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e8200:;
    BZ_F(0) = BZ_W(21);
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_F(0));
L_1e8210:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1e7f70, 0x1e7fe8u, 0x1e7ff8u, 0x1e8014u, 0x1e8038u, 0x1e8058u, 0x1e8078u, 0x1e8094u, 0x1e80b0u, 0x1e80c8u, 0x1e80e0u, 0x1e80f4u, 0x1e8108u, 0x1e8118u, 0x1e8128u, 0x1e8138u, 0x1e8150u, 0x1e81c4u, 0x1e81c8u, 0x1e81f0u, 0x1e8200u, 0x1e8210u);

TMB_WAITS(0x1e7f70);
// particlePrecipitationCreate__Fb
TMB_ROUTINE(0x1e8238, "particlePrecipitationCreate__Fb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e8280u: goto L_1e8280;
    case 0x1e82e0u: goto L_1e82e0;
    case 0x1e8448u: goto L_1e8448;
    case 0x1e8450u: goto L_1e8450;
    case 0x1e84c0u: goto L_1e84c0;
    case 0x1e84e8u: goto L_1e84e8;
    case 0x1e8530u: goto L_1e8530;
    case 0x1e8538u: goto L_1e8538;
    case 0x1e85a8u: goto L_1e85a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RainHandle)));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    { const bool c = BZ_D(16) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20)); if (c) { goto L_1e85a8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = 0x4c0000ull;
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7280u); // NoOffset
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1e8280u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1e8280:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(4) == BZ_D(16); st<uint32_t>(call, BZ_GP(sym::RainHandle), BZ_W(4)); if (c) { goto L_1e85a8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f00u);
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = BZ_D(4) | 0xfff0ull;
    BZ_D(8) = 0x680000ull;
    BZ_D(7) = 0x680000ull;
    BZ_D(6) = 0x680000ull;
    BZ_D(15) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0bcu), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(15) + 0xcu);
    st<uint32_t>(call, (BZ_W(15) + 0x2e70u), BZ_W(5));
    BZ_D(16) = BZ_D(2) & BZ_D(4);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x77a0u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7790u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x7780u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_1e82e0:;
    st<uint32_t>(call, BZ_W(7), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(8), BZ_F(12));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    { const bool c = BZ_SD(2) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x1e82e0u)) return; goto L_1e82e0; } }
    BZ_D(2) = 0x50000000ull;
    BZ_D(3) = 0x11000000ull;
    BZ_D(2) = BZ_D(2) | 0x4ull;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(14) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(2) = BZ_D(0) | 0x8003ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(3));
    BZ_D(4) = 0x680000ull;
    st<uint32_t>(call, BZ_W(14), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7280u);
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(0));
    BZ_D(6) = 0x680000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x79c0u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(15) + 0x2e48u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = 0x680000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7dc0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x2u));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::globalUnshelteredPrecip), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    st<uint32_t>(call, (BZ_W(15) + 0x2e68u), BZ_W(14));
    st<uint32_t>(call, BZ_W(14), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = ld<uint16_t>(call, BZ_W(4));
    BZ_D(8) = 0x6c0e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(8) = BZ_D(8) | 0x8ull;
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(0));
    st<uint16_t>(call, (BZ_W(15) + 0x2c40u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(15) + 0x2e58u)));
    st<uint32_t>(call, (BZ_W(14) + 0x18u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(14) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(14) + 0x1cu), BZ_W(13));
    st<uint32_t>(call, (BZ_W(14) + 0x20u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(14) + 0x28u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(14) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(14) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(14) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(14) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(14) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(14) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(14) + 0x3cu), BZ_W(8));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x40u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8a4u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0a8u), BZ_W(14));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x40u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8a8u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0acu), BZ_W(14));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0b0u), BZ_W(14));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    st<uint32_t>(call, BZ_W(14), BZ_F(1));
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_F(0));
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffd0b4u), BZ_W(14)); if (c) { goto L_1e8448; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8acu));
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_F(0)); goto L_1e8450;
L_1e8448:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8b0u));
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_F(0));
L_1e8450:;
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8b4u));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8b8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8bcu));
    BZ_D(1) = 0x42a00000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, BZ_W(14), BZ_F(3));
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_F(2));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0b8u), BZ_W(14));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(14) + 0xcu);
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::precipitationPtr), BZ_W(2)); if (c) { goto L_1e84c0; } }
    BZ_D(2) = 0x50000ull;
    BZ_D(3) = 0x502c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(2) = BZ_D(2) | 0x1512ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(4));
    st<uint32_t>(call, BZ_W(14), BZ_W(4)); goto L_1e84e8;
L_1e84c0:;
    BZ_D(3) = 0x51250000ull;
    BZ_D(2) = 0xffffffff802d0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(3) = BZ_D(3) | 0x2512ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(2) = BZ_D(2) | 0xc000ull;
    st<uint32_t>(call, BZ_W(14), BZ_W(4));
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(5));
L_1e84e8:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8c0u));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8c4u));
    BZ_D(2) = 0x13000000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x43f00000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, BZ_W(14), BZ_F(3));
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_F(1));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, BZ_W(14), BZ_W(2)); if (c) { goto L_1e8530; } }
    BZ_D(2) = 0x0ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1d40u); goto L_1e8538;
L_1e8530:;
    BZ_D(2) = 0x0ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1f30u);
L_1e8538:;
    BZ_D(3) = 0x14000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(4) = 0x50000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(5) = 0x11000000ull;
    BZ_D(4) = BZ_D(4) | 0x2ull;
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_W(5));
    BZ_D(2) = BZ_D(0) | 0x8001ull;
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(4));
    BZ_D(3) = 0x10000000ull;
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, BZ_W(14), BZ_W(2));
    BZ_D(5) = 0x60000000ull;
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(0));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(14) - BZ_W(16));
    st<uint32_t>(call, (BZ_W(14) + 0x8u), BZ_W(4));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    st<uint32_t>(call, BZ_W(14), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, (BZ_W(14) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(14) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
L_1e85a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1e8238, 0x1e8280u, 0x1e82e0u, 0x1e8448u, 0x1e8450u, 0x1e84c0u, 0x1e84e8u, 0x1e8530u, 0x1e8538u, 0x1e85a8u);

TMB_PORT_ORIGINAL(0x1e8238);
TMB_WAITS(0x1e8238);
// particleRainSetPrecipitation__Ff
TMB_ROUTINE(0x1e85c0, "particleRainSetPrecipitation__Ff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e85d8u: goto L_1e85d8;
    case 0x1e85ecu: goto L_1e85ec;
    case 0x1e8608u: goto L_1e8608;
    case 0x1e8644u: goto L_1e8644;
    case 0x1e865cu: goto L_1e865c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_F(21) = BZ_F(12); if (call.callGuest(8, 0x1fdb80u, 0x1e85d8u)) return; // viewGetNumViews__Fv
L_1e85d8:;
    BZ_F(20) = BZ_W(2);
    BZ_F(20) = bozo::ps2f::fromInt(BZ_F(20));
     if (call.callGuest(8, 0x1f6b50u, 0x1e85ecu)) return; // timerGetOverloadScale__Fv
L_1e85ec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8c8u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fdiv(ctx, BZ_F(21), BZ_F(20)); goto L_1e8644; } }
     if (call.callGuest(8, 0x1f6b50u, 0x1e8608u)) return; // timerGetOverloadScale__Fv
L_1e8608:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x40200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8ccu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_GP(sym::globalUnshelteredPrecip), BZ_F(1)); goto L_1e865c; } }
    st<uint32_t>(call, BZ_GP(sym::globalUnshelteredPrecip), BZ_F(3)); goto L_1e865c;
L_1e8644:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8d0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_GP(sym::globalUnshelteredPrecip), BZ_F(0)); goto L_1e865c; } }
    st<uint32_t>(call, BZ_GP(sym::globalUnshelteredPrecip), BZ_F(1));
L_1e865c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1e85c0, 0x1e85d8u, 0x1e85ecu, 0x1e8608u, 0x1e8644u, 0x1e865cu);

TMB_WAITS(0x1e85c0);
// particleUpdateRain__Fv
TMB_ROUTINE(0x1e8670, "particleUpdateRain__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e86b4u: goto L_1e86b4;
    case 0x1e86e8u: goto L_1e86e8;
    case 0x1e8714u: goto L_1e8714;
    case 0x1e873cu: goto L_1e873c;
    case 0x1e8760u: goto L_1e8760;
    case 0x1e8778u: goto L_1e8778;
    case 0x1e8790u: goto L_1e8790;
    default: break;
    }
    BZ_D(2) = 0x4c0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x56f0u)); // smokeWind
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0b4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x56f0u); // smokeWind
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffff99c0u); // modRainPos
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1daef0u, 0x1e86b4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e86b4:;
    BZ_F(2) = BZ_W(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0xffff99c0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u)); goto L_1e86e8; } }
    BZ_D(1) = 0x42a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0xffff99c0u), BZ_F(0));
    BZ_F(4) = BZ_F(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
L_1e86e8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u)); goto L_1e8714; } }
    BZ_D(1) = 0x42a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
    BZ_F(3) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
L_1e8714:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e873c; } }
    BZ_D(1) = 0x42a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_F(1) = BZ_F(0);
L_1e873c:;
    BZ_D(1) = 0x42a00000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e8760; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xffff99c0u), BZ_F(0));
L_1e8760:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1e8778; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
L_1e8778:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1e8790; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
L_1e8790:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1e8670, 0x1e86b4u, 0x1e86e8u, 0x1e8714u, 0x1e873cu, 0x1e8760u, 0x1e8778u, 0x1e8790u);

// particleUpdateRainViewport__FiP3_csb
TMB_ROUTINE(0x1e87a0, "particleUpdateRainViewport__FiP3_csb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e87e0u: goto L_1e87e0;
    case 0x1e8814u: goto L_1e8814;
    case 0x1e8834u: goto L_1e8834;
    case 0x1e8850u: goto L_1e8850;
    case 0x1e887cu: goto L_1e887c;
    case 0x1e8894u: goto L_1e8894;
    case 0x1e88bcu: goto L_1e88bc;
    case 0x1e88d8u: goto L_1e88d8;
    case 0x1e88f8u: goto L_1e88f8;
    case 0x1e8938u: goto L_1e8938;
    case 0x1e8990u: goto L_1e8990;
    case 0x1e8998u: goto L_1e8998;
    case 0x1e899cu: goto L_1e899c;
    case 0x1e89a0u: goto L_1e89a0;
    case 0x1e89f0u: goto L_1e89f0;
    case 0x1e8a00u: goto L_1e8a00;
    case 0x1e8a20u: goto L_1e8a20;
    case 0x1e8a34u: goto L_1e8a34;
    case 0x1e8a3cu: goto L_1e8a3c;
    case 0x1e8a4cu: goto L_1e8a4c;
    case 0x1e8a68u: goto L_1e8a68;
    case 0x1e8af4u: goto L_1e8af4;
    case 0x1e8b14u: goto L_1e8b14;
    case 0x1e8b30u: goto L_1e8b30;
    case 0x1e8bbcu: goto L_1e8bbc;
    case 0x1e8bd8u: goto L_1e8bd8;
    case 0x1e8c48u: goto L_1e8c48;
    case 0x1e8c50u: goto L_1e8c50;
    case 0x1e8c60u: goto L_1e8c60;
    case 0x1e8cdcu: goto L_1e8cdc;
    case 0x1e8ce8u: goto L_1e8ce8;
    case 0x1e8cfcu: goto L_1e8cfc;
    case 0x1e8d18u: goto L_1e8d18;
    case 0x1e8d1cu: goto L_1e8d1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RainHandle)));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(16));
    { const bool c = BZ_D(3) == BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(20)); if (c) { goto L_1e8d18; } }
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_1e8998; } }
     if (call.callGuest(8, 0x1f6a50u, 0x1e87e0u)) return; // timerGetFieldsLastFrame__Fv
L_1e87e0:;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x7790u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1e887c; } }
    BZ_D(2) = BZ_D(4) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = 0x680000ull; if (c) { goto L_1e8814; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1e8814:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x7780u);
    { const bool c = BZ_SD(4) < 0; BZ_D(6) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (c) { goto L_1e8834; } }
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e8850;
L_1e8834:;
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e8850:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x7790u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(8));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, BZ_W(6), BZ_F(0)); goto L_1e8894;
L_1e887c:;
    BZ_D(18) = 0x680000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x7780u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
L_1e8894:;
    BZ_D(6) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x77a0u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(4) < 0x15ull ? 1u : 0u; if (c) { goto L_1e899c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_1e88bc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1e88bc:;
    { const bool c = BZ_SD(4) < 0; BZ_D(3) = bozo::sx32(BZ_W(6) + 0x77a0u); if (c) { goto L_1e88d8; } }
    BZ_F(1) = BZ_W(4);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
     goto L_1e88f8;
L_1e88d8:;
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x77a0u);
L_1e88f8:;
    BZ_D(1) = 0x42200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xc4u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xc8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(8));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xccu);
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0xd0u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0xd4u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0xd8u); if (call.callGuest(8, 0x1c3bb0u, 0x1e8938u)) return; // fogGetFogParms__FPfT0T0T0PiT4T4
L_1e8938:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xc4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd8u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_F(0));
    BZ_F(15) = BZ_F(13);
    BZ_F(12) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(1)); if (call.callGuest(8, 0x1c3bf0u, 0x1e8990u)) return; // fogSetFogParms__Fffffiii
L_1e8990:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x7780u); goto L_1e89a0;
L_1e8998:;
    BZ_D(18) = 0x680000ull;
L_1e899c:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x7780u);
L_1e89a0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::globalUnshelteredPrecip));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = 0x680000ull;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7680u);
    BZ_D(16) = bozo::sx32(BZ_W(17) << 6);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::precipitationPtr)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0a8u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2e80u);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(3) = BZ_SD(0) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(6);
    st<uint32_t>(call, BZ_W(7), BZ_W(2)); if (call.callGuest(8, 0x1daff8u, 0x1e89f0u)) return; // mathfCopyMatrix__FPA3_fT0
L_1e89f0:;
    BZ_D(5) = 0x230000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daff8u, 0x1e8a00u)) return; // mathfCopyMatrix__FPA3_fT0
L_1e8a00:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x31a0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x31a0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(6)); if (call.callGuest(8, 0x1fd190u, 0x1e8a20u)) return; // viewGetMat__Fi
L_1e8a20:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1e8a34u)) return;
L_1e8a34:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x1e8a3cu)) return; // viewGetTrans__Fi
L_1e8a3c:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1e8a4cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1e8a4c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RainHandle)));
    BZ_D(17) = 0x690000ull;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffab80u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1daf88u, 0x1e8a68u)) return; // mathfCopyVector__FP8_fvectorT0
L_1e8a68:;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(1) = 0x42200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff99c0u); // modRainPos
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(2) + 0xffff99c0u)); // modRainPos
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(8) + 0x8u));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(8), BZ_F(0));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(6));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RainHandle)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8d8u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_F(7) = BZ_W(0);
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    BZ_D(1) = 0x430c0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(29), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(7)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(1));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(4)); if (c) { goto L_1e8af4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_1e8af4:;
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(5));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(7)));
    { const bool c = bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(2) - BZ_W(5)); if (c) { goto L_1e8b14; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_1e8b14:;
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(7)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(2) - BZ_W(3)); if (c) { goto L_1e8b30; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1e8b30:;
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x42a00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0acu)));
    BZ_F(2) = BZ_W(3);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_D(3) = BZ_D(7) & 0x3full;
    BZ_D(4) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(8));
    BZ_F(1) = BZ_W(4);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(1)); if (c) { goto L_1e8bbc; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e8bd8;
L_1e8bbc:;
    BZ_D(2) = BZ_D(7) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e8bd8:;
    BZ_D(1) = 0x3c800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(6));
    BZ_D(1) = 0x42200000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0b0u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    { const bool c = BZ_D(19) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0)); if (c) { goto L_1e8c50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0b8u))); if (call.callGuest(8, 0x1db0f0u, 0x1e8c48u)) return;
L_1e8c48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u)); goto L_1e8d1c;
L_1e8c50:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e8c60u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e8c60:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x20u);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x2cu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    st<uint32_t>(call, (BZ_W(19) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x5cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x7cu), BZ_W(0)); if (call.callGuest(8, 0x1da318u, 0x1e8cdcu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1e8cdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0b8u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da918u, 0x1e8ce8u)) return; // mathfTransposeMatrix__FPA3_fT0
L_1e8ce8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0b8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x30u); if (call.callGuest(8, 0x1da238u, 0x1e8cfcu)) return;
L_1e8cfc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0b8u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3cu));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_F(20));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x3cu), BZ_F(0));
L_1e8d18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
L_1e8d1c:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1e87a0, 0x1e87e0u, 0x1e8814u, 0x1e8834u, 0x1e8850u, 0x1e887cu, 0x1e8894u, 0x1e88bcu, 0x1e88d8u, 0x1e88f8u, 0x1e8938u, 0x1e8990u, 0x1e8998u, 0x1e899cu, 0x1e89a0u, 0x1e89f0u, 0x1e8a00u, 0x1e8a20u, 0x1e8a34u, 0x1e8a3cu, 0x1e8a4cu, 0x1e8a68u, 0x1e8af4u, 0x1e8b14u, 0x1e8b30u, 0x1e8bbcu, 0x1e8bd8u, 0x1e8c48u, 0x1e8c50u, 0x1e8c60u, 0x1e8cdcu, 0x1e8ce8u, 0x1e8cfcu, 0x1e8d18u, 0x1e8d1cu);

// particleRainShelter__Fii
TMB_ROUTINE(0x1e8d38, "particleRainShelter__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e8d54u: goto L_1e8d54;
    case 0x1e8d7cu: goto L_1e8d7c;
    case 0x1e8d98u: goto L_1e8d98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1f6a50u, 0x1e8d54u)) return; // timerGetFieldsLastFrame__Fv
L_1e8d54:;
    BZ_D(4) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7790u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { goto L_1e8d98; } }
     if (call.callGuest(8, 0x1f6a50u, 0x1e8d7cu)) return; // timerGetFieldsLastFrame__Fv
L_1e8d7c:;
    BZ_D(3) = 0x680000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x77a0u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
L_1e8d98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1e8d38, 0x1e8d54u, 0x1e8d7cu, 0x1e8d98u);

// particleCreateFlyingFrags__FP8_fvectorfii
TMB_ROUTINE(0x1e8db0, "particleCreateFlyingFrags__FP8_fvectorfii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e8df0u: goto L_1e8df0;
    case 0x1e8df8u: goto L_1e8df8;
    case 0x1e8e08u: goto L_1e8e08;
    case 0x1e8e14u: goto L_1e8e14;
    case 0x1e8e24u: goto L_1e8e24;
    case 0x1e8e30u: goto L_1e8e30;
    case 0x1e8e54u: goto L_1e8e54;
    case 0x1e8e5cu: goto L_1e8e5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); goto L_1e8e30;
L_1e8df0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1e7088u, 0x1e8df8u)) return; // particleGetParticle__Fi
L_1e8df8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8dcu));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1df890u, 0x1e8e08u)) return; // utilGenerateRandomNormalizedVector__FP8_fvectorf
L_1e8e08:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2d10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1df9d8u, 0x1e8e14u)) return; // utilGenerateMatrixFromZvector__FPA3_fP8_fvector
L_1e8e14:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2d00u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1daf60u, 0x1e8e24u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e8e24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) | 0x40ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2d70u), BZ_W(2));
L_1e8e30:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1e8e5c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1e8e54u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1e8e54:;
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1e8df0u)) return; goto L_1e8df0; } }
L_1e8e5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1e8db0, 0x1e8df0u, 0x1e8df8u, 0x1e8e08u, 0x1e8e14u, 0x1e8e24u, 0x1e8e30u, 0x1e8e54u, 0x1e8e5cu);

// particleCreateFadingFlame__FP8_fvectoriT0f
TMB_ROUTINE(0x1e8e88, "particleCreateFadingFlame__FP8_fvectoriT0f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e8ed0u: goto L_1e8ed0;
    case 0x1e8ef4u: goto L_1e8ef4;
    case 0x1e8f14u: goto L_1e8f14;
    case 0x1e8f1cu: goto L_1e8f1c;
    case 0x1e8f34u: goto L_1e8f34;
    case 0x1e8f38u: goto L_1e8f38;
    case 0x1e8f48u: goto L_1e8f48;
    case 0x1e8f5cu: goto L_1e8f5c;
    case 0x1e8facu: goto L_1e8fac;
    case 0x1e8fc8u: goto L_1e8fc8;
    case 0x1e8fd8u: goto L_1e8fd8;
    case 0x1e9034u: goto L_1e9034;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (c) { goto L_1e8f1c; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1e8ed0u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1e8ed0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1e8ef4u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1e8ef4:;
    ld128(call, BZ_W(16), &BZ_Q(2));
    st128(call, BZ_W(17), &BZ_Q(2));
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1e8f14u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1e8f14:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e8f38;
L_1e8f1c:;
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1e8f34u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1e8f34:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1e8f38:;
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1e9034; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x1e8f48u)) return; // particleGetParticle__Fi
L_1e8f48:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(16) = BZ_D(2) + BZ_D(0); if (c) { goto L_1e8f5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2d70u)));
    BZ_D(2) = BZ_D(2) | 0x1400ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2d70u), BZ_W(2));
L_1e8f5c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2e2au));
    BZ_D(3) = bozo::sx32(BZ_W(20) << 16);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 16));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 17));
    st<uint16_t>(call, (BZ_W(16) + 0x2d76u), static_cast<uint16_t>(BZ_W(20)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(14) = BZ_F(20);
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2d00u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(22), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2db4u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1e8facu)) return; // mathfSetFVector__FP8_fvectorfff
L_1e8fac:;
    st<uint32_t>(call, (BZ_W(16) + 0x2de8u), BZ_F(21));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1e8fc8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1e8fc8:;
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1e9034; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x1e8fd8u)) return; // particleGetParticle__Fi
L_1e8fd8:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x2e2au));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x3cu);
    BZ_D(4) = bozo::sx32(BZ_W(5) << 16);
    st<uint16_t>(call, (BZ_W(2) + 0x2d76u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 16));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2d70u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(16) + 0x2d74u));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(5) = BZ_D(5) | 0x140ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2cf0u);
    st<uint32_t>(call, (BZ_W(2) + 0x2de8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x2d70u), BZ_W(5));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(22), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2d80u), BZ_W(3));
    st<uint16_t>(call, (BZ_W(2) + 0x2d74u), static_cast<uint16_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(2) + 0x2e78u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2db4u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1e9034:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1e8e88, 0x1e8ed0u, 0x1e8ef4u, 0x1e8f14u, 0x1e8f1cu, 0x1e8f34u, 0x1e8f38u, 0x1e8f48u, 0x1e8f5cu, 0x1e8facu, 0x1e8fc8u, 0x1e8fd8u, 0x1e9034u);

// particleTruncateFlameThrower__FiP8_fvector
TMB_ROUTINE(0x1e9060, "particleTruncateFlameThrower__FiP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e9090u: goto L_1e9090;
    case 0x1e90c0u: goto L_1e90c0;
    case 0x1e90f0u: goto L_1e90f0;
    case 0x1e9108u: goto L_1e9108;
    case 0x1e9154u: goto L_1e9154;
    case 0x1e9158u: goto L_1e9158;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    { const bool c = BZ_D(4) == BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20)); if (c) { goto L_1e9154; } }
     if (call.callGuest(8, 0x1e7088u, 0x1e9090u)) return; // particleGetParticle__Fi
L_1e9090:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x48u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2dbcu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1e9158; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e70u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = bozo::sx32(BZ_W(16) + 0x2c90u); if (c) { goto L_1e9158; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1e90c0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e90c0:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e70u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    { const bool c = BZ_SD(2) <= 0; BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1e9154; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x2940u);
L_1e90f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e60u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1daf28u, 0x1e9108u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1e9108:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { goto L_1e9154; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2e2au));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e70u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint16_t>(call, BZ_W(18), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2u); if (c) { if (call.checkpoint(32, 0x1e90f0u)) return; goto L_1e90f0; } }
L_1e9154:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1e9158:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1e9060, 0x1e9090u, 0x1e90c0u, 0x1e90f0u, 0x1e9108u, 0x1e9154u, 0x1e9158u);

// particlePrepDraw__Fv
TMB_ROUTINE(0x1e9178, "particlePrepDraw__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e9190u: goto L_1e9190;
    case 0x1e91acu: goto L_1e91ac;
    case 0x1e91c0u: goto L_1e91c0;
    case 0x1e9204u: goto L_1e9204;
    case 0x1e920cu: goto L_1e920c;
    case 0x1e9214u: goto L_1e9214;
    case 0x1e921cu: goto L_1e921c;
    case 0x1e9224u: goto L_1e9224;
    case 0x1e922cu: goto L_1e922c;
    case 0x1e9234u: goto L_1e9234;
    case 0x1e923cu: goto L_1e923c;
    case 0x1e9244u: goto L_1e9244;
    case 0x1e924cu: goto L_1e924c;
    case 0x1e9254u: goto L_1e9254;
    case 0x1e925cu: goto L_1e925c;
    case 0x1e9264u: goto L_1e9264;
    case 0x1e926cu: goto L_1e926c;
    case 0x1e9270u: goto L_1e9270;
    case 0x1e9288u: goto L_1e9288;
    case 0x1e9294u: goto L_1e9294;
    case 0x1e9298u: goto L_1e9298;
    case 0x1e92bcu: goto L_1e92bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x1f6a50u, 0x1e9190u)) return; // timerGetFieldsLastFrame__Fv
L_1e9190:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::count_4fb9c8), BZ_W(3)); if (c) { goto L_1e92bc; } }
     if (call.callGuest(8, 0x1e5158u, 0x1e91acu)) return;
L_1e91ac:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(18) = 0x680000ull; if (c) { goto L_1e92bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u);
L_1e91c0:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x7f00u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e70u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); goto L_1e9270; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e40u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1e926c; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x31b0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1e9234u: goto L_1e9234; case 0x1e9224u: goto L_1e9224; case 0x1e9214u: goto L_1e9214; case 0x1e9254u: goto L_1e9254; case 0x1e926cu: goto L_1e926c; case 0x1e9204u: goto L_1e9204; case 0x1e9244u: goto L_1e9244; case 0x1e9264u: goto L_1e9264; default: break; } call.jumpGuest(target); return; }
L_1e9204:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e2ce8u, 0x1e920cu)) return; // sprinePacketBuild__FP13_ParticleType
L_1e920c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); goto L_1e9270;
L_1e9214:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e12d8u, 0x1e921cu)) return;
L_1e921c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); goto L_1e9270;
L_1e9224:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e0db8u, 0x1e922cu)) return; // spritePacketBuild__FP13_ParticleType
L_1e922c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); goto L_1e9270;
L_1e9234:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e0c88u, 0x1e923cu)) return; // linePacketBuild__FP13_ParticleType
L_1e923c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); goto L_1e9270;
L_1e9244:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e1d00u, 0x1e924cu)) return; // kitePacketBuild__FP13_ParticleType
L_1e924c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); goto L_1e9270;
L_1e9254:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e2180u, 0x1e925cu)) return;
L_1e925c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); goto L_1e9270;
L_1e9264:;
     if (call.callGuest(8, 0x1e8670u, 0x1e926cu)) return; // particleUpdateRain__Fv
L_1e926c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu)));
L_1e9270:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_1e9298; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2c80u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x2c84u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x2c88u)); if (call.callGuest(8, 0x1eb180u, 0x1e9288u)) return; // plightSetPosition__FP11_pointlightfff
L_1e9288:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2e3cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2e6cu))); if (call.callGuest(8, 0x1eb2d8u, 0x1e9294u)) return; // plightSetRange__FP11_pointlightf
L_1e9294:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1e9298:;
    { const bool c = BZ_D(17) == BZ_D(4); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1e92bc; } }
    BZ_D(2) = 0x740000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(17) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { if (call.checkpoint(32, 0x1e91c0u)) return; goto L_1e91c0; } }
L_1e92bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1e9178, 0x1e9190u, 0x1e91acu, 0x1e91c0u, 0x1e9204u, 0x1e920cu, 0x1e9214u, 0x1e921cu, 0x1e9224u, 0x1e922cu, 0x1e9234u, 0x1e923cu, 0x1e9244u, 0x1e924cu, 0x1e9254u, 0x1e925cu, 0x1e9264u, 0x1e926cu, 0x1e9270u, 0x1e9288u, 0x1e9294u, 0x1e9298u, 0x1e92bcu);

TMB_WAITS(0x1e9178);
// particleClearBuffers__Fv
TMB_ROUTINE(0x1e92d8, "particleClearBuffers__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1e9314u: goto L_1e9314;
    case 0x1e9330u: goto L_1e9330;
    case 0x1e933cu: goto L_1e933c;
    case 0x1e935cu: goto L_1e935c;
    case 0x1e9378u: goto L_1e9378;
    case 0x1e9384u: goto L_1e9384;
    case 0x1e93a4u: goto L_1e93a4;
    case 0x1e93c0u: goto L_1e93c0;
    case 0x1e93d0u: goto L_1e93d0;
    case 0x1e9404u: goto L_1e9404;
    case 0x1e9420u: goto L_1e9420;
    case 0x1e942cu: goto L_1e942c;
    case 0x1e944cu: goto L_1e944c;
    case 0x1e9468u: goto L_1e9468;
    case 0x1e9474u: goto L_1e9474;
    case 0x1e9494u: goto L_1e9494;
    case 0x1e94b0u: goto L_1e94b0;
    case 0x1e94bcu: goto L_1e94bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x56f0u); // smokeWind
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20)); if (c) { goto L_1e9314; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e9330;
L_1e9314:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e9330:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8e0u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x213aa0u, 0x1e933cu)) return; // sinf
L_1e933c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    { const bool c = BZ_SD(2) < 0; BZ_F(20) = BZ_F(0); if (c) { goto L_1e935c; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e9378;
L_1e935c:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e9378:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8e4u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x1e9384u)) return; // cosf
L_1e9384:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    { const bool c = BZ_SD(2) < 0; BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_1e93a4; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e93c0;
L_1e93a4:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e93c0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8e8u));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x56f0u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x213aa0u, 0x1e93d0u)) return; // sinf
L_1e93d0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8ecu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8f0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, BZ_W(17), BZ_F(0)); if (c) { goto L_1e9404; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e9420;
L_1e9404:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e9420:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8f4u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x1e942cu)) return; // cosf
L_1e942c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    { const bool c = BZ_SD(2) < 0; BZ_F(20) = BZ_F(0); if (c) { goto L_1e944c; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e9468;
L_1e944c:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e9468:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8f8u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x1e9474u)) return; // cosf
L_1e9474:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8)));
    { const bool c = BZ_SD(2) < 0; BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_1e9494; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
     goto L_1e94b0;
L_1e9494:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
L_1e94b0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb8fcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x213aa0u, 0x1e94bcu)) return; // sinf
L_1e94bc:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb900u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb904u));
    BZ_D(3) = 0x4c0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x56f0u));
    BZ_D(2) = 0x4c0000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(4) = 0x4c0000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x5720u), BZ_F(1)); // cloudWind
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x56f0u);
    st<uint32_t>(call, (BZ_W(2) + 0x5710u), BZ_F(1)); // dustWind
    BZ_D(6) = 0x4c0000ull;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x5720u); // cloudWind
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x5710u); // dustWind
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0x5700u); // fireWind
    BZ_D(9) = bozo::sx32(BZ_W(6) + 0x56e0u); // leafWind
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x5700u), BZ_F(1)); // fireWind
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x4u));
    st<uint32_t>(call, (BZ_W(6) + 0x56e0u), BZ_F(1)); // leafWind
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_F(0));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1e92d8, 0x1e9314u, 0x1e9330u, 0x1e933cu, 0x1e935cu, 0x1e9378u, 0x1e9384u, 0x1e93a4u, 0x1e93c0u, 0x1e93d0u, 0x1e9404u, 0x1e9420u, 0x1e942cu, 0x1e944cu, 0x1e9468u, 0x1e9474u, 0x1e9494u, 0x1e94b0u, 0x1e94bcu);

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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c0u)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c8u)));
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
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x7f00u);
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2f80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(18) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2e80u); if (c) { if (call.checkpoint(32, 0x1e9700u)) return; goto L_1e9700; } }
L_1e98d4:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0c4u)));
    { const bool c = BZ_SD(23) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1e99f0; } }
L_1e98e0:;
    BZ_D(2) = 0x680000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x7f00u);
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
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7280u);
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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1f00u);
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
