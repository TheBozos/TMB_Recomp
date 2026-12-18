// TMB decompilation: wsetup, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __swsetup
TMB_ROUTINE(0x21fc10, "__swsetup", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21fc40u: goto L_21fc40;
    case 0x21fc50u: goto L_21fc50;
    case 0x21fc54u: goto L_21fc54;
    case 0x21fc74u: goto L_21fc74;
    case 0x21fc98u: goto L_21fc98;
    case 0x21fca0u: goto L_21fca0;
    case 0x21fcbcu: goto L_21fcbc;
    case 0x21fcc4u: goto L_21fcc4;
    case 0x21fcd4u: goto L_21fcd4;
    case 0x21fcd8u: goto L_21fcd8;
    case 0x21fcf8u: goto L_21fcf8;
    case 0x21fd04u: goto L_21fd04;
    case 0x21fd08u: goto L_21fd08;
    case 0x21fd0cu: goto L_21fd0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u))); goto L_21fc40; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u)));
L_21fc40:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu)); goto L_21fc54; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0); if (call.callGuest(8, 0x21c4d8u, 0x21fc50u)) return; // __sinit
L_21fc50:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
L_21fc54:;
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_21fcc4; } }
    BZ_D(2) = BZ_D(3) & 0x10ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) & 0x4ull; if (c) { goto L_21fc74; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_21fd0c;
L_21fc74:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_21fcbc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { goto L_21fca0; } }
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0)); goto L_21fca0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u))); if (call.callGuest(8, 0x221268u, 0x21fc98u)) return;
L_21fc98:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
L_21fca0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffdbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
L_21fcbc:;
    BZ_D(2) = BZ_D(3) | 0x8ull;
    st<uint16_t>(call, (BZ_W(16) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
L_21fcc4:;
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu)); goto L_21fcd8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x221c20u, 0x21fcd4u)) return; // __smakebuf
L_21fcd4:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0xcu));
L_21fcd8:;
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x2ull; if (c) { goto L_21fcf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); goto L_21fd08;
L_21fcf8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_21fd04; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_21fd04:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
L_21fd08:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_21fd0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21fc10, 0x21fc40u, 0x21fc50u, 0x21fc54u, 0x21fc74u, 0x21fc98u, 0x21fca0u, 0x21fcbcu, 0x21fcc4u, 0x21fcd4u, 0x21fcd8u, 0x21fcf8u, 0x21fd04u, 0x21fd08u, 0x21fd0cu);

}
