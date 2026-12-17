// TMB decompilation: rooftop, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// RoofTopUpdate__Fv
TMB_ROUTINE(0x15ca70, "RoofTopUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15cafcu: goto L_15cafc;
    case 0x15cb38u: goto L_15cb38;
    case 0x15cb54u: goto L_15cb54;
    case 0x15cb5cu: goto L_15cb5c;
    case 0x15cb98u: goto L_15cb98;
    case 0x15cba0u: goto L_15cba0;
    case 0x15cbb4u: goto L_15cbb4;
    case 0x15cbc8u: goto L_15cbc8;
    case 0x15cbe0u: goto L_15cbe0;
    case 0x15cc00u: goto L_15cc00;
    case 0x15cc20u: goto L_15cc20;
    case 0x15cc38u: goto L_15cc38;
    case 0x15cc50u: goto L_15cc50;
    case 0x15cc68u: goto L_15cc68;
    case 0x15cc74u: goto L_15cc74;
    case 0x15cc88u: goto L_15cc88;
    case 0x15cca0u: goto L_15cca0;
    case 0x15cca8u: goto L_15cca8;
    case 0x15ccb0u: goto L_15ccb0;
    case 0x15ccc8u: goto L_15ccc8;
    case 0x15cce8u: goto L_15cce8;
    case 0x15cd08u: goto L_15cd08;
    case 0x15cd20u: goto L_15cd20;
    case 0x15cd38u: goto L_15cd38;
    case 0x15cd50u: goto L_15cd50;
    case 0x15cd5cu: goto L_15cd5c;
    case 0x15cd70u: goto L_15cd70;
    case 0x15cd88u: goto L_15cd88;
    case 0x15cd8cu: goto L_15cd8c;
    case 0x15cda0u: goto L_15cda0;
    case 0x15cdb4u: goto L_15cdb4;
    case 0x15cde0u: goto L_15cde0;
    case 0x15cdf8u: goto L_15cdf8;
    case 0x15ce14u: goto L_15ce14;
    case 0x15ce34u: goto L_15ce34;
    case 0x15ce4cu: goto L_15ce4c;
    case 0x15ce64u: goto L_15ce64;
    case 0x15ce7cu: goto L_15ce7c;
    case 0x15ce88u: goto L_15ce88;
    case 0x15ce9cu: goto L_15ce9c;
    case 0x15ceb4u: goto L_15ceb4;
    case 0x15ceb8u: goto L_15ceb8;
    case 0x15cec0u: goto L_15cec0;
    case 0x15ceecu: goto L_15ceec;
    case 0x15cf04u: goto L_15cf04;
    case 0x15cf20u: goto L_15cf20;
    case 0x15cf40u: goto L_15cf40;
    case 0x15cf58u: goto L_15cf58;
    case 0x15cf70u: goto L_15cf70;
    case 0x15cf88u: goto L_15cf88;
    case 0x15cf94u: goto L_15cf94;
    case 0x15cfacu: goto L_15cfac;
    case 0x15cfc4u: goto L_15cfc4;
    case 0x15cfccu: goto L_15cfcc;
    case 0x15cff8u: goto L_15cff8;
    case 0x15d010u: goto L_15d010;
    case 0x15d02cu: goto L_15d02c;
    case 0x15d050u: goto L_15d050;
    case 0x15d068u: goto L_15d068;
    case 0x15d078u: goto L_15d078;
    case 0x15d08cu: goto L_15d08c;
    case 0x15d090u: goto L_15d090;
    case 0x15d0c4u: goto L_15d0c4;
    case 0x15d100u: goto L_15d100;
    case 0x15d11cu: goto L_15d11c;
    case 0x15d124u: goto L_15d124;
    case 0x15d160u: goto L_15d160;
    case 0x15d168u: goto L_15d168;
    case 0x15d17cu: goto L_15d17c;
    case 0x15d190u: goto L_15d190;
    case 0x15d1a8u: goto L_15d1a8;
    case 0x15d1c8u: goto L_15d1c8;
    case 0x15d1e8u: goto L_15d1e8;
    case 0x15d200u: goto L_15d200;
    case 0x15d218u: goto L_15d218;
    case 0x15d230u: goto L_15d230;
    case 0x15d23cu: goto L_15d23c;
    case 0x15d250u: goto L_15d250;
    case 0x15d268u: goto L_15d268;
    case 0x15d270u: goto L_15d270;
    case 0x15d278u: goto L_15d278;
    case 0x15d290u: goto L_15d290;
    case 0x15d2b0u: goto L_15d2b0;
    case 0x15d2d0u: goto L_15d2d0;
    case 0x15d2e8u: goto L_15d2e8;
    case 0x15d300u: goto L_15d300;
    case 0x15d318u: goto L_15d318;
    case 0x15d324u: goto L_15d324;
    case 0x15d338u: goto L_15d338;
    case 0x15d350u: goto L_15d350;
    case 0x15d354u: goto L_15d354;
    case 0x15d368u: goto L_15d368;
    case 0x15d37cu: goto L_15d37c;
    case 0x15d3a8u: goto L_15d3a8;
    case 0x15d3c0u: goto L_15d3c0;
    case 0x15d3d8u: goto L_15d3d8;
    case 0x15d3f8u: goto L_15d3f8;
    case 0x15d410u: goto L_15d410;
    case 0x15d428u: goto L_15d428;
    case 0x15d440u: goto L_15d440;
    case 0x15d44cu: goto L_15d44c;
    case 0x15d460u: goto L_15d460;
    case 0x15d478u: goto L_15d478;
    case 0x15d47cu: goto L_15d47c;
    case 0x15d484u: goto L_15d484;
    case 0x15d4b0u: goto L_15d4b0;
    case 0x15d4c8u: goto L_15d4c8;
    case 0x15d4e4u: goto L_15d4e4;
    case 0x15d504u: goto L_15d504;
    case 0x15d51cu: goto L_15d51c;
    case 0x15d534u: goto L_15d534;
    case 0x15d54cu: goto L_15d54c;
    case 0x15d558u: goto L_15d558;
    case 0x15d570u: goto L_15d570;
    case 0x15d588u: goto L_15d588;
    case 0x15d590u: goto L_15d590;
    case 0x15d5c4u: goto L_15d5c4;
    case 0x15d5c8u: goto L_15d5c8;
    case 0x15d5d0u: goto L_15d5d0;
    case 0x15d5ecu: goto L_15d5ec;
    case 0x15d614u: goto L_15d614;
    case 0x15d62cu: goto L_15d62c;
    case 0x15d638u: goto L_15d638;
    case 0x15d670u: goto L_15d670;
    case 0x15d6acu: goto L_15d6ac;
    case 0x15d6c8u: goto L_15d6c8;
    case 0x15d6d0u: goto L_15d6d0;
    case 0x15d708u: goto L_15d708;
    case 0x15d710u: goto L_15d710;
    case 0x15d724u: goto L_15d724;
    case 0x15d738u: goto L_15d738;
    case 0x15d750u: goto L_15d750;
    case 0x15d770u: goto L_15d770;
    case 0x15d790u: goto L_15d790;
    case 0x15d7a8u: goto L_15d7a8;
    case 0x15d7c0u: goto L_15d7c0;
    case 0x15d7d8u: goto L_15d7d8;
    case 0x15d7e4u: goto L_15d7e4;
    case 0x15d7f8u: goto L_15d7f8;
    case 0x15d810u: goto L_15d810;
    case 0x15d818u: goto L_15d818;
    case 0x15d820u: goto L_15d820;
    case 0x15d838u: goto L_15d838;
    case 0x15d858u: goto L_15d858;
    case 0x15d878u: goto L_15d878;
    case 0x15d890u: goto L_15d890;
    case 0x15d8a8u: goto L_15d8a8;
    case 0x15d8c0u: goto L_15d8c0;
    case 0x15d8ccu: goto L_15d8cc;
    case 0x15d8e0u: goto L_15d8e0;
    case 0x15d8f8u: goto L_15d8f8;
    case 0x15d8fcu: goto L_15d8fc;
    case 0x15d910u: goto L_15d910;
    case 0x15d924u: goto L_15d924;
    case 0x15d950u: goto L_15d950;
    case 0x15d968u: goto L_15d968;
    case 0x15d984u: goto L_15d984;
    case 0x15d9a4u: goto L_15d9a4;
    case 0x15d9bcu: goto L_15d9bc;
    case 0x15d9d4u: goto L_15d9d4;
    case 0x15d9ecu: goto L_15d9ec;
    case 0x15d9f8u: goto L_15d9f8;
    case 0x15da0cu: goto L_15da0c;
    case 0x15da24u: goto L_15da24;
    case 0x15da28u: goto L_15da28;
    case 0x15da30u: goto L_15da30;
    case 0x15da5cu: goto L_15da5c;
    case 0x15da74u: goto L_15da74;
    case 0x15da90u: goto L_15da90;
    case 0x15dab0u: goto L_15dab0;
    case 0x15dac8u: goto L_15dac8;
    case 0x15dae0u: goto L_15dae0;
    case 0x15daf8u: goto L_15daf8;
    case 0x15db04u: goto L_15db04;
    case 0x15db1cu: goto L_15db1c;
    case 0x15db34u: goto L_15db34;
    case 0x15db3cu: goto L_15db3c;
    case 0x15db70u: goto L_15db70;
    case 0x15db78u: goto L_15db78;
    case 0x15db80u: goto L_15db80;
    case 0x15db9cu: goto L_15db9c;
    case 0x15dbc4u: goto L_15dbc4;
    case 0x15dbdcu: goto L_15dbdc;
    case 0x15dbe4u: goto L_15dbe4;
    case 0x15dbe8u: goto L_15dbe8;
    case 0x15dbf8u: goto L_15dbf8;
    case 0x15dc10u: goto L_15dc10;
    case 0x15dc3cu: goto L_15dc3c;
    case 0x15dc58u: goto L_15dc58;
    case 0x15dc74u: goto L_15dc74;
    case 0x15dc7cu: goto L_15dc7c;
    case 0x15dcbcu: goto L_15dcbc;
    case 0x15dcd0u: goto L_15dcd0;
    case 0x15dcd8u: goto L_15dcd8;
    case 0x15dcfcu: goto L_15dcfc;
    case 0x15dd04u: goto L_15dd04;
    case 0x15dd0cu: goto L_15dd0c;
    case 0x15dd20u: goto L_15dd20;
    case 0x15dd24u: goto L_15dd24;
    case 0x15dd38u: goto L_15dd38;
    case 0x15dd78u: goto L_15dd78;
    case 0x15dd7cu: goto L_15dd7c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffea0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(30));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29d4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_15d078; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7910u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x7910u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7920u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint64_t>(call, BZ_W(29), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(6));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(2) = BZ_D(21) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(22) = 0x4e0000ull;
    BZ_D(30) = 0x4e0000ull;
    BZ_D(23) = bozo::sx32(BZ_W(28) + 0xffffcf90u);
L_15cafc:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(5) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(8));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x15cafcu)) return; goto L_15cafc; } }
    BZ_D(16) = 0x1a0000ull; if (call.callGuest(8, 0x1f6a50u, 0x15cb38u)) return; // timerGetFieldsLastFrame__Fv
L_15cb38:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29dcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x29dcu), BZ_W(3)); if (call.callGuest(8, 0x1f6a28u, 0x15cb54u)) return; // timerGetCurTics__Fv
L_15cb54:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1dc180u, 0x15cb5cu)) return; // mathfRandInit__Fi
L_15cb5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x29dcu)));
    BZ_D(2) = BZ_SD(3) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(18) + BZ_D(0); if (c) { goto L_15cda0; } }
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(16) = BZ_D(21) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15cb98:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1dc248u, 0x15cba0u)) return; // mathfRand__Fii
L_15cba0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15cd8c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x15cbb4u)) return; // mathfRand__Fii
L_15cbb4:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(20); BZ_F(12) = BZ_F(22); if (c) { goto L_15cca8; } }
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15cbc8u)) return; // mathfRandf__Fff
L_15cbc8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cbe0u)) return; // mathfRandf__Fff
L_15cbe0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cc00u)) return; // mathfRandf__Fff
L_15cc00:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cc20u)) return; // mathfRandf__Fff
L_15cc20:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15cc38u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15cc38:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15cc50u)) return; // mathfRandf__Fff
L_15cc50:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15cc68u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15cc68:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15cc74u)) return; // mathfRand__Fii
L_15cc74:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15cd8c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15cc88u)) return; // mathfRand__Fii
L_15cc88:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15cca0u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15cca0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15cd8c;
L_15cca8:;
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15ccb0u)) return; // mathfRandf__Fff
L_15ccb0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15ccc8u)) return; // mathfRandf__Fff
L_15ccc8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cce8u)) return; // mathfRandf__Fff
L_15cce8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cd08u)) return; // mathfRandf__Fff
L_15cd08:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15cd20u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15cd20:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15cd38u)) return; // mathfRandf__Fff
L_15cd38:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15cd50u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15cd50:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15cd5cu)) return; // mathfRand__Fii
L_15cd5c:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15cd8c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15cd70u)) return; // mathfRand__Fii
L_15cd70:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15cd88u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15cd88:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
L_15cd8c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15cb98u)) return; goto L_15cb98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_15d08c;
L_15cda0:;
    BZ_D(2) = BZ_SD(3) < 40ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15cfcc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1dc248u, 0x15cdb4u)) return; // mathfRand__Fii
L_15cdb4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ceb8; } }
    BZ_D(1) = 0xffffffffc2b40000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42b40000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15cde0u)) return; // mathfRandf__Fff
L_15cde0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cdf8u)) return; // mathfRandf__Fff
L_15cdf8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(22);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15ce14u)) return; // mathfRandf__Fff
L_15ce14:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15ce34u)) return; // mathfRandf__Fff
L_15ce34:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x15ce4cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15ce4c:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15ce64u)) return; // mathfRandf__Fff
L_15ce64:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15ce7cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15ce7c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15ce88u)) return; // mathfRand__Fii
L_15ce88:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ceb8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15ce9cu)) return; // mathfRand__Fii
L_15ce9c:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15ceb4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15ceb4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15ceb8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1dc248u, 0x15cec0u)) return; // mathfRand__Fii
L_15cec0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15d08c; } }
    BZ_D(1) = 0xffffffffc2b40000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42b40000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15ceecu)) return; // mathfRandf__Fff
L_15ceec:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cf04u)) return; // mathfRandf__Fff
L_15cf04:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(22);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cf20u)) return; // mathfRandf__Fff
L_15cf20:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15cf40u)) return; // mathfRandf__Fff
L_15cf40:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x15cf58u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15cf58:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15cf70u)) return; // mathfRandf__Fff
L_15cf70:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15cf88u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15cf88:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15cf94u)) return; // mathfRand__Fii
L_15cf94:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15d08c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15cfacu)) return; // mathfRand__Fii
L_15cfac:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15cfc4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15cfc4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_15d08c;
L_15cfcc:;
    st<uint32_t>(call, (BZ_W(6) + 0x29d4u), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x42480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1e6610u, 0x15cff8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15cff8:;
    BZ_D(1) = 0xffffffffc2c80000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu); if (call.callGuest(8, 0x1dc1d0u, 0x15d010u)) return; // mathfRandf__Fff
L_15d010:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d02cu)) return; // mathfRandf__Fff
L_15d02c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(13) = BZ_F(20);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d050u)) return; // mathfRandf__Fff
L_15d050:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15d068u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d068:;
    { const bool c = BZ_SD(19) >= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x15cff8u)) return; goto L_15cff8; } }
    BZ_D(2) = 0x1a0000ull; goto L_15d090;
L_15d078:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(22) = 0x4e0000ull;
    BZ_D(23) = bozo::sx32(BZ_W(28) + 0xffffcf90u);
    BZ_D(30) = 0x4e0000ull;
L_15d08c:;
    BZ_D(2) = 0x1a0000ull;
L_15d090:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29e0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x79a0u); if (c) { goto L_15d638; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(22) + 0x79a0u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x79b0u);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x60u);
    BZ_D(2) = BZ_D(21) + BZ_D(0);
L_15d0c4:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(5) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(8));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x15d0c4u)) return; goto L_15d0c4; } }
    BZ_D(16) = 0x1a0000ull; if (call.callGuest(8, 0x1f6a50u, 0x15d100u)) return; // timerGetFieldsLastFrame__Fv
L_15d100:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29e8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x29e8u), BZ_W(3)); if (call.callGuest(8, 0x1f6a28u, 0x15d11cu)) return; // timerGetCurTics__Fv
L_15d11c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1dc180u, 0x15d124u)) return; // mathfRandInit__Fi
L_15d124:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x29e8u)));
    BZ_D(2) = BZ_SD(3) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(18) + BZ_D(0); if (c) { goto L_15d368; } }
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(16) = BZ_D(21) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15d160:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x15d168u)) return; // mathfRand__Fii
L_15d168:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d354; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x15d17cu)) return; // mathfRand__Fii
L_15d17c:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(20); BZ_F(12) = BZ_F(22); if (c) { goto L_15d270; } }
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15d190u)) return; // mathfRandf__Fff
L_15d190:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d1a8u)) return; // mathfRandf__Fff
L_15d1a8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d1c8u)) return; // mathfRandf__Fff
L_15d1c8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d1e8u)) return; // mathfRandf__Fff
L_15d1e8:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d200u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d200:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15d218u)) return; // mathfRandf__Fff
L_15d218:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d230u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d230:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15d23cu)) return; // mathfRand__Fii
L_15d23c:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d354; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15d250u)) return; // mathfRand__Fii
L_15d250:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15d268u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15d268:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d354;
L_15d270:;
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15d278u)) return; // mathfRandf__Fff
L_15d278:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d290u)) return; // mathfRandf__Fff
L_15d290:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d2b0u)) return; // mathfRandf__Fff
L_15d2b0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d2d0u)) return; // mathfRandf__Fff
L_15d2d0:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d2e8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d2e8:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15d300u)) return; // mathfRandf__Fff
L_15d300:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d318u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d318:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15d324u)) return; // mathfRand__Fii
L_15d324:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d354; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15d338u)) return; // mathfRand__Fii
L_15d338:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15d350u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15d350:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
L_15d354:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15d160u)) return; goto L_15d160; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_15d638;
L_15d368:;
    BZ_D(2) = BZ_SD(3) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15d590; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x15d37cu)) return; // mathfRand__Fii
L_15d37c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15d47c; } }
    BZ_D(1) = 0x42200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15d3a8u)) return; // mathfRandf__Fff
L_15d3a8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d3c0u)) return; // mathfRandf__Fff
L_15d3c0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = BZ_F(22);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d3d8u)) return; // mathfRandf__Fff
L_15d3d8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d3f8u)) return; // mathfRandf__Fff
L_15d3f8:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x15d410u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d410:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15d428u)) return; // mathfRandf__Fff
L_15d428:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15d440u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d440:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15d44cu)) return; // mathfRand__Fii
L_15d44c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15d47c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15d460u)) return; // mathfRand__Fii
L_15d460:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15d478u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15d478:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15d47c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x15d484u)) return; // mathfRand__Fii
L_15d484:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15d638; } }
    BZ_D(1) = 0xffffffffc2200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15d4b0u)) return; // mathfRandf__Fff
L_15d4b0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d4c8u)) return; // mathfRandf__Fff
L_15d4c8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(22);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d4e4u)) return; // mathfRandf__Fff
L_15d4e4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d504u)) return; // mathfRandf__Fff
L_15d504:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x15d51cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d51c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15d534u)) return; // mathfRandf__Fff
L_15d534:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15d54cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d54c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15d558u)) return; // mathfRand__Fii
L_15d558:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15d638; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15d570u)) return; // mathfRand__Fii
L_15d570:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15d588u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15d588:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_15d638;
L_15d590:;
    st<uint32_t>(call, (BZ_W(6) + 0x29e0u), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0xffffffffc28c0000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x428c0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1e6610u, 0x15d5c4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d5c4:;
    BZ_F(12) = BZ_F(21);
L_15d5c8:;
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x15d5d0u)) return; // mathfRandf__Fff
L_15d5d0:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d5ecu)) return; // mathfRandf__Fff
L_15d5ec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d614u)) return; // mathfRandf__Fff
L_15d614:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15d62cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d62c:;
    { const bool c = BZ_SD(19) >= 0; BZ_F(12) = BZ_F(21); if (c) { if (call.checkpoint(32, 0x15d5c8u)) return; goto L_15d5c8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15d638:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x29ecu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(30) + 0x7a10u); if (c) { goto L_15dbe4; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(30) + 0x7a10u));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x7a20u);
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x60u);
    BZ_D(2) = BZ_D(21) + BZ_D(0);
L_15d670:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(5) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(8));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x15d670u)) return; goto L_15d670; } }
    BZ_D(16) = 0x1a0000ull; if (call.callGuest(8, 0x1f6a50u, 0x15d6acu)) return; // timerGetFieldsLastFrame__Fv
L_15d6ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29f4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x29f4u), BZ_W(3)); if (call.callGuest(8, 0x1f6a28u, 0x15d6c8u)) return; // timerGetCurTics__Fv
L_15d6c8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1dc180u, 0x15d6d0u)) return; // mathfRandInit__Fi
L_15d6d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x29f4u)));
    BZ_D(2) = BZ_SD(3) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(21) + BZ_D(0); if (c) { goto L_15d910; } }
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15d708:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x15d710u)) return; // mathfRand__Fii
L_15d710:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d8fc; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x15d724u)) return; // mathfRand__Fii
L_15d724:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(20); BZ_F(12) = BZ_F(22); if (c) { goto L_15d818; } }
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15d738u)) return; // mathfRandf__Fff
L_15d738:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d750u)) return; // mathfRandf__Fff
L_15d750:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d770u)) return; // mathfRandf__Fff
L_15d770:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d790u)) return; // mathfRandf__Fff
L_15d790:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d7a8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d7a8:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15d7c0u)) return; // mathfRandf__Fff
L_15d7c0:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d7d8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d7d8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15d7e4u)) return; // mathfRand__Fii
L_15d7e4:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d8fc; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15d7f8u)) return; // mathfRand__Fii
L_15d7f8:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15d810u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15d810:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d8fc;
L_15d818:;
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15d820u)) return; // mathfRandf__Fff
L_15d820:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d838u)) return; // mathfRandf__Fff
L_15d838:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d858u)) return; // mathfRandf__Fff
L_15d858:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d878u)) return; // mathfRandf__Fff
L_15d878:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d890u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d890:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15d8a8u)) return; // mathfRandf__Fff
L_15d8a8:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x15d8c0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d8c0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1fu); if (call.callGuest(8, 0x1dc248u, 0x15d8ccu)) return; // mathfRand__Fii
L_15d8cc:;
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_15d8fc; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15d8e0u)) return; // mathfRand__Fii
L_15d8e0:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15d8f8u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15d8f8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
L_15d8fc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15d708u)) return; goto L_15d708; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u))); goto L_15dbe8;
L_15d910:;
    BZ_D(2) = BZ_SD(3) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15db3c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x15d924u)) return; // mathfRand__Fii
L_15d924:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15da28; } }
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15d950u)) return; // mathfRandf__Fff
L_15d950:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d968u)) return; // mathfRandf__Fff
L_15d968:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(22);
    BZ_D(1) = 0x42200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d984u)) return; // mathfRandf__Fff
L_15d984:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15d9a4u)) return; // mathfRandf__Fff
L_15d9a4:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x15d9bcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d9bc:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15d9d4u)) return; // mathfRandf__Fff
L_15d9d4:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15d9ecu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15d9ec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15d9f8u)) return; // mathfRand__Fii
L_15d9f8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15da28; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15da0cu)) return; // mathfRand__Fii
L_15da0c:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x2au);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15da24u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15da24:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15da28:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x15da30u)) return; // mathfRand__Fii
L_15da30:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u))); if (c) { goto L_15dbe8; } }
    BZ_D(1) = 0xffffffffc2700000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x42700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x15da5cu)) return; // mathfRandf__Fff
L_15da5c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15da74u)) return; // mathfRandf__Fff
L_15da74:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(22);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15da90u)) return; // mathfRandf__Fff
L_15da90:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15dab0u)) return; // mathfRandf__Fff
L_15dab0:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1e6610u, 0x15dac8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15dac8:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x15dae0u)) return; // mathfRandf__Fff
L_15dae0:;
    BZ_F(12) = BZ_F(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15daf8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15daf8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x15db04u)) return; // mathfRand__Fii
L_15db04:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u))); if (c) { goto L_15dbe8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x1dc248u, 0x15db1cu)) return; // mathfRand__Fii
L_15db1c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x18u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x9c4u); if (call.callGuest(8, 0x185f90u, 0x15db34u)) return; // playDestructibleSound__FP8_fvectoriiii
L_15db34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u))); goto L_15dbe8;
L_15db3c:;
    st<uint32_t>(call, (BZ_W(6) + 0x29ecu), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0xffffffffc2a00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x42700000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1e6610u, 0x15db70u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15db70:;
    BZ_F(12) = BZ_F(21);
L_15db78:;
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x15db80u)) return; // mathfRandf__Fff
L_15db80:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15db9cu)) return; // mathfRandf__Fff
L_15db9c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x15dbc4u)) return; // mathfRandf__Fff
L_15dbc4:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x15dbdcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_15dbdc:;
    { const bool c = BZ_SD(19) >= 0; BZ_F(12) = BZ_F(21); if (c) { if (call.checkpoint(32, 0x15db78u)) return; goto L_15db78; } }
L_15dbe4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u)));
L_15dbe8:;
    BZ_D(3) = 0x230000ull;
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0xffffd5a0u);
    BZ_D(18) = BZ_D(2) & 0x7ull; if (call.callGuest(8, 0x21d228u, 0x15dbf8u)) return;
L_15dbf8:;
    BZ_D(2) = BZ_D(2) & 0xf0ull;
    BZ_D(2) = BZ_SD(2) < 64ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = 0x500000ull; if (c) { goto L_15dd0c; } }
     if (call.callGuest(8, 0x21d228u, 0x15dc10u)) return;
L_15dc10:;
    BZ_D(3) = 0xff0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(1) = 0x41400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa060u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24)); if (call.callGuest(8, 0x1e7e98u, 0x15dc3cu)) return; // particleElectricArcPairs__Fffi
L_15dc3c:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffe160u);
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(19)); if (call.callGuest(8, 0x21d228u, 0x15dc58u)) return;
L_15dc58:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(2) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(23)); if (c) { goto L_15dc74; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(23));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0))); goto L_15dc7c;
L_15dc74:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
L_15dc7c:;
    BZ_D(6) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x5c10u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1u))));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(19) == BZ_D(3); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2)))); if (c) { goto L_15dd20; } }
    BZ_D(17) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(7) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x5b20u);
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2)); if (call.callGuest(8, 0x21d228u, 0x15dcbcu)) return;
L_15dcbc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1e7f70u, 0x15dcd0u)) return; // particleElectricArcAddPair__FiP8_fvectorT1i
L_15dcd0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x15dcd8u)) return; // particleGetParticle__Fi
L_15dcd8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(7) = bozo::sx32(BZ_W(18) + BZ_W(23));
    st<uint32_t>(call, (BZ_W(2) + 0x2e4cu), BZ_W(3));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(7))));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(6)); if (call.callGuest(8, 0x1e22f0u, 0x15dcfcu)) return;
L_15dcfc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x17d810u, 0x15dd04u)) return; // playRooftopSparkySound__FP8_fvector
L_15dd04:;
    BZ_D(2) = 0x500000ull; goto L_15dd24;
L_15dd0c:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffe160u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
L_15dd20:;
    BZ_D(2) = 0x500000ull;
L_15dd24:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u)));
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0xffffe160u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(9) - BZ_W(16));
L_15dd38:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = BZ_D(2) & 0x7ull;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x20u);
    { const bool c = BZ_D(3) == BZ_D(17); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_15dd7c; } }
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5))));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5)); if (call.callGuest(8, 0x1e2670u, 0x15dd78u)) return;
L_15dd78:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb58u)));
L_15dd7c:;
    BZ_D(2) = BZ_SD(16) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(9) - BZ_W(16)); if (call.checkpoint(32, 0x15dd38u)) return; goto L_15dd38; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x150u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x148u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x160u); return; }
}
TMB_RESUMES(0x15ca70, 0x15cafcu, 0x15cb38u, 0x15cb54u, 0x15cb5cu, 0x15cb98u, 0x15cba0u, 0x15cbb4u, 0x15cbc8u, 0x15cbe0u, 0x15cc00u, 0x15cc20u, 0x15cc38u, 0x15cc50u, 0x15cc68u, 0x15cc74u, 0x15cc88u, 0x15cca0u, 0x15cca8u, 0x15ccb0u, 0x15ccc8u, 0x15cce8u, 0x15cd08u, 0x15cd20u, 0x15cd38u, 0x15cd50u, 0x15cd5cu, 0x15cd70u, 0x15cd88u, 0x15cd8cu, 0x15cda0u, 0x15cdb4u, 0x15cde0u, 0x15cdf8u, 0x15ce14u, 0x15ce34u, 0x15ce4cu, 0x15ce64u, 0x15ce7cu, 0x15ce88u, 0x15ce9cu, 0x15ceb4u, 0x15ceb8u, 0x15cec0u, 0x15ceecu, 0x15cf04u, 0x15cf20u, 0x15cf40u, 0x15cf58u, 0x15cf70u, 0x15cf88u, 0x15cf94u, 0x15cfacu, 0x15cfc4u, 0x15cfccu, 0x15cff8u, 0x15d010u, 0x15d02cu, 0x15d050u, 0x15d068u, 0x15d078u, 0x15d08cu, 0x15d090u, 0x15d0c4u, 0x15d100u, 0x15d11cu, 0x15d124u, 0x15d160u, 0x15d168u, 0x15d17cu, 0x15d190u, 0x15d1a8u, 0x15d1c8u, 0x15d1e8u, 0x15d200u, 0x15d218u, 0x15d230u, 0x15d23cu, 0x15d250u, 0x15d268u, 0x15d270u, 0x15d278u, 0x15d290u, 0x15d2b0u, 0x15d2d0u, 0x15d2e8u, 0x15d300u, 0x15d318u, 0x15d324u, 0x15d338u, 0x15d350u, 0x15d354u, 0x15d368u, 0x15d37cu, 0x15d3a8u, 0x15d3c0u, 0x15d3d8u, 0x15d3f8u, 0x15d410u, 0x15d428u, 0x15d440u, 0x15d44cu, 0x15d460u, 0x15d478u, 0x15d47cu, 0x15d484u, 0x15d4b0u, 0x15d4c8u, 0x15d4e4u, 0x15d504u, 0x15d51cu, 0x15d534u, 0x15d54cu, 0x15d558u, 0x15d570u, 0x15d588u, 0x15d590u, 0x15d5c4u, 0x15d5c8u, 0x15d5d0u, 0x15d5ecu, 0x15d614u, 0x15d62cu, 0x15d638u, 0x15d670u, 0x15d6acu, 0x15d6c8u, 0x15d6d0u, 0x15d708u, 0x15d710u, 0x15d724u, 0x15d738u, 0x15d750u, 0x15d770u, 0x15d790u, 0x15d7a8u, 0x15d7c0u, 0x15d7d8u, 0x15d7e4u, 0x15d7f8u, 0x15d810u, 0x15d818u, 0x15d820u, 0x15d838u, 0x15d858u, 0x15d878u, 0x15d890u, 0x15d8a8u, 0x15d8c0u, 0x15d8ccu, 0x15d8e0u, 0x15d8f8u, 0x15d8fcu, 0x15d910u, 0x15d924u, 0x15d950u, 0x15d968u, 0x15d984u, 0x15d9a4u, 0x15d9bcu, 0x15d9d4u, 0x15d9ecu, 0x15d9f8u, 0x15da0cu, 0x15da24u, 0x15da28u, 0x15da30u, 0x15da5cu, 0x15da74u, 0x15da90u, 0x15dab0u, 0x15dac8u, 0x15dae0u, 0x15daf8u, 0x15db04u, 0x15db1cu, 0x15db34u, 0x15db3cu, 0x15db70u, 0x15db78u, 0x15db80u, 0x15db9cu, 0x15dbc4u, 0x15dbdcu, 0x15dbe4u, 0x15dbe8u, 0x15dbf8u, 0x15dc10u, 0x15dc3cu, 0x15dc58u, 0x15dc74u, 0x15dc7cu, 0x15dcbcu, 0x15dcd0u, 0x15dcd8u, 0x15dcfcu, 0x15dd04u, 0x15dd0cu, 0x15dd20u, 0x15dd24u, 0x15dd38u, 0x15dd78u, 0x15dd7cu);

TMB_WAITS(0x15ca70);
// RoofTopInitForReplay__Fv
TMB_ROUTINE(0x15ddc8, "RoofTopInitForReplay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ddf4u: goto L_15ddf4;
    case 0x15de04u: goto L_15de04;
    case 0x15de2cu: goto L_15de2c;
    case 0x15de38u: goto L_15de38;
    case 0x15de60u: goto L_15de60;
    case 0x15de6cu: goto L_15de6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2910u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = 0x1a0000ull; if (call.callGuest(8, 0x1bdc20u, 0x15ddf4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_15ddf4:;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x15de04u)) return; // animationSetToFrame__FR11_animHandlef
L_15de04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2911u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x29dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x29d8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x29d4u), BZ_W(0)); if (call.callGuest(8, 0x1bdc20u, 0x15de2cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_15de2c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x15de38u)) return; // animationSetToFrame__FR11_animHandlef
L_15de38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2912u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x29e8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x29e4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x29e0u), BZ_W(0)); if (call.callGuest(8, 0x1bdc20u, 0x15de60u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_15de60:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x15de6cu)) return; // animationSetToFrame__FR11_animHandlef
L_15de6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(2) + 0x29f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x29f0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x29ecu), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x15ddc8, 0x15ddf4u, 0x15de04u, 0x15de2cu, 0x15de38u, 0x15de60u, 0x15de6cu);

TMB_WAITS(0x15ddc8);
}
