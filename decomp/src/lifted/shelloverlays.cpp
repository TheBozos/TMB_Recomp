// TMB decompilation: shelloverlays, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// displayDialog__F13_shellOverlay
TMB_ROUTINE(0x163500, "displayDialog__F13_shellOverlay", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x163540u: goto L_163540;
    case 0x163568u: goto L_163568;
    case 0x163570u: goto L_163570;
    case 0x163588u: goto L_163588;
    case 0x163590u: goto L_163590;
    case 0x1635a4u: goto L_1635a4;
    case 0x1635b4u: goto L_1635b4;
    case 0x1635ccu: goto L_1635cc;
    case 0x163614u: goto L_163614;
    case 0x163628u: goto L_163628;
    case 0x163654u: goto L_163654;
    case 0x16365cu: goto L_16365c;
    case 0x163660u: goto L_163660;
    case 0x163668u: goto L_163668;
    case 0x163674u: goto L_163674;
    case 0x163690u: goto L_163690;
    case 0x1636c8u: goto L_1636c8;
    case 0x1636d8u: goto L_1636d8;
    case 0x1636ecu: goto L_1636ec;
    case 0x1636f4u: goto L_1636f4;
    case 0x163704u: goto L_163704;
    case 0x163708u: goto L_163708;
    case 0x163718u: goto L_163718;
    case 0x163720u: goto L_163720;
    case 0x163728u: goto L_163728;
    case 0x163734u: goto L_163734;
    case 0x163740u: goto L_163740;
    case 0x163758u: goto L_163758;
    case 0x163764u: goto L_163764;
    case 0x16376cu: goto L_16376c;
    case 0x163788u: goto L_163788;
    case 0x163790u: goto L_163790;
    case 0x1637a4u: goto L_1637a4;
    case 0x1637acu: goto L_1637ac;
    case 0x1637b4u: goto L_1637b4;
    case 0x1637dcu: goto L_1637dc;
    case 0x1637e4u: goto L_1637e4;
    case 0x1637ecu: goto L_1637ec;
    case 0x1637f4u: goto L_1637f4;
    case 0x1637fcu: goto L_1637fc;
    case 0x163804u: goto L_163804;
    case 0x16380cu: goto L_16380c;
    case 0x163814u: goto L_163814;
    case 0x16381cu: goto L_16381c;
    case 0x163824u: goto L_163824;
    case 0x16382cu: goto L_16382c;
    case 0x163834u: goto L_163834;
    case 0x16383cu: goto L_16383c;
    case 0x163844u: goto L_163844;
    case 0x16384cu: goto L_16384c;
    case 0x163854u: goto L_163854;
    case 0x16385cu: goto L_16385c;
    case 0x163864u: goto L_163864;
    case 0x16386cu: goto L_16386c;
    case 0x163874u: goto L_163874;
    case 0x16387cu: goto L_16387c;
    case 0x163884u: goto L_163884;
    case 0x16388cu: goto L_16388c;
    case 0x163894u: goto L_163894;
    case 0x16389cu: goto L_16389c;
    case 0x1638a4u: goto L_1638a4;
    case 0x1638acu: goto L_1638ac;
    case 0x1638b4u: goto L_1638b4;
    case 0x1638bcu: goto L_1638bc;
    case 0x1638c4u: goto L_1638c4;
    case 0x1638ccu: goto L_1638cc;
    case 0x1638d4u: goto L_1638d4;
    case 0x1638dcu: goto L_1638dc;
    case 0x1638e4u: goto L_1638e4;
    case 0x1638e8u: goto L_1638e8;
    case 0x163924u: goto L_163924;
    case 0x16392cu: goto L_16392c;
    case 0x163938u: goto L_163938;
    case 0x163940u: goto L_163940;
    case 0x163960u: goto L_163960;
    case 0x163970u: goto L_163970;
    case 0x163978u: goto L_163978;
    case 0x163988u: goto L_163988;
    case 0x163a10u: goto L_163a10;
    case 0x163a18u: goto L_163a18;
    case 0x163a64u: goto L_163a64;
    case 0x163a88u: goto L_163a88;
    case 0x163ab0u: goto L_163ab0;
    case 0x163abcu: goto L_163abc;
    case 0x163accu: goto L_163acc;
    case 0x163ad4u: goto L_163ad4;
    case 0x163adcu: goto L_163adc;
    case 0x163af0u: goto L_163af0;
    case 0x163b30u: goto L_163b30;
    case 0x163b40u: goto L_163b40;
    case 0x163b60u: goto L_163b60;
    case 0x163b70u: goto L_163b70;
    case 0x163b78u: goto L_163b78;
    case 0x163b8cu: goto L_163b8c;
    case 0x163b90u: goto L_163b90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(4)); if (call.callGuest(8, 0x167988u, 0x163540u)) return; // initMapMenu2LevelNum__Fv
L_163540:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf98u), BZ_W(0));
    BZ_D(2) = BZ_SD(22) < 2ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2)); if (call.callGuest(8, 0x203b80u, 0x163568u)) return;
L_163568:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
L_163570:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf9cu), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffbff0u), BZ_W(0)); if (c) { goto L_163590; } }
     if (call.callGuest(8, 0x1fdc40u, 0x163588u)) return; // viewIsRearLargeActive__Fv
L_163588:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_163660; } }
L_163590:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1635a4; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbff4u))); goto L_1635cc;
L_1635a4:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { goto L_1635b4; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = BZ_D(0) + BZ_D(0); goto L_1635cc; } }
L_1635b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(19) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(19) = BZ_D(0);
L_1635cc:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcd0u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(5));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x7u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, BZ_W(3), BZ_D(6));
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0xfu), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x8u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x27u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x2fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x28u), BZ_D(7));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x163614u)) return; // viewCreate__F10_viewportsi
L_163614:;
    { const bool c = BZ_SD(22) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_163654; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
L_163628:;
    BZ_D(2) = 0x140000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_SD(6) < BZ_SD(22) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, BZ_W(5), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x163628u)) return; goto L_163628; } }
L_163654:;
     if (call.callGuest(8, 0x1fdc40u, 0x16365cu)) return; // viewIsRearLargeActive__Fv
L_16365c:;
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(2));
L_163660:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fdb80u, 0x163668u)) return; // viewGetNumViews__Fv
L_163668:;
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fdb88u, 0x163674u)) return; // viewSetNumViews__Fi
L_163674:;
    { const bool c = BZ_SD(22) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1636d8; } }
    BZ_D(18) = 0x1a0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(18) = BZ_D(18) | 0xbe50ull;
    BZ_D(17) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(21));
L_163690:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(21));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x15bd20u, 0x1636c8u)) return;
L_1636c8:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(21)); if (c) { if (call.checkpoint(32, 0x163690u)) return; goto L_163690; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
L_1636d8:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_1636f4; } }
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull; if (call.callGuest(8, 0x1bba08u, 0x1636ecu)) return; // snd_PauseAllSoundsInGroup
L_1636ec:;
    BZ_D(30) = bozo::sx32(BZ_W(19) << 2); goto L_163708;
L_1636f4:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(30) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_163708; } }
     if (call.callGuest(8, 0x1bb9f0u, 0x163704u)) return; // snd_StopAllSounds
L_163704:;
L_163708:;
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x38u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x3cu);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
L_163718:;
     if (call.callGuest(8, 0x1d7208u, 0x163720u)) return; // inputUpdate__Fv
L_163720:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1fdb68u, 0x163728u)) return; // viewGetDb__Fi
L_163728:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x163734u)) return;
L_163734:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x163740u)) return;
L_163740:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf98u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(5) & 0x1ull; if (call.callGuest(8, 0x1d67f0u, 0x163758u)) return; // ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii
L_163758:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x163764u)) return;
L_163764:;
     if (call.callGuest(8, 0x1d6a70u, 0x16376cu)) return; // ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv
L_16376c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf98u))); if (c) { goto L_163790; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf9cu)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d6848u, 0x163788u)) return; // ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii
L_163788:;
     goto L_1637a4;
L_163790:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d6848u, 0x1637a4u)) return; // ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii
L_1637a4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1fccb8u, 0x1637acu)) return; // viewUpdate__Fi
L_1637ac:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d2ea0u, 0x1637b4u)) return;
L_1637b4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(2) = BZ_D(3) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1638e8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff81b0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1637dcu: goto L_1637dc; case 0x1637fcu: goto L_1637fc; case 0x16380cu: goto L_16380c; case 0x16386cu: goto L_16386c; case 0x16381cu: goto L_16381c; case 0x16382cu: goto L_16382c; case 0x16384cu: goto L_16384c; case 0x16383cu: goto L_16383c; case 0x16385cu: goto L_16385c; case 0x16387cu: goto L_16387c; case 0x16388cu: goto L_16388c; case 0x16389cu: goto L_16389c; case 0x1638acu: goto L_1638ac; case 0x1638bcu: goto L_1638bc; case 0x1638ccu: goto L_1638cc; case 0x1638dcu: goto L_1638dc; case 0x1637ecu: goto L_1637ec; default: break; } call.jumpGuest(target); return; }
L_1637dc:;
     if (call.callGuest(8, 0x166960u, 0x1637e4u)) return;
L_1637e4:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_1637ec:;
     if (call.callGuest(8, 0x166960u, 0x1637f4u)) return;
L_1637f4:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_1637fc:;
     if (call.callGuest(8, 0x166590u, 0x163804u)) return; // lostLevelOverlay__Fv
L_163804:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16380c:;
     if (call.callGuest(8, 0x167278u, 0x163814u)) return; // wonLevelOverlay__Fv
L_163814:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16381c:;
     if (call.callGuest(8, 0x167418u, 0x163824u)) return; // wonChallengeLevelOverlay__Fv
L_163824:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16382c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x163bc0u, 0x163834u)) return; // finishedBestOfBattleLevel__FP13_shellOverlay
L_163834:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16383c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x164eb8u, 0x163844u)) return; // twoPBattleEnd__FP13_shellOverlay
L_163844:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16384c:;
     if (call.callGuest(8, 0x163f18u, 0x163854u)) return; // allDeadMultPlayBattleLevel__Fv
L_163854:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16385c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x1652b8u, 0x163864u)) return; // selectNextMultPlayBattleLevel__FP13_shellOverlay
L_163864:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16386c:;
     if (call.callGuest(8, 0x1660d8u, 0x163874u)) return; // wonStoryOverlay__Fv
L_163874:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16387c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x1647b8u, 0x163884u)) return; // display34PlayResults__FP13_shellOverlay
L_163884:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16388c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x164078u, 0x163894u)) return; // display34TeamResults__FP13_shellOverlay
L_163894:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_16389c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x165ae8u, 0x1638a4u)) return; // selectNext34PlayLevel__FP13_shellOverlay
L_1638a4:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_1638ac:;
     if (call.callGuest(8, 0x166ea8u, 0x1638b4u)) return; // lostEnduranceOverlay__Fv
L_1638b4:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_1638bc:;
     if (call.callGuest(8, 0x167130u, 0x1638c4u)) return; // wonEnduranceOverlay__Fv
L_1638c4:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_1638cc:;
     if (call.callGuest(8, 0x1661c0u, 0x1638d4u)) return; // wonLastManStandingLevelOverlay__Fv
L_1638d4:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1638e8;
L_1638dc:;
     if (call.callGuest(8, 0x165f88u, 0x1638e4u)) return; // chooseNextLevel__Fv
L_1638e4:;
    BZ_D(20) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_1638e8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(8) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(16) = bozo::sx32(BZ_W(8) + 0xffffe180u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u))); if (call.callGuest(8, 0x1e87a0u, 0x163924u)) return; // particleUpdateRainViewport__FiP3_csb
L_163924:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1e9540u, 0x16392cu)) return;
L_16392c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x163938u)) return;
L_163938:;
     if (call.callGuest(8, 0x1c3fb8u, 0x163940u)) return;
L_163940:;
    BZ_D(2) = 0x30230000ull;
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) | 0x8001ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x551u);
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(16) + 0x18u), BZ_D(3)); if (call.callGuest(8, 0x1fd230u, 0x163960u)) return; // viewGetCurView__Fv
L_163960:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1fddb0u, 0x163970u)) return; // viewGetCenter__FiPiT1
L_163970:;
     if (call.callGuest(8, 0x1fd230u, 0x163978u)) return; // viewGetCurView__Fv
L_163978:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fddd8u, 0x163988u)) return; // viewGetWH__FiPiT1
L_163988:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(10) = 0x70000000ull;
    st128(call, (BZ_W(16) + 0x30u), &BZ_Q(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(2));
    BZ_D(10) = BZ_D(10) | 0x4ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x280u);
    st128(call, (BZ_W(16) + 0x40u), &BZ_Q(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(9) = bozo::sx32(BZ_W(6) + 0x70u);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffff90u);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(2));
    BZ_D(6) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(7));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(6) + 0xffffe180u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(0)); if (call.callGuest(8, 0x203c18u, 0x163a10u)) return;
L_163a10:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x163a18u)) return;
L_163a18:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x163a28u)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x163a30u)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x163a40u)) { st<uint32_t>(call, BZ_W(4), BZ_W(2)); }
    BZ_D(3) = BZ_D(3) | 0xa000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x163a50u)) { ctx->pc = 0x163a50u; st<uint32_t>(call, BZ_W(3), BZ_W(5)); }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf98u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf98u), BZ_W(2)); if (call.callGuest(8, 0x203b80u, 0x163a64u)) return;
L_163a64:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); st<uint32_t>(call, (BZ_W(28) + 0xffffcf9cu), BZ_W(2)); if (c) { goto L_163a88; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf98u)));
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_163a88; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf98u), BZ_W(2));
L_163a88:;
    { const bool c = BZ_D(20) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x163718u)) return; goto L_163718; } }
    { const bool c = BZ_SD(22) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_163acc; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0xbe50ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(22) + BZ_D(0);
L_163ab0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(3), BZ_W(5)); goto L_163abc; } }
L_163abc:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xa00u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x163ab0u)) return; goto L_163ab0; } }
L_163acc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4320u, 0x163ad4u)) return; // fontSetDefaultColor__Fi
L_163ad4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4398u, 0x163adcu)) return; // fontSetDefaultSize__Fi
L_163adc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u))); if (c) { goto L_163af0; } }
    { const bool c = BZ_D(8) == BZ_D(0);  if (c) { goto L_163b70; } }
L_163af0:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcd0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(29) + 0x27u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(2));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(29) + 0x2fu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(29) + 0x28u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(3) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(3), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(3) + 0xfu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(3) + 0x8u), BZ_D(6));
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x163b30u)) return; // viewCreate__F10_viewportsi
L_163b30:;
    { const bool c = BZ_SD(22) <= 0; BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_163b70; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_163b40:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = 0x140000ull;
    BZ_D(4) = BZ_D(4) | 0xc0d0ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x113180u, 0x163b60u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_163b60:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x163b40u)) return; goto L_163b40; } }
L_163b70:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu))); if (call.callGuest(8, 0x1fdb88u, 0x163b78u)) return; // viewSetNumViews__Fi
L_163b78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbff0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u)); if (c) { goto L_163b90; } }
     if (call.callGuest(8, 0x1fdc58u, 0x163b8cu)) return; // viewToggleRearViewConfig__Fv
L_163b8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
L_163b90:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}

TMB_PORT_ORIGINAL(0x163500);
TMB_WAITS(0x163500);
// finishedBestOfBattleLevel__FP13_shellOverlay
TMB_ROUTINE(0x163bc0, "finishedBestOfBattleLevel__FP13_shellOverlay", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x163c1cu: goto L_163c1c;
    case 0x163c58u: goto L_163c58;
    case 0x163c68u: goto L_163c68;
    case 0x163c7cu: goto L_163c7c;
    case 0x163c94u: goto L_163c94;
    case 0x163cc0u: goto L_163cc0;
    case 0x163cd4u: goto L_163cd4;
    case 0x163cdcu: goto L_163cdc;
    case 0x163cf4u: goto L_163cf4;
    case 0x163d0cu: goto L_163d0c;
    case 0x163d24u: goto L_163d24;
    case 0x163d38u: goto L_163d38;
    case 0x163d58u: goto L_163d58;
    case 0x163dc0u: goto L_163dc0;
    case 0x163ddcu: goto L_163ddc;
    case 0x163df0u: goto L_163df0;
    case 0x163e0cu: goto L_163e0c;
    case 0x163e20u: goto L_163e20;
    case 0x163e38u: goto L_163e38;
    case 0x163e40u: goto L_163e40;
    case 0x163e54u: goto L_163e54;
    case 0x163e5cu: goto L_163e5c;
    case 0x163e70u: goto L_163e70;
    case 0x163e78u: goto L_163e78;
    case 0x163e8cu: goto L_163e8c;
    case 0x163e94u: goto L_163e94;
    case 0x163ebcu: goto L_163ebc;
    case 0x163ec4u: goto L_163ec4;
    case 0x163ee8u: goto L_163ee8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(30));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff8220u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x37u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x30u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167af8u, 0x163c1cu)) return;
L_163c1c:;
    BZ_D(30) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2334u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2330u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_163c58; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u))); goto L_163c68;
L_163c58:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd8u)));
L_163c68:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c4330u, 0x163c7cu)) return; // fontSetSize__Fii
L_163c7c:;
    BZ_D(23) = 0x440000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6eu); if (call.callGuest(8, 0x1c4258u, 0x163c94u)) return; // fontSetColor__Fiiii
L_163c94:;
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20a8u)));
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x64a0u);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff8230u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x163cc0u)) return;
L_163cc0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c44d8u, 0x163cd4u)) return;
L_163cd4:;
     if (call.callGuest(8, 0x167ac8u, 0x163cdcu)) return; // setTitleFont__Fv
L_163cdc:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x163cf4u)) return;
L_163cf4:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad88u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x154u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x163d0cu)) return;
L_163d0c:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad90u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1a0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x163d24u)) return;
L_163d24:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1c4258u, 0x163d38u)) return; // fontSetColor__Fiiii
L_163d38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_163e38; } }
    BZ_D(22) = 0x500000ull;
L_163d58:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(18) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(21) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(23) + 0x64a0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(21));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x37u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(17) = 0x10000ull;
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(19) = bozo::sx32(BZ_W(22) + 0xffffad98u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20a8u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c44a8u, 0x163dc0u)) return;
L_163dc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2330u))); if (call.callGuest(8, 0x21d6f0u, 0x163ddcu)) return;
L_163ddc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x163df0u)) return;
L_163df0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2340u))); if (call.callGuest(8, 0x21d6f0u, 0x163e0cu)) return;
L_163e0c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1c8u);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x163e20u)) return;
L_163e20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = BZ_SD(21) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x163d58u)) return; goto L_163d58; } }
L_163e38:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x163e40u)) return; // setMenuFont__Fi
L_163e40:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7fu); if (call.callGuest(8, 0x1c44d8u, 0x163e54u)) return;
L_163e54:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x163e5cu)) return; // setMenuFont__Fi
L_163e5c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8au); if (call.callGuest(8, 0x1c44d8u, 0x163e70u)) return;
L_163e70:;
     if (call.callGuest(8, 0x167ac8u, 0x163e78u)) return; // setTitleFont__Fv
L_163e78:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu); if (call.callGuest(8, 0x1c44d8u, 0x163e8cu)) return;
L_163e8c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x163e94u)) return; // checkInputForExit__Fi
L_163e94:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_163ee8; } }
    { const bool c = BZ_D(30) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_163ec4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(0)); if (call.callGuest(8, 0x160fe0u, 0x163ebcu)) return; // ResetMultiPlayerGameStats__5Shell
L_163ebc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_163ee8;
L_163ec4:;
    { const bool c = BZ_D(30) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_163ee8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_163ee8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x163bc0, 0x163c1cu, 0x163c58u, 0x163c68u, 0x163c7cu, 0x163c94u, 0x163cc0u, 0x163cd4u, 0x163cdcu, 0x163cf4u, 0x163d0cu, 0x163d24u, 0x163d38u, 0x163d58u, 0x163dc0u, 0x163ddcu, 0x163df0u, 0x163e0cu, 0x163e20u, 0x163e38u, 0x163e40u, 0x163e54u, 0x163e5cu, 0x163e70u, 0x163e78u, 0x163e8cu, 0x163e94u, 0x163ebcu, 0x163ec4u, 0x163ee8u);

TMB_WAITS(0x163bc0);
// allDeadMultPlayBattleLevel__Fv
TMB_ROUTINE(0x163f18, "allDeadMultPlayBattleLevel__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x163f50u: goto L_163f50;
    case 0x163f5cu: goto L_163f5c;
    case 0x163f70u: goto L_163f70;
    case 0x163f78u: goto L_163f78;
    case 0x163f8cu: goto L_163f8c;
    case 0x163f94u: goto L_163f94;
    case 0x163fa8u: goto L_163fa8;
    case 0x163fb0u: goto L_163fb0;
    case 0x163fe4u: goto L_163fe4;
    case 0x164008u: goto L_164008;
    case 0x164010u: goto L_164010;
    case 0x164018u: goto L_164018;
    case 0x164020u: goto L_164020;
    case 0x164040u: goto L_164040;
    case 0x164060u: goto L_164060;
    case 0x164064u: goto L_164064;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff8258u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167af8u, 0x163f50u)) return;
L_163f50:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x163f5cu)) return; // setMenuFont__Fi
L_163f5c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu); if (call.callGuest(8, 0x1c44d8u, 0x163f70u)) return;
L_163f70:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x163f78u)) return; // setMenuFont__Fi
L_163f78:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44d8u, 0x163f8cu)) return;
L_163f8c:;
     if (call.callGuest(8, 0x167ac8u, 0x163f94u)) return; // setTitleFont__Fv
L_163f94:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c44d8u, 0x163fa8u)) return;
L_163fa8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x163fb0u)) return; // checkInputForExit__Fi
L_163fb0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_164064; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_164040; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { goto L_164008; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x163fe4u)) return; // InitPlayers__5Shell
L_163fe4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0)); goto L_164064;
L_164008:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x164010u)) return; // InitPlayers__5Shell
L_164010:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x164018u)) return; // InitForReplay__7TheGame
L_164018:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x164020u)) return; // InitPlayerLives__5Shell
L_164020:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0)); goto L_164060;
L_164040:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_164064; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
L_164060:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_164064:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x163f18, 0x163f50u, 0x163f5cu, 0x163f70u, 0x163f78u, 0x163f8cu, 0x163f94u, 0x163fa8u, 0x163fb0u, 0x163fe4u, 0x164008u, 0x164010u, 0x164018u, 0x164020u, 0x164040u, 0x164060u, 0x164064u);

TMB_WAITS(0x163f18);
// display34TeamResults__FP13_shellOverlay
TMB_ROUTINE(0x164078, "display34TeamResults__FP13_shellOverlay", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1640b8u: goto L_1640b8;
    case 0x16410cu: goto L_16410c;
    case 0x164120u: goto L_164120;
    case 0x164134u: goto L_164134;
    case 0x164158u: goto L_164158;
    case 0x1641e4u: goto L_1641e4;
    case 0x1641fcu: goto L_1641fc;
    case 0x164210u: goto L_164210;
    case 0x164228u: goto L_164228;
    case 0x164240u: goto L_164240;
    case 0x16425cu: goto L_16425c;
    case 0x16428cu: goto L_16428c;
    case 0x164290u: goto L_164290;
    case 0x1642a4u: goto L_1642a4;
    case 0x1642c0u: goto L_1642c0;
    case 0x1642d8u: goto L_1642d8;
    case 0x1642e0u: goto L_1642e0;
    case 0x16430cu: goto L_16430c;
    case 0x164324u: goto L_164324;
    case 0x164330u: goto L_164330;
    case 0x164340u: goto L_164340;
    case 0x164358u: goto L_164358;
    case 0x164360u: goto L_164360;
    case 0x164364u: goto L_164364;
    case 0x16436cu: goto L_16436c;
    case 0x164380u: goto L_164380;
    case 0x164394u: goto L_164394;
    case 0x1643a8u: goto L_1643a8;
    case 0x1643bcu: goto L_1643bc;
    case 0x1643d4u: goto L_1643d4;
    case 0x1643ecu: goto L_1643ec;
    case 0x164400u: goto L_164400;
    case 0x164434u: goto L_164434;
    case 0x16443cu: goto L_16443c;
    case 0x164450u: goto L_164450;
    case 0x164454u: goto L_164454;
    case 0x164468u: goto L_164468;
    case 0x16448cu: goto L_16448c;
    case 0x1644a0u: goto L_1644a0;
    case 0x1644bcu: goto L_1644bc;
    case 0x1644d0u: goto L_1644d0;
    case 0x1644ecu: goto L_1644ec;
    case 0x164500u: goto L_164500;
    case 0x164534u: goto L_164534;
    case 0x16453cu: goto L_16453c;
    case 0x164550u: goto L_164550;
    case 0x164554u: goto L_164554;
    case 0x164574u: goto L_164574;
    case 0x16457cu: goto L_16457c;
    case 0x164590u: goto L_164590;
    case 0x164594u: goto L_164594;
    case 0x1645b4u: goto L_1645b4;
    case 0x1645c8u: goto L_1645c8;
    case 0x1645e4u: goto L_1645e4;
    case 0x1645f8u: goto L_1645f8;
    case 0x164614u: goto L_164614;
    case 0x164628u: goto L_164628;
    case 0x164634u: goto L_164634;
    case 0x164640u: goto L_164640;
    case 0x164654u: goto L_164654;
    case 0x16465cu: goto L_16465c;
    case 0x164670u: goto L_164670;
    case 0x164678u: goto L_164678;
    case 0x16468cu: goto L_16468c;
    case 0x164694u: goto L_164694;
    case 0x1646a8u: goto L_1646a8;
    case 0x1646b0u: goto L_1646b0;
    case 0x1646c8u: goto L_1646c8;
    case 0x1646d0u: goto L_1646d0;
    case 0x164700u: goto L_164700;
    case 0x16473cu: goto L_16473c;
    case 0x164758u: goto L_164758;
    case 0x164778u: goto L_164778;
    case 0x164780u: goto L_164780;
    case 0x164784u: goto L_164784;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16)); if (call.callGuest(8, 0x21d0b8u, 0x1640b8u)) return;
L_1640b8:;
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_W(0));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffff8298u);
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(5));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0xfu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x8u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x47u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x40u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x4fu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x48u), BZ_D(6));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x21d0b8u, 0x16410cu)) return;
L_16410c:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x21d0b8u, 0x164120u)) return;
L_164120:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x21d0b8u, 0x164134u)) return;
L_164134:;
    { const bool c = BZ_SD(21) <= 0; BZ_D(10) = BZ_D(0) + BZ_D(0); if (c) { goto L_1641e4; } }
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(22) = 0x500000ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(23) = 0x500000ull;
    BZ_D(30) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
L_164158:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(4) = bozo::sx32(BZ_W(10) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xa320ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(12) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(8) = BZ_SD(10) < BZ_SD(21) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    BZ_D(9) = bozo::sx32(BZ_W(3) + BZ_W(11));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(9) + 0x2108u));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(9) + 0x210au));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(9) + 0x2109u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    { const bool c = BZ_D(8) != BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x164158u)) return; goto L_164158; } }
    BZ_D(2) = 0x10000ull; goto L_1641fc;
L_1641e4:;
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(22) = 0x500000ull;
    BZ_D(23) = 0x500000ull;
    BZ_D(30) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = 0x10000ull;
L_1641fc:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
L_164210:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2314u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_164228; } }
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
L_164228:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2314u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_164240; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
L_164240:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_SD(7) >= 0; BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x164210u)) return; goto L_164210; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c4330u, 0x16425cu)) return; // fontSetSize__Fii
L_16425c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1642e0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(16)); goto L_16428c; } }
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(0)); goto L_164290;
L_16428c:;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
L_164290:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c4258u, 0x1642a4u)) return; // fontSetColor__Fiiii
L_1642a4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x78u); if (call.callGuest(8, 0x1c4258u, 0x1642c0u)) return; // fontSetColor__Fiiii
L_1642c0:;
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff82a8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x1642d8u)) return;
L_1642d8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_164364;
L_1642e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2350u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_164330; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x78u); if (call.callGuest(8, 0x1c4258u, 0x16430cu)) return; // fontSetColor__Fiiii
L_16430c:;
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff82b8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x164324u)) return;
L_164324:;
    st<uint32_t>(call, BZ_W(29), BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0)); goto L_164360;
L_164330:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c4258u, 0x164340u)) return; // fontSetColor__Fiiii
L_164340:;
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff82d0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x164358u)) return;
L_164358:;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
L_164360:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_164364:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x1c4330u, 0x16436cu)) return; // fontSetSize__Fii
L_16436c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1c4258u, 0x164380u)) return; // fontSetColor__Fiiii
L_164380:;
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffada8u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x164394u)) return;
L_164394:;
    BZ_D(7) = bozo::sx32(BZ_W(23) + 0xffffadb0u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x1643a8u)) return;
L_1643a8:;
    BZ_D(7) = bozo::sx32(BZ_W(30) + 0xffffadb8u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x128u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x1643bcu)) return;
L_1643bc:;
    BZ_D(6) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0xffffadc0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18au);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x1643d4u)) return;
L_1643d4:;
    BZ_D(8) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(8) + 0xffffadc8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x208u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x1643ecu)) return;
L_1643ec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c4258u, 0x164400u)) return; // fontSetColor__Fiiii
L_164400:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2350u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(7) = 0x4f0000ull; if (c) { goto L_16443c; } }
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff82e8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x37u); if (call.callGuest(8, 0x1c44a8u, 0x164434u)) return;
L_164434:;
    BZ_D(2) = 0x500000ull; goto L_164454;
L_16443c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff82f8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x37u); if (call.callGuest(8, 0x1c44a8u, 0x164450u)) return;
L_164450:;
    BZ_D(2) = 0x500000ull;
L_164454:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffadd0u); if (call.callGuest(8, 0x1c44a8u, 0x164468u)) return;
L_164468:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffad98u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x16448cu)) return;
L_16448c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x1644a0u)) return;
L_1644a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x1644bcu)) return;
L_1644bc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c44d8u, 0x1644d0u)) return;
L_1644d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x1644ecu)) return;
L_1644ec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x226u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x164500u)) return;
L_164500:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2350u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(7) = 0x4f0000ull; if (c) { goto L_16453c; } }
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff82f8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); if (call.callGuest(8, 0x1c44a8u, 0x164534u)) return;
L_164534:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u))); goto L_164554;
L_16453c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff82e8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); if (call.callGuest(8, 0x1c44a8u, 0x164550u)) return;
L_164550:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u)));
L_164554:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(7) = 0x500000ull; goto L_16457c; } }
    BZ_D(6) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0xffffadd0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); if (call.callGuest(8, 0x1c44a8u, 0x164574u)) return;
L_164574:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); goto L_164594;
L_16457c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffadd8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); if (call.callGuest(8, 0x1c44a8u, 0x164590u)) return;
L_164590:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_164594:;
    BZ_D(7) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(7) + 0xffffad98u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x1645b4u)) return;
L_1645b4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x1645c8u)) return;
L_1645c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x1645e4u)) return;
L_1645e4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c44d8u, 0x1645f8u)) return;
L_1645f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x164614u)) return;
L_164614:;
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x226u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u); if (call.callGuest(8, 0x1c44a8u, 0x164628u)) return;
L_164628:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167af8u, 0x164634u)) return;
L_164634:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x164640u)) return; // setMenuFont__Fi
L_164640:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7du); if (call.callGuest(8, 0x1c44d8u, 0x164654u)) return;
L_164654:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x16465cu)) return; // setMenuFont__Fi
L_16465c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x89u); if (call.callGuest(8, 0x1c44d8u, 0x164670u)) return;
L_164670:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167810u, 0x164678u)) return; // setMenuFont__Fi
L_164678:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x95u); if (call.callGuest(8, 0x1c44d8u, 0x16468cu)) return;
L_16468c:;
     if (call.callGuest(8, 0x167ac8u, 0x164694u)) return; // setTitleFont__Fv
L_164694:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6cu); if (call.callGuest(8, 0x1c44d8u, 0x1646a8u)) return;
L_1646a8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x1646b0u)) return; // checkInputForExit__Fi
L_1646b0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_164784; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_16473c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x1646c8u)) return; // InitPlayers__5Shell
L_1646c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x1646d0u)) return; // InitPlayerLives__5Shell
L_1646d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_SD(16) < BZ_SD(21) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(4));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0)); if (c) { goto L_164778; } }
    BZ_D(10) = 0x1b0000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_164700:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(10));
    BZ_D(6) = BZ_SD(7) < BZ_SD(21) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint8_t>(call, (BZ_W(9) + 0x2109u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(9) + 0x2108u), static_cast<uint8_t>(BZ_W(0)));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint16_t>(call, (BZ_W(9) + 0x210au), static_cast<uint16_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x164700u)) return; goto L_164700; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_164784;
L_16473c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_164758; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_164780;
L_164758:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_164784; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
L_164778:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_164784;
L_164780:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_164784:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x164078, 0x1640b8u, 0x16410cu, 0x164120u, 0x164134u, 0x164158u, 0x1641e4u, 0x1641fcu, 0x164210u, 0x164228u, 0x164240u, 0x16425cu, 0x16428cu, 0x164290u, 0x1642a4u, 0x1642c0u, 0x1642d8u, 0x1642e0u, 0x16430cu, 0x164324u, 0x164330u, 0x164340u, 0x164358u, 0x164360u, 0x164364u, 0x16436cu, 0x164380u, 0x164394u, 0x1643a8u, 0x1643bcu, 0x1643d4u, 0x1643ecu, 0x164400u, 0x164434u, 0x16443cu, 0x164450u, 0x164454u, 0x164468u, 0x16448cu, 0x1644a0u, 0x1644bcu, 0x1644d0u, 0x1644ecu, 0x164500u, 0x164534u, 0x16453cu, 0x164550u, 0x164554u, 0x164574u, 0x16457cu, 0x164590u, 0x164594u, 0x1645b4u, 0x1645c8u, 0x1645e4u, 0x1645f8u, 0x164614u, 0x164628u, 0x164634u, 0x164640u, 0x164654u, 0x16465cu, 0x164670u, 0x164678u, 0x16468cu, 0x164694u, 0x1646a8u, 0x1646b0u, 0x1646c8u, 0x1646d0u, 0x164700u, 0x16473cu, 0x164758u, 0x164778u, 0x164780u, 0x164784u);

TMB_WAITS(0x164078);
// display34PlayResults__FP13_shellOverlay
TMB_ROUTINE(0x1647b8, "display34PlayResults__FP13_shellOverlay", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x164828u: goto L_164828;
    case 0x164840u: goto L_164840;
    case 0x164858u: goto L_164858;
    case 0x164870u: goto L_164870;
    case 0x164888u: goto L_164888;
    case 0x1648a0u: goto L_1648a0;
    case 0x1648acu: goto L_1648ac;
    case 0x1648d4u: goto L_1648d4;
    case 0x1648f0u: goto L_1648f0;
    case 0x164954u: goto L_164954;
    case 0x164978u: goto L_164978;
    case 0x164988u: goto L_164988;
    case 0x16499cu: goto L_16499c;
    case 0x1649acu: goto L_1649ac;
    case 0x1649c0u: goto L_1649c0;
    case 0x1649d0u: goto L_1649d0;
    case 0x1649e4u: goto L_1649e4;
    case 0x1649f4u: goto L_1649f4;
    case 0x164a08u: goto L_164a08;
    case 0x164a18u: goto L_164a18;
    case 0x164a20u: goto L_164a20;
    case 0x164a2cu: goto L_164a2c;
    case 0x164a40u: goto L_164a40;
    case 0x164a48u: goto L_164a48;
    case 0x164a5cu: goto L_164a5c;
    case 0x164a64u: goto L_164a64;
    case 0x164a78u: goto L_164a78;
    case 0x164a80u: goto L_164a80;
    case 0x164a94u: goto L_164a94;
    case 0x164a9cu: goto L_164a9c;
    case 0x164ab4u: goto L_164ab4;
    case 0x164abcu: goto L_164abc;
    case 0x164af0u: goto L_164af0;
    case 0x164b2cu: goto L_164b2c;
    case 0x164b48u: goto L_164b48;
    case 0x164b68u: goto L_164b68;
    case 0x164b70u: goto L_164b70;
    case 0x164b74u: goto L_164b74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    BZ_D(10) = bozo::sx32(BZ_W(2) + 0xffff8318u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(10), BZ_D(3));
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0xfu), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(10) + 0x8u), BZ_D(8));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x27u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x2fu), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x28u), BZ_D(8));
    BZ_D(21) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4258u, 0x164828u)) return; // fontSetColor__Fiiii
L_164828:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c44a8u, 0x164840u)) return;
L_164840:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffadb0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c44a8u, 0x164858u)) return;
L_164858:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffadb8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c44a8u, 0x164870u)) return;
L_164870:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffadc0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18eu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c44a8u, 0x164888u)) return;
L_164888:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffadc8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20au);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c44a8u, 0x1648a0u)) return;
L_1648a0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x164ba8u, 0x1648acu)) return; // rank34Players__FPiPf
L_1648ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c4258u, 0x1648d4u)) return; // fontSetColor__Fiiii
L_1648d4:;
    { const bool c = BZ_SD(22) <= 0; if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); goto L_164a18; } }
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(30) = 0x440000ull;
    BZ_D(23) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(21) << 2);
L_1648f0:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(9) = bozo::sx32(BZ_W(30) + 0x64a0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(23) + 0xffffad98u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffade0u);
    BZ_D(18) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x164954u)) return;
L_164954:;
    BZ_D(16) = bozo::sx32(BZ_W(21) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(21));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2du);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(21) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x164978u)) return;
L_164978:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x164988u)) return;
L_164988:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf4u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x16499cu)) return;
L_16499c:;
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x2108u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1649acu)) return;
L_1649ac:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x144u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x1649c0u)) return;
L_1649c0:;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(19) + 0x210au));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1649d0u)) return;
L_1649d0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bcu);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c44d8u, 0x1649e4u)) return;
L_1649e4:;
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x2109u));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1649f4u)) return;
L_1649f4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x228u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x164a08u)) return;
L_164a08:;
    BZ_D(2) = BZ_SD(21) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(21) << 2); if (c) { if (call.checkpoint(32, 0x1648f0u)) return; goto L_1648f0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
L_164a18:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167af8u, 0x164a20u)) return;
L_164a20:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x164a2cu)) return; // setMenuFont__Fi
L_164a2c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7fu); if (call.callGuest(8, 0x1c44d8u, 0x164a40u)) return;
L_164a40:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x164a48u)) return; // setMenuFont__Fi
L_164a48:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8au); if (call.callGuest(8, 0x1c44d8u, 0x164a5cu)) return;
L_164a5c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167810u, 0x164a64u)) return; // setMenuFont__Fi
L_164a64:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x95u); if (call.callGuest(8, 0x1c44d8u, 0x164a78u)) return;
L_164a78:;
     if (call.callGuest(8, 0x167ac8u, 0x164a80u)) return; // setTitleFont__Fv
L_164a80:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu); if (call.callGuest(8, 0x1c44d8u, 0x164a94u)) return;
L_164a94:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x164a9cu)) return; // checkInputForExit__Fi
L_164a9c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_164b74; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_164b2c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x164ab4u)) return; // InitPlayers__5Shell
L_164ab4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x164abcu)) return; // InitPlayerLives__5Shell
L_164abc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_SD(16) < BZ_SD(22) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(4));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0)); if (c) { goto L_164b68; } }
    BZ_D(9) = 0x1b0000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_164af0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(6) = BZ_SD(7) < BZ_SD(22) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(8));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint8_t>(call, (BZ_W(19) + 0x2109u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(19) + 0x2108u), static_cast<uint8_t>(BZ_W(0)));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint16_t>(call, (BZ_W(19) + 0x210au), static_cast<uint16_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x164af0u)) return; goto L_164af0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_164b74;
L_164b2c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_164b48; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_164b70;
L_164b48:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_164b74; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
L_164b68:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_164b74;
L_164b70:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_164b74:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1647b8, 0x164828u, 0x164840u, 0x164858u, 0x164870u, 0x164888u, 0x1648a0u, 0x1648acu, 0x1648d4u, 0x1648f0u, 0x164954u, 0x164978u, 0x164988u, 0x16499cu, 0x1649acu, 0x1649c0u, 0x1649d0u, 0x1649e4u, 0x1649f4u, 0x164a08u, 0x164a18u, 0x164a20u, 0x164a2cu, 0x164a40u, 0x164a48u, 0x164a5cu, 0x164a64u, 0x164a78u, 0x164a80u, 0x164a94u, 0x164a9cu, 0x164ab4u, 0x164abcu, 0x164af0u, 0x164b2cu, 0x164b48u, 0x164b68u, 0x164b70u, 0x164b74u);

TMB_WAITS(0x1647b8);
// rank34Players__FPiPf
TMB_ROUTINE(0x164ba8, "rank34Players__FPiPf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x164bf0u: goto L_164bf0;
    case 0x164c08u: goto L_164c08;
    case 0x164c68u: goto L_164c68;
    case 0x164c78u: goto L_164c78;
    case 0x164c8cu: goto L_164c8c;
    case 0x164cd0u: goto L_164cd0;
    case 0x164ce4u: goto L_164ce4;
    case 0x164d24u: goto L_164d24;
    case 0x164d38u: goto L_164d38;
    case 0x164d94u: goto L_164d94;
    case 0x164db8u: goto L_164db8;
    case 0x164dd8u: goto L_164dd8;
    case 0x164df0u: goto L_164df0;
    case 0x164e1cu: goto L_164e1c;
    case 0x164e40u: goto L_164e40;
    case 0x164e48u: goto L_164e48;
    case 0x164e5cu: goto L_164e5c;
    case 0x164e60u: goto L_164e60;
    case 0x164e88u: goto L_164e88;
    case 0x164e98u: goto L_164e98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x164bf0u)) return;
L_164bf0:;
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(16) <= 0; BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_164c68; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_164c08:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(4) = BZ_D(4) | 0x3dd4ull;
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(7) = BZ_SD(9) < BZ_SD(16) ? 1u : 0u;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x2108u));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x2109u));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(2) + 0x210au));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(2) + 0x2108u));
    BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(12) = bozo::sx32(BZ_W(12) + BZ_W(4));
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(11) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x164c08u)) return; goto L_164c08; } }
L_164c68:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_164db8; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x20u);
L_164c78:;
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_164c8c; } }
    BZ_F(5) = BZ_W(0);
    BZ_D(6) = bozo::sx32(BZ_W(9) << 2); goto L_164cd0;
L_164c8c:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = BZ_D(3) | 0x3dd4ull;
    BZ_D(6) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(1) = BZ_W(12);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x210au));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(5) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_164cd0:;
    { const bool c = BZ_D(11) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_164ce4; } }
    BZ_F(4) = BZ_W(0);
     goto L_164d24;
L_164ce4:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = BZ_D(3) | 0x3dd4ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_F(1) = BZ_W(11);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x2108u));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(4) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_164d24:;
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_164d38; } }
    BZ_F(2) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(5), BZ_F(4)); goto L_164d94;
L_164d38:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(3) = BZ_W(10);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x2109u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(5), BZ_F(4));
L_164d94:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(2) = BZ_SD(9) < BZ_SD(16) ? 1u : 0u;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x164c78u)) return; goto L_164c78; } }
L_164db8:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(9) = BZ_D(0) + BZ_D(0); if (c) { goto L_164e98; } }
    BZ_D(13) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(12) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(11) = BZ_D(0) + BZ_D(0);
L_164dd8:;
    BZ_F(1) = BZ_W(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_SD(16) <= 0; BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_164e5c; } }
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(8) << 2);
L_164df0:;
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u); goto L_164e48; } }
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_SD(11) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_164e1c; } }
    BZ_D(11) = BZ_D(2) + BZ_D(0); goto L_164e40;
L_164e1c:;
    { const bool c = BZ_D(2) != BZ_D(11); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u); goto L_164e48; } }
    BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u); goto L_164e48; } }
    BZ_F(1) = BZ_F(0);
L_164e40:;
    BZ_D(10) = BZ_D(8) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
L_164e48:;
    BZ_D(2) = BZ_SD(8) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(8) << 2); if (c) { if (call.checkpoint(32, 0x164df0u)) return; goto L_164df0; } }
     goto L_164e60;
L_164e5c:;
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0x1u);
L_164e60:;
    { const bool c = BZ_SD(10) < 0; BZ_D(2) = bozo::sx32(BZ_W(10) << 2); if (c) { goto L_164e88; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(14));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
L_164e88:;
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(9) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x164dd8u)) return; goto L_164dd8; } }
L_164e98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x164ba8, 0x164bf0u, 0x164c08u, 0x164c68u, 0x164c78u, 0x164c8cu, 0x164cd0u, 0x164ce4u, 0x164d24u, 0x164d38u, 0x164d94u, 0x164db8u, 0x164dd8u, 0x164df0u, 0x164e1cu, 0x164e40u, 0x164e48u, 0x164e5cu, 0x164e60u, 0x164e88u, 0x164e98u);

// twoPBattleEnd__FP13_shellOverlay
TMB_ROUTINE(0x164eb8, "twoPBattleEnd__FP13_shellOverlay", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x164f24u: goto L_164f24;
    case 0x164f58u: goto L_164f58;
    case 0x164f60u: goto L_164f60;
    case 0x164f7cu: goto L_164f7c;
    case 0x164f90u: goto L_164f90;
    case 0x164f94u: goto L_164f94;
    case 0x164facu: goto L_164fac;
    case 0x164fc4u: goto L_164fc4;
    case 0x164fdcu: goto L_164fdc;
    case 0x164ff0u: goto L_164ff0;
    case 0x165018u: goto L_165018;
    case 0x165080u: goto L_165080;
    case 0x16509cu: goto L_16509c;
    case 0x1650b0u: goto L_1650b0;
    case 0x1650ccu: goto L_1650cc;
    case 0x1650e0u: goto L_1650e0;
    case 0x165100u: goto L_165100;
    case 0x165108u: goto L_165108;
    case 0x165118u: goto L_165118;
    case 0x165124u: goto L_165124;
    case 0x165130u: goto L_165130;
    case 0x165144u: goto L_165144;
    case 0x16514cu: goto L_16514c;
    case 0x165160u: goto L_165160;
    case 0x165168u: goto L_165168;
    case 0x16517cu: goto L_16517c;
    case 0x165184u: goto L_165184;
    case 0x1651a0u: goto L_1651a0;
    case 0x1651b4u: goto L_1651b4;
    case 0x1651c4u: goto L_1651c4;
    case 0x1651ccu: goto L_1651cc;
    case 0x165200u: goto L_165200;
    case 0x16521cu: goto L_16521c;
    case 0x165224u: goto L_165224;
    case 0x16522cu: goto L_16522c;
    case 0x165234u: goto L_165234;
    case 0x165248u: goto L_165248;
    case 0x165260u: goto L_165260;
    case 0x165274u: goto L_165274;
    case 0x165280u: goto L_165280;
    case 0x165284u: goto L_165284;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6eu);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(10) = bozo::sx32(BZ_W(2) + 0xffff8348u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(10), BZ_D(3));
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0xfu), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(10) + 0x8u), BZ_D(8));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x37u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x30u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x3fu), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x38u), BZ_D(8));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6eu); if (call.callGuest(8, 0x1c4258u, 0x164f24u)) return; // fontSetColor__Fiiii
L_164f24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2398u)));
    { const bool c = BZ_D(7) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2340u))); goto L_164f60; } }
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff8358u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x164f58u)) return;
L_164f58:;
    BZ_D(7) = 0x500000ull; goto L_164f94;
L_164f60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2330u)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_SD(6) <= 0; BZ_D(5) = 0x4f0000ull; if (c) { goto L_164f90; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff8368u); if (call.callGuest(8, 0x21d6f0u, 0x164f7cu)) return;
L_164f7c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c44d8u, 0x164f90u)) return;
L_164f90:;
    BZ_D(7) = 0x500000ull;
L_164f94:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(20) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x164facu)) return;
L_164fac:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad88u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x154u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x164fc4u)) return;
L_164fc4:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad90u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1a0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c44a8u, 0x164fdcu)) return;
L_164fdc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1c4258u, 0x164ff0u)) return; // fontSetColor__Fiiii
L_164ff0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(22) = 0x440000ull; if (c) { goto L_165100; } }
    BZ_D(21) = 0x500000ull;
    BZ_D(23) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_165018:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(18) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(17) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0x64a0u);
    BZ_D(17) = bozo::sx32(BZ_W(17) - BZ_W(20));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x37u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(19) = bozo::sx32(BZ_W(21) + 0xffffad98u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c44a8u, 0x165080u)) return;
L_165080:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2330u))); if (call.callGuest(8, 0x21d6f0u, 0x16509cu)) return;
L_16509c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x1650b0u)) return;
L_1650b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2340u))); if (call.callGuest(8, 0x21d6f0u, 0x1650ccu)) return;
L_1650cc:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1c8u);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x1650e0u)) return;
L_1650e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.checkpoint(32, 0x165018u)) return; goto L_165018; } }
    BZ_D(16) = 0x10000ull; goto L_165108;
L_165100:;
    BZ_D(23) = 0x4f0000ull;
    BZ_D(16) = 0x10000ull;
L_165108:;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u))); if (call.callGuest(8, 0x1d8658u, 0x165118u)) return; // inputGetPlayerPad__Fi
L_165118:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x167af8u, 0x165124u)) return;
L_165124:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x165130u)) return; // setMenuFont__Fi
L_165130:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7au); if (call.callGuest(8, 0x1c44d8u, 0x165144u)) return;
L_165144:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x16514cu)) return; // setMenuFont__Fi
L_16514c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x85u); if (call.callGuest(8, 0x1c44d8u, 0x165160u)) return;
L_165160:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167810u, 0x165168u)) return; // setMenuFont__Fi
L_165168:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x90u); if (call.callGuest(8, 0x1c44d8u, 0x16517cu)) return;
L_16517c:;
     if (call.callGuest(8, 0x167ac8u, 0x165184u)) return; // setTitleFont__Fv
L_165184:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffff8388u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.callGuest(8, 0x21d6f0u, 0x1651a0u)) return;
L_1651a0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x69u); if (call.callGuest(8, 0x1c44d8u, 0x1651b4u)) return;
L_1651b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u))); if (call.callGuest(8, 0x1d8658u, 0x1651c4u)) return; // inputGetPlayerPad__Fi
L_1651c4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x167580u, 0x1651ccu)) return; // checkInputForExit__Fi
L_1651cc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_165284; } }
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_165248; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { goto L_16521c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x165200u)) return; // InitPlayers__5Shell
L_165200:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0)); goto L_165284;
L_16521c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x165224u)) return; // InitPlayers__5Shell
L_165224:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x16522cu)) return; // InitForReplay__7TheGame
L_16522c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x165234u)) return; // InitPlayerLives__5Shell
L_165234:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3)); goto L_165274;
L_165248:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_165260; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(0));
    st<uint32_t>(call, BZ_W(30), BZ_W(2)); goto L_165280;
L_165260:;
    { const bool c = BZ_D(17) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_165284; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_165274:;
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_165284;
L_165280:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_165284:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x164eb8, 0x164f24u, 0x164f58u, 0x164f60u, 0x164f7cu, 0x164f90u, 0x164f94u, 0x164facu, 0x164fc4u, 0x164fdcu, 0x164ff0u, 0x165018u, 0x165080u, 0x16509cu, 0x1650b0u, 0x1650ccu, 0x1650e0u, 0x165100u, 0x165108u, 0x165118u, 0x165124u, 0x165130u, 0x165144u, 0x16514cu, 0x165160u, 0x165168u, 0x16517cu, 0x165184u, 0x1651a0u, 0x1651b4u, 0x1651c4u, 0x1651ccu, 0x165200u, 0x16521cu, 0x165224u, 0x16522cu, 0x165234u, 0x165248u, 0x165260u, 0x165274u, 0x165280u, 0x165284u);

TMB_WAITS(0x164eb8);
// selectNextMultPlayBattleLevel__FP13_shellOverlay
TMB_ROUTINE(0x1652b8, "selectNextMultPlayBattleLevel__FP13_shellOverlay", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x165320u: goto L_165320;
    case 0x16537cu: goto L_16537c;
    case 0x16539cu: goto L_16539c;
    case 0x1653d4u: goto L_1653d4;
    case 0x16542cu: goto L_16542c;
    case 0x165450u: goto L_165450;
    case 0x165474u: goto L_165474;
    case 0x165498u: goto L_165498;
    case 0x1654c0u: goto L_1654c0;
    case 0x1654e8u: goto L_1654e8;
    case 0x16550cu: goto L_16550c;
    case 0x165530u: goto L_165530;
    case 0x165554u: goto L_165554;
    case 0x165578u: goto L_165578;
    case 0x16558cu: goto L_16558c;
    case 0x16559cu: goto L_16559c;
    case 0x1655a8u: goto L_1655a8;
    case 0x1655b4u: goto L_1655b4;
    case 0x1655c8u: goto L_1655c8;
    case 0x1655d0u: goto L_1655d0;
    case 0x1655e4u: goto L_1655e4;
    case 0x1655ecu: goto L_1655ec;
    case 0x165600u: goto L_165600;
    case 0x165608u: goto L_165608;
    case 0x16561cu: goto L_16561c;
    case 0x165624u: goto L_165624;
    case 0x165638u: goto L_165638;
    case 0x165640u: goto L_165640;
    case 0x16565cu: goto L_16565c;
    case 0x165664u: goto L_165664;
    case 0x165678u: goto L_165678;
    case 0x165680u: goto L_165680;
    case 0x165694u: goto L_165694;
    case 0x16569cu: goto L_16569c;
    case 0x1656b0u: goto L_1656b0;
    case 0x1656b8u: goto L_1656b8;
    case 0x1656d4u: goto L_1656d4;
    case 0x1656dcu: goto L_1656dc;
    case 0x1656f8u: goto L_1656f8;
    case 0x165700u: goto L_165700;
    case 0x16571cu: goto L_16571c;
    case 0x165724u: goto L_165724;
    case 0x165740u: goto L_165740;
    case 0x165748u: goto L_165748;
    case 0x165764u: goto L_165764;
    case 0x16576cu: goto L_16576c;
    case 0x165780u: goto L_165780;
    case 0x165788u: goto L_165788;
    case 0x16579cu: goto L_16579c;
    case 0x1657a4u: goto L_1657a4;
    case 0x1657b8u: goto L_1657b8;
    case 0x1657c0u: goto L_1657c0;
    case 0x1657dcu: goto L_1657dc;
    case 0x1657e4u: goto L_1657e4;
    case 0x165800u: goto L_165800;
    case 0x16580cu: goto L_16580c;
    case 0x165820u: goto L_165820;
    case 0x165838u: goto L_165838;
    case 0x16584cu: goto L_16584c;
    case 0x165864u: goto L_165864;
    case 0x16586cu: goto L_16586c;
    case 0x165880u: goto L_165880;
    case 0x165890u: goto L_165890;
    case 0x165898u: goto L_165898;
    case 0x1658acu: goto L_1658ac;
    case 0x1658bcu: goto L_1658bc;
    case 0x1658c4u: goto L_1658c4;
    case 0x1658ecu: goto L_1658ec;
    case 0x165900u: goto L_165900;
    case 0x165918u: goto L_165918;
    case 0x16592cu: goto L_16592c;
    case 0x165940u: goto L_165940;
    case 0x165954u: goto L_165954;
    case 0x165968u: goto L_165968;
    case 0x16597cu: goto L_16597c;
    case 0x165990u: goto L_165990;
    case 0x1659a4u: goto L_1659a4;
    case 0x1659b8u: goto L_1659b8;
    case 0x1659ccu: goto L_1659cc;
    case 0x1659e0u: goto L_1659e0;
    case 0x1659f4u: goto L_1659f4;
    case 0x165a08u: goto L_165a08;
    case 0x165a1cu: goto L_165a1c;
    case 0x165a30u: goto L_165a30;
    case 0x165a44u: goto L_165a44;
    case 0x165a58u: goto L_165a58;
    case 0x165a68u: goto L_165a68;
    case 0x165a74u: goto L_165a74;
    case 0x165a80u: goto L_165a80;
    case 0x165a88u: goto L_165a88;
    case 0x165a90u: goto L_165a90;
    case 0x165ab4u: goto L_165ab4;
    case 0x165ab8u: goto L_165ab8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(30));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffff84c8u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    BZ_D(2) = BZ_D(6) & 0x7ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16)); if (c) { goto L_16537c; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(3) = 0x440000ull;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x48u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x90u);
L_165320:;
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(8));
    BZ_D(10) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x17u), BZ_D(10));
    BZ_D(10) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x10u), BZ_D(10));
    BZ_D(11) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x1fu), BZ_D(11));
    BZ_D(11) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x18u), BZ_D(11));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x7u), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, BZ_W(4), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0xfu), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x8u), BZ_D(8));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x17u), BZ_D(10));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x10u), BZ_D(10));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x1fu), BZ_D(11));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x18u), BZ_D(11));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x165320u)) return; goto L_165320; } }
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x64e8u); goto L_1653d4;
L_16537c:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(3) = 0x440000ull;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x48u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x90u);
L_16539c:;
    BZ_D(12) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(12));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(10));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x16539cu)) return; goto L_16539c; } }
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x64e8u);
L_1653d4:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x24u)));
    BZ_D(7) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(11) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(11));
    BZ_D(11) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(11));
    BZ_D(12) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(12));
    BZ_D(12) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(12));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x7u), BZ_D(11));
    bozo::sdr(rdram, ctx, rt, BZ_W(4), BZ_D(11));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0xfu), BZ_D(12));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x8u), BZ_D(12));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28u))); goto L_16542c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8518u);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28u)));
L_16542c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2cu))); goto L_165450; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8530u);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2cu)));
L_165450:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x30u))); goto L_165474; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8548u);
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x30u)));
L_165474:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x34u))); goto L_165498; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8560u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x34u)));
L_165498:;
    BZ_D(16) = 0x10000ull;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(18); BZ_D(16) = BZ_D(16) | 0x8000ull; if (c) { goto L_1654c0; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8578u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2));
L_1654c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x38u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(18); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x3cu))); goto L_1654e8; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8590u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x3cu)));
L_1654e8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(18); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x40u))); goto L_16550c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff85a0u);
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x40u)));
L_16550c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(18); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x44u))); goto L_165530; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff85c0u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x44u)));
L_165530:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(18); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x48u))); goto L_165554; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff85d8u);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x48u)));
L_165554:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(18); BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(16)); if (c) { goto L_165578; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff85f0u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(16));
L_165578:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff8608u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.callGuest(8, 0x21d6f0u, 0x16558cu)) return;
L_16558c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x23a4u))); if (call.callGuest(8, 0x1d8658u, 0x16559cu)) return; // inputGetPlayerPad__Fi
L_16559c:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x13u); if (call.callGuest(8, 0x167cb0u, 0x1655a8u)) return; // getCurrentLevelMenuSelection__Fii
L_1655a8:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167870u, 0x1655b4u)) return; // setLevelMenuFont__Fi
L_1655b4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1du); if (call.callGuest(8, 0x1c44d8u, 0x1655c8u)) return;
L_1655c8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167870u, 0x1655d0u)) return; // setLevelMenuFont__Fi
L_1655d0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x1655e4u)) return;
L_1655e4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167870u, 0x1655ecu)) return; // setLevelMenuFont__Fi
L_1655ec:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0x1du);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u); if (call.callGuest(8, 0x1c44d8u, 0x165600u)) return;
L_165600:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x167870u, 0x165608u)) return; // setLevelMenuFont__Fi
L_165608:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x16561cu)) return;
L_16561c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x167870u, 0x165624u)) return; // setLevelMenuFont__Fi
L_165624:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0x1du);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u); if (call.callGuest(8, 0x1c44d8u, 0x165638u)) return;
L_165638:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x167870u, 0x165640u)) return; // setLevelMenuFont__Fi
L_165640:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x16565cu)) return;
L_16565c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x167870u, 0x165664u)) return; // setLevelMenuFont__Fi
L_165664:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xbu); if (call.callGuest(8, 0x1c44d8u, 0x165678u)) return;
L_165678:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x167870u, 0x165680u)) return; // setLevelMenuFont__Fi
L_165680:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = BZ_D(21) | 0x14ull; if (call.callGuest(8, 0x1c44d8u, 0x165694u)) return;
L_165694:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x167870u, 0x16569cu)) return; // setLevelMenuFont__Fi
L_16569c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0x1du);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u); if (call.callGuest(8, 0x1c44d8u, 0x1656b0u)) return;
L_1656b0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x167870u, 0x1656b8u)) return; // setLevelMenuFont__Fi
L_1656b8:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x1656d4u)) return;
L_1656d4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x167870u, 0x1656dcu)) return; // setLevelMenuFont__Fi
L_1656dc:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x1656f8u)) return;
L_1656f8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); if (call.callGuest(8, 0x167870u, 0x165700u)) return; // setLevelMenuFont__Fi
L_165700:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x16571cu)) return;
L_16571c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); if (call.callGuest(8, 0x167870u, 0x165724u)) return; // setLevelMenuFont__Fi
L_165724:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x165740u)) return;
L_165740:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu); if (call.callGuest(8, 0x167870u, 0x165748u)) return; // setLevelMenuFont__Fi
L_165748:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x165764u)) return;
L_165764:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x167870u, 0x16576cu)) return; // setLevelMenuFont__Fi
L_16576c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = BZ_D(23) | 0xbull; if (call.callGuest(8, 0x1c44d8u, 0x165780u)) return;
L_165780:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x167870u, 0x165788u)) return; // setLevelMenuFont__Fi
L_165788:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x16579cu)) return;
L_16579c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x167870u, 0x1657a4u)) return; // setLevelMenuFont__Fi
L_1657a4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x1du);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u); if (call.callGuest(8, 0x1c44d8u, 0x1657b8u)) return;
L_1657b8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x167870u, 0x1657c0u)) return; // setLevelMenuFont__Fi
L_1657c0:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x1657dcu)) return;
L_1657dc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x167870u, 0x1657e4u)) return; // setLevelMenuFont__Fi
L_1657e4:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(6));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x1c44d8u, 0x165800u)) return;
L_165800:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c4330u, 0x16580cu)) return; // fontSetSize__Fii
L_16580c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c4258u, 0x165820u)) return; // fontSetColor__Fiiii
L_165820:;
    BZ_D(11) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(11) + 0xffffae00u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xceu); if (call.callGuest(8, 0x1c44a8u, 0x165838u)) return;
L_165838:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1c4258u, 0x16584cu)) return; // fontSetColor__Fiiii
L_16584c:;
    BZ_D(12) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(12) + 0xffffae08u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xceu); if (call.callGuest(8, 0x1c44a8u, 0x165864u)) return;
L_165864:;
     if (call.callGuest(8, 0x167ac8u, 0x16586cu)) return; // setTitleFont__Fv
L_16586c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1c44d8u, 0x165880u)) return;
L_165880:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u))); if (call.callGuest(8, 0x1d8658u, 0x165890u)) return; // inputGetPlayerPad__Fi
L_165890:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x167720u, 0x165898u)) return; // checkInputForBack__Fi
L_165898:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1658ac; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(0));
    st<uint32_t>(call, BZ_W(30), BZ_W(2)); goto L_165ab4;
L_1658ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u))); if (call.callGuest(8, 0x1d8658u, 0x1658bcu)) return; // inputGetPlayerPad__Fi
L_1658bc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x167580u, 0x1658c4u)) return; // checkInputForExit__Fi
L_1658c4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(19) < 0x13ull ? 1u : 0u; if (c) { goto L_165ab4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_165a74; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8620u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1658ecu: goto L_1658ec; case 0x165900u: goto L_165900; case 0x165918u: goto L_165918; case 0x16592cu: goto L_16592c; case 0x165940u: goto L_165940; case 0x165954u: goto L_165954; case 0x165968u: goto L_165968; case 0x16597cu: goto L_16597c; case 0x165990u: goto L_165990; case 0x1659a4u: goto L_1659a4; case 0x1659b8u: goto L_1659b8; case 0x1659ccu: goto L_1659cc; case 0x1659e0u: goto L_1659e0; case 0x1659f4u: goto L_1659f4; case 0x165a08u: goto L_165a08; case 0x165a1cu: goto L_165a1c; case 0x165a30u: goto L_165a30; case 0x165a44u: goto L_165a44; case 0x165a58u: goto L_165a58; default: break; } call.jumpGuest(target); return; }
L_1658ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_165a68;
L_165900:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2354u), BZ_W(0)); goto L_165a80;
L_165918:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); goto L_165a68;
L_16592c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); goto L_165a68;
L_165940:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); goto L_165a68;
L_165954:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); goto L_165a68;
L_165968:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); goto L_165a68;
L_16597c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); goto L_165a68;
L_165990:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x11u); goto L_165a68;
L_1659a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); goto L_165a68;
L_1659b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); goto L_165a68;
L_1659cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu); goto L_165a68;
L_1659e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); goto L_165a68;
L_1659f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); goto L_165a68;
L_165a08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); goto L_165a68;
L_165a1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu); goto L_165a68;
L_165a30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u); goto L_165a68;
L_165a44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu); goto L_165a68;
L_165a58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x12u);
L_165a68:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(4)); goto L_165a80;
L_165a74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(18));
L_165a80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x165a88u)) return; // InitPlayers__5Shell
L_165a88:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x165a90u)) return; // InitPlayerLives__5Shell
L_165a90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0)); goto L_165ab8;
L_165ab4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_165ab8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1652b8, 0x165320u, 0x16537cu, 0x16539cu, 0x1653d4u, 0x16542cu, 0x165450u, 0x165474u, 0x165498u, 0x1654c0u, 0x1654e8u, 0x16550cu, 0x165530u, 0x165554u, 0x165578u, 0x16558cu, 0x16559cu, 0x1655a8u, 0x1655b4u, 0x1655c8u, 0x1655d0u, 0x1655e4u, 0x1655ecu, 0x165600u, 0x165608u, 0x16561cu, 0x165624u, 0x165638u, 0x165640u, 0x16565cu, 0x165664u, 0x165678u, 0x165680u, 0x165694u, 0x16569cu, 0x1656b0u, 0x1656b8u, 0x1656d4u, 0x1656dcu, 0x1656f8u, 0x165700u, 0x16571cu, 0x165724u, 0x165740u, 0x165748u, 0x165764u, 0x16576cu, 0x165780u, 0x165788u, 0x16579cu, 0x1657a4u, 0x1657b8u, 0x1657c0u, 0x1657dcu, 0x1657e4u, 0x165800u, 0x16580cu, 0x165820u, 0x165838u, 0x16584cu, 0x165864u, 0x16586cu, 0x165880u, 0x165890u, 0x165898u, 0x1658acu, 0x1658bcu, 0x1658c4u, 0x1658ecu, 0x165900u, 0x165918u, 0x16592cu, 0x165940u, 0x165954u, 0x165968u, 0x16597cu, 0x165990u, 0x1659a4u, 0x1659b8u, 0x1659ccu, 0x1659e0u, 0x1659f4u, 0x165a08u, 0x165a1cu, 0x165a30u, 0x165a44u, 0x165a58u, 0x165a68u, 0x165a74u, 0x165a80u, 0x165a88u, 0x165a90u, 0x165ab4u, 0x165ab8u);

TMB_WAITS(0x1652b8);
// selectNext34PlayLevel__FP13_shellOverlay
TMB_ROUTINE(0x165ae8, "selectNext34PlayLevel__FP13_shellOverlay", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x165ba8u: goto L_165ba8;
    case 0x165bccu: goto L_165bcc;
    case 0x165bf0u: goto L_165bf0;
    case 0x165c14u: goto L_165c14;
    case 0x165c34u: goto L_165c34;
    case 0x165c3cu: goto L_165c3c;
    case 0x165c48u: goto L_165c48;
    case 0x165c5cu: goto L_165c5c;
    case 0x165c64u: goto L_165c64;
    case 0x165c78u: goto L_165c78;
    case 0x165c80u: goto L_165c80;
    case 0x165c94u: goto L_165c94;
    case 0x165c9cu: goto L_165c9c;
    case 0x165cb0u: goto L_165cb0;
    case 0x165cb8u: goto L_165cb8;
    case 0x165cccu: goto L_165ccc;
    case 0x165cd4u: goto L_165cd4;
    case 0x165ce8u: goto L_165ce8;
    case 0x165cf0u: goto L_165cf0;
    case 0x165d04u: goto L_165d04;
    case 0x165d0cu: goto L_165d0c;
    case 0x165d20u: goto L_165d20;
    case 0x165d28u: goto L_165d28;
    case 0x165d3cu: goto L_165d3c;
    case 0x165d44u: goto L_165d44;
    case 0x165d58u: goto L_165d58;
    case 0x165d64u: goto L_165d64;
    case 0x165d78u: goto L_165d78;
    case 0x165d90u: goto L_165d90;
    case 0x165da4u: goto L_165da4;
    case 0x165dbcu: goto L_165dbc;
    case 0x165dc4u: goto L_165dc4;
    case 0x165dd8u: goto L_165dd8;
    case 0x165de0u: goto L_165de0;
    case 0x165dfcu: goto L_165dfc;
    case 0x165e08u: goto L_165e08;
    case 0x165e10u: goto L_165e10;
    case 0x165e38u: goto L_165e38;
    case 0x165e4cu: goto L_165e4c;
    case 0x165e60u: goto L_165e60;
    case 0x165e74u: goto L_165e74;
    case 0x165e88u: goto L_165e88;
    case 0x165e9cu: goto L_165e9c;
    case 0x165eb0u: goto L_165eb0;
    case 0x165ec4u: goto L_165ec4;
    case 0x165ed8u: goto L_165ed8;
    case 0x165eecu: goto L_165eec;
    case 0x165f00u: goto L_165f00;
    case 0x165f10u: goto L_165f10;
    case 0x165f1cu: goto L_165f1c;
    case 0x165f2cu: goto L_165f2c;
    case 0x165f34u: goto L_165f34;
    case 0x165f3cu: goto L_165f3c;
    case 0x165f44u: goto L_165f44;
    case 0x165f68u: goto L_165f68;
    case 0x165f6cu: goto L_165f6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x440000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x64e8u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(16) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(5) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x14u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x21ccu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(10) = bozo::sx32(BZ_W(5) + 0xffff86d8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(10), BZ_D(3));
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0xfu), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(10) + 0x8u), BZ_D(8));
    BZ_D(9) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x17u), BZ_D(9));
    BZ_D(9) = bozo::ldr(rdram, ctx, rt, (BZ_W(10) + 0x10u), BZ_D(9));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(8));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(9));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(9));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x1fu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(10) + 0x18u), BZ_D(3));
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(10) + 0x27u), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(10) + 0x20u), BZ_D(8));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x28u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x1fu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x18u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x27u), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x18u))); goto L_165ba8; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8560u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x18u)));
L_165ba8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x1cu))); goto L_165bcc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8578u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x1cu)));
L_165bcc:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20u))); goto L_165bf0; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8590u);
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20u)));
L_165bf0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x24u))); goto L_165c14; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff85a0u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x24u)));
L_165c14:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_165c34; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff85d8u);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2));
L_165c34:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167cb0u, 0x165c3cu)) return; // getCurrentLevelMenuSelection__Fii
L_165c3c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167870u, 0x165c48u)) return; // setLevelMenuFont__Fi
L_165c48:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u); if (call.callGuest(8, 0x1c44d8u, 0x165c5cu)) return;
L_165c5c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167870u, 0x165c64u)) return; // setLevelMenuFont__Fi
L_165c64:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4eu); if (call.callGuest(8, 0x1c44d8u, 0x165c78u)) return;
L_165c78:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167870u, 0x165c80u)) return; // setLevelMenuFont__Fi
L_165c80:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x58u); if (call.callGuest(8, 0x1c44d8u, 0x165c94u)) return;
L_165c94:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x167870u, 0x165c9cu)) return; // setLevelMenuFont__Fi
L_165c9c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x62u); if (call.callGuest(8, 0x1c44d8u, 0x165cb0u)) return;
L_165cb0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x167870u, 0x165cb8u)) return; // setLevelMenuFont__Fi
L_165cb8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6cu); if (call.callGuest(8, 0x1c44d8u, 0x165cccu)) return;
L_165ccc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x167870u, 0x165cd4u)) return; // setLevelMenuFont__Fi
L_165cd4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44d8u, 0x165ce8u)) return;
L_165ce8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x167870u, 0x165cf0u)) return; // setLevelMenuFont__Fi
L_165cf0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x1c44d8u, 0x165d04u)) return;
L_165d04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x167870u, 0x165d0cu)) return; // setLevelMenuFont__Fi
L_165d0c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8au); if (call.callGuest(8, 0x1c44d8u, 0x165d20u)) return;
L_165d20:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x167870u, 0x165d28u)) return; // setLevelMenuFont__Fi
L_165d28:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x94u); if (call.callGuest(8, 0x1c44d8u, 0x165d3cu)) return;
L_165d3c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x167870u, 0x165d44u)) return; // setLevelMenuFont__Fi
L_165d44:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x9eu); if (call.callGuest(8, 0x1c44d8u, 0x165d58u)) return;
L_165d58:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c4330u, 0x165d64u)) return; // fontSetSize__Fii
L_165d64:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c4258u, 0x165d78u)) return; // fontSetColor__Fiiii
L_165d78:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffae00u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xceu); if (call.callGuest(8, 0x1c44a8u, 0x165d90u)) return;
L_165d90:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1c4258u, 0x165da4u)) return; // fontSetColor__Fiiii
L_165da4:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffae08u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xceu); if (call.callGuest(8, 0x1c44a8u, 0x165dbcu)) return;
L_165dbc:;
     if (call.callGuest(8, 0x167ac8u, 0x165dc4u)) return; // setTitleFont__Fv
L_165dc4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x32u); if (call.callGuest(8, 0x1c44d8u, 0x165dd8u)) return;
L_165dd8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167720u, 0x165de0u)) return; // checkInputForBack__Fi
L_165de0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_165e08; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x230cu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_165dfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
L_165dfc:;
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(0)); goto L_165f68;
L_165e08:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x165e10u)) return; // checkInputForExit__Fi
L_165e10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(17) < 0xbull ? 1u : 0u; if (c) { goto L_165f68; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_165f1c; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8710u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x165e38u: goto L_165e38; case 0x165e4cu: goto L_165e4c; case 0x165e60u: goto L_165e60; case 0x165e74u: goto L_165e74; case 0x165e88u: goto L_165e88; case 0x165e9cu: goto L_165e9c; case 0x165eb0u: goto L_165eb0; case 0x165ec4u: goto L_165ec4; case 0x165ed8u: goto L_165ed8; case 0x165eecu: goto L_165eec; case 0x165f00u: goto L_165f00; default: break; } call.jumpGuest(target); return; }
L_165e38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); goto L_165f10;
L_165e4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); goto L_165f10;
L_165e60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); goto L_165f10;
L_165e74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u); goto L_165f10;
L_165e88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); goto L_165f10;
L_165e9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); goto L_165f10;
L_165eb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); goto L_165f10;
L_165ec4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); goto L_165f10;
L_165ed8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu); goto L_165f10;
L_165eec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu); goto L_165f10;
L_165f00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu);
L_165f10:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(4)); goto L_165f2c;
L_165f1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(3));
L_165f2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x165f34u)) return; // InitPlayers__5Shell
L_165f34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x165f3cu)) return; // InitForReplay__7TheGame
L_165f3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x165f44u)) return; // InitPlayerLives__5Shell
L_165f44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0)); goto L_165f6c;
L_165f68:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_165f6c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x165ae8, 0x165ba8u, 0x165bccu, 0x165bf0u, 0x165c14u, 0x165c34u, 0x165c3cu, 0x165c48u, 0x165c5cu, 0x165c64u, 0x165c78u, 0x165c80u, 0x165c94u, 0x165c9cu, 0x165cb0u, 0x165cb8u, 0x165cccu, 0x165cd4u, 0x165ce8u, 0x165cf0u, 0x165d04u, 0x165d0cu, 0x165d20u, 0x165d28u, 0x165d3cu, 0x165d44u, 0x165d58u, 0x165d64u, 0x165d78u, 0x165d90u, 0x165da4u, 0x165dbcu, 0x165dc4u, 0x165dd8u, 0x165de0u, 0x165dfcu, 0x165e08u, 0x165e10u, 0x165e38u, 0x165e4cu, 0x165e60u, 0x165e74u, 0x165e88u, 0x165e9cu, 0x165eb0u, 0x165ec4u, 0x165ed8u, 0x165eecu, 0x165f00u, 0x165f10u, 0x165f1cu, 0x165f2cu, 0x165f34u, 0x165f3cu, 0x165f44u, 0x165f68u, 0x165f6cu);

TMB_WAITS(0x165ae8);
// chooseNextLevel__Fv
TMB_ROUTINE(0x165f88, "chooseNextLevel__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x165fe8u: goto L_165fe8;
    case 0x165ff4u: goto L_165ff4;
    case 0x166028u: goto L_166028;
    case 0x166030u: goto L_166030;
    case 0x166058u: goto L_166058;
    case 0x166060u: goto L_166060;
    case 0x166074u: goto L_166074;
    case 0x16607cu: goto L_16607c;
    case 0x166098u: goto L_166098;
    case 0x1660a8u: goto L_1660a8;
    case 0x1660b4u: goto L_1660b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(3) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(19) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xffff8750u);
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u))); if (call.callGuest(8, 0x167af8u, 0x165fe8u)) return;
L_165fe8:;
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x165ff4u)) return; // setMenuFont__Fi
L_165ff4:;
    BZ_D(17) = 0x420000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x64f0u);
    BZ_D(18) = 0x420000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x6250u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 5);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(18)); if (call.callGuest(8, 0x1c44d8u, 0x166028u)) return;
L_166028:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x166030u)) return; // setMenuFont__Fi
L_166030:;
    BZ_D(16) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = BZ_D(16) | 0x4ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 5);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(18)); if (call.callGuest(8, 0x1c44d8u, 0x166058u)) return;
L_166058:;
     if (call.callGuest(8, 0x167ac8u, 0x166060u)) return; // setTitleFont__Fv
L_166060:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c44d8u, 0x166074u)) return;
L_166074:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x16607cu)) return; // checkInputForExit__Fi
L_16607c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1660b4; } }
    { const bool c = BZ_D(21) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_166098; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); goto L_1660a8;
L_166098:;
    { const bool c = BZ_D(21) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1660b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_1660a8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1660b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x165f88, 0x165fe8u, 0x165ff4u, 0x166028u, 0x166030u, 0x166058u, 0x166060u, 0x166074u, 0x16607cu, 0x166098u, 0x1660a8u, 0x1660b4u);

TMB_WAITS(0x165f88);
// wonStoryOverlay__Fv
TMB_ROUTINE(0x1660d8, "wonStoryOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x166114u: goto L_166114;
    case 0x16611cu: goto L_16611c;
    case 0x166130u: goto L_166130;
    case 0x166138u: goto L_166138;
    case 0x16614cu: goto L_16614c;
    case 0x166154u: goto L_166154;
    case 0x166168u: goto L_166168;
    case 0x166170u: goto L_166170;
    case 0x166184u: goto L_166184;
    case 0x16618cu: goto L_16618c;
    case 0x1661b0u: goto L_1661b0;
    case 0x1661b4u: goto L_1661b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff87a0u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0xfu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x8u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167af8u, 0x166114u)) return;
L_166114:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x16611cu)) return; // setMenuFont__Fi
L_16611c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44d8u, 0x166130u)) return;
L_166130:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x166138u)) return; // setMenuFont__Fi
L_166138:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x81u); if (call.callGuest(8, 0x1c44d8u, 0x16614cu)) return;
L_16614c:;
     if (call.callGuest(8, 0x167ac8u, 0x166154u)) return; // setTitleFont__Fv
L_166154:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x55u); if (call.callGuest(8, 0x1c44d8u, 0x166168u)) return;
L_166168:;
     if (call.callGuest(8, 0x167ac8u, 0x166170u)) return; // setTitleFont__Fv
L_166170:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x65u); if (call.callGuest(8, 0x1c44d8u, 0x166184u)) return;
L_166184:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x16618cu)) return; // checkInputForExit__Fi
L_16618c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1661b0; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2384u), BZ_W(0)); goto L_1661b4;
L_1661b0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1661b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1660d8, 0x166114u, 0x16611cu, 0x166130u, 0x166138u, 0x16614cu, 0x166154u, 0x166168u, 0x166170u, 0x166184u, 0x16618cu, 0x1661b0u, 0x1661b4u);

TMB_WAITS(0x1660d8);
// wonLastManStandingLevelOverlay__Fv
TMB_ROUTINE(0x1661c0, "wonLastManStandingLevelOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x166228u: goto L_166228;
    case 0x166230u: goto L_166230;
    case 0x166240u: goto L_166240;
    case 0x166248u: goto L_166248;
    case 0x166254u: goto L_166254;
    case 0x166260u: goto L_166260;
    case 0x166274u: goto L_166274;
    case 0x16627cu: goto L_16627c;
    case 0x166290u: goto L_166290;
    case 0x166298u: goto L_166298;
    case 0x1662acu: goto L_1662ac;
    case 0x1662b4u: goto L_1662b4;
    case 0x1662bcu: goto L_1662bc;
    case 0x166318u: goto L_166318;
    case 0x166330u: goto L_166330;
    case 0x166338u: goto L_166338;
    case 0x16634cu: goto L_16634c;
    case 0x166354u: goto L_166354;
    case 0x166378u: goto L_166378;
    case 0x166380u: goto L_166380;
    case 0x1663a4u: goto L_1663a4;
    case 0x1663acu: goto L_1663ac;
    case 0x1663b4u: goto L_1663b4;
    case 0x1663bcu: goto L_1663bc;
    case 0x1663c4u: goto L_1663c4;
    case 0x1663e4u: goto L_1663e4;
    case 0x166404u: goto L_166404;
    case 0x166408u: goto L_166408;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(4) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffff87c0u);
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(5));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x23a4u)));
    { const bool c = BZ_SD(16) >= 0; BZ_D(5) = 0x4f0000ull; if (c) { goto L_166230; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff87d0u);
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x166228u)) return;
L_166228:;
     goto L_166240;
L_166230:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff87e0u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21d6f0u, 0x166240u)) return;
L_166240:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x166248u)) return; // inputGetPlayerPad__Fi
L_166248:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167af8u, 0x166254u)) return;
L_166254:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x166260u)) return; // setMenuFont__Fi
L_166260:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu); if (call.callGuest(8, 0x1c44d8u, 0x166274u)) return;
L_166274:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x16627cu)) return; // setMenuFont__Fi
L_16627c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44d8u, 0x166290u)) return;
L_166290:;
     if (call.callGuest(8, 0x167ac8u, 0x166298u)) return; // setTitleFont__Fv
L_166298:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c44d8u, 0x1662acu)) return;
L_1662ac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x1662b4u)) return; // inputGetPlayerPad__Fi
L_1662b4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x167580u, 0x1662bcu)) return; // checkInputForExit__Fi
L_1662bc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_166408; } }
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1663e4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1db4u)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x1e40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1da8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x1e44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1da4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3db4u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_16634c; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = 0x1b0000ull;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
L_166318:;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(18)); if (c) { goto L_166338; } }
     if (call.callGuest(8, 0x1a8018u, 0x166330u)) return; // vehicleCleanUp__7Vehicle
L_166330:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(18));
L_166338:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x166318u)) return; goto L_166318; } }
L_16634c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x135838u, 0x166354u)) return; // CleanUpForLastMan__7TheGame
L_166354:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_1663a4; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x134d58u, 0x166378u)) return; // SavePlayerState__7TheGame
L_166378:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x166380u)) return; // InitPlayers__5Shell
L_166380:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0)); goto L_166408;
L_1663a4:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x134d58u, 0x1663acu)) return; // SavePlayerState__7TheGame
L_1663ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x1663b4u)) return; // InitPlayers__5Shell
L_1663b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x1663bcu)) return; // InitForReplay__7TheGame
L_1663bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x1663c4u)) return; // InitPlayerLives__5Shell
L_1663c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0)); goto L_166404;
L_1663e4:;
    { const bool c = BZ_D(18) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_166408; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
L_166404:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_166408:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1661c0, 0x166228u, 0x166230u, 0x166240u, 0x166248u, 0x166254u, 0x166260u, 0x166274u, 0x16627cu, 0x166290u, 0x166298u, 0x1662acu, 0x1662b4u, 0x1662bcu, 0x166318u, 0x166330u, 0x166338u, 0x16634cu, 0x166354u, 0x166378u, 0x166380u, 0x1663a4u, 0x1663acu, 0x1663b4u, 0x1663bcu, 0x1663c4u, 0x1663e4u, 0x166404u, 0x166408u);

TMB_WAITS(0x1661c0);
// updateMemoryCardInput__Fv
TMB_ROUTINE(0x166428, "updateMemoryCardInput__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x166478u: goto L_166478;
    case 0x1664a0u: goto L_1664a0;
    case 0x1664a8u: goto L_1664a8;
    case 0x1664b8u: goto L_1664b8;
    case 0x1664d0u: goto L_1664d0;
    case 0x1664d8u: goto L_1664d8;
    case 0x1664e4u: goto L_1664e4;
    case 0x1664fcu: goto L_1664fc;
    case 0x166500u: goto L_166500;
    case 0x166508u: goto L_166508;
    case 0x166528u: goto L_166528;
    case 0x166530u: goto L_166530;
    case 0x16653cu: goto L_16653c;
    case 0x166554u: goto L_166554;
    case 0x166570u: goto L_166570;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(3) + 0x1f88u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x1fd4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x1ff8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1ffcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2004u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2000u), BZ_W(0)); if (call.callGuest(8, 0x1d7208u, 0x166478u)) return; // inputUpdate__Fv
L_166478:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(17) = 0x10000ull; if (c) { goto L_166570; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(20) = 0x1b0000ull;
L_1664a0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x1664a8u)) return; // inputGetPlayerPad__Fi
L_1664a8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1664b8u)) return; // inputGetInput__Fii
L_1664b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1664d8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x1ffcu), BZ_W(19)); if (call.callGuest(8, 0x1d7188u, 0x1664d0u)) return; // inputClearInputs__Fi
L_1664d0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u); goto L_166500;
L_1664d8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1664e4u)) return; // inputGetInput__Fii
L_1664e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1664fc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x1ff8u), BZ_W(19)); if (call.callGuest(8, 0x1d7188u, 0x1664fcu)) return; // inputClearInputs__Fi
L_1664fc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
L_166500:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x166508u)) return; // inputGetInput__Fii
L_166508:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_166530; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1fa8u)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x2004u), BZ_W(19)); if (c) { goto L_166528; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2au); if (call.callGuest(8, 0x179768u, 0x166528u)) return; // playRTShellSound__Fi
L_166528:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d7188u, 0x166530u)) return; // inputClearInputs__Fi
L_166530:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x16653cu)) return; // inputGetInput__Fii
L_16653c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_166554; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x2000u), BZ_W(19)); if (call.callGuest(8, 0x1d7188u, 0x166554u)) return; // inputClearInputs__Fi
L_166554:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1664a0u)) return; goto L_1664a0; } }
L_166570:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x166428, 0x166478u, 0x1664a0u, 0x1664a8u, 0x1664b8u, 0x1664d0u, 0x1664d8u, 0x1664e4u, 0x1664fcu, 0x166500u, 0x166508u, 0x166528u, 0x166530u, 0x16653cu, 0x166554u, 0x166570u);

TMB_WAITS(0x166428);
// lostLevelOverlay__Fv
TMB_ROUTINE(0x166590, "lostLevelOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1665e4u: goto L_1665e4;
    case 0x1665fcu: goto L_1665fc;
    case 0x16661cu: goto L_16661c;
    case 0x166620u: goto L_166620;
    case 0x166630u: goto L_166630;
    case 0x16663cu: goto L_16663c;
    case 0x166648u: goto L_166648;
    case 0x16665cu: goto L_16665c;
    case 0x166664u: goto L_166664;
    case 0x166678u: goto L_166678;
    case 0x166680u: goto L_166680;
    case 0x166694u: goto L_166694;
    case 0x16669cu: goto L_16669c;
    case 0x1666f8u: goto L_1666f8;
    case 0x16672cu: goto L_16672c;
    case 0x166750u: goto L_166750;
    case 0x166758u: goto L_166758;
    case 0x166770u: goto L_166770;
    case 0x166778u: goto L_166778;
    case 0x166780u: goto L_166780;
    case 0x166788u: goto L_166788;
    case 0x166790u: goto L_166790;
    case 0x166798u: goto L_166798;
    case 0x1667b0u: goto L_1667b0;
    case 0x1667d4u: goto L_1667d4;
    case 0x1667d8u: goto L_1667d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffff8800u);
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2188u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_166630; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1fe4u), BZ_W(17)); if (call.callGuest(8, 0x166428u, 0x1665e4u)) return; // updateMemoryCardInput__Fv
L_1665e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x19eb78u, 0x1665fcu)) return; // saveGame__9UiMemCardi
L_1665fc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_16661c; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f88u)));
    { const bool c = BZ_D(3) != BZ_D(17); BZ_D(2) = 0x10000ull; if (c) { goto L_166620; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1667d8;
L_16661c:;
    BZ_D(2) = 0x10000ull;
L_166620:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x9ec0ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x1ecu), BZ_W(3));
L_166630:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167af8u, 0x16663cu)) return;
L_16663c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x166648u)) return; // setMenuFont__Fi
L_166648:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x118u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu); if (call.callGuest(8, 0x1c44a8u, 0x16665cu)) return;
L_16665c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x166664u)) return; // setMenuFont__Fi
L_166664:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x126u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44a8u, 0x166678u)) return;
L_166678:;
     if (call.callGuest(8, 0x167ac8u, 0x166680u)) return; // setTitleFont__Fv
L_166680:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c44a8u, 0x166694u)) return;
L_166694:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x16669cu)) return; // checkInputForExit__Fi
L_16669c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1667d8; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1667b0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1666f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_166750; } }
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_166750; } }
     goto L_166770;
L_1666f8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_16672c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_166750; } }
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_166750; } }
     goto L_166770;
L_16672c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_166798; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_166770; } }
L_166750:;
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x15eeb0u, 0x166758u)) return; // InitPlayers__5Shell
L_166758:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0)); goto L_1667d8;
L_166770:;
     if (call.callGuest(8, 0x134d58u, 0x166778u)) return; // SavePlayerState__7TheGame
L_166778:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x166780u)) return; // InitPlayers__5Shell
L_166780:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x166788u)) return; // InitForReplay__7TheGame
L_166788:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x166790u)) return; // InitPlayerLives__5Shell
L_166790:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
L_166798:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0)); goto L_1667d4;
L_1667b0:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1667d8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2364u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
L_1667d4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1667d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x166590, 0x1665e4u, 0x1665fcu, 0x16661cu, 0x166620u, 0x166630u, 0x16663cu, 0x166648u, 0x16665cu, 0x166664u, 0x166678u, 0x166680u, 0x166694u, 0x16669cu, 0x1666f8u, 0x16672cu, 0x166750u, 0x166758u, 0x166770u, 0x166778u, 0x166780u, 0x166788u, 0x166790u, 0x166798u, 0x1667b0u, 0x1667d4u, 0x1667d8u);

TMB_WAITS(0x166590);
// CheckForSurety__FPi
TMB_ROUTINE(0x1667f0, "CheckForSurety__FPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x166830u: goto L_166830;
    case 0x16683cu: goto L_16683c;
    case 0x166850u: goto L_166850;
    case 0x166858u: goto L_166858;
    case 0x16686cu: goto L_16686c;
    case 0x166874u: goto L_166874;
    case 0x166888u: goto L_166888;
    case 0x166890u: goto L_166890;
    case 0x1668a8u: goto L_1668a8;
    case 0x1668b0u: goto L_1668b0;
    case 0x1668b4u: goto L_1668b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff8860u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167af8u, 0x166830u)) return;
L_166830:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x16683cu)) return; // setMenuFont__Fi
L_16683c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu); if (call.callGuest(8, 0x1c44d8u, 0x166850u)) return;
L_166850:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x166858u)) return; // setMenuFont__Fi
L_166858:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44d8u, 0x16686cu)) return;
L_16686c:;
     if (call.callGuest(8, 0x167ac8u, 0x166874u)) return; // setTitleFont__Fv
L_166874:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u); if (call.callGuest(8, 0x1c44d8u, 0x166888u)) return;
L_166888:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x166890u)) return; // checkInputForExit__Fi
L_166890:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1668b4; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1668a8; } }
    st<uint32_t>(call, BZ_W(17), BZ_W(0)); goto L_1668b4;
L_1668a8:;
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(17), BZ_W(0)); goto L_1668b0; } }
L_1668b0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1668b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1667f0, 0x166830u, 0x16683cu, 0x166850u, 0x166858u, 0x16686cu, 0x166874u, 0x166888u, 0x166890u, 0x1668a8u, 0x1668b0u, 0x1668b4u);

TMB_WAITS(0x1667f0);
// saveOnQuitOverlay__Fv
TMB_ROUTINE(0x1668c8, "saveOnQuitOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1668e4u: goto L_1668e4;
    case 0x166910u: goto L_166910;
    case 0x166930u: goto L_166930;
    case 0x166934u: goto L_166934;
    case 0x16694cu: goto L_16694c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = 0x10000ull; if (call.callGuest(8, 0x166428u, 0x1668e4u)) return; // updateMemoryCardInput__Fv
L_1668e4:;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2188u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x1fe4u), BZ_W(17)); if (c) { goto L_166930; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x19eb78u, 0x166910u)) return; // saveGame__9UiMemCardi
L_166910:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_166930; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f88u)));
    { const bool c = BZ_D(3) != BZ_D(17); BZ_D(3) = 0x10000ull; if (c) { goto L_166934; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_16694c;
L_166930:;
    BZ_D(3) = 0x10000ull;
L_166934:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x2364u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
L_16694c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1668c8, 0x1668e4u, 0x166910u, 0x166930u, 0x166934u, 0x16694cu);

TMB_WAITS(0x1668c8);
// pauseLevelOverlay__Fv
TMB_ROUTINE(0x166960, "pauseLevelOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1669a0u: goto L_1669a0;
    case 0x1669b4u: goto L_1669b4;
    case 0x166a44u: goto L_166a44;
    case 0x166a58u: goto L_166a58;
    case 0x166a60u: goto L_166a60;
    case 0x166a68u: goto L_166a68;
    case 0x166aa0u: goto L_166aa0;
    case 0x166aa8u: goto L_166aa8;
    case 0x166ac0u: goto L_166ac0;
    case 0x166ac8u: goto L_166ac8;
    case 0x166ad8u: goto L_166ad8;
    case 0x166adcu: goto L_166adc;
    case 0x166ae4u: goto L_166ae4;
    case 0x166af4u: goto L_166af4;
    case 0x166b08u: goto L_166b08;
    case 0x166b10u: goto L_166b10;
    case 0x166b24u: goto L_166b24;
    case 0x166b2cu: goto L_166b2c;
    case 0x166b40u: goto L_166b40;
    case 0x166b60u: goto L_166b60;
    case 0x166b74u: goto L_166b74;
    case 0x166b7cu: goto L_166b7c;
    case 0x166b90u: goto L_166b90;
    case 0x166bd8u: goto L_166bd8;
    case 0x166bf8u: goto L_166bf8;
    case 0x166c18u: goto L_166c18;
    case 0x166c30u: goto L_166c30;
    case 0x166c44u: goto L_166c44;
    case 0x166c58u: goto L_166c58;
    case 0x166ca4u: goto L_166ca4;
    case 0x166cc0u: goto L_166cc0;
    case 0x166cd4u: goto L_166cd4;
    case 0x166cf0u: goto L_166cf0;
    case 0x166d04u: goto L_166d04;
    case 0x166d14u: goto L_166d14;
    case 0x166d1cu: goto L_166d1c;
    case 0x166d44u: goto L_166d44;
    case 0x166d5cu: goto L_166d5c;
    case 0x166d64u: goto L_166d64;
    case 0x166d7cu: goto L_166d7c;
    case 0x166da0u: goto L_166da0;
    case 0x166db4u: goto L_166db4;
    case 0x166dc8u: goto L_166dc8;
    case 0x166dd0u: goto L_166dd0;
    case 0x166de0u: goto L_166de0;
    case 0x166de8u: goto L_166de8;
    case 0x166df0u: goto L_166df0;
    case 0x166df8u: goto L_166df8;
    case 0x166e30u: goto L_166e30;
    case 0x166e3cu: goto L_166e3c;
    case 0x166e5cu: goto L_166e5c;
    case 0x166e60u: goto L_166e60;
    case 0x166e68u: goto L_166e68;
    case 0x166e70u: goto L_166e70;
    case 0x166e74u: goto L_166e74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbfc0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16)); if (c) { goto L_1669b4; } }
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffbfc0u);
     if (call.callGuest(8, 0x1667f0u, 0x1669a0u)) return; // CheckForSurety__FPi
L_1669a0:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffbfbcu), BZ_W(2)); if (c) { goto L_166e70; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbfc4u), BZ_W(2)); goto L_166e70;
L_1669b4:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffff88b8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x8u), BZ_D(5));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x17u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(7) + 0x10u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(6));
    BZ_D(3) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffae48u);
    BZ_D(8) = bozo::lwl(rdram, ctx, rt, (BZ_W(7) + 0x3u), BZ_D(8));
    BZ_D(8) = bozo::lwr(rdram, ctx, rt, BZ_W(7), BZ_D(8));
    bozo::swl(rdram, ctx, rt, (BZ_W(29) + 0x23u), BZ_D(8));
    bozo::swr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbfc4u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffae50u);
    BZ_D(8) = bozo::lwl(rdram, ctx, rt, (BZ_W(6) + 0x3u), BZ_D(8));
    BZ_D(8) = bozo::lwr(rdram, ctx, rt, BZ_W(6), BZ_D(8));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x4u))));
    bozo::swl(rdram, ctx, rt, (BZ_W(29) + 0x33u), BZ_D(8));
    bozo::swr(rdram, ctx, rt, (BZ_W(29) + 0x30u), BZ_D(8));
    st<uint8_t>(call, (BZ_W(29) + 0x34u), static_cast<uint8_t>(BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_166a60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbfbcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_166a58; } }
     if (call.callGuest(8, 0x1668c8u, 0x166a44u)) return; // saveOnQuitOverlay__Fv
L_166a44:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_166e70; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbfc4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbfbcu), BZ_W(0)); goto L_166e74;
L_166a58:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbfc4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbfc0u), BZ_W(2));
L_166a60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbff4u))); if (call.callGuest(8, 0x1d8658u, 0x166a68u)) return; // inputGetPlayerPad__Fi
L_166a68:;
    BZ_D(23) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbff4u)));
    BZ_D(5) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff88d0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(7); if (call.callGuest(8, 0x21d6f0u, 0x166aa0u)) return;
L_166aa0:;
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1d82c8u, 0x166aa8u)) return; // inputUsingActuator__Fi
L_166aa8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4f0000ull; if (c) { goto L_166ac8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff88e8u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x21d6f0u, 0x166ac0u)) return;
L_166ac0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_166adc;
L_166ac8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff88e8u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x21d6f0u, 0x166ad8u)) return;
L_166ad8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_166adc:;
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x167af8u, 0x166ae4u)) return;
L_166ae4:;
    BZ_D(16) = 0x1b0000ull;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x166af4u)) return; // setMenuFont__Fi
L_166af4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x61u); if (call.callGuest(8, 0x1c44d8u, 0x166b08u)) return;
L_166b08:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x166b10u)) return; // setMenuFont__Fi
L_166b10:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6cu); if (call.callGuest(8, 0x1c44d8u, 0x166b24u)) return;
L_166b24:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x167810u, 0x166b2cu)) return; // setMenuFont__Fi
L_166b2c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x77u); if (call.callGuest(8, 0x1c44d8u, 0x166b40u)) return;
L_166b40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_166b74; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x167810u, 0x166b60u)) return; // setMenuFont__Fi
L_166b60:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x82u); if (call.callGuest(8, 0x1c44d8u, 0x166b74u)) return;
L_166b74:;
     if (call.callGuest(8, 0x167ac8u, 0x166b7cu)) return; // setTitleFont__Fv
L_166b7c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u); if (call.callGuest(8, 0x1c44d8u, 0x166b90u)) return;
L_166b90:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_166d14; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_166d14; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c4258u, 0x166bd8u)) return; // fontSetColor__Fiiii
L_166bd8:;
    BZ_D(20) = 0x10000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x166bf8u)) return;
L_166bf8:;
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad88u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x154u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x23u); if (call.callGuest(8, 0x1c44a8u, 0x166c18u)) return;
L_166c18:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad90u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1a0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1c44a8u, 0x166c30u)) return;
L_166c30:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1c4258u, 0x166c44u)) return; // fontSetColor__Fiiii
L_166c44:;
    BZ_D(2) = 0x440000ull;
    BZ_D(3) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(30) = bozo::sx32(BZ_W(2) + 0x64a0u);
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0xffffad98u);
L_166c58:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(8) = 0x1b0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(8));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c44a8u, 0x166ca4u)) return;
L_166ca4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2330u))); if (call.callGuest(8, 0x21d6f0u, 0x166cc0u)) return;
L_166cc0:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x166cd4u)) return;
L_166cd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2340u))); if (call.callGuest(8, 0x21d6f0u, 0x166cf0u)) return;
L_166cf0:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1c8u);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c44a8u, 0x166d04u)) return;
L_166d04:;
    BZ_D(2) = BZ_SD(19) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0xcu); if (c) { if (call.checkpoint(32, 0x166c58u)) return; goto L_166c58; } }
    BZ_D(4) = BZ_D(23) + BZ_D(0);
L_166d14:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x166d1cu)) return; // inputIsCtlAvailable__Fib
L_166d1c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf98u))); if (c) { goto L_166d5c; } }
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_D(2) < 0x60ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_166d5c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4258u, 0x166d44u)) return; // fontSetColor__Fiiii
L_166d44:;
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffff8900u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa0u); if (call.callGuest(8, 0x1c44d8u, 0x166d5cu)) return;
L_166d5c:;
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x167670u, 0x166d64u)) return;
L_166d64:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_166e74; } }
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_166d7c; } }
    { const bool c = BZ_D(2) != BZ_D(16);  if (c) { goto L_166da0; } }
L_166d7c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0)); goto L_166e60;
L_166da0:;
    { const bool c = BZ_D(22) != BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_166db4; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbfc4u), BZ_W(16));
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_166e68;
L_166db4:;
    { const bool c = BZ_D(22) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_166df8; } }
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull; if (call.callGuest(8, 0x1bba38u, 0x166dc8u)) return; // snd_ContinueAllSoundsInGroup
L_166dc8:;
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1d82c8u, 0x166dd0u)) return; // inputUsingActuator__Fi
L_166dd0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbff4u))); if (c) { goto L_166de8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d82f8u, 0x166de0u)) return; // inputSetPlayerActuator__Fib
L_166de0:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_166e74;
L_166de8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d82f8u, 0x166df0u)) return; // inputSetPlayerActuator__Fib
L_166df0:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_166e74;
L_166df8:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(4) != BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_166e30; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(22) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_166e3c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(22) != BZ_D(2); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_166e74; } }
    BZ_D(4) = 0xffffffffffff0000ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbff0u), BZ_W(16)); goto L_166e5c;
L_166e30:;
    { const bool c = BZ_D(22) != BZ_D(2); if (c) { BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_166e74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_166e3c:;
    BZ_D(3) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbde4u), BZ_W(5));
    BZ_D(4) = 0xffffffffffff0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
L_166e5c:;
    BZ_D(4) = BZ_D(4) | 0xffffull;
L_166e60:;
     if (call.callGuest(8, 0x1bba38u, 0x166e68u)) return; // snd_ContinueAllSoundsInGroup
L_166e68:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_166e74;
L_166e70:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_166e74:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}

TMB_PORT_ORIGINAL(0x166960);
TMB_WAITS(0x166960);
// lostEnduranceOverlay__Fv
TMB_ROUTINE(0x166ea8, "lostEnduranceOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x166f0cu: goto L_166f0c;
    case 0x166f14u: goto L_166f14;
    case 0x166f30u: goto L_166f30;
    case 0x166f54u: goto L_166f54;
    case 0x166f58u: goto L_166f58;
    case 0x166f74u: goto L_166f74;
    case 0x166f78u: goto L_166f78;
    case 0x166f9cu: goto L_166f9c;
    case 0x166fb0u: goto L_166fb0;
    case 0x166fbcu: goto L_166fbc;
    case 0x166fe8u: goto L_166fe8;
    case 0x166ff0u: goto L_166ff0;
    case 0x166ffcu: goto L_166ffc;
    case 0x167004u: goto L_167004;
    case 0x167018u: goto L_167018;
    case 0x167020u: goto L_167020;
    case 0x167034u: goto L_167034;
    case 0x16703cu: goto L_16703c;
    case 0x167050u: goto L_167050;
    case 0x167058u: goto L_167058;
    case 0x167094u: goto L_167094;
    case 0x1670b4u: goto L_1670b4;
    case 0x1670bcu: goto L_1670bc;
    case 0x1670c4u: goto L_1670c4;
    case 0x1670ccu: goto L_1670cc;
    case 0x1670d4u: goto L_1670d4;
    case 0x1670ecu: goto L_1670ec;
    case 0x16710cu: goto L_16710c;
    case 0x167114u: goto L_167114;
    case 0x167118u: goto L_167118;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffff8930u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2188u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_166f0c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e38u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e3cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = 0x10000ull; goto L_166f78; } }
L_166f0c:;
     if (call.callGuest(8, 0x166428u, 0x166f14u)) return; // updateMemoryCardInput__Fv
L_166f14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e38u))); if (call.callGuest(8, 0x19ea48u, 0x166f30u)) return; // saveEndurance__9UiMemCardi
L_166f30:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_166f54; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1f88u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_166f58; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_167118;
L_166f54:;
    BZ_D(2) = 0x10000ull;
L_166f58:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e38u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e3cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x1e3cu), BZ_W(4)); goto L_166f74; } }
L_166f74:;
    BZ_D(16) = 0x10000ull;
L_166f78:;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2188u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x10000ull; if (c) { goto L_166fb0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x19e388u, 0x166f9cu)) return; // reset__9UiMemCardb
L_166f9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x1fe4u), BZ_W(3)); goto L_167114;
L_166fb0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167af8u, 0x166fbcu)) return;
L_166fbc:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e38u)));
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(5) = 0x4f0000ull; if (c) { goto L_166ff0; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff8940u); if (call.callGuest(8, 0x21d6f0u, 0x166fe8u)) return;
L_166fe8:;
     goto L_166ffc;
L_166ff0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff8958u); if (call.callGuest(8, 0x21d6f0u, 0x166ffcu)) return;
L_166ffc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x167004u)) return; // setMenuFont__Fi
L_167004:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu); if (call.callGuest(8, 0x1c44d8u, 0x167018u)) return;
L_167018:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x167020u)) return; // setMenuFont__Fi
L_167020:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44d8u, 0x167034u)) return;
L_167034:;
     if (call.callGuest(8, 0x167ac8u, 0x16703cu)) return; // setTitleFont__Fv
L_16703c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c44d8u, 0x167050u)) return;
L_167050:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x167058u)) return; // checkInputForExit__Fi
L_167058:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_167118; } }
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1670ec; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(18) = 0x10000ull;
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(16) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(16) = BZ_D(16) | 0x9ec0ull;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f88u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = BZ_D(0) < BZ_D(17) ? 1u : 0u; if (call.callGuest(8, 0x19e388u, 0x167094u)) return; // reset__9UiMemCardb
L_167094:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x1e38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x1ecu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x1e34u), BZ_W(0)); if (call.callGuest(8, 0x135748u, 0x1670b4u)) return; // CleanUpForEndurance__7TheGame
L_1670b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x134d58u, 0x1670bcu)) return; // SavePlayerState__7TheGame
L_1670bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x1670c4u)) return; // InitPlayers__5Shell
L_1670c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x1670ccu)) return; // InitForReplay__7TheGame
L_1670cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x1670d4u)) return; // InitPlayerLives__5Shell
L_1670d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0)); goto L_16710c;
L_1670ec:;
    { const bool c = BZ_D(17) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_167118; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
L_16710c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_167118;
L_167114:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_167118:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x166ea8, 0x166f0cu, 0x166f14u, 0x166f30u, 0x166f54u, 0x166f58u, 0x166f74u, 0x166f78u, 0x166f9cu, 0x166fb0u, 0x166fbcu, 0x166fe8u, 0x166ff0u, 0x166ffcu, 0x167004u, 0x167018u, 0x167020u, 0x167034u, 0x16703cu, 0x167050u, 0x167058u, 0x167094u, 0x1670b4u, 0x1670bcu, 0x1670c4u, 0x1670ccu, 0x1670d4u, 0x1670ecu, 0x16710cu, 0x167114u, 0x167118u);

TMB_WAITS(0x166ea8);
// wonEnduranceOverlay__Fv
TMB_ROUTINE(0x167130, "wonEnduranceOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x167174u: goto L_167174;
    case 0x167198u: goto L_167198;
    case 0x1671a0u: goto L_1671a0;
    case 0x1671b4u: goto L_1671b4;
    case 0x1671bcu: goto L_1671bc;
    case 0x1671d0u: goto L_1671d0;
    case 0x1671d8u: goto L_1671d8;
    case 0x1671ecu: goto L_1671ec;
    case 0x1671f4u: goto L_1671f4;
    case 0x16721cu: goto L_16721c;
    case 0x167224u: goto L_167224;
    case 0x16722cu: goto L_16722c;
    case 0x167234u: goto L_167234;
    case 0x167248u: goto L_167248;
    case 0x16725cu: goto L_16725c;
    case 0x167264u: goto L_167264;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = 0x10000ull;
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff8998u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(16) = BZ_D(16) | 0x8000ull; if (call.callGuest(8, 0x167af8u, 0x167174u)) return;
L_167174:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffff89a8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e34u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.callGuest(8, 0x21d6f0u, 0x167198u)) return;
L_167198:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x1671a0u)) return; // setMenuFont__Fi
L_1671a0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu); if (call.callGuest(8, 0x1c44d8u, 0x1671b4u)) return;
L_1671b4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x1671bcu)) return; // setMenuFont__Fi
L_1671bc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44d8u, 0x1671d0u)) return;
L_1671d0:;
     if (call.callGuest(8, 0x167ac8u, 0x1671d8u)) return; // setTitleFont__Fv
L_1671d8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c44d8u, 0x1671ecu)) return;
L_1671ec:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x1671f4u)) return; // checkInputForExit__Fi
L_1671f4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_167264; } }
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_167248; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x1e38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x1e34u), BZ_W(0)); if (call.callGuest(8, 0x134d58u, 0x16721cu)) return; // SavePlayerState__7TheGame
L_16721c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x167224u)) return; // InitPlayers__5Shell
L_167224:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x16722cu)) return; // InitForReplay__7TheGame
L_16722c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x167234u)) return; // InitPlayerLives__5Shell
L_167234:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3)); goto L_16725c;
L_167248:;
    { const bool c = BZ_D(17) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_167264; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_16725c:;
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_167264:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x167130, 0x167174u, 0x167198u, 0x1671a0u, 0x1671b4u, 0x1671bcu, 0x1671d0u, 0x1671d8u, 0x1671ecu, 0x1671f4u, 0x16721cu, 0x167224u, 0x16722cu, 0x167234u, 0x167248u, 0x16725cu, 0x167264u);

TMB_WAITS(0x167130);
// wonLevelOverlay__Fv
TMB_ROUTINE(0x167278, "wonLevelOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1672d0u: goto L_1672d0;
    case 0x167320u: goto L_167320;
    case 0x167328u: goto L_167328;
    case 0x167348u: goto L_167348;
    case 0x16736cu: goto L_16736c;
    case 0x16739cu: goto L_16739c;
    case 0x1673b4u: goto L_1673b4;
    case 0x1673b8u: goto L_1673b8;
    case 0x1673d8u: goto L_1673d8;
    case 0x1673e0u: goto L_1673e0;
    case 0x167404u: goto L_167404;
    case 0x167408u: goto L_167408;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2354u)));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_167320; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(2) = 0x10000ull; if (c) { goto L_167320; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1da4u)));
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(2));
L_1672d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = BZ_D(5) ^ BZ_D(2);
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1672d0u)) return; goto L_1672d0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x2258u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { goto L_167320; } }
    st<uint32_t>(call, (BZ_W(6) + 0x2188u), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_167320:;
     if (call.callGuest(8, 0x166428u, 0x167328u)) return; // updateMemoryCardInput__Fv
L_167328:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1673b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x19eb78u, 0x167348u)) return; // saveGame__9UiMemCardi
L_167348:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_16736c; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f88u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_167408; } }
L_16736c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1673b8; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2188u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x10000ull; if (c) { goto L_1673b4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x19e388u, 0x16739cu)) return; // reset__9UiMemCardb
L_16739c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x1fe4u), BZ_W(4)); goto L_167408;
L_1673b4:;
    BZ_D(2) = 0x10000ull;
L_1673b8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1673d8; } }
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(5)); goto L_1673e0; } }
L_1673d8:;
    st<uint32_t>(call, (BZ_W(3) + 0x2364u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
L_1673e0:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x167404u)) return; // reset__9UiMemCardb
L_167404:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_167408:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x167278, 0x1672d0u, 0x167320u, 0x167328u, 0x167348u, 0x16736cu, 0x16739cu, 0x1673b4u, 0x1673b8u, 0x1673d8u, 0x1673e0u, 0x167404u, 0x167408u);

TMB_WAITS(0x167278);
// wonChallengeLevelOverlay__Fv
TMB_ROUTINE(0x167418, "wonChallengeLevelOverlay__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x167450u: goto L_167450;
    case 0x16745cu: goto L_16745c;
    case 0x167470u: goto L_167470;
    case 0x167478u: goto L_167478;
    case 0x16748cu: goto L_16748c;
    case 0x167494u: goto L_167494;
    case 0x1674a8u: goto L_1674a8;
    case 0x1674b0u: goto L_1674b0;
    case 0x1674e4u: goto L_1674e4;
    case 0x167508u: goto L_167508;
    case 0x167510u: goto L_167510;
    case 0x167518u: goto L_167518;
    case 0x167520u: goto L_167520;
    case 0x167528u: goto L_167528;
    case 0x167548u: goto L_167548;
    case 0x167568u: goto L_167568;
    case 0x16756cu: goto L_16756c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff89e0u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167af8u, 0x167450u)) return;
L_167450:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x167810u, 0x16745cu)) return; // setMenuFont__Fi
L_16745c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x117u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6bu); if (call.callGuest(8, 0x1c44a8u, 0x167470u)) return;
L_167470:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x167810u, 0x167478u)) return; // setMenuFont__Fi
L_167478:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x126u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x76u); if (call.callGuest(8, 0x1c44a8u, 0x16748cu)) return;
L_16748c:;
     if (call.callGuest(8, 0x167ac8u, 0x167494u)) return; // setTitleFont__Fv
L_167494:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x107u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5au); if (call.callGuest(8, 0x1c44a8u, 0x1674a8u)) return;
L_1674a8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x167580u, 0x1674b0u)) return; // checkInputForExit__Fi
L_1674b0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_16756c; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_167548; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_167508; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x1674e4u)) return; // InitPlayers__5Shell
L_1674e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0)); goto L_16756c;
L_167508:;
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x134d58u, 0x167510u)) return; // SavePlayerState__7TheGame
L_167510:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x167518u)) return; // InitPlayers__5Shell
L_167518:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f828u, 0x167520u)) return; // InitForReplay__7TheGame
L_167520:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x167528u)) return; // InitPlayerLives__5Shell
L_167528:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0)); goto L_167568;
L_167548:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_16756c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0));
L_167568:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_16756c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x167418, 0x167450u, 0x16745cu, 0x167470u, 0x167478u, 0x16748cu, 0x167494u, 0x1674a8u, 0x1674b0u, 0x1674e4u, 0x167508u, 0x167510u, 0x167518u, 0x167520u, 0x167528u, 0x167548u, 0x167568u, 0x16756cu);

TMB_WAITS(0x167418);
// checkInputForExit__Fi
TMB_ROUTINE(0x167580, "checkInputForExit__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1675c0u: goto L_1675c0;
    case 0x1675e0u: goto L_1675e0;
    case 0x16760cu: goto L_16760c;
    case 0x167618u: goto L_167618;
    case 0x167628u: goto L_167628;
    case 0x167630u: goto L_167630;
    case 0x167638u: goto L_167638;
    case 0x167640u: goto L_167640;
    case 0x167648u: goto L_167648;
    case 0x167650u: goto L_167650;
    case 0x167654u: goto L_167654;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(16) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (c) { goto L_16760c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_167650; } }
    BZ_D(18) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_1675c0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x28b0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2000u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1675e0u)) return; // inputGetInput__Fii
L_1675e0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_167638; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1675c0u)) return; goto L_1675c0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_167654;
L_16760c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x167618u)) return; // inputGetInput__Fii
L_167618:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_167654; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d7188u, 0x167628u)) return; // inputClearInputs__Fi
L_167628:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2au); if (call.callGuest(8, 0x179768u, 0x167630u)) return; // playRTShellSound__Fi
L_167630:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_167654;
L_167638:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d7188u, 0x167640u)) return; // inputClearInputs__Fi
L_167640:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2au); if (call.callGuest(8, 0x179768u, 0x167648u)) return; // playRTShellSound__Fi
L_167648:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_167654;
L_167650:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_167654:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x167580, 0x1675c0u, 0x1675e0u, 0x16760cu, 0x167618u, 0x167628u, 0x167630u, 0x167638u, 0x167640u, 0x167648u, 0x167650u, 0x167654u);

TMB_WAITS(0x167580);
// checkInputForPauseExit__Fi
TMB_ROUTINE(0x167670, "checkInputForPauseExit__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x16768cu: goto L_16768c;
    case 0x16769cu: goto L_16769c;
    case 0x1676a4u: goto L_1676a4;
    case 0x1676acu: goto L_1676ac;
    case 0x1676b4u: goto L_1676b4;
    case 0x1676e8u: goto L_1676e8;
    case 0x1676f0u: goto L_1676f0;
    case 0x16770cu: goto L_16770c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x16768cu)) return; // inputGetInput__Fii
L_16768c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1676ac; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d7188u, 0x16769cu)) return; // inputClearInputs__Fi
L_16769c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2au); if (call.callGuest(8, 0x179768u, 0x1676a4u)) return; // playRTShellSound__Fi
L_1676a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_16770c;
L_1676ac:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1676b4u)) return; // inputGetInput__Fii
L_1676b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbff4u))); if (c) { goto L_1676f0; } }
    BZ_D(3) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5b00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_16770c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (call.callGuest(8, 0x1d7188u, 0x1676e8u)) return; // inputClearInputs__Fi
L_1676e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_16770c;
L_1676f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbff4u)));
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5b00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_16770c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}

TMB_PORT_ORIGINAL(0x167670);
TMB_WAITS(0x167670);
// checkInputForBack__Fi
TMB_ROUTINE(0x167720, "checkInputForBack__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x167760u: goto L_167760;
    case 0x167780u: goto L_167780;
    case 0x1677acu: goto L_1677ac;
    case 0x1677b8u: goto L_1677b8;
    case 0x1677c8u: goto L_1677c8;
    case 0x1677d0u: goto L_1677d0;
    case 0x1677d8u: goto L_1677d8;
    case 0x1677e0u: goto L_1677e0;
    case 0x1677e8u: goto L_1677e8;
    case 0x1677f0u: goto L_1677f0;
    case 0x1677f4u: goto L_1677f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(16) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (c) { goto L_1677ac; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1677f0; } }
    BZ_D(18) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_167760:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x28b0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2000u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x167780u)) return; // inputGetInput__Fii
L_167780:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1677d8; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x167760u)) return; goto L_167760; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1677f4;
L_1677ac:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1677b8u)) return; // inputGetInput__Fii
L_1677b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1677f4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d7188u, 0x1677c8u)) return; // inputClearInputs__Fi
L_1677c8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du); if (call.callGuest(8, 0x179768u, 0x1677d0u)) return; // playRTShellSound__Fi
L_1677d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1677f4;
L_1677d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d7188u, 0x1677e0u)) return; // inputClearInputs__Fi
L_1677e0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du); if (call.callGuest(8, 0x179768u, 0x1677e8u)) return; // playRTShellSound__Fi
L_1677e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1677f4;
L_1677f0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1677f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x167720, 0x167760u, 0x167780u, 0x1677acu, 0x1677b8u, 0x1677c8u, 0x1677d0u, 0x1677d8u, 0x1677e0u, 0x1677e8u, 0x1677f0u, 0x1677f4u);

TMB_WAITS(0x167720);
// setMenuFont__Fi
TMB_ROUTINE(0x167810, "setMenuFont__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x16782cu: goto L_16782c;
    case 0x167848u: goto L_167848;
    case 0x167854u: goto L_167854;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u)));
    { const bool c = BZ_D(2) != BZ_D(4); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_167848; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x1c4330u, 0x16782cu)) return; // fontSetSize__Fii
L_16782c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
L_167848:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c4330u, 0x167854u)) return; // fontSetSize__Fii
L_167854:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
    call.jumpGuest(0x167870u); return; // falls through
}
TMB_RESUMES(0x167810, 0x16782cu, 0x167848u, 0x167854u);

TMB_WAITS(0x167810);
// setLevelMenuFont__Fi
TMB_ROUTINE(0x167870, "setLevelMenuFont__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1678c4u: goto L_1678c4;
    case 0x1678e0u: goto L_1678e0;
    case 0x1678e8u: goto L_1678e8;
    case 0x167904u: goto L_167904;
    case 0x167948u: goto L_167948;
    case 0x167964u: goto L_167964;
    case 0x16796cu: goto L_16796c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u)));
    { const bool c = BZ_D(2) != BZ_D(4); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_167904; } }
    BZ_D(3) = 0x440000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x64e8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1678e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c4330u, 0x1678c4u)) return; // fontSetSize__Fii
L_1678c4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
L_1678e0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x1c4330u, 0x1678e8u)) return; // fontSetSize__Fii
L_1678e8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
L_167904:;
    BZ_D(3) = 0x440000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x64e8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_167964; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c4330u, 0x167948u)) return; // fontSetSize__Fii
L_167948:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
L_167964:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c4330u, 0x16796cu)) return; // fontSetSize__Fii
L_16796c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
    call.jumpGuest(0x167988u); return; // falls through
}
TMB_RESUMES(0x167870, 0x1678c4u, 0x1678e0u, 0x1678e8u, 0x167904u, 0x167948u, 0x167964u, 0x16796cu);

TMB_WAITS(0x167870);
// initMapMenu2LevelNum__Fv
TMB_ROUTINE(0x167988, "initMapMenu2LevelNum__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x167a58u: goto L_167a58;
    case 0x167aacu: goto L_167aac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(24) != BZ_D(4); BZ_D(4) = 0x440000ull; if (c) { goto L_167a58; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x64e8u);
    st<uint32_t>(call, (BZ_W(4) + 0x64e8u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x12u);
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(11));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(24));
    st<uint32_t>(call, (BZ_W(2) + 0x2cu), BZ_W(14));
    st<uint32_t>(call, (BZ_W(2) + 0x30u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x3cu), BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0)); goto L_167aac;
L_167a58:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x64e8u);
    st<uint32_t>(call, (BZ_W(4) + 0x64e8u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(12));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(13));
L_167aac:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x167988, 0x167a58u, 0x167aacu);

TMB_WAITS(0x167988);
// setTitleFont__Fv
TMB_ROUTINE(0x167ac8, "setTitleFont__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x167adcu: goto L_167adc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x1c4330u, 0x167adcu)) return; // fontSetSize__Fii
L_167adc:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1c4258u); return; /* fontSetColor__Fiiii */
    call.jumpOriginal(0x167af8u); return; // falls through
}
TMB_RESUMES(0x167ac8, 0x167adcu);

TMB_WAITS(0x167ac8);
// getCurrentMenuSelection__Fii
TMB_ROUTINE(0x167af8, "getCurrentMenuSelection__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x167b40u: goto L_167b40;
    case 0x167b60u: goto L_167b60;
    case 0x167b70u: goto L_167b70;
    case 0x167b88u: goto L_167b88;
    case 0x167b90u: goto L_167b90;
    case 0x167b9cu: goto L_167b9c;
    case 0x167bb8u: goto L_167bb8;
    case 0x167bc0u: goto L_167bc0;
    case 0x167bc8u: goto L_167bc8;
    case 0x167bdcu: goto L_167bdc;
    case 0x167be0u: goto L_167be0;
    case 0x167c04u: goto L_167c04;
    case 0x167c10u: goto L_167c10;
    case 0x167c20u: goto L_167c20;
    case 0x167c38u: goto L_167c38;
    case 0x167c40u: goto L_167c40;
    case 0x167c4cu: goto L_167c4c;
    case 0x167c68u: goto L_167c68;
    case 0x167c70u: goto L_167c70;
    case 0x167c78u: goto L_167c78;
    case 0x167c8cu: goto L_167c8c;
    case 0x167c90u: goto L_167c90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    { const bool c = BZ_D(16) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (c) { goto L_167c04; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_167c8c; } }
    BZ_D(19) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
L_167b40:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x28b0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2000u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x167b60u)) return; // inputGetInput__Fii
L_167b60:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_167b90; } }
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167b6cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167b70; } }
L_167b70:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167b88u)) return; // playRTShellSound__Fi
L_167b88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_167be0;
L_167b90:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d8770u, 0x167b9cu)) return; // inputGetInput__Fii
L_167b9c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_167bdc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_167bb8; } }
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_167bb8:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167bbcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167bc0; } }
L_167bc0:;
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_167bc8; } }
L_167bc8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2bu);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167bdcu)) return; // playRTShellSound__Fi
L_167bdc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_167be0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { if (call.checkpoint(32, 0x167b40u)) return; goto L_167b40; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); goto L_167c90;
L_167c04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x167c10u)) return; // inputGetInput__Fii
L_167c10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_167c40; } }
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167c1cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167c20; } }
L_167c20:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167c38u)) return; // playRTShellSound__Fi
L_167c38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); goto L_167c90;
L_167c40:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d8770u, 0x167c4cu)) return; // inputGetInput__Fii
L_167c4c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_167c8c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_167c68; } }
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_167c68:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167c6cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167c70; } }
L_167c70:;
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_167c78; } }
L_167c78:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2bu);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167c8cu)) return; // playRTShellSound__Fi
L_167c8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u)));
L_167c90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}

TMB_PORT_ORIGINAL(0x167af8);
TMB_WAITS(0x167af8);
// getCurrentLevelMenuSelection__Fii
TMB_ROUTINE(0x167cb0, "getCurrentLevelMenuSelection__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x167cf8u: goto L_167cf8;
    case 0x167d20u: goto L_167d20;
    case 0x167d34u: goto L_167d34;
    case 0x167d80u: goto L_167d80;
    case 0x167d88u: goto L_167d88;
    case 0x167dc8u: goto L_167dc8;
    case 0x167dd0u: goto L_167dd0;
    case 0x167dd8u: goto L_167dd8;
    case 0x167de4u: goto L_167de4;
    case 0x167e00u: goto L_167e00;
    case 0x167e0cu: goto L_167e0c;
    case 0x167e14u: goto L_167e14;
    case 0x167e58u: goto L_167e58;
    case 0x167e6cu: goto L_167e6c;
    case 0x167e78u: goto L_167e78;
    case 0x167e80u: goto L_167e80;
    case 0x167ec0u: goto L_167ec0;
    case 0x167ec8u: goto L_167ec8;
    case 0x167ed0u: goto L_167ed0;
    case 0x167ed8u: goto L_167ed8;
    case 0x167f00u: goto L_167f00;
    case 0x167f0cu: goto L_167f0c;
    case 0x167f1cu: goto L_167f1c;
    case 0x167f78u: goto L_167f78;
    case 0x167f80u: goto L_167f80;
    case 0x167fb0u: goto L_167fb0;
    case 0x167fb8u: goto L_167fb8;
    case 0x167fc0u: goto L_167fc0;
    case 0x167fccu: goto L_167fcc;
    case 0x167fe8u: goto L_167fe8;
    case 0x167ff0u: goto L_167ff0;
    case 0x167ff8u: goto L_167ff8;
    case 0x168048u: goto L_168048;
    case 0x168050u: goto L_168050;
    case 0x16805cu: goto L_16805c;
    case 0x168064u: goto L_168064;
    case 0x168094u: goto L_168094;
    case 0x16809cu: goto L_16809c;
    case 0x1680a4u: goto L_1680a4;
    case 0x1680acu: goto L_1680ac;
    case 0x1680e8u: goto L_1680e8;
    case 0x1680f4u: goto L_1680f4;
    case 0x168124u: goto L_168124;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    { const bool c = BZ_D(16) != BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (c) { goto L_167f00; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1680a4; } }
    BZ_D(19) = 0x440000ull;
    BZ_D(2) = 0x1b0000ull;
L_167cf8:;
    BZ_D(5) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = BZ_D(2) | 0x28b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2000u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x7b4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x167d20u)) return; // inputGetInput__Fii
L_167d20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_167dd8; } }
    BZ_D(9) = bozo::sx32(BZ_W(19) + 0x64e8u);
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167d30u; bozo_break(rdram, ctx, rt, 0x7u); goto L_167d34; } }
L_167d34:;
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = BZ_D(4) | 0xa1ccull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = ctx->hi;
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_167dc8; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1u);
L_167d80:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167d84u; bozo_break(rdram, ctx, rt, 0x7u); goto L_167d88; } }
L_167d88:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa1ccull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(5) = ctx->hi;
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1u); if (c) { if (call.checkpoint(32, 0x167d80u)) return; goto L_167d80; } }
L_167dc8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x179768u, 0x167dd0u)) return; // playRTShellSound__Fi
L_167dd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_167ed8;
L_167dd8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d8770u, 0x167de4u)) return; // inputGetInput__Fii
L_167de4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_167ed0; } }
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu); if (c) { goto L_167e00; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu);
L_167e00:;
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x64e8u);
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_167e0c; } }
L_167e0c:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167e10u; bozo_break(rdram, ctx, rt, 0x7u); goto L_167e14; } }
L_167e14:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xa1ccull;
    BZ_D(4) = bozo::sx32(BZ_W(9) + BZ_W(4));
    BZ_D(5) = ctx->hi;
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_167ec0; } }
L_167e58:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu); if (c) { goto L_167e6c; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu);
L_167e6c:;
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x64e8u);
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_167e78; } }
L_167e78:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167e7cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167e80; } }
L_167e80:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa1ccull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(9) + BZ_W(4));
    BZ_D(5) = ctx->hi;
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(6);  if (c) { if (call.checkpoint(32, 0x167e58u)) return; goto L_167e58; } }
L_167ec0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2bu); if (call.callGuest(8, 0x179768u, 0x167ec8u)) return; // playRTShellSound__Fi
L_167ec8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_167ed8;
L_167ed0:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_167ed8:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x167cf8u)) return; goto L_167cf8; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); goto L_1680ac;
L_167f00:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x167f0cu)) return; // inputGetInput__Fii
L_167f0c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_167fc0; } }
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167f18u; bozo_break(rdram, ctx, rt, 0x7u); goto L_167f1c; } }
L_167f1c:;
    BZ_D(19) = 0x440000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = 0x10000ull;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(17));
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x64e8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = ctx->hi;
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_167fb0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1u);
L_167f78:;
    { const bool c = BZ_D(17) == BZ_D(6); if (c) { ctx->pc = 0x167f7cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167f80; } }
L_167f80:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1u); if (c) { if (call.checkpoint(32, 0x167f78u)) return; goto L_167f78; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
L_167fb0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x179768u, 0x167fb8u)) return; // playRTShellSound__Fi
L_167fb8:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); goto L_1680ac;
L_167fc0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d8770u, 0x167fccu)) return; // inputGetInput__Fii
L_167fcc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); if (c) { goto L_1680a4; } }
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu); if (c) { goto L_167fe8; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu);
L_167fe8:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167fecu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167ff0; } }
L_167ff0:;
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_167ff8; } }
L_167ff8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(19) = 0x440000ull;
    BZ_D(2) = 0x10000ull;
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x64e8u);
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = ctx->hi;
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_168094; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_168048:;
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { BZ_D(8) = BZ_D(17) + BZ_D(0); goto L_168050; } }
L_168050:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    { const bool c = BZ_D(17) == BZ_D(6); if (c) { ctx->pc = 0x168058u; bozo_break(rdram, ctx, rt, 0x7u); goto L_16805c; } }
L_16805c:;
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_168064; } }
L_168064:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(5);  if (c) { if (call.checkpoint(32, 0x168048u)) return; goto L_168048; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
L_168094:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2bu); if (call.callGuest(8, 0x179768u, 0x16809cu)) return; // playRTShellSound__Fi
L_16809c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u))); goto L_1680ac;
L_1680a4:;
    BZ_D(19) = 0x440000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbec0u)));
L_1680ac:;
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x64e8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(3) = BZ_D(3) | 0xa1ccull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(6) = BZ_D(8) + BZ_D(0); if (c) { goto L_168124; } }
    BZ_D(9) = BZ_D(0) + BZ_D(0);
L_1680e8:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x1u);
    { const bool c = BZ_D(17) == BZ_D(9); if (c) { ctx->pc = 0x1680f0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1680f4; } }
L_1680f4:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(17));
    BZ_D(2) = ctx->hi;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(6) = BZ_D(8) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1680e8u)) return; goto L_1680e8; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffbec0u), BZ_W(8));
L_168124:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = BZ_D(8) + BZ_D(0);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x167cb0, 0x167cf8u, 0x167d20u, 0x167d34u, 0x167d80u, 0x167d88u, 0x167dc8u, 0x167dd0u, 0x167dd8u, 0x167de4u, 0x167e00u, 0x167e0cu, 0x167e14u, 0x167e58u, 0x167e6cu, 0x167e78u, 0x167e80u, 0x167ec0u, 0x167ec8u, 0x167ed0u, 0x167ed8u, 0x167f00u, 0x167f0cu, 0x167f1cu, 0x167f78u, 0x167f80u, 0x167fb0u, 0x167fb8u, 0x167fc0u, 0x167fccu, 0x167fe8u, 0x167ff0u, 0x167ff8u, 0x168048u, 0x168050u, 0x16805cu, 0x168064u, 0x168094u, 0x16809cu, 0x1680a4u, 0x1680acu, 0x1680e8u, 0x1680f4u, 0x168124u);

TMB_WAITS(0x167cb0);
// shellSetPlayerThatPaused__Fi
TMB_ROUTINE(0x168148, "shellSetPlayerThatPaused__Fi", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffbff4u), BZ_W(4)); return; }
}

// shellOverlaysGetOddEven__Fv
TMB_ROUTINE(0x168150, "shellOverlaysGetOddEven__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf9cu)));
    { BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u; return; }
}

}
