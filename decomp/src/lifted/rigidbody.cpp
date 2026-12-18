// TMB decompilation: rigidbody, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __9RigidBody
TMB_ROUTINE(0x1ecf60, "__9RigidBody", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ecf94u: goto L_1ecf94;
    case 0x1ecfa0u: goto L_1ecfa0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1ecf94u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ecf94:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u); if (call.callGuest(8, 0x1daf88u, 0x1ecfa0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ecfa0:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ecf60, 0x1ecf94u, 0x1ecfa0u);

// setCenterOfMass__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ecfb8, "setCenterOfMass__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(5) + 0x4u)); call.jumpGuest(0x1ecfc8u); return; /* setCenterOfMass__9RigidBodyfff */
    call.jumpGuest(0x1ecfc8u); return; // falls through
}

// setCenterOfMass__9RigidBodyfff
TMB_ROUTINE(0x1ecfc8, "setCenterOfMass__9RigidBodyfff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ecfe0u: goto L_1ecfe0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x1ecfe0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ecfe0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1ee050u); return; /* computeX__9RigidBody */
    call.jumpGuest(0x1ecff4u); return; // falls through
}
TMB_RESUMES(0x1ecfc8, 0x1ecfe0u);

// setTensor__9RigidBodyfff
TMB_ROUTINE(0x1ecff8, "setTensor__9RigidBodyfff", calls, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(14) = bozo::fdiv(ctx, BZ_F(0), BZ_F(14));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12));
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(0), BZ_F(13)); call.jumpGuest(0x1dc008u); return; /* mathfSetFVector__FP8_fvectorfff */
    call.jumpGuest(0x1ed014u); return; // falls through
}

// setTrans__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ed018, "setTrans__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed04cu: goto L_1ed04c;
    case 0x1ed05cu: goto L_1ed05c;
    case 0x1ed070u: goto L_1ed070;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1ed04cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ed04c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1ed05cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1ed05c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1ed070u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed070:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ed018, 0x1ed04cu, 0x1ed05cu, 0x1ed070u);

// deltaTrans__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ed088, "deltaTrans__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed0b4u: goto L_1ed0b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ed0b4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed0b4:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1daef0u); return; /* mathfAddVector__FP8_fvectorT0T0 */
    call.jumpGuest(0x1ed0d8u); return; // falls through
}
TMB_RESUMES(0x1ed088, 0x1ed0b4u);

// initBlock__9RigidBodyffff
TMB_ROUTINE(0x1ed0d8, "initBlock__9RigidBodyffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed124u: goto L_1ed124;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(13), BZ_F(13));
    BZ_D(1) = 0x41400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_F(15);
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(14));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(20), BZ_F(1));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(0), BZ_F(12));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(14));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x1ecff8u, 0x1ed124u)) return; // setTensor__9RigidBodyfff
L_1ed124:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ed0d8, 0x1ed124u);

// initSphere__9RigidBodyff
TMB_ROUTINE(0x1ed148, "initSphere__9RigidBodyff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed188u: goto L_1ed188;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(20) = BZ_F(13);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1ecff8u, 0x1ed188u)) return; // setTensor__9RigidBodyfff
L_1ed188:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ed148, 0x1ed188u);

// initCylindrical__9RigidBodyffif
TMB_ROUTINE(0x1ed1b0, "initCylindrical__9RigidBodyffif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed228u: goto L_1ed228;
    case 0x1ed238u: goto L_1ed238;
    case 0x1ed248u: goto L_1ed248;
    case 0x1ed250u: goto L_1ed250;
    case 0x1ed260u: goto L_1ed260;
    case 0x1ed268u: goto L_1ed268;
    case 0x1ed270u: goto L_1ed270;
    default: break;
    }
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(13));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(20) = BZ_F(14);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(12));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(12));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(13));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(2); BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_1ed250; } }
    BZ_D(2) = BZ_SD(5) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1ed228; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_F(13) = BZ_F(12); if (c) { goto L_1ed238; } }
     goto L_1ed270;
L_1ed228:;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1ed268; } }
     goto L_1ed270;
L_1ed238:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(14);
    BZ_F(14) = BZ_F(13); if (call.callGuest(8, 0x1ecff8u, 0x1ed248u)) return; // setTensor__9RigidBodyfff
L_1ed248:;
     goto L_1ed270;
L_1ed250:;
    BZ_F(13) = BZ_F(14);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1ecff8u, 0x1ed260u)) return; // setTensor__9RigidBodyfff
L_1ed260:;
     goto L_1ed270;
L_1ed268:;
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1ecff8u, 0x1ed270u)) return; // setTensor__9RigidBodyfff
L_1ed270:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ed1b0, 0x1ed228u, 0x1ed238u, 0x1ed248u, 0x1ed250u, 0x1ed260u, 0x1ed268u, 0x1ed270u);

// initEllipsoid__9RigidBodyffff
TMB_ROUTINE(0x1ed298, "initEllipsoid__9RigidBodyffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed2f8u: goto L_1ed2f8;
    default: break;
    }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(13), BZ_F(1));
    BZ_F(20) = BZ_F(15);
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(1));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(12));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(20), BZ_F(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(14));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(14));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(2), BZ_F(12));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(2), BZ_F(0)); if (call.callGuest(8, 0x1ecff8u, 0x1ed2f8u)) return; // setTensor__9RigidBodyfff
L_1ed2f8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ed298, 0x1ed2f8u);

// reset__9RigidBody
TMB_ROUTINE(0x1ed320, "reset__9RigidBody", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed34cu: goto L_1ed34c;
    case 0x1ed360u: goto L_1ed360;
    case 0x1ed368u: goto L_1ed368;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(20) = BZ_W(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_F(13) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1ed34cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1ed34c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1ed360u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ed360:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1edf78u, 0x1ed368u)) return; // computeAuxiliarys__9RigidBody
L_1ed368:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1ee050u); return; /* computeX__9RigidBody */
    call.jumpGuest(0x1ed380u); return; // falls through
}
TMB_RESUMES(0x1ed320, 0x1ed34cu, 0x1ed360u, 0x1ed368u);

// clearForces__9RigidBody
TMB_ROUTINE(0x1ed380, "clearForces__9RigidBody", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed3acu: goto L_1ed3ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(20) = BZ_W(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_F(13) = BZ_F(20);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1ed3acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1ed3ac:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xe0u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(13) = BZ_F(12);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(14) = BZ_F(12);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1dc008u); return; /* mathfSetFVector__FP8_fvectorfff */
    call.jumpGuest(0x1ed3d0u); return; // falls through
}
TMB_RESUMES(0x1ed380, 0x1ed3acu);

// applyWorldForce__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ed3d0, "applyWorldForce__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); call.jumpGuest(0x1daef0u); return; /* mathfAddVector__FP8_fvectorT0T0 */
    call.jumpGuest(0x1ed3e0u); return; // falls through
}

// applyWorldForce__9RigidBodyR8_fvectorT1
TMB_ROUTINE(0x1ed3e0, "applyWorldForce__9RigidBodyR8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed404u: goto L_1ed404;
    case 0x1ed414u: goto L_1ed414;
    case 0x1ed428u: goto L_1ed428;
    case 0x1ed43cu: goto L_1ed43c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1ed3d0u, 0x1ed404u)) return; // applyWorldForce__9RigidBodyR8_fvector
L_1ed404:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ed414u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ed414:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed428u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed428:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xe0u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ed43cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed43c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ed3e0, 0x1ed404u, 0x1ed414u, 0x1ed428u, 0x1ed43cu);

// applyLocalForce__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ed458, "applyLocalForce__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed478u: goto L_1ed478;
    case 0x1ed484u: goto L_1ed484;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed478u)) return;
L_1ed478:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed3d0u, 0x1ed484u)) return; // applyWorldForce__9RigidBodyR8_fvector
L_1ed484:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ed458, 0x1ed478u, 0x1ed484u);

// applyLocalForce__9RigidBodyR8_fvectorT1
TMB_ROUTINE(0x1ed498, "applyLocalForce__9RigidBodyR8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed4c4u: goto L_1ed4c4;
    case 0x1ed4dcu: goto L_1ed4dc;
    case 0x1ed4f0u: goto L_1ed4f0;
    case 0x1ed500u: goto L_1ed500;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed4c4u)) return;
L_1ed4c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed4dcu)) return;
L_1ed4dc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1ed4f0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed4f0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed3e0u, 0x1ed500u)) return; // applyWorldForce__9RigidBodyR8_fvectorT1
L_1ed500:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ed498, 0x1ed4c4u, 0x1ed4dcu, 0x1ed4f0u, 0x1ed500u);

// applyLocalTorque__9RigidBodyR8_fvectorT1
TMB_ROUTINE(0x1ed518, "applyLocalTorque__9RigidBodyR8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed544u: goto L_1ed544;
    case 0x1ed55cu: goto L_1ed55c;
    case 0x1ed570u: goto L_1ed570;
    case 0x1ed580u: goto L_1ed580;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed544u)) return;
L_1ed544:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed55cu)) return;
L_1ed55c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1ed570u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed570:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed598u, 0x1ed580u)) return; // applyWorldTorque__9RigidBodyR8_fvectorT1
L_1ed580:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ed518, 0x1ed544u, 0x1ed55cu, 0x1ed570u, 0x1ed580u);

// applyWorldTorque__9RigidBodyR8_fvectorT1
TMB_ROUTINE(0x1ed598, "applyWorldTorque__9RigidBodyR8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed5c4u: goto L_1ed5c4;
    case 0x1ed5d8u: goto L_1ed5d8;
    case 0x1ed5ecu: goto L_1ed5ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ed5c4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ed5c4:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed5d8u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed5d8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ed5ecu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed5ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ed598, 0x1ed5c4u, 0x1ed5d8u, 0x1ed5ecu);

// applyWorldImpulse__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ed608, "applyWorldImpulse__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed630u: goto L_1ed630;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x50u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ed630u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed630:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1daf60u); return; /* mathfScaleVector__FP8_fvectorT0f */
    call.jumpGuest(0x1ed650u); return; // falls through
}
TMB_RESUMES(0x1ed608, 0x1ed630u);

// applyWorldImpulse__9RigidBodyR8_fvectorT1
TMB_ROUTINE(0x1ed650, "applyWorldImpulse__9RigidBodyR8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed680u: goto L_1ed680;
    case 0x1ed694u: goto L_1ed694;
    case 0x1ed6a4u: goto L_1ed6a4;
    case 0x1ed6b4u: goto L_1ed6b4;
    case 0x1ed6c4u: goto L_1ed6c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x60u); if (call.callGuest(8, 0x1ed608u, 0x1ed680u)) return; // applyWorldImpulse__9RigidBodyR8_fvector
L_1ed680:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x40u); if (call.callGuest(8, 0x1daf28u, 0x1ed694u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ed694:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed6a4u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed6a4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ed6b4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed6b4:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x70u); if (call.callGuest(8, 0x1da1e8u, 0x1ed6c4u)) return;
L_1ed6c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1ed650, 0x1ed680u, 0x1ed694u, 0x1ed6a4u, 0x1ed6b4u, 0x1ed6c4u);

// applyLocalImpulse__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ed6e8, "applyLocalImpulse__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed708u: goto L_1ed708;
    case 0x1ed714u: goto L_1ed714;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed708u)) return;
L_1ed708:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed608u, 0x1ed714u)) return; // applyWorldImpulse__9RigidBodyR8_fvector
L_1ed714:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1ed6e8, 0x1ed708u, 0x1ed714u);

// applyLocalImpulse__9RigidBodyR8_fvectorT1
TMB_ROUTINE(0x1ed728, "applyLocalImpulse__9RigidBodyR8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed754u: goto L_1ed754;
    case 0x1ed76cu: goto L_1ed76c;
    case 0x1ed780u: goto L_1ed780;
    case 0x1ed790u: goto L_1ed790;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed754u)) return;
L_1ed754:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ed76cu)) return;
L_1ed76c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1ed780u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed780:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ed650u, 0x1ed790u)) return; // applyWorldImpulse__9RigidBodyR8_fvectorT1
L_1ed790:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1ed728, 0x1ed754u, 0x1ed76cu, 0x1ed780u, 0x1ed790u);

// resolveCollision__9RigidBodyR9RigidBodyR8_fvectorT2fff
TMB_ROUTINE(0x1ed7a8, "resolveCollision__9RigidBodyR9RigidBodyR8_fvectorT2fff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ed800u: goto L_1ed800;
    case 0x1ed814u: goto L_1ed814;
    case 0x1ed824u: goto L_1ed824;
    case 0x1ed838u: goto L_1ed838;
    case 0x1ed84cu: goto L_1ed84c;
    case 0x1ed85cu: goto L_1ed85c;
    case 0x1ed870u: goto L_1ed870;
    case 0x1ed87cu: goto L_1ed87c;
    case 0x1ed8d8u: goto L_1ed8d8;
    case 0x1ed8ecu: goto L_1ed8ec;
    case 0x1ed8fcu: goto L_1ed8fc;
    case 0x1ed908u: goto L_1ed908;
    case 0x1ed91cu: goto L_1ed91c;
    case 0x1ed92cu: goto L_1ed92c;
    case 0x1ed93cu: goto L_1ed93c;
    case 0x1ed948u: goto L_1ed948;
    case 0x1ed95cu: goto L_1ed95c;
    case 0x1ed96cu: goto L_1ed96c;
    case 0x1ed980u: goto L_1ed980;
    case 0x1ed990u: goto L_1ed990;
    case 0x1ed994u: goto L_1ed994;
    case 0x1ed998u: goto L_1ed998;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(23) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(22));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_F(22) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(20)); if (call.callGuest(8, 0x1daf28u, 0x1ed800u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ed800:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xc0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed814u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed814:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xb0u); if (call.callGuest(8, 0x1daef0u, 0x1ed824u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed824:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0x40u); if (call.callGuest(8, 0x1daf28u, 0x1ed838u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ed838:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0xc0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed84cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed84c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0xb0u); if (call.callGuest(8, 0x1daef0u, 0x1ed85cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ed85c:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ed870u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ed870:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1ed87cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1ed87c:;
    BZ_F(12) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb940u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); if (c) { goto L_1ed994; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb944u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_1ed998; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(21) = bozo::fadd(ctx, BZ_F(22), BZ_F(21));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(22));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(21) = BZ_F(21) ^ 0x80000000u;
    BZ_F(21) = bozo::fmul(ctx, BZ_F(21), BZ_F(12)); if (call.callGuest(8, 0x1da6a8u, 0x1ed8d8u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed8d8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x70u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1ed8ecu)) return;
L_1ed8ec:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed8fcu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed8fc:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1ed908u)) return; // mathfDotProduct__FP8_fvectorT0
L_1ed908:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed91cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed91c:;
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x70u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1ed92cu)) return;
L_1ed92c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ed93cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ed93c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1ed948u)) return; // mathfDotProduct__FP8_fvectorT0
L_1ed948:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(21), BZ_F(20)); if (call.callGuest(8, 0x1daf60u, 0x1ed95cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1ed95c:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1ed650u, 0x1ed96cu)) return; // applyWorldImpulse__9RigidBodyR8_fvectorT1
L_1ed96c:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1ed980u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1ed980:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1ed650u, 0x1ed990u)) return; // applyWorldImpulse__9RigidBodyR8_fvectorT1
L_1ed990:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
L_1ed994:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_1ed998:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1ed7a8, 0x1ed800u, 0x1ed814u, 0x1ed824u, 0x1ed838u, 0x1ed84cu, 0x1ed85cu, 0x1ed870u, 0x1ed87cu, 0x1ed8d8u, 0x1ed8ecu, 0x1ed8fcu, 0x1ed908u, 0x1ed91cu, 0x1ed92cu, 0x1ed93cu, 0x1ed948u, 0x1ed95cu, 0x1ed96cu, 0x1ed980u, 0x1ed990u, 0x1ed994u, 0x1ed998u);

// resolveCollision__9RigidBodyR8_fvectorT1fff
TMB_ROUTINE(0x1ed9c8, "resolveCollision__9RigidBodyR8_fvectorT1fff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eda40u: goto L_1eda40;
    case 0x1eda54u: goto L_1eda54;
    case 0x1eda64u: goto L_1eda64;
    case 0x1eda70u: goto L_1eda70;
    case 0x1edad8u: goto L_1edad8;
    case 0x1edaecu: goto L_1edaec;
    case 0x1edafcu: goto L_1edafc;
    case 0x1edb08u: goto L_1edb08;
    case 0x1edb1cu: goto L_1edb1c;
    case 0x1edb2cu: goto L_1edb2c;
    case 0x1edb3cu: goto L_1edb3c;
    case 0x1edb4cu: goto L_1edb4c;
    case 0x1edb5cu: goto L_1edb5c;
    case 0x1edb68u: goto L_1edb68;
    case 0x1edb78u: goto L_1edb78;
    case 0x1edb88u: goto L_1edb88;
    case 0x1edb94u: goto L_1edb94;
    case 0x1edba8u: goto L_1edba8;
    case 0x1edbc8u: goto L_1edbc8;
    case 0x1edbf0u: goto L_1edbf0;
    case 0x1edc04u: goto L_1edc04;
    case 0x1edc14u: goto L_1edc14;
    case 0x1edc20u: goto L_1edc20;
    case 0x1edc38u: goto L_1edc38;
    case 0x1edc48u: goto L_1edc48;
    case 0x1edc4cu: goto L_1edc4c;
    case 0x1edc50u: goto L_1edc50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffeb0u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_F(25));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(24));
    BZ_F(25) = BZ_F(14);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    BZ_F(24) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(23) = bozo::sx32(BZ_W(20) + 0xc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(30) = bozo::sx32(BZ_W(20) + 0xb0u);
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21)); if (call.callGuest(8, 0x1daf28u, 0x1eda40u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1eda40:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1eda54u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1eda54:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1eda64u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1eda64:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1eda70u)) return; // mathfDotProduct__FP8_fvectorT0
L_1eda70:;
    BZ_F(12) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb948u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); if (c) { goto L_1edc4c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb94cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u)); goto L_1edc50; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(21) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x70u);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(26));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(2));
    BZ_F(20) = BZ_F(20) ^ 0x80000000u;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(12)); if (call.callGuest(8, 0x1da6a8u, 0x1edad8u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edad8:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1edaecu)) return;
L_1edaec:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1edafcu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edafc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1edb08u)) return; // mathfDotProduct__FP8_fvectorT0
L_1edb08:;
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(20), BZ_F(21)); if (call.callGuest(8, 0x1daf60u, 0x1edb1cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edb1c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1ed650u, 0x1edb2cu)) return; // applyWorldImpulse__9RigidBodyR8_fvectorT1
L_1edb2c:;
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1edb3cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1edb3c:;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1edb4cu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edb4c:;
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1edb5cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1edb5c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1edb68u)) return; // mathfDotProduct__FP8_fvectorT0
L_1edb68:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1edb78u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edb78:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1edb88u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1edb88:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1edb94u)) return; // mathfNormalize__FP8_fvectorT0
L_1edb94:;
    BZ_F(22) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x1daf60u, 0x1edba8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edba8:;
    BZ_D(1) = 0x40d00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(22)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(24); if (c) { goto L_1edbc8; } }
    BZ_F(13) = BZ_F(25);
L_1edbc8:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(13), BZ_F(23));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_F(21) = ld<uint32_t>(call, BZ_W(20));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(26));
    BZ_F(20) = BZ_F(20) ^ 0x80000000u;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(22)); if (call.callGuest(8, 0x1da6a8u, 0x1edbf0u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edbf0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1edc04u)) return;
L_1edc04:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1edc14u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edc14:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1edc20u)) return; // mathfDotProduct__FP8_fvectorT0
L_1edc20:;
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(20), BZ_F(21));
    BZ_F(12) = BZ_F(20) ^ 0x80000000u; if (call.callGuest(8, 0x1daf60u, 0x1edc38u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edc38:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1ed650u, 0x1edc48u)) return; // applyWorldImpulse__9RigidBodyR8_fvectorT1
L_1edc48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_1edc4c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
L_1edc50:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x138u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x150u); return; }
}
TMB_RESUMES(0x1ed9c8, 0x1eda40u, 0x1eda54u, 0x1eda64u, 0x1eda70u, 0x1edad8u, 0x1edaecu, 0x1edafcu, 0x1edb08u, 0x1edb1cu, 0x1edb2cu, 0x1edb3cu, 0x1edb4cu, 0x1edb5cu, 0x1edb68u, 0x1edb78u, 0x1edb88u, 0x1edb94u, 0x1edba8u, 0x1edbc8u, 0x1edbf0u, 0x1edc04u, 0x1edc14u, 0x1edc20u, 0x1edc38u, 0x1edc48u, 0x1edc4cu, 0x1edc50u);

// resolveCollision__9RigidBodyR8_fvectorT1T1fff
TMB_ROUTINE(0x1edc98, "resolveCollision__9RigidBodyR8_fvectorT1T1fff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1edce8u: goto L_1edce8;
    case 0x1edcfcu: goto L_1edcfc;
    case 0x1edd0cu: goto L_1edd0c;
    case 0x1edd20u: goto L_1edd20;
    case 0x1edd2cu: goto L_1edd2c;
    case 0x1edd80u: goto L_1edd80;
    case 0x1edd94u: goto L_1edd94;
    case 0x1edda4u: goto L_1edda4;
    case 0x1eddb0u: goto L_1eddb0;
    case 0x1eddc4u: goto L_1eddc4;
    case 0x1eddd4u: goto L_1eddd4;
    case 0x1eddd8u: goto L_1eddd8;
    case 0x1edddcu: goto L_1edddc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_F(22) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (call.callGuest(8, 0x1daf28u, 0x1edce8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1edce8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0xc0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1edcfcu)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edcfc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xb0u); if (call.callGuest(8, 0x1daef0u, 0x1edd0cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1edd0c:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1edd20u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1edd20:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1edd2cu)) return; // mathfDotProduct__FP8_fvectorT0
L_1edd2c:;
    BZ_F(12) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb950u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1eddd8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb954u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1edddc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(22), BZ_F(20));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_F(20) = BZ_F(20) ^ 0x80000000u;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(12)); if (call.callGuest(8, 0x1da6a8u, 0x1edd80u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edd80:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x70u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1edd94u)) return;
L_1edd94:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1edda4u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1edda4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1eddb0u)) return; // mathfDotProduct__FP8_fvectorT0
L_1eddb0:;
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(20), BZ_F(21)); if (call.callGuest(8, 0x1daf60u, 0x1eddc4u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1eddc4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1ed650u, 0x1eddd4u)) return; // applyWorldImpulse__9RigidBodyR8_fvectorT1
L_1eddd4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1eddd8:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1edddc:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1edc98, 0x1edce8u, 0x1edcfcu, 0x1edd0cu, 0x1edd20u, 0x1edd2cu, 0x1edd80u, 0x1edd94u, 0x1edda4u, 0x1eddb0u, 0x1eddc4u, 0x1eddd4u, 0x1eddd8u, 0x1edddcu);

// resolveForces__9RigidBodyf
TMB_ROUTINE(0x1ede08, "resolveForces__9RigidBodyf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ede4cu: goto L_1ede4c;
    case 0x1ede60u: goto L_1ede60;
    case 0x1ede74u: goto L_1ede74;
    case 0x1ede80u: goto L_1ede80;
    case 0x1ede90u: goto L_1ede90;
    case 0x1edea0u: goto L_1edea0;
    case 0x1edeb0u: goto L_1edeb0;
    case 0x1edec0u: goto L_1edec0;
    case 0x1eded0u: goto L_1eded0;
    case 0x1eded8u: goto L_1eded8;
    case 0x1edee8u: goto L_1edee8;
    case 0x1edef8u: goto L_1edef8;
    case 0x1edf08u: goto L_1edf08;
    case 0x1edf18u: goto L_1edf18;
    case 0x1edf20u: goto L_1edf20;
    case 0x1edf38u: goto L_1edf38;
    case 0x1edf4cu: goto L_1edf4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x20u); if (call.callGuest(8, 0x1daf88u, 0x1ede4cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1ede4c:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xc0u); if (call.callGuest(8, 0x1ee150u, 0x1ede60u)) return; // createSkewSymmetric__9RigidBodyPA3_fR8_fvector
L_1ede60:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da4e0u, 0x1ede74u)) return; // mathfMulMatrixTP3x3__FPA3_fT0T0
L_1ede74:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xd0u); if (call.callGuest(8, 0x1daf88u, 0x1ede80u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ede80:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xe0u);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1ede90u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ede90:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1edea0u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edea0:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1edeb0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1edeb0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1da658u, 0x1edec0u)) return; // mathfScaleMatrix3x3__FPA3_fT0f
L_1edec0:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da5f8u, 0x1eded0u)) return; // mathfAddMatrixTP3x3__FPA3_fT0T0
L_1eded0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc030u, 0x1eded8u)) return; // mathfOrthonormalize__FPA3_f
L_1eded8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1daf60u, 0x1edee8u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edee8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1edef8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1edef8:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x1edf08u)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edf08:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1edf18u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1edf18:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1edf78u, 0x1edf20u)) return; // computeAuxiliarys__9RigidBody
L_1edf20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1edf38u)) return;
L_1edf38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1edf4cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1edf4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1ede08, 0x1ede4cu, 0x1ede60u, 0x1ede74u, 0x1ede80u, 0x1ede90u, 0x1edea0u, 0x1edeb0u, 0x1edec0u, 0x1eded0u, 0x1eded8u, 0x1edee8u, 0x1edef8u, 0x1edf08u, 0x1edf18u, 0x1edf20u, 0x1edf38u, 0x1edf4cu);

// computeAuxiliarys__9RigidBody
TMB_ROUTINE(0x1edf78, "computeAuxiliarys__9RigidBody", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1edfbcu: goto L_1edfbc;
    case 0x1edfc8u: goto L_1edfc8;
    case 0x1edfe0u: goto L_1edfe0;
    case 0x1ee020u: goto L_1ee020;
    case 0x1ee030u: goto L_1ee030;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x70u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xc0u); if (call.callGuest(8, 0x1daf60u, 0x1edfbcu)) return; // mathfScaleVector__FP8_fvectorT0f
L_1edfbc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
L_1edfc8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
L_1edfe0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    { const bool c = BZ_SD(4) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x1edfe0u)) return; goto L_1edfe0; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) << 2); if (c) { if (call.checkpoint(32, 0x1edfc8u)) return; goto L_1edfc8; } }
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da428u, 0x1ee020u)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1ee020:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1ee030u)) return;
L_1ee030:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1edf78, 0x1edfbcu, 0x1edfc8u, 0x1edfe0u, 0x1ee020u, 0x1ee030u);

// computeX__9RigidBody
TMB_ROUTINE(0x1ee050, "computeX__9RigidBody", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ee07cu: goto L_1ee07c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1ee07cu)) return;
L_1ee07c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1daef0u); return; /* mathfAddVector__FP8_fvectorT0T0 */
    call.jumpGuest(0x1ee0a0u); return; // falls through
}
TMB_RESUMES(0x1ee050, 0x1ee07cu);

// getPointVelocity__9RigidBodyR8_fvectorT1
TMB_ROUTINE(0x1ee0a0, "getPointVelocity__9RigidBodyR8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ee0c8u: goto L_1ee0c8;
    case 0x1ee0d8u: goto L_1ee0d8;
    case 0x1ee0e8u: goto L_1ee0e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1ee0c8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1ee0c8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xc0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da6a8u, 0x1ee0d8u)) return; // mathfCrossProduct__FP8_fvectorT0T0
L_1ee0d8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xb0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ee0e8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ee0e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1ee0a0, 0x1ee0c8u, 0x1ee0d8u, 0x1ee0e8u);

// setLinearVelocity__9RigidBodyR8_fvector
TMB_ROUTINE(0x1ee100, "setLinearVelocity__9RigidBodyR8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ee120u: goto L_1ee120;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xb0u); if (call.callGuest(8, 0x1daf88u, 0x1ee120u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ee120:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1daf60u); return; /* mathfScaleVector__FP8_fvectorT0f */
    call.jumpGuest(0x1ee14cu); return; // falls through
}
TMB_RESUMES(0x1ee100, 0x1ee120u);

// createSkewSymmetric__9RigidBodyPA3_fR8_fvector
TMB_ROUTINE(0x1ee150, "createSkewSymmetric__9RigidBodyPA3_fR8_fvector", leaf, none)
{
    TMB_LIFTED;
    BZ_F(1) = BZ_W(0);
    st<uint32_t>(call, BZ_W(5), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x28u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    { st<uint32_t>(call, (BZ_W(5) + 0x24u), BZ_F(0)); return; }
}

}
