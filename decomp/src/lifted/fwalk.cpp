// TMB decompilation: fwalk, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _fwalk
TMB_ROUTINE(0x21c568, "_fwalk", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c598u: goto L_21c598;
    case 0x21c5a8u: goto L_21c5a8;
    case 0x21c5bcu: goto L_21c5bc;
    case 0x21c5c4u: goto L_21c5c4;
    case 0x21c5ccu: goto L_21c5cc;
    case 0x21c5d8u: goto L_21c5d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(4) + 0x1d8u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_21c5d8; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_21c598:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    { const bool c = BZ_SD(16) < 0; BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u))); if (c) { goto L_21c5cc; } }
L_21c5a8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xcu))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); goto L_21c5c4; } }
    { const uint32_t target = BZ_W(20); BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, target, 0x21c5bcu)) return; }
L_21c5bc:;
    BZ_D(19) = BZ_D(19) | BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
L_21c5c4:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0x58u); if (c) { if (call.checkpoint(32, 0x21c5a8u)) return; goto L_21c5a8; } }
L_21c5cc:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(18) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (call.checkpoint(32, 0x21c598u)) return; goto L_21c598; } }
L_21c5d8:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x21c568, 0x21c598u, 0x21c5a8u, 0x21c5bcu, 0x21c5c4u, 0x21c5ccu, 0x21c5d8u);

}
