// TMB decompilation: sf_scalbn, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// scalbnf
TMB_ROUTINE(0x2165e0, "scalbnf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216628u: goto L_216628;
    case 0x216670u: goto L_216670;
    case 0x216688u: goto L_216688;
    case 0x2166c0u: goto L_2166c0;
    case 0x2166e4u: goto L_2166e4;
    case 0x2166f0u: goto L_2166f0;
    case 0x2166fcu: goto L_2166fc;
    case 0x216704u: goto L_216704;
    case 0x216730u: goto L_216730;
    case 0x216738u: goto L_216738;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_F(12));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(7) = 0x7f800000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(7);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 23));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20)); if (c) { goto L_216670; } }
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_216628; } }
    BZ_F(0) = BZ_W(5);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); goto L_216738;
L_216628:;
    BZ_D(1) = 0x4c000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(5);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_F(1));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = BZ_D(5) & BZ_D(7);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 23));
    BZ_D(2) = BZ_D(2) | 0x3cb0ull;
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffe7u); if (c) { goto L_216670; } }
    BZ_D(1) = 0xda20000ull;
    BZ_D(1) = BZ_D(1) | 0x4260ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_216730;
L_216670:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (c) { goto L_216688; } }
    BZ_F(2) = BZ_W(5);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(2)); goto L_216730;
L_216688:;
    BZ_D(2) = BZ_SD(3) < 255ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2166e4; } }
    { const bool c = BZ_SD(3) <= 0; BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_2166c0; } }
    BZ_D(2) = 0xffffffff807f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 23);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(5) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(5);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); goto L_216738;
L_2166c0:;
    BZ_D(2) = BZ_SD(3) < -24ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xc350ull; if (c) { goto L_216704; } }
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    BZ_D(1) = 0xda20000ull;
    BZ_D(1) = BZ_D(1) | 0x4260ull;
    BZ_F(20) = BZ_W(1);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2166f0; } }
L_2166e4:;
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(20) = BZ_W(1);
L_2166f0:;
    BZ_F(13) = BZ_W(5);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x216740u, 0x2166fcu)) return; // copysignf
L_2166fc:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20)); goto L_216730;
L_216704:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x19u);
    BZ_D(2) = 0xffffffff807f0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 23);
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(5) = BZ_D(2) | BZ_D(3);
    BZ_D(1) = 0x33000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(5);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_216730:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
L_216738:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x2165e0, 0x216628u, 0x216670u, 0x216688u, 0x2166c0u, 0x2166e4u, 0x2166f0u, 0x2166fcu, 0x216704u, 0x216730u, 0x216738u);

}
