// TMB decompilation: sf_ceil, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// ceilf
TMB_ROUTINE(0x2137d8, "ceilf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213830u: goto L_213830;
    case 0x213838u: goto L_213838;
    case 0x21384cu: goto L_21384c;
    case 0x213854u: goto L_213854;
    case 0x213884u: goto L_213884;
    case 0x213890u: goto L_213890;
    case 0x2138a0u: goto L_2138a0;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_F(12));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 23));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffff81u);
    BZ_D(3) = BZ_SD(5) < 23ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); goto L_213890; } }
    { const bool c = BZ_SD(5) >= 0; if (c) { BZ_D(2) = 0x7f0000ull; goto L_213838; } }
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_2138a0; } }
    { const bool c = BZ_SD(4) >= 0; BZ_D(2) = 0x3f800000ull; if (c) { goto L_213830; } }
    BZ_D(4) = 0xffffffff80000000ull; goto L_2138a0;
L_213830:;
    if (BZ_D(4) != 0) BZ_D(4) = BZ_D(2); goto L_2138a0;
L_213838:;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(3) = BZ_D(4) & BZ_D(6);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_213854; } }
L_21384c:;
    { BZ_F(0) = BZ_F(12); return; }
L_213854:;
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_2138a0; } }
    { const bool c = BZ_SD(4) <= 0; BZ_D(2) = 0x800000ull; if (c) { goto L_213884; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_213884:;
    BZ_D(2) = ~(BZ_D(0) | BZ_D(6));
    BZ_D(4) = BZ_D(4) & BZ_D(2); goto L_2138a0;
L_213890:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x21384cu)) return; goto L_21384c; } }
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(12)); return; }
L_2138a0:;
    BZ_F(12) = BZ_W(4);
    { BZ_F(0) = BZ_F(12); return; }
}
TMB_RESUMES(0x2137d8, 0x213830u, 0x213838u, 0x21384cu, 0x213854u, 0x213884u, 0x213890u, 0x2138a0u);

}
