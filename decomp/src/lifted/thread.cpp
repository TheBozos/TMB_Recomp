// TMB decompilation: thread, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// topThread
TMB_ROUTINE(0x224360, "topThread", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2243a0u: goto L_2243a0;
    case 0x2243a8u: goto L_2243a8;
    case 0x2243e8u: goto L_2243e8;
    case 0x2243f8u: goto L_2243f8;
    case 0x224400u: goto L_224400;
    case 0x224408u: goto L_224408;
    case 0x224410u: goto L_224410;
    case 0x224418u: goto L_224418;
    case 0x224420u: goto L_224420;
    case 0x224428u: goto L_224428;
    case 0x224430u: goto L_224430;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x9u);
L_2243a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0xffffe3a0u))); if (call.callGuest(8, 0x2235e0u, 0x2243a8u)) return;
L_2243a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = BZ_D(3) & 0x1ffull;
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 1);
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(20); BZ_D(5) = BZ_SD(2) < 2ll ? 1u : 0u; if (c) { goto L_224408; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x66f8u); if (c) { goto L_2243e8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(6) + BZ_D(0); if (c) { goto L_2243f8; } }
     goto L_224428;
L_2243e8:;
    { const bool c = BZ_D(2) == BZ_D(19); BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3)); if (c) { goto L_224418; } }
     goto L_224428;
L_2243f8:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(3)); if (call.callGuest(8, 0x2234d0u, 0x224400u)) return;
L_224400:;
     if (call.checkpoint(32, 0x2243a0u)) return; goto L_2243a0;
L_224408:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(6)); if (call.callGuest(8, 0x223450u, 0x224410u)) return;
L_224410:;
     if (call.checkpoint(32, 0x2243a0u)) return; goto L_2243a0;
L_224418:;
    BZ_D(4) = ld<uint8_t>(call, BZ_W(3)); if (call.callGuest(8, 0x223510u, 0x224420u)) return;
L_224420:;
     if (call.checkpoint(32, 0x2243a0u)) return; goto L_2243a0;
L_224428:;
     if (call.callGuest(8, 0x225588u, 0x224430u)) return; // kprintf
L_224430:;
     if (call.checkpoint(32, 0x2243a0u)) return; goto L_2243a0;
    call.tailGuest(0x224438u); return; // falls through
}
TMB_RESUMES(0x224360, 0x2243a0u, 0x2243a8u, 0x2243e8u, 0x2243f8u, 0x224400u, 0x224408u, 0x224410u, 0x224418u, 0x224420u, 0x224428u, 0x224430u);

TMB_WAITS(0x224360);
}
