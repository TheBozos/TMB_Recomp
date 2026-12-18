// TMB decompilation: iopheap, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// sceSifLoadIopHeap
TMB_ROUTINE(0x227b30, "sceSifLoadIopHeap", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x227b54u: goto L_227b54;
    case 0x227b80u: goto L_227b80;
    case 0x227bb0u: goto L_227bb0;
    case 0x227bb8u: goto L_227bb8;
    case 0x227bbcu: goto L_227bbc;
    case 0x227bd4u: goto L_227bd4;
    case 0x227c04u: goto L_227c04;
    case 0x227c10u: goto L_227c10;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4748u))); // o_bind
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    { const bool c = BZ_SD(3) >= 0; st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_227b54; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_227c10;
L_227b54:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(7) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x1640u);
    st<uint8_t>(call, (BZ_W(3) + 0x4u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_227bb0; } }
    BZ_D(9) = 0x750000ull;
    BZ_D(16) = 0x750000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
L_227b80:;
    BZ_D(2) = BZ_SD(8) < 252ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(8)); if (c) { goto L_227bb8; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x1640u);
    BZ_D(4) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    st<uint8_t>(call, (BZ_W(3) + 0x4u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 24);
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u); if (call.checkpoint(32, 0x227b80u)) return; goto L_227b80; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfcu); goto L_227bbc;
L_227bb0:;
    BZ_D(9) = 0x750000ull;
    BZ_D(16) = 0x750000ull;
L_227bb8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfcu);
L_227bbc:;
    { const bool c = BZ_D(8) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x1640u), BZ_W(5)); goto L_227bd4; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1640u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfbu);
    st<uint8_t>(call, (BZ_W(2) + 0xffu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(7) + 0x1640u), BZ_W(5));
L_227bd4:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1640u);
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0x1540u);
    st<uint8_t>(call, (BZ_W(2) + 0xffu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x5u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(16) + 0x1580u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x227c04u)) return;
L_227c04:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1580u))); if (c) { goto L_227c10; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_227c10:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x227b30, 0x227b54u, 0x227b80u, 0x227bb0u, 0x227bb8u, 0x227bbcu, 0x227bd4u, 0x227c04u, 0x227c10u);

}
