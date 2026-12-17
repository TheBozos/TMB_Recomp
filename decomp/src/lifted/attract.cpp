// TMB decompilation: attract, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// addOccupant__12AttractPointP7Vehicle
TMB_ROUTINE(0x108af8, "addOccupant__12AttractPointP7Vehicle", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    st<uint32_t>(call, (BZ_W(5) + 0x2014u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(5)); return; }
}

// removeOccupant__12AttractPointP7Vehicle
TMB_ROUTINE(0x108b08, "removeOccupant__12AttractPointP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108b20u: goto L_108b20;
    case 0x108b38u: goto L_108b38;
    case 0x108b50u: goto L_108b50;
    case 0x108b54u: goto L_108b54;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu); if (c) { goto L_108b50; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
L_108b20:;
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_108b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2014u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(5) + 0x2014u), BZ_W(0)); return; }
L_108b38:;
    BZ_D(2) = BZ_SD(6) < 43ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2014u); if (c) { goto L_108b54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); if (call.checkpoint(32, 0x108b20u)) return; goto L_108b20; } }
L_108b50:;
    st<uint32_t>(call, (BZ_W(5) + 0x2014u), BZ_W(0));
L_108b54:;
    { return; }
}
TMB_RESUMES(0x108b08, 0x108b20u, 0x108b38u, 0x108b50u, 0x108b54u);

// getNumOccupants__12AttractPoint
TMB_ROUTINE(0x108b60, "getNumOccupants__12AttractPoint", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108b70u: goto L_108b70;
    case 0x108b8cu: goto L_108b8c;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_108b8c; } }
L_108b70:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2014u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x108b70u)) return; goto L_108b70; } }
L_108b8c:;
    { return; }
}
TMB_RESUMES(0x108b60, 0x108b70u, 0x108b8cu);

// attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint
TMB_ROUTINE(0x108b98, "attractInitBeforeDbLoad__15AttractorPointsP12AttractPointP10StartPoint", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6));
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x248u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x24cu), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x250u), BZ_W(0)); return; }
}

// attractInitAfterDbLoad__15AttractorPoints
TMB_ROUTINE(0x108bb0, "attractInitAfterDbLoad__15AttractorPoints", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108bc8u: goto L_108bc8;
    case 0x108bf8u: goto L_108bf8;
    case 0x108c3cu: goto L_108c3c;
    case 0x108c44u: goto L_108c44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x109fb8u, 0x108bc8u)) return; // attractiCountPoints__FP12AttractPoint
L_108bc8:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x150000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x248u), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xba50ull;
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x71a0u)));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(16) + 0x250u), BZ_W(2)); if (c) { goto L_108c3c; } }
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(9) = bozo::sx32(BZ_W(16) + 0x128u);
    BZ_D(3) = 0x150000ull;
L_108bf8:;
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(3) = BZ_D(3) | 0xba50ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(3));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(9) + BZ_W(4));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7080u)));
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x250u)));
    BZ_D(2) = BZ_SD(8) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = 0x150000ull; if (c) { if (call.checkpoint(32, 0x108bf8u)) return; goto L_108bf8; } }
L_108c3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); if (call.callGuest(8, 0x109ff0u, 0x108c44u)) return; // attractiCountStartPoints__FP10StartPoint
L_108c44:;
    st<uint32_t>(call, (BZ_W(16) + 0x24cu), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1093f8u); return; /* attractClearStartPointTakenFlags__15AttractorPoints */
    call.jumpGuest(0x108c5cu); return; // falls through
}
TMB_RESUMES(0x108bb0, 0x108bc8u, 0x108bf8u, 0x108c3cu, 0x108c44u);

// attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
TMB_ROUTINE(0x108c60, "attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108cb8u: goto L_108cb8;
    case 0x108d24u: goto L_108d24;
    case 0x108d30u: goto L_108d30;
    case 0x108d6cu: goto L_108d6c;
    case 0x108dc4u: goto L_108dc4;
    case 0x108e2cu: goto L_108e2c;
    case 0x108e30u: goto L_108e30;
    case 0x108e34u: goto L_108e34;
    case 0x108e38u: goto L_108e38;
    case 0x108e40u: goto L_108e40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x250u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(19) = BZ_D(5) + BZ_D(0); if (c) { goto L_108e40; } }
    BZ_D(30) = bozo::sx32(BZ_W(18) + 0x128u);
    BZ_D(23) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(21) << 2);
L_108cb8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(23) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_108e34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_108dc4; } }
    BZ_F(14) = BZ_W(2);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83ecu));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = bozo::fdiv(ctx, BZ_F(14), BZ_F(1)); if (call.callGuest(8, 0x1dc008u, 0x108d24u)) return; // mathfSetFVector__FP8_fvectorfff
L_108d24:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x108d30u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_108d30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(3));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(2)); if (call.callGuest(8, 0x1da1e8u, 0x108d6cu)) return;
L_108d6c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x250u))); goto L_108e30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x54u)); if (c) { goto L_108e2c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x250u))); goto L_108e30; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x250u))); goto L_108e30; } }
    BZ_D(22) = BZ_D(20) + BZ_D(0); goto L_108e40;
L_108dc4:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(19));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); goto L_108e34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (c) { goto L_108e34; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_108e34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_SD(21) < BZ_SD(4) ? 1u : 0u; if (c) { goto L_108e38; } }
    BZ_D(22) = BZ_D(20) + BZ_D(0); goto L_108e40;
L_108e2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x250u)));
L_108e30:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_108e34:;
    BZ_D(2) = BZ_SD(21) < BZ_SD(4) ? 1u : 0u;
L_108e38:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) << 2); if (c) { if (call.checkpoint(32, 0x108cb8u)) return; goto L_108cb8; } }
L_108e40:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x108c60, 0x108cb8u, 0x108d24u, 0x108d30u, 0x108d6cu, 0x108dc4u, 0x108e2cu, 0x108e30u, 0x108e34u, 0x108e38u, 0x108e40u);

// attractGetClosestGroupToTestPoint__15AttractorPointsP8_fvector
TMB_ROUTINE(0x108e78, "attractGetClosestGroupToTestPoint__15AttractorPointsP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108ed8u: goto L_108ed8;
    case 0x108ee4u: goto L_108ee4;
    case 0x108ef0u: goto L_108ef0;
    case 0x108f0cu: goto L_108f0c;
    case 0x108f18u: goto L_108f18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83f0u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x250u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffffeu);
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) ^ 0x4ull;
    if (BZ_D(3) == 0) BZ_D(17) = BZ_D(2);
    { const bool c = BZ_SD(17) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_108f18; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_108ed8:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1097c8u, 0x108ee4u)) return; // attractGetCenterOfGroup__15AttractorPointsP8_fvectori
L_108ee4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dbae8u, 0x108ef0u)) return; // mathfDist3Squared__FP8_fvectorT0
L_108ef0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_108f0c; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_108f0c:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x108ed8u)) return; goto L_108ed8; } }
L_108f18:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x108e78, 0x108ed8u, 0x108ee4u, 0x108ef0u, 0x108f0cu, 0x108f18u);

// attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii
TMB_ROUTINE(0x108f40, "attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108f64u: goto L_108f64;
    default: break;
    }
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_F(0) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x140u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); goto L_108f64; } }
L_108f64:;
    { return; }
}
TMB_RESUMES(0x108f40, 0x108f64u);

// attractGetClosestPoint__15AttractorPointsP8_fvector
TMB_ROUTINE(0x108f70, "attractGetClosestPoint__15AttractorPointsP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108f80u: goto L_108f80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x108f90u, 0x108f80u)) return; // attractGetClosestPointInGroup__15AttractorPointsP8_fvectori
L_108f80:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x108f70, 0x108f80u);

// attractGetClosestPointInGroup__15AttractorPointsP8_fvectori
TMB_ROUTINE(0x108f90, "attractGetClosestPointInGroup__15AttractorPointsP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x108fe0u: goto L_108fe0;
    case 0x108ff8u: goto L_108ff8;
    case 0x109004u: goto L_109004;
    case 0x10903cu: goto L_10903c;
    case 0x109040u: goto L_109040;
    case 0x10904cu: goto L_10904c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83f4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); if (c) { goto L_10904c; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_108fe0:;
    { const bool c = BZ_D(19) == BZ_D(22); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_108ff8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(19); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_109040; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_108ff8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x109004u)) return; // mathfSubVector__FP8_fvectorT0T0
L_109004:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u))); if (c) { goto L_10903c; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(20) = BZ_D(16) + BZ_D(0);
L_10903c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_109040:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x20u); if (c) { if (call.checkpoint(32, 0x108fe0u)) return; goto L_108fe0; } }
L_10904c:;
    BZ_D(2) = BZ_D(20) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x108f90, 0x108fe0u, 0x108ff8u, 0x109004u, 0x10903cu, 0x109040u, 0x10904cu);

// attractGetClosestPointInGroupWithPathToIt__15AttractorPointsP8_fvectori
TMB_ROUTINE(0x109080, "attractGetClosestPointInGroupWithPathToIt__15AttractorPointsP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1090c8u: goto L_1090c8;
    case 0x1090e4u: goto L_1090e4;
    case 0x1090f0u: goto L_1090f0;
    case 0x109148u: goto L_109148;
    case 0x109178u: goto L_109178;
    case 0x109190u: goto L_109190;
    case 0x1091acu: goto L_1091ac;
    case 0x1091b4u: goto L_1091b4;
    case 0x1091ccu: goto L_1091cc;
    case 0x1091dcu: goto L_1091dc;
    case 0x1091e4u: goto L_1091e4;
    case 0x1091e8u: goto L_1091e8;
    case 0x1091ecu: goto L_1091ec;
    case 0x1091f8u: goto L_1091f8;
    case 0x109200u: goto L_109200;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83f8u));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u)));
    { const bool c = BZ_SD(11) <= 0; BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); if (c) { goto L_1091f8; } }
L_1090c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1090e4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(10) = bozo::sx32(BZ_W(16) + 0x20u); if (c) { goto L_1091e4; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_1090e4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1090f0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1090f0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1091cc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1eu))));
    { const bool c = BZ_SD(2) <= 0; BZ_D(13) = ld<uint8_t>(call, (BZ_W(16) + 0x1eu)); if (c) { goto L_1091dc; } }
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 1);
L_109148:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(12) + BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1eu))));
    { const bool c = BZ_SD(2) <= 0; BZ_D(8) = ld<uint8_t>(call, (BZ_W(3) + 0x1eu)); if (c) { goto L_1091ac; } }
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) << 1);
L_109178:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) != BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(8) << 24); if (c) { goto L_109190; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(20) = BZ_D(17) + BZ_D(0);
L_109190:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 1); if (c) { if (call.checkpoint(32, 0x109178u)) return; goto L_109178; } }
    BZ_D(2) = bozo::sx32(BZ_W(13) << 24); goto L_1091b4;
L_1091ac:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(13) << 24);
L_1091b4:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = BZ_SD(6) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 1); if (c) { if (call.checkpoint(32, 0x109148u)) return; goto L_109148; } }
    BZ_D(17) = BZ_D(9) + BZ_D(0); goto L_1091ec;
L_1091cc:;
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u))); goto L_1091e8;
L_1091dc:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u)));
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0x20u);
L_1091e4:;
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x1u);
L_1091e8:;
    BZ_D(17) = BZ_D(9) + BZ_D(0);
L_1091ec:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(11) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(10) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1090c8u)) return; goto L_1090c8; } }
L_1091f8:;
    BZ_D(2) = BZ_D(20) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_109200:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x109080, 0x1090c8u, 0x1090e4u, 0x1090f0u, 0x109148u, 0x109178u, 0x109190u, 0x1091acu, 0x1091b4u, 0x1091ccu, 0x1091dcu, 0x1091e4u, 0x1091e8u, 0x1091ecu, 0x1091f8u, 0x109200u);

// attractGetClosestPointThisSideOfPlane__15AttractorPointsP8_fvectoriT1
TMB_ROUTINE(0x109228, "attractGetClosestPointThisSideOfPlane__15AttractorPointsP8_fvectoriT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109290u: goto L_109290;
    case 0x1092a8u: goto L_1092a8;
    case 0x1092b4u: goto L_1092b4;
    case 0x1092ecu: goto L_1092ec;
    case 0x109304u: goto L_109304;
    case 0x109308u: goto L_109308;
    case 0x10930cu: goto L_10930c;
    case 0x109318u: goto L_109318;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83fcu));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); if (c) { goto L_109318; } }
    BZ_F(22) = BZ_W(0);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_109290:;
    { const bool c = BZ_D(19) == BZ_D(23); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1092a8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(19); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_10930c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_1092a8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1092b4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1092b4:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_109304; } }
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1092ecu)) return; // mathfDotProduct__FP8_fvectorT0
L_1092ec:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u))); goto L_109308; } }
    BZ_F(21) = BZ_F(20);
    BZ_D(20) = BZ_D(17) + BZ_D(0);
L_109304:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x248u)));
L_109308:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_10930c:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x20u); if (c) { if (call.checkpoint(32, 0x109290u)) return; goto L_109290; } }
L_109318:;
    BZ_D(2) = BZ_D(20) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x109228, 0x109290u, 0x1092a8u, 0x1092b4u, 0x1092ecu, 0x109304u, 0x109308u, 0x10930cu, 0x109318u);

// attractInitPoints__15AttractorPointsii
TMB_ROUTINE(0x109358, "attractInitPoints__15AttractorPointsii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109368u: goto L_109368;
    case 0x109388u: goto L_109388;
    case 0x1093b8u: goto L_1093b8;
    case 0x1093d0u: goto L_1093d0;
    case 0x1093ecu: goto L_1093ec;
    default: break;
    }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_SD(5) <= 0; BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1093b8; } }
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_109368:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, (BZ_W(8) + 0x1fu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(8) + 0x1du), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(9) = bozo::sx32(BZ_W(8) + 0x20u);
    st<uint8_t>(call, (BZ_W(8) + 0x1eu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x1au);
L_109388:;
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(10)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x109388u)) return; goto L_109388; } }
    st<uint8_t>(call, (BZ_W(8) + 0x1cu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = BZ_D(9) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x109368u)) return; goto L_109368; } }
L_1093b8:;
    st<uint32_t>(call, (BZ_W(4) + 0x248u), BZ_W(0));
    { const bool c = BZ_SD(6) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (c) { goto L_1093ec; } }
    BZ_D(3) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1093d0:;
    st<uint16_t>(call, BZ_W(2), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(2) + 0x2u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1093d0u)) return; goto L_1093d0; } }
L_1093ec:;
    { st<uint32_t>(call, (BZ_W(4) + 0x24cu), BZ_W(0)); return; }
}
TMB_RESUMES(0x109358, 0x109368u, 0x109388u, 0x1093b8u, 0x1093d0u, 0x1093ecu);

// attractClearStartPointTakenFlags__15AttractorPoints
TMB_ROUTINE(0x1093f8, "attractClearStartPointTakenFlags__15AttractorPoints", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109408u: goto L_109408;
    case 0x109424u: goto L_109424;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24cu)));
    { const bool c = BZ_SD(6) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_109424; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_109408:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint16_t>(call, (BZ_W(2) + 0x2u), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(3) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x109408u)) return; goto L_109408; } }
L_109424:;
    { return; }
}
TMB_RESUMES(0x1093f8, 0x109408u, 0x109424u);

// attractGetStartPoint__15AttractorPoints
TMB_ROUTINE(0x109430, "attractGetStartPoint__15AttractorPoints", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109484u: goto L_109484;
    case 0x1094a8u: goto L_1094a8;
    case 0x1094bcu: goto L_1094bc;
    case 0x1094c8u: goto L_1094c8;
    case 0x1094d0u: goto L_1094d0;
    case 0x1094d8u: goto L_1094d8;
    case 0x1094e8u: goto L_1094e8;
    case 0x1094ecu: goto L_1094ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24cu))); goto L_1094d8; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x160000ull; if (c) { goto L_109484; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1094c8;
L_109484:;
    BZ_D(2) = BZ_D(2) | 0x2ee0ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xf8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u; if (c) { goto L_1094a8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1094c8;
L_1094a8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1094bc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1094c8;
L_1094bc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
L_1094c8:;
     if (call.callGuest(8, 0x1095f0u, 0x1094d0u)) return; // attractGetStartPointInRange__15AttractorPointsii
L_1094d0:;
    BZ_D(3) = BZ_D(2) + BZ_D(0); goto L_1094ec;
L_1094d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (call.callGuest(8, 0x1095f0u, 0x1094e8u)) return; // attractGetStartPointInRange__15AttractorPointsii
L_1094e8:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
L_1094ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(3))));
    st<uint16_t>(call, (BZ_W(3) + 0x2u), static_cast<uint16_t>(BZ_W(4)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x109430, 0x109484u, 0x1094a8u, 0x1094bcu, 0x1094c8u, 0x1094d0u, 0x1094d8u, 0x1094e8u, 0x1094ecu);

// attractGetClosestStartPoint__15AttractorPointsP8_fvector
TMB_ROUTINE(0x109518, "attractGetClosestStartPoint__15AttractorPointsP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109558u: goto L_109558;
    case 0x109584u: goto L_109584;
    case 0x10959cu: goto L_10959c;
    case 0x1095a0u: goto L_1095a0;
    case 0x1095acu: goto L_1095ac;
    case 0x1095c0u: goto L_1095c0;
    case 0x1095c8u: goto L_1095c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8400u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x24cu)));
    { const bool c = BZ_SD(5) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1095ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_109558:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x2u))));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1095a0; } }
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(3))));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = bozo::sx32(BZ_W(16) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1dbb28u, 0x109584u)) return; // mathfManhatDist__FP8_fvectorT0
L_109584:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x24cu))); if (c) { goto L_10959c; } }
    BZ_D(19) = BZ_D(16) + BZ_D(0);
    BZ_F(20) = BZ_F(0);
L_10959c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1095a0:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (call.checkpoint(32, 0x109558u)) return; goto L_109558; } }
L_1095ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = BZ_D(19) + BZ_D(0); if (c) { goto L_1095c8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x109430u, 0x1095c0u)) return; // attractGetStartPoint__15AttractorPoints
L_1095c0:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_1095c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x109518, 0x109558u, 0x109584u, 0x10959cu, 0x1095a0u, 0x1095acu, 0x1095c0u, 0x1095c8u);

// attractGetStartPointInRange__15AttractorPointsii
TMB_ROUTINE(0x1095f0, "attractGetStartPointInRange__15AttractorPointsii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10962cu: goto L_10962c;
    case 0x109658u: goto L_109658;
    case 0x109660u: goto L_109660;
    case 0x109688u: goto L_109688;
    case 0x10968cu: goto L_10968c;
    case 0x1096c8u: goto L_1096c8;
    case 0x109704u: goto L_109704;
    case 0x109710u: goto L_109710;
    case 0x109714u: goto L_109714;
    case 0x10971cu: goto L_10971c;
    case 0x109724u: goto L_109724;
    case 0x109730u: goto L_109730;
    case 0x109738u: goto L_109738;
    case 0x10974cu: goto L_10974c;
    case 0x109760u: goto L_109760;
    case 0x109774u: goto L_109774;
    case 0x109778u: goto L_109778;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_SD(19) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_109738; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x10962cu)) return; // mathfRand__Fii
L_10962c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = BZ_D(19) + BZ_D(0); if (c) { goto L_109688; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_10968c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_109658:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x109660u)) return; // mathfRand__Fii
L_109660:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_109688; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.checkpoint(32, 0x109658u)) return; goto L_109658; } }
L_109688:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
L_10968c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x2u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_109710; } }
    { const bool c = BZ_SD(17) < 0; BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_109704; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(19);
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u; if (c) { goto L_109714; } }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(6));
L_1096c8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x2u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_109710; } }
    BZ_D(2) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_109704; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(19);
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(6)); if (c) { if (call.checkpoint(32, 0x1096c8u)) return; goto L_1096c8; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
L_109704:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2u))));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_10971c; } }
L_109710:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u;
L_109714:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_109778; } }
L_10971c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1093f8u, 0x109724u)) return; // attractClearStartPointTakenFlags__15AttractorPoints
L_109724:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x109730u)) return; // mathfRand__Fii
L_109730:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); goto L_109774;
L_109738:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x248u)));
    { const bool c = BZ_SD(5) <= 0; BZ_D(16) = BZ_D(19) + BZ_D(0); if (c) { goto L_109760; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x10974cu)) return; // mathfRand__Fii
L_10974c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(2))); goto L_109774;
L_109760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(4)));
L_109774:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_109778:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1095f0, 0x10962cu, 0x109658u, 0x109660u, 0x109688u, 0x10968cu, 0x1096c8u, 0x109704u, 0x109710u, 0x109714u, 0x10971cu, 0x109724u, 0x109730u, 0x109738u, 0x10974cu, 0x109760u, 0x109774u, 0x109778u);

// attractInitAfterDbLoad__18AttractPointGroups
TMB_ROUTINE(0x109798, "attractInitAfterDbLoad__18AttractPointGroups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1097acu: goto L_1097ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x10a028u, 0x1097acu)) return; // attractiInitLevelsGroups__FP8GroupDat
L_1097ac:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7080u);
    st<uint32_t>(call, (BZ_W(16) + 0x71a0u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x10a6e0u); return; /* attractiInitGroupIndirection__FPii */
    call.jumpGuest(0x1097c8u); return; // falls through
}
TMB_RESUMES(0x109798, 0x1097acu);

// attractGetCenterOfGroup__15AttractorPointsP8_fvectori
TMB_ROUTINE(0x1097c8, "attractGetCenterOfGroup__15AttractorPointsP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109830u: goto L_109830;
    case 0x10983cu: goto L_10983c;
    case 0x109870u: goto L_109870;
    case 0x109890u: goto L_109890;
    case 0x1098bcu: goto L_1098bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_109890; } }
    BZ_F(14) = BZ_W(2);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8404u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = bozo::fdiv(ctx, BZ_F(14), BZ_F(1)); if (call.callGuest(8, 0x1dc008u, 0x109830u)) return; // mathfSetFVector__FP8_fvectorfff
L_109830:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x10983cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_10983c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x109870u)) return;
L_109870:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(18), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2)); goto L_1098bc;
L_109890:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(18), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_1098bc:;
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1097c8, 0x109830u, 0x10983cu, 0x109870u, 0x109890u, 0x1098bcu);

// attractGetRandomPositionInGroup__15AttractorPointsP8_fvectori
TMB_ROUTINE(0x1098e8, "attractGetRandomPositionInGroup__15AttractorPointsP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109928u: goto L_109928;
    case 0x109938u: goto L_109938;
    case 0x109978u: goto L_109978;
    case 0x109984u: goto L_109984;
    case 0x1099a0u: goto L_1099a0;
    case 0x1099ccu: goto L_1099cc;
    case 0x1099ecu: goto L_1099ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(22));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x109928u)) return; // mathfRandf__Fff
L_109928:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(21) = BZ_F(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x109938u)) return; // mathfRandf__Fff
L_109938:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(22) = BZ_F(0); if (c) { goto L_1099cc; } }
    BZ_F(14) = BZ_W(2);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8408u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(0));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = bozo::fdiv(ctx, BZ_F(14), BZ_F(1)); if (call.callGuest(8, 0x1dc008u, 0x109978u)) return; // mathfSetFVector__FP8_fvectorfff
L_109978:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x109984u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_109984:;
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(21));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(22));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u); if (call.callGuest(8, 0x1da1e8u, 0x1099a0u)) return;
L_1099a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(18), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(1)); goto L_1099ec;
L_1099cc:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, BZ_W(18), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(22));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(0));
L_1099ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1098e8, 0x109928u, 0x109938u, 0x109978u, 0x109984u, 0x1099a0u, 0x1099ccu, 0x1099ecu);

// attractGetRandomTransPoint__15AttractorPointsi
TMB_ROUTINE(0x109a10, "attractGetRandomTransPoint__15AttractorPointsi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109a4cu: goto L_109a4c;
    case 0x109a60u: goto L_109a60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x248u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(5) << 5); if (c) { goto L_109a60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x1eu))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x109a4cu)) return; // mathfRand__Fii
L_109a4c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x10u))));
L_109a60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x109a10, 0x109a4cu, 0x109a60u);

// attractGetSnipePoint__15AttractorPointsi
TMB_ROUTINE(0x109a78, "attractGetSnipePoint__15AttractorPointsi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109ab0u: goto L_109ab0;
    case 0x109ab4u: goto L_109ab4;
    case 0x109adcu: goto L_109adc;
    default: break;
    }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x248u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_SD(7) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_109adc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_109ab0; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1fu))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_SD(6) < BZ_SD(7) ? 1u : 0u; if (c) { goto L_109ab4; } }
    BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_109adc;
L_109ab0:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(7) ? 1u : 0u;
L_109ab4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (c) { goto L_109adc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x109ab0u)) return; goto L_109ab0; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1fu))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x109ab0u)) return; goto L_109ab0; } }
    BZ_D(8) = BZ_D(6) + BZ_D(0);
L_109adc:;
    { BZ_D(2) = BZ_D(8) + BZ_D(0); return; }
}
TMB_RESUMES(0x109a78, 0x109ab0u, 0x109ab4u, 0x109adcu);

// attractGetNumGroupsFromPlayer__15AttractorPointsiP8_fvector
TMB_ROUTINE(0x109ae8, "attractGetNumGroupsFromPlayer__15AttractorPointsiP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x109b28u: goto L_109b28;
    case 0x109b60u: goto L_109b60;
    case 0x109b90u: goto L_109b90;
    case 0x109b94u: goto L_109b94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_109b90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x250u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_109b94; } }
     if (call.callGuest(8, 0x108c60u, 0x109b28u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_109b28:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(16); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_109b90; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xb0u))));
    { const bool c = BZ_D(16) == BZ_D(4); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_109b90; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_109b60:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = BZ_SD(7) < 72ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_109b94; } }
    { const bool c = BZ_D(5) == BZ_D(16); BZ_D(3) = bozo::sx32(BZ_W(16) << 2); if (c) { goto L_109b94; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0xb0u))));
    { const bool c = BZ_D(16) != BZ_D(6); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { if (call.checkpoint(32, 0x109b60u)) return; goto L_109b60; } }
L_109b90:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_109b94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x109ae8, 0x109b28u, 0x109b60u, 0x109b90u, 0x109b94u);

}
