// TMB decompilation: hd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hdInit__Fv
TMB_ROUTINE(0x1c4c38, "hdInit__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x520000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5370u))); // dummyGroup_525370
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(7) = 0x40000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(3) = BZ_D(3) | 0x1ull;
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = BZ_D(3) | BZ_D(7);
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x5370u); // dummyGroup_525370
    st<uint32_t>(call, (BZ_W(5) + 0x5370u), BZ_W(3)); // dummyGroup_525370
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    st<uint16_t>(call, (BZ_W(2) + 0x8u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(2) + 0xau), static_cast<uint16_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0)); return; }
}

TMB_WAITS(0x1c4c38);
// hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
TMB_ROUTINE(0x1c4ca8, "hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4ce4u: goto L_1c4ce4;
    case 0x1c4d34u: goto L_1c4d34;
    case 0x1c4d3cu: goto L_1c4d3c;
    case 0x1c4d54u: goto L_1c4d54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_1c4ce4; } }
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5370u); // dummyGroup_525370
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864), BZ_W(3));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_1c4ce4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x510000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe54), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x100u); // hdRayDir_510100
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    st<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58), BZ_W(8));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(6) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe60), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::csSphereTest), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::csTest), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50), BZ_W(9)); if (call.callGuest(8, 0x1daf28u, 0x1c4d34u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c4d34:;
     if (call.callGuest(8, 0x1c50a0u, 0x1c4d3cu)) return; // hdHier__Fv
L_1c4d3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1c4d54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864), BZ_W(0));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_1c4d54:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1c4ca8, 0x1c4ce4u, 0x1c4d34u, 0x1c4d3cu, 0x1c4d54u);

TMB_WAITS(0x1c4ca8);
// hdCsSphereTest__FP12_hdCsTestPtsP9_hdResult
TMB_ROUTINE(0x1c4d68, "hdCsSphereTest__FP12_hdCsTestPtsP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4da4u: goto L_1c4da4;
    case 0x1c4dc4u: goto L_1c4dc4;
    case 0x1c4df8u: goto L_1c4df8;
    case 0x1c4e10u: goto L_1c4e10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); goto L_1c4da4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x22a0u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x21d1c8u); return;
L_1c4da4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); goto L_1c4dc4; } }
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5370u); // dummyGroup_525370
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864), BZ_W(3));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
L_1c4dc4:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x10u);
    st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    st<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58), BZ_W(5));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, BZ_GP(sym::csSphereTest), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe60), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::csTest), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48), BZ_W(17)); if (call.callGuest(8, 0x1c50a0u, 0x1c4df8u)) return; // hdHier__Fv
L_1c4df8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1c4e10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864), BZ_W(0));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_1c4e10:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1c4d68, 0x1c4da4u, 0x1c4dc4u, 0x1c4df8u, 0x1c4e10u);

TMB_WAITS(0x1c4d68);
// hdPntTest__FP8_fvectorT0P9_hdResultUi
TMB_ROUTINE(0x1c4e20, "hdPntTest__FP8_fvectorT0P9_hdResultUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4e60u: goto L_1c4e60;
    default: break;
    }
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58), BZ_W(6));
    BZ_D(4) = 0x510000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x100u); // hdRayDir_510100
    st<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe60), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::csSphereTest), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::csTest), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50), BZ_W(3)); if (call.callGuest(8, 0x1daf28u, 0x1c4e60u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c4e60:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c50a0u); return; /* hdHier__Fv */
    call.jumpGuest(0x1c4e6cu); return; // falls through
}
TMB_RESUMES(0x1c4e20, 0x1c4e60u);

TMB_WAITS(0x1c4e20);
// hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
TMB_ROUTINE(0x1c4e70, "hdPntSphereTest__FP8_fvectorT0P9_hdResultUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4eb4u: goto L_1c4eb4;
    default: break;
    }
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x510000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::csSphereTest), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x100u); // hdRayDir_510100
    st<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe60), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::csTest), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50), BZ_W(8)); if (call.callGuest(8, 0x1daf28u, 0x1c4eb4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c4eb4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c50a0u); return; /* hdHier__Fv */
    call.jumpGuest(0x1c4ec0u); return; // falls through
}
TMB_RESUMES(0x1c4e70, 0x1c4eb4u);

TMB_WAITS(0x1c4e70);
// hdCsToCsTest__FP12_hdCsTestPtsP3_csP8_fvectorPA3_A3_fP9_hdResult
TMB_ROUTINE(0x1c4ec0, "hdCsToCsTest__FP12_hdCsTestPtsP3_csP8_fvectorPA3_A3_fP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c4ef4u: goto L_1c4ef4;
    case 0x1c4f08u: goto L_1c4f08;
    case 0x1c4f10u: goto L_1c4f10;
    case 0x1c4f30u: goto L_1c4f30;
    case 0x1c4f80u: goto L_1c4f80;
    case 0x1c4fb8u: goto L_1c4fb8;
    case 0x1c4fc8u: goto L_1c4fc8;
    case 0x1c4fe0u: goto L_1c4fe0;
    case 0x1c5060u: goto L_1c5060;
    case 0x1c506cu: goto L_1c506c;
    case 0x1c5070u: goto L_1c5070;
    case 0x1c5074u: goto L_1c5074;
    case 0x1c5088u: goto L_1c5088;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(9) = BZ_D(6) + BZ_D(0); if (c) { goto L_1c4ef4; } }
    { const bool c = BZ_D(18) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); goto L_1c4f10; } }
L_1c4ef4:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x22b0u);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1c4f08u)) return;
L_1c4f08:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1c5088;
L_1c4f10:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_1c4f30; } }
    BZ_D(2) = 0x520000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5370u); // dummyGroup_525370
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864), BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_1c4f30:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x510000ull;
    st<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe54), BZ_W(7));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x100u); // hdRayDir_510100
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(6) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(0));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, BZ_GP(sym::csTest), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe60), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48), BZ_W(19));
    st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c), BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50), BZ_W(9)); if (call.callGuest(8, 0x1daf28u, 0x1c4f80u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c4f80:;
    st<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860), BZ_W(16));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864))); if (c) { goto L_1c5070; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c5074; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(18) + 0x20u); if (c) { goto L_1c5070; } }
    BZ_D(4) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2770u); // hdMatStack_512770
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1c4fb8u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c4fb8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1c4fc8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c4fc8:;
    BZ_D(16) = 0x510000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1c0u); // hdStack_5101b0+0x10
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c4fe0u)) return;
L_1c4fe0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(10) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(10) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(9) = BZ_D(9) & BZ_D(3);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68), BZ_W(0));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = BZ_D(9) | BZ_D(2);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(10) + 0x28u), BZ_D(9));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(9) & BZ_D(5);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(9) = BZ_D(9) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(10) + 0x28u), BZ_D(9)); if (call.callGuest(8, 0x1c6818u, 0x1c5060u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c5060:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbe74), BZ_W(0)); if (call.callGuest(8, 0x1c60e8u, 0x1c506cu)) return; // hdTraverse__FPP9_hierhead
L_1c506c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864)));
L_1c5070:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1c5074:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1c5088; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    st<uint32_t>(call, BZ_GP(sym::csEpNodeNull_4fb864), BZ_W(0));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_1c5088:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1c4ec0, 0x1c4ef4u, 0x1c4f08u, 0x1c4f10u, 0x1c4f30u, 0x1c4f80u, 0x1c4fb8u, 0x1c4fc8u, 0x1c4fe0u, 0x1c5060u, 0x1c506cu, 0x1c5070u, 0x1c5074u, 0x1c5088u);

TMB_WAITS(0x1c4ec0);
// hdHier__Fv
TMB_ROUTINE(0x1c50a0, "hdHier__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c50e0u: goto L_1c50e0;
    case 0x1c50f8u: goto L_1c50f8;
    case 0x1c5114u: goto L_1c5114;
    case 0x1c5124u: goto L_1c5124;
    case 0x1c512cu: goto L_1c512c;
    case 0x1c5134u: goto L_1c5134;
    case 0x1c5150u: goto L_1c5150;
    case 0x1c5158u: goto L_1c5158;
    case 0x1c5168u: goto L_1c5168;
    case 0x1c51acu: goto L_1c51ac;
    case 0x1c51c0u: goto L_1c51c0;
    case 0x1c51dcu: goto L_1c51dc;
    case 0x1c5238u: goto L_1c5238;
    case 0x1c5244u: goto L_1c5244;
    case 0x1c5248u: goto L_1c5248;
    case 0x1c524cu: goto L_1c524c;
    case 0x1c525cu: goto L_1c525c;
    case 0x1c529cu: goto L_1c529c;
    case 0x1c52a0u: goto L_1c52a0;
    case 0x1c52a4u: goto L_1c52a4;
    case 0x1c52b4u: goto L_1c52b4;
    case 0x1c52e0u: goto L_1c52e0;
    case 0x1c52f4u: goto L_1c52f4;
    case 0x1c5320u: goto L_1c5320;
    case 0x1c5338u: goto L_1c5338;
    case 0x1c538cu: goto L_1c538c;
    case 0x1c53a0u: goto L_1c53a0;
    case 0x1c53b4u: goto L_1c53b4;
    case 0x1c540cu: goto L_1c540c;
    case 0x1c5418u: goto L_1c5418;
    case 0x1c541cu: goto L_1c541c;
    case 0x1c5438u: goto L_1c5438;
    case 0x1c543cu: goto L_1c543c;
    case 0x1c5448u: goto L_1c5448;
    case 0x1c544cu: goto L_1c544c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16)); if (c) { goto L_1c5114; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c5124; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
L_1c50e0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21d0b8u, 0x1c50f8u)) return;
L_1c50f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { if (call.checkpoint(32, 0x1c50e0u)) return; goto L_1c50e0; } }
     goto L_1c5124;
L_1c5114:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1c5124u)) return;
L_1c5124:;
     if (call.callGuest(8, 0x1c5470u, 0x1c512cu)) return; // hdColGrid__Fv
L_1c512c:;
     if (call.callGuest(8, 0x1c70c0u, 0x1c5134u)) return; // hdTerrain__Fv
L_1c5134:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::enableCsGrid)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860), BZ_W(5)); if (c) { goto L_1c525c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csSphereTest)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(5)); goto L_1c5150; } }
L_1c5150:;
     if (call.callGuest(8, 0x1d4f20u, 0x1c5158u)) return; // hierCsGetList__Fv
L_1c5158:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c), BZ_W(5)); if (c) { goto L_1c5448; } }
L_1c5168:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x90u))); goto L_1c524c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x90u))); goto L_1c524c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe60))); if (c) { goto L_1c5248; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(4) = 0x510000ull; if (c) { goto L_1c5248; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2770u); if (call.callGuest(8, 0x1daff8u, 0x1c51acu)) return; // mathfCopyMatrix__FPA3_fT0
L_1c51ac:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1c51c0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c51c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(16) = 0x510000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1c0u); // hdStack_5101b0+0x10
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c51dcu)) return;
L_1c51dc:;
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(8) + 0x28u));
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) << 17;
    BZ_D(7) = 0xfffffffff8000000ull;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(8) + 0x28u), BZ_D(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c6818u, 0x1c5238u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c5238:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbe74), BZ_W(0)); if (call.callGuest(8, 0x1c60e8u, 0x1c5244u)) return; // hdTraverse__FPP9_hierhead
L_1c5244:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
L_1c5248:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x90u)));
L_1c524c:;
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1c5168u)) return; goto L_1c5168; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1c544c;
L_1c525c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c529c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu)); goto L_1c52a0; } }
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1c52a4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu)); goto L_1c52a4;
L_1c529c:;
    BZ_F(12) = BZ_W(0);
L_1c52a0:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
L_1c52a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1c87a0u, 0x1c52b4u)) return; // hdGetSphereGridCells__FR8_fvectorfPiRi
L_1c52b4:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb854)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(16) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb854), BZ_W(2)); if (c) { goto L_1c5448; } }
    BZ_D(2) = 0x510000ull;
    BZ_D(21) = 0x510000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x1c0u); // hdStack_5101b0+0x10
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0xfffffff0u);
L_1c52e0:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(3) = bozo::sx32(BZ_W(16) << 2); if (c) { goto L_1c52f4; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::g_largeCsList)));
    st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(0)); goto L_1c5320;
L_1c52f4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csSphereTest)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_1c5320; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::sphereOnlyTest), BZ_W(2));
L_1c5320:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1c543c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c), BZ_W(5)); if (c) { goto L_1c5438; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1c5338:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1c541c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1c541c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdIgnoreInteractive_4fbe60))); if (c) { goto L_1c5418; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb854))); if (c) { goto L_1c5418; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x98u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2770u); if (c) { goto L_1c5418; } }
    st<uint32_t>(call, (BZ_W(5) + 0x98u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x1c538cu)) return; // mathfCopyMatrix__FPA3_fT0
L_1c538c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1c53a0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c53a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1c53b4u)) return;
L_1c53b4:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) << 17;
    BZ_D(6) = 0xfffffffff8000000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68), BZ_W(0));
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c6818u, 0x1c540cu)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c540c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbe74), BZ_W(0)); if (call.callGuest(8, 0x1c60e8u, 0x1c5418u)) return; // hdTraverse__FPP9_hierhead
L_1c5418:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1c541c:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_1c543c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1c5338u)) return; goto L_1c5338; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); goto L_1c543c;
L_1c5438:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1c543c:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c52e0u)) return; goto L_1c52e0; } }
L_1c5448:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1c544c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1c50a0, 0x1c50e0u, 0x1c50f8u, 0x1c5114u, 0x1c5124u, 0x1c512cu, 0x1c5134u, 0x1c5150u, 0x1c5158u, 0x1c5168u, 0x1c51acu, 0x1c51c0u, 0x1c51dcu, 0x1c5238u, 0x1c5244u, 0x1c5248u, 0x1c524cu, 0x1c525cu, 0x1c529cu, 0x1c52a0u, 0x1c52a4u, 0x1c52b4u, 0x1c52e0u, 0x1c52f4u, 0x1c5320u, 0x1c5338u, 0x1c538cu, 0x1c53a0u, 0x1c53b4u, 0x1c540cu, 0x1c5418u, 0x1c541cu, 0x1c5438u, 0x1c543cu, 0x1c5448u, 0x1c544cu);

TMB_WAITS(0x1c50a0);
// hdColGrid__Fv
TMB_ROUTINE(0x1c5470, "hdColGrid__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c5518u: goto L_1c5518;
    case 0x1c5520u: goto L_1c5520;
    case 0x1c5538u: goto L_1c5538;
    case 0x1c5550u: goto L_1c5550;
    case 0x1c55c0u: goto L_1c55c0;
    case 0x1c55e0u: goto L_1c55e0;
    case 0x1c5604u: goto L_1c5604;
    case 0x1c5618u: goto L_1c5618;
    case 0x1c5630u: goto L_1c5630;
    case 0x1c5698u: goto L_1c5698;
    case 0x1c56b8u: goto L_1c56b8;
    case 0x1c5704u: goto L_1c5704;
    case 0x1c5718u: goto L_1c5718;
    case 0x1c5730u: goto L_1c5730;
    case 0x1c5798u: goto L_1c5798;
    case 0x1c57b8u: goto L_1c57b8;
    case 0x1c580cu: goto L_1c580c;
    case 0x1c5810u: goto L_1c5810;
    case 0x1c5820u: goto L_1c5820;
    case 0x1c5838u: goto L_1c5838;
    case 0x1c58a0u: goto L_1c58a0;
    case 0x1c58c0u: goto L_1c58c0;
    case 0x1c5920u: goto L_1c5920;
    case 0x1c5998u: goto L_1c5998;
    case 0x1c59bcu: goto L_1c59bc;
    case 0x1c59e0u: goto L_1c59e0;
    case 0x1c59e4u: goto L_1c59e4;
    case 0x1c59f8u: goto L_1c59f8;
    case 0x1c59fcu: goto L_1c59fc;
    case 0x1c5a28u: goto L_1c5a28;
    case 0x1c5a7cu: goto L_1c5a7c;
    case 0x1c5a88u: goto L_1c5a88;
    case 0x1c5ac0u: goto L_1c5ac0;
    case 0x1c5af8u: goto L_1c5af8;
    case 0x1c5b30u: goto L_1c5b30;
    case 0x1c5b44u: goto L_1c5b44;
    case 0x1c5b90u: goto L_1c5b90;
    case 0x1c5bc8u: goto L_1c5bc8;
    case 0x1c5be4u: goto L_1c5be4;
    case 0x1c5bf0u: goto L_1c5bf0;
    case 0x1c5c3cu: goto L_1c5c3c;
    case 0x1c5c74u: goto L_1c5c74;
    case 0x1c5c90u: goto L_1c5c90;
    case 0x1c5c98u: goto L_1c5c98;
    case 0x1c5ca8u: goto L_1c5ca8;
    case 0x1c5cfcu: goto L_1c5cfc;
    case 0x1c5d0cu: goto L_1c5d0c;
    case 0x1c5d40u: goto L_1c5d40;
    case 0x1c5d90u: goto L_1c5d90;
    case 0x1c5dd0u: goto L_1c5dd0;
    case 0x1c5de8u: goto L_1c5de8;
    case 0x1c5e34u: goto L_1c5e34;
    case 0x1c5e6cu: goto L_1c5e6c;
    case 0x1c5ea4u: goto L_1c5ea4;
    case 0x1c5ef0u: goto L_1c5ef0;
    case 0x1c5f28u: goto L_1c5f28;
    case 0x1c5f64u: goto L_1c5f64;
    case 0x1c5f78u: goto L_1c5f78;
    case 0x1c5f8cu: goto L_1c5f8c;
    case 0x1c5fa4u: goto L_1c5fa4;
    case 0x1c5fb0u: goto L_1c5fb0;
    case 0x1c5fb8u: goto L_1c5fb8;
    case 0x1c5fbcu: goto L_1c5fbc;
    case 0x1c5fc0u: goto L_1c5fc0;
    case 0x1c5fd4u: goto L_1c5fd4;
    case 0x1c6064u: goto L_1c6064;
    case 0x1c6078u: goto L_1c6078;
    case 0x1c607cu: goto L_1c607c;
    case 0x1c608cu: goto L_1c608c;
    case 0x1c6098u: goto L_1c6098;
    case 0x1c60a8u: goto L_1c60a8;
    case 0x1c60acu: goto L_1c60ac;
    case 0x1c60b0u: goto L_1c60b0;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb854)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(3) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x22d8u);
    BZ_D(5) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(5));
    BZ_D(5) = ldr(call, BZ_W(8), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(6));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(5));
    sdr(call, BZ_W(29), BZ_D(5));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(6));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(6));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb854), BZ_W(2)); if (c) { goto L_1c5920; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c5518; } }
    BZ_D(1) = 0x41f00000ull;
    BZ_F(21) = BZ_W(1);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(22) = BZ_F(21) ^ 0x80000000u; goto L_1c5520; } }
L_1c5518:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    BZ_F(22) = BZ_F(21) ^ 0x80000000u;
L_1c5520:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(14) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x1c5538u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c5538:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c5550u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c5550:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5604; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c5604; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5604; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5604; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1c55c0u)) return; // floorf
L_1c55c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1c55e0u)) return; // floorf
L_1c55e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x4u))));
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
L_1c5604:;
    BZ_F(14) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1c5618u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c5618:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c5630u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c5630:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5704; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c5704; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5704; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5704; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1c5698u)) return; // floorf
L_1c5698:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1c56b8u)) return; // floorf
L_1c56b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1c5704; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
L_1c5704:;
    BZ_F(14) = BZ_W(0);
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x1c5718u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c5718:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c5730u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c5730:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(22); if (c) { goto L_1c5810; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c5810; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5810; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c5810; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1c5798u)) return; // floorf
L_1c5798:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1c57b8u)) return; // floorf
L_1c57b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_1c580c; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1c580c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
L_1c580c:;
    BZ_F(12) = BZ_F(22);
L_1c5810:;
    BZ_F(14) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1c5820u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c5820:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c5838u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c5838:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1c59e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c59e4; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c59e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c59e4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1c58a0u)) return; // floorf
L_1c58a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1c58c0u)) return; // floorf
L_1c58c0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(6) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_1c59e0; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_1c59e0; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1c59e0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(7));
    st<uint32_t>(call, BZ_W(3), BZ_W(5)); goto L_1c59e0;
L_1c5920:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_1c60ac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1c60b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1c60b0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1c60b0; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(8));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1c5998u)) return; // floorf
L_1c5998:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x2139b8u, 0x1c59bcu)) return; // floorf
L_1c59bc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(6) + 0x4u))));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
L_1c59e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
L_1c59e4:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c60a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2); goto L_1c59fc;
L_1c59f8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
L_1c59fc:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(23) = 0x510000ull; if (c) { goto L_1c608c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x2730u);
L_1c5a28:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = BZ_D(4) << 17;
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c), BZ_W(0));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2770u); // hdMatStack_512770
    st<uint16_t>(call, (BZ_W(16) + 0x28u), static_cast<uint16_t>(BZ_W(0))); if (call.callGuest(8, 0x1db098u, 0x1c5a7cu)) return; // mathfUnitMatrix__FPA3_f
L_1c5a7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1c5a88u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c5a88:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTraceId_4fb854)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) == BZ_D(4); st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbe74), BZ_W(3)); if (c) { goto L_1c6078; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c5fd4; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) << 2);
L_1c5ac0:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x1full ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c5fb8; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x22f0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const uint32_t target = BZ_W(3);   switch (target) { case 0x1c5af8u: goto L_1c5af8; case 0x1c5fb8u: goto L_1c5fb8; case 0x1c5bf0u: goto L_1c5bf0; case 0x1c5ca8u: goto L_1c5ca8; case 0x1c5de8u: goto L_1c5de8; case 0x1c5fa4u: goto L_1c5fa4; case 0x1c5f64u: goto L_1c5f64; case 0x1c5f8cu: goto L_1c5f8c; case 0x1c5ea4u: goto L_1c5ea4; default: break; } call.jumpGuest(target); return; }
L_1c5af8:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0xau));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c5b44; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = 0x2c0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(5) = 0x510000ull; if (c) { goto L_1c5b30; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c5b44;
L_1c5b30:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2740u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1c6710u, 0x1c5b44u)) return; // hdSphereTest__FP8_fvectorffT0
L_1c5b44:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); goto L_1c5be4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5b90; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_1c5b90:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5bc8; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c5bc8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_1c5fb0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1c5fb8;
L_1c5be4:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1c5fb8;
L_1c5bf0:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5c3c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
L_1c5c3c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5c74; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c5c74:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x510000ull; if (c) { goto L_1c5c98; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2740u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c5c90u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c5c90:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1c5fb0;
L_1c5c98:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1c5fb8;
L_1c5ca8:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(20) = bozo::sx32(BZ_W(23) + 0x2730u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(20) + 0x10u));
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x40u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x14u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x18u));
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u);
    st<uint32_t>(call, (BZ_W(20) + 0x10u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x44u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x48u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(20) + 0x18u), BZ_F(2)); if (call.callGuest(8, 0x1daf88u, 0x1c5cfcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1c5cfc:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c5d0cu)) return;
L_1c5d0c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x510000ull; if (c) { goto L_1c5d40; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x2770u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffc0u);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1c5d40u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1c5d40:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(18));
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1c5d90; } }
    BZ_D(2) = BZ_D(3) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(20) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(20) + 0x28u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(18));
L_1c5d90:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u)); goto L_1c5dd0; } }
    BZ_D(2) = BZ_D(3) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(20) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = 0xfffffffff8000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(20) + 0x28u), BZ_D(4));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
L_1c5dd0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_1c5fb0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1c5fb8;
L_1c5de8:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5e34; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1c5e34:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5e6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c5e6c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1c5fc0; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c5fb8;
L_1c5ea4:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5ef0; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
L_1c5ef0:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { goto L_1c5f28; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c5f28:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1c5fc0; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c5fb8;
L_1c5f64:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5)); if (call.callGuest(8, 0x1c73a0u, 0x1c5f78u)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1c5f78:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); if (c) { goto L_1c5fb8; } }
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_1c5fb8;
L_1c5f8c:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x2730u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(3)); goto L_1c5fbc;
L_1c5fa4:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c5fb8;
L_1c5fb0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u))); goto L_1c5fbc;
L_1c5fb8:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1u);
L_1c5fbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
L_1c5fc0:;
    BZ_D(19) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(19) << 2); if (c) { if (call.checkpoint(32, 0x1c5ac0u)) return; goto L_1c5ac0; } }
L_1c5fd4:;
    { const bool c = BZ_D(30) != BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_1c607c; } }
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x2730u);
    BZ_D(5) = 0x510000ull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1b0u); // hdStack_5101b0
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(9) = 0xfffffffff8000000ull;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) & BZ_D(7);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) & 0x7ffull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(9);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(16) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1c6818u, 0x1c6064u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c6064:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    st<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbe74), BZ_W(0)); if (call.callGuest(8, 0x1c60e8u, 0x1c6078u)) return; // hdTraverse__FPP9_hierhead
L_1c6078:;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_1c607c:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(23) + 0x2730u); if (c) { if (call.checkpoint(32, 0x1c5a28u)) return; goto L_1c5a28; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); goto L_1c6098;
L_1c608c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
L_1c6098:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { if (call.checkpoint(32, 0x1c59f8u)) return; goto L_1c59f8; } }
L_1c60a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_1c60ac:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1c60b0:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x1c5470, 0x1c5518u, 0x1c5520u, 0x1c5538u, 0x1c5550u, 0x1c55c0u, 0x1c55e0u, 0x1c5604u, 0x1c5618u, 0x1c5630u, 0x1c5698u, 0x1c56b8u, 0x1c5704u, 0x1c5718u, 0x1c5730u, 0x1c5798u, 0x1c57b8u, 0x1c580cu, 0x1c5810u, 0x1c5820u, 0x1c5838u, 0x1c58a0u, 0x1c58c0u, 0x1c5920u, 0x1c5998u, 0x1c59bcu, 0x1c59e0u, 0x1c59e4u, 0x1c59f8u, 0x1c59fcu, 0x1c5a28u, 0x1c5a7cu, 0x1c5a88u, 0x1c5ac0u, 0x1c5af8u, 0x1c5b30u, 0x1c5b44u, 0x1c5b90u, 0x1c5bc8u, 0x1c5be4u, 0x1c5bf0u, 0x1c5c3cu, 0x1c5c74u, 0x1c5c90u, 0x1c5c98u, 0x1c5ca8u, 0x1c5cfcu, 0x1c5d0cu, 0x1c5d40u, 0x1c5d90u, 0x1c5dd0u, 0x1c5de8u, 0x1c5e34u, 0x1c5e6cu, 0x1c5ea4u, 0x1c5ef0u, 0x1c5f28u, 0x1c5f64u, 0x1c5f78u, 0x1c5f8cu, 0x1c5fa4u, 0x1c5fb0u, 0x1c5fb8u, 0x1c5fbcu, 0x1c5fc0u, 0x1c5fd4u, 0x1c6064u, 0x1c6078u, 0x1c607cu, 0x1c608cu, 0x1c6098u, 0x1c60a8u, 0x1c60acu, 0x1c60b0u);

TMB_WAITS(0x1c5470);
// hdTraverse__FPP9_hierhead
TMB_ROUTINE(0x1c60e8, "hdTraverse__FPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c6128u: goto L_1c6128;
    case 0x1c612cu: goto L_1c612c;
    case 0x1c615cu: goto L_1c615c;
    case 0x1c61a0u: goto L_1c61a0;
    case 0x1c61b0u: goto L_1c61b0;
    case 0x1c620cu: goto L_1c620c;
    case 0x1c6244u: goto L_1c6244;
    case 0x1c625cu: goto L_1c625c;
    case 0x1c6268u: goto L_1c6268;
    case 0x1c6278u: goto L_1c6278;
    case 0x1c6294u: goto L_1c6294;
    case 0x1c62e8u: goto L_1c62e8;
    case 0x1c6320u: goto L_1c6320;
    case 0x1c633cu: goto L_1c633c;
    case 0x1c6344u: goto L_1c6344;
    case 0x1c638cu: goto L_1c638c;
    case 0x1c639cu: goto L_1c639c;
    case 0x1c63d0u: goto L_1c63d0;
    case 0x1c6434u: goto L_1c6434;
    case 0x1c6470u: goto L_1c6470;
    case 0x1c6480u: goto L_1c6480;
    case 0x1c6490u: goto L_1c6490;
    case 0x1c6498u: goto L_1c6498;
    case 0x1c64dcu: goto L_1c64dc;
    case 0x1c6514u: goto L_1c6514;
    case 0x1c652cu: goto L_1c652c;
    case 0x1c6570u: goto L_1c6570;
    case 0x1c65a8u: goto L_1c65a8;
    case 0x1c65c4u: goto L_1c65c4;
    case 0x1c6610u: goto L_1c6610;
    case 0x1c6648u: goto L_1c6648;
    case 0x1c6664u: goto L_1c6664;
    case 0x1c666cu: goto L_1c666c;
    case 0x1c6674u: goto L_1c6674;
    case 0x1c667cu: goto L_1c667c;
    case 0x1c6688u: goto L_1c6688;
    case 0x1c6698u: goto L_1c6698;
    case 0x1c66a0u: goto L_1c66a0;
    case 0x1c66a8u: goto L_1c66a8;
    case 0x1c66c8u: goto L_1c66c8;
    case 0x1c66ccu: goto L_1c66cc;
    case 0x1c66d4u: goto L_1c66d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(30) = 0x510000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(23) = 0x510000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(21) = 0x510000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); goto L_1c66c8;
L_1c6128:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1c612c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(3) = BZ_D(2) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(17) + BZ_D(0); if (c) { goto L_1c66c8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x2370u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x1c66c8u: goto L_1c66c8; case 0x1c615cu: goto L_1c615c; case 0x1c625cu: goto L_1c625c; case 0x1c6278u: goto L_1c6278; case 0x1c6344u: goto L_1c6344; case 0x1c6498u: goto L_1c6498; case 0x1c65c4u: goto L_1c65c4; case 0x1c666cu: goto L_1c666c; case 0x1c667cu: goto L_1c667c; case 0x1c6698u: goto L_1c6698; case 0x1c66a8u: goto L_1c66a8; case 0x1c652cu: goto L_1c652c; default: break; } call.jumpGuest(target); return; }
L_1c615c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c66cc; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x4ull; if (c) { goto L_1c66cc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c61b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = 0x2c0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1cu)); goto L_1c61a0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c61b0;
L_1c61a0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x2740u); if (call.callGuest(8, 0x1c6710u, 0x1c61b0u)) return; // hdSphereTest__FP8_fvectorffT0
L_1c61b0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c66cc; } }
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = BZ_D(6) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (c) { goto L_1c620c; } }
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u);
    BZ_D(3) = bozo::sx32(BZ_W(6) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1c620c:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c6244; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c6244:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { if (call.checkpoint(32, 0x1c6128u)) return; goto L_1c6128; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x24u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(6) + 0x28u)); goto L_1c6480;
L_1c625c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1c69a0u, 0x1c6268u)) return; // hdLodNode__FP8_hierlodPP9_hierhead
L_1c6268:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1c612cu)) return; goto L_1c612c; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2730u); goto L_1c66cc;
L_1c6278:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(23) + 0x2740u); if (c) { goto L_1c66c8; } }
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c6294u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c6294:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = BZ_D(4) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { goto L_1c62e8; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1c62e8:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { goto L_1c6320; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c6320:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff0u); if (c) { if (call.checkpoint(32, 0x1c6128u)) return; goto L_1c6128; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x28u)); if (call.callGuest(8, 0x1c6818u, 0x1c633cu)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c633c:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1c612cu)) return; goto L_1c612c;
L_1c6344:;
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0x2730u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x40u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x44u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x48u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_F(3)); if (call.callGuest(8, 0x1daf88u, 0x1c638cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1c638c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c639cu)) return;
L_1c639c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1c63d0; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x2770u);
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1c63d0u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1c63d0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x50u)));
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = ld<uint16_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5));
    st<uint16_t>(call, (BZ_W(18) + 0x28u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_1c6434; } }
    BZ_D(2) = BZ_D(3) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(4));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
L_1c6434:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1c6470; } }
    BZ_D(2) = BZ_D(3) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = 0xfffffffff8000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x28u), BZ_D(4));
L_1c6470:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x54u); if (c) { if (call.checkpoint(32, 0x1c6128u)) return; goto L_1c6128; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c)));
L_1c6480:;
    BZ_D(6) = 0x510000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x2740u); // hdCurStack_512730+0x10
     if (call.callGuest(8, 0x1c6818u, 0x1c6490u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c6490:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1c612cu)) return; goto L_1c612c;
L_1c6498:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c64dc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1c64dc:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c6514; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c6514:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3)); if (call.checkpoint(32, 0x1c6128u)) return; goto L_1c6128;
L_1c652c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c6570; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1c6570:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c65a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c65a8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4)); if (call.checkpoint(32, 0x1c6128u)) return; goto L_1c6128;
L_1c65c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c6610; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1c6610:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c6648; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
L_1c6648:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x2730u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c6818u, 0x1c6664u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c6664:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.checkpoint(32, 0x1c612cu)) return; goto L_1c612c;
L_1c666c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c6ad0u, 0x1c6674u)) return; // hdColNode__FP20_hiercollisionvolume
L_1c6674:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2730u); goto L_1c66cc;
L_1c667c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1c73a0u, 0x1c6688u)) return; // hdAnimTransNode__FP14_animtransformPP9_hierhead
L_1c6688:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1c612cu)) return; goto L_1c612c; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2730u); goto L_1c66cc;
L_1c6698:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c7758u, 0x1c66a0u)) return; // hdBspNode__FP12_hierbspnode
L_1c66a0:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2730u); goto L_1c66cc;
L_1c66a8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(21) + 0x2730u); if (c) { goto L_1c66c8; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1c6818u, 0x1c66c8u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c66c8:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2730u);
L_1c66cc:;
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1c68b8u, 0x1c66d4u)) return; // hdPop__FP8_hdstackPP9_hierhead
L_1c66d4:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1c612cu)) return; goto L_1c612c; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1c60e8, 0x1c6128u, 0x1c612cu, 0x1c615cu, 0x1c61a0u, 0x1c61b0u, 0x1c620cu, 0x1c6244u, 0x1c625cu, 0x1c6268u, 0x1c6278u, 0x1c6294u, 0x1c62e8u, 0x1c6320u, 0x1c633cu, 0x1c6344u, 0x1c638cu, 0x1c639cu, 0x1c63d0u, 0x1c6434u, 0x1c6470u, 0x1c6480u, 0x1c6490u, 0x1c6498u, 0x1c64dcu, 0x1c6514u, 0x1c652cu, 0x1c6570u, 0x1c65a8u, 0x1c65c4u, 0x1c6610u, 0x1c6648u, 0x1c6664u, 0x1c666cu, 0x1c6674u, 0x1c667cu, 0x1c6688u, 0x1c6698u, 0x1c66a0u, 0x1c66a8u, 0x1c66c8u, 0x1c66ccu, 0x1c66d4u);

TMB_WAITS(0x1c60e8);
// hdSphereTest__FP8_fvectorffT0
TMB_ROUTINE(0x1c6710, "hdSphereTest__FP8_fvectorffT0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c6754u: goto L_1c6754;
    case 0x1c6770u: goto L_1c6770;
    case 0x1c6780u: goto L_1c6780;
    case 0x1c67bcu: goto L_1c67bc;
    case 0x1c67d8u: goto L_1c67d8;
    case 0x1c680cu: goto L_1c680c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c6714u)) { ld128(call, BZ_W(5), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c6718u)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c671cu)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c6720u)) { st128(call, BZ_W(29), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c67bc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(3) & 0x3full;
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c6754; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1c6770; } }
L_1c6754:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(12));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_1c6780;
L_1c6770:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
L_1c6780:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c680c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c680c;
L_1c67bc:;
    BZ_D(1) = 0x43610000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(0); goto L_1c67d8; } }
L_1c67d8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c680c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1c680c:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c6710, 0x1c6754u, 0x1c6770u, 0x1c6780u, 0x1c67bcu, 0x1c67d8u, 0x1c680cu);

// hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
TMB_ROUTINE(0x1c6818, "hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c68b0u: goto L_1c68b0;
    default: break;
    }
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68)));
    BZ_D(2) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1b0u); // hdStack_5101b0
    BZ_D(9) = bozo::sx32(BZ_W(10) << 6);
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x20u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(9) + 0x10u);
    st<uint32_t>(call, (BZ_W(9) + 0x24u), BZ_W(7));
    st<uint16_t>(call, (BZ_W(9) + 0x28u), static_cast<uint16_t>(BZ_W(5)));
    st<uint32_t>(call, (BZ_W(9) + 0x30u), BZ_W(8));
    ld128(call, BZ_W(6), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(5) = 0x510000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(9) + 0x28u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x2758u)); // hdCurStack_512730+0x28
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(6) = 0xfffffffff8000000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_SD(10) < 150ll ? 1u : 0u;
    BZ_D(4) = BZ_D(4) & 0x3fffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint64_t>(call, (BZ_W(9) + 0x28u), BZ_D(3)); if (c) { goto L_1c68b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68), BZ_W(2));
L_1c68b0:;
    { return; }
}
TMB_RESUMES(0x1c6818, 0x1c68b0u);

TMB_WAITS(0x1c6818);
// hdPop__FP8_hdstackPP9_hierhead
TMB_ROUTINE(0x1c68b8, "hdPop__FP8_hdstackPP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c6980u: goto L_1c6980;
    case 0x1c6990u: goto L_1c6990;
    case 0x1c6994u: goto L_1c6994;
    case 0x1c6998u: goto L_1c6998;
    default: break;
    }
    BZ_D(2) = 0x510000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1b0u); // hdStack_5101b0
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(7) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_SD(7) <= 0; BZ_D(9) = BZ_D(5) + BZ_D(0); if (c) { goto L_1c6990; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20u)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(9), BZ_W(3));
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(6) + 0x2cu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(8) + 0x28u));
    BZ_D(5) = 0xfffffffff8000000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(8) + 0x28u), BZ_D(4));
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(8) + 0x28u), BZ_D(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(6) + 0x28u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(8) + 0x28u), static_cast<uint16_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(8) + 0x30u), BZ_W(4));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x24u), BZ_W(2)); if (c) { goto L_1c6980; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); goto L_1c6994;
L_1c6980:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(6) + 0x20u), BZ_W(2)); goto L_1c6998;
L_1c6990:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1c6994:;
    st<uint32_t>(call, BZ_GP(sym::hdStackIdx_4fbe68), BZ_W(7));
L_1c6998:;
    { BZ_D(2) = BZ_D(7) + BZ_D(0); return; }
}
TMB_RESUMES(0x1c68b8, 0x1c6980u, 0x1c6990u, 0x1c6994u, 0x1c6998u);

TMB_WAITS(0x1c68b8);
// hdLodNode__FP8_hierlodPP9_hierhead
TMB_ROUTINE(0x1c69a0, "hdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c6a00u: goto L_1c6a00;
    case 0x1c6a64u: goto L_1c6a64;
    case 0x1c6aa4u: goto L_1c6aa4;
    case 0x1c6ab8u: goto L_1c6ab8;
    case 0x1c6ac4u: goto L_1c6ac4;
    case 0x1c6ac8u: goto L_1c6ac8;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x510000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2740u); // hdCurStack_512730+0x10
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x10u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69bcu)) { ld128(call, BZ_W(3), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69c0u)) { ld128(call, BZ_W(2), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69c4u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c69c8u)) { st128(call, BZ_W(29), &BZ_VF(13)); }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1c6ac4; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x24u);
    BZ_D(6) = bozo::sx32(BZ_W(4) << 4);
L_1c6a00:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); goto L_1c6ab8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x510000ull; if (c) { goto L_1c6a64; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2730u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x28u));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
L_1c6a64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x510000ull; if (c) { goto L_1c6aa4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2730u);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(5) + 0x28u));
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(2));
L_1c6aa4:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    st<uint32_t>(call, BZ_W(8), BZ_W(3)); goto L_1c6ac8;
L_1c6ab8:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(4) << 4); if (c) { if (call.checkpoint(32, 0x1c6a00u)) return; goto L_1c6a00; } }
L_1c6ac4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c6ac8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c69a0, 0x1c6a00u, 0x1c6a64u, 0x1c6aa4u, 0x1c6ab8u, 0x1c6ac4u, 0x1c6ac8u);

TMB_WAITS(0x1c69a0);
// hdColNode__FP20_hiercollisionvolume
TMB_ROUTINE(0x1c6ad0, "hdColNode__FP20_hiercollisionvolume", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c6b34u: goto L_1c6b34;
    case 0x1c6b70u: goto L_1c6b70;
    case 0x1c6bacu: goto L_1c6bac;
    case 0x1c6bccu: goto L_1c6bcc;
    case 0x1c6bf4u: goto L_1c6bf4;
    case 0x1c6c08u: goto L_1c6c08;
    case 0x1c6c3cu: goto L_1c6c3c;
    case 0x1c6c44u: goto L_1c6c44;
    case 0x1c6c54u: goto L_1c6c54;
    case 0x1c6c68u: goto L_1c6c68;
    case 0x1c6c7cu: goto L_1c6c7c;
    case 0x1c6c94u: goto L_1c6c94;
    case 0x1c6d20u: goto L_1c6d20;
    case 0x1c6d28u: goto L_1c6d28;
    case 0x1c6d2cu: goto L_1c6d2c;
    case 0x1c6d34u: goto L_1c6d34;
    case 0x1c6d48u: goto L_1c6d48;
    case 0x1c6d50u: goto L_1c6d50;
    case 0x1c6d54u: goto L_1c6d54;
    case 0x1c6d64u: goto L_1c6d64;
    case 0x1c6d68u: goto L_1c6d68;
    case 0x1c6d74u: goto L_1c6d74;
    case 0x1c6d78u: goto L_1c6d78;
    case 0x1c6d90u: goto L_1c6d90;
    case 0x1c6dacu: goto L_1c6dac;
    case 0x1c6ddcu: goto L_1c6ddc;
    case 0x1c6e04u: goto L_1c6e04;
    case 0x1c6e20u: goto L_1c6e20;
    case 0x1c6e28u: goto L_1c6e28;
    case 0x1c6e2cu: goto L_1c6e2c;
    case 0x1c6e68u: goto L_1c6e68;
    case 0x1c6e70u: goto L_1c6e70;
    case 0x1c6e9cu: goto L_1c6e9c;
    case 0x1c6ea4u: goto L_1c6ea4;
    case 0x1c6ea8u: goto L_1c6ea8;
    case 0x1c6ec8u: goto L_1c6ec8;
    case 0x1c6ee4u: goto L_1c6ee4;
    case 0x1c6f04u: goto L_1c6f04;
    case 0x1c6f18u: goto L_1c6f18;
    case 0x1c6f28u: goto L_1c6f28;
    case 0x1c6f44u: goto L_1c6f44;
    case 0x1c6f6cu: goto L_1c6f6c;
    case 0x1c6f7cu: goto L_1c6f7c;
    case 0x1c6fa4u: goto L_1c6fa4;
    case 0x1c6fb8u: goto L_1c6fb8;
    case 0x1c6fe8u: goto L_1c6fe8;
    case 0x1c6ff0u: goto L_1c6ff0;
    case 0x1c7010u: goto L_1c7010;
    case 0x1c7018u: goto L_1c7018;
    case 0x1c7050u: goto L_1c7050;
    case 0x1c7068u: goto L_1c7068;
    case 0x1c708cu: goto L_1c708c;
    case 0x1c7090u: goto L_1c7090;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    BZ_D(3) = 0x2c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(16) = 0xfffffffffffc0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(2) = BZ_D(2) & BZ_D(16);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(20) = 0x510000ull; if (c) { goto L_1c708c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(23) + 0x1cu));
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x2740u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(23) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c6710u, 0x1c6b34u)) return; // hdSphereTest__FP8_fvectorffT0
L_1c6b34:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::sphereOnlyTest))); if (c) { goto L_1c708c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7018; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c6ec8; } }
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c708c; } }
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(20));
L_1c6b70:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_1c6ea8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u))));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) << 4); if (c) { goto L_1c6ea8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x70u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18)); if (call.callGuest(8, 0x1da298u, 0x1c6bacu)) return;
L_1c6bac:;
    BZ_D(2) = 0x510000ull;
    BZ_D(3) = 0x510000ull;
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x110u); // hdWsTestPt
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0x2770u); // hdMatStack_512770
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c6bccu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c6bcc:;
    BZ_D(2) = 0x510000ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x2730u); // hdCurStack_512730
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1da1e8u, 0x1c6bf4u)) return;
L_1c6bf4:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c6c08u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c6c08:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(20));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x3au))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1c6c44; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1c6c3cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1c6c3c:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c6d78;
L_1c6c44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe54)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1c6c54u)) return;
L_1c6c54:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50)));
    BZ_D(4) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x120u); // hdWsPrevPt
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c6c68u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c6c68:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = 0x510000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x120u); // hdWsPrevPt
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c6c7cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c6c7c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1da1e8u, 0x1c6c94u)) return;
L_1c6c94:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(4) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1c6d50; } }
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1c6d50; } }
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); goto L_1c6d54; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1c6d2c; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1c6d2c; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_1c6d28; } }
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1c6d20u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c6d20:;
    BZ_D(6) = BZ_D(16) + BZ_D(0); goto L_1c6d68;
L_1c6d28:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1c6d2c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1c6d34u)) return; // mathfNormalize__FP8_fvectorT0
L_1c6d34:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c6d48u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c6d48:;
    BZ_D(6) = BZ_D(16) + BZ_D(0); goto L_1c6d68;
L_1c6d50:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
L_1c6d54:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c6d64u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c6d64:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
L_1c6d68:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c6d74u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c6d74:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
L_1c6d78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe64), BZ_W(30));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c6e28; } }
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) << 4);
L_1c6d90:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c6dacu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c6dac:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x130u); // hdTestPtDot
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1c6e20; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c6ddcu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c6ddc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(3) = 0x510000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x170u); // hdPrevPtDot
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(3));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1c6e04; } }
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe64), BZ_W(0));
L_1c6e04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 4); if (c) { if (call.checkpoint(32, 0x1c6d90u)) return; goto L_1c6d90; } }
     goto L_1c6e2c;
L_1c6e20:;
    BZ_D(30) = BZ_D(0) + BZ_D(0); goto L_1c6e2c;
L_1c6e28:;
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0x1u);
L_1c6e2c:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe64))); if (c) { goto L_1c6ea4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x510000ull; if (c) { goto L_1c6e70; } }
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2730u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x2770u); // hdMatStack_512770
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (call.callGuest(8, 0x1c7eb0u, 0x1c6e68u)) return; // hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei
L_1c6e68:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); goto L_1c6ea8;
L_1c6e70:;
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2730u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x2770u); // hdMatStack_512770
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (call.callGuest(8, 0x1c8280u, 0x1c6e9cu)) return; // hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei
L_1c6e9c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); goto L_1c6ea8;
L_1c6ea4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
L_1c6ea8:;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(20) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(20)); if (c) { if (call.checkpoint(32, 0x1c6b70u)) return; goto L_1c6b70; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_1c7090;
L_1c6ec8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(21) = 0x510000ull;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c6ee4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c6ee4:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x18u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x2770u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1da1e8u, 0x1c6f04u)) return;
L_1c6f04:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c6f18u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c6f18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe64), BZ_W(30)); if (c) { goto L_1c6fb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) << 4);
L_1c6f28:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x2740u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c6f44u)) return; // mathfDotProduct__FP8_fvectorT0
L_1c6f44:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x130u); // hdTestPtDot
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1c6f6c; } }
    BZ_D(30) = BZ_D(0) + BZ_D(0);
L_1c6f6c:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1c6fa4; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c6f7cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c6f7c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(2) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x170u); // hdPrevPtDot
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { goto L_1c6fa4; } }
    st<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe64), BZ_W(0));
L_1c6fa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 4); if (c) { if (call.checkpoint(32, 0x1c6f28u)) return; goto L_1c6f28; } }
L_1c6fb8:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdBothInCollision_4fbe64))); if (c) { goto L_1c708c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) + 0x2740u); if (c) { goto L_1c6ff0; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x2770u);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(4) + 0x18u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (call.callGuest(8, 0x1c7eb0u, 0x1c6fe8u)) return; // hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei
L_1c6fe8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_1c7090;
L_1c6ff0:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x2770u);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(4) + 0x18u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (call.callGuest(8, 0x1c8280u, 0x1c7010u)) return; // hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei
L_1c7010:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_1c7090;
L_1c7018:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x30u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); if (c) { goto L_1c7090; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(2) = BZ_D(3) & BZ_D(16);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7050; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7); goto L_1c7068;
L_1c7050:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x18u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
L_1c7068:;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c708c; } }
    st<uint8_t>(call, (BZ_W(4) + 0x31u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(2));
L_1c708c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
L_1c7090:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x1c6ad0, 0x1c6b34u, 0x1c6b70u, 0x1c6bacu, 0x1c6bccu, 0x1c6bf4u, 0x1c6c08u, 0x1c6c3cu, 0x1c6c44u, 0x1c6c54u, 0x1c6c68u, 0x1c6c7cu, 0x1c6c94u, 0x1c6d20u, 0x1c6d28u, 0x1c6d2cu, 0x1c6d34u, 0x1c6d48u, 0x1c6d50u, 0x1c6d54u, 0x1c6d64u, 0x1c6d68u, 0x1c6d74u, 0x1c6d78u, 0x1c6d90u, 0x1c6dacu, 0x1c6ddcu, 0x1c6e04u, 0x1c6e20u, 0x1c6e28u, 0x1c6e2cu, 0x1c6e68u, 0x1c6e70u, 0x1c6e9cu, 0x1c6ea4u, 0x1c6ea8u, 0x1c6ec8u, 0x1c6ee4u, 0x1c6f04u, 0x1c6f18u, 0x1c6f28u, 0x1c6f44u, 0x1c6f6cu, 0x1c6f7cu, 0x1c6fa4u, 0x1c6fb8u, 0x1c6fe8u, 0x1c6ff0u, 0x1c7010u, 0x1c7018u, 0x1c7050u, 0x1c7068u, 0x1c708cu, 0x1c7090u);

TMB_WAITS(0x1c6ad0);
// hdTerrain__Fv
TMB_ROUTINE(0x1c70c0, "hdTerrain__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c7110u: goto L_1c7110;
    case 0x1c7134u: goto L_1c7134;
    case 0x1c714cu: goto L_1c714c;
    case 0x1c7160u: goto L_1c7160;
    case 0x1c7178u: goto L_1c7178;
    case 0x1c718cu: goto L_1c718c;
    case 0x1c71b4u: goto L_1c71b4;
    case 0x1c71f0u: goto L_1c71f0;
    case 0x1c71f8u: goto L_1c71f8;
    case 0x1c7210u: goto L_1c7210;
    case 0x1c7234u: goto L_1c7234;
    case 0x1c723cu: goto L_1c723c;
    case 0x1c724cu: goto L_1c724c;
    case 0x1c7250u: goto L_1c7250;
    case 0x1c7280u: goto L_1c7280;
    case 0x1c72c0u: goto L_1c72c0;
    case 0x1c72c4u: goto L_1c72c4;
    case 0x1c72c8u: goto L_1c72c8;
    case 0x1c72e4u: goto L_1c72e4;
    case 0x1c72f8u: goto L_1c72f8;
    case 0x1c7308u: goto L_1c7308;
    case 0x1c7334u: goto L_1c7334;
    case 0x1c7374u: goto L_1c7374;
    case 0x1c7378u: goto L_1c7378;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20)); if (c) { goto L_1c72e4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c7374; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x70u);
L_1c7110:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = BZ_D(4) + BZ_D(0); goto L_1c72c8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(20));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1c7134u)) return;
L_1c7134:;
    BZ_D(2) = 0x510000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x110u); // hdWsTestPt
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c714cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c714c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe54)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(20)); if (call.callGuest(8, 0x1da298u, 0x1c7160u)) return;
L_1c7160:;
    BZ_D(2) = 0x510000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x120u); // hdWsPrevPt
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c7178u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c7178:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1c718cu)) return;
L_1c718c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x3au))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c71f0; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1efa38u, 0x1c71b4u)) return; // terrainGetHAT__FP8_fvectorfP9_hdResultP14ColorUnionType
L_1c71b4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(29) + 0x40u), static_cast<uint8_t>(BZ_W(0))); goto L_1c724c; } }
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1)); if (c) { goto L_1c724c; } }
    st<uint8_t>(call, (BZ_W(29) + 0x40u), static_cast<uint8_t>(BZ_W(0))); goto L_1c724c;
L_1c71f0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1f02b8u, 0x1c71f8u)) return; // terrainGetQuickHAT__FP8_fvector
L_1c71f8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50))); if (c) { goto L_1c723c; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1c7210u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c7210:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0)); if (call.callGuest(8, 0x1f2140u, 0x1c7234u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1c7234:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u)))); goto L_1c7250;
L_1c723c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1f2140u, 0x1c724cu)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1c724c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
L_1c7250:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c72c0; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1c7280; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c72c4; } }
L_1c7280:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, BZ_W(5), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(5) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(5) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint64_t>(call, (BZ_W(5) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x48u));
    st<uint64_t>(call, (BZ_W(5) + 0x38u), BZ_D(3));
L_1c72c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
L_1c72c4:;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
L_1c72c8:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x10u); if (c) { if (call.checkpoint(32, 0x1c7110u)) return; goto L_1c7110; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1c7378;
L_1c72e4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1c72f8u)) return;
L_1c72f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c))); if (call.callGuest(8, 0x1f2140u, 0x1c7308u)) return; // terrainCollision__FP8_fvectorT0P9_hdResult
L_1c7308:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7374; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_1c7334; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1c7378; } }
L_1c7334:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, BZ_W(4), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x18u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x38u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x48u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(3));
L_1c7374:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1c7378:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1c70c0, 0x1c7110u, 0x1c7134u, 0x1c714cu, 0x1c7160u, 0x1c7178u, 0x1c718cu, 0x1c71b4u, 0x1c71f0u, 0x1c71f8u, 0x1c7210u, 0x1c7234u, 0x1c723cu, 0x1c724cu, 0x1c7250u, 0x1c7280u, 0x1c72c0u, 0x1c72c4u, 0x1c72c8u, 0x1c72e4u, 0x1c72f8u, 0x1c7308u, 0x1c7334u, 0x1c7374u, 0x1c7378u);

TMB_WAITS(0x1c70c0);
// hdAnimTransNode__FP14_animtransformPP9_hierhead
TMB_ROUTINE(0x1c73a0, "hdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c73ecu: goto L_1c73ec;
    case 0x1c740cu: goto L_1c740c;
    case 0x1c7418u: goto L_1c7418;
    case 0x1c7470u: goto L_1c7470;
    case 0x1c7498u: goto L_1c7498;
    case 0x1c74c0u: goto L_1c74c0;
    case 0x1c74e8u: goto L_1c74e8;
    case 0x1c7504u: goto L_1c7504;
    case 0x1c7520u: goto L_1c7520;
    case 0x1c752cu: goto L_1c752c;
    case 0x1c755cu: goto L_1c755c;
    case 0x1c756cu: goto L_1c756c;
    case 0x1c7574u: goto L_1c7574;
    case 0x1c7584u: goto L_1c7584;
    case 0x1c7590u: goto L_1c7590;
    case 0x1c7598u: goto L_1c7598;
    case 0x1c75b0u: goto L_1c75b0;
    case 0x1c75c0u: goto L_1c75c0;
    case 0x1c75c4u: goto L_1c75c4;
    case 0x1c75d4u: goto L_1c75d4;
    case 0x1c75dcu: goto L_1c75dc;
    case 0x1c75e4u: goto L_1c75e4;
    case 0x1c75f4u: goto L_1c75f4;
    case 0x1c7604u: goto L_1c7604;
    case 0x1c7610u: goto L_1c7610;
    case 0x1c7620u: goto L_1c7620;
    case 0x1c7658u: goto L_1c7658;
    case 0x1c766cu: goto L_1c766c;
    case 0x1c76d4u: goto L_1c76d4;
    case 0x1c7710u: goto L_1c7710;
    case 0x1c7728u: goto L_1c7728;
    case 0x1c7730u: goto L_1c7730;
    case 0x1c7734u: goto L_1c7734;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(19) = 0x510000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x2730u); // hdCurStack_512730
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3); if (call.callGuest(8, 0x1be768u, 0x1c73ecu)) return; // animationCheckDirty__FP17_animCharInstanceP14_animtransform
L_1c73ec:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x10u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1c740c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
     goto L_1c7418;
L_1c740c:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
L_1c7418:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c7734; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + 0x2730u); if (c) { goto L_1c7730; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x30u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1c75dc; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c7470; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
L_1c7470:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_1c7498; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
L_1c7498:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (c) { goto L_1c74c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
L_1c74c0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_1c74e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(0));
L_1c74e8:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c7504; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
L_1c7504:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c7520; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_1c7520:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1db370u, 0x1c752cu)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_1c752c:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_1c7598; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1c7574; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1c755cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c755c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1c756cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c756c:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1c75c4;
L_1c7574:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1c7584u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c7584:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1c7590u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c7590:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1c75c4;
L_1c7598:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1c75c0; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1c75b0u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c75b0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1c75c0u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c75c0:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u);
L_1c75c4:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c75d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c75d4:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2730u); goto L_1c75e4;
L_1c75dc:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2730u);
L_1c75e4:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x10u); if (call.callGuest(8, 0x1be8c0u, 0x1c75f4u)) return; // animationClearDirty__FP17_animCharInstanceP14_animtransform
L_1c75f4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c7604u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c7604:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1c7610u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c7610:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c7620u)) return;
L_1c7620:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c)));
    BZ_D(2) = BZ_SD(3) < 1200ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1c7658; } }
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(2) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2770u); // hdMatStack_512770
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c), BZ_W(3)); if (call.callGuest(8, 0x1da428u, 0x1c7658u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1c7658:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::tracingGrid_4fbe74)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c)); if (c) { goto L_1c766c; } }
    st<uint16_t>(call, (BZ_W(19) + 0x28u), static_cast<uint16_t>(BZ_W(2))); goto L_1c7728;
L_1c766c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    BZ_D(3) = BZ_D(0) | 0xfffcull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = ld<uint16_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c));
    st<uint16_t>(call, (BZ_W(19) + 0x28u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(3) = BZ_D(4) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1c76d4; } }
    BZ_D(2) = BZ_D(4) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(3));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
L_1c76d4:;
    BZ_D(2) = 0x30000ull;
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1c7710; } }
    BZ_D(2) = BZ_D(4) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(19) + 0x28u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(4) = 0xfffffffff8000000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(19) + 0x28u), BZ_D(3));
L_1c7710:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (c) { goto L_1c7728; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdMatIdx_4fbe6c)));
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c6818u, 0x1c7728u)) return; // hdPush__FPP9_hierheadiP8_fvectorUiP17_animCharInstance
L_1c7728:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c7734;
L_1c7730:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c7734:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1c73a0, 0x1c73ecu, 0x1c740cu, 0x1c7418u, 0x1c7470u, 0x1c7498u, 0x1c74c0u, 0x1c74e8u, 0x1c7504u, 0x1c7520u, 0x1c752cu, 0x1c755cu, 0x1c756cu, 0x1c7574u, 0x1c7584u, 0x1c7590u, 0x1c7598u, 0x1c75b0u, 0x1c75c0u, 0x1c75c4u, 0x1c75d4u, 0x1c75dcu, 0x1c75e4u, 0x1c75f4u, 0x1c7604u, 0x1c7610u, 0x1c7620u, 0x1c7658u, 0x1c766cu, 0x1c76d4u, 0x1c7710u, 0x1c7728u, 0x1c7730u, 0x1c7734u);

TMB_WAITS(0x1c73a0);
// hdBspNode__FP12_hierbspnode
TMB_ROUTINE(0x1c7758, "hdBspNode__FP12_hierbspnode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c77d8u: goto L_1c77d8;
    case 0x1c7818u: goto L_1c7818;
    case 0x1c783cu: goto L_1c783c;
    case 0x1c7860u: goto L_1c7860;
    case 0x1c7874u: goto L_1c7874;
    case 0x1c78a8u: goto L_1c78a8;
    case 0x1c78b0u: goto L_1c78b0;
    case 0x1c78c4u: goto L_1c78c4;
    case 0x1c78d8u: goto L_1c78d8;
    case 0x1c78ecu: goto L_1c78ec;
    case 0x1c7904u: goto L_1c7904;
    case 0x1c7990u: goto L_1c7990;
    case 0x1c7998u: goto L_1c7998;
    case 0x1c799cu: goto L_1c799c;
    case 0x1c79a4u: goto L_1c79a4;
    case 0x1c79b8u: goto L_1c79b8;
    case 0x1c79c0u: goto L_1c79c0;
    case 0x1c79c4u: goto L_1c79c4;
    case 0x1c79d4u: goto L_1c79d4;
    case 0x1c79d8u: goto L_1c79d8;
    case 0x1c79e4u: goto L_1c79e4;
    case 0x1c79e8u: goto L_1c79e8;
    case 0x1c7a28u: goto L_1c7a28;
    case 0x1c7a3cu: goto L_1c7a3c;
    case 0x1c7a90u: goto L_1c7a90;
    case 0x1c7aa4u: goto L_1c7aa4;
    case 0x1c7abcu: goto L_1c7abc;
    case 0x1c7ae4u: goto L_1c7ae4;
    case 0x1c7af4u: goto L_1c7af4;
    case 0x1c7b1cu: goto L_1c7b1c;
    case 0x1c7b30u: goto L_1c7b30;
    case 0x1c7b58u: goto L_1c7b58;
    case 0x1c7b60u: goto L_1c7b60;
    case 0x1c7b90u: goto L_1c7b90;
    case 0x1c7bc8u: goto L_1c7bc8;
    case 0x1c7bd8u: goto L_1c7bd8;
    case 0x1c7bf8u: goto L_1c7bf8;
    case 0x1c7c10u: goto L_1c7c10;
    case 0x1c7c44u: goto L_1c7c44;
    case 0x1c7c70u: goto L_1c7c70;
    case 0x1c7c84u: goto L_1c7c84;
    case 0x1c7c88u: goto L_1c7c88;
    case 0x1c7c8cu: goto L_1c7c8c;
    case 0x1c7cc0u: goto L_1c7cc0;
    case 0x1c7d00u: goto L_1c7d00;
    case 0x1c7d50u: goto L_1c7d50;
    case 0x1c7d64u: goto L_1c7d64;
    case 0x1c7dacu: goto L_1c7dac;
    case 0x1c7dbcu: goto L_1c7dbc;
    case 0x1c7de8u: goto L_1c7de8;
    case 0x1c7dfcu: goto L_1c7dfc;
    case 0x1c7e14u: goto L_1c7e14;
    case 0x1c7e24u: goto L_1c7e24;
    case 0x1c7e50u: goto L_1c7e50;
    case 0x1c7e70u: goto L_1c7e70;
    case 0x1c7e80u: goto L_1c7e80;
    case 0x1c7e84u: goto L_1c7e84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffeb0u);
    BZ_D(3) = 0x2c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(31));
    BZ_D(21) = 0xfffffffffffc0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & BZ_D(21);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest))); if (c) { goto L_1c7e80; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c7cc0; } }
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(23) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c7e80; } }
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_W(2));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x70u);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_W(0));
L_1c77d8:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(23));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x8u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_1c7c8c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    st<uint32_t>(call, (BZ_W(29) + 0x9cu), BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x30u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u))); if (c) { goto L_1c7c8c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (call.callGuest(8, 0x1da298u, 0x1c7818u)) return;
L_1c7818:;
    BZ_D(6) = 0x510000ull;
    BZ_D(2) = 0x510000ull;
    BZ_D(21) = bozo::sx32(BZ_W(6) + 0x110u); // hdWsTestPt
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x2730u); // hdCurStack_512730
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1c783cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c783c:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = 0x510000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x2770u); // hdMatStack_512770
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20)); if (call.callGuest(8, 0x1da1e8u, 0x1c7860u)) return;
L_1c7860:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c7874u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c7874:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(23));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x3au))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x78u)); if (c) { goto L_1c78b0; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u)));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1c78a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c78a8:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x80u)); goto L_1c79e8;
L_1c78b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe54)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (call.callGuest(8, 0x1da298u, 0x1c78c4u)) return;
L_1c78c4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50)));
    BZ_D(4) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x120u); // hdWsPrevPt
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c78d8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c78d8:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = 0x510000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x120u); // hdWsPrevPt
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c78ecu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c78ec:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20)); if (call.callGuest(8, 0x1da1e8u, 0x1c7904u)) return;
L_1c7904:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(4) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x34u)); if (c) { goto L_1c79c0; } }
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u)); if (c) { goto L_1c79c0; } }
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u))); goto L_1c79c4; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1c799c; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1c799c; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u))); if (c) { goto L_1c7998; } }
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1c7990u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c7990:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1c79d8;
L_1c7998:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1c799c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1c79a4u)) return; // mathfNormalize__FP8_fvectorT0
L_1c79a4:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c79b8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c79b8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1c79d8;
L_1c79c0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u)));
L_1c79c4:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c79d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c79d4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1c79d8:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c79e4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c79e4:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
L_1c79e8:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    st<uint32_t>(call, BZ_W(29), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x21d0b8u, 0x1c7a28u)) return;
L_1c7a28:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x201650u, 0x1c7a3cu)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1c7a3c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x68u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x68u)); if (c) { goto L_1c7b60; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x6eu));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) == BZ_D(21); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c7b58; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa4u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevMat_4fbe54)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x70u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x74u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x78u));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1c7a90u)) return;
L_1c7a90:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdPrevPt_4fbe50)));
    BZ_D(4) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x120u); // hdWsPrevPt
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c7aa4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c7aa4:;
    BZ_D(2) = 0x510000ull;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = 0x510000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x120u); // hdWsPrevPt
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x110u); if (call.callGuest(8, 0x1daf28u, 0x1c7abcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c7abc:;
    BZ_D(3) = 0x510000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x2730u); // hdCurStack_512730
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(2) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2770u); // hdMatStack_512770
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1da1e8u, 0x1c7ae4u)) return;
L_1c7ae4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c7af4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c7af4:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x21d0b8u, 0x1c7b1cu)) return;
L_1c7b1c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu))); if (call.callGuest(8, 0x201650u, 0x1c7b30u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1c7b30:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x68u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x68u)); if (c) { goto L_1c7b60; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x6eu));
    { const bool c = BZ_D(2) == BZ_D(21); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7b58; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x34u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x68u));
L_1c7b58:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48))); if (c) { goto L_1c7c88; } }
L_1c7b60:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x6eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7c84; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(6) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(6) + 0x2730u); // hdCurStack_512730
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(3))); if (call.callGuest(8, 0x1da710u, 0x1c7b90u)) return; // mathfDotProduct__FP8_fvectorT0
L_1c7b90:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2770u); // hdMatStack_512770
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1c7bc8u)) return;
L_1c7bc8:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c7bd8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c7bd8:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2770u); // hdMatStack_512770
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1da298u, 0x1c7bf8u)) return;
L_1c7bf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = 0x510000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x110u); // hdWsTestPt
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x1daef0u, 0x1c7c10u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c7c10:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) >> 18); if (c) { goto L_1c7c44; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7); goto L_1c7c70;
L_1c7c44:;
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(5));
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
L_1c7c70:;
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x6eu));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(5));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3)));
L_1c7c84:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsTestPts_4fbe48)));
L_1c7c88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u)));
L_1c7c8c:;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_W(3));
    BZ_D(2) = BZ_SD(23) < BZ_SD(2) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1c77d8u)) return; goto L_1c77d8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); goto L_1c7e84;
L_1c7cc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x30u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_1c7e84; } }
    BZ_D(2) = 0x510000ull;
    BZ_D(3) = 0x510000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x2730u); // hdCurStack_512730
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0x2770u); // hdMatStack_512770
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = 0x510000ull;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x100u); // hdRayDir_510100
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20)); if (call.callGuest(8, 0x1da1e8u, 0x1c7d00u)) return;
L_1c7d00:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(5), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(5)); if (call.callGuest(8, 0x21d0b8u, 0x1c7d50u)) return;
L_1c7d50:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201650u, 0x1c7d64u)) return; // bspVecTest__FP8_hierbspP12_linesegmentP10_bspresult
L_1c7d64:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x68u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x6eu)); if (c) { goto L_1c7e80; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7e80; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(29) + 0x6eu));
    st<uint8_t>(call, (BZ_W(4) + 0x33u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7dac; } }
    st<uint8_t>(call, (BZ_W(2) + 0x31u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(2));
L_1c7dac:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c7dbcu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c7dbc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1c7de8u)) return;
L_1c7de8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1c7dfcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c7dfc:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20)); if (call.callGuest(8, 0x1da298u, 0x1c7e14u)) return;
L_1c7e14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c))); if (call.callGuest(8, 0x1daef0u, 0x1c7e24u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c7e24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = BZ_D(3) & BZ_D(21);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c7e50; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    st<uint16_t>(call, (BZ_W(5) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7); goto L_1c7e70;
L_1c7e50:;
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
L_1c7e70:;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(29) + 0x6eu));
    st<uint8_t>(call, (BZ_W(5) + 0x33u), static_cast<uint8_t>(BZ_W(2)));
L_1c7e80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
L_1c7e84:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x150u); return; }
}
TMB_RESUMES(0x1c7758, 0x1c77d8u, 0x1c7818u, 0x1c783cu, 0x1c7860u, 0x1c7874u, 0x1c78a8u, 0x1c78b0u, 0x1c78c4u, 0x1c78d8u, 0x1c78ecu, 0x1c7904u, 0x1c7990u, 0x1c7998u, 0x1c799cu, 0x1c79a4u, 0x1c79b8u, 0x1c79c0u, 0x1c79c4u, 0x1c79d4u, 0x1c79d8u, 0x1c79e4u, 0x1c79e8u, 0x1c7a28u, 0x1c7a3cu, 0x1c7a90u, 0x1c7aa4u, 0x1c7abcu, 0x1c7ae4u, 0x1c7af4u, 0x1c7b1cu, 0x1c7b30u, 0x1c7b58u, 0x1c7b60u, 0x1c7b90u, 0x1c7bc8u, 0x1c7bd8u, 0x1c7bf8u, 0x1c7c10u, 0x1c7c44u, 0x1c7c70u, 0x1c7c84u, 0x1c7c88u, 0x1c7c8cu, 0x1c7cc0u, 0x1c7d00u, 0x1c7d50u, 0x1c7d64u, 0x1c7dacu, 0x1c7dbcu, 0x1c7de8u, 0x1c7dfcu, 0x1c7e14u, 0x1c7e24u, 0x1c7e50u, 0x1c7e70u, 0x1c7e80u, 0x1c7e84u);

// hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei
TMB_ROUTINE(0x1c7eb0, "hdPunt__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c7f0cu: goto L_1c7f0c;
    case 0x1c7f18u: goto L_1c7f18;
    case 0x1c7f58u: goto L_1c7f58;
    case 0x1c7f9cu: goto L_1c7f9c;
    case 0x1c7fb0u: goto L_1c7fb0;
    case 0x1c7fb8u: goto L_1c7fb8;
    case 0x1c7fbcu: goto L_1c7fbc;
    case 0x1c7fccu: goto L_1c7fcc;
    case 0x1c8008u: goto L_1c8008;
    case 0x1c8030u: goto L_1c8030;
    case 0x1c8034u: goto L_1c8034;
    case 0x1c805cu: goto L_1c805c;
    case 0x1c806cu: goto L_1c806c;
    case 0x1c8094u: goto L_1c8094;
    case 0x1c809cu: goto L_1c809c;
    case 0x1c80acu: goto L_1c80ac;
    case 0x1c80b0u: goto L_1c80b0;
    case 0x1c8108u: goto L_1c8108;
    case 0x1c8120u: goto L_1c8120;
    case 0x1c813cu: goto L_1c813c;
    case 0x1c8144u: goto L_1c8144;
    case 0x1c8150u: goto L_1c8150;
    case 0x1c8160u: goto L_1c8160;
    case 0x1c8164u: goto L_1c8164;
    case 0x1c81a0u: goto L_1c81a0;
    case 0x1c81d8u: goto L_1c81d8;
    case 0x1c81e8u: goto L_1c81e8;
    case 0x1c8214u: goto L_1c8214;
    case 0x1c8244u: goto L_1c8244;
    case 0x1c824cu: goto L_1c824c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(23) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(20) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16)); if (c) { goto L_1c7f0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(3) + 0x34u), static_cast<uint8_t>(BZ_W(4))); goto L_1c7f18;
L_1c7f0c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x34u), static_cast<uint8_t>(BZ_W(2)));
L_1c7f18:;
    BZ_D(10) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x7u))));
    { const bool c = BZ_SD(10) >= 0; BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest))); if (c) { goto L_1c7fb0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(10) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c7fb8; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(30) = 0x510000ull;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> (BZ_W(5) & 31u)));
L_1c7f58:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_1c7f9c; } }
    BZ_D(2) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x170u); // hdPrevPtDot
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_1c7f9c; } }
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_1c7f9c:;
    BZ_D(2) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> (BZ_W(5) & 31u))); if (c) { if (call.checkpoint(32, 0x1c7f58u)) return; goto L_1c7f58; } }
     goto L_1c7fcc;
L_1c7fb0:;
    BZ_D(18) = bozo::sx32(BZ_W(10) << 2); goto L_1c7fbc;
L_1c7fb8:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1c7fbc:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(30) = 0x510000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
L_1c7fcc:;
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) << 6); if (c) { goto L_1c8008; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(8));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c8030; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x31u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(3)); goto L_1c8034;
L_1c8008:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(8) + 0x30u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c8030; } }
    st<uint8_t>(call, (BZ_W(2) + 0x31u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(2)); goto L_1c8034;
L_1c8030:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
L_1c8034:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(30) + 0x130u); if (c) { goto L_1c805c; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_F(0)); goto L_1c806c;
L_1c805c:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(8) + 0x24u), BZ_F(0));
L_1c806c:;
    BZ_D(2) = bozo::sx32(BZ_W(10) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(2)); if (c) { goto L_1c809c; } }
    BZ_D(6) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1c8094u)) return;
L_1c8094:;
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x130u); goto L_1c80b0;
L_1c809c:;
    BZ_D(6) = bozo::sx32(BZ_W(8) + 0x10u);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1c80acu)) return;
L_1c80ac:;
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x130u);
L_1c80b0:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(22));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(6));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(5));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3)); if (call.callGuest(8, 0x1daf28u, 0x1c8108u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c8108:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_1c8144; } }
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1c8120u)) return;
L_1c8120:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(5) = 0x510000ull;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x110u); if (call.callGuest(8, 0x1daef0u, 0x1c813cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c813c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest))); goto L_1c8164;
L_1c8144:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1c8150u)) return;
L_1c8150:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c))); if (call.callGuest(8, 0x1daef0u, 0x1c8160u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c8160:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
L_1c8164:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); if (c) { goto L_1c81e8; } }
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c81a0; } }
    BZ_D(6) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(8));
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3))); goto L_1c81d8;
L_1c81a0:;
    BZ_D(4) = 0x510000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2730u); // hdCurStack_512730
    BZ_D(6) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(4) + 0x2cu));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x28u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
L_1c81d8:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(19) + 0x6u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(8));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3))); goto L_1c824c;
L_1c81e8:;
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c8214; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    st<uint16_t>(call, (BZ_W(8) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(8) + 0x2cu), static_cast<uint16_t>(BZ_W(2))); goto L_1c8244;
L_1c8214:;
    BZ_D(2) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2730u); // hdCurStack_512730
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(2) + 0x2cu));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(8) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(4) = BZ_D(4) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(8) + 0x2cu), static_cast<uint16_t>(BZ_W(4)));
L_1c8244:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0x6u));
    st<uint8_t>(call, (BZ_W(8) + 0x33u), static_cast<uint8_t>(BZ_W(2)));
L_1c824c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1c7eb0, 0x1c7f0cu, 0x1c7f18u, 0x1c7f58u, 0x1c7f9cu, 0x1c7fb0u, 0x1c7fb8u, 0x1c7fbcu, 0x1c7fccu, 0x1c8008u, 0x1c8030u, 0x1c8034u, 0x1c805cu, 0x1c806cu, 0x1c8094u, 0x1c809cu, 0x1c80acu, 0x1c80b0u, 0x1c8108u, 0x1c8120u, 0x1c813cu, 0x1c8144u, 0x1c8150u, 0x1c8160u, 0x1c8164u, 0x1c81a0u, 0x1c81d8u, 0x1c81e8u, 0x1c8214u, 0x1c8244u, 0x1c824cu);

// hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei
TMB_ROUTINE(0x1c8280, "hdRayTest__FP8_fvectorT0PA3_A3_fP20_hiercollisionvolumei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c82dcu: goto L_1c82dc;
    case 0x1c82e8u: goto L_1c82e8;
    case 0x1c836cu: goto L_1c836c;
    case 0x1c8398u: goto L_1c8398;
    case 0x1c83bcu: goto L_1c83bc;
    case 0x1c8440u: goto L_1c8440;
    case 0x1c8450u: goto L_1c8450;
    case 0x1c845cu: goto L_1c845c;
    case 0x1c846cu: goto L_1c846c;
    case 0x1c8480u: goto L_1c8480;
    case 0x1c848cu: goto L_1c848c;
    case 0x1c84b4u: goto L_1c84b4;
    case 0x1c84b8u: goto L_1c84b8;
    case 0x1c84d0u: goto L_1c84d0;
    case 0x1c84e8u: goto L_1c84e8;
    case 0x1c8530u: goto L_1c8530;
    case 0x1c855cu: goto L_1c855c;
    case 0x1c8560u: goto L_1c8560;
    case 0x1c8590u: goto L_1c8590;
    case 0x1c85a8u: goto L_1c85a8;
    case 0x1c85ccu: goto L_1c85cc;
    case 0x1c85d4u: goto L_1c85d4;
    case 0x1c85e0u: goto L_1c85e0;
    case 0x1c85e4u: goto L_1c85e4;
    case 0x1c85f0u: goto L_1c85f0;
    case 0x1c8608u: goto L_1c8608;
    case 0x1c8628u: goto L_1c8628;
    case 0x1c8630u: goto L_1c8630;
    case 0x1c863cu: goto L_1c863c;
    case 0x1c864cu: goto L_1c864c;
    case 0x1c8650u: goto L_1c8650;
    case 0x1c8690u: goto L_1c8690;
    case 0x1c86d0u: goto L_1c86d0;
    case 0x1c86e0u: goto L_1c86e0;
    case 0x1c870cu: goto L_1c870c;
    case 0x1c873cu: goto L_1c873c;
    case 0x1c8744u: goto L_1c8744;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdf0u);
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(19));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(20));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_W(6));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(30));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(22));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x200u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x1f8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x1f0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(8)); if (call.callGuest(8, 0x1daf28u, 0x1c82dcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c82dc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1c82e8u)) return; // mathfNormalize__FP8_fvectorT0
L_1c82e8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x7u))));
    { const bool c = BZ_SD(2) < 0; BZ_D(21) = BZ_D(2) + BZ_D(0); if (c) { goto L_1c836c; } }
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x130u); // hdTestPtDot
    BZ_D(6) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(21) << 4);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(23));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(16));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x130u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(23) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(1)); goto L_1c84e8;
L_1c836c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x4d800000ull;
    BZ_F(22) = BZ_W(1);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c84d0; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(5));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x130u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x4u));
L_1c8398:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(22) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1c84b8; } }
    BZ_D(16) = bozo::sx32(BZ_W(22) << 4);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (call.callGuest(8, 0x1da710u, 0x1c83bcu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c83bc:;
    BZ_D(2) = 0x510000ull;
    BZ_D(3) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x170u); // hdPrevPtDot
    BZ_F(2) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = BZ_F(1) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u))); goto L_1c84b4; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(16) = bozo::sx32(BZ_W(30) + BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1daf28u, 0x1c8440u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c8440:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c8450u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c8450:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c845cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c845c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(21) = BZ_F(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c846cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c846c:;
    BZ_F(20) = BZ_F(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c8480u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c8480:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1c848cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1c848c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u))); if (c) { goto L_1c84b4; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c84b4; } }
    BZ_F(22) = BZ_F(0);
    BZ_D(21) = BZ_D(22) + BZ_D(0);
L_1c84b4:;
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
L_1c84b8:;
    BZ_D(2) = BZ_D(22) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x4u)); if (call.checkpoint(32, 0x1c8398u)) return; goto L_1c8398; } }
    BZ_D(6) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(21) << 4); goto L_1c84e8;
L_1c84d0:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x130u);
L_1c84e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u))); if (c) { goto L_1c8530; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x30u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c855c; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x31u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(3)); goto L_1c8560;
L_1c8530:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x30u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTraverse_4fb860)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c855c; } }
    st<uint8_t>(call, (BZ_W(2) + 0x31u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdCsBeingTested_4fbe5c)));
    st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(2)); goto L_1c8560;
L_1c855c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
L_1c8560:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = 0x510000ull; if (c) { goto L_1c8590; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x130u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 6);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_F(0)); goto L_1c85a8;
L_1c8590:;
    BZ_D(3) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x130u); // hdTestPtDot
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(8) + 0x24u), BZ_F(0));
L_1c85a8:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x30u);
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(2)); if (c) { goto L_1c85d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_D(6) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1c85ccu)) return;
L_1c85cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x148u))); goto L_1c85e4;
L_1c85d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_D(6) = bozo::sx32(BZ_W(8) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1c85e0u)) return;
L_1c85e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x148u)));
L_1c85e4:;
    BZ_D(5) = bozo::sx32(BZ_W(30) + BZ_W(16));
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1c85f0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1c85f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u))); if (c) { goto L_1c8630; } }
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x148u))); if (call.callGuest(8, 0x1da298u, 0x1c8608u)) return;
L_1c8608:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_D(5) = 0x510000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x110u); // hdWsTestPt
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1daef0u, 0x1c8628u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c8628:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest))); goto L_1c8650;
L_1c8630:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x148u))); if (call.callGuest(8, 0x1da298u, 0x1c863cu)) return;
L_1c863c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdTestPt_4fbe4c))); if (call.callGuest(8, 0x1daef0u, 0x1c864cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c864c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::csTest)));
L_1c8650:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); if (c) { goto L_1c86e0; } }
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u))); if (c) { goto L_1c8690; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(6) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(8));
    st<uint16_t>(call, (BZ_W(4) + 0x2eu), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(4) + 0x2cu), static_cast<uint16_t>(BZ_W(3))); goto L_1c86d0;
L_1c8690:;
    BZ_D(4) = 0x510000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2730u); // hdCurStack_512730
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58)));
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(4) + 0x2cu));
    BZ_D(6) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x28u));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(5) + 0x2cu), static_cast<uint16_t>(BZ_W(2)));
L_1c86d0:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x6u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(8));
    st<uint8_t>(call, (BZ_W(2) + 0x33u), static_cast<uint8_t>(BZ_W(3))); goto L_1c8744;
L_1c86e0:;
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hdResult_4fbe58))); if (c) { goto L_1c870c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    st<uint16_t>(call, (BZ_W(8) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(8) + 0x2cu), static_cast<uint16_t>(BZ_W(2))); goto L_1c873c;
L_1c870c:;
    BZ_D(2) = 0x510000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2730u); // hdCurStack_512730
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(2) + 0x2cu));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(8) + 0x2eu), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(4) = BZ_D(4) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(8) + 0x2cu), static_cast<uint16_t>(BZ_W(4)));
L_1c873c:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(20) + 0x6u));
    st<uint8_t>(call, (BZ_W(8) + 0x33u), static_cast<uint8_t>(BZ_W(2)));
L_1c8744:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x200u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x1f8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1f0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x210u); return; }
}
TMB_RESUMES(0x1c8280, 0x1c82dcu, 0x1c82e8u, 0x1c836cu, 0x1c8398u, 0x1c83bcu, 0x1c8440u, 0x1c8450u, 0x1c845cu, 0x1c846cu, 0x1c8480u, 0x1c848cu, 0x1c84b4u, 0x1c84b8u, 0x1c84d0u, 0x1c84e8u, 0x1c8530u, 0x1c855cu, 0x1c8560u, 0x1c8590u, 0x1c85a8u, 0x1c85ccu, 0x1c85d4u, 0x1c85e0u, 0x1c85e4u, 0x1c85f0u, 0x1c8608u, 0x1c8628u, 0x1c8630u, 0x1c863cu, 0x1c864cu, 0x1c8650u, 0x1c8690u, 0x1c86d0u, 0x1c86e0u, 0x1c870cu, 0x1c873cu, 0x1c8744u);

TMB_WAITS(0x1c8280);
// hdSaveColGrid__FP18_HierCollisionGrid
TMB_ROUTINE(0x1c8780, "hdSaveColGrid__FP18_HierCollisionGrid", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c8790u: goto L_1c8790;
    case 0x1c8798u: goto L_1c8798;
    default: break;
    }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_1c8790; } }
    { st<uint32_t>(call, BZ_GP(sym::colGrid), BZ_W(0)); return; }
L_1c8790:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::colGrid), BZ_W(4)); goto L_1c8798; } }
L_1c8798:;
    { return; }
}
TMB_RESUMES(0x1c8780, 0x1c8790u, 0x1c8798u);

TMB_WAITS(0x1c8780);
// hdGetSphereGridCells__FR8_fvectorfPiRi
TMB_ROUTINE(0x1c87a0, "hdGetSphereGridCells__FR8_fvectorfPiRi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c87f0u: goto L_1c87f0;
    case 0x1c8810u: goto L_1c8810;
    case 0x1c8828u: goto L_1c8828;
    case 0x1c883cu: goto L_1c883c;
    case 0x1c8850u: goto L_1c8850;
    case 0x1c8860u: goto L_1c8860;
    case 0x1c8868u: goto L_1c8868;
    case 0x1c8878u: goto L_1c8878;
    case 0x1c8880u: goto L_1c8880;
    case 0x1c8894u: goto L_1c8894;
    case 0x1c88a4u: goto L_1c88a4;
    case 0x1c88a8u: goto L_1c88a8;
    case 0x1c88acu: goto L_1c88ac;
    case 0x1c890cu: goto L_1c890c;
    case 0x1c892cu: goto L_1c892c;
    case 0x1c8968u: goto L_1c8968;
    case 0x1c8984u: goto L_1c8984;
    case 0x1c89a0u: goto L_1c89a0;
    case 0x1c89c4u: goto L_1c89c4;
    case 0x1c89c8u: goto L_1c89c8;
    case 0x1c89ccu: goto L_1c89cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_F(21) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint32_t>(call, BZ_W(19), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1c87f0:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_1c883c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1c8810; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_1c8828; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); goto L_1c88ac;
L_1c8810:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1c8850; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_1c8880; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); goto L_1c88ac;
L_1c8828:;
    BZ_F(12) = BZ_F(21) ^ 0x80000000u;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(14) = BZ_W(0);
    BZ_F(13) = BZ_F(21); goto L_1c8860;
L_1c883c:;
    BZ_F(14) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21); goto L_1c8860;
L_1c8850:;
    BZ_F(13) = BZ_F(21) ^ 0x80000000u;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(14) = BZ_W(0);
    BZ_F(12) = BZ_F(21);
L_1c8860:;
     if (call.callGuest(8, 0x1dc008u, 0x1c8868u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c8868:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c8878u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c8878:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); goto L_1c88a8;
L_1c8880:;
    BZ_F(12) = BZ_F(21) ^ 0x80000000u;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(14) = BZ_W(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1c8894u)) return; // mathfSetFVector__FP8_fvectorfff
L_1c8894:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c88a4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c88a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
L_1c88a8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
L_1c88ac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1c89c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_1c89c8; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1c89cc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1c89cc; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x1c890cu)) return; // floorf
L_1c890c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x2139b8u, 0x1c892cu)) return; // floorf
L_1c892c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x4u))));
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    { const bool c = BZ_SD(5) < 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c8984; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x1u);
L_1c8968:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = BZ_D(6) ^ BZ_D(2);
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(8);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c8968u)) return; goto L_1c8968; } }
L_1c8984:;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 2); if (c) { goto L_1c89a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, BZ_W(19), BZ_W(3));
L_1c89a0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { goto L_1c89c4; } }
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x1c87f0u)) return; goto L_1c87f0; } }
L_1c89c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1c89c8:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1c89cc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1c87a0, 0x1c87f0u, 0x1c8810u, 0x1c8828u, 0x1c883cu, 0x1c8850u, 0x1c8860u, 0x1c8868u, 0x1c8878u, 0x1c8880u, 0x1c8894u, 0x1c88a4u, 0x1c88a8u, 0x1c88acu, 0x1c890cu, 0x1c892cu, 0x1c8968u, 0x1c8984u, 0x1c89a0u, 0x1c89c4u, 0x1c89c8u, 0x1c89ccu);

TMB_WAITS(0x1c87a0);
// hdReparentCsGrid__FP3_cs
TMB_ROUTINE(0x1c89e8, "hdReparentCsGrid__FP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c8a70u: goto L_1c8a70;
    case 0x1c8a78u: goto L_1c8a78;
    case 0x1c8a98u: goto L_1c8a98;
    case 0x1c8ab8u: goto L_1c8ab8;
    case 0x1c8abcu: goto L_1c8abc;
    case 0x1c8ae4u: goto L_1c8ae4;
    case 0x1c8aecu: goto L_1c8aec;
    case 0x1c8b00u: goto L_1c8b00;
    case 0x1c8b20u: goto L_1c8b20;
    case 0x1c8b48u: goto L_1c8b48;
    case 0x1c8b78u: goto L_1c8b78;
    case 0x1c8b8cu: goto L_1c8b8c;
    case 0x1c8b90u: goto L_1c8b90;
    case 0x1c8bb4u: goto L_1c8bb4;
    case 0x1c8bbcu: goto L_1c8bbc;
    case 0x1c8bd0u: goto L_1c8bd0;
    case 0x1c8bd8u: goto L_1c8bd8;
    case 0x1c8c08u: goto L_1c8c08;
    case 0x1c8c64u: goto L_1c8c64;
    case 0x1c8c6cu: goto L_1c8c6c;
    case 0x1c8c74u: goto L_1c8c74;
    case 0x1c8c88u: goto L_1c8c88;
    case 0x1c8c98u: goto L_1c8c98;
    case 0x1c8ca8u: goto L_1c8ca8;
    case 0x1c8cb8u: goto L_1c8cb8;
    case 0x1c8cd8u: goto L_1c8cd8;
    case 0x1c8cf0u: goto L_1c8cf0;
    case 0x1c8d0cu: goto L_1c8d0c;
    case 0x1c8d10u: goto L_1c8d10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(19) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1c8d0c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x22d8u);
    BZ_D(3) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(7), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c8a70; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_1c8a78; } }
L_1c8a70:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x1cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
L_1c8a78:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1c8aec; } }
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x70u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
L_1c8a98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_1c8abc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x201e18u, 0x1c8ab8u)) return; // removeCs__6CsListP3_cs
L_1c8ab8:;
    st<uint32_t>(call, BZ_W(16), BZ_W(18));
L_1c8abc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1c8a98u)) return; goto L_1c8a98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x70u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1c8d10; } }
    BZ_D(4) = bozo::sx32(BZ_GP(sym::g_largeCsList));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x201dd8u, 0x1c8ae4u)) return; // pushCsFront__6CsListP3_cs
L_1c8ae4:;
    st<uint32_t>(call, (BZ_W(19) + 0x70u), BZ_W(16)); goto L_1c8d0c;
L_1c8aec:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c87a0u, 0x1c8b00u)) return; // hdGetSphereGridCells__FR8_fvectorfPiRi
L_1c8b00:;
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x70u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(7) = bozo::sx32(BZ_W(17) << 2);
L_1c8b20:;
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_SD(2) < 0; BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_1c8bbc; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_SD(6) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c8b8c; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
L_1c8b48:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_1c8b78; } }
    st<uint32_t>(call, BZ_W(18), BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(21));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
L_1c8b78:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 2); if (c) { if (call.checkpoint(32, 0x1c8b48u)) return; goto L_1c8b48; } }
     goto L_1c8b90;
L_1c8b8c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1c8b90:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(7)); if (c) { goto L_1c8bd8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x201e18u, 0x1c8bb4u)) return; // removeCs__6CsListP3_cs
L_1c8bb4:;
    st<uint32_t>(call, BZ_W(16), BZ_W(21)); goto L_1c8bd8;
L_1c8bbc:;
    { const bool c = BZ_D(2) != BZ_D(23); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1c8bd8; } }
    BZ_D(4) = bozo::sx32(BZ_GP(sym::g_largeCsList));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x201e18u, 0x1c8bd0u)) return; // removeCs__6CsListP3_cs
L_1c8bd0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(21));
L_1c8bd8:;
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1c8b20u)) return; goto L_1c8b20; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_SD(6) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c8ca8; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(21) = 0x4f0000ull;
    BZ_D(16) = BZ_D(29) + BZ_D(0);
L_1c8c08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(23); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::colGrid))); if (c) { goto L_1c8c98; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x14u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x10u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1c8c64; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1cu))); goto L_1c8c74; } }
L_1c8c64:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x23f0u); if (call.callGuest(8, 0x21d1c8u, 0x1c8c6cu)) return;
L_1c8c6c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); goto L_1c8c98;
L_1c8c74:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x201dd8u, 0x1c8c88u)) return; // pushCsFront__6CsListP3_cs
L_1c8c88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
L_1c8c98:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1c8c08u)) return; goto L_1c8c08; } }
L_1c8ca8:;
    { const bool c = BZ_SD(22) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c8cd8; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
L_1c8cb8:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = BZ_SD(17) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x1c8cb8u)) return; goto L_1c8cb8; } }
L_1c8cd8:;
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_1c8d0c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(20));
L_1c8cf0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c8cf0u)) return; goto L_1c8cf0; } }
L_1c8d0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1c8d10:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1c89e8, 0x1c8a70u, 0x1c8a78u, 0x1c8a98u, 0x1c8ab8u, 0x1c8abcu, 0x1c8ae4u, 0x1c8aecu, 0x1c8b00u, 0x1c8b20u, 0x1c8b48u, 0x1c8b78u, 0x1c8b8cu, 0x1c8b90u, 0x1c8bb4u, 0x1c8bbcu, 0x1c8bd0u, 0x1c8bd8u, 0x1c8c08u, 0x1c8c64u, 0x1c8c6cu, 0x1c8c74u, 0x1c8c88u, 0x1c8c98u, 0x1c8ca8u, 0x1c8cb8u, 0x1c8cd8u, 0x1c8cf0u, 0x1c8d0cu, 0x1c8d10u);

TMB_WAITS(0x1c89e8);
// _GLOBAL_$I$colGrid
TMB_ROUTINE(0x1c8d38, "_GLOBAL_$I$colGrid", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, BZ_GP(sym::g_largeCsList), BZ_W(0)); return; }
}

TMB_WAITS(0x1c8d38);
}
