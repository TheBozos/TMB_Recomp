// TMB decompilation: sf_floor, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// floorf
TMB_ROUTINE(0x2139b8, "floorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213a10u: goto L_213a10;
    case 0x213a24u: goto L_213a24;
    case 0x213a38u: goto L_213a38;
    case 0x213a40u: goto L_213a40;
    case 0x213a78u: goto L_213a78;
    case 0x213a80u: goto L_213a80;
    case 0x213a90u: goto L_213a90;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_F(12));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 23));
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffff81u);
    BZ_D(3) = BZ_SD(5) < 23ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); goto L_213a80; } }
    { const bool c = BZ_SD(5) >= 0; if (c) { BZ_D(2) = 0x7f0000ull; goto L_213a24; } }
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_213a90; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = 0x7fff0000ull; if (c) { goto L_213a10; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_213a90;
L_213a10:;
    BZ_D(3) = 0xffffffffbf800000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    if (BZ_D(2) != 0) BZ_D(4) = BZ_D(3); goto L_213a90;
L_213a24:;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(3) = BZ_D(4) & BZ_D(6);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_213a40; } }
L_213a38:;
    { BZ_F(0) = BZ_F(12); return; }
L_213a40:;
    BZ_D(1) = 0x71490000ull;
    BZ_D(1) = BZ_D(1) | 0xf2caull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_213a90; } }
    { const bool c = BZ_SD(4) >= 0; BZ_D(2) = ~(BZ_D(0) | BZ_D(6)); if (c) { goto L_213a78; } }
    BZ_D(2) = 0x800000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = ~(BZ_D(0) | BZ_D(6));
L_213a78:;
    BZ_D(4) = BZ_D(4) & BZ_D(2); goto L_213a90;
L_213a80:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x213a38u)) return; goto L_213a38; } }
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(12)); return; }
L_213a90:;
    BZ_F(12) = BZ_W(4);
    { BZ_F(0) = BZ_F(12); return; }
}
TMB_RESUMES(0x2139b8, 0x213a10u, 0x213a24u, 0x213a38u, 0x213a40u, 0x213a78u, 0x213a80u, 0x213a90u);

}
