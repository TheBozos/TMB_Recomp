// TMB decompilation: sf_atan, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// atanf
TMB_ROUTINE(0x213530, "atanf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213580u: goto L_213580;
    case 0x21359cu: goto L_21359c;
    case 0x2135b4u: goto L_2135b4;
    case 0x213608u: goto L_213608;
    case 0x213610u: goto L_213610;
    case 0x213668u: goto L_213668;
    case 0x21368cu: goto L_21368c;
    case 0x2136d0u: goto L_2136d0;
    case 0x2136e4u: goto L_2136e4;
    case 0x2136e8u: goto L_2136e8;
    case 0x213784u: goto L_213784;
    case 0x2137c4u: goto L_2137c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_F(12));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = 0x507f0000ull;
    BZ_D(16) = BZ_D(17) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x7f800000ull; if (c) { goto L_2135b4; } }
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_213580; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(12)); goto L_2137c4;
L_213580:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(2) = 0x4f0000ull; if (c) { goto L_21359c; } }
    BZ_D(3) = 0x4f0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x57f4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x5804u)); // atanlo+0xc
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_2137c4;
L_21359c:;
    BZ_D(3) = 0x4f0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x57f4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x5804u)); // atanlo+0xc
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_2137c4;
L_2135b4:;
    BZ_D(2) = 0x3edf0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x30ff0000ull; if (c) { goto L_213608; } }
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_2136e4; } }
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(10) = bozo::fmul(ctx, BZ_F(12), BZ_F(12)); goto L_2136e8; } }
    BZ_F(0) = BZ_F(12); goto L_2137c4;
L_213608:;
     if (call.callGuest(8, 0x213998u, 0x213610u)) return; // fabsf
L_213610:;
    BZ_D(2) = 0x3f970000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = BZ_F(0); if (c) { goto L_21368c; } }
    BZ_D(2) = 0x3f2f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_213668; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(12), BZ_F(1));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(10) = bozo::fmul(ctx, BZ_F(12), BZ_F(12)); goto L_2136e8;
L_213668:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_2136e4;
L_21368c:;
    BZ_D(2) = 0x401b0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_2136d0; } }
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); goto L_2136e4;
L_2136d0:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12));
L_2136e4:;
    BZ_F(10) = bozo::fmul(ctx, BZ_F(12), BZ_F(12));
L_2136e8:;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x5808u); // aT
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(3) + 0x5808u)); // aT
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(10));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(2) + 0x20u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(5), BZ_F(3));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(5));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(8) = bozo::fadd(ctx, BZ_F(8), BZ_F(7));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(3));
    BZ_F(8) = bozo::fmul(ctx, BZ_F(0), BZ_F(8));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(9) = bozo::fadd(ctx, BZ_F(9), BZ_F(8));
    { const bool c = BZ_SD(4) >= 0; BZ_F(0) = bozo::fmul(ctx, BZ_F(10), BZ_F(9)); if (c) { goto L_213784; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(0)); goto L_2137c4;
L_213784:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x57f8u); // atanlo
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = 0x4f0000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x57e8u); // atanhi
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(12));
    { const bool c = BZ_SD(17) >= 0; BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_2137c4; } }
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
L_2137c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x213530, 0x213580u, 0x21359cu, 0x2135b4u, 0x213608u, 0x213610u, 0x213668u, 0x21368cu, 0x2136d0u, 0x2136e4u, 0x2136e8u, 0x213784u, 0x2137c4u);

}
