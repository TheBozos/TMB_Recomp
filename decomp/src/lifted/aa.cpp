// TMB decompilation: aa, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// init__12MotionBlurAAiff
TMB_ROUTINE(0x1bcec8, "init__12MotionBlurAAiff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bcf50u: goto L_1bcf50;
    case 0x1bcf7cu: goto L_1bcf7c;
    case 0x1bd280u: goto L_1bd280;
    default: break;
    }
    BZ_D(1) = 0x43000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(13), BZ_F(1));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(13));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(12));
    BZ_D(3) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::gNumViews), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(22) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(4) <= 0; BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 16)); if (c) { goto L_1bd280; } }
    BZ_D(3) = BZ_D(3) << 48;
    BZ_D(30) = bozo::sx32(BZ_W(0) - BZ_W(22));
    st<uint64_t>(call, BZ_W(29), BZ_D(3));
L_1bcf50:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(4) = 0x500000ull;
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(16));
    BZ_D(3) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0xffffeea0u); // fb1Packet
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffe9a0u); // fb0Packet
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (call.callGuest(8, 0x1fe560u, 0x1bcf7cu)) return; // viewGetDef__Fi
L_1bcf7c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0xau));
    BZ_Q(6) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(3) = 0x70000000ull;
    st128(call, BZ_W(17), &BZ_Q(6));
    BZ_D(3) = BZ_D(3) | 0xeull;
    st128(call, BZ_W(16), &BZ_Q(6));
    BZ_D(8) = 0x10000000ull;
    BZ_D(8) = BZ_D(8) << 32;
    BZ_D(8) = BZ_D(8) | 0x7ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(16) + 0x18u), BZ_D(6));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(11) = BZ_D(0) | 0xea81ull;
    BZ_D(11) = BZ_D(11) << 20;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x47u);
    st<uint64_t>(call, (BZ_W(17) + 0x10u), BZ_D(8));
    BZ_D(7) = BZ_SD(7) < BZ_SD(5) ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(17) + 0x18u), BZ_D(6));
    BZ_D(9) = static_cast<uint64_t>(BZ_SD(4) >> 16);
    st<uint32_t>(call, BZ_W(17), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x1fu);
    if (BZ_D(7) != 0) BZ_D(4) = BZ_D(5);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x3fu);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 5));
    BZ_D(4) = BZ_D(4) << 32;
    if (BZ_D(7) != 0) BZ_D(6) = BZ_D(5);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 6);
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(3) = BZ_D(3) & 0x3full;
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 6));
    BZ_D(3) = BZ_D(3) << 14;
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(6) = BZ_D(6) >> 32;
    BZ_D(4) = BZ_D(4) | BZ_D(11);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(16) + 0x20u), BZ_D(4));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(9) = BZ_D(9) | BZ_D(5);
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(7));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(19) = BZ_D(19) << 32;
    BZ_D(19) = BZ_D(19) | 0x80ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 6);
    st<uint64_t>(call, (BZ_W(16) + 0x30u), BZ_D(8));
    BZ_D(3) = BZ_D(3) & 0x3full;
    st<uint64_t>(call, (BZ_W(16) + 0x38u), BZ_D(10));
    BZ_D(3) = BZ_D(3) << 14;
    st<uint64_t>(call, (BZ_W(16) + 0x48u), BZ_D(14));
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x3bu);
    BZ_D(6) = BZ_D(6) | BZ_D(11);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x49u);
    st<uint64_t>(call, (BZ_W(17) + 0x20u), BZ_D(6));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x4au);
    st<uint64_t>(call, (BZ_W(16) + 0x50u), BZ_D(9));
    BZ_D(6) = 0x50000ull;
    BZ_D(6) = BZ_D(6) | 0x3531ull;
    st<uint64_t>(call, (BZ_W(16) + 0x58u), BZ_D(18));
    BZ_D(11) = 0x50ab0000ull;
    BZ_D(11) = BZ_D(11) | 0x4000ull;
    BZ_D(11) = BZ_D(11) << 32;
    BZ_D(11) = BZ_D(11) | 0x8001ull;
    st<uint64_t>(call, (BZ_W(16) + 0x60u), BZ_D(19));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint64_t>(call, (BZ_W(16) + 0x68u), BZ_D(15));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xa0u);
    st<uint64_t>(call, (BZ_W(17) + 0x28u), BZ_D(7));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0xa0u);
    st<uint64_t>(call, (BZ_W(17) + 0x30u), BZ_D(8));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0xc0u);
    st<uint64_t>(call, (BZ_W(17) + 0x38u), BZ_D(10));
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0xc0u);
    st<uint64_t>(call, (BZ_W(17) + 0x40u), BZ_D(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2710u);
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(0));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0xe0u);
    st<uint64_t>(call, (BZ_W(17) + 0x48u), BZ_D(14));
    BZ_D(10) = bozo::sx32(BZ_W(17) + 0xe0u);
    st<uint64_t>(call, (BZ_W(17) + 0x50u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(17) + 0x58u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(17) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(17) + 0x68u), BZ_D(15));
    st<uint64_t>(call, (BZ_W(17) + 0x70u), BZ_D(0));
    st<uint64_t>(call, (BZ_W(16) + 0x70u), BZ_D(0));
    st<uint64_t>(call, (BZ_W(16) + 0x98u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(16) + 0x78u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(16) + 0x88u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(16) + 0x90u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(17) + 0x98u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(17) + 0x78u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(17) + 0x80u), BZ_D(0));
    st<uint64_t>(call, (BZ_W(17) + 0x88u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(17) + 0x90u), BZ_D(11));
    st<uint32_t>(call, (BZ_W(17) + 0xa0u), BZ_W(4));
    st<uint64_t>(call, (BZ_W(16) + 0x80u), BZ_D(0));
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(3));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0xb4u), BZ_W(4));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(5));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xb4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1cu)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x6u));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(7));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gNumViews)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(6) = BZ_SD(23) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x6u));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0xd4u), BZ_W(3));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x6u));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xe0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(4));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x6u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1cu)));
    st<uint32_t>(call, (BZ_W(21) + 0x8u), BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(10) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(21) + 0x4u), BZ_W(3));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1bcf50u)) return; goto L_1bcf50; } }
L_1bd280:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1bcec8, 0x1bcf50u, 0x1bcf7cu, 0x1bd280u);

TMB_WAITS(0x1bcec8);
// setAlpha__12MotionBlurAAfi
TMB_ROUTINE(0x1bd2b0, "setAlpha__12MotionBlurAAfi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x43000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_D(5) = 0x500000ull;
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffeea0u); // fb1Packet
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffe9a0u); // fb0Packet
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(12));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(2) = BZ_D(2) << 48;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 16);
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    st<uint64_t>(call, (BZ_W(4) + 0x50u), BZ_D(2));
    { st<uint64_t>(call, (BZ_W(5) + 0x50u), BZ_D(2)); return; }
}

TMB_WAITS(0x1bd2b0);
// setEnable__12MotionBlurAAbi
TMB_ROUTINE(0x1bd318, "setEnable__12MotionBlurAAbi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x490000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa690u); // stat_enabled
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { st<uint32_t>(call, BZ_W(5), BZ_W(4)); return; }
}

TMB_WAITS(0x1bd318);
// setEnlarge__12MotionBlurAAfi
TMB_ROUTINE(0x1bd330, "setEnlarge__12MotionBlurAAfi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bd394u: goto L_1bd394;
    default: break;
    }
    BZ_D(1) = 0x43000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = 0x500000ull;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x140u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    BZ_D(18) = 0x500000ull;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffeea0u); // fb1Packet
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe9a0u); // fb0Packet
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(17) + BZ_W(18));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(12));
    BZ_D(16) = bozo::sx32(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 16);
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 16)); if (call.callGuest(8, 0x1fe560u, 0x1bd394u)) return; // viewGetDef__Fi
L_1bd394:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(5) = bozo::sx32(BZ_W(0) - BZ_W(16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(3));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0xb4u), BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0xb0u), BZ_W(3));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0xb4u), BZ_W(16));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x6u));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(3));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0xd0u), BZ_W(4));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xeu));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x6u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0xd4u), BZ_W(5));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bd330, 0x1bd394u);

TMB_WAITS(0x1bd330);
// drawOverlay__12MotionBlurAAii
TMB_ROUTINE(0x1bd478, "drawOverlay__12MotionBlurAAii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bd4b4u: goto L_1bd4b4;
    case 0x1bd4bcu: goto L_1bd4bc;
    case 0x1bd4e0u: goto L_1bd4e0;
    case 0x1bd4ecu: goto L_1bd4ec;
    case 0x1bd518u: goto L_1bd518;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x490000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa690u); // stat_enabled
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_1bd518; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1bd4b4u)) return;
L_1bd4b4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1bd4bcu)) return;
L_1bd4bc:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_1bd4e0; } }
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe9a0u); goto L_1bd4ec; // fb0Packet
L_1bd4e0:;
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffeea0u); // fb1Packet
L_1bd4ec:;
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = 0x10000000ull;
    BZ_D(1) = 0x10010000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffa030u), BZ_W(5));
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_1bd518:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bd478, 0x1bd4b4u, 0x1bd4bcu, 0x1bd4e0u, 0x1bd4ecu, 0x1bd518u);

TMB_WAITS(0x1bd478);
}
