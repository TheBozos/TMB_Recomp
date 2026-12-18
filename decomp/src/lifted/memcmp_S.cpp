// TMB decompilation: memcmp_S, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// memcmp
TMB_ROUTINE(0x22a2c8, "memcmp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22a2e0u: goto L_22a2e0;
    case 0x22a314u: goto L_22a314;
    case 0x22a330u: goto L_22a330;
    case 0x22a348u: goto L_22a348;
    case 0x22a354u: goto L_22a354;
    default: break;
    }
    BZ_D(2) = BZ_D(6) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(4) | BZ_D(5); if (c) { goto L_22a314; } }
    BZ_D(2) = BZ_D(2) & 0xfull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_22a314; } }
L_22a2e0:;
    ld128(call, BZ_W(4), &BZ_Q(3));
    BZ_D(7) = BZ_D(6) < 0x20ull ? 1u : 0u;
    ld128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_Q(8) = bozo::mmi::pxor(BZ_Q(2), BZ_Q(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_Q(10) = bozo::mmi::pcpyud(BZ_Q(8), BZ_Q(7));
    BZ_D(9) = BZ_D(10) | BZ_D(8);
    if (BZ_D(9) == 0) BZ_D(5) = BZ_D(2);
    { const bool c = BZ_D(9) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffff0u); goto L_22a314; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffff0u); if (c) { if (call.checkpoint(32, 0x22a2e0u)) return; goto L_22a2e0; } }
L_22a314:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_22a354; } }
    BZ_D(7) = 0xffffffffffff0000ull;
    BZ_D(7) = BZ_D(7) | 0xffffull;
L_22a330:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_22a348; } }
    { BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2)); return; }
L_22a348:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) != BZ_D(7); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { if (call.checkpoint(32, 0x22a330u)) return; goto L_22a330; } }
L_22a354:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x22a2c8, 0x22a2e0u, 0x22a314u, 0x22a330u, 0x22a348u, 0x22a354u);

}
