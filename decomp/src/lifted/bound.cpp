// TMB decompilation: bound, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// boundFVector__FP8_fvector
TMB_ROUTINE(0x1bff98, "boundFVector__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bffacu: goto L_1bffac;
    case 0x1bffb4u: goto L_1bffb4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x1bffacu)) return; // boundFAngle__FPf
L_1bffac:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1bffc8u, 0x1bffb4u)) return; // boundFAngle__FPf
L_1bffb4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1bffc8u); return; /* boundFAngle__FPf */
    call.jumpGuest(0x1bffc8u); return; // falls through
}
TMB_RESUMES(0x1bff98, 0x1bffacu, 0x1bffb4u);

// boundFAngle__FPf
TMB_ROUTINE(0x1bffc8, "boundFAngle__FPf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bffe0u: goto L_1bffe0;
    case 0x1bffe4u: goto L_1bffe4;
    case 0x1c0020u: goto L_1c0020;
    case 0x1c004cu: goto L_1c004c;
    case 0x1c0068u: goto L_1c0068;
    case 0x1c0070u: goto L_1c0070;
    case 0x1c00a0u: goto L_1c00a0;
    case 0x1c00c8u: goto L_1c00c8;
    default: break;
    }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb784u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb788u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb78cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb790u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); goto L_1bffe4;
L_1bffe0:;
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
L_1bffe4:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(4));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1c004c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(3)); if (call.checkpoint(32, 0x1bffe0u)) return; goto L_1bffe0; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1)); goto L_1c0020; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(4)); goto L_1c004c;
L_1c0020:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
    BZ_F(2) = BZ_F(1);
L_1c004c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb794u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb798u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb79cu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7a0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7a4u));
     goto L_1c0070;
L_1c0068:;
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_F(2) = BZ_F(0);
L_1c0070:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (c) { goto L_1c00c8; } }
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(3)); if (call.checkpoint(32, 0x1c0068u)) return; goto L_1c0068; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(5)); goto L_1c00a0; } }
    { st<uint32_t>(call, BZ_W(4), BZ_W(0)); return; }
L_1c00a0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
L_1c00c8:;
    { return; }
}
TMB_RESUMES(0x1bffc8, 0x1bffe0u, 0x1bffe4u, 0x1c0020u, 0x1c004cu, 0x1c0068u, 0x1c0070u, 0x1c00a0u, 0x1c00c8u);

}
