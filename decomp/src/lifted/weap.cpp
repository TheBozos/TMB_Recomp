// TMB decompilation: weap, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// UpdateTranslation__6Weapon
TMB_ROUTINE(0x1b25b8, "UpdateTranslation__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b260cu: goto L_1b260c;
    case 0x1b2624u: goto L_1b2624;
    case 0x1b262cu: goto L_1b262c;
    case 0x1b2640u: goto L_1b2640;
    case 0x1b2648u: goto L_1b2648;
    case 0x1b2658u: goto L_1b2658;
    case 0x1b2660u: goto L_1b2660;
    case 0x1b2690u: goto L_1b2690;
    case 0x1b26c4u: goto L_1b26c4;
    case 0x1b26e8u: goto L_1b26e8;
    case 0x1b26f8u: goto L_1b26f8;
    case 0x1b2708u: goto L_1b2708;
    case 0x1b2718u: goto L_1b2718;
    case 0x1b2720u: goto L_1b2720;
    case 0x1b2730u: goto L_1b2730;
    case 0x1b2738u: goto L_1b2738;
    case 0x1b2748u: goto L_1b2748;
    case 0x1b2750u: goto L_1b2750;
    case 0x1b2760u: goto L_1b2760;
    case 0x1b2768u: goto L_1b2768;
    case 0x1b2778u: goto L_1b2778;
    case 0x1b2780u: goto L_1b2780;
    case 0x1b2790u: goto L_1b2790;
    case 0x1b2798u: goto L_1b2798;
    case 0x1b282cu: goto L_1b282c;
    case 0x1b2834u: goto L_1b2834;
    case 0x1b2850u: goto L_1b2850;
    case 0x1b285cu: goto L_1b285c;
    case 0x1b2864u: goto L_1b2864;
    case 0x1b2880u: goto L_1b2880;
    case 0x1b289cu: goto L_1b289c;
    case 0x1b28b0u: goto L_1b28b0;
    case 0x1b28bcu: goto L_1b28bc;
    case 0x1b28c0u: goto L_1b28c0;
    case 0x1b28ccu: goto L_1b28cc;
    case 0x1b28d4u: goto L_1b28d4;
    case 0x1b28e8u: goto L_1b28e8;
    case 0x1b28ecu: goto L_1b28ec;
    case 0x1b28f4u: goto L_1b28f4;
    case 0x1b28fcu: goto L_1b28fc;
    case 0x1b2900u: goto L_1b2900;
    case 0x1b2904u: goto L_1b2904;
    case 0x1b2918u: goto L_1b2918;
    case 0x1b2938u: goto L_1b2938;
    case 0x1b2968u: goto L_1b2968;
    case 0x1b29e0u: goto L_1b29e0;
    case 0x1b29fcu: goto L_1b29fc;
    case 0x1b2a00u: goto L_1b2a00;
    case 0x1b2a10u: goto L_1b2a10;
    case 0x1b2a3cu: goto L_1b2a3c;
    case 0x1b2a50u: goto L_1b2a50;
    case 0x1b2a54u: goto L_1b2a54;
    case 0x1b2a6cu: goto L_1b2a6c;
    case 0x1b2a84u: goto L_1b2a84;
    case 0x1b2aa8u: goto L_1b2aa8;
    case 0x1b2b00u: goto L_1b2b00;
    case 0x1b2b24u: goto L_1b2b24;
    case 0x1b2b2cu: goto L_1b2b2c;
    case 0x1b2b40u: goto L_1b2b40;
    case 0x1b2b4cu: goto L_1b2b4c;
    case 0x1b2b64u: goto L_1b2b64;
    case 0x1b2b6cu: goto L_1b2b6c;
    case 0x1b2b70u: goto L_1b2b70;
    case 0x1b2bc4u: goto L_1b2bc4;
    case 0x1b2becu: goto L_1b2bec;
    case 0x1b2bfcu: goto L_1b2bfc;
    case 0x1b2c20u: goto L_1b2c20;
    case 0x1b2c24u: goto L_1b2c24;
    case 0x1b2c28u: goto L_1b2c28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_F(1) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1b260c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b260cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b260c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_1b262c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b2c40u, 0x1b2624u)) return; // UpdateGasCanTrans__6Weapon
L_1b2624:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b262c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1b2648; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b2ee0u, 0x1b2640u)) return; // UpdateRicoTrans__6Weapon
L_1b2640:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2648:;
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_1b2660; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3350u, 0x1b2658u)) return; // UpdateSkillSatTrans__6Weapon
L_1b2658:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2660:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17u); if (c) { goto L_1b2708; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x1b2690u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2690:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(20) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb50cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(12)); if (c) { goto L_1b26c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
L_1b26c4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(20)); goto L_1b26f8; } }
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb510u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb514u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(21)); if (call.callGuest(8, 0x1ee1c8u, 0x1b26e8u)) return; // smoothEasyIn__Fffff
L_1b26e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_1b2900;
L_1b26f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0)); goto L_1b2900;
L_1b2708:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_1b2720; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3778u, 0x1b2718u)) return; // UpdateHalTrans__6Weapon
L_1b2718:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2720:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u); if (c) { goto L_1b2738; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3c88u, 0x1b2730u)) return; // UpdateSawBladeTrans__6Weapon
L_1b2730:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2738:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1cu); if (c) { goto L_1b2750; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3d58u, 0x1b2748u)) return; // UpdateTaxiSpikeTrans__6Weapon
L_1b2748:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2750:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u); if (c) { goto L_1b2768; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b3e28u, 0x1b2760u)) return; // UpdateRockTrans__6Weapon
L_1b2760:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2768:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_1b2780; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b4130u, 0x1b2778u)) return; // UpdatePlasmaBallTrans__6Weapon
L_1b2778:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2780:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_1b2798; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b41d0u, 0x1b2790u)) return; // UpdateShadowTrans__6Weapon
L_1b2790:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2798:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x70u)); goto L_1b2834; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b2904; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_INIT_RADIUS)); if (c) { goto L_1b2900; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_INIT_HEIGHT));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_FINAL_RADIUS));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_FINAL_HEIGHT));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(3));
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(6), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a4u)));
    BZ_D(4) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6f58u); // axleShockWaveAnimHandle
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1be078u, 0x1b282cu)) return; // animationSetToPercent__FR11_animHandlef
L_1b282c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b2900;
L_1b2834:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb518u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb51cu));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b2850; } }
L_1b2850:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb520u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b285cu)) return; // smoothEasyIn__Fffff
L_1b285c:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2864u)) return; // timerGetFieldsLastFrame__Fv
L_1b2864:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b2880u)) return; // timerGetFieldsLastFrame__Fv
L_1b2880:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b289cu)) return; // timerGetFieldsLastFrame__Fv
L_1b289c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
L_1b28b0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (c) { goto L_1b28d4; } }
L_1b28bc:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
L_1b28c0:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b28ccu)) return;
L_1b28cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b28ec;
L_1b28d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b28e8u)) return;
L_1b28e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
L_1b28ec:;
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_1b28f4:;
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b28fcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b28fc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b2900:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
L_1b2904:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u))); goto L_1b2a00; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb524u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
L_1b2918:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0)); if (c) { goto L_1b29fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x1b2938u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2938:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb528u));
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b2968; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b2968:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) | 0xb010ull; if (c) { goto L_1b29e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_1b29fc;
L_1b29e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = BZ_D(0) | 0xb010ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1b29fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
L_1b2a00:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b2c24; } }
     if (call.callGuest(8, 0x1f6b38u, 0x1b2a10u)) return; // timerGetFrameTime__Fv
L_1b2a10:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b2c20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1cec90u, 0x1b2a3cu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1b2a3c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb52cu));
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b2a6c; } }
    goto L_1b2a54;
L_1b2a50:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1b2a54:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_1b2a6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b2a84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b2aa8; } }
L_1b2a84:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u)); goto L_1b2b70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); goto L_1b2b4c;
L_1b2aa8:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u)); goto L_1b2b70; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u))); if (c) { goto L_1b2b4c; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb530u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb534u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(20));
    BZ_F(15) = BZ_F(22);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b00u)) return; // smoothEasyIn__Fffff
L_1b2b00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); if (c) { goto L_1b2b2c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = BZ_W(0);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b24u)) return; // smoothEasyIn__Fffff
L_1b2b24:;
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_F(0)); goto L_1b2b6c;
L_1b2b2c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = BZ_W(0);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b40u)) return; // smoothEasyIn__Fffff
L_1b2b40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); goto L_1b2b6c;
L_1b2b4c:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb538u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb53cu));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x1b2b64u)) return; // smoothEasyIn__Fffff
L_1b2b64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_1b2b6c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x54u));
L_1b2b70:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1b2c24; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1b2c28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(2)); if (c) { goto L_1b2bec; } }
    BZ_D(1) = 0x42340000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b2bc4u)) return; // mathfRandf__Fff
L_1b2bc4:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb540u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_F(1)); goto L_1b2c20;
L_1b2bec:;
    BZ_D(1) = 0x42340000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b2bfcu)) return; // mathfRandf__Fff
L_1b2bfc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb544u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1));
L_1b2c20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1b2c24:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1b2c28:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1b25b8, 0x1b260cu, 0x1b2624u, 0x1b262cu, 0x1b2640u, 0x1b2648u, 0x1b2658u, 0x1b2660u, 0x1b2690u, 0x1b26c4u, 0x1b26e8u, 0x1b26f8u, 0x1b2708u, 0x1b2718u, 0x1b2720u, 0x1b2730u, 0x1b2738u, 0x1b2748u, 0x1b2750u, 0x1b2760u, 0x1b2768u, 0x1b2778u, 0x1b2780u, 0x1b2790u, 0x1b2798u, 0x1b282cu, 0x1b2834u, 0x1b2850u, 0x1b285cu, 0x1b2864u, 0x1b2880u, 0x1b289cu, 0x1b28b0u, 0x1b28bcu, 0x1b28c0u, 0x1b28ccu, 0x1b28d4u, 0x1b28e8u, 0x1b28ecu, 0x1b28f4u, 0x1b28fcu, 0x1b2900u, 0x1b2904u, 0x1b2918u, 0x1b2938u, 0x1b2968u, 0x1b29e0u, 0x1b29fcu, 0x1b2a00u, 0x1b2a10u, 0x1b2a3cu, 0x1b2a50u, 0x1b2a54u, 0x1b2a6cu, 0x1b2a84u, 0x1b2aa8u, 0x1b2b00u, 0x1b2b24u, 0x1b2b2cu, 0x1b2b40u, 0x1b2b4cu, 0x1b2b64u, 0x1b2b6cu, 0x1b2b70u, 0x1b2bc4u, 0x1b2becu, 0x1b2bfcu, 0x1b2c20u, 0x1b2c24u, 0x1b2c28u);

TMB_WAITS(0x1b25b8);
// UpdateHalTrans__6Weapon
TMB_ROUTINE(0x1b3778, "UpdateHalTrans__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b37b0u: goto L_1b37b0;
    case 0x1b37c0u: goto L_1b37c0;
    case 0x1b37e0u: goto L_1b37e0;
    case 0x1b37ecu: goto L_1b37ec;
    case 0x1b3804u: goto L_1b3804;
    case 0x1b380cu: goto L_1b380c;
    case 0x1b3814u: goto L_1b3814;
    case 0x1b3830u: goto L_1b3830;
    case 0x1b384cu: goto L_1b384c;
    case 0x1b3874u: goto L_1b3874;
    case 0x1b3888u: goto L_1b3888;
    case 0x1b3890u: goto L_1b3890;
    case 0x1b38b4u: goto L_1b38b4;
    case 0x1b38c4u: goto L_1b38c4;
    case 0x1b38d0u: goto L_1b38d0;
    case 0x1b38f0u: goto L_1b38f0;
    case 0x1b38f8u: goto L_1b38f8;
    case 0x1b3924u: goto L_1b3924;
    case 0x1b3938u: goto L_1b3938;
    case 0x1b3944u: goto L_1b3944;
    case 0x1b3950u: goto L_1b3950;
    case 0x1b3958u: goto L_1b3958;
    case 0x1b3960u: goto L_1b3960;
    case 0x1b3978u: goto L_1b3978;
    case 0x1b39a4u: goto L_1b39a4;
    case 0x1b39c4u: goto L_1b39c4;
    case 0x1b39dcu: goto L_1b39dc;
    case 0x1b39f8u: goto L_1b39f8;
    case 0x1b3a28u: goto L_1b3a28;
    case 0x1b3a54u: goto L_1b3a54;
    case 0x1b3a7cu: goto L_1b3a7c;
    case 0x1b3a84u: goto L_1b3a84;
    case 0x1b3a9cu: goto L_1b3a9c;
    case 0x1b3ab4u: goto L_1b3ab4;
    case 0x1b3abcu: goto L_1b3abc;
    case 0x1b3ac0u: goto L_1b3ac0;
    case 0x1b3ac8u: goto L_1b3ac8;
    case 0x1b3ad0u: goto L_1b3ad0;
    case 0x1b3adcu: goto L_1b3adc;
    case 0x1b3ae0u: goto L_1b3ae0;
    case 0x1b3af0u: goto L_1b3af0;
    case 0x1b3b00u: goto L_1b3b00;
    case 0x1b3b18u: goto L_1b3b18;
    case 0x1b3b30u: goto L_1b3b30;
    case 0x1b3b4cu: goto L_1b3b4c;
    case 0x1b3b80u: goto L_1b3b80;
    case 0x1b3ba0u: goto L_1b3ba0;
    case 0x1b3ba8u: goto L_1b3ba8;
    case 0x1b3bb0u: goto L_1b3bb0;
    case 0x1b3bccu: goto L_1b3bcc;
    case 0x1b3bd4u: goto L_1b3bd4;
    case 0x1b3be8u: goto L_1b3be8;
    case 0x1b3bf8u: goto L_1b3bf8;
    case 0x1b3c04u: goto L_1b3c04;
    case 0x1b3c10u: goto L_1b3c10;
    case 0x1b3c20u: goto L_1b3c20;
    case 0x1b3c28u: goto L_1b3c28;
    case 0x1b3c44u: goto L_1b3c44;
    case 0x1b3c54u: goto L_1b3c54;
    case 0x1b3c58u: goto L_1b3c58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
L_1b37b0:;
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1b3890; } }
L_1b37c0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x70u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5b8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(12)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5bcu));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x50u)); goto L_1b37e0; } }
L_1b37e0:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5c0u));
     if (call.callGuest(8, 0x1ee1c8u, 0x1b37ecu)) return; // smoothEasyIn__Fffff
L_1b37ec:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b380c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5c4u));
L_1b3804:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0));
L_1b380c:;
     if (call.callGuest(8, 0x1f6a50u, 0x1b3814u)) return; // timerGetFieldsLastFrame__Fv
L_1b3814:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x90u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b3830u)) return; // timerGetFieldsLastFrame__Fv
L_1b3830:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a50u, 0x1b384cu)) return; // timerGetFieldsLastFrame__Fv
L_1b384c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b3874u)) return;
L_1b3874:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3888u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3888:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1b3c58;
L_1b3890:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b3c28; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1b3c58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(6); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(6)); goto L_1b38b4; } }
L_1b38b4:;
    BZ_D(2) = BZ_SD(2) < 91ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x484u)))); goto L_1b38d0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x475u))));
L_1b38c4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u))); goto L_1b3978; } }
    BZ_D(17) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x484u))));
L_1b38d0:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(18) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x48bu)))); if (c) { goto L_1b38f0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x48au))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b38f0; } }
    st<uint8_t>(call, (BZ_W(5) + 0x48bu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    st<uint8_t>(call, (BZ_W(2) + 0x484u), static_cast<uint8_t>(BZ_W(0)));
L_1b38f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b38f8u)) return; // InitTakeHitInfo__7TheGame
L_1b38f8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x80u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b3924u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b3924:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b0u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
L_1b3938:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b3944u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b3944:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_1b3950:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b3958u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b3958:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b3960u)) return; // KillWeapon__6Weapon
L_1b3960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    st<uint8_t>(call, (BZ_W(2) + 0x48bu), static_cast<uint8_t>(BZ_W(18)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    st<uint8_t>(call, (BZ_W(3) + 0x484u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
L_1b3978:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5c8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x64u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(24), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (c) { goto L_1b3a54; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2460u);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5ccu));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b39a4u)) return;
L_1b39a4:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5d0u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5d4u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5d8u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x1b39c4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b39c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b39dcu)) return; // smoothEasyIn__Fffff
L_1b39dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(15) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b39f8u)) return; // smoothEasyIn__Fffff
L_1b39f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(24)); if (call.callGuest(8, 0x1ee258u, 0x1b3a28u)) return; // smoothEasyInAngle__Fffff
L_1b3a28:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x64u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(0)); goto L_1b3ba0;
L_1b3a54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1b3ad0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x243cu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1b3a7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2440u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2450u); goto L_1b3ac0; } }
L_1b3a7c:;
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x2a50u); if (call.callGuest(8, 0x1be660u, 0x1b3a84u)) return; // animationIsRunning__FR11_animHandle
L_1b3a84:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); if (c) { goto L_1b3a9c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); goto L_1b3abc;
L_1b3a9c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5e0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5e4u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1b3ab4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b3ab4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u))); goto L_1b3ae0;
L_1b3abc:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2450u);
L_1b3ac0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1b3ac8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b3ac8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u))); goto L_1b3ae0;
L_1b3ad0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2450u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1b3adcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b3adc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
L_1b3ae0:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5e8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
L_1b3af0:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5ecu));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5f0u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b3b00u)) return;
L_1b3b00:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5f4u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x1b3b18u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3b18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b3b30u)) return; // smoothEasyIn__Fffff
L_1b3b30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(23);
    BZ_F(15) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x1ee1c8u, 0x1b3b4cu)) return; // smoothEasyIn__Fffff
L_1b3b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5f8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(1)); if (call.callGuest(8, 0x1ee258u, 0x1b3b80u)) return; // smoothEasyInAngle__Fffff
L_1b3b80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x64u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
L_1b3ba0:;
     if (call.callGuest(8, 0x1ee258u, 0x1b3ba8u)) return; // smoothEasyInAngle__Fffff
L_1b3ba8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_F(14) = BZ_F(20);
L_1b3bb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x68u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x1b3bccu)) return; // smoothEasyInAngle__Fffff
L_1b3bcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
L_1b3bd4:;
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb5fcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb600u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xa0u)); if (call.callGuest(8, 0x1ee258u, 0x1b3be8u)) return; // smoothEasyInAngle__Fffff
L_1b3be8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1bffc8u, 0x1b3bf8u)) return; // boundFAngle__FPf
L_1b3bf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b3c04u)) return; // boundFAngle__FPf
L_1b3c04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x1b3c10u)) return; // boundFAngle__FPf
L_1b3c10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db4c0u, 0x1b3c20u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_1b3c20:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0)); goto L_1b3c54;
L_1b3c28:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1b3c58; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b3c44u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b3c44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb604u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_F(0));
L_1b3c54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1b3c58:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1b3778, 0x1b37b0u, 0x1b37c0u, 0x1b37e0u, 0x1b37ecu, 0x1b3804u, 0x1b380cu, 0x1b3814u, 0x1b3830u, 0x1b384cu, 0x1b3874u, 0x1b3888u, 0x1b3890u, 0x1b38b4u, 0x1b38c4u, 0x1b38d0u, 0x1b38f0u, 0x1b38f8u, 0x1b3924u, 0x1b3938u, 0x1b3944u, 0x1b3950u, 0x1b3958u, 0x1b3960u, 0x1b3978u, 0x1b39a4u, 0x1b39c4u, 0x1b39dcu, 0x1b39f8u, 0x1b3a28u, 0x1b3a54u, 0x1b3a7cu, 0x1b3a84u, 0x1b3a9cu, 0x1b3ab4u, 0x1b3abcu, 0x1b3ac0u, 0x1b3ac8u, 0x1b3ad0u, 0x1b3adcu, 0x1b3ae0u, 0x1b3af0u, 0x1b3b00u, 0x1b3b18u, 0x1b3b30u, 0x1b3b4cu, 0x1b3b80u, 0x1b3ba0u, 0x1b3ba8u, 0x1b3bb0u, 0x1b3bccu, 0x1b3bd4u, 0x1b3be8u, 0x1b3bf8u, 0x1b3c04u, 0x1b3c10u, 0x1b3c20u, 0x1b3c28u, 0x1b3c44u, 0x1b3c54u, 0x1b3c58u);

TMB_WAITS(0x1b3778);
// GasCanHD__6Weapon
TMB_ROUTINE(0x1b4b80, "GasCanHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b4bd4u: goto L_1b4bd4;
    case 0x1b4bd8u: goto L_1b4bd8;
    case 0x1b4c00u: goto L_1b4c00;
    case 0x1b4c24u: goto L_1b4c24;
    case 0x1b4c2cu: goto L_1b4c2c;
    case 0x1b4c44u: goto L_1b4c44;
    case 0x1b4c48u: goto L_1b4c48;
    case 0x1b4c68u: goto L_1b4c68;
    case 0x1b4c70u: goto L_1b4c70;
    case 0x1b4cbcu: goto L_1b4cbc;
    case 0x1b4ce8u: goto L_1b4ce8;
    case 0x1b4d24u: goto L_1b4d24;
    case 0x1b4d34u: goto L_1b4d34;
    case 0x1b4d6cu: goto L_1b4d6c;
    case 0x1b4d70u: goto L_1b4d70;
    case 0x1b4dacu: goto L_1b4dac;
    case 0x1b4dd8u: goto L_1b4dd8;
    case 0x1b4ddcu: goto L_1b4ddc;
    case 0x1b4de0u: goto L_1b4de0;
    case 0x1b4df4u: goto L_1b4df4;
    case 0x1b4e04u: goto L_1b4e04;
    case 0x1b4e40u: goto L_1b4e40;
    case 0x1b4e4cu: goto L_1b4e4c;
    case 0x1b4e78u: goto L_1b4e78;
    case 0x1b4eb4u: goto L_1b4eb4;
    case 0x1b4ec4u: goto L_1b4ec4;
    case 0x1b4efcu: goto L_1b4efc;
    case 0x1b4f00u: goto L_1b4f00;
    case 0x1b4f38u: goto L_1b4f38;
    case 0x1b4f64u: goto L_1b4f64;
    case 0x1b4f68u: goto L_1b4f68;
    case 0x1b4f8cu: goto L_1b4f8c;
    case 0x1b4f90u: goto L_1b4f90;
    case 0x1b4f9cu: goto L_1b4f9c;
    case 0x1b4fd4u: goto L_1b4fd4;
    case 0x1b5014u: goto L_1b5014;
    case 0x1b501cu: goto L_1b501c;
    case 0x1b5038u: goto L_1b5038;
    case 0x1b5084u: goto L_1b5084;
    case 0x1b50a4u: goto L_1b50a4;
    case 0x1b50acu: goto L_1b50ac;
    case 0x1b50b8u: goto L_1b50b8;
    case 0x1b50c4u: goto L_1b50c4;
    case 0x1b50ccu: goto L_1b50cc;
    case 0x1b50d0u: goto L_1b50d0;
    case 0x1b50d4u: goto L_1b50d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(3) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = BZ_D(3) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1b4bd4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0)); goto L_1b4bd8;
L_1b4bd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b4bd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1b4c00; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x88u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_1b4c00:;
    BZ_D(2) = BZ_SD(2) < 120ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x80u); if (c) { goto L_1b4c2c; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b4c24u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b4c24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u))); goto L_1b4c48;
L_1b4c2c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b4c44u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b4c44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
L_1b4c48:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1b4c68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_1b4c68:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b4c70u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b4c70:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x40u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (c) { goto L_1b50cc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1b0u); if (c) { goto L_1b4f9c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x10u);
    ld128(call, BZ_W(5), &BZ_Q(2));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x3eu)); if (c) { goto L_1b4e40; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe890u);
    BZ_D(2) = BZ_D(2) < 0x3e8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1b4e04; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b4cbcu)) return; // InitTakeHitInfo__7TheGame
L_1b4cbc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b4ce8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b4ce8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb66cu));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x142d98u, 0x1b4d24u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b4d24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b4d34u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b4d34:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b4df4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u)))); goto L_1b4d70; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b0560u, 0x1b4d6cu)) return; // SetCarOnFire__7Vehicle
L_1b4d6c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
L_1b4d70:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b4ddc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(20);  if (c) { goto L_1b4ddc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { goto L_1b4de0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b4dacu)) return; // AddMessage__7TheGameiiii
L_1b4dac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u)));
    BZ_D(3) = BZ_D(3) | 0xbe50ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x1867c0u, 0x1b4dd8u)) return; // playUniversalYouDidGoodSound__8HudSoundP7Vehicle
L_1b4dd8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
L_1b4ddc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_1b4de0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1abd80u, 0x1b4df4u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b4df4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); goto L_1b50b8;
L_1b4e04:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); if (c) { goto L_1b50d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1b50d4; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b5014;
L_1b4e40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b4e4cu)) return; // InitTakeHitInfo__7TheGame
L_1b4e4c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1b4e78u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b4e78:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb670u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x142d98u, 0x1b4eb4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b4eb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x133e00u, 0x1b4ec4u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b4ec4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u))); if (c) { goto L_1b4f8c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u)))); goto L_1b4f00; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b0560u, 0x1b4efcu)) return; // SetCarOnFire__7Vehicle
L_1b4efc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x483u))));
L_1b4f00:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_1b4f68; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(20); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); if (c) { goto L_1b4f68; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b4f90; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b4f38u)) return; // AddMessage__7TheGameiiii
L_1b4f38:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u)));
    BZ_D(3) = BZ_D(3) | 0xbe50ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7e4u); if (call.callGuest(8, 0x1867c0u, 0x1b4f64u)) return; // playUniversalYouDidGoodSound__8HudSoundP7Vehicle
L_1b4f64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
L_1b4f68:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b4f90; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1abd80u, 0x1b4f8cu)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b4f8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1b4f90:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); goto L_1b50b8;
L_1b4f9c:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x1b0u);
    ld128(call, BZ_W(16), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1b5038; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb674u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b50d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x134u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); if (call.callGuest(8, 0x1e70b0u, 0x1b4fd4u)) return; // particleKillFx__Fi
L_1b4fd4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); if (c) { goto L_1b50d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_1b50d4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
L_1b5014:;
     if (call.callGuest(8, 0x1daf88u, 0x1b501cu)) return; // mathfCopyVector__FP8_fvectorT0
L_1b501c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_1b50d0;
L_1b5038:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); goto L_1b5084; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u)); if (c) { goto L_1b5084; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
L_1b5084:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb678u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1a0u); if (c) { goto L_1b50ac; } }
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1daf88u, 0x1b50a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b50a4:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE)); goto L_1b50b8;
L_1b50ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
L_1b50b8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9b68u, 0x1b50c4u)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_1b50c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_1b50d4;
L_1b50cc:;
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(0));
L_1b50d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_1b50d4:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1b4b80, 0x1b4bd4u, 0x1b4bd8u, 0x1b4c00u, 0x1b4c24u, 0x1b4c2cu, 0x1b4c44u, 0x1b4c48u, 0x1b4c68u, 0x1b4c70u, 0x1b4cbcu, 0x1b4ce8u, 0x1b4d24u, 0x1b4d34u, 0x1b4d6cu, 0x1b4d70u, 0x1b4dacu, 0x1b4dd8u, 0x1b4ddcu, 0x1b4de0u, 0x1b4df4u, 0x1b4e04u, 0x1b4e40u, 0x1b4e4cu, 0x1b4e78u, 0x1b4eb4u, 0x1b4ec4u, 0x1b4efcu, 0x1b4f00u, 0x1b4f38u, 0x1b4f64u, 0x1b4f68u, 0x1b4f8cu, 0x1b4f90u, 0x1b4f9cu, 0x1b4fd4u, 0x1b5014u, 0x1b501cu, 0x1b5038u, 0x1b5084u, 0x1b50a4u, 0x1b50acu, 0x1b50b8u, 0x1b50c4u, 0x1b50ccu, 0x1b50d0u, 0x1b50d4u);

TMB_WAITS(0x1b4b80);
// RicoHD__6Weapon
TMB_ROUTINE(0x1b50f0, "RicoHD__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b5158u: goto L_1b5158;
    case 0x1b5168u: goto L_1b5168;
    case 0x1b517cu: goto L_1b517c;
    case 0x1b51a4u: goto L_1b51a4;
    case 0x1b51acu: goto L_1b51ac;
    case 0x1b51c4u: goto L_1b51c4;
    case 0x1b51c8u: goto L_1b51c8;
    case 0x1b51d0u: goto L_1b51d0;
    case 0x1b5238u: goto L_1b5238;
    case 0x1b5284u: goto L_1b5284;
    case 0x1b5290u: goto L_1b5290;
    case 0x1b52a4u: goto L_1b52a4;
    case 0x1b52c0u: goto L_1b52c0;
    case 0x1b52d4u: goto L_1b52d4;
    case 0x1b52e8u: goto L_1b52e8;
    case 0x1b5328u: goto L_1b5328;
    case 0x1b5358u: goto L_1b5358;
    case 0x1b5360u: goto L_1b5360;
    case 0x1b5388u: goto L_1b5388;
    case 0x1b53b4u: goto L_1b53b4;
    case 0x1b53bcu: goto L_1b53bc;
    case 0x1b53c8u: goto L_1b53c8;
    case 0x1b53d0u: goto L_1b53d0;
    case 0x1b53d8u: goto L_1b53d8;
    case 0x1b5400u: goto L_1b5400;
    case 0x1b5440u: goto L_1b5440;
    case 0x1b5460u: goto L_1b5460;
    case 0x1b5468u: goto L_1b5468;
    case 0x1b546cu: goto L_1b546c;
    case 0x1b5474u: goto L_1b5474;
    case 0x1b5478u: goto L_1b5478;
    case 0x1b5484u: goto L_1b5484;
    case 0x1b54c0u: goto L_1b54c0;
    case 0x1b54c4u: goto L_1b54c4;
    case 0x1b54d0u: goto L_1b54d0;
    case 0x1b54e4u: goto L_1b54e4;
    case 0x1b54f8u: goto L_1b54f8;
    case 0x1b5500u: goto L_1b5500;
    case 0x1b5518u: goto L_1b5518;
    case 0x1b5528u: goto L_1b5528;
    case 0x1b553cu: goto L_1b553c;
    case 0x1b555cu: goto L_1b555c;
    case 0x1b5564u: goto L_1b5564;
    case 0x1b5574u: goto L_1b5574;
    case 0x1b5578u: goto L_1b5578;
    case 0x1b5580u: goto L_1b5580;
    case 0x1b55dcu: goto L_1b55dc;
    case 0x1b55e0u: goto L_1b55e0;
    case 0x1b55f4u: goto L_1b55f4;
    case 0x1b5600u: goto L_1b5600;
    case 0x1b5614u: goto L_1b5614;
    case 0x1b5630u: goto L_1b5630;
    case 0x1b5644u: goto L_1b5644;
    case 0x1b5648u: goto L_1b5648;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffea0u);
    BZ_F(12) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(18));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(22));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(22) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(23));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(21));
    BZ_F(14) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(31));
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(20));
    BZ_D(23) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x158u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x1b5158u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b5158:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b5168u)) return;
L_1b5168:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b517cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b517c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(17) + 0x80u); if (c) { goto L_1b51ac; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b51a4u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b51a4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1b51c8;
L_1b51ac:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b51c4u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b51c4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1b51c8:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b51d0u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b51d0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x50u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b5500; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x4eu)); if (c) { goto L_1b5238; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1784u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b5u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b6u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b7u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b8u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1799u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179au); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x179bu); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e6u); if (c) { goto L_1b5238; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b53d0; } }
L_1b5238:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb67cu));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_1b5500; } }
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u); if (call.callGuest(8, 0x1b7200u, 0x1b5284u)) return; // ComputeReflection__7WeaponsP6WeaponP8_fvectorT2
L_1b5284:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x1b5290u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1b5290:;
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(0));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x1b52a4u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b52a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x90u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b52c0u)) return;
L_1b52c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b52d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b52d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_1b52e8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_1b52e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b53bc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1aa0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x1aa0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1b5328u)) return;
L_1b5328:;
    BZ_F(21) = BZ_W(0);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x134u)));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0xacu), BZ_F(20)); if (call.callGuest(8, 0x1e70b0u, 0x1b5358u)) return; // particleKillFx__Fi
L_1b5358:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x138u))); if (call.callGuest(8, 0x1e70b0u, 0x1b5360u)) return; // particleKillFx__Fi
L_1b5360:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_F(12) = BZ_F(20);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b5388u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b5388:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x33u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b53b4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b53b4:;
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b53bc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x13cu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x170b70u, 0x1b53c8u)) return; // updateRichochetBounce__15ProjectileSoundP8_fvector
L_1b53c8:;
     goto L_1b5500;
L_1b53d0:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x133dc0u, 0x1b53d8u)) return; // InitTakeHitInfo__7TheGame
L_1b53d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(16));
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x1daf28u, 0x1b5400u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b5400:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    { const bool c = BZ_D(4) != BZ_D(16); BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b546c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_BANKSHOT_DAMAGE)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); if (c) { goto L_1b5468; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b546c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(16) = bozo::sx32(BZ_W(29) + 0xb0u); if (c) { goto L_1b546c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b5440u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b5440:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x35u); if (c) { goto L_1b5474; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c0u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1b5460u)) return; // AddMessage__7TheGameiiii
L_1b5460:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); goto L_1b5478;
L_1b5468:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu));
L_1b546c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xb0u); goto L_1b5478;
L_1b5474:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu));
L_1b5478:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b5484u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b5484:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u))); if (c) { goto L_1b54c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b54c4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1b54c0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b54c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b54c4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b54d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
L_1b54d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (call.callGuest(8, 0x142d98u, 0x1b54e4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b54e4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b54f8u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b54f8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1b5500u)) return; // KillWeapon__6Weapon
L_1b5500:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1b5518u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b5518:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1b5528u)) return;
L_1b5528:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b553cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b553c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(20) + BZ_D(0); if (c) { goto L_1b5564; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x44u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b555cu)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b555c:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); goto L_1b5578;
L_1b5564:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4e70u, 0x1b5574u)) return; // hdPntSphereTest__FP8_fvectorT0P9_hdResultUi
L_1b5574:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
L_1b5578:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1b6fe0u, 0x1b5580u)) return; // CheckIgnoreHit__6WeaponP9_hdResult
L_1b5580:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x50u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (c) { goto L_1b5644; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x54u)))); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b55e0; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x4eu));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1785u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1784u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b5u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b6u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b7u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17b8u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17e6u); if (c) { goto L_1b55dc; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u)); if (c) { goto L_1b5648; } }
L_1b55dc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b55e0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1b55f4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b55f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x1b5600u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1b5600:;
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(0));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x1b5614u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b5614:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x90u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1b5630u)) return;
L_1b5630:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x1b5644u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b5644:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
L_1b5648:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x158u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x150u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x160u); return; }
}
TMB_RESUMES(0x1b50f0, 0x1b5158u, 0x1b5168u, 0x1b517cu, 0x1b51a4u, 0x1b51acu, 0x1b51c4u, 0x1b51c8u, 0x1b51d0u, 0x1b5238u, 0x1b5284u, 0x1b5290u, 0x1b52a4u, 0x1b52c0u, 0x1b52d4u, 0x1b52e8u, 0x1b5328u, 0x1b5358u, 0x1b5360u, 0x1b5388u, 0x1b53b4u, 0x1b53bcu, 0x1b53c8u, 0x1b53d0u, 0x1b53d8u, 0x1b5400u, 0x1b5440u, 0x1b5460u, 0x1b5468u, 0x1b546cu, 0x1b5474u, 0x1b5478u, 0x1b5484u, 0x1b54c0u, 0x1b54c4u, 0x1b54d0u, 0x1b54e4u, 0x1b54f8u, 0x1b5500u, 0x1b5518u, 0x1b5528u, 0x1b553cu, 0x1b555cu, 0x1b5564u, 0x1b5574u, 0x1b5578u, 0x1b5580u, 0x1b55dcu, 0x1b55e0u, 0x1b55f4u, 0x1b5600u, 0x1b5614u, 0x1b5630u, 0x1b5644u, 0x1b5648u);

TMB_WAITS(0x1b50f0);
// InitWeapon__6Weapon
TMB_ROUTINE(0x1b77d0, "InitWeapon__6Weapon", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b7834u: goto L_1b7834;
    case 0x1b7868u: goto L_1b7868;
    case 0x1b789cu: goto L_1b789c;
    case 0x1b78d8u: goto L_1b78d8;
    case 0x1b78f4u: goto L_1b78f4;
    case 0x1b7900u: goto L_1b7900;
    case 0x1b7904u: goto L_1b7904;
    case 0x1b7908u: goto L_1b7908;
    case 0x1b7970u: goto L_1b7970;
    case 0x1b799cu: goto L_1b799c;
    case 0x1b79b0u: goto L_1b79b0;
    case 0x1b79dcu: goto L_1b79dc;
    case 0x1b79f8u: goto L_1b79f8;
    case 0x1b7a04u: goto L_1b7a04;
    case 0x1b7a14u: goto L_1b7a14;
    case 0x1b7a20u: goto L_1b7a20;
    case 0x1b7a34u: goto L_1b7a34;
    case 0x1b7a3cu: goto L_1b7a3c;
    case 0x1b7a80u: goto L_1b7a80;
    case 0x1b7aa8u: goto L_1b7aa8;
    case 0x1b7ab0u: goto L_1b7ab0;
    case 0x1b7ab8u: goto L_1b7ab8;
    case 0x1b7ac0u: goto L_1b7ac0;
    case 0x1b7ac8u: goto L_1b7ac8;
    case 0x1b7ad0u: goto L_1b7ad0;
    case 0x1b7b14u: goto L_1b7b14;
    case 0x1b7b1cu: goto L_1b7b1c;
    case 0x1b7b3cu: goto L_1b7b3c;
    case 0x1b7b40u: goto L_1b7b40;
    case 0x1b7bb0u: goto L_1b7bb0;
    case 0x1b7bc4u: goto L_1b7bc4;
    case 0x1b7bd4u: goto L_1b7bd4;
    case 0x1b7bd8u: goto L_1b7bd8;
    case 0x1b7be4u: goto L_1b7be4;
    case 0x1b7c10u: goto L_1b7c10;
    case 0x1b7c44u: goto L_1b7c44;
    case 0x1b7c54u: goto L_1b7c54;
    case 0x1b7ca8u: goto L_1b7ca8;
    case 0x1b7cbcu: goto L_1b7cbc;
    case 0x1b7cc0u: goto L_1b7cc0;
    case 0x1b7cccu: goto L_1b7ccc;
    case 0x1b7cf8u: goto L_1b7cf8;
    case 0x1b7d30u: goto L_1b7d30;
    case 0x1b7d70u: goto L_1b7d70;
    case 0x1b7da8u: goto L_1b7da8;
    case 0x1b7dd4u: goto L_1b7dd4;
    case 0x1b7df8u: goto L_1b7df8;
    case 0x1b7e00u: goto L_1b7e00;
    case 0x1b7e08u: goto L_1b7e08;
    case 0x1b7e54u: goto L_1b7e54;
    case 0x1b7e68u: goto L_1b7e68;
    case 0x1b7e84u: goto L_1b7e84;
    case 0x1b7ea0u: goto L_1b7ea0;
    case 0x1b7eb4u: goto L_1b7eb4;
    case 0x1b7ec0u: goto L_1b7ec0;
    case 0x1b7edcu: goto L_1b7edc;
    case 0x1b7ee4u: goto L_1b7ee4;
    case 0x1b7ef8u: goto L_1b7ef8;
    case 0x1b7efcu: goto L_1b7efc;
    case 0x1b7f04u: goto L_1b7f04;
    case 0x1b7f2cu: goto L_1b7f2c;
    case 0x1b7f34u: goto L_1b7f34;
    case 0x1b7f5cu: goto L_1b7f5c;
    case 0x1b7f64u: goto L_1b7f64;
    case 0x1b7facu: goto L_1b7fac;
    case 0x1b7fc0u: goto L_1b7fc0;
    case 0x1b7fc8u: goto L_1b7fc8;
    case 0x1b8048u: goto L_1b8048;
    case 0x1b8078u: goto L_1b8078;
    case 0x1b80a8u: goto L_1b80a8;
    case 0x1b80b4u: goto L_1b80b4;
    case 0x1b80bcu: goto L_1b80bc;
    case 0x1b80f0u: goto L_1b80f0;
    case 0x1b8114u: goto L_1b8114;
    case 0x1b8138u: goto L_1b8138;
    case 0x1b814cu: goto L_1b814c;
    case 0x1b816cu: goto L_1b816c;
    case 0x1b819cu: goto L_1b819c;
    case 0x1b81b0u: goto L_1b81b0;
    case 0x1b81e0u: goto L_1b81e0;
    case 0x1b81ecu: goto L_1b81ec;
    case 0x1b81f4u: goto L_1b81f4;
    case 0x1b8228u: goto L_1b8228;
    case 0x1b824cu: goto L_1b824c;
    case 0x1b8270u: goto L_1b8270;
    case 0x1b8284u: goto L_1b8284;
    case 0x1b82a4u: goto L_1b82a4;
    case 0x1b82dcu: goto L_1b82dc;
    case 0x1b82f8u: goto L_1b82f8;
    case 0x1b8310u: goto L_1b8310;
    case 0x1b8328u: goto L_1b8328;
    case 0x1b8330u: goto L_1b8330;
    case 0x1b8340u: goto L_1b8340;
    case 0x1b8344u: goto L_1b8344;
    case 0x1b834cu: goto L_1b834c;
    case 0x1b835cu: goto L_1b835c;
    case 0x1b8380u: goto L_1b8380;
    case 0x1b839cu: goto L_1b839c;
    case 0x1b843cu: goto L_1b843c;
    case 0x1b8448u: goto L_1b8448;
    case 0x1b8468u: goto L_1b8468;
    case 0x1b8488u: goto L_1b8488;
    case 0x1b84b0u: goto L_1b84b0;
    case 0x1b84c0u: goto L_1b84c0;
    case 0x1b84f4u: goto L_1b84f4;
    case 0x1b850cu: goto L_1b850c;
    case 0x1b8514u: goto L_1b8514;
    case 0x1b8524u: goto L_1b8524;
    case 0x1b8534u: goto L_1b8534;
    case 0x1b856cu: goto L_1b856c;
    case 0x1b8598u: goto L_1b8598;
    case 0x1b85acu: goto L_1b85ac;
    case 0x1b85c0u: goto L_1b85c0;
    case 0x1b85c4u: goto L_1b85c4;
    case 0x1b85e0u: goto L_1b85e0;
    case 0x1b8614u: goto L_1b8614;
    case 0x1b862cu: goto L_1b862c;
    case 0x1b8634u: goto L_1b8634;
    case 0x1b8650u: goto L_1b8650;
    case 0x1b8660u: goto L_1b8660;
    case 0x1b86c4u: goto L_1b86c4;
    case 0x1b86dcu: goto L_1b86dc;
    case 0x1b86ecu: goto L_1b86ec;
    case 0x1b8700u: goto L_1b8700;
    case 0x1b8710u: goto L_1b8710;
    case 0x1b871cu: goto L_1b871c;
    case 0x1b8720u: goto L_1b8720;
    case 0x1b8738u: goto L_1b8738;
    case 0x1b8744u: goto L_1b8744;
    case 0x1b8760u: goto L_1b8760;
    case 0x1b8774u: goto L_1b8774;
    case 0x1b878cu: goto L_1b878c;
    case 0x1b879cu: goto L_1b879c;
    case 0x1b87f0u: goto L_1b87f0;
    case 0x1b8804u: goto L_1b8804;
    case 0x1b8814u: goto L_1b8814;
    case 0x1b8818u: goto L_1b8818;
    case 0x1b8824u: goto L_1b8824;
    case 0x1b882cu: goto L_1b882c;
    case 0x1b8850u: goto L_1b8850;
    case 0x1b8858u: goto L_1b8858;
    case 0x1b888cu: goto L_1b888c;
    case 0x1b8898u: goto L_1b8898;
    case 0x1b88a0u: goto L_1b88a0;
    case 0x1b88ecu: goto L_1b88ec;
    case 0x1b88f8u: goto L_1b88f8;
    case 0x1b88fcu: goto L_1b88fc;
    case 0x1b8908u: goto L_1b8908;
    case 0x1b891cu: goto L_1b891c;
    case 0x1b8984u: goto L_1b8984;
    case 0x1b89acu: goto L_1b89ac;
    case 0x1b89b4u: goto L_1b89b4;
    case 0x1b89d0u: goto L_1b89d0;
    case 0x1b89f4u: goto L_1b89f4;
    case 0x1b8a1cu: goto L_1b8a1c;
    case 0x1b8a24u: goto L_1b8a24;
    case 0x1b8a2cu: goto L_1b8a2c;
    case 0x1b8a38u: goto L_1b8a38;
    case 0x1b8a4cu: goto L_1b8a4c;
    case 0x1b8a70u: goto L_1b8a70;
    case 0x1b8a78u: goto L_1b8a78;
    case 0x1b8ae4u: goto L_1b8ae4;
    case 0x1b8b14u: goto L_1b8b14;
    case 0x1b8b40u: goto L_1b8b40;
    case 0x1b8b68u: goto L_1b8b68;
    case 0x1b8b74u: goto L_1b8b74;
    case 0x1b8b90u: goto L_1b8b90;
    case 0x1b8bbcu: goto L_1b8bbc;
    case 0x1b8be4u: goto L_1b8be4;
    case 0x1b8bf0u: goto L_1b8bf0;
    case 0x1b8bfcu: goto L_1b8bfc;
    case 0x1b8c10u: goto L_1b8c10;
    case 0x1b8c2cu: goto L_1b8c2c;
    case 0x1b8c34u: goto L_1b8c34;
    case 0x1b8c80u: goto L_1b8c80;
    case 0x1b8c8cu: goto L_1b8c8c;
    case 0x1b8c98u: goto L_1b8c98;
    case 0x1b8cf4u: goto L_1b8cf4;
    case 0x1b8d00u: goto L_1b8d00;
    case 0x1b8d2cu: goto L_1b8d2c;
    case 0x1b8d34u: goto L_1b8d34;
    case 0x1b8d3cu: goto L_1b8d3c;
    case 0x1b8d7cu: goto L_1b8d7c;
    case 0x1b8d8cu: goto L_1b8d8c;
    case 0x1b8da4u: goto L_1b8da4;
    case 0x1b8dc4u: goto L_1b8dc4;
    case 0x1b8de8u: goto L_1b8de8;
    case 0x1b8df0u: goto L_1b8df0;
    case 0x1b8e64u: goto L_1b8e64;
    case 0x1b8e68u: goto L_1b8e68;
    case 0x1b8ec4u: goto L_1b8ec4;
    case 0x1b8eccu: goto L_1b8ecc;
    case 0x1b8edcu: goto L_1b8edc;
    case 0x1b8ee4u: goto L_1b8ee4;
    case 0x1b8f14u: goto L_1b8f14;
    case 0x1b8f1cu: goto L_1b8f1c;
    case 0x1b8f34u: goto L_1b8f34;
    case 0x1b8f4cu: goto L_1b8f4c;
    case 0x1b8f84u: goto L_1b8f84;
    case 0x1b8fa0u: goto L_1b8fa0;
    case 0x1b8fbcu: goto L_1b8fbc;
    case 0x1b8fc4u: goto L_1b8fc4;
    case 0x1b8fd4u: goto L_1b8fd4;
    case 0x1b8fdcu: goto L_1b8fdc;
    case 0x1b8fe4u: goto L_1b8fe4;
    case 0x1b8fecu: goto L_1b8fec;
    case 0x1b904cu: goto L_1b904c;
    case 0x1b905cu: goto L_1b905c;
    case 0x1b9070u: goto L_1b9070;
    case 0x1b9078u: goto L_1b9078;
    case 0x1b90d4u: goto L_1b90d4;
    case 0x1b90fcu: goto L_1b90fc;
    case 0x1b9100u: goto L_1b9100;
    case 0x1b9158u: goto L_1b9158;
    case 0x1b9178u: goto L_1b9178;
    case 0x1b918cu: goto L_1b918c;
    case 0x1b919cu: goto L_1b919c;
    case 0x1b91acu: goto L_1b91ac;
    case 0x1b91b0u: goto L_1b91b0;
    case 0x1b91b8u: goto L_1b91b8;
    case 0x1b91c8u: goto L_1b91c8;
    case 0x1b91d0u: goto L_1b91d0;
    case 0x1b91d4u: goto L_1b91d4;
    case 0x1b91e4u: goto L_1b91e4;
    case 0x1b91ecu: goto L_1b91ec;
    case 0x1b923cu: goto L_1b923c;
    case 0x1b9240u: goto L_1b9240;
    case 0x1b9260u: goto L_1b9260;
    case 0x1b926cu: goto L_1b926c;
    case 0x1b9270u: goto L_1b9270;
    case 0x1b9284u: goto L_1b9284;
    case 0x1b92b0u: goto L_1b92b0;
    case 0x1b92d8u: goto L_1b92d8;
    case 0x1b9338u: goto L_1b9338;
    case 0x1b9350u: goto L_1b9350;
    case 0x1b9360u: goto L_1b9360;
    case 0x1b9368u: goto L_1b9368;
    case 0x1b9370u: goto L_1b9370;
    case 0x1b93b8u: goto L_1b93b8;
    case 0x1b93d0u: goto L_1b93d0;
    case 0x1b93d4u: goto L_1b93d4;
    case 0x1b93e0u: goto L_1b93e0;
    case 0x1b93e8u: goto L_1b93e8;
    case 0x1b9410u: goto L_1b9410;
    case 0x1b9468u: goto L_1b9468;
    case 0x1b947cu: goto L_1b947c;
    case 0x1b9480u: goto L_1b9480;
    case 0x1b9488u: goto L_1b9488;
    case 0x1b94b4u: goto L_1b94b4;
    case 0x1b94f4u: goto L_1b94f4;
    case 0x1b9518u: goto L_1b9518;
    case 0x1b9520u: goto L_1b9520;
    case 0x1b9524u: goto L_1b9524;
    case 0x1b9528u: goto L_1b9528;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x190000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(3) = BZ_D(4) < 0x23ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { goto L_1b9524; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1bd0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1b7834u: goto L_1b7834; case 0x1b9524u: goto L_1b9524; case 0x1b7b1cu: goto L_1b7b1c; case 0x1b7c44u: goto L_1b7c44; case 0x1b7e08u: goto L_1b7e08; case 0x1b7d30u: goto L_1b7d30; case 0x1b7f34u: goto L_1b7f34; case 0x1b7ad0u: goto L_1b7ad0; case 0x1b7fc8u: goto L_1b7fc8; case 0x1b839cu: goto L_1b839c; case 0x1b8488u: goto L_1b8488; case 0x1b91ecu: goto L_1b91ec; case 0x1b92d8u: goto L_1b92d8; case 0x1b8660u: goto L_1b8660; case 0x1b8774u: goto L_1b8774; case 0x1b882cu: goto L_1b882c; case 0x1b88a0u: goto L_1b88a0; case 0x1b891cu: goto L_1b891c; case 0x1b8a4cu: goto L_1b8a4c; case 0x1b8a78u: goto L_1b8a78; case 0x1b8c34u: goto L_1b8c34; case 0x1b8fecu: goto L_1b8fec; case 0x1b8c98u: goto L_1b8c98; case 0x1b8d3cu: goto L_1b8d3c; case 0x1b8df0u: goto L_1b8df0; case 0x1b9078u: goto L_1b9078; case 0x1b9370u: goto L_1b9370; case 0x1b93e8u: goto L_1b93e8; default: break; } call.jumpGuest(target); return; }
L_1b7834:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION))); if (c) { goto L_1b7a3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2234u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u))); goto L_1b7908; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u))); goto L_1b7908; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1b7868u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1b7868:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b7904; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbe78u, 0x1b789cu)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_1b789c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(2) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); if (c) { goto L_1b78d8; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(2)); goto L_1b78f4; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0)); goto L_1b78f4;
L_1b78d8:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6acu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(2)); goto L_1b78f4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
L_1b78f4:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db180u, 0x1b7900u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b7900:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1b7904:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
L_1b7908:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION))); if (c) { goto L_1b79b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION))); if (c) { goto L_1b79b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(1) = 0x3fa00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2234u))); goto L_1b7970; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(5) + 0x22c4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2234u)));
L_1b7970:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_HOMING_FACTOR)); if (c) { goto L_1b79dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0)); if (c) { goto L_1b799c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b79dc;
L_1b799c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b79dc; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b79dc;
L_1b79b0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(0));
L_1b79dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2230u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(29) + BZ_D(0); if (c) { goto L_1b7a04; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2510u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b79f8u)) return;
L_1b79f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(2) + 0x2230u), BZ_W(0)); goto L_1b7a20;
L_1b7a04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2520u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1b7a14u)) return;
L_1b7a14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2230u), BZ_W(2));
L_1b7a20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1b7a34u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1b7a34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1b7a80;
L_1b7a3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (c) { goto L_1b7a80; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6b0u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
L_1b7a80:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b7ac0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b7ab0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_1b7ac0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7aa8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7aa8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7ab0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ed8u, 0x1b7ab8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7ab8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7ac0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7ac8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7ac8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7ad0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_DAMAGE)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_TRANS_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_HOMING_FACTOR));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 1);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24u)));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0)); if (call.callGuest(8, 0x1d4ed8u, 0x1b7b14u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7b14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7b1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1b7b3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DAMAGE)));
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_1b7b40;
L_1b7b3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DAMAGE)));
L_1b7b40:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(6) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_TRANS_FACTOR));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_HOMING_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_MPH));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_MAX_HOMING_CHANGE_OR));
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_MAX_HOMING_CHANGE_IR));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_HOMING_RADIUS));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(4));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(4)); if (c) { goto L_1b7bb0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
L_1b7bb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u))); goto L_1b7bc4; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(4)); goto L_1b7bd8;
L_1b7bc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b7bd4; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b7bd8;
L_1b7bd4:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b7bd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7be4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7be4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b7c10u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7c10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); if (c) { goto L_1b9524; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1b9528; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); goto L_1b7df8;
L_1b7c44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_DAMAGE))); if (c) { goto L_1b7c54; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1b7c54:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_TRANS_FACTOR));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_MPH));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(4)); if (c) { goto L_1b7ca8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b7cc0;
L_1b7ca8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b7cbc; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b7cc0;
L_1b7cbc:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b7cc0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b7cccu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7ccc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b7cf8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7cf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); if (c) { goto L_1b9524; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1b9528; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); goto L_1b7df8;
L_1b7d30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_DAMAGE)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_TRANS_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_MPH));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x18u)));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(7)); if (call.callGuest(8, 0x1d4ed8u, 0x1b7d70u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7d70:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e67d0u, 0x1b7da8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7da8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b7dd4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b7dd4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(14) = BZ_F(13);
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(2));
L_1b7df8:;
     if (call.callGuest(8, 0x1eb990u, 0x1b7e00u)) return; // plightCreateWeapLight__FfffP3_cs
L_1b7e00:;
    st<uint32_t>(call, (BZ_W(17) + 0x194u), BZ_W(2)); goto L_1b9524;
L_1b7e08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DAMAGE)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x23b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DURATION))); if (c) { goto L_1b7e54; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6b4u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6b8u));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x23b0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1)); goto L_1b7e84;
L_1b7e54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ba948u, 0x1b7e68u)) return; // GetGasCanReticle__7WeaponsP6Weapon
L_1b7e68:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_TRANS_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_MPH));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6bcu));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
L_1b7e84:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xa0u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b7ea0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7ea0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x60u)); if (call.callGuest(8, 0x219b38u, 0x1b7eb4u)) return; // fptodp
L_1b7eb4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x1b7ec0u)) return; // dpcmp
L_1b7ec0:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u); if (c) { goto L_1b7ee4; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x60u));
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1b7edcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7edc:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_1b7efc;
L_1b7ee4:;
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_F(13) = BZ_F(12);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1b7ef8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7ef8:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_1b7efc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b7f04u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b7f04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6c0u));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10u)));
    st<uint32_t>(call, (BZ_W(2) + 0x23acu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x23a8u), BZ_W(6)); if (call.callGuest(8, 0x1d4ed8u, 0x1b7f2cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b7f2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b7f34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_DAMAGE)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_DURATION))); if (c) { goto L_1b7f5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb4u); goto L_1b7f64;
L_1b7f5c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
L_1b7f64:;
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_TRANS_FACTOR));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_MPH));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6c4u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x1b7facu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b7fac:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b7fc0u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b7fc0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); goto L_1b9480;
L_1b7fc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RETICLE_DURATION)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RETICLE_DAMAGE)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_TRANS_FACTOR));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_HOMING_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2504u)));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); if (c) { goto L_1b816c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_ERRATICITY));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x1b8048u)) return; // mathfRand__Fii
L_1b8048:;
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2140u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b834c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b8078u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b8078:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b80a8; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(13) = BZ_W(1);
     goto L_1b80b4;
L_1b80a8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41700000ull;
    BZ_F(13) = BZ_W(1);
L_1b80b4:;
     if (call.callGuest(8, 0x1dc1d0u, 0x1b80bcu)) return; // mathfRandf__Fff
L_1b80bc:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6c8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x43340000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1)); if (call.callGuest(8, 0x21d228u, 0x1b80f0u)) return;
L_1b80f0:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b8138; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b8114u)) return; // mathfRandf__Fff
L_1b8114:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6ccu));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1b8344;
L_1b8138:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b814cu)) return; // mathfRandf__Fff
L_1b814c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6d0u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2)); goto L_1b8340;
L_1b816c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_ERRATICITY)); if (c) { goto L_1b82a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x1b819cu)) return; // mathfRand__Fii
L_1b819c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b81b0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b81b0:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b81e0; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(13) = BZ_W(1);
     goto L_1b81ec;
L_1b81e0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41700000ull;
    BZ_F(13) = BZ_W(1);
L_1b81ec:;
     if (call.callGuest(8, 0x1dc1d0u, 0x1b81f4u)) return; // mathfRandf__Fff
L_1b81f4:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6d4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0x43340000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1)); if (call.callGuest(8, 0x21d228u, 0x1b8228u)) return;
L_1b8228:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b8270; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b824cu)) return; // mathfRandf__Fff
L_1b824c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6d8u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1b8344;
L_1b8270:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1b8284u)) return; // mathfRandf__Fff
L_1b8284:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6dcu));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2)); goto L_1b8340;
L_1b82a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b834c; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6e0u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1b82dcu)) return; // mathfRandf__Fff
L_1b82dc:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(1)); if (call.callGuest(8, 0x21d228u, 0x1b82f8u)) return;
L_1b82f8:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(20); if (c) { goto L_1b8328; } }
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1b8310u)) return; // mathfRandf__Fff
L_1b8310:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1b8344;
L_1b8328:;
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x1b8330u)) return; // mathfRandf__Fff
L_1b8330:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(23));
L_1b8340:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_1b8344:;
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1b834c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1d4ed8u, 0x1b835cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b835c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8380; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x25u); goto L_1b91c8;
L_1b8380:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u); goto L_1b91d0;
L_1b839c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_DURATION)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_GREEN_DAMAGE)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6e4u));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2384u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(1) = 0x40e00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::SAT_TRANS_FACTOR));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::SAT_HOMING_FACTOR));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SAT_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(7));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x90u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6e8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1b843cu)) return; // mathfSetFVector__FP8_fvectorfff
L_1b843c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x1b8448u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8448:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2384u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2388u), BZ_W(17)); if (call.callGuest(8, 0x1d4ed8u, 0x1b8468u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8468:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_1b91d4;
L_1b8488:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2)); if (c) { goto L_1b84c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_DAMAGE))); if (c) { goto L_1b84b0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b84c0;
L_1b84b0:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b84c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_TRANS_FACTOR));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MPH));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (call.callGuest(8, 0x1dc248u, 0x1b84f4u)) return; // mathfRand__Fii
L_1b84f4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b850c; } }
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
     goto L_1b8514;
L_1b850c:;
    BZ_D(1) = 0xffffffffbe000000ull;
    BZ_F(0) = BZ_W(1);
L_1b8514:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6ecu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6f0u));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8524u)) return; // mathfRandf__Fff
L_1b8524:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x1b8534u)) return; // boundFAngle__FPf
L_1b8534:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MAX_HOMING_CHANGE_OR));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MAX_HOMING_CHANGE_IR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_HOMING_RADIUS));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2)); if (c) { goto L_1b856c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); goto L_1b8598;
L_1b856c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MPH));
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6f4u));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b8598:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b85ac; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b85c4;
L_1b85ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b85c0; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b85c4;
L_1b85c0:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b85c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1b8614; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1dc248u, 0x1b85e0u)) return; // mathfRand__Fii
L_1b85e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x70u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6f8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_1b8614:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x34u))); goto L_1b862c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x34u)));
L_1b862c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8634u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8634:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8650; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b91c8;
L_1b8650:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x11u); goto L_1b91c8;
L_1b8660:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_DAMAGE)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_TRANS_FACTOR));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_HOMING_FACTOR));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_MPH));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_MAX_HOMING_CHANGE_OR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_MAX_HOMING_CHANGE_IR));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SAW_BLADE_HOMING_RADIUS));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(3)); if (call.callGuest(8, 0x1dc248u, 0x1b86c4u)) return; // mathfRand__Fii
L_1b86c4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1b86dc; } }
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); goto L_1b86ec;
L_1b86dc:;
    BZ_D(1) = 0xffffffffbe000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0));
L_1b86ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8700; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b8710;
L_1b8700:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b871c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_1b8710:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3)); goto L_1b8720;
L_1b871c:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b8720:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2)); if (c) { goto L_1b8738; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
L_1b8738:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x44u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8744u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8744:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x52u); if (c) { goto L_1b8760; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b91c8;
L_1b8760:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b91c8;
L_1b8774:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2280u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1b878c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_DAMAGE))); goto L_1b879c;
L_1b878c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_TURBO_DAMAGE))); if (c) { goto L_1b879c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_RAM_DAMAGE)));
L_1b879c:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPIKE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SPIKE_TRANS_FACTOR));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SPIKE_HOMING_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SPIKE_MPH));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(4)); if (c) { goto L_1b87f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
L_1b87f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u))); goto L_1b8804; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(4)); goto L_1b8818;
L_1b8804:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b8814; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b8818;
L_1b8814:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(0));
L_1b8818:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x48u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8824u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8824:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b882c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_1b8858; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TRACER_DAMAGE))); if (c) { goto L_1b8850; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b8858;
L_1b8850:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b8858:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TRACER_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::TRACER_TRANS_FACTOR));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::TRACER_MPH));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(0)); if (c) { goto L_1b888c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
L_1b888c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4cu))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8898u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8898:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b88a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_DAMAGE)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_TRANS_FACTOR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_HOMING_FACTOR));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2504u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2)); if (c) { goto L_1b88ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1b88f8;
L_1b88ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b88fc; } }
L_1b88f8:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b88fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x50u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8908u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8908:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4au); goto L_1b91c8;
L_1b891c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_HOMING_FACTOR));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_MPH));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_DAMAGE)));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(1)); if (c) { goto L_1b89d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_ERRATICITY));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b8984u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b8984:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b89ac; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb6fcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_1b89b4;
L_1b89ac:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb700u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_1b89b4:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x24b8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x24bcu), BZ_W(2)); goto L_1b8a2c;
L_1b89d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_ERRATICITY)); if (c) { goto L_1b8a2c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b89f4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b89f4:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8a1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb704u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_1b8a24;
L_1b8a1c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb708u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
L_1b8a24:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
L_1b8a2c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x54u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8a38u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8a38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1b91c8;
L_1b8a4c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x58u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2)); if (call.callGuest(8, 0x1d4ed8u, 0x1b8a70u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8a70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8a78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HAL_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::HAL_TRANS_FACTOR));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::HAL_HOMING_FACTOR));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::HAL_MPH));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::HAL_MAX_HOMING_CHANGE_OR));
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::HAL_MAX_HOMING_CHANGE_IR));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::HAL_HOMING_RADIUS));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HAL_DAMAGE)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(6)); if (call.callGuest(8, 0x1daf88u, 0x1b8ae4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b8ae4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb70cu));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xa0u), BZ_F(0));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(0)); if (c) { goto L_1b8b74; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1b8b14u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1b8b14:;
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8b40; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb710u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8b40:;
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8b68; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb714u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8b68:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb718u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8b74:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b8bf0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1b8b90u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1b8b90:;
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8bbc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb71cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8bbc:;
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1b8be4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb720u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8be4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb724u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u)); goto L_1b8bfc;
L_1b8bf0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb728u));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
L_1b8bfc:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_F(0));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b8c10u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8c10:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8cu))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8c2cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8c2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8c34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_TRANS_FACTOR));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_HOMING_FACTOR));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_MPH));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_DAMAGE)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb72cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb730u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(1)); if (call.callGuest(8, 0x1bab50u, 0x1b8c80u)) return; // GetWreckingBallReticle__7WeaponsP6Weapon
L_1b8c80:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x80u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8c8cu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8c8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(2) + 0x24b0u), BZ_W(17)); goto L_1b9524;
L_1b8c98:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SCYTHE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SCYTHE_TRANS_FACTOR));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SCYTHE_MPH));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb734u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SCYTHE_DAMAGE)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(6)); if (call.callGuest(8, 0x1dc008u, 0x1b8cf4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b8cf4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b8d00u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8d00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2144u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b8d2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb738u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
L_1b8d2c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x68u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8d34u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8d34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8d3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(16) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x6f40u); // axleShockWaveScale
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20a4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1b9528; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8d8c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_DAMAGE))); if (c) { goto L_1b8d7c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b8d8c;
L_1b8d7c:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b8d8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_DURATION_IN_FRAMES)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::AXLE_SHOCK_WAVE_RANGE));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2)); if (call.callGuest(8, 0x1b9b68u, 0x1b8da4u)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_1b8da4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6f40u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8dc4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8dc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = 0x480000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6f58u); // axleShockWaveAnimHandle
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (call.callGuest(8, 0x1bde30u, 0x1b8de8u)) return; // animationStart__FR11_animHandleb
L_1b8de8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8df0:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x1ba0u);
    BZ_D(3) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(7), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(6));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x27u), BZ_D(6));
    sdr(call, (BZ_W(29) + 0x20u), BZ_D(6));
    BZ_D(3) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(3));
    BZ_D(3) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0x27u), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x20u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x2fu), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x28u), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x37u), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x30u), BZ_D(5));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8e68; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1b8e64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROCK_DAMAGE)));
L_1b8e64:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
L_1b8e68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROCK_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ROCK_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2504u)));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2144u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b8f1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb73cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb740u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8ec4u)) return; // mathfRandf__Fff
L_1b8ec4:;
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x219b38u, 0x1b8eccu)) return; // fptodp
L_1b8ecc:;
    BZ_D(5) = BZ_D(0) | 0x809cull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x1b8edcu)) return; // dpadd
L_1b8edc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1b8ee4u)) return; // dptofp
L_1b8ee4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_F(13) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(14), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b8f14u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b8f14:;
     goto L_1b8f84;
L_1b8f1c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb744u));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb748u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb74cu));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8f34u)) return; // mathfRandf__Fff
L_1b8f34:;
    BZ_D(1) = 0xffffffffc1f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b8f4cu)) return; // mathfRandf__Fff
L_1b8f4c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ROCK_MPH));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_F(13) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1b8f84u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b8f84:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb750u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(2));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xa0u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b8fa0u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b8fa0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 7ll ? 1u : 0u; if (c) { goto L_1b8fc4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x70u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8fbcu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8fbc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8fc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (c) { goto L_1b8fdc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x74u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8fd4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8fd4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8fdc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x78u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b8fe4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b8fe4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b8fec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SHADOW_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(5) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_TRANS_FACTOR));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_HOMING_FACTOR));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_MPH));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_MAX_HOMING_CHANGE_OR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_MAX_HOMING_CHANGE_IR));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_HOMING_RADIUS));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SHADOW_DAMAGE)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x64u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x6cu), BZ_F(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_W(5)); if (c) { goto L_1b904c; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(5)); goto L_1b905c;
L_1b904c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b905c; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b905c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x64u)));
    st<uint32_t>(call, (BZ_W(2) + 0x24d0u), BZ_W(17)); if (call.callGuest(8, 0x1d4ed8u, 0x1b9070u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9070:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b9078:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_DAMAGE)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1e0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_TRANS_FACTOR));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_MPH));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (c) { goto L_1b90fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_HOMING_FACTOR)); if (c) { goto L_1b9100; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb754u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0)); if (c) { goto L_1b90d4; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(3));
L_1b90d4:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x7cu))); goto L_1b91b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b91ac;
L_1b90fc:;
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::FIRE_BALL_HOMING_FACTOR));
L_1b9100:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x54u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb758u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(16));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1b9158u)) return; // mathfRandf__Fff
L_1b9158:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(1)); if (c) { goto L_1b9178; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(16)); goto L_1b91ac;
L_1b9178:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b918c; } }
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); goto L_1b91ac;
L_1b918c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb75cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb760u));
     if (call.callGuest(8, 0x1dc1d0u, 0x1b919cu)) return; // mathfRandf__Fff
L_1b919c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(1));
L_1b91ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x7cu)));
L_1b91b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b91b8u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b91b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
L_1b91c8:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
L_1b91d0:;
    BZ_F(13) = BZ_W(0);
L_1b91d4:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b91e4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b91e4:;
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2)); goto L_1b9524;
L_1b91ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_DAMAGE)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_TRANS_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_HOMING_FACTOR));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(1)); if (c) { goto L_1b923c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2270u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_MPH)); if (c) { goto L_1b9240; } }
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_1b9240;
L_1b923c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::FREEZE_MISSILE_MPH));
L_1b9240:;
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(0));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_F(0)); if (c) { goto L_1b9260; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1b926c;
L_1b9260:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b9270; } }
L_1b926c:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b9270:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x38u)));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9284u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9284:;
    BZ_F(21) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_F(12) = BZ_F(20);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b92b0u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b92b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_F(13) = BZ_F(21);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x29u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_1b9518;
L_1b92d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DROP_MINE_DURATION)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DROP_MINE_DAMAGE)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb764u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb768u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1ef8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_F(1));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x98u), BZ_W(0)); if (c) { goto L_1b9338; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1b9338u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1b9338:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); goto L_1b9360; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x40u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9350u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9350:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); goto L_1b9524;
L_1b9360:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x3cu))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9368u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9368:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b9370:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_TRANS_FACTOR));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_HOMING_FACTOR));
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_MPH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ROTOR_BLADE_DAMAGE)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_F(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1)); if (c) { goto L_1b93b8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(0));
L_1b93b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1b93d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b93d4; } }
L_1b93d0:;
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2));
L_1b93d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x84u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b93e0u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b93e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_1b9528;
L_1b93e8:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_DAMAGE))); if (c) { goto L_1b9410; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
L_1b9410:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_TRANS_FACTOR));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xc0u);
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::BOSS_RICOCHET_BOMB_MPH));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb76cu));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x60u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x50u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(5)); if (call.callGuest(8, 0x1dc008u, 0x1b9468u)) return; // mathfSetFVector__FP8_fvectorfff
L_1b9468:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x1b947cu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1b947c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x88u)));
L_1b9480:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u))); if (call.callGuest(8, 0x1d4ed8u, 0x1b9488u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1b9488:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1aa0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x1aa0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x1b94b4u)) return;
L_1b94b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(20));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_F(20));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e67d0u, 0x1b94f4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b94f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x130u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(2));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x10u);
L_1b9518:;
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x1b9520u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_1b9520:;
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(2));
L_1b9524:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1b9528:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1b77d0, 0x1b7834u, 0x1b7868u, 0x1b789cu, 0x1b78d8u, 0x1b78f4u, 0x1b7900u, 0x1b7904u, 0x1b7908u, 0x1b7970u, 0x1b799cu, 0x1b79b0u, 0x1b79dcu, 0x1b79f8u, 0x1b7a04u, 0x1b7a14u, 0x1b7a20u, 0x1b7a34u, 0x1b7a3cu, 0x1b7a80u, 0x1b7aa8u, 0x1b7ab0u, 0x1b7ab8u, 0x1b7ac0u, 0x1b7ac8u, 0x1b7ad0u, 0x1b7b14u, 0x1b7b1cu, 0x1b7b3cu, 0x1b7b40u, 0x1b7bb0u, 0x1b7bc4u, 0x1b7bd4u, 0x1b7bd8u, 0x1b7be4u, 0x1b7c10u, 0x1b7c44u, 0x1b7c54u, 0x1b7ca8u, 0x1b7cbcu, 0x1b7cc0u, 0x1b7cccu, 0x1b7cf8u, 0x1b7d30u, 0x1b7d70u, 0x1b7da8u, 0x1b7dd4u, 0x1b7df8u, 0x1b7e00u, 0x1b7e08u, 0x1b7e54u, 0x1b7e68u, 0x1b7e84u, 0x1b7ea0u, 0x1b7eb4u, 0x1b7ec0u, 0x1b7edcu, 0x1b7ee4u, 0x1b7ef8u, 0x1b7efcu, 0x1b7f04u, 0x1b7f2cu, 0x1b7f34u, 0x1b7f5cu, 0x1b7f64u, 0x1b7facu, 0x1b7fc0u, 0x1b7fc8u, 0x1b8048u, 0x1b8078u, 0x1b80a8u, 0x1b80b4u, 0x1b80bcu, 0x1b80f0u, 0x1b8114u, 0x1b8138u, 0x1b814cu, 0x1b816cu, 0x1b819cu, 0x1b81b0u, 0x1b81e0u, 0x1b81ecu, 0x1b81f4u, 0x1b8228u, 0x1b824cu, 0x1b8270u, 0x1b8284u, 0x1b82a4u, 0x1b82dcu, 0x1b82f8u, 0x1b8310u, 0x1b8328u, 0x1b8330u, 0x1b8340u, 0x1b8344u, 0x1b834cu, 0x1b835cu, 0x1b8380u, 0x1b839cu, 0x1b843cu, 0x1b8448u, 0x1b8468u, 0x1b8488u, 0x1b84b0u, 0x1b84c0u, 0x1b84f4u, 0x1b850cu, 0x1b8514u, 0x1b8524u, 0x1b8534u, 0x1b856cu, 0x1b8598u, 0x1b85acu, 0x1b85c0u, 0x1b85c4u, 0x1b85e0u, 0x1b8614u, 0x1b862cu, 0x1b8634u, 0x1b8650u, 0x1b8660u, 0x1b86c4u, 0x1b86dcu, 0x1b86ecu, 0x1b8700u, 0x1b8710u, 0x1b871cu, 0x1b8720u, 0x1b8738u, 0x1b8744u, 0x1b8760u, 0x1b8774u, 0x1b878cu, 0x1b879cu, 0x1b87f0u, 0x1b8804u, 0x1b8814u, 0x1b8818u, 0x1b8824u, 0x1b882cu, 0x1b8850u, 0x1b8858u, 0x1b888cu, 0x1b8898u, 0x1b88a0u, 0x1b88ecu, 0x1b88f8u, 0x1b88fcu, 0x1b8908u, 0x1b891cu, 0x1b8984u, 0x1b89acu, 0x1b89b4u, 0x1b89d0u, 0x1b89f4u, 0x1b8a1cu, 0x1b8a24u, 0x1b8a2cu, 0x1b8a38u, 0x1b8a4cu, 0x1b8a70u, 0x1b8a78u, 0x1b8ae4u, 0x1b8b14u, 0x1b8b40u, 0x1b8b68u, 0x1b8b74u, 0x1b8b90u, 0x1b8bbcu, 0x1b8be4u, 0x1b8bf0u, 0x1b8bfcu, 0x1b8c10u, 0x1b8c2cu, 0x1b8c34u, 0x1b8c80u, 0x1b8c8cu, 0x1b8c98u, 0x1b8cf4u, 0x1b8d00u, 0x1b8d2cu, 0x1b8d34u, 0x1b8d3cu, 0x1b8d7cu, 0x1b8d8cu, 0x1b8da4u, 0x1b8dc4u, 0x1b8de8u, 0x1b8df0u, 0x1b8e64u, 0x1b8e68u, 0x1b8ec4u, 0x1b8eccu, 0x1b8edcu, 0x1b8ee4u, 0x1b8f14u, 0x1b8f1cu, 0x1b8f34u, 0x1b8f4cu, 0x1b8f84u, 0x1b8fa0u, 0x1b8fbcu, 0x1b8fc4u, 0x1b8fd4u, 0x1b8fdcu, 0x1b8fe4u, 0x1b8fecu, 0x1b904cu, 0x1b905cu, 0x1b9070u, 0x1b9078u, 0x1b90d4u, 0x1b90fcu, 0x1b9100u, 0x1b9158u, 0x1b9178u, 0x1b918cu, 0x1b919cu, 0x1b91acu, 0x1b91b0u, 0x1b91b8u, 0x1b91c8u, 0x1b91d0u, 0x1b91d4u, 0x1b91e4u, 0x1b91ecu, 0x1b923cu, 0x1b9240u, 0x1b9260u, 0x1b926cu, 0x1b9270u, 0x1b9284u, 0x1b92b0u, 0x1b92d8u, 0x1b9338u, 0x1b9350u, 0x1b9360u, 0x1b9368u, 0x1b9370u, 0x1b93b8u, 0x1b93d0u, 0x1b93d4u, 0x1b93e0u, 0x1b93e8u, 0x1b9410u, 0x1b9468u, 0x1b947cu, 0x1b9480u, 0x1b9488u, 0x1b94b4u, 0x1b94f4u, 0x1b9518u, 0x1b9520u, 0x1b9524u, 0x1b9528u);

TMB_WAITS(0x1b77d0);
// DetonateWeapon__7WeaponsP6Weaponf
TMB_ROUTINE(0x1b9b68, "DetonateWeapon__7WeaponsP6Weaponf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1b9bf0u: goto L_1b9bf0;
    case 0x1b9bf4u: goto L_1b9bf4;
    case 0x1b9bf8u: goto L_1b9bf8;
    case 0x1b9c28u: goto L_1b9c28;
    case 0x1b9c4cu: goto L_1b9c4c;
    case 0x1b9c50u: goto L_1b9c50;
    case 0x1b9c6cu: goto L_1b9c6c;
    case 0x1b9c9cu: goto L_1b9c9c;
    case 0x1b9cc4u: goto L_1b9cc4;
    case 0x1b9cdcu: goto L_1b9cdc;
    case 0x1b9d08u: goto L_1b9d08;
    case 0x1b9d2cu: goto L_1b9d2c;
    case 0x1b9d68u: goto L_1b9d68;
    case 0x1b9d6cu: goto L_1b9d6c;
    case 0x1b9d80u: goto L_1b9d80;
    case 0x1b9d88u: goto L_1b9d88;
    case 0x1b9da4u: goto L_1b9da4;
    case 0x1b9dacu: goto L_1b9dac;
    case 0x1b9dc4u: goto L_1b9dc4;
    case 0x1b9de4u: goto L_1b9de4;
    case 0x1b9df0u: goto L_1b9df0;
    case 0x1b9e00u: goto L_1b9e00;
    case 0x1b9e04u: goto L_1b9e04;
    case 0x1b9e18u: goto L_1b9e18;
    case 0x1b9e34u: goto L_1b9e34;
    case 0x1b9e50u: goto L_1b9e50;
    case 0x1b9e54u: goto L_1b9e54;
    case 0x1b9e58u: goto L_1b9e58;
    case 0x1b9e6cu: goto L_1b9e6c;
    case 0x1b9e98u: goto L_1b9e98;
    case 0x1b9ea0u: goto L_1b9ea0;
    case 0x1b9eb0u: goto L_1b9eb0;
    case 0x1b9eb4u: goto L_1b9eb4;
    case 0x1b9ef0u: goto L_1b9ef0;
    case 0x1b9ef8u: goto L_1b9ef8;
    case 0x1b9f24u: goto L_1b9f24;
    case 0x1b9f2cu: goto L_1b9f2c;
    case 0x1b9f48u: goto L_1b9f48;
    case 0x1b9f74u: goto L_1b9f74;
    case 0x1b9f94u: goto L_1b9f94;
    case 0x1b9fa8u: goto L_1b9fa8;
    case 0x1b9fc8u: goto L_1b9fc8;
    case 0x1b9fd4u: goto L_1b9fd4;
    case 0x1b9fdcu: goto L_1b9fdc;
    case 0x1b9fe0u: goto L_1b9fe0;
    case 0x1b9fe4u: goto L_1b9fe4;
    case 0x1ba000u: goto L_1ba000;
    case 0x1ba010u: goto L_1ba010;
    case 0x1ba014u: goto L_1ba014;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1b9bf4; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b9bf0; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9bf8; } }
L_1b9bf0:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(20));
L_1b9bf4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
L_1b9bf8:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9e6c; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_F(21) = BZ_W(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
L_1b9c28:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_1b9c4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    { const bool c = BZ_D(2) != BZ_D(20); BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (c) { goto L_1b9c50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(2) != BZ_D(23); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u))); goto L_1b9e58; } }
    BZ_D(17) = bozo::sx32(BZ_W(20) << 2);
L_1b9c4c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
L_1b9c50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1b9e54; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x1b9c6cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_1b9c6c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1b9c9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u))); goto L_1b9e58; } }
L_1b9c9c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u))); goto L_1b9e58; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1b9cc4u)) return; // mathfManhatDist__FP8_fvectorT0
L_1b9cc4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1b9cdcu)) return; // InitTakeHitInfo__7TheGame
L_1b9cdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = 0x500000ull;
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffe960u); // tmpVec_912
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(17)); if (call.callGuest(8, 0x1daf88u, 0x1b9d08u)) return; // mathfCopyVector__FP8_fvectorT0
L_1b9d08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1b9d2cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1b9d2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u))); goto L_1b9dac; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1b9d88; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9d6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b9d68u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9d68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9d6c:;
    { const bool c = BZ_D(2) != BZ_D(22); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9d80u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9d80:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); goto L_1b9e54;
L_1b9d88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b9da4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9da4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); goto L_1b9e54;
L_1b9dac:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x142d98u, 0x1b9dc4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1b9dc4:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(23); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1b9df0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9de4u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9de4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1b9df0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1b9e04; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9e00u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9e00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9e04:;
    { const bool c = BZ_D(3) != BZ_D(22); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (c) { goto L_1b9e54; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x1b9e18u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1b9e18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_F(12) = BZ_F(22);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1b9e34u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b9e34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_F(12) = BZ_F(22);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1e6610u, 0x1b9e50u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1b9e50:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
L_1b9e54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4000u)));
L_1b9e58:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u))); if (call.checkpoint(32, 0x1b9c28u)) return; goto L_1b9c28; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9e6c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1b9f2c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_CHARGEUP_DAMAGE)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1b9ea0; } }
    BZ_D(1) = 0x41000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b9e98u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b9e98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_1b9eb4;
L_1b9ea0:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ba510u, 0x1b9eb0u)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b9eb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_1b9eb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DAMAGE)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(16) + 0x1a0u); if (c) { goto L_1b9ef8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1b0u);
    BZ_D(1) = 0x42200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40800000ull;
    BZ_F(13) = BZ_W(1);
    if (BZ_D(3) != 0) BZ_D(7) = BZ_D(0); if (call.callGuest(8, 0x1ba6c8u, 0x1b9ef0u)) return; // CreateFire__7WeaponsP8_fvectorfiT1f
L_1b9ef0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9fe0;
L_1b9ef8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1b0u);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    if (BZ_D(3) != 0) BZ_D(7) = BZ_D(0); if (call.callGuest(8, 0x1ba6c8u, 0x1b9f24u)) return; // CreateFire__7WeaponsP8_fvectorfiT1f
L_1b9f24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); goto L_1b9fe0;
L_1b9f2c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_1b9f48; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b9fd4;
L_1b9f48:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_1b9fa8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_YELLOW_DAMAGE)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1b9f74; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b9fd4;
L_1b9f74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SAT_RED_DAMAGE)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1b9f94; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
     goto L_1b9fd4;
L_1b9f94:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
     goto L_1b9fd4;
L_1b9fa8:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u))); goto L_1b9fe4; } }
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(4) = BZ_D(21) + BZ_D(0); if (c) { goto L_1b9fc8; } }
    BZ_D(1) = 0x40e00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0); goto L_1b9fd4;
L_1b9fc8:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_1b9fd4:;
     if (call.callGuest(8, 0x1ba510u, 0x1b9fdcu)) return; // CreateWeaponFx__7WeaponsP6Weaponf
L_1b9fdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1b9fe0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
L_1b9fe4:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_1ba000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1bu); if (c) { goto L_1ba000; } }
    st<uint32_t>(call, (BZ_W(4) + 0x21d4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
L_1ba000:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1ba014; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1b9550u, 0x1ba010u)) return; // KillWeapon__6Weapon
L_1ba010:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1ba014:;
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
TMB_RESUMES(0x1b9b68, 0x1b9bf0u, 0x1b9bf4u, 0x1b9bf8u, 0x1b9c28u, 0x1b9c4cu, 0x1b9c50u, 0x1b9c6cu, 0x1b9c9cu, 0x1b9cc4u, 0x1b9cdcu, 0x1b9d08u, 0x1b9d2cu, 0x1b9d68u, 0x1b9d6cu, 0x1b9d80u, 0x1b9d88u, 0x1b9da4u, 0x1b9dacu, 0x1b9dc4u, 0x1b9de4u, 0x1b9df0u, 0x1b9e00u, 0x1b9e04u, 0x1b9e18u, 0x1b9e34u, 0x1b9e50u, 0x1b9e54u, 0x1b9e58u, 0x1b9e6cu, 0x1b9e98u, 0x1b9ea0u, 0x1b9eb0u, 0x1b9eb4u, 0x1b9ef0u, 0x1b9ef8u, 0x1b9f24u, 0x1b9f2cu, 0x1b9f48u, 0x1b9f74u, 0x1b9f94u, 0x1b9fa8u, 0x1b9fc8u, 0x1b9fd4u, 0x1b9fdcu, 0x1b9fe0u, 0x1b9fe4u, 0x1ba000u, 0x1ba010u, 0x1ba014u);

TMB_WAITS(0x1b9b68);
}
