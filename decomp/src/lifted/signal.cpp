// TMB decompilation: signal, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _init_signal_r
TMB_ROUTINE(0x21d2b8, "_init_signal_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d2dcu: goto L_21d2dc;
    case 0x21d2ecu: goto L_21d2ec;
    case 0x21d2f8u: goto L_21d2f8;
    case 0x21d318u: goto L_21d318;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21d318; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x21c890u, 0x21d2dcu)) return;
L_21d2dc:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1d4u), BZ_W(2)); if (c) { goto L_21d2ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_21d318;
L_21d2ec:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7cu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1fu);
L_21d2f8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x21d2f8u)) return; goto L_21d2f8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_21d318:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21d2b8, 0x21d2dcu, 0x21d2ecu, 0x21d2f8u, 0x21d318u);

// _signal_r
TMB_ROUTINE(0x21d328, "_signal_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d364u: goto L_21d364;
    case 0x21d378u: goto L_21d378;
    case 0x21d38cu: goto L_21d38c;
    case 0x21d390u: goto L_21d390;
    case 0x21d39cu: goto L_21d39c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = BZ_D(17) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_21d364; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(2) = 0xffffffffffff0000ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_21d39c;
L_21d364:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_21d390; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d2b8u, 0x21d378u)) return; // _init_signal_r
L_21d378:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u))); goto L_21d38c; } }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_21d39c;
L_21d38c:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
L_21d390:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(3), BZ_W(18));
L_21d39c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x21d328, 0x21d364u, 0x21d378u, 0x21d38cu, 0x21d390u, 0x21d39cu);

// _raise_r
TMB_ROUTINE(0x21d3b8, "_raise_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d3f0u: goto L_21d3f0;
    case 0x21d404u: goto L_21d404;
    case 0x21d414u: goto L_21d414;
    case 0x21d440u: goto L_21d440;
    case 0x21d450u: goto L_21d450;
    case 0x21d458u: goto L_21d458;
    case 0x21d468u: goto L_21d468;
    case 0x21d470u: goto L_21d470;
    case 0x21d480u: goto L_21d480;
    case 0x21d48cu: goto L_21d48c;
    case 0x21d490u: goto L_21d490;
    case 0x21d494u: goto L_21d494;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = BZ_D(17) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_21d3f0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_21d490;
L_21d3f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_21d414; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d2b8u, 0x21d404u)) return; // _init_signal_r
L_21d404:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_21d490; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) << 2);
L_21d414:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_21d450; } }
    { const bool c = BZ_SD(3) > 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21d440; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (c) { goto L_21d470; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); goto L_21d480;
L_21d440:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (c) { goto L_21d48c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); goto L_21d480;
L_21d450:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d668u, 0x21d458u)) return; // _getpid_r
L_21d458:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d608u, 0x21d468u)) return; // _kill_r
L_21d468:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_21d494;
L_21d470:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); goto L_21d48c;
L_21d480:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    { const uint32_t target = BZ_W(3); st<uint32_t>(call, BZ_W(2), BZ_W(0)); if (call.callGuest(8, target, 0x21d48cu)) return; }
L_21d48c:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_21d490:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_21d494:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x21d3b8, 0x21d3f0u, 0x21d404u, 0x21d414u, 0x21d440u, 0x21d450u, 0x21d458u, 0x21d468u, 0x21d470u, 0x21d480u, 0x21d48cu, 0x21d490u, 0x21d494u);

// __sigtramp_r
TMB_ROUTINE(0x21d4a8, "__sigtramp_r", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d4dcu: goto L_21d4dc;
    case 0x21d4e4u: goto L_21d4e4;
    case 0x21d4ecu: goto L_21d4ec;
    case 0x21d4f0u: goto L_21d4f0;
    case 0x21d51cu: goto L_21d51c;
    case 0x21d52cu: goto L_21d52c;
    case 0x21d534u: goto L_21d534;
    case 0x21d53cu: goto L_21d53c;
    case 0x21d548u: goto L_21d548;
    case 0x21d54cu: goto L_21d54c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = BZ_D(17) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_21d4e4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_21d4f0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d2b8u, 0x21d4dcu)) return; // _init_signal_r
L_21d4dc:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1d4u))); goto L_21d4ec; } }
L_21d4e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_21d54c;
L_21d4ec:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 2);
L_21d4f0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21d54c; } }
    { const bool c = BZ_SD(3) > 0;  if (c) { goto L_21d51c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (c) { goto L_21d52c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); goto L_21d53c;
L_21d51c:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4)); if (c) { goto L_21d534; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); goto L_21d53c;
L_21d52c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_21d54c;
L_21d534:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_21d54c;
L_21d53c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    { const uint32_t target = BZ_W(3); st<uint32_t>(call, BZ_W(2), BZ_W(0)); if (call.callGuest(8, target, 0x21d548u)) return; }
L_21d548:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_21d54c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x21d4a8, 0x21d4dcu, 0x21d4e4u, 0x21d4ecu, 0x21d4f0u, 0x21d51cu, 0x21d52cu, 0x21d534u, 0x21d53cu, 0x21d548u, 0x21d54cu);

// raise
TMB_ROUTINE(0x21d560, "raise", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d57cu: goto L_21d57c;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21d3b8u, 0x21d57cu)) return; // _raise_r
L_21d57c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21d560, 0x21d57cu);

// signal
TMB_ROUTINE(0x21d588, "signal", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d5a8u: goto L_21d5a8;
    default: break;
    }
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x429cu))); // o_impure_ptr
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d328u, 0x21d5a8u)) return; // _signal_r
L_21d5a8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21d588, 0x21d5a8u);

// _init_signal
TMB_ROUTINE(0x21d5b8, "_init_signal", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d5d0u: goto L_21d5d0;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21d2b8u, 0x21d5d0u)) return; // _init_signal_r
L_21d5d0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21d5b8, 0x21d5d0u);

// __sigtramp
TMB_ROUTINE(0x21d5e0, "__sigtramp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21d5fcu: goto L_21d5fc;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); // o_impure_ptr
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21d4a8u, 0x21d5fcu)) return; // __sigtramp_r
L_21d5fc:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21d5e0, 0x21d5fcu);

}
