// TMB decompilation: findfp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// std
TMB_ROUTINE(0x21c310, "std", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x220000ull;
    BZ_D(3) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(9) = 0x220000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffd760u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffd7c8u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffd848u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffd8b0u);
    st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_W(7));
    st<uint16_t>(call, (BZ_W(4) + 0xcu), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(4) + 0xeu), static_cast<uint16_t>(BZ_W(6)));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_W(9));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(4)); return; }
}

// __sfmoreglue
TMB_ROUTINE(0x21c368, "__sfmoreglue", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c390u: goto L_21c390;
    case 0x21c3bcu: goto L_21c3bc;
    case 0x21c3c0u: goto L_21c3c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x58u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xcu); if (call.callGuest(8, 0x21c890u, 0x21c390u)) return;
L_21c390:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21c3c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xcu);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x21c3bcu)) return;
L_21c3bc:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_21c3c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x21c368, 0x21c390u, 0x21c3bcu, 0x21c3c0u);

// __sfp
TMB_ROUTINE(0x21c3d8, "__sfp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c400u: goto L_21c400;
    case 0x21c408u: goto L_21c408;
    case 0x21c40cu: goto L_21c40c;
    case 0x21c410u: goto L_21c410;
    case 0x21c414u: goto L_21c414;
    case 0x21c420u: goto L_21c420;
    case 0x21c434u: goto L_21c434;
    case 0x21c44cu: goto L_21c44c;
    case 0x21c464u: goto L_21c464;
    case 0x21c4a4u: goto L_21c4a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1d8u); if (c) { goto L_21c410; } }
     if (call.callGuest(8, 0x21c4d8u, 0x21c400u)) return; // __sinit
L_21c400:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_21c414;
L_21c408:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
L_21c40c:;
    BZ_D(16) = BZ_D(3) + BZ_D(0);
L_21c410:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
L_21c414:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (c) { goto L_21c434; } }
L_21c420:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0xcu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (c) { goto L_21c464; } }
    { const bool c = BZ_SD(3) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x58u); if (c) { if (call.checkpoint(32, 0x21c420u)) return; goto L_21c420; } }
L_21c434:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x21c40cu)) return; goto L_21c40c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x21c368u, 0x21c44cu)) return; // __sfmoreglue
L_21c44c:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x21c408u)) return; goto L_21c408; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(17), BZ_W(3)); goto L_21c4a4;
L_21c464:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(4) + 0xcu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(4) + 0xeu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x54u), BZ_W(17));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_W(0));
L_21c4a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x21c3d8, 0x21c400u, 0x21c408u, 0x21c40cu, 0x21c410u, 0x21c414u, 0x21c420u, 0x21c434u, 0x21c44cu, 0x21c464u, 0x21c4a4u);

// _cleanup_r
TMB_ROUTINE(0x21c4b8, "_cleanup_r", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1160u); call.jumpGuest(0x21c568u); return; /* _fwalk */
    call.jumpGuest(0x21c4c4u); return; // falls through
}

// _cleanup
TMB_ROUTINE(0x21c4c8, "_cleanup", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x429cu))); call.jumpGuest(0x21c4b8u); return; /* _cleanup_r */
    call.jumpGuest(0x21c4d4u); return; // falls through
}

// __sinit
TMB_ROUTINE(0x21c4d8, "__sinit", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c518u: goto L_21c518;
    case 0x21c52cu: goto L_21c52c;
    case 0x21c540u: goto L_21c540;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x220000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc4b8u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1e4u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(3));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21c310u, 0x21c518u)) return; // std
L_21c518:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x23cu);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x21c310u, 0x21c52cu)) return; // std
L_21c52c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x294u);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x21c310u, 0x21c540u)) return; // std
L_21c540:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(16) + 0x1e0u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x1dcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1d8u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x21c4d8, 0x21c518u, 0x21c52cu, 0x21c540u);

}
