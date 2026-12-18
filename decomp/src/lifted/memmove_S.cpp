// TMB decompilation: memmove_S, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// memmove
TMB_ROUTINE(0x221e8c, "memmove", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221ec0u: goto L_221ec0;
    case 0x221ee4u: goto L_221ee4;
    case 0x221f04u: goto L_221f04;
    case 0x221f3cu: goto L_221f3c;
    case 0x221f5cu: goto L_221f5c;
    case 0x221f60u: goto L_221f60;
    case 0x221f6cu: goto L_221f6c;
    case 0x221f88u: goto L_221f88;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(5) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(8) + BZ_D(0); if (c) { goto L_221ee4; } }
    BZ_D(7) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(2) = BZ_D(8) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_221ee4; } }
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_221f88; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0);
L_221ec0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) != BZ_D(4); st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2))); if (c) { if (call.checkpoint(32, 0x221ec0u)) return; goto L_221ec0; } }
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
L_221ee4:;
    BZ_D(2) = BZ_D(6) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_221f60; } }
    BZ_D(2) = BZ_D(5) | BZ_D(3);
    BZ_D(2) = BZ_D(2) & 0xfull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); goto L_221f60; } }
    BZ_D(7) = BZ_D(3) + BZ_D(0);
L_221f04:;
    ld128(call, BZ_W(5), &BZ_Q(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = BZ_D(6) < 0x20ull ? 1u : 0u;
    st128(call, BZ_W(7), &BZ_Q(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u);
    ld128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st128(call, BZ_W(7), &BZ_Q(2));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (c) { if (call.checkpoint(32, 0x221f04u)) return; goto L_221f04; } }
    BZ_D(2) = BZ_D(6) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(7) + BZ_D(0); if (c) { goto L_221f5c; } }
L_221f3c:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffff8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(2) = BZ_D(6) < 0x8ull ? 1u : 0u;
    st<uint64_t>(call, BZ_W(7), BZ_D(3));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x8u); if (c) { if (call.checkpoint(32, 0x221f3cu)) return; goto L_221f3c; } }
    BZ_D(3) = BZ_D(7) + BZ_D(0);
L_221f5c:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
L_221f60:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_221f88; } }
L_221f6c:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    { const bool c = BZ_D(6) != BZ_D(4); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { if (call.checkpoint(32, 0x221f6cu)) return; goto L_221f6c; } }
L_221f88:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
}
TMB_RESUMES(0x221e8c, 0x221ec0u, 0x221ee4u, 0x221f04u, 0x221f3cu, 0x221f5cu, 0x221f60u, 0x221f6cu, 0x221f88u);

}
