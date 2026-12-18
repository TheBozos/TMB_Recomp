// TMB decompilation: strcat_S, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// strcat
TMB_ROUTINE(0x21d8d0, "strcat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d954u: goto L_21d954;
    case 0x21d980u: goto L_21d980;
    case 0x21d9a4u: goto L_21d9a4;
    case 0x21d9c4u: goto L_21d9c4;
    case 0x21d9e8u: goto L_21d9e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st128(call, BZ_W(29), &BZ_Q(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(16) & 0x7ull;
    { const bool c = BZ_D(2) != BZ_D(0); st128(call, (BZ_W(29) + 0x10u), &BZ_Q(31)); if (c) { goto L_21d9c4; } }
    BZ_D(2) = BZ_D(16) & 0xfull;
    BZ_D(3) = 0x1010000ull;
    BZ_D(3) = BZ_D(3) | 0x101ull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0x101ull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0x101ull;
    BZ_D(4) = 0xffffffff80800000ull;
    BZ_D(4) = BZ_D(4) | 0x8080ull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0x8080ull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0x8080ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = ld<uint64_t>(call, BZ_W(16)); if (c) { goto L_21d980; } }
    ld128(call, BZ_W(16), &BZ_Q(2));
    BZ_Q(7) = bozo::mmi::pcpyld(BZ_Q(3), BZ_Q(3));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(4), BZ_Q(4));
    BZ_Q(3) = bozo::mmi::psubb(BZ_Q(2), BZ_Q(7));
    BZ_Q(2) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(2));
    BZ_Q(3) = bozo::mmi::pand(BZ_Q(3), BZ_Q(2));
    BZ_Q(3) = bozo::mmi::pand(BZ_Q(3), BZ_Q(8));
    BZ_Q(2) = bozo::mmi::pcpyud(BZ_Q(3), BZ_Q(3));
    BZ_D(3) = BZ_D(2) | BZ_D(3);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_21d9c4; } }
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x10u);
L_21d954:;
    ld128(call, BZ_W(6), &BZ_Q(2));
    BZ_Q(3) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(2));
    BZ_Q(2) = bozo::mmi::psubb(BZ_Q(2), BZ_Q(7));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::pand(BZ_Q(2), BZ_Q(8));
    BZ_Q(3) = bozo::mmi::pcpyud(BZ_Q(2), BZ_Q(2));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.checkpoint(32, 0x21d954u)) return; goto L_21d954; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0); goto L_21d9c4;
L_21d980:;
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(6) - BZ_D(3);
    BZ_D(2) = ~(BZ_D(0) | BZ_D(6));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_21d9c4; } }
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x8u);
L_21d9a4:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(2) = BZ_D(2) - BZ_D(7);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) & BZ_D(8);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x8u); if (call.checkpoint(32, 0x21d9a4u)) return; goto L_21d9a4; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
L_21d9c4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x21d9c4u)) return; goto L_21d9c4; } }
     if (call.callGuest(8, 0x21dcd0u, 0x21d9e8u)) return;
L_21d9e8:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    ld128(call, (BZ_W(29) + 0x10u), &BZ_Q(31));
    ld128(call, BZ_W(29), &BZ_Q(16));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21d8d0, 0x21d954u, 0x21d980u, 0x21d9a4u, 0x21d9c4u, 0x21d9e8u);

}
