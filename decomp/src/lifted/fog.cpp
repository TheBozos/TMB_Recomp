// TMB decompilation: fog, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// fogInit__Fv
TMB_ROUTINE(0x1c36f8, "fogInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c3764u: goto L_1c3764;
    case 0x1c37a8u: goto L_1c37a8;
    case 0x1c37b0u: goto L_1c37b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x43960000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = BZ_F(0);
    BZ_D(1) = 0x435c0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffc98cu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(13) = BZ_F(20);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc97cu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc994u), BZ_W(16));
    BZ_F(14) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc998u), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc990u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc99cu), BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc980u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc984u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc988u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a0u), BZ_W(2)); if (call.callGuest(8, 0x1c3b60u, 0x1c3764u)) return; // fogCalcFogValues__FfffPfT3
L_1c3764:;
    BZ_D(1) = 0x45fa0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x437f0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffc9bcu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9ccu), BZ_W(16));
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9acu), BZ_F(20));
    BZ_F(14) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9c4u), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc9c0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9c8u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b8u), BZ_F(0)); if (call.callGuest(8, 0x1c3b60u, 0x1c37a8u)) return; // fogCalcFogValues__FfffPfT3
L_1c37a8:;
     if (call.callGuest(8, 0x1c3810u, 0x1c37b0u)) return; // fogInitStats__Fv
L_1c37b0:;
    BZ_D(7) = 0x4a0000ull;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xfffff5b0u);
    BZ_D(2) = 0x70000000ull;
    st128(call, BZ_W(4), &BZ_Q(3));
    BZ_D(2) = BZ_D(2) | 0x2ull;
    st<uint32_t>(call, (BZ_W(7) + 0xfffff5b0u), BZ_W(2));
    BZ_D(6) = 0x10000000ull;
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(6) = BZ_D(6) | 0x8001ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(8) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0x4428u);
    st<uint32_t>(call, (BZ_W(8) + 0x4428u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1c36f8, 0x1c3764u, 0x1c37a8u, 0x1c37b0u);

// fogInitStats__Fv
TMB_ROUTINE(0x1c3810, "fogInitStats__Fv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// fogSetChanged__Fv
TMB_ROUTINE(0x1c3818, "fogSetChanged__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c383cu: goto L_1c383c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc980u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc97cu));
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffc98cu);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc984u));
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc990u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1c3b60u, 0x1c383cu)) return; // fogCalcFogValues__FfffPfT3
L_1c383c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a4u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c3818, 0x1c383cu);

// fogUpdate__Fi
TMB_ROUTINE(0x1c3850, "fogUpdate__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c38b4u: goto L_1c38b4;
    case 0x1c38c4u: goto L_1c38c4;
    case 0x1c39dcu: goto L_1c39dc;
    case 0x1c39ecu: goto L_1c39ec;
    case 0x1c39f4u: goto L_1c39f4;
    case 0x1c3a58u: goto L_1c3a58;
    case 0x1c3a60u: goto L_1c3a60;
    case 0x1c3a6cu: goto L_1c3a6c;
    case 0x1c3a94u: goto L_1c3a94;
    case 0x1c3accu: goto L_1c3acc;
    case 0x1c3af0u: goto L_1c3af0;
    case 0x1c3b0cu: goto L_1c3b0c;
    case 0x1c3b30u: goto L_1c3b30;
    case 0x1c3b34u: goto L_1c3b34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9a4u)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(22) + 0x4040u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0x3720u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20)); if (c) { goto L_1c38b4; } }
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x4468u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc980u)); if (c) { goto L_1c3acc; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x4468u); goto L_1c38c4;
L_1c38b4:;
    BZ_D(6) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = 0x500000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc980u));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x4468u);
L_1c38c4:;
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc97cu));
    BZ_D(8) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a4u), BZ_W(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(11)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, BZ_W(8), BZ_W(0)); if (c) { goto L_1c3b34; } }
    BZ_D(2) = 0x500000ull;
    BZ_D(5) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4428u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4458u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = 0x500000ull;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4438u);
    BZ_F(7) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(7) = bozo::ps2f::fromInt(BZ_F(7));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc99cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4448u);
    BZ_F(8) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(8) = bozo::ps2f::fromInt(BZ_F(8));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(2) = 0x500000ull;
    BZ_F(9) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(9) = bozo::ps2f::fromInt(BZ_F(9));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(3) = 0x500000ull;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc994u));
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x43f8u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc998u));
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4408u);
    BZ_F(7) = bozo::fmul(ctx, BZ_F(2), BZ_F(7));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(1));
    BZ_F(8) = bozo::fmul(ctx, BZ_F(2), BZ_F(8));
    BZ_F(9) = bozo::fmul(ctx, BZ_F(2), BZ_F(9));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(11));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    BZ_F(10) = BZ_W(0);
    BZ_F(5) = bozo::fmul(ctx, BZ_F(2), BZ_F(5));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(8), BZ_F(4));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(9), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(10), BZ_F(2)));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(6), BZ_F(0));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(5), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(8));
    BZ_D(16) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(9));
    BZ_D(17) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(7));
    BZ_D(19) = bozo::sx32(BZ_F(0));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c39dc; } }
    st<uint32_t>(call, BZ_W(7), BZ_F(10));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
L_1c39dc:;
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffc98cu);
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc990u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc984u)); if (call.callGuest(8, 0x1c3b60u, 0x1c39ecu)) return; // fogCalcFogValues__FfffPfT3
L_1c39ec:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c3b90u, 0x1c39f4u)) return; // fogGetFogValues__FP6QwData
L_1c39f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc98cu));
    BZ_D(2) = 0x230000ull;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(18) + 0xcu));
    BZ_D(3) = 0x230000ull;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc990u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc984u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(21) + 0x3720u));
    st<uint32_t>(call, (BZ_W(2) + 0x5cu), BZ_F(0));
    BZ_D(2) = 0x230000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9a0u)));
    st<uint32_t>(call, (BZ_W(3) + 0x6cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x8cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(22) + 0x4040u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(20) + 0xcu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_F(4));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_F(20)); if (c) { goto L_1c3a60; } }
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd950u, 0x1c3a58u)) return; // viewSetBgColor__FUlUlUlUl
L_1c3a58:;
    BZ_D(2) = BZ_D(17) << 8; goto L_1c3a6c;
L_1c3a60:;
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = BZ_D(17) << 8;
L_1c3a6c:;
    BZ_D(3) = BZ_D(16) << 16;
    BZ_D(2) = BZ_D(18) | BZ_D(2);
    BZ_D(16) = 0x4a0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffff5b0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3du);
    st<uint64_t>(call, (BZ_W(16) + 0x20u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c3a94u)) return;
L_1c3a94:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c3aa4u)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c3aacu)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c3abcu)) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); }
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c3ac8u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
L_1c3acc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u)));
    BZ_D(3) = BZ_D(2) & 0x7full;
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = bozo::sx32(BZ_W(21) + 0x3720u); if (c) { goto L_1c3af0; } }
    BZ_F(2) = BZ_W(3);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
     goto L_1c3b0c;
L_1c3af0:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
L_1c3b0c:;
    BZ_D(1) = 0x3c000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x46000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1f83f8u, 0x1c3b30u)) return; // todGetCurrentTOD__Fv
L_1c3b30:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a8u), BZ_F(0));
L_1c3b34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1c3850, 0x1c38b4u, 0x1c38c4u, 0x1c39dcu, 0x1c39ecu, 0x1c39f4u, 0x1c3a58u, 0x1c3a60u, 0x1c3a6cu, 0x1c3a94u, 0x1c3accu, 0x1c3af0u, 0x1c3b0cu, 0x1c3b30u, 0x1c3b34u);

// fogCalcFogValues__FfffPfT3
TMB_ROUTINE(0x1c3b60, "fogCalcFogValues__FfffPfT3", leaf, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(13), BZ_F(12));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(13));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(14), BZ_F(1));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(0));
    BZ_F(14) = bozo::fdiv(ctx, BZ_F(14), BZ_F(13));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(14), BZ_F(12));
    st<uint32_t>(call, BZ_W(5), BZ_F(14));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(12));
    { st<uint32_t>(call, BZ_W(4), BZ_F(1)); return; }
}

// fogGetFogValues__FP6QwData
TMB_ROUTINE(0x1c3b90, "fogGetFogValues__FP6QwData", leaf, none)
{
    TMB_LIFTED;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc98cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc984u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc990u));
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(2)); return; }
}

// fogGetFogParms__FPfT0T0T0PiT4T4
TMB_ROUTINE(0x1c3bb0, "fogGetFogParms__FPfT0T0T0PiT4T4", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc97cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc994u)));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc980u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc998u)));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc984u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc99cu)));
    st<uint32_t>(call, BZ_W(6), BZ_F(0));
    st<uint32_t>(call, BZ_W(10), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc988u));
    { st<uint32_t>(call, BZ_W(7), BZ_F(0)); return; }
}

// fogSetFogParms__Fffffiii
TMB_ROUTINE(0x1c3bf0, "fogSetFogParms__Fffffiii", calls, none)
{
    TMB_LIFTED;
    BZ_F(0) = BZ_F(12);
    BZ_F(1) = BZ_F(13);
    BZ_F(2) = BZ_F(14);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc994u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc998u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc988u), BZ_F(15));
    BZ_F(12) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc99cu), BZ_W(6));
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc97cu), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffc98cu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc980u), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc990u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc984u), BZ_F(2)); call.jumpGuest(0x1c3b60u); return; /* fogCalcFogValues__FfffPfT3 */
    call.jumpGuest(0x1c3c34u); return; // falls through
}

// fogSetVolumeParms__Fiffffiii
TMB_ROUTINE(0x1c3c38, "fogSetVolumeParms__Fiffffiii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x500000ull;
    BZ_D(10) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = 0x500000ull;
    BZ_D(8) = 0x500000ull;
    BZ_D(9) = 0x500000ull;
    BZ_D(11) = 0x500000ull;
    BZ_D(12) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x43f8u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4438u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(10) = bozo::sx32(BZ_W(4) + BZ_W(10));
    BZ_D(13) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4408u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4418u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4428u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x4448u);
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x4468u);
    st<uint32_t>(call, BZ_W(2), BZ_F(13));
    BZ_D(12) = bozo::sx32(BZ_W(4) + BZ_W(12));
    st<uint32_t>(call, BZ_W(10), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(4) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(11) = bozo::sx32(BZ_W(4) + BZ_W(11));
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x4458u);
    st<uint32_t>(call, BZ_W(3), BZ_F(14));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(13));
    st<uint32_t>(call, BZ_W(11), BZ_W(6));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(8), BZ_F(15));
    st<uint32_t>(call, BZ_W(4), BZ_W(7));
    st<uint32_t>(call, BZ_W(9), BZ_F(12));
    { st<uint32_t>(call, BZ_W(12), BZ_W(14)); return; }
}

// fogGetFarClipRange__Fv
TMB_ROUTINE(0x1c3cc8, "fogGetFarClipRange__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c3cd8u: goto L_1c3cd8;
    case 0x1c3ce4u: goto L_1c3ce4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1f7c00u, 0x1c3cd8u)) return; // todActive__Fv
L_1c3cd8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b8u)); if (c) { goto L_1c3ce4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc988u));
L_1c3ce4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c3cc8, 0x1c3cd8u, 0x1c3ce4u);

// fogGetIsSlavedToBg__Fv
TMB_ROUTINE(0x1c3cf0, "fogGetIsSlavedToBg__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9a0u))); return; }
}

// fogClearSlavedToBg__Fv
TMB_ROUTINE(0x1c3cf8, "fogClearSlavedToBg__Fv", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffc9a0u), BZ_W(0)); return; }
}

// fogGetTODFogValues__FP6QwData
TMB_ROUTINE(0x1c3d00, "fogGetTODFogValues__FP6QwData", leaf, none)
{
    TMB_LIFTED;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9bcu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9c0u));
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(2)); return; }
}

// fogGetTODFogParms__FPfT0T0T0PiT4T4
TMB_ROUTINE(0x1c3d20, "fogGetTODFogParms__FPfT0T0T0PiT4T4", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9acu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9c4u)));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9c8u)));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc9ccu)));
    st<uint32_t>(call, BZ_W(6), BZ_F(0));
    st<uint32_t>(call, BZ_W(10), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b8u));
    { st<uint32_t>(call, BZ_W(7), BZ_F(0)); return; }
}

// fogSetTODFogParms__Fffffiii
TMB_ROUTINE(0x1c3d60, "fogSetTODFogParms__Fffffiii", calls, none)
{
    TMB_LIFTED;
    BZ_F(0) = BZ_F(12);
    BZ_F(1) = BZ_F(13);
    BZ_F(2) = BZ_F(14);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9c4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9c8u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b8u), BZ_F(15));
    BZ_F(12) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9ccu), BZ_W(6));
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9acu), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffc9bcu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b0u), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc9c0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b4u), BZ_F(2)); call.jumpGuest(0x1c3b60u); return; /* fogCalcFogValues__FfffPfT3 */
    call.jumpGuest(0x1c3da4u); return; // falls through
}

// fogAdjust__Ff
TMB_ROUTINE(0x1c3da8, "fogAdjust__Ff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c3dbcu: goto L_1c3dbc;
    case 0x1c3e0cu: goto L_1c3e0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_F(20) = BZ_F(12); if (call.callGuest(8, 0x1f7c00u, 0x1c3dbcu)) return; // todActive__Fv
L_1c3dbc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc97cu)); if (c) { goto L_1c3e0c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9acu));
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffc9bcu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b0u));
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc9c0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc9b4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9acu), BZ_F(0));
    BZ_F(12) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9b8u), BZ_F(2));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1c3b60u); return; /* fogCalcFogValues__FfffPfT3 */
L_1c3e0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc988u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc980u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc9a4u), BZ_W(2));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc97cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc988u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc980u), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c3da8, 0x1c3dbcu, 0x1c3e0cu);

}
