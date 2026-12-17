// TMB decompilation: forceField, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// forceFieldInitBefore__Fv
TMB_ROUTINE(0x12ce70, "forceFieldInitBefore__Fv", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(28) + 0xffffceecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcefcu), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcf00u), BZ_W(0)); return; }
}

// forceFieldCreate__FPA3_A3_fP8_fvectorifffff
TMB_ROUTINE(0x12ce88, "forceFieldCreate__FPA3_A3_fP8_fvectorifffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12cf08u: goto L_12cf08;
    case 0x12cf10u: goto L_12cf10;
    case 0x12cf3cu: goto L_12cf3c;
    case 0x12cf40u: goto L_12cf40;
    case 0x12cf44u: goto L_12cf44;
    case 0x12cf84u: goto L_12cf84;
    case 0x12cf98u: goto L_12cf98;
    case 0x12cfb8u: goto L_12cfb8;
    case 0x12cfd4u: goto L_12cfd4;
    case 0x12d000u: goto L_12d000;
    case 0x12d008u: goto L_12d008;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(24));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(23));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    BZ_F(24) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_F(23) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(21) = BZ_F(14);
    BZ_F(22) = BZ_F(15);
    BZ_F(20) = BZ_F(16);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_12cf10; } }
    BZ_D(2) = 0x230000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffcba0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb50u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffceecu), BZ_W(3)); if (call.callGuest(8, 0x130e48u, 0x12cf08u)) return; // GetVehicleFromName__7TheGameii
L_12cf08:;
    BZ_D(7) = BZ_D(2) + BZ_D(0); goto L_12cf40;
L_12cf10:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceecu))); if (c) { goto L_12cf44; } }
    BZ_D(2) = 0x230000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa360u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb50u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffceecu), BZ_W(3)); if (call.callGuest(8, 0x130e48u, 0x12cf3cu)) return; // GetVehicleFromName__7TheGameii
L_12cf3c:;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
L_12cf40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceecu)));
L_12cf44:;
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_12cfd4; } }
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffced8u), BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffc390u);
    st<uint32_t>(call, (BZ_W(2) + 0xffffc390u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcedcu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee4u), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9028u));
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(28) + 0xffffcee8u), BZ_W(0)); if (c) { goto L_12cf84; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff902cu));
L_12cf84:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcef4u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9030u));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x500000ull; if (c) { goto L_12cf98; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9034u));
L_12cf98:;
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcef0u), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc3f0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcef8u), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc3b0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
L_12cfb8:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x12cfb8u)) return; goto L_12cfb8; } }
L_12cfd4:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12d008; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x204cu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffcefcu), BZ_W(2)); if (c) { goto L_12d000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf00u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0)); goto L_12d008;
L_12d000:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffceecu), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12d008:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x12ce88, 0x12cf08u, 0x12cf10u, 0x12cf3cu, 0x12cf40u, 0x12cf44u, 0x12cf84u, 0x12cf98u, 0x12cfb8u, 0x12cfd4u, 0x12d000u, 0x12d008u);

// forceFieldSetState__Fi
TMB_ROUTINE(0x12d030, "forceFieldSetState__Fi", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffbb3cu), BZ_W(4)); return; }
}

// forceFieldTakeHit__FP8_fvector
TMB_ROUTINE(0x12d038, "forceFieldTakeHit__FP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12d0b0u: goto L_12d0b0;
    case 0x12d114u: goto L_12d114;
    case 0x12d120u: goto L_12d120;
    case 0x12d134u: goto L_12d134;
    case 0x12d164u: goto L_12d164;
    case 0x12d168u: goto L_12d168;
    case 0x12d198u: goto L_12d198;
    case 0x12d19cu: goto L_12d19c;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb3cu)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5280u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceecu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee0u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffcee4u), BZ_W(2)); if (c) { goto L_12d198; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = 0x500000ull; if (c) { goto L_12d198; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcedcu)));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffc3a0u);
    ld128(call, BZ_W(4), &BZ_VF(11));
    ld128(call, BZ_W(2), &BZ_VF(12));
    bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(16), &BZ_VF(13));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced8u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x12d0b0u)) return;
L_12d0b0:;
    BZ_D(2) = 0x500000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0xffffc3a0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xffffc390u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffc390u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf00u)));
    st<uint32_t>(call, (BZ_W(17) + 0xffffc3a0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1da778u, 0x12d114u)) return; // mathfNormalize__FP8_fvectorT0
L_12d114:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x12d120u)) return; // mathfDotProduct__FP8_fvectorT0
L_12d120:;
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(21) = BZ_F(20) ^ 0x80000000u; if (call.callGuest(8, 0x1da710u, 0x12d134u)) return; // mathfDotProduct__FP8_fvectorT0
L_12d134:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(20));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fadd(ctx, BZ_F(21), BZ_F(0)); goto L_12d168; } }
     if (call.callGuest(8, 0x2142d0u, 0x12d164u)) return; // sqrtf
L_12d164:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
L_12d168:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0xffffc3a0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee8u), BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xffffc3a0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(3)); goto L_12d19c;
L_12d198:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee8u), BZ_W(0));
L_12d19c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcef4u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcef0u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x12d038, 0x12d0b0u, 0x12d114u, 0x12d120u, 0x12d134u, 0x12d164u, 0x12d168u, 0x12d198u, 0x12d19cu);

// forceFieldUpdate__Fv
TMB_ROUTINE(0x12d1c0, "forceFieldUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12d258u: goto L_12d258;
    case 0x12d270u: goto L_12d270;
    case 0x12d27cu: goto L_12d27c;
    case 0x12d298u: goto L_12d298;
    case 0x12d2b0u: goto L_12d2b0;
    case 0x12d2b8u: goto L_12d2b8;
    case 0x12d2c4u: goto L_12d2c4;
    case 0x12d2d8u: goto L_12d2d8;
    case 0x12d2e8u: goto L_12d2e8;
    case 0x12d2f4u: goto L_12d2f4;
    case 0x12d2fcu: goto L_12d2fc;
    case 0x12d308u: goto L_12d308;
    case 0x12d318u: goto L_12d318;
    case 0x12d38cu: goto L_12d38c;
    case 0x12d3a0u: goto L_12d3a0;
    case 0x12d3b8u: goto L_12d3b8;
    case 0x12d40cu: goto L_12d40c;
    case 0x12d420u: goto L_12d420;
    case 0x12d450u: goto L_12d450;
    case 0x12d478u: goto L_12d478;
    case 0x12d494u: goto L_12d494;
    case 0x12d49cu: goto L_12d49c;
    case 0x12d4e8u: goto L_12d4e8;
    case 0x12d504u: goto L_12d504;
    case 0x12d510u: goto L_12d510;
    case 0x12d540u: goto L_12d540;
    case 0x12d568u: goto L_12d568;
    case 0x12d574u: goto L_12d574;
    case 0x12d584u: goto L_12d584;
    case 0x12d5a8u: goto L_12d5a8;
    case 0x12d5b0u: goto L_12d5b0;
    case 0x12d5bcu: goto L_12d5bc;
    case 0x12d5c4u: goto L_12d5c4;
    case 0x12d5fcu: goto L_12d5fc;
    case 0x12d60cu: goto L_12d60c;
    case 0x12d63cu: goto L_12d63c;
    case 0x12d658u: goto L_12d658;
    case 0x12d670u: goto L_12d670;
    case 0x12d698u: goto L_12d698;
    case 0x12d6a8u: goto L_12d6a8;
    case 0x12d6b4u: goto L_12d6b4;
    case 0x12d6b8u: goto L_12d6b8;
    case 0x12d6c0u: goto L_12d6c0;
    case 0x12d6d0u: goto L_12d6d0;
    case 0x12d6f0u: goto L_12d6f0;
    case 0x12d6f4u: goto L_12d6f4;
    case 0x12d728u: goto L_12d728;
    case 0x12d748u: goto L_12d748;
    case 0x12d768u: goto L_12d768;
    case 0x12d788u: goto L_12d788;
    case 0x12d7d4u: goto L_12d7d4;
    case 0x12d7f0u: goto L_12d7f0;
    case 0x12d800u: goto L_12d800;
    case 0x12d810u: goto L_12d810;
    case 0x12d824u: goto L_12d824;
    case 0x12d828u: goto L_12d828;
    case 0x12d82cu: goto L_12d82c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceecu)));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20)); if (c) { goto L_12d82c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf00u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    ld128(call, BZ_W(5), &BZ_VF(11));
    ld128(call, BZ_W(2), &BZ_VF(15));
    ld128(call, (BZ_W(5) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(5) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    st128(call, BZ_W(4), &BZ_VF(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcedcu)));
    ld128(call, BZ_W(3), &BZ_VF(11));
    ld128(call, BZ_W(4), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(4), &BZ_VF(13));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u))); if (c) { goto L_12d27c; } }
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_12d258; } }
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_12d270;
L_12d258:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_12d270:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9038u));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); goto L_12d2b8;
L_12d27c:;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_12d298; } }
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_12d2b0;
L_12d298:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_12d2b0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff903cu));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
L_12d2b8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcef0u));
    BZ_D(18) = 0x500000ull; if (call.callGuest(8, 0x219b38u, 0x12d2c4u)) return; // fptodp
L_12d2c4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcef0u));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcef8u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x219b38u, 0x12d2d8u)) return; // fptodp
L_12d2d8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x5200u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x12d2e8u)) return; // dpmul
L_12d2e8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x12d2f4u)) return; // dpadd
L_12d2f4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x12d2fcu)) return; // dptofp
L_12d2fc:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcef0u), BZ_F(0));
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x213aa0u, 0x12d308u)) return; // sinf
L_12d308:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9040u));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(21), BZ_F(12)); if (call.callGuest(8, 0x213aa0u, 0x12d318u)) return; // sinf
L_12d318:;
    BZ_F(2) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcef0u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffc390u);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(18) + 0xffffc390u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(20));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(5));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(4)));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(4));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(6)); if (c) { goto L_12d38c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(6)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_12d3b8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); goto L_12d3a0;
L_12d38c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(6)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_12d3b8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
L_12d3a0:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = BZ_F(0); if (c) { goto L_12d3b8; } }
    BZ_F(1) = BZ_F(2);
L_12d3b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceecu)));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(16); st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_F(1)); if (c) { goto L_12d5c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcefcu)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf00u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb3cu)));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(1)); if (c) { goto L_12d40c; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee4u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x800u);
    if (BZ_D(3) != 0) BZ_D(17) = BZ_D(2);
L_12d40c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb48u)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_12d6c0; } }
     if (call.callGuest(8, 0x21d228u, 0x12d420u)) return;
L_12d420:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb3cu)));
    BZ_D(5) = BZ_D(2) & 0x7fffull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(2) = BZ_D(3) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_12d5b0; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5210u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x12d450u: goto L_12d450; case 0x12d478u: goto L_12d478; case 0x12d49cu: goto L_12d49c; case 0x12d4e8u: goto L_12d4e8; case 0x12d584u: goto L_12d584; default: break; } call.jumpGuest(target); return; }
L_12d450:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffc390u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb48u), BZ_W(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(0));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u))); if (c) { goto L_12d494; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x200u); goto L_12d494;
L_12d478:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(3) = BZ_D(5) & 0x1full;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x200u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb48u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(4));
L_12d494:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb40u), BZ_W(2)); goto L_12d6c0;
L_12d49c:;
    BZ_D(2) = BZ_D(5) & 0x1full;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x5u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(3));
    BZ_D(2) = BZ_D(5) < 0x2711ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffbb48u), BZ_W(6)); if (c) { goto L_12d504; } }
    BZ_D(2) = BZ_D(5) < 0xbb9ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u))); if (c) { goto L_12d574; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(5));
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x400u); goto L_12d568;
L_12d4e8:;
    BZ_D(2) = BZ_D(5) & 0x1full;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x5u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(3));
    BZ_D(2) = BZ_D(5) < 0x36b1ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffbb48u), BZ_W(6)); if (c) { goto L_12d510; } }
L_12d504:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x200u); if (call.checkpoint(32, 0x12d494u)) return; goto L_12d494;
L_12d510:;
    BZ_D(2) = BZ_D(5) < 0x1771ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(5) < 0x7d1ull ? 1u : 0u; if (c) { goto L_12d540; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(5));
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x400u); goto L_12d568;
L_12d540:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u))); if (c) { goto L_12d574; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(5));
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x600u);
L_12d568:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb48u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb40u), BZ_W(4)); goto L_12d6c0;
L_12d574:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x800u); if (call.checkpoint(32, 0x12d494u)) return; goto L_12d494;
L_12d584:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcefcu)));
    BZ_D(3) = BZ_D(5) < 0x1f41ull ? 1u : 0u;
    BZ_D(3) = BZ_D(3) ^ 0x1ull;
    BZ_D(4) = BZ_D(5) < 0xfa1ull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_12d5a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x800u); goto L_12d5bc;
L_12d5a8:;
    BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_12d5bc;
L_12d5b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcefcu)));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(16)));
L_12d5bc:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb40u), BZ_W(0)); goto L_12d6c0;
L_12d5c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcefcu)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb40u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb3cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_12d60c; } }
    BZ_D(2) = BZ_D(3) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_12d5fc; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcefcu))); if (c) { goto L_12d6c0; } }
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0))); goto L_12d63c;
L_12d5fc:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcefcu))); if (c) { goto L_12d670; } }
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0))); goto L_12d63c;
L_12d60c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf00u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x400u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    st<uint32_t>(call, (BZ_W(3) + 0x28u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcefcu)));
    st<uint8_t>(call, (BZ_W(2) + 0x8u), static_cast<uint8_t>(BZ_W(0)));
L_12d63c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee0u))); if (c) { goto L_12d6c0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(3); if (call.callGuest(8, 0x21d228u, 0x12d658u)) return;
L_12d658:;
    BZ_D(5) = BZ_D(2) & 0x7fffull;
    BZ_D(2) = BZ_D(5) < 0x5556ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u))); if (c) { goto L_12d6a8; } }
    BZ_D(3) = BZ_D(5) < 0x2aabull ? 1u : 0u; goto L_12d6b8;
L_12d670:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(3) + 0x600u); if (c) { goto L_12d6c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(3); if (call.callGuest(8, 0x21d228u, 0x12d698u)) return;
L_12d698:;
    BZ_D(5) = BZ_D(2) & 0x7fffull;
    BZ_D(2) = BZ_D(5) < 0x5556ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u))); if (c) { goto L_12d6b4; } }
L_12d6a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb50u)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x400u); goto L_12d6c0;
L_12d6b4:;
    BZ_D(3) = BZ_D(5) < 0x2aabull ? 1u : 0u;
L_12d6b8:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x200u);
    if (BZ_D(3) == 0) BZ_D(17) = BZ_D(2);
L_12d6c0:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u))); if (c) { goto L_12d748; } }
     if (call.callGuest(8, 0x21d228u, 0x12d6d0u)) return;
L_12d6d0:;
    BZ_D(10) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { goto L_12d6f0; } }
    BZ_D(2) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc3a0u); goto L_12d6f4;
L_12d6f0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_12d6f4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced8u)));
    BZ_D(9) = BZ_D(19) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9044u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1e78e8u, 0x12d728u)) return; // particleElectricArcOnSphere__FP8_fvectorPA3_fT0fPUiiffiUiUiT0
L_12d728:;
    BZ_D(20) = 0x500000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffc3b0u);
    BZ_D(3) = BZ_D(5) & 0xfull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_12d768;
L_12d748:;
    BZ_D(20) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xffffc3b0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(5) & 0xfull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
L_12d768:;
    BZ_D(19) = 0x500000ull;
    BZ_D(2) = BZ_D(5) & 0xfull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0xffffc3f0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(17));
L_12d788:;
    BZ_D(2) = bozo::sx32(BZ_W(5) - BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xffffc3f0u);
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffc3b0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb40u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 5);
    BZ_D(2) = BZ_D(5) < BZ_D(8) ? 1u : 0u;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(8);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (call.callGuest(8, 0x1e2670u, 0x12d7d4u)) return;
L_12d7d4:;
    BZ_D(2) = BZ_SD(16) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u))); if (call.checkpoint(32, 0x12d788u)) return; goto L_12d788; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_12d7f0; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee0u), BZ_W(2));
L_12d7f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcee4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_12d800; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee4u), BZ_W(2));
L_12d800:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb48u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_12d810; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb48u), BZ_W(2));
L_12d810:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb44u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_12d824; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb44u), BZ_W(2)); goto L_12d828;
L_12d824:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbb40u), BZ_W(0));
L_12d828:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcee8u), BZ_W(0));
L_12d82c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x12d1c0, 0x12d258u, 0x12d270u, 0x12d27cu, 0x12d298u, 0x12d2b0u, 0x12d2b8u, 0x12d2c4u, 0x12d2d8u, 0x12d2e8u, 0x12d2f4u, 0x12d2fcu, 0x12d308u, 0x12d318u, 0x12d38cu, 0x12d3a0u, 0x12d3b8u, 0x12d40cu, 0x12d420u, 0x12d450u, 0x12d478u, 0x12d494u, 0x12d49cu, 0x12d4e8u, 0x12d504u, 0x12d510u, 0x12d540u, 0x12d568u, 0x12d574u, 0x12d584u, 0x12d5a8u, 0x12d5b0u, 0x12d5bcu, 0x12d5c4u, 0x12d5fcu, 0x12d60cu, 0x12d63cu, 0x12d658u, 0x12d670u, 0x12d698u, 0x12d6a8u, 0x12d6b4u, 0x12d6b8u, 0x12d6c0u, 0x12d6d0u, 0x12d6f0u, 0x12d6f4u, 0x12d728u, 0x12d748u, 0x12d768u, 0x12d788u, 0x12d7d4u, 0x12d7f0u, 0x12d800u, 0x12d810u, 0x12d824u, 0x12d828u, 0x12d82cu);

}
