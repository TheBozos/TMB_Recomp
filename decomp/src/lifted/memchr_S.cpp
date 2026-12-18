// TMB decompilation: memchr_S, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// memchr
TMB_ROUTINE(0x221dac, "memchr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221e0cu: goto L_221e0c;
    case 0x221e4cu: goto L_221e4c;
    case 0x221e68u: goto L_221e68;
    case 0x221e7cu: goto L_221e7c;
    case 0x221e84u: goto L_221e84;
    default: break;
    }
    BZ_D(2) = BZ_D(6) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(5) & 0xffull; if (c) { goto L_221e4c; } }
    BZ_D(2) = BZ_D(4) & 0xfull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(4) + BZ_D(0); if (c) { goto L_221e4c; } }
    BZ_D(3) = BZ_D(5) << 8;
    BZ_D(2) = 0x1010000ull;
    BZ_D(2) = BZ_D(2) | 0x101ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x101ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x101ull;
    BZ_D(10) = BZ_D(3) + BZ_D(5);
    BZ_D(3) = 0xffffffff80800000ull;
    BZ_D(3) = BZ_D(3) | 0x8080ull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0x8080ull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0x8080ull;
    BZ_Q(8) = bozo::mmi::pcpyh(BZ_Q(10));
    BZ_Q(9) = bozo::mmi::pcpyld(BZ_Q(8), BZ_Q(8));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(3), BZ_Q(3));
L_221e0c:;
    ld128(call, BZ_W(7), &BZ_Q(2));
    BZ_Q(2) = bozo::mmi::pxor(BZ_Q(2), BZ_Q(9));
    BZ_Q(10) = bozo::mmi::pcpyld(BZ_Q(4), BZ_Q(4));
    BZ_Q(3) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(2));
    BZ_Q(2) = bozo::mmi::psubb(BZ_Q(2), BZ_Q(10));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(8));
    BZ_Q(3) = bozo::mmi::pcpyud(BZ_Q(2), BZ_Q(9));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(7) + BZ_D(0); goto L_221e4c; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffff0u);
    BZ_D(2) = BZ_D(6) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (c) { if (call.checkpoint(32, 0x221e0cu)) return; goto L_221e0c; } }
    BZ_D(4) = BZ_D(7) + BZ_D(0);
L_221e4c:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_221e7c; } }
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
L_221e68:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_221e84; } }
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { if (call.checkpoint(32, 0x221e68u)) return; goto L_221e68; } }
L_221e7c:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_221e84:;
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}
TMB_RESUMES(0x221dac, 0x221e0cu, 0x221e4cu, 0x221e68u, 0x221e7cu, 0x221e84u);

}
