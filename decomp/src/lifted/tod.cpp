// TMB decompilation: tod, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// todBoundAngle__FPf
TMB_ROUTINE(0x1f6b58, "todBoundAngle__FPf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6b84u: goto L_1f6b84;
    case 0x1f6ba0u: goto L_1f6ba0;
    case 0x1f6bccu: goto L_1f6bcc;
    case 0x1f6becu: goto L_1f6bec;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = BZ_F(0); if (c) { goto L_1f6ba0; } }
    BZ_D(1) = 0x43b40000ull;
    BZ_F(3) = BZ_W(1);
L_1f6b84:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(0)));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_F(1) = BZ_F(0);
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f6b84u)) return; goto L_1f6b84; } }
L_1f6ba0:;
    BZ_D(1) = 0xffffffffc3340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f6bec; } }
    BZ_D(1) = 0x43b40000ull;
    BZ_F(3) = BZ_W(1);
L_1f6bcc:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(2)));
    BZ_F(1) = BZ_F(0);
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1f6bccu)) return; goto L_1f6bcc; } }
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
L_1f6bec:;
    { return; }
}
TMB_RESUMES(0x1f6b58, 0x1f6b84u, 0x1f6ba0u, 0x1f6bccu, 0x1f6becu);

// todCalculateValue__Fiff
TMB_ROUTINE(0x1f6bf8, "todCalculateValue__Fiff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6c40u: goto L_1f6c40;
    default: break;
    }
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x40b00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(21));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(21) = BZ_F(12);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9d4u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20));
    BZ_F(20) = BZ_F(13);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2138b0u, 0x1f6c40u)) return; // cosf
L_1f6c40:;
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(21));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1f6bf8, 0x1f6c40u);

// todInit__Fv
TMB_ROUTINE(0x1f6c60, "todInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f6ce0u: goto L_1f6ce0;
    case 0x1f6d60u: goto L_1f6d60;
    case 0x1f6d74u: goto L_1f6d74;
    case 0x1f6d90u: goto L_1f6d90;
    case 0x1f6da8u: goto L_1f6da8;
    case 0x1f6de4u: goto L_1f6de4;
    case 0x1f6dfcu: goto L_1f6dfc;
    case 0x1f6e14u: goto L_1f6e14;
    case 0x1f6e2cu: goto L_1f6e2c;
    case 0x1f6e44u: goto L_1f6e44;
    case 0x1f6e5cu: goto L_1f6e5c;
    case 0x1f6e7cu: goto L_1f6e7c;
    case 0x1f6e94u: goto L_1f6e94;
    case 0x1f6eb0u: goto L_1f6eb0;
    default: break;
    }
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1480u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3f0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(29));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc7cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc80u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc84u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc88u), BZ_W(0));
L_1f6ce0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffff90u);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x1f6ce0u)) return; goto L_1f6ce0; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(1) = 0x41200000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xe70u);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(1) = 0x45fa0000ull;
    BZ_F(29) = BZ_W(1);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x7cu);
    BZ_D(1) = 0x42480000ull;
    BZ_F(27) = BZ_W(1);
    BZ_D(1) = 0x42b40000ull;
    BZ_F(24) = BZ_W(1);
    BZ_D(1) = 0x428c0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x43480000ull;
    BZ_F(28) = BZ_W(1);
    BZ_D(1) = 0x43000000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
L_1f6d60:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(25);
    BZ_D(16) = bozo::sx32(BZ_W(18) << 7); if (call.callGuest(8, 0x1f6bf8u, 0x1f6d74u)) return; // todCalculateValue__Fiff
L_1f6d74:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(20));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(25); if (call.callGuest(8, 0x1f6bf8u, 0x1f6d90u)) return; // todCalculateValue__Fiff
L_1f6d90:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(25); if (call.callGuest(8, 0x1f6bf8u, 0x1f6da8u)) return; // todCalculateValue__Fiff
L_1f6da8:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9d8u));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(0));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(1) = 0x437f0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(29));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(13) = BZ_F(27);
    st<uint32_t>(call, (BZ_W(5) + 0x1cu), BZ_F(29)); if (call.callGuest(8, 0x1f6bf8u, 0x1f6de4u)) return; // todCalculateValue__Fiff
L_1f6de4:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(27); if (call.callGuest(8, 0x1f6bf8u, 0x1f6dfcu)) return; // todCalculateValue__Fiff
L_1f6dfc:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(27); if (call.callGuest(8, 0x1f6bf8u, 0x1f6e14u)) return; // todCalculateValue__Fiff
L_1f6e14:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(24); if (call.callGuest(8, 0x1f6bf8u, 0x1f6e2cu)) return; // todCalculateValue__Fiff
L_1f6e2c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x2cu), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(24); if (call.callGuest(8, 0x1f6bf8u, 0x1f6e44u)) return; // todCalculateValue__Fiff
L_1f6e44:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x30u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(24); if (call.callGuest(8, 0x1f6bf8u, 0x1f6e5cu)) return; // todCalculateValue__Fiff
L_1f6e5c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x38u), BZ_W(0));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1f6bf8u, 0x1f6e7cu)) return; // todCalculateValue__Fiff
L_1f6e7c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(0));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(28); if (call.callGuest(8, 0x1f6bf8u, 0x1f6e94u)) return; // todCalculateValue__Fiff
L_1f6e94:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(0));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(28);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x1f6bf8u, 0x1f6eb0u)) return; // todCalculateValue__Fiff
L_1f6eb0:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(0));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x4cu), BZ_F(20));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_F(26));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(3) + 0x58u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(4) + 0x6cu), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x70u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(3) + 0x74u), BZ_F(21));
    BZ_D(2) = BZ_SD(18) < 12ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0x78u), BZ_F(21));
    st<uint32_t>(call, BZ_W(19), BZ_F(21));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x80u); if (c) { if (call.checkpoint(32, 0x1f6d60u)) return; goto L_1f6d60; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(1) = 0x40800000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xfffffffcu);
    BZ_D(1) = 0x40c00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(1) = 0x41400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x41600000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x41800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(1) = 0x41900000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x41b00000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(1) = 0x43870000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(1) = 0x43960000ull;
    BZ_F(10) = BZ_W(1);
    BZ_D(1) = 0x43a50000ull;
    BZ_F(11) = BZ_W(1);
    BZ_D(1) = 0x42700000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42f00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x43160000ull;
    BZ_F(14) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0xe70u), BZ_W(0));
    BZ_D(1) = 0x43340000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(2) + 0x200u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x280u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(2) + 0x300u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x500u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x23cu), BZ_F(25));
    st<uint32_t>(call, (BZ_W(2) + 0x33cu), BZ_F(24));
    st<uint32_t>(call, (BZ_W(2) + 0x80u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(2) + 0x100u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(2) + 0x180u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(2) + 0x380u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x400u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x480u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(2) + 0x580u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(2) + 0x25cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x55cu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x5dcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x3cu), BZ_F(9));
    st<uint32_t>(call, (BZ_W(2) + 0xbcu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(2) + 0x13cu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(2) + 0x2bcu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(2) + 0x3bcu), BZ_F(13));
    st<uint32_t>(call, (BZ_W(2) + 0x43cu), BZ_F(14));
    st<uint32_t>(call, (BZ_W(2) + 0x5cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0xdcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x15cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x1dcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x2dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x35cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x3dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4dcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x1bcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4bcu), BZ_F(15));
    BZ_D(1) = 0x43520000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x43700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(29) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    st<uint32_t>(call, (BZ_W(2) + 0x5bcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x53cu), BZ_F(1));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1f6c60, 0x1f6ce0u, 0x1f6d60u, 0x1f6d74u, 0x1f6d90u, 0x1f6da8u, 0x1f6de4u, 0x1f6dfcu, 0x1f6e14u, 0x1f6e2cu, 0x1f6e44u, 0x1f6e5cu, 0x1f6e7cu, 0x1f6e94u, 0x1f6eb0u);

// todInitStats__Fv
TMB_ROUTINE(0x1f7080, "todInitStats__Fv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1f7080);
// todUpdate__Fi
TMB_ROUTINE(0x1f7088, "todUpdate__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f70f0u: goto L_1f70f0;
    case 0x1f710cu: goto L_1f710c;
    case 0x1f7118u: goto L_1f7118;
    case 0x1f7138u: goto L_1f7138;
    case 0x1f7148u: goto L_1f7148;
    case 0x1f7154u: goto L_1f7154;
    case 0x1f717cu: goto L_1f717c;
    case 0x1f7180u: goto L_1f7180;
    case 0x1f7188u: goto L_1f7188;
    case 0x1f71c4u: goto L_1f71c4;
    case 0x1f7200u: goto L_1f7200;
    case 0x1f7214u: goto L_1f7214;
    case 0x1f72dcu: goto L_1f72dc;
    case 0x1f72e8u: goto L_1f72e8;
    case 0x1f7304u: goto L_1f7304;
    case 0x1f733cu: goto L_1f733c;
    case 0x1f7344u: goto L_1f7344;
    case 0x1f735cu: goto L_1f735c;
    case 0x1f7380u: goto L_1f7380;
    case 0x1f73b0u: goto L_1f73b0;
    case 0x1f7494u: goto L_1f7494;
    case 0x1f74e4u: goto L_1f74e4;
    case 0x1f75a4u: goto L_1f75a4;
    case 0x1f75a8u: goto L_1f75a8;
    case 0x1f7668u: goto L_1f7668;
    case 0x1f766cu: goto L_1f766c;
    case 0x1f76d8u: goto L_1f76d8;
    case 0x1f76fcu: goto L_1f76fc;
    case 0x1f7718u: goto L_1f7718;
    case 0x1f773cu: goto L_1f773c;
    case 0x1f787cu: goto L_1f787c;
    case 0x1f7908u: goto L_1f7908;
    case 0x1f7a5cu: goto L_1f7a5c;
    case 0x1f7a98u: goto L_1f7a98;
    case 0x1f7ac0u: goto L_1f7ac0;
    case 0x1f7ac8u: goto L_1f7ac8;
    case 0x1f7ad8u: goto L_1f7ad8;
    case 0x1f7aecu: goto L_1f7aec;
    case 0x1f7b20u: goto L_1f7b20;
    case 0x1f7b2cu: goto L_1f7b2c;
    case 0x1f7b5cu: goto L_1f7b5c;
    case 0x1f7b60u: goto L_1f7b60;
    case 0x1f7b68u: goto L_1f7b68;
    case 0x1f7b70u: goto L_1f7b70;
    case 0x1f7b88u: goto L_1f7b88;
    case 0x1f7b98u: goto L_1f7b98;
    case 0x1f7ba4u: goto L_1f7ba4;
    case 0x1f7bacu: goto L_1f7bac;
    case 0x1f7bb8u: goto L_1f7bb8;
    case 0x1f7bbcu: goto L_1f7bbc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    BZ_D(2) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcc74u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x36d8u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20)); if (c) { goto L_1f70f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcc70u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f7188; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc70u), BZ_W(2)); goto L_1f7180;
L_1f70f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcc70u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1f7bbc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc70u), BZ_W(0)); if (call.callGuest(8, 0x1c3818u, 0x1f710cu)) return; // fogSetChanged__Fv
L_1f710c:;
    BZ_F(21) = BZ_W(0);
    BZ_D(16) = 0x4d0000ull; if (call.callGuest(8, 0x1ebc00u, 0x1f7118u)) return; // plightUpdateParaLights__Fv
L_1f7118:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(20);
    BZ_F(16) = BZ_F(20);
    BZ_F(17) = BZ_F(20); if (call.callGuest(8, 0x1f85a0u, 0x1f7138u)) return; // todSetSkyObjects__Fiffffff
L_1f7138:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1480u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1480u); if (call.callGuest(8, 0x1fd590u, 0x1f7148u)) return; // viewSetSkyNode__FP9_hierheadi
L_1f7148:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fd590u, 0x1f7154u)) return; // viewSetSkyNode__FP9_hierheadi
L_1f7154:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1c0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_1f717c; } }
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(14) = BZ_F(12);
    BZ_F(15) = BZ_F(12);
    BZ_F(16) = BZ_F(12);
    BZ_F(17) = BZ_F(12); if (call.callGuest(8, 0x1f85a0u, 0x1f717cu)) return; // todSetSkyObjects__Fiffffff
L_1f717c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcc70u)));
L_1f7180:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1f7bbc; } }
L_1f7188:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc78u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc90u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x41c00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(28) + 0xffffcc90u), BZ_F(2)); if (c) { goto L_1f71c4; } }
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc90u), BZ_F(2));
L_1f71c4:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 12ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffcc7cu), BZ_F(2)); if (c) { goto L_1f7200; } }
    BZ_D(23) = 0x4d0000ull;
    BZ_D(21) = BZ_D(0) + BZ_D(0); goto L_1f7214;
L_1f7200:;
    BZ_D(23) = 0x4d0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(3) << 7);
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xe70u);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(2));
L_1f7214:;
    BZ_D(20) = bozo::sx32(BZ_W(4) << 7);
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0xe70u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_D(8) = bozo::sx32(BZ_W(21) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(22) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(7) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x38u);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(8));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(6));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(7));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(5));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(1));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(2));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(0));
    BZ_D(22) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc94u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc98u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc9cu), BZ_F(5)); if (call.callGuest(8, 0x1f6b58u, 0x1f72dcu)) return; // todBoundAngle__FPf
L_1f72dc:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f6b58u, 0x1f72e8u)) return; // todBoundAngle__FPf
L_1f72e8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x28u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1f6b58u, 0x1f7304u)) return; // todBoundAngle__FPf
L_1f7304:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcca0u), BZ_F(1)); if (call.callGuest(8, 0x1f6b58u, 0x1f733cu)) return; // todBoundAngle__FPf
L_1f733c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1f6b58u, 0x1f7344u)) return; // todBoundAngle__FPf
L_1f7344:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1f6b58u, 0x1f735cu)) return; // todBoundAngle__FPf
L_1f735c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcca0u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcca4u), BZ_F(0)); if (call.callGuest(8, 0x1db5d0u, 0x1f7380u)) return; // mathfHPtoVector__FP8_fvectorff
L_1f7380:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1dbd98u, 0x1f73b0u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1f73b0:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x4cu);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x48u);
    BZ_D(18) = bozo::sx32(BZ_W(21) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(10) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x44u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(16));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(10));
    BZ_D(7) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_F(11) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(8) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(9) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(10) = bozo::fadd(ctx, BZ_F(10), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(11));
    BZ_D(1) = 0x43340000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(8));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(9));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(22), BZ_F(3));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(6));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9dcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(4) = bozo::fmul(ctx, BZ_F(22), BZ_F(4));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcca0u));
    BZ_F(10) = bozo::fdiv(ctx, BZ_F(10), BZ_F(1));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcca4u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(7));
    BZ_F(5) = bozo::fdiv(ctx, BZ_F(5), BZ_F(7));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(2));
    BZ_F(11) = bozo::fadd(ctx, BZ_F(11), BZ_F(3));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(8), BZ_F(4));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(9), BZ_F(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccbcu), BZ_F(10));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccb8u), BZ_F(0));
    BZ_F(12) = BZ_F(11);
    st<uint32_t>(call, (BZ_W(28) + 0xffffccb4u), BZ_F(5));
    BZ_F(13) = BZ_F(8);
    BZ_F(14) = BZ_F(9);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcca8u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccacu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccb0u), BZ_F(9)); if (call.callGuest(8, 0x1ebf18u, 0x1f7494u)) return; // plightSetTODParaLight__Fifffff
L_1f7494:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(6) = bozo::sx32(BZ_W(23) + 0xe70u); if (c) { goto L_1f74e4; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccbcu)); if (c) { goto L_1f74e4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcca8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccacu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccb0u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc8u), BZ_F(3)); goto L_1f76d8;
L_1f74e4:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x4cu);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(6) = bozo::sx32(BZ_W(23) + 0xe70u); goto L_1f75a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(20)); if (c) { goto L_1f75a4; } }
    BZ_D(1) = 0x42c80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(4) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x44u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x40u));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x48u));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(2) + 0x50u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(3) + 0x54u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x58u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccb0u), BZ_F(0));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcca8u), BZ_F(1));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(6), BZ_F(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccacu), BZ_F(2));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(22), BZ_F(3));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(22), BZ_F(5));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(22), BZ_F(6));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(5));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(6));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc4u), BZ_F(2)); goto L_1f76d8;
L_1f75a4:;
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0xe70u);
L_1f75a8:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x4cu);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(3)); if (c) { goto L_1f7668; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(23) + 0xe70u); if (c) { goto L_1f766c; } }
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x40u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x48u));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x44u));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(5) + 0x58u));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(2) + 0x50u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(3) + 0x54u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccb0u), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(7));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccacu), BZ_F(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(3), BZ_F(6));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcca8u), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(2));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(0));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc0u), BZ_F(6)); goto L_1f76d8;
L_1f7668:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xe70u);
L_1f766c:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x58u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x54u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(2));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccc8u), BZ_F(5));
L_1f76d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccc0u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccc4u));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccc8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccb4u));
    BZ_F(24) = BZ_W(0);
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffccb8u)); if (call.callGuest(8, 0x1ebf18u, 0x1f76fcu)) return; // plightSetTODParaLight__Fifffff
L_1f76fc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(24);
    BZ_F(15) = BZ_F(24);
    BZ_F(16) = BZ_F(24); if (call.callGuest(8, 0x1ebf18u, 0x1f7718u)) return; // plightSetTODParaLight__Fifffff
L_1f7718:;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1470u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcc70u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(3), BZ_W(17));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc70u), BZ_W(2)); if (call.callGuest(8, 0x1ebc00u, 0x1f773cu)) return; // plightUpdateParaLights__Fv
L_1f773c:;
    { const bool c = BZ_SD(30) > 0; st<uint32_t>(call, (BZ_W(28) + 0xffffcc70u), BZ_W(16)); if (c) { goto L_1f7bb8; } }
    BZ_D(19) = bozo::sx32(BZ_W(23) + 0xe70u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x24u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(9) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_F(10) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x28u);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(9));
    BZ_D(7) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1cu);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(10));
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(11) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(9) = bozo::sx32(BZ_W(21) + BZ_W(5));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(9), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x14u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x18u);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(9));
    BZ_D(7) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(11));
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_F(10) = bozo::fadd(ctx, BZ_F(10), BZ_F(1));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(5));
    BZ_F(8) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(22), BZ_F(4));
    BZ_F(7) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(11) = bozo::fadd(ctx, BZ_F(11), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(8));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(6));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(7));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(8));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(22), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(9));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(10));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(11));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_F(15) = BZ_F(5);
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(3));
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_F(8) = bozo::fadd(ctx, BZ_F(8), BZ_F(1));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(6);
    st<uint32_t>(call, (BZ_W(28) + 0xffffccccu), BZ_F(6));
    BZ_F(13) = BZ_F(7);
    st<uint32_t>(call, (BZ_W(28) + 0xffffccd0u), BZ_F(7));
    BZ_F(14) = BZ_F(8);
    st<uint32_t>(call, (BZ_W(28) + 0xffffccd4u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccd8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccdcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcce0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcce4u), BZ_W(2)); if (call.callGuest(8, 0x1c3d60u, 0x1f787cu)) return; // fogSetTODFogParms__Fffffiii
L_1f787c:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x2cu);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x34u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(8));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcce8u), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccf0u), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffccecu), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcce8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffccf0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffccecu))); if (call.callGuest(8, 0x1fda48u, 0x1f7908u)) return; // viewSetTODBgColor__FUlUlUlUl
L_1f7908:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd24u)));
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd20u))); if (c) { goto L_1f7b70; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x64u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x68u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x6cu);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x60u);
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x70u);
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0x74u);
    BZ_D(9) = bozo::sx32(BZ_W(19) + 0x78u);
    BZ_D(10) = bozo::sx32(BZ_W(19) + 0x7cu);
    BZ_D(16) = bozo::sx32(BZ_W(21) + BZ_W(8));
    BZ_D(11) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(12) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(13) = bozo::sx32(BZ_W(21) + BZ_W(5));
    BZ_D(14) = bozo::sx32(BZ_W(21) + BZ_W(6));
    BZ_D(15) = bozo::sx32(BZ_W(21) + BZ_W(7));
    BZ_D(17) = bozo::sx32(BZ_W(21) + BZ_W(9));
    BZ_D(18) = bozo::sx32(BZ_W(21) + BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(20) + BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(20) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(20) + BZ_W(9));
    BZ_D(10) = bozo::sx32(BZ_W(20) + BZ_W(10));
    BZ_F(21) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(20) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = BZ_F(24);
    BZ_F(18) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(19) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(8) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(9) = ld<uint32_t>(call, BZ_W(8));
    BZ_F(10) = ld<uint32_t>(call, BZ_W(9));
    BZ_F(11) = ld<uint32_t>(call, BZ_W(10));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(11));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(12));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(9));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(13));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(21));
    BZ_F(7) = ld<uint32_t>(call, BZ_W(14));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(20));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(15));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(6), BZ_F(18));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(7), BZ_F(19));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(8));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(10));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(11));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(22), BZ_F(4));
    BZ_F(14) = BZ_F(23);
    BZ_F(5) = bozo::fmul(ctx, BZ_F(22), BZ_F(5));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(22), BZ_F(6));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(22), BZ_F(7));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(22), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(8), BZ_F(3));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(9), BZ_F(2));
    BZ_F(10) = bozo::fadd(ctx, BZ_F(10), BZ_F(1));
    BZ_F(11) = bozo::fadd(ctx, BZ_F(11), BZ_F(0));
    BZ_F(15) = BZ_F(8);
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(4));
    BZ_F(16) = BZ_F(9);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(5));
    BZ_F(17) = BZ_F(10);
    BZ_F(18) = bozo::fadd(ctx, BZ_F(18), BZ_F(6));
    BZ_F(12) = BZ_F(11);
    BZ_F(19) = bozo::fadd(ctx, BZ_F(19), BZ_F(7));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd04u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd08u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd0cu), BZ_F(18));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd00u), BZ_F(19));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd10u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd14u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd18u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd1cu), BZ_F(11)); if (call.callGuest(8, 0x1f85a0u, 0x1f7a5cu)) return; // todSetSkyObjects__Fiffffff
L_1f7a5c:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x5cu);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) != BZ_D(16); if (c) { BZ_F(12) = bozo::fsub(ctx, BZ_F(23), BZ_F(22)); goto L_1f7ac8; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd00u));
    BZ_F(12) = BZ_F(23);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd04u));
    BZ_F(13) = BZ_F(24);
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd08u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd0cu)); if (call.callGuest(8, 0x1f85a0u, 0x1f7a98u)) return; // todSetSkyObjects__Fiffffff
L_1f7a98:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1480u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1f7bbc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd590u, 0x1f7ac0u)) return; // viewSetSkyNode__FP9_hierheadi
L_1f7ac0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1f7b60;
L_1f7ac8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(24)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(24); goto L_1f7ad8; } }
L_1f7ad8:;
    BZ_F(20) = BZ_F(22);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(23); goto L_1f7aec; } }
L_1f7aec:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(19));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x1480u);
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd00u)); if (c) { goto L_1f7b2c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9e0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd04u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd08u));
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd0cu)); if (call.callGuest(8, 0x1f85a0u, 0x1f7b20u)) return; // todSetSkyObjects__Fiffffff
L_1f7b20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd590u, 0x1f7b2cu)) return; // viewSetSkyNode__FP9_hierheadi
L_1f7b2c:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd00u)); if (c) { goto L_1f7bb8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd04u));
    BZ_F(12) = BZ_F(20);
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd08u));
    BZ_F(13) = BZ_F(24);
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcd0cu)); if (call.callGuest(8, 0x1f85a0u, 0x1f7b5cu)) return; // todSetSkyObjects__Fiffffff
L_1f7b5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1f7b60:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fd590u, 0x1f7b68u)) return; // viewSetSkyNode__FP9_hierheadi
L_1f7b68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1f7bbc;
L_1f7b70:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f7bb8; } }
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1480u);
    BZ_D(17) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x460u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
L_1f7b88:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x70u); if (c) { goto L_1f7bac; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd590u, 0x1f7b98u)) return; // viewSetSkyNode__FP9_hierheadi
L_1f7b98:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fd590u, 0x1f7ba4u)) return; // viewSetSkyNode__FP9_hierheadi
L_1f7ba4:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x460u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x70u);
L_1f7bac:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (call.checkpoint(32, 0x1f7b88u)) return; goto L_1f7b88; } }
L_1f7bb8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1f7bbc:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x1f7088, 0x1f70f0u, 0x1f710cu, 0x1f7118u, 0x1f7138u, 0x1f7148u, 0x1f7154u, 0x1f717cu, 0x1f7180u, 0x1f7188u, 0x1f71c4u, 0x1f7200u, 0x1f7214u, 0x1f72dcu, 0x1f72e8u, 0x1f7304u, 0x1f733cu, 0x1f7344u, 0x1f735cu, 0x1f7380u, 0x1f73b0u, 0x1f7494u, 0x1f74e4u, 0x1f75a4u, 0x1f75a8u, 0x1f7668u, 0x1f766cu, 0x1f76d8u, 0x1f76fcu, 0x1f7718u, 0x1f773cu, 0x1f787cu, 0x1f7908u, 0x1f7a5cu, 0x1f7a98u, 0x1f7ac0u, 0x1f7ac8u, 0x1f7ad8u, 0x1f7aecu, 0x1f7b20u, 0x1f7b2cu, 0x1f7b5cu, 0x1f7b60u, 0x1f7b68u, 0x1f7b70u, 0x1f7b88u, 0x1f7b98u, 0x1f7ba4u, 0x1f7bacu, 0x1f7bb8u, 0x1f7bbcu);

TMB_WAITS(0x1f7088);
// todGetTOD__FPiPfP10_todInfo14
TMB_ROUTINE(0x1f7c10, "todGetTOD__FPiPfP10_todInfo14", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f7c60u: goto L_1f7c60;
    default: break;
    }
    BZ_D(3) = 0x4d0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xe70u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcc70u)));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc78u));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
L_1f7c60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 7);
    st<uint32_t>(call, BZ_W(30), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(25) + BZ_W(2));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(24) = BZ_D(3) + BZ_D(0);
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(30) + 0x4u), BZ_F(0));
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = BZ_D(3) + BZ_D(0);
    BZ_D(10) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(11) = BZ_D(3) + BZ_D(0);
    BZ_D(12) = BZ_D(3) + BZ_D(0);
    BZ_D(13) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(30) + 0x8u), BZ_F(0));
    BZ_D(14) = BZ_D(3) + BZ_D(0);
    BZ_D(15) = BZ_D(3) + BZ_D(0);
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0xcu));
    BZ_D(17) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = BZ_D(3) + BZ_D(0);
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(30) + 0xcu), BZ_F(0));
    BZ_D(20) = BZ_D(3) + BZ_D(0);
    BZ_D(21) = BZ_D(3) + BZ_D(0);
    BZ_D(22) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(23) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(24));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(30) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(24));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(24));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(24));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x14u));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(7));
    st<uint32_t>(call, (BZ_W(30) + 0x14u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x18u));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    st<uint32_t>(call, (BZ_W(30) + 0x18u), BZ_F(0));
    BZ_D(7) = BZ_SD(24) < 12ll ? 1u : 0u;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1cu));
    st<uint32_t>(call, (BZ_W(30) + 0x1cu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(9) + 0x20u));
    st<uint32_t>(call, (BZ_W(30) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x24u));
    st<uint32_t>(call, (BZ_W(30) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(11) + 0x28u));
    st<uint32_t>(call, (BZ_W(30) + 0x28u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(12) + 0x2cu));
    st<uint32_t>(call, (BZ_W(30) + 0x2cu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x30u));
    st<uint32_t>(call, (BZ_W(30) + 0x30u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x34u));
    st<uint32_t>(call, (BZ_W(30) + 0x34u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(14) + 0x38u));
    st<uint32_t>(call, (BZ_W(30) + 0x38u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(15) + 0x3cu));
    st<uint32_t>(call, (BZ_W(30) + 0x3cu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    st<uint32_t>(call, (BZ_W(30) + 0x40u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5cu)));
    st<uint32_t>(call, (BZ_W(30) + 0x44u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(30) + 0x5cu), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x48u));
    st<uint32_t>(call, (BZ_W(30) + 0x48u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4cu));
    st<uint32_t>(call, (BZ_W(30) + 0x4cu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x50u));
    st<uint32_t>(call, (BZ_W(30) + 0x50u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x54u));
    st<uint32_t>(call, (BZ_W(30) + 0x54u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x58u));
    st<uint32_t>(call, (BZ_W(30) + 0x58u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x60u));
    st<uint32_t>(call, (BZ_W(30) + 0x60u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(23) + 0x64u));
    st<uint32_t>(call, (BZ_W(30) + 0x64u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x68u));
    st<uint32_t>(call, (BZ_W(30) + 0x68u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x6cu));
    st<uint32_t>(call, (BZ_W(30) + 0x6cu), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x70u));
    st<uint32_t>(call, (BZ_W(30) + 0x70u), BZ_F(1));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(24) + 0x74u));
    st<uint32_t>(call, (BZ_W(30) + 0x74u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x78u));
    st<uint32_t>(call, (BZ_W(30) + 0x78u), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x7cu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x80u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(30) + 0x7cu), BZ_F(0));
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(30) = bozo::sx32(BZ_W(30) + 0x80u); if (c) { if (call.checkpoint(32, 0x1f7c60u)) return; goto L_1f7c60; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1f7c10, 0x1f7c60u);

// todSetTOD__FifPvf
TMB_ROUTINE(0x1f7e40, "todSetTOD__FifPvf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f7e7cu: goto L_1f7e7c;
    case 0x1f7e80u: goto L_1f7e80;
    case 0x1f7ebcu: goto L_1f7ebc;
    case 0x1f7eccu: goto L_1f7ecc;
    case 0x1f7ef8u: goto L_1f7ef8;
    case 0x1f7f48u: goto L_1f7f48;
    case 0x1f7f70u: goto L_1f7f70;
    case 0x1f7fe0u: goto L_1f7fe0;
    case 0x1f8008u: goto L_1f8008;
    case 0x1f80c0u: goto L_1f80c0;
    case 0x1f80e8u: goto L_1f80e8;
    case 0x1f81f0u: goto L_1f81f0;
    case 0x1f8220u: goto L_1f8220;
    case 0x1f83ccu: goto L_1f83cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = BZ_D(4) < 0x2ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16)); if (c) { goto L_1f7e7c; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc74u), BZ_W(4)); goto L_1f7e80;
L_1f7e7c:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc74u), BZ_W(0));
L_1f7e80:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f7ebc; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1f7ebc; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc78u), BZ_F(12)); goto L_1f7ecc;
L_1f7ebc:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc78u), BZ_F(0));
L_1f7ecc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f7f48; } }
    BZ_D(3) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xe70u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x5cu);
L_1f7ef8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffa8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffacu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffb0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1cu));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffb4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffc4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffc8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x24u);
    st<uint32_t>(call, (BZ_W(4) + 0xffffffccu), BZ_F(1));
    { const bool c = BZ_SD(8) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x80u); if (c) { if (call.checkpoint(32, 0x1f7ef8u)) return; goto L_1f7ef8; } }
L_1f7f48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9e4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f7fe0; } }
    BZ_D(3) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xe70u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6cu);
L_1f7f70:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    st<uint32_t>(call, (BZ_W(4) + 0xffffff98u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffff0u), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, (BZ_W(4) + 0xffffff9cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffa0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffb4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffb8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffbcu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1cu));
    st<uint32_t>(call, (BZ_W(4) + 0xffffffa4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x2cu));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffff4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x30u));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffff8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x34u));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffffcu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x38u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x3cu);
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
    { const bool c = BZ_SD(8) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x80u); if (c) { if (call.checkpoint(32, 0x1f7f70u)) return; goto L_1f7f70; } }
L_1f7fe0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9e8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f80c0; } }
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xe70u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x68u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x6cu);
L_1f8008:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(3) = BZ_SD(8) < 12ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(5) + 0xffffff98u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(6) + 0xfffffff4u), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    st<uint32_t>(call, (BZ_W(5) + 0xffffff9cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xcu));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffa0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x10u));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffa4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x14u));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffa8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffacu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1cu));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffb0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffb4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffb8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x28u));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffbcu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2cu));
    st<uint32_t>(call, (BZ_W(5) + 0xffffffccu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x30u));
    st<uint32_t>(call, (BZ_W(6) + 0xffffffd4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x34u));
    st<uint32_t>(call, (BZ_W(6) + 0xffffffd8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x38u));
    st<uint32_t>(call, (BZ_W(6) + 0xffffffdcu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x3cu));
    st<uint32_t>(call, (BZ_W(6) + 0xffffffe0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x4cu));
    st<uint32_t>(call, (BZ_W(6) + 0xfffffff8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x50u));
    st<uint32_t>(call, (BZ_W(6) + 0xfffffffcu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    st<uint32_t>(call, BZ_W(6), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x58u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5cu);
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u); if (c) { if (call.checkpoint(32, 0x1f8008u)) return; goto L_1f8008; } }
L_1f80c0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9ecu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f81f0; } }
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(15) = bozo::sx32(BZ_W(2) + 0xe70u);
    BZ_D(13) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(15) + 0x7cu);
    BZ_D(14) = bozo::sx32(BZ_W(15) + 0x48u);
L_1f80e8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(8) << 7);
    BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(2));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x44u)));
    st<uint32_t>(call, (BZ_W(16) + 0xffffff88u), BZ_F(0));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x8u));
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = BZ_D(3) + BZ_D(0);
    BZ_D(10) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xffffff8cu), BZ_F(0));
    BZ_D(11) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0xcu));
    BZ_D(12) = BZ_SD(8) < 12ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0xffffff90u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x10u));
    st<uint32_t>(call, (BZ_W(16) + 0xffffff94u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x14u));
    st<uint32_t>(call, (BZ_W(14) + 0xffffffccu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x18u));
    st<uint32_t>(call, (BZ_W(14) + 0xffffffd0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x1cu));
    st<uint32_t>(call, (BZ_W(14) + 0xffffffd4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x20u));
    st<uint32_t>(call, (BZ_W(14) + 0xffffffd8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x24u));
    st<uint32_t>(call, (BZ_W(14) + 0xffffffdcu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x28u));
    st<uint32_t>(call, (BZ_W(14) + 0xffffffe0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x2cu));
    st<uint32_t>(call, (BZ_W(14) + 0xfffffff0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x30u));
    st<uint32_t>(call, (BZ_W(14) + 0xfffffff4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x34u));
    st<uint32_t>(call, (BZ_W(14) + 0xfffffff8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x38u));
    st<uint32_t>(call, (BZ_W(14) + 0xfffffffcu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x3cu));
    st<uint32_t>(call, BZ_W(14), BZ_F(1));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x40u));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x5cu), BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x48u));
    st<uint32_t>(call, (BZ_W(5) + 0x60u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x4cu));
    st<uint32_t>(call, (BZ_W(6) + 0x64u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x50u));
    st<uint32_t>(call, (BZ_W(7) + 0x68u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x54u));
    st<uint32_t>(call, (BZ_W(9) + 0x6cu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x58u));
    st<uint32_t>(call, (BZ_W(10) + 0x70u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x5cu));
    st<uint32_t>(call, (BZ_W(11) + 0x74u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(13) + 0x60u));
    st<uint32_t>(call, (BZ_W(2) + 0x78u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(13) + 0x64u));
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x68u);
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x80u); if (c) { if (call.checkpoint(32, 0x1f80e8u)) return; goto L_1f80e8; } }
L_1f81f0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9f0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1f83cc; } }
    BZ_D(30) = BZ_D(18) + BZ_D(0);
    BZ_D(25) = bozo::sx32(BZ_W(2) + 0xe70u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(25) + 0x7cu);
    BZ_D(5) = bozo::sx32(BZ_W(25) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(5));
L_1f8220:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(8) << 7);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(25) + BZ_W(2));
    BZ_D(9) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(7), BZ_F(0));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(24) = BZ_D(3) + BZ_D(0);
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x8u));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(9));
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(0));
    BZ_D(10) = BZ_D(3) + BZ_D(0);
    BZ_D(11) = BZ_D(3) + BZ_D(0);
    BZ_D(12) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0xcu));
    BZ_D(13) = BZ_D(3) + BZ_D(0);
    BZ_D(14) = BZ_D(3) + BZ_D(0);
    BZ_D(15) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(0));
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x10u));
    BZ_D(19) = BZ_D(3) + BZ_D(0);
    BZ_D(20) = BZ_D(3) + BZ_D(0);
    BZ_D(21) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(0));
    BZ_D(22) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(23) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x14u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(24));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(24));
    st<uint32_t>(call, (BZ_W(6) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(24));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x18u));
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x80u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(24));
    BZ_D(24) = BZ_SD(8) < 12ll ? 1u : 0u;
    st<uint32_t>(call, BZ_W(29), BZ_W(24));
    st<uint32_t>(call, (BZ_W(7) + 0x18u), BZ_F(1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x1cu));
    st<uint32_t>(call, (BZ_W(7) + 0x1cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x20u));
    st<uint32_t>(call, (BZ_W(9) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x24u));
    st<uint32_t>(call, (BZ_W(10) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x28u));
    st<uint32_t>(call, (BZ_W(11) + 0x28u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x2cu));
    st<uint32_t>(call, (BZ_W(3) + 0x2cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x30u));
    st<uint32_t>(call, (BZ_W(12) + 0x30u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x34u));
    st<uint32_t>(call, (BZ_W(13) + 0x34u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x38u));
    st<uint32_t>(call, (BZ_W(14) + 0x38u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x3cu));
    st<uint32_t>(call, (BZ_W(15) + 0x3cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x40u));
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x44u));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x48u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5cu)));
    st<uint32_t>(call, (BZ_W(17) + 0x48u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x5cu), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x4cu));
    st<uint32_t>(call, (BZ_W(18) + 0x4cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x50u));
    st<uint32_t>(call, (BZ_W(19) + 0x50u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x54u));
    st<uint32_t>(call, (BZ_W(20) + 0x54u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x58u));
    st<uint32_t>(call, (BZ_W(21) + 0x58u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x60u));
    st<uint32_t>(call, (BZ_W(5) + 0x60u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x64u));
    st<uint32_t>(call, (BZ_W(22) + 0x64u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x68u));
    st<uint32_t>(call, (BZ_W(23) + 0x68u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x6cu));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    st<uint32_t>(call, (BZ_W(9) + 0x6cu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x70u));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    st<uint32_t>(call, (BZ_W(24) + 0x70u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x74u));
    st<uint32_t>(call, (BZ_W(6) + 0x74u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(30) + 0x78u));
    st<uint32_t>(call, (BZ_W(2) + 0x78u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(30) + 0x7cu));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x80u);
    st<uint32_t>(call, BZ_W(5), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    { const bool c = BZ_D(7) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1f8220u)) return; goto L_1f8220; } }
L_1f83cc:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1f7e40, 0x1f7e7cu, 0x1f7e80u, 0x1f7ebcu, 0x1f7eccu, 0x1f7ef8u, 0x1f7f48u, 0x1f7f70u, 0x1f7fe0u, 0x1f8008u, 0x1f80c0u, 0x1f80e8u, 0x1f81f0u, 0x1f8220u, 0x1f83ccu);

// todGetCurrentTOD__Fv
TMB_ROUTINE(0x1f83f8, "todGetCurrentTOD__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8408u: goto L_1f8408;
    case 0x1f8418u: goto L_1f8418;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1f7c00u, 0x1f8408u)) return; // todActive__Fv
L_1f8408:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc7cu)); goto L_1f8418; } }
L_1f8418:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f83f8, 0x1f8408u, 0x1f8418u);

// todSetCurrentTOD__Ff
TMB_ROUTINE(0x1f8428, "todSetCurrentTOD__Ff", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc90u), BZ_F(12));
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}

// todDisable__Fv
TMB_ROUTINE(0x1f8438, "todDisable__Fv", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc70u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcc74u), BZ_W(0)); return; }
}

// todGetAmbient__FPfT0T0
TMB_ROUTINE(0x1f8448, "todGetAmbient__FPfT0T0", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc94u));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc98u));
    st<uint32_t>(call, BZ_W(5), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc9cu));
    { st<uint32_t>(call, BZ_W(6), BZ_F(0)); return; }
}

// todSetSkyEntry__FP9_hierhead
TMB_ROUTINE(0x1f8468, "todSetSkyEntry__FP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f84c8u: goto L_1f84c8;
    case 0x1f8540u: goto L_1f8540;
    case 0x1f8544u: goto L_1f8544;
    case 0x1f8550u: goto L_1f8550;
    case 0x1f855cu: goto L_1f855c;
    case 0x1f8560u: goto L_1f8560;
    case 0x1f8594u: goto L_1f8594;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd20u)));
    BZ_D(10) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(10) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f855c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(5) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(12) = 0x4d0000ull; if (c) { goto L_1f8560; } }
    BZ_D(7) = bozo::sx32(BZ_W(5) >> 7);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(7) = BZ_D(7) & 0x7ffull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x1480u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(11) = BZ_D(12) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(4)); if (c) { goto L_1f8550; } }
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
L_1f84c8:;
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1f8544; } }
    BZ_D(2) = BZ_SD(6) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x70u); if (c) { goto L_1f8540; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(11) + 0x1480u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x44u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x48u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4cu));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x28u));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x2cu));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_F(0));
L_1f8540:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
L_1f8544:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 2); if (c) { if (call.checkpoint(32, 0x1f84c8u)) return; goto L_1f84c8; } }
L_1f8550:;
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd20u), BZ_W(2)); goto L_1f8560;
L_1f855c:;
    BZ_D(12) = 0x4d0000ull;
L_1f8560:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x1480u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(12) + 0x1480u); if (c) { goto L_1f8594; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x70u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1f8594; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xe0u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1f8594; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x150u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f8594; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd24u), BZ_W(2));
L_1f8594:;
    { return; }
}
TMB_RESUMES(0x1f8468, 0x1f84c8u, 0x1f8540u, 0x1f8544u, 0x1f8550u, 0x1f855cu, 0x1f8560u, 0x1f8594u);

// todSetSkyObjects__Fiffffff
TMB_ROUTINE(0x1f85a0, "todSetSkyObjects__Fiffffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f85f0u: goto L_1f85f0;
    case 0x1f866cu: goto L_1f866c;
    case 0x1f8678u: goto L_1f8678;
    default: break;
    }
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(2));
    BZ_D(10) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(10) + 0x1480u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1f8678; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_1f8678; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f8678; } }
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
L_1f85f0:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_1f866c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(3) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(10) + 0x1480u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    st<uint32_t>(call, (BZ_W(5) + 0x28u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(13));
    st<uint32_t>(call, (BZ_W(5) + 0x2cu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(15));
    st<uint32_t>(call, (BZ_W(5) + 0x40u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(16));
    st<uint32_t>(call, (BZ_W(5) + 0x44u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(17));
    st<uint32_t>(call, (BZ_W(5) + 0x48u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1cu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(12));
    st<uint32_t>(call, (BZ_W(5) + 0x4cu), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
L_1f866c:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 2); if (c) { if (call.checkpoint(32, 0x1f85f0u)) return; goto L_1f85f0; } }
L_1f8678:;
    { return; }
}
TMB_RESUMES(0x1f85a0, 0x1f85f0u, 0x1f866cu, 0x1f8678u);

TMB_WAITS(0x1f85a0);
// todSetPlightsActive__Fii
TMB_ROUTINE(0x1f8680, "todSetPlightsActive__Fii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1470u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint32_t>(call, BZ_W(4), BZ_W(5)); return; }
}

TMB_WAITS(0x1f8680);
// __12CTODLinkList
TMB_ROUTINE(0x1f8698, "__12CTODLinkList", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f86e0u: goto L_1f86e0;
    case 0x1f86ecu: goto L_1f86ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = 0x4d0000ull;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0xe70u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1cu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xcu);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
L_1f86e0:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1f8810u, 0x1f86ecu)) return; // ClearNode__12CTODLinkListP9_LinkNode
L_1f86ec:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x14u);
    st<uint32_t>(call, BZ_W(18), BZ_W(20));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x14u);
    { const bool c = BZ_SD(19) >= 0; BZ_D(20) = bozo::sx32(BZ_W(20) + 0x80u); if (c) { if (call.checkpoint(32, 0x1f86e0u)) return; goto L_1f86e0; } }
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1f8698, 0x1f86e0u, 0x1f86ecu);

TMB_WAITS(0x1f8698);
// _$_12CTODLinkList
TMB_ROUTINE(0x1f8728, "_$_12CTODLinkList", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f873cu: goto L_1f873c;
    default: break;
    }
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_1f873c; } }
     call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_1f873c:;
    { return; }
}
TMB_RESUMES(0x1f8728, 0x1f873cu);

TMB_WAITS(0x1f8728);
// AddEntry__12CTODLinkList
TMB_ROUTINE(0x1f8748, "AddEntry__12CTODLinkList", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8770u: goto L_1f8770;
    case 0x1f87a4u: goto L_1f87a4;
    case 0x1f87a8u: goto L_1f87a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_SD(2) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1f87a4; } }
     if (call.callGuest(8, 0x1f87d0u, 0x1f8770u)) return; // FindFreeNode__12CTODLinkList
L_1f8770:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1f87a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1f87a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1f87a4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1f87a8:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1f8748, 0x1f8770u, 0x1f87a4u, 0x1f87a8u);

// DeleteEntry__12CTODLinkListi
TMB_ROUTINE(0x1f87b8, "DeleteEntry__12CTODLinkListi", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// GetNumEntries__12CTODLinkList
TMB_ROUTINE(0x1f87c0, "GetNumEntries__12CTODLinkList", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// FindNodeByTime__12CTODLinkListf
TMB_ROUTINE(0x1f87c8, "FindNodeByTime__12CTODLinkListf", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// FindFreeNode__12CTODLinkList
TMB_ROUTINE(0x1f87d0, "FindFreeNode__12CTODLinkList", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f87e0u: goto L_1f87e0;
    case 0x1f87f4u: goto L_1f87f4;
    default: break;
    }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1f87e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_1f87f4; } }
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
L_1f87f4:;
    BZ_D(2) = BZ_SD(3) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x14u); if (c) { if (call.checkpoint(32, 0x1f87e0u)) return; goto L_1f87e0; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x1f87d0, 0x1f87e0u, 0x1f87f4u);

// SortList__12CTODLinkList
TMB_ROUTINE(0x1f8808, "SortList__12CTODLinkList", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// ClearNode__12CTODLinkListP9_LinkNode
TMB_ROUTINE(0x1f8810, "ClearNode__12CTODLinkListP9_LinkNode", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(2)); return; }
}

// _GLOBAL_$D$todLink
TMB_ROUTINE(0x1f8830, "_GLOBAL_$D$todLink", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd70u); call.jumpGuest(0x1f8728u); return; /* ___12CTODLinkList */
    call.jumpGuest(0x1f8840u); return; // falls through
}

TMB_WAITS(0x1f8830);
// _GLOBAL_$I$todLink
TMB_ROUTINE(0x1f8840, "_GLOBAL_$I$todLink", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f8854u: goto L_1f8854;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = 0x4d0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd70u); if (call.callGuest(8, 0x1f8698u, 0x1f8854u)) return; // __12CTODLinkList
L_1f8854:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcc8cu));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcc90u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1f8840, 0x1f8854u);

TMB_WAITS(0x1f8840);
}
