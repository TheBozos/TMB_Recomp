// TMB decompilation: prisonShip, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// prisonShipInitBefore__Fv
TMB_ROUTINE(0x159948, "prisonShipInitBefore__Fv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// prisonShipParseNode__FP9_hierhead
TMB_ROUTINE(0x159950, "prisonShipParseNode__FP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159964u: goto L_159964;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(28) + 0xffffbddcu), BZ_W(4)); goto L_159964; } }
L_159964:;
    { return; }
}
TMB_RESUMES(0x159950, 0x159964u);

// prisonShipInitAfter__Fv
TMB_ROUTINE(0x159970, "prisonShipInitAfter__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159998u: goto L_159998;
    case 0x159a20u: goto L_159a20;
    case 0x159a28u: goto L_159a28;
    case 0x159a6cu: goto L_159a6c;
    case 0x159a74u: goto L_159a74;
    case 0x159a84u: goto L_159a84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x159998u)) return;
L_159998:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = 0x4e0000ull;
    BZ_F(21) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x77f0u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x77f0u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(16) = 0x250000ull;
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffcd50u);
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(2) + 0x38u));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = 0x250000ull;
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(12) = BZ_F(20);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x30u));
    BZ_F(13) = BZ_F(21);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcd90u);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(8));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(9));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(13)); if (call.callGuest(8, 0x1e67d0u, 0x159a20u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_159a20:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x159a28u)) return; // particleGetParticle__Fi
L_159a28:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f54u));
    BZ_D(4) = 0x250000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f58u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f5cu));
    BZ_F(12) = BZ_F(20);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcda0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbdd4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(2));
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x159a6cu)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_159a6c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x159a74u)) return; // particleGetParticle__Fi
L_159a74:;
    BZ_D(4) = 0x250000ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbdd8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcdb0u); if (call.callGuest(8, 0x1747e0u, 0x159a84u)) return; // initShipLevelSound__14ShipLevelSound
L_159a84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x159970, 0x159998u, 0x159a20u, 0x159a28u, 0x159a6cu, 0x159a74u, 0x159a84u);

TMB_WAITS(0x159970);
}
