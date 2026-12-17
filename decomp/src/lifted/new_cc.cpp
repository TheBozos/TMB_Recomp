// TMB decompilation: new_cc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// set_new_handler__FPFv_v
TMB_ROUTINE(0x21aba8, "set_new_handler__FPFv_v", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x35e8u)));
    { st<uint32_t>(call, (BZ_W(3) + 0x35e8u), BZ_W(4)); return; }
}

// __vn__FUiPv
TMB_ROUTINE(0x21abb8, "__vn__FUiPv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}

// __nw__FUiPv
TMB_ROUTINE(0x21abc0, "__nw__FUiPv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}

// what__C9bad_alloc
TMB_ROUTINE(0x21abc8, "what__C9bad_alloc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4f0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5ef0u); return; }
}

// __tf9bad_alloc
TMB_ROUTINE(0x21abd8, "__tf9bad_alloc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21abfcu: goto L_21abfc;
    case 0x21ac14u: goto L_21ac14;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a50u)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a50u);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21ac14; } }
     if (call.callGuest(8, 0x218f58u, 0x21abfcu)) return; // __tf9exception
L_21abfc:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5f20u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfd8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21ac14u)) return; // __rtti_si
L_21ac14:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21abd8, 0x21abfcu, 0x21ac14u);

TMB_WAITS(0x21abd8);
// _$_9bad_alloc
TMB_ROUTINE(0x21ac28, "_$_9bad_alloc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ac4cu: goto L_21ac4c;
    default: break;
    }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5de0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_21ac4c; } }
     if (call.callGuest(8, 0x21ac58u, 0x21ac4cu)) return; // __builtin_delete
L_21ac4c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21ac28, 0x21ac4cu);

TMB_WAITS(0x21ac28);
}
