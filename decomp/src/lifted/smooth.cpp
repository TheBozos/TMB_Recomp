// TMB decompilation: smooth, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// smoothEasyOutEasyIn__FP10_smoothDat
TMB_ROUTINE(0x1ee460, "smoothEasyOutEasyIn__FP10_smoothDat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ee4a4u: goto L_1ee4a4;
    case 0x1ee4b8u: goto L_1ee4b8;
    case 0x1ee4ecu: goto L_1ee4ec;
    case 0x1ee518u: goto L_1ee518;
    case 0x1ee524u: goto L_1ee524;
    case 0x1ee548u: goto L_1ee548;
    case 0x1ee57cu: goto L_1ee57c;
    case 0x1ee5a8u: goto L_1ee5a8;
    case 0x1ee5d8u: goto L_1ee5d8;
    case 0x1ee5f8u: goto L_1ee5f8;
    case 0x1ee604u: goto L_1ee604;
    case 0x1ee64cu: goto L_1ee64c;
    case 0x1ee670u: goto L_1ee670;
    case 0x1ee678u: goto L_1ee678;
    case 0x1ee688u: goto L_1ee688;
    case 0x1ee6c0u: goto L_1ee6c0;
    case 0x1ee6e8u: goto L_1ee6e8;
    case 0x1ee6f0u: goto L_1ee6f0;
    case 0x1ee6f4u: goto L_1ee6f4;
    case 0x1ee730u: goto L_1ee730;
    case 0x1ee738u: goto L_1ee738;
    case 0x1ee744u: goto L_1ee744;
    case 0x1ee74cu: goto L_1ee74c;
    case 0x1ee764u: goto L_1ee764;
    case 0x1ee768u: goto L_1ee768;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_F(2) = BZ_W(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(14), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(14)); if (c) { goto L_1ee4a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(2)); goto L_1ee764;
L_1ee4a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1ee524; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x18u); if (call.callGuest(8, 0x1bffc8u, 0x1ee4b8u)) return; // boundFAngle__FPf
L_1ee4b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb964u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ee4ec; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb968u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(2)); goto L_1ee518; } }
L_1ee4ec:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb96cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x18u)); goto L_1ee524; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x18u)); goto L_1ee524; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
L_1ee518:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
L_1ee524:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(14)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); if (c) { goto L_1ee5f8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x1ee380u, 0x1ee548u)) return; // smoothCanIncreaseToMax__Ffff
L_1ee548:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); if (c) { goto L_1ee5a8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ee57c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x14u)); goto L_1ee670;
L_1ee57c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1ee6f4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
     goto L_1ee678;
L_1ee5a8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ee5d8; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
     goto L_1ee678;
L_1ee5d8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1ee6f4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu)); goto L_1ee670;
L_1ee5f8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2)); if (call.callGuest(8, 0x1ee3f0u, 0x1ee604u)) return; // smoothCanDecreaseToMinusMax__Ffff
L_1ee604:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu)); goto L_1ee688; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ee64c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
     goto L_1ee678;
L_1ee64c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1ee6f4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
L_1ee670:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
L_1ee678:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(2), BZ_F(1)); goto L_1ee6f0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1ee6f4;
L_1ee688:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_F(2) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ee6c0; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
     goto L_1ee6e8;
L_1ee6c0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1ee6f4; } }
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
L_1ee6e8:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(2), BZ_F(0)); goto L_1ee6f0; } }
L_1ee6f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_1ee6f4:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); if (c) { goto L_1ee744; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(3)); if (c) { goto L_1ee730; } }
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(2)));
     goto L_1ee738;
L_1ee730:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(0)));
L_1ee738:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_1ee74c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(2));
L_1ee744:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
L_1ee74c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1ee768; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1bffc8u); return; /* boundFAngle__FPf */
L_1ee764:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1ee768:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1ee460, 0x1ee4a4u, 0x1ee4b8u, 0x1ee4ecu, 0x1ee518u, 0x1ee524u, 0x1ee548u, 0x1ee57cu, 0x1ee5a8u, 0x1ee5d8u, 0x1ee5f8u, 0x1ee604u, 0x1ee64cu, 0x1ee670u, 0x1ee678u, 0x1ee688u, 0x1ee6c0u, 0x1ee6e8u, 0x1ee6f0u, 0x1ee6f4u, 0x1ee730u, 0x1ee738u, 0x1ee744u, 0x1ee74cu, 0x1ee764u, 0x1ee768u);

}
