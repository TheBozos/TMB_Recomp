// TMB decompilation: plight, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// plightClosestPts__Fi
TMB_ROUTINE(0x1ebf88, "plightClosestPts__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ebfbcu: goto L_1ebfbc;
    case 0x1ec000u: goto L_1ec000;
    case 0x1ec088u: goto L_1ec088;
    case 0x1ec08cu: goto L_1ec08c;
    case 0x1ec0c4u: goto L_1ec0c4;
    case 0x1ec0e8u: goto L_1ec0e8;
    case 0x1ec108u: goto L_1ec108;
    case 0x1ec110u: goto L_1ec110;
    case 0x1ec11cu: goto L_1ec11c;
    case 0x1ec150u: goto L_1ec150;
    case 0x1ec19cu: goto L_1ec19c;
    case 0x1ec1a0u: goto L_1ec1a0;
    case 0x1ec1d0u: goto L_1ec1d0;
    case 0x1ec220u: goto L_1ec220;
    case 0x1ec254u: goto L_1ec254;
    case 0x1ec260u: goto L_1ec260;
    case 0x1ec264u: goto L_1ec264;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe30u);
    st<uint32_t>(call, (BZ_W(29) + 0x1c0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(16)); if (call.callGuest(8, 0x1fd2e8u, 0x1ebfbcu)) return; // viewGetWeTrans__Fi
L_1ebfbc:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb92cu));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x90u);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(2));
    BZ_D(9) = 0x4d0000ull;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(4) = BZ_W(1);
    st<uint32_t>(call, BZ_GP(sym::omniDirMask), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffff99d0u); // pLights
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0xffffa230u); // closestLights
L_1ec000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x30u)));
    st<uint32_t>(call, BZ_W(7), BZ_W(10));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(8), BZ_W(0)); if (c) { goto L_1ec088; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x34u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(4), BZ_F(4)); goto L_1ec08c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(4), BZ_F(2)); if (c) { goto L_1ec08c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u)));
    BZ_F(20) = BZ_F(2);
    st<uint32_t>(call, (BZ_W(9) + 0xffffa230u), BZ_W(5));
    BZ_D(19) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, BZ_GP(sym::omniDirMask), BZ_W(19)); goto L_1ec08c;
L_1ec088:;
    st<uint32_t>(call, BZ_W(4), BZ_F(4));
L_1ec08c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x40u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = BZ_SD(5) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ec000u)) return; goto L_1ec000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0xffffa230u)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (c) { goto L_1ec0c4; } }
    BZ_D(1) = 0x11000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec0b8u)) { st<uint32_t>(call, (BZ_W(1) + 0x4090u), BZ_W(0)); }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u)); goto L_1ec264;
L_1ec0c4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::omniDirMask)));
    BZ_D(4) = 0x4d0000ull;
L_1ec0e8:;
    BZ_D(20) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa230u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb930u));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(21) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(22) + 0x1u);
L_1ec108:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16)); if (call.callGuest(8, 0x219b38u, 0x1ec110u)) return; // fptodp
L_1ec110:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1ec11cu)) return; // dpcmp
L_1ec11c:;
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ec150; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ec150; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ec150; } }
    st<uint32_t>(call, BZ_W(21), BZ_W(18));
    BZ_F(20) = BZ_F(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1ec150:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = BZ_SD(18) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ec108u)) return; goto L_1ec108; } }
    BZ_D(3) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffa230u); // closestLights
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = 0x4d0000ull; if (c) { goto L_1ec1d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffff99d0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x38u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ec19c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) << (BZ_W(22) & 31u));
    BZ_D(2) = BZ_D(19) | BZ_D(2); goto L_1ec1a0;
L_1ec19c:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_1ec1a0:;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa230u); // closestLights
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint32_t>(call, BZ_GP(sym::omniDirMask), BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
L_1ec1d0:;
    BZ_D(22) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = BZ_SD(22) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4d0000ull; if (c) { if (call.checkpoint(32, 0x1ec0e8u)) return; goto L_1ec0e8; } }
    BZ_D(6) = 0x11000000ull;
    BZ_D(5) = 0x11000000ull;
    BZ_D(4) = 0x11000000ull;
    BZ_D(1) = 0x11000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec1f0u)) { st<uint32_t>(call, (BZ_W(1) + 0x4094u), BZ_W(19)); }
    BZ_D(6) = BZ_D(6) | 0x4160ull;
    BZ_D(5) = BZ_D(5) | 0x41e0ull;
    BZ_D(1) = 0x11000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec200u)) { st<uint32_t>(call, (BZ_W(1) + 0x4090u), BZ_W(30)); }
    { const bool c = BZ_SD(30) <= 0; BZ_D(4) = BZ_D(4) | 0x4260ull; if (c) { goto L_1ec260; } }
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffff99d0u); // pLights
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0xffffa230u); // closestLights
    BZ_D(7) = BZ_D(30) + BZ_D(0);
L_1ec220:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 6); if (c) { goto L_1ec254; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    ld128(call, BZ_W(3), &BZ_Q(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec234u)) { st128(call, BZ_W(6), &BZ_Q(2)); }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    ld128(call, (BZ_W(3) + 0x10u), &BZ_Q(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec240u)) { st128(call, BZ_W(5), &BZ_Q(2)); }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    ld128(call, (BZ_W(3) + 0x20u), &BZ_Q(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec24cu)) { st128(call, BZ_W(4), &BZ_Q(2)); }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_1ec254:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ec220u)) return; goto L_1ec220; } }
L_1ec260:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
L_1ec264:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1c0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1d0u); return; }
}
TMB_RESUMES(0x1ebf88, 0x1ebfbcu, 0x1ec000u, 0x1ec088u, 0x1ec08cu, 0x1ec0c4u, 0x1ec0e8u, 0x1ec108u, 0x1ec110u, 0x1ec11cu, 0x1ec150u, 0x1ec19cu, 0x1ec1a0u, 0x1ec1d0u, 0x1ec220u, 0x1ec254u, 0x1ec260u, 0x1ec264u);

}
