// TMB decompilation: ef_sqrt, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __ieee754_sqrtf
TMB_ROUTINE(0x215648, "__ieee754_sqrtf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x215670u: goto L_215670;
    case 0x2156a4u: goto L_2156a4;
    case 0x2156acu: goto L_2156ac;
    case 0x2156c8u: goto L_2156c8;
    case 0x2156ecu: goto L_2156ec;
    case 0x2156f4u: goto L_2156f4;
    case 0x2156f8u: goto L_2156f8;
    case 0x215730u: goto L_215730;
    case 0x215750u: goto L_215750;
    case 0x215764u: goto L_215764;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_F(12));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = 0x7f800000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_215670; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(12));
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(12)); return; }
L_215670:;
    { const bool c = BZ_SD(5) > 0; BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 23)); if (c) { goto L_2156ac; } }
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = BZ_F(12); if (c) { goto L_2156a4; } }
    { const bool c = BZ_SD(5) >= 0;  if (c) { goto L_2156ac; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(12));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(0));
L_2156a4:;
    { return; }
L_2156ac:;
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(2) = 0x7f0000ull; if (c) { goto L_2156f8; } }
    BZ_D(2) = 0x800000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_2156ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_2156c8:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 1);
    BZ_D(2) = 0x800000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2156c8u)) return; goto L_2156c8; } }
    BZ_D(6) = bozo::sx32(BZ_W(3) - BZ_W(4)); goto L_2156f4;
L_2156ec:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(3) - BZ_W(4));
L_2156f4:;
    BZ_D(2) = 0x7f0000ull;
L_2156f8:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffff81u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = BZ_D(6) & 0x1ull;
    BZ_D(3) = 0x800000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
    BZ_D(5) = BZ_D(2) | BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(5) << (BZ_W(4) & 31u));
    BZ_D(8) = bozo::sx32(BZ_W(6) << 23);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 1);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = 0x1000000ull;
L_215730:;
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(2) = BZ_SD(5) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) >> 1); goto L_215750; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 1);
L_215750:;
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) << 1); if (c) { if (call.checkpoint(32, 0x215730u)) return; goto L_215730; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = BZ_D(4) & 0x1ull; if (c) { goto L_215764; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_215764:;
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    BZ_D(3) = 0x3f000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(8));
    BZ_F(0) = BZ_W(2);
    { return; }
}
TMB_RESUMES(0x215648, 0x215670u, 0x2156a4u, 0x2156acu, 0x2156c8u, 0x2156ecu, 0x2156f4u, 0x2156f8u, 0x215730u, 0x215750u, 0x215764u);

}
