// TMB decompilation: strncpy_S, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// strncpy
TMB_ROUTINE(0x21e0d0, "strncpy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21e1a4u: goto L_21e1a4;
    case 0x21e200u: goto L_21e200;
    case 0x21e234u: goto L_21e234;
    case 0x21e238u: goto L_21e238;
    case 0x21e268u: goto L_21e268;
    case 0x21e284u: goto L_21e284;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(7) = BZ_D(5) | BZ_D(4);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(7) & 0x7ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x8u);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(7) & 0xfull; if (c) { goto L_21e238; } }
    if (BZ_D(2) == 0) BZ_D(9) = BZ_D(10);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(6) < BZ_D(9) ? 1u : 0u; if (c) { goto L_21e1a4; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_21e238; } }
    BZ_D(7) = 0x1010000ull;
    BZ_D(7) = BZ_D(7) | 0x101ull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0x101ull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0x101ull;
    ld128(call, BZ_W(5), &BZ_Q(3));
    BZ_Q(9) = bozo::mmi::pcpyld(BZ_Q(7), BZ_Q(7));
    BZ_Q(3) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(3));
    BZ_D(7) = 0xffffffff80800000ull;
    BZ_D(7) = BZ_D(7) | 0x8080ull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0x8080ull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0x8080ull;
    BZ_Q(2) = bozo::mmi::psubb(BZ_Q(3), BZ_Q(9));
    BZ_Q(10) = bozo::mmi::pcpyld(BZ_Q(7), BZ_Q(7));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::pcpyud(BZ_Q(2), BZ_Q(4));
    BZ_D(3) = BZ_D(2) | BZ_D(3);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(7) = BZ_D(8) + BZ_D(0); if (c) { goto L_21e234; } }
    ld128(call, BZ_W(5), &BZ_Q(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffff0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(2) = BZ_D(6) < 0x10ull ? 1u : 0u;
    st128(call, BZ_W(7), &BZ_Q(3));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (c) { goto L_21e234; } }
    ld128(call, BZ_W(5), &BZ_Q(2));
    BZ_Q(3) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(2));
    BZ_Q(2) = bozo::mmi::psubb(BZ_Q(2), BZ_Q(9));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::pcpyud(BZ_Q(2), BZ_Q(4));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ld128(call, BZ_W(5), &BZ_Q(3)); goto L_21e200; } }
    BZ_D(4) = BZ_D(7) + BZ_D(0); goto L_21e238;
L_21e1a4:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_21e238; } }
    BZ_D(3) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = 0x1010000ull;
    BZ_D(9) = BZ_D(9) | 0x101ull;
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0x101ull;
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0x101ull;
    BZ_D(10) = 0xffffffff80800000ull;
    BZ_D(10) = BZ_D(10) | 0x8080ull;
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0x8080ull;
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0x8080ull;
    BZ_D(2) = BZ_D(3) - BZ_D(9);
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) & BZ_D(10);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(8) + BZ_D(0); if (c) { goto L_21e234; } }
    BZ_D(3) = ld<uint64_t>(call, BZ_W(5));
L_21e200:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffff8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(2) = BZ_D(6) < 0x8ull ? 1u : 0u;
    st<uint64_t>(call, BZ_W(7), BZ_D(3));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x8u); if (c) { goto L_21e234; } }
    BZ_D(2) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(2) = BZ_D(2) - BZ_D(9);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) & BZ_D(10);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = ld<uint64_t>(call, BZ_W(5)); if (call.checkpoint(32, 0x21e200u)) return; goto L_21e200; } }
L_21e234:;
    BZ_D(4) = BZ_D(7) + BZ_D(0);
L_21e238:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = BZ_D(6) + BZ_D(0); if (c) { goto L_21e284; } }
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { if (call.checkpoint(32, 0x21e238u)) return; goto L_21e238; } }
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_21e284; } }
L_21e268:;
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x21e268u)) return; goto L_21e268; } }
L_21e284:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
}
TMB_RESUMES(0x21e0d0, 0x21e1a4u, 0x21e200u, 0x21e234u, 0x21e238u, 0x21e268u, 0x21e284u);

}
