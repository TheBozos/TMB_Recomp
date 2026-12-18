// TMB decompilation: highway, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// isValid__7HighwayPQ27Highway8Waypoint
TMB_ROUTINE(0x139708, "isValid__7HighwayPQ27Highway8Waypoint", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139724u: goto L_139724;
    default: break;
    }
    BZ_D(2) = BZ_D(5) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_139724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2444u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = BZ_D(5) < BZ_D(2) ? 1u : 0u;
L_139724:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x139708, 0x139724u);

// addOccupant__Q27Highway8WaypointP7Vehicle
TMB_ROUTINE(0x139730, "addOccupant__Q27Highway8WaypointP7Vehicle", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    st<uint32_t>(call, (BZ_W(5) + 0x2014u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(5)); return; }
}

// removeOccupant__Q27Highway8WaypointP7Vehicle
TMB_ROUTINE(0x139740, "removeOccupant__Q27Highway8WaypointP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139750u: goto L_139750;
    case 0x139768u: goto L_139768;
    case 0x139770u: goto L_139770;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu); if (c) { goto L_139770; } }
L_139750:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u))); if (c) { goto L_139768; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x2014u), BZ_W(0)); return; }
L_139768:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2014u); if (c) { if (call.checkpoint(32, 0x139750u)) return; goto L_139750; } }
L_139770:;
    { return; }
}
TMB_RESUMES(0x139740, 0x139750u, 0x139768u, 0x139770u);

// getNumOccupants__Q27Highway8Waypoint
TMB_ROUTINE(0x139778, "getNumOccupants__Q27Highway8Waypoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139788u: goto L_139788;
    case 0x1397a4u: goto L_1397a4;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1397a4; } }
L_139788:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x139788u)) return; goto L_139788; } }
L_1397a4:;
    { return; }
}
TMB_RESUMES(0x139778, 0x139788u, 0x1397a4u);

// clearWaypoints__7Highway
TMB_ROUTINE(0x1397b0, "clearWaypoints__7Highway", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1397d8u: goto L_1397d8;
    case 0x1397f0u: goto L_1397f0;
    case 0x1397f8u: goto L_1397f8;
    case 0x13980cu: goto L_13980c;
    case 0x139814u: goto L_139814;
    case 0x139820u: goto L_139820;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2444u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_139820; } }
L_1397d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (c) { goto L_13980c; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
L_1397f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x139740u, 0x1397f8u)) return; // removeOccupant__Q27Highway8WaypointP7Vehicle
L_1397f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); if (call.checkpoint(32, 0x1397f0u)) return; goto L_1397f0; } }
    BZ_D(3) = BZ_D(18) + BZ_D(0); goto L_139814;
L_13980c:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(3) = BZ_D(18) + BZ_D(0);
L_139814:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1397d8u)) return; goto L_1397d8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_139820:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1397b0, 0x1397d8u, 0x1397f0u, 0x1397f8u, 0x13980cu, 0x139814u, 0x139820u);

// clearRoadblock__7Highwayi
TMB_ROUTINE(0x139838, "clearRoadblock__7Highwayi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139854u: goto L_139854;
    case 0x139874u: goto L_139874;
    case 0x139880u: goto L_139880;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1398e0u, 0x139854u)) return; // isRoadblockSet__7Highwayi
L_139854:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_139880; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x244cu)));
    { const bool c = BZ_D(2) != BZ_D(17); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2448u))); goto L_139874; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2450u)));
    st<uint32_t>(call, (BZ_W(16) + 0x244cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2448u)));
L_139874:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x2448u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_139880:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x139838, 0x139854u, 0x139874u, 0x139880u);

// setRoadblock__7Highwayi
TMB_ROUTINE(0x139890, "setRoadblock__7Highwayi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1398acu: goto L_1398ac;
    case 0x1398d0u: goto L_1398d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1398e0u, 0x1398acu)) return; // isRoadblockSet__7Highwayi
L_1398ac:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1398d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2448u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x244cu), BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2448u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x2448u), BZ_W(3));
L_1398d0:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x139890, 0x1398acu, 0x1398d0u);

// isRoadblockSet__7Highwayi
TMB_ROUTINE(0x1398e0, "isRoadblockSet__7Highwayi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1398f8u: goto L_1398f8;
    case 0x1398fcu: goto L_1398fc;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x244cu)));
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1398f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2450u)));
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { goto L_1398fc; } }
L_1398f8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_1398fc:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x1398e0, 0x1398f8u, 0x1398fcu);

// getWaypointIndex__7HighwayPQ27Highway8Waypoint
TMB_ROUTINE(0x13aaa8, "getWaypointIndex__7HighwayPQ27Highway8Waypoint", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(5) - BZ_W(4));
    { BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4)); return; }
}

}
