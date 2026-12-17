// TMB decompilation: plight, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// plightFindLight__FP11_pointlight
TMB_ROUTINE(0x1eb030, "plightFindLight__FP11_pointlight", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb040u: goto L_1eb040;
    case 0x1eb050u: goto L_1eb050;
    default: break;
    }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffff99d0u);
L_1eb040:;
    { const bool c = BZ_D(5) != BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_1eb050; } }
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
L_1eb050:;
    BZ_D(2) = BZ_SD(3) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u); if (c) { if (call.checkpoint(32, 0x1eb040u)) return; goto L_1eb040; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x1eb030, 0x1eb040u, 0x1eb050u);

// plightInit__Fv
TMB_ROUTINE(0x1eb068, "plightInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb090u: goto L_1eb090;
    default: break;
    }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(1) = 0x43000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff99d0u);
    BZ_D(1) = 0x42800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1du);
L_1eb090:;
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_W(0));
    { const bool c = BZ_SD(3) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x40u); if (c) { if (call.checkpoint(32, 0x1eb090u)) return; goto L_1eb090; } }
    BZ_D(1) = 0x42800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcba8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcbdcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcbacu), BZ_W(0)); call.jumpGuest(0x1ebc00u); return; /* plightUpdateParaLights__Fv */
    call.jumpGuest(0x1eb0ecu); return; // falls through
}
TMB_RESUMES(0x1eb068, 0x1eb090u);

// plightCreate__Fv
TMB_ROUTINE(0x1eb0f0, "plightCreate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb100u: goto L_1eb100;
    case 0x1eb118u: goto L_1eb118;
    default: break;
    }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffff99d0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_1eb100:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x30u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_1eb118; } }
    st<uint32_t>(call, (BZ_W(3) + 0x30u), BZ_W(5));
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
L_1eb118:;
    BZ_D(2) = BZ_SD(4) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x40u); if (c) { if (call.checkpoint(32, 0x1eb100u)) return; goto L_1eb100; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x1eb0f0, 0x1eb100u, 0x1eb118u);

// plightDestroy__FP11_pointlight
TMB_ROUTINE(0x1eb130, "plightDestroy__FP11_pointlight", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(0)); return; }
}

// plightParaActivate__Fv
TMB_ROUTINE(0x1eb140, "plightParaActivate__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcbacu), BZ_W(2)); return; }
}

// plightParaActive__Fv
TMB_ROUTINE(0x1eb150, "plightParaActive__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcbacu))); return; }
}

// plightParaDeactivate__Fv
TMB_ROUTINE(0x1eb158, "plightParaDeactivate__Fv", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcbacu), BZ_W(0)); return; }
}

// plightActivate__Fv
TMB_ROUTINE(0x1eb160, "plightActivate__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcba8u), BZ_W(2)); return; }
}

// plightIsActive__Fv
TMB_ROUTINE(0x1eb170, "plightIsActive__Fv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcba8u))); return; }
}

// plightDeActivate__Fv
TMB_ROUTINE(0x1eb178, "plightDeActivate__Fv", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcba8u), BZ_W(0)); return; }
}

// plightSetPosition__FP11_pointlightfff
TMB_ROUTINE(0x1eb180, "plightSetPosition__FP11_pointlightfff", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb194u: goto L_1eb194;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1eb194; } }
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(14));
    st<uint32_t>(call, BZ_W(4), BZ_F(12));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(13));
L_1eb194:;
    { return; }
}
TMB_RESUMES(0x1eb180, 0x1eb194u);

// plightSetDirection__FP11_pointlightfff
TMB_ROUTINE(0x1eb1a0, "plightSetDirection__FP11_pointlightfff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb1ecu: goto L_1eb1ec;
    case 0x1eb1f4u: goto L_1eb1f4;
    case 0x1eb1fcu: goto L_1eb1fc;
    case 0x1eb204u: goto L_1eb204;
    case 0x1eb21cu: goto L_1eb21c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(23));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(22));
    BZ_F(23) = BZ_F(13);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    BZ_F(22) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(21) = BZ_F(14);
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20)); if (c) { goto L_1eb21c; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(23));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(22), BZ_F(22));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(21), BZ_F(21));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x1eb1ecu)) return; // fptodp
L_1eb1ec:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x1eb1f4u)) return; // fptodp
L_1eb1f4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x213b90u, 0x1eb1fcu)) return;
L_1eb1fc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1eb204u)) return; // dptofp
L_1eb204:;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(21), BZ_F(0));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(22), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(23), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(0));
L_1eb21c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1eb1a0, 0x1eb1ecu, 0x1eb1f4u, 0x1eb1fcu, 0x1eb204u, 0x1eb21cu);

// plightSetBeamAngle__FP11_pointlightf
TMB_ROUTINE(0x1eb240, "plightSetBeamAngle__FP11_pointlightf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb268u: goto L_1eb268;
    case 0x1eb270u: goto L_1eb270;
    case 0x1eb274u: goto L_1eb274;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_F(0) = BZ_F(12);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1eb274; } }
    BZ_D(1) = 0x43a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x213530u, 0x1eb268u)) return; // atanf
L_1eb268:;
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1eb270u)) return; // cosf
L_1eb270:;
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_F(0));
L_1eb274:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1eb240, 0x1eb268u, 0x1eb270u, 0x1eb274u);

// plightSetIntensity__FP11_pointlightf
TMB_ROUTINE(0x1eb288, "plightSetIntensity__FP11_pointlightf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb2c4u: goto L_1eb2c4;
    case 0x1eb2c8u: goto L_1eb2c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1eb2c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcbdcu));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(12));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(0)); goto L_1eb2c8; } }
     if (call.callGuest(8, 0x2142d0u, 0x1eb2c4u)) return; // sqrtf
L_1eb2c4:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_F(0));
L_1eb2c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1eb288, 0x1eb2c4u, 0x1eb2c8u);

// plightSetRange__FP11_pointlightf
TMB_ROUTINE(0x1eb2d8, "plightSetRange__FP11_pointlightf", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb2f0u: goto L_1eb2f0;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcbdcu)); if (c) { goto L_1eb2f0; } }
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(12));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_F(12));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_F(0));
L_1eb2f0:;
    { return; }
}
TMB_RESUMES(0x1eb2d8, 0x1eb2f0u);

// plightSetColor__FP11_pointlightfff
TMB_ROUTINE(0x1eb2f8, "plightSetColor__FP11_pointlightfff", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb30cu: goto L_1eb30c;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_1eb30c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_F(13));
L_1eb30c:;
    { return; }
}
TMB_RESUMES(0x1eb2f8, 0x1eb30cu);

// plightGetParaLight__Fv
TMB_ROUTINE(0x1eb318, "plightGetParaLight__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4d0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa150u); return; }
}

// plightInObject__FPA3_fP9_fvector4T1fT1P3_cs
TMB_ROUTINE(0x1eb328, "plightInObject__FPA3_fP9_fvector4T1fT1P3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb394u: goto L_1eb394;
    case 0x1eb3c0u: goto L_1eb3c0;
    case 0x1eb450u: goto L_1eb450;
    case 0x1eb4d4u: goto L_1eb4d4;
    case 0x1eb58cu: goto L_1eb58c;
    case 0x1eb5f0u: goto L_1eb5f0;
    case 0x1eb610u: goto L_1eb610;
    case 0x1eb61cu: goto L_1eb61c;
    case 0x1eb628u: goto L_1eb628;
    case 0x1eb6e0u: goto L_1eb6e0;
    case 0x1eb700u: goto L_1eb700;
    case 0x1eb708u: goto L_1eb708;
    case 0x1eb760u: goto L_1eb760;
    case 0x1eb778u: goto L_1eb778;
    case 0x1eb77cu: goto L_1eb77c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcba8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(7));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffcbf0u), BZ_W(0)); if (c) { goto L_1eb778; } }
    { const bool c = BZ_D(8) == BZ_D(0);  if (c) { goto L_1eb394; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(8) + 0xfu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1eb77c; } }
L_1eb394:;
    BZ_D(1) = 0x457a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1eb77c; } }
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffa250u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_1eb3c0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x80u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x90u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0xa0u), BZ_W(0));
    { const bool c = BZ_SD(3) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x1eb3c0u)) return; goto L_1eb3c0; } }
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa280u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa290u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(4));
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(30) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffa260u);
    BZ_D(2) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa270u);
    BZ_D(4) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa2f0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(2));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(30));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_W(4));
L_1eb450:;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffa230u);
    BZ_D(2) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0xffff99d0u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 6);
    BZ_D(3) = BZ_SD(20) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (c) { goto L_1eb760; } }
    { const bool c = BZ_SD(6) < 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu))); if (c) { goto L_1eb760; } }
    BZ_D(3) = 0x4d0000ull;
    BZ_F(3) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(19) = bozo::sx32(BZ_W(3) + 0xffffa250u);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(3));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(18) = bozo::sx32(BZ_W(20) << 2);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1eb4d4u)) return;
L_1eb4d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(21), BZ_F(21));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, BZ_W(3), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(22));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(23));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(4));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(30));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_1eb708; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1eb58cu)) return;
L_1eb58c:;
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(19)); if (c) { goto L_1eb61c; } }
    BZ_D(3) = BZ_SD(20) < 3ll ? 1u : 0u;
    st<uint32_t>(call, BZ_W(2), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    st<uint32_t>(call, BZ_W(4), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    st<uint32_t>(call, BZ_W(2), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_F(22)); if (c) { goto L_1eb5f0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(20) << 4);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    st<uint32_t>(call, (BZ_W(2) + 0x78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x74u), BZ_F(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    st<uint32_t>(call, BZ_W(2), BZ_F(1)); goto L_1eb610;
L_1eb5f0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    st<uint32_t>(call, (BZ_W(19) + 0xacu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x7cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x8cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(19) + 0x9cu), BZ_F(3));
L_1eb610:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcbf0u), BZ_W(3)); goto L_1eb708;
L_1eb61c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1da710u, 0x1eb628u)) return; // mathfDotProduct__FP8_fvectorT0
L_1eb628:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1eb708; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa270u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(22), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(4) = bozo::fdiv(ctx, BZ_F(4), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa260u);
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(19));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    BZ_D(2) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa280u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, BZ_W(6), BZ_F(4));
    BZ_D(2) = BZ_SD(20) < 3ll ? 1u : 0u;
    st<uint32_t>(call, BZ_W(5), BZ_F(3));
    st<uint32_t>(call, BZ_W(3), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_F(2)); if (c) { goto L_1eb6e0; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(20) << 4);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_D(4) = 0x4d0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa2f0u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x78u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x74u), BZ_F(3));
    st<uint32_t>(call, BZ_W(3), BZ_F(1)); goto L_1eb700;
L_1eb6e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    st<uint32_t>(call, (BZ_W(19) + 0xacu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x7cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x8cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(19) + 0x9cu), BZ_F(3));
L_1eb700:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcbf0u), BZ_W(2));
L_1eb708:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_W(3));
L_1eb760:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x4u);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x4u);
    BZ_D(2) = BZ_SD(21) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x4u); if (c) { if (call.checkpoint(32, 0x1eb450u)) return; goto L_1eb450; } }
L_1eb778:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1eb77c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x1eb328, 0x1eb394u, 0x1eb3c0u, 0x1eb450u, 0x1eb4d4u, 0x1eb58cu, 0x1eb5f0u, 0x1eb610u, 0x1eb61cu, 0x1eb628u, 0x1eb6e0u, 0x1eb700u, 0x1eb708u, 0x1eb760u, 0x1eb778u, 0x1eb77cu);

// plightTest__Fv
TMB_ROUTINE(0x1eb7b8, "plightTest__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb7ccu: goto L_1eb7cc;
    case 0x1eb7dcu: goto L_1eb7dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
     if (call.callGuest(8, 0x1eb0f0u, 0x1eb7ccu)) return; // plightCreate__Fv
L_1eb7cc:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcbb8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1eb7dcu)) return; // plightSetRange__FP11_pointlightf
L_1eb7dc:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1eb7b8, 0x1eb7ccu, 0x1eb7dcu);

// plightCreatePlayerLight__FP3_cs
TMB_ROUTINE(0x1eb7f0, "plightCreatePlayerLight__FP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb808u: goto L_1eb808;
    case 0x1eb824u: goto L_1eb824;
    case 0x1eb840u: goto L_1eb840;
    case 0x1eb854u: goto L_1eb854;
    case 0x1eb860u: goto L_1eb860;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1eb0f0u, 0x1eb808u)) return; // plightCreate__Fv
L_1eb808:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1eb860; } }
    BZ_D(1) = 0x44480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1eb824u)) return; // plightSetRange__FP11_pointlightf
L_1eb824:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x43660000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1eb2f8u, 0x1eb840u)) return; // plightSetColor__FP11_pointlightfff
L_1eb840:;
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    BZ_D(1) = 0x42c00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb240u, 0x1eb854u)) return; // plightSetBeamAngle__FP11_pointlightf
L_1eb854:;
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1eb860:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1eb7f0, 0x1eb808u, 0x1eb824u, 0x1eb840u, 0x1eb854u, 0x1eb860u);

// plightCreateCarLight__FP3_cs
TMB_ROUTINE(0x1eb878, "plightCreateCarLight__FP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb890u: goto L_1eb890;
    case 0x1eb8acu: goto L_1eb8ac;
    case 0x1eb8c8u: goto L_1eb8c8;
    case 0x1eb8dcu: goto L_1eb8dc;
    case 0x1eb8e8u: goto L_1eb8e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1eb0f0u, 0x1eb890u)) return; // plightCreate__Fv
L_1eb890:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1eb8e8; } }
    BZ_D(1) = 0x44480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1eb8acu)) return; // plightSetRange__FP11_pointlightf
L_1eb8ac:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x43660000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1eb2f8u, 0x1eb8c8u)) return; // plightSetColor__FP11_pointlightfff
L_1eb8c8:;
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    BZ_D(1) = 0x42c00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb240u, 0x1eb8dcu)) return; // plightSetBeamAngle__FP11_pointlightf
L_1eb8dc:;
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1eb8e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1eb878, 0x1eb890u, 0x1eb8acu, 0x1eb8c8u, 0x1eb8dcu, 0x1eb8e8u);

// plightCreateBossLight__FP3_cs
TMB_ROUTINE(0x1eb900, "plightCreateBossLight__FP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb918u: goto L_1eb918;
    case 0x1eb934u: goto L_1eb934;
    case 0x1eb954u: goto L_1eb954;
    case 0x1eb96cu: goto L_1eb96c;
    case 0x1eb978u: goto L_1eb978;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1eb0f0u, 0x1eb918u)) return; // plightCreate__Fv
L_1eb918:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1eb978; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1eb934u)) return; // plightSetRange__FP11_pointlightf
L_1eb934:;
    BZ_D(1) = 0x430d0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x437f0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(1) = 0x433c0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2f8u, 0x1eb954u)) return; // plightSetColor__FP11_pointlightfff
L_1eb954:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x42fc0000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb240u, 0x1eb96cu)) return; // plightSetBeamAngle__FP11_pointlightf
L_1eb96c:;
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1eb978:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1eb900, 0x1eb918u, 0x1eb934u, 0x1eb954u, 0x1eb96cu, 0x1eb978u);

// plightCreateWeapLight__FfffP3_cs
TMB_ROUTINE(0x1eb990, "plightCreateWeapLight__FfffP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eb9c0u: goto L_1eb9c0;
    case 0x1eb9d4u: goto L_1eb9d4;
    case 0x1eb9fcu: goto L_1eb9fc;
    case 0x1eba20u: goto L_1eba20;
    case 0x1eba44u: goto L_1eba44;
    case 0x1eba60u: goto L_1eba60;
    case 0x1eba68u: goto L_1eba68;
    case 0x1eba70u: goto L_1eba70;
    case 0x1eba80u: goto L_1eba80;
    case 0x1eba84u: goto L_1eba84;
    case 0x1eba94u: goto L_1eba94;
    case 0x1ebaa8u: goto L_1ebaa8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    BZ_F(22) = BZ_F(14);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = BZ_F(12); if (call.callGuest(8, 0x1eb0f0u, 0x1eb9c0u)) return; // plightCreate__Fv
L_1eb9c0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1ebaa8; } }
     if (call.callGuest(8, 0x1f6b50u, 0x1eb9d4u)) return; // timerGetOverloadScale__Fv
L_1eb9d4:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb908u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1eb9fc; } }
    BZ_D(1) = 0x42480000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1eba60;
L_1eb9fc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb90cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1eba20; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1eba60;
L_1eba20:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb910u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1eba44; } }
    BZ_D(1) = 0x43960000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1eba60;
L_1eba44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb914u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1eba70; } }
    BZ_D(1) = 0x43c80000ull;
    BZ_F(12) = BZ_W(1);
L_1eba60:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1eba68u)) return; // plightSetRange__FP11_pointlightf
L_1eba68:;
    BZ_F(12) = BZ_F(20); goto L_1eba84;
L_1eba70:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1eba80u)) return; // plightSetRange__FP11_pointlightf
L_1eba80:;
    BZ_F(12) = BZ_F(20);
L_1eba84:;
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2f8u, 0x1eba94u)) return; // plightSetColor__FP11_pointlightfff
L_1eba94:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(2));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1ebaa8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1eb990, 0x1eb9c0u, 0x1eb9d4u, 0x1eb9fcu, 0x1eba20u, 0x1eba44u, 0x1eba60u, 0x1eba68u, 0x1eba70u, 0x1eba80u, 0x1eba84u, 0x1eba94u, 0x1ebaa8u);

// plightCreateExplodeLight__FfffP3_cs
TMB_ROUTINE(0x1ebac8, "plightCreateExplodeLight__FfffP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ebaf8u: goto L_1ebaf8;
    case 0x1ebb0cu: goto L_1ebb0c;
    case 0x1ebb34u: goto L_1ebb34;
    case 0x1ebb58u: goto L_1ebb58;
    case 0x1ebb7cu: goto L_1ebb7c;
    case 0x1ebb98u: goto L_1ebb98;
    case 0x1ebba0u: goto L_1ebba0;
    case 0x1ebba8u: goto L_1ebba8;
    case 0x1ebbb8u: goto L_1ebbb8;
    case 0x1ebbbcu: goto L_1ebbbc;
    case 0x1ebbccu: goto L_1ebbcc;
    case 0x1ebbe0u: goto L_1ebbe0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    BZ_F(22) = BZ_F(14);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_F(21) = BZ_F(13);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = BZ_F(12); if (call.callGuest(8, 0x1eb0f0u, 0x1ebaf8u)) return; // plightCreate__Fv
L_1ebaf8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1ebbe0; } }
     if (call.callGuest(8, 0x1f6b50u, 0x1ebb0cu)) return; // timerGetOverloadScale__Fv
L_1ebb0c:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb918u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ebb34; } }
    BZ_D(1) = 0x42480000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1ebb98;
L_1ebb34:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb91cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ebb58; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1ebb98;
L_1ebb58:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb920u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ebb7c; } }
    BZ_D(1) = 0x43960000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1ebb98;
L_1ebb7c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb924u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1ebba8; } }
    BZ_D(1) = 0x43c80000ull;
    BZ_F(12) = BZ_W(1);
L_1ebb98:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1ebba0u)) return; // plightSetRange__FP11_pointlightf
L_1ebba0:;
    BZ_F(12) = BZ_F(20); goto L_1ebbbc;
L_1ebba8:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2d8u, 0x1ebbb8u)) return; // plightSetRange__FP11_pointlightf
L_1ebbb8:;
    BZ_F(12) = BZ_F(20);
L_1ebbbc:;
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb2f8u, 0x1ebbccu)) return; // plightSetColor__FP11_pointlightfff
L_1ebbcc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(2));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1ebbe0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1ebac8, 0x1ebaf8u, 0x1ebb0cu, 0x1ebb34u, 0x1ebb58u, 0x1ebb7cu, 0x1ebb98u, 0x1ebba0u, 0x1ebba8u, 0x1ebbb8u, 0x1ebbbcu, 0x1ebbccu, 0x1ebbe0u);

// plightUpdateParaLights__Fv
TMB_ROUTINE(0x1ebc00, "plightUpdateParaLights__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ebc44u: goto L_1ebc44;
    case 0x1ebca4u: goto L_1ebca4;
    case 0x1ebcfcu: goto L_1ebcfc;
    case 0x1ebd70u: goto L_1ebd70;
    case 0x1ebd78u: goto L_1ebd78;
    case 0x1ebd88u: goto L_1ebd88;
    case 0x1ebd90u: goto L_1ebd90;
    case 0x1ebdc4u: goto L_1ebdc4;
    case 0x1ebdd4u: goto L_1ebdd4;
    case 0x1ebde4u: goto L_1ebde4;
    case 0x1ebdf0u: goto L_1ebdf0;
    case 0x1ebe00u: goto L_1ebe00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = 0x230000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x36d8u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (call.callGuest(8, 0x1f7c00u, 0x1ebc44u)) return; // todActive__Fv
L_1ebc44:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4d0000ull; if (c) { goto L_1ebca4; } }
    BZ_D(1) = 0x3c000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffa200u);
    BZ_D(2) = 0x4d0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(3) = 0x4d0000ull;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0xffffa1e0u));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffa1e0u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffa1f0u);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(3) + 0xffffa1f0u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(4) + 0xffffa200u)); goto L_1ebcfc;
L_1ebca4:;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(1) = 0x3c000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffa1b0u);
    BZ_D(2) = 0x4d0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(3) = 0x4d0000ull;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0xffffa190u));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffa190u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffa1a0u);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(3) + 0xffffa1a0u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(4) + 0xffffa1b0u));
L_1ebcfc:;
    BZ_F(8) = bozo::fmul(ctx, BZ_F(8), BZ_F(0));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(1));
    BZ_F(9) = bozo::fmul(ctx, BZ_F(9), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x36d8u), BZ_F(3));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(5));
    BZ_D(2) = 0x4d0000ull;
    BZ_D(5) = 0x4d0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffa150u);
    BZ_D(4) = 0x4d0000ull;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(3) = 0x4d0000ull;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb928u));
    BZ_D(30) = bozo::sx32(BZ_W(2) + 0xffffa210u);
    BZ_D(1) = 0x43340000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(23) = bozo::sx32(BZ_W(3) + 0xffffa1c0u);
    BZ_D(22) = BZ_D(18) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0xffffa1d0u);
    BZ_D(19) = bozo::sx32(BZ_W(5) + 0xffffa220u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
L_1ebd70:;
     if (call.callGuest(8, 0x1f7c00u, 0x1ebd78u)) return; // todActive__Fv
L_1ebd78:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(30)); if (c) { goto L_1ebd88; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19)); goto L_1ebd90;
L_1ebd88:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(23));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(20));
L_1ebd90:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(22));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(21));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(21));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u); if (call.callGuest(8, 0x213aa0u, 0x1ebdc4u)) return; // sinf
L_1ebdc4:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1ebdd4u)) return; // cosf
L_1ebdd4:;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, BZ_W(18), BZ_F(20)); if (call.callGuest(8, 0x2138b0u, 0x1ebde4u)) return; // cosf
L_1ebde4:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x2138b0u, 0x1ebdf0u)) return; // cosf
L_1ebdf0:;
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(16), BZ_F(20)); if (call.callGuest(8, 0x213aa0u, 0x1ebe00u)) return; // sinf
L_1ebe00:;
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0xcu);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { if (call.checkpoint(32, 0x1ebd70u)) return; goto L_1ebd70; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1ebc00, 0x1ebc44u, 0x1ebca4u, 0x1ebcfcu, 0x1ebd70u, 0x1ebd78u, 0x1ebd88u, 0x1ebd90u, 0x1ebdc4u, 0x1ebdd4u, 0x1ebde4u, 0x1ebdf0u, 0x1ebe00u);

// plightGetParaLight__FiPfT1T1T1T1
TMB_ROUTINE(0x1ebe50, "plightGetParaLight__FiPfT1T1T1T1", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa190u);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffa1a0u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(10) = 0x4d0000ull;
    BZ_D(11) = 0x4d0000ull;
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffa1b0u);
    BZ_D(10) = bozo::sx32(BZ_W(4) + BZ_W(10));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffa1c0u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(11) = bozo::sx32(BZ_W(4) + BZ_W(11));
    BZ_D(2) = 0x4d0000ull;
    st<uint32_t>(call, BZ_W(6), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(10));
    st<uint32_t>(call, BZ_W(7), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(11));
    st<uint32_t>(call, BZ_W(8), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    { st<uint32_t>(call, BZ_W(9), BZ_F(0)); return; }
}

// plightSetParaLight__Fifffff
TMB_ROUTINE(0x1ebec0, "plightSetParaLight__Fifffff", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa190u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = 0x4d0000ull;
    BZ_D(6) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffa1a0u);
    st<uint32_t>(call, BZ_W(2), BZ_F(12));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(7) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa1b0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa1d0u);
    st<uint32_t>(call, BZ_W(3), BZ_F(13));
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffa1c0u);
    st<uint32_t>(call, BZ_W(5), BZ_F(14));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    st<uint32_t>(call, BZ_W(4), BZ_F(15));
    { st<uint32_t>(call, BZ_W(6), BZ_F(16)); return; }
}

// plightSetTODParaLight__Fifffff
TMB_ROUTINE(0x1ebf18, "plightSetTODParaLight__Fifffff", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ebf78u: goto L_1ebf78;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(8) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x4d0000ull; if (c) { goto L_1ebf78; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(4) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffa1e0u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = 0x4d0000ull;
    BZ_D(6) = 0x4d0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa1f0u);
    st<uint32_t>(call, BZ_W(3), BZ_F(12));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(7) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa200u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffa220u);
    st<uint32_t>(call, BZ_W(4), BZ_F(13));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffa210u);
    st<uint32_t>(call, BZ_W(5), BZ_F(14));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    st<uint32_t>(call, BZ_W(2), BZ_F(15));
    st<uint32_t>(call, BZ_W(6), BZ_F(16));
L_1ebf78:;
    { return; }
}
TMB_RESUMES(0x1ebf18, 0x1ebf78u);

// plightUpdateLights__Fv
TMB_ROUTINE(0x1ebf80, "plightUpdateLights__Fv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// plightClosestPts__Fi
TMB_ROUTINE(0x1ebf88, "plightClosestPts__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ebfbcu: goto L_1ebfbc;
    case 0x1ec000u: goto L_1ec000;
    case 0x1ec088u: goto L_1ec088;
    case 0x1ec08cu: goto L_1ec08c;
    case 0x1ec0c4u: goto L_1ec0c4;
    case 0x1ec0e8u: goto L_1ec0e8;
    case 0x1ec108u: goto L_1ec108;
    case 0x1ec110u: goto L_1ec110;
    case 0x1ec11cu: goto L_1ec11c;
    case 0x1ec150u: goto L_1ec150;
    case 0x1ec19cu: goto L_1ec19c;
    case 0x1ec1a0u: goto L_1ec1a0;
    case 0x1ec1d0u: goto L_1ec1d0;
    case 0x1ec220u: goto L_1ec220;
    case 0x1ec254u: goto L_1ec254;
    case 0x1ec260u: goto L_1ec260;
    case 0x1ec264u: goto L_1ec264;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe30u);
    st<uint32_t>(call, (BZ_W(29) + 0x1c0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(16)); if (call.callGuest(8, 0x1fd2e8u, 0x1ebfbcu)) return; // viewGetWeTrans__Fi
L_1ebfbc:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb92cu));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x90u);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(2));
    BZ_D(9) = 0x4d0000ull;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(4) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcbecu), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffff99d0u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0xffffa230u);
L_1ec000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x30u)));
    st<uint32_t>(call, BZ_W(7), BZ_W(10));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(8), BZ_W(0)); if (c) { goto L_1ec088; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x34u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(4), BZ_F(4)); goto L_1ec08c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_W(4), BZ_F(2)); if (c) { goto L_1ec08c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x38u)));
    BZ_F(20) = BZ_F(2);
    st<uint32_t>(call, (BZ_W(9) + 0xffffa230u), BZ_W(5));
    BZ_D(19) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcbecu), BZ_W(19)); goto L_1ec08c;
L_1ec088:;
    st<uint32_t>(call, BZ_W(4), BZ_F(4));
L_1ec08c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x40u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = BZ_SD(5) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ec000u)) return; goto L_1ec000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0xffffa230u)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (c) { goto L_1ec0c4; } }
    BZ_D(1) = 0x11000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec0b8u)) { st<uint32_t>(call, (BZ_W(1) + 0x4090u), BZ_W(0)); }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u)); goto L_1ec264;
L_1ec0c4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcbecu)));
    BZ_D(4) = 0x4d0000ull;
L_1ec0e8:;
    BZ_D(20) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa230u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb930u));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(21) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(22) + 0x1u);
L_1ec108:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16)); if (call.callGuest(8, 0x219b38u, 0x1ec110u)) return; // fptodp
L_1ec110:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1ec11cu)) return; // dpcmp
L_1ec11c:;
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ec150; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ec150; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_1ec150; } }
    st<uint32_t>(call, BZ_W(21), BZ_W(18));
    BZ_F(20) = BZ_F(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_1ec150:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = BZ_SD(18) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ec108u)) return; goto L_1ec108; } }
    BZ_D(3) = 0x4d0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffa230u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(2) < 0; BZ_D(4) = 0x4d0000ull; if (c) { goto L_1ec1d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffff99d0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x38u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1ec19c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) << (BZ_W(22) & 31u));
    BZ_D(2) = BZ_D(19) | BZ_D(2); goto L_1ec1a0;
L_1ec19c:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_1ec1a0:;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa230u);
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcbecu), BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
L_1ec1d0:;
    BZ_D(22) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = BZ_SD(22) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4d0000ull; if (c) { if (call.checkpoint(32, 0x1ec0e8u)) return; goto L_1ec0e8; } }
    BZ_D(6) = 0x11000000ull;
    BZ_D(5) = 0x11000000ull;
    BZ_D(4) = 0x11000000ull;
    BZ_D(1) = 0x11000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec1f0u)) { st<uint32_t>(call, (BZ_W(1) + 0x4094u), BZ_W(19)); }
    BZ_D(6) = BZ_D(6) | 0x4160ull;
    BZ_D(5) = BZ_D(5) | 0x41e0ull;
    BZ_D(1) = 0x11000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec200u)) { st<uint32_t>(call, (BZ_W(1) + 0x4090u), BZ_W(30)); }
    { const bool c = BZ_SD(30) <= 0; BZ_D(4) = BZ_D(4) | 0x4260ull; if (c) { goto L_1ec260; } }
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = 0x4d0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffff99d0u);
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0xffffa230u);
    BZ_D(7) = BZ_D(30) + BZ_D(0);
L_1ec220:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 6); if (c) { goto L_1ec254; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    ld128(call, BZ_W(3), &BZ_Q(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec234u)) { st128(call, BZ_W(6), &BZ_Q(2)); }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    ld128(call, (BZ_W(3) + 0x10u), &BZ_Q(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec240u)) { st128(call, BZ_W(5), &BZ_Q(2)); }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    ld128(call, (BZ_W(3) + 0x20u), &BZ_Q(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ec24cu)) { st128(call, BZ_W(4), &BZ_Q(2)); }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_1ec254:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u); if (c) { if (call.checkpoint(32, 0x1ec220u)) return; goto L_1ec220; } }
L_1ec260:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
L_1ec264:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1c0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1d0u); return; }
}
TMB_RESUMES(0x1ebf88, 0x1ebfbcu, 0x1ec000u, 0x1ec088u, 0x1ec08cu, 0x1ec0c4u, 0x1ec0e8u, 0x1ec108u, 0x1ec110u, 0x1ec11cu, 0x1ec150u, 0x1ec19cu, 0x1ec1a0u, 0x1ec1d0u, 0x1ec220u, 0x1ec254u, 0x1ec260u, 0x1ec264u);

// plightRenderObj__Fv
TMB_ROUTINE(0x1ec298, "plightRenderObj__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec2acu: goto L_1ec2ac;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcba8u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ec2ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcbf0u)));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_1ec2ac:;
    { return; }
}
TMB_RESUMES(0x1ec298, 0x1ec2acu);

// plightGetPktPtr__Fv
TMB_ROUTINE(0x1ec2b8, "plightGetPktPtr__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4d0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa250u); return; }
}

}
