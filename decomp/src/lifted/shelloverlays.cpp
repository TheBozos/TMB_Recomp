// TMB decompilation: shelloverlays, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    st<uint32_t>(call, BZ_GP(sym::frame), BZ_W(0));
    BZ_D(2) = BZ_SD(22) < 2ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2)); if (call.callGuest(8, 0x203b80u, 0x163568u)) return;
L_163568:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
L_163570:;
    st<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::oddEven), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::rearViewToggle), BZ_W(0)); if (c) { goto L_163590; } }
     if (call.callGuest(8, 0x1fdc40u, 0x163588u)) return; // viewIsRearLargeActive__Fv
L_163588:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_163660; } }
L_163590:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1635a4; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gPlayerThatPaused))); goto L_1635cc;
L_1635a4:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { goto L_1635b4; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = BZ_D(0) + BZ_D(0); goto L_1635cc; } }
L_1635b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23a4u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(19) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(19) = BZ_D(0);
L_1635cc:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcd0u); // viewInfo
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(5));
    BZ_D(6) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(3), BZ_D(6));
    BZ_D(7) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(7));
    sdl(call, (BZ_W(29) + 0x27u), BZ_D(6));
    sdr(call, (BZ_W(29) + 0x20u), BZ_D(6));
    sdl(call, (BZ_W(29) + 0x2fu), BZ_D(7));
    sdr(call, (BZ_W(29) + 0x28u), BZ_D(7));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x163614u)) return; // viewCreate__F10_viewportsi
L_163614:;
    { const bool c = BZ_SD(22) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_163654; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::frame)));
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
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::frame))); if (c) { goto L_163790; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::oddEven)));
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
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(8) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(16) = bozo::sx32(BZ_W(8) + 0xffffe180u); // packetBuf_912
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
    st<uint32_t>(call, (BZ_W(6) + 0xffffe180u), BZ_W(10)); // packetBuf_912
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::frame)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::frame), BZ_W(2)); if (call.callGuest(8, 0x203b80u, 0x163a64u)) return;
L_163a64:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); st<uint32_t>(call, BZ_GP(sym::oddEven), BZ_W(2)); if (c) { goto L_163a88; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::frame)));
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_163a88; } }
    st<uint32_t>(call, BZ_GP(sym::frame), BZ_W(2));
L_163a88:;
    { const bool c = BZ_D(20) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x163718u)) return; goto L_163718; } }
    { const bool c = BZ_SD(22) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_163acc; } }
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcd0u); // viewInfo
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = ldl(call, (BZ_W(29) + 0x27u), BZ_D(2));
    BZ_D(2) = ldr(call, (BZ_W(29) + 0x20u), BZ_D(2));
    BZ_D(6) = ldl(call, (BZ_W(29) + 0x2fu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(29) + 0x28u), BZ_D(6));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(2));
    sdr(call, BZ_W(3), BZ_D(2));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(6));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(6));
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x163b30u)) return; // viewCreate__F10_viewportsi
L_163b30:;
    { const bool c = BZ_SD(22) <= 0; BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_163b70; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_163b40:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rearViewToggle)));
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
TMB_RESUMES(0x163500, 0x163540u, 0x163568u, 0x163570u, 0x163588u, 0x163590u, 0x1635a4u, 0x1635b4u, 0x1635ccu, 0x163614u, 0x163628u, 0x163654u, 0x16365cu, 0x163660u, 0x163668u, 0x163674u, 0x163690u, 0x1636c8u, 0x1636d8u, 0x1636ecu, 0x1636f4u, 0x163704u, 0x163708u, 0x163718u, 0x163720u, 0x163728u, 0x163734u, 0x163740u, 0x163758u, 0x163764u, 0x16376cu, 0x163788u, 0x163790u, 0x1637a4u, 0x1637acu, 0x1637b4u, 0x1637dcu, 0x1637e4u, 0x1637ecu, 0x1637f4u, 0x1637fcu, 0x163804u, 0x16380cu, 0x163814u, 0x16381cu, 0x163824u, 0x16382cu, 0x163834u, 0x16383cu, 0x163844u, 0x16384cu, 0x163854u, 0x16385cu, 0x163864u, 0x16386cu, 0x163874u, 0x16387cu, 0x163884u, 0x16388cu, 0x163894u, 0x16389cu, 0x1638a4u, 0x1638acu, 0x1638b4u, 0x1638bcu, 0x1638c4u, 0x1638ccu, 0x1638d4u, 0x1638dcu, 0x1638e4u, 0x1638e8u, 0x163924u, 0x16392cu, 0x163938u, 0x163940u, 0x163960u, 0x163970u, 0x163978u, 0x163988u, 0x163a10u, 0x163a18u, 0x163a64u, 0x163a88u, 0x163ab0u, 0x163abcu, 0x163accu, 0x163ad4u, 0x163adcu, 0x163af0u, 0x163b30u, 0x163b40u, 0x163b60u, 0x163b70u, 0x163b78u, 0x163b8cu, 0x163b90u);

TMB_PORT_ORIGINAL(0x163500);
TMB_WAITS(0x163500);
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CheckingForSurety_962)));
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
    BZ_D(4) = bozo::sx32(BZ_GP(sym::CheckingForSurety_962));
     if (call.callGuest(8, 0x1667f0u, 0x1669a0u)) return; // CheckForSurety__FPi
L_1669a0:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::ReallyQuit_961), BZ_W(2)); if (c) { goto L_166e70; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::savingForQuit_963), BZ_W(2)); goto L_166e70;
L_1669b4:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffff88b8u);
    BZ_D(3) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(7), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(6));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(3));
    sdr(call, BZ_W(29), BZ_D(3));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(6));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(6));
    BZ_D(3) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0xffffae48u);
    BZ_D(8) = lwl(call, (BZ_W(7) + 0x3u), BZ_D(8));
    BZ_D(8) = lwr(call, BZ_W(7), BZ_D(8));
    swl(call, (BZ_W(29) + 0x23u), BZ_D(8));
    swr(call, (BZ_W(29) + 0x20u), BZ_D(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::savingForQuit_963)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffae50u);
    BZ_D(8) = lwl(call, (BZ_W(6) + 0x3u), BZ_D(8));
    BZ_D(8) = lwr(call, BZ_W(6), BZ_D(8));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(6) + 0x4u))));
    swl(call, (BZ_W(29) + 0x33u), BZ_D(8));
    swr(call, (BZ_W(29) + 0x30u), BZ_D(8));
    st<uint8_t>(call, (BZ_W(29) + 0x34u), static_cast<uint8_t>(BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_166a60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ReallyQuit_961)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_166a58; } }
     if (call.callGuest(8, 0x1668c8u, 0x166a44u)) return; // saveOnQuitOverlay__Fv
L_166a44:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_166e70; } }
    st<uint32_t>(call, BZ_GP(sym::savingForQuit_963), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::ReallyQuit_961), BZ_W(0)); goto L_166e74;
L_166a58:;
    st<uint32_t>(call, BZ_GP(sym::savingForQuit_963), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::CheckingForSurety_962), BZ_W(2));
L_166a60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gPlayerThatPaused))); if (call.callGuest(8, 0x1d8658u, 0x166a68u)) return; // inputGetPlayerPad__Fi
L_166a68:;
    BZ_D(23) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gPlayerThatPaused)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(30) = bozo::sx32(BZ_W(2) + 0x64a0u); // carNames
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0xffffad98u);
L_166c58:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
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
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::frame))); if (c) { goto L_166d5c; } }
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
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, (BZ_W(3) + 0x2380u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x2384u), BZ_W(0)); goto L_166e60;
L_166da0:;
    { const bool c = BZ_D(22) != BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_166db4; } }
    st<uint32_t>(call, BZ_GP(sym::savingForQuit_963), BZ_W(16));
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_166e68;
L_166db4:;
    { const bool c = BZ_D(22) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_166df8; } }
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) | 0xffffull; if (call.callGuest(8, 0x1bba38u, 0x166dc8u)) return; // snd_ContinueAllSoundsInGroup
L_166dc8:;
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1d82c8u, 0x166dd0u)) return; // inputUsingActuator__Fi
L_166dd0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gPlayerThatPaused))); if (c) { goto L_166de8; } }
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
    { const bool c = BZ_D(22) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_166e3c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(22) != BZ_D(2); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_166e74; } }
    BZ_D(4) = 0xffffffffffff0000ull;
    st<uint32_t>(call, BZ_GP(sym::rearViewToggle), BZ_W(16)); goto L_166e5c;
L_166e30:;
    { const bool c = BZ_D(22) != BZ_D(2); if (c) { BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_166e74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_166e3c:;
    BZ_D(3) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::doTweaks), BZ_W(5));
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
TMB_RESUMES(0x166960, 0x1669a0u, 0x1669b4u, 0x166a44u, 0x166a58u, 0x166a60u, 0x166a68u, 0x166aa0u, 0x166aa8u, 0x166ac0u, 0x166ac8u, 0x166ad8u, 0x166adcu, 0x166ae4u, 0x166af4u, 0x166b08u, 0x166b10u, 0x166b24u, 0x166b2cu, 0x166b40u, 0x166b60u, 0x166b74u, 0x166b7cu, 0x166b90u, 0x166bd8u, 0x166bf8u, 0x166c18u, 0x166c30u, 0x166c44u, 0x166c58u, 0x166ca4u, 0x166cc0u, 0x166cd4u, 0x166cf0u, 0x166d04u, 0x166d14u, 0x166d1cu, 0x166d44u, 0x166d5cu, 0x166d64u, 0x166d7cu, 0x166da0u, 0x166db4u, 0x166dc8u, 0x166dd0u, 0x166de0u, 0x166de8u, 0x166df0u, 0x166df8u, 0x166e30u, 0x166e3cu, 0x166e5cu, 0x166e60u, 0x166e68u, 0x166e70u, 0x166e74u);

TMB_PORT_ORIGINAL(0x166960);
TMB_WAITS(0x166960);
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
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gPlayerThatPaused))); if (c) { goto L_1676f0; } }
    BZ_D(3) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5b00u); // pauseSelect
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
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gPlayerThatPaused)));
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5b00u); // pauseSelect
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_16770c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x167670, 0x16768cu, 0x16769cu, 0x1676a4u, 0x1676acu, 0x1676b4u, 0x1676e8u, 0x1676f0u, 0x16770cu);

TMB_PORT_ORIGINAL(0x167670);
TMB_WAITS(0x167670);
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
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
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
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection))); if (c) { goto L_167b90; } }
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167b6cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167b70; } }
L_167b70:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167b88u)) return; // playRTShellSound__Fi
L_167b88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_167be0;
L_167b90:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d8770u, 0x167b9cu)) return; // inputGetInput__Fii
L_167b9c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection))); if (c) { goto L_167bdc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_167bb8; } }
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_167bb8:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167bbcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167bc0; } }
L_167bc0:;
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_167bc8; } }
L_167bc8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2bu);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167bdcu)) return; // playRTShellSound__Fi
L_167bdc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_167be0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { if (call.checkpoint(32, 0x167b40u)) return; goto L_167b40; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection))); goto L_167c90;
L_167c04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x167c10u)) return; // inputGetInput__Fii
L_167c10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection))); if (c) { goto L_167c40; } }
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167c1cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167c20; } }
L_167c20:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167c38u)) return; // playRTShellSound__Fi
L_167c38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection))); goto L_167c90;
L_167c40:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d8770u, 0x167c4cu)) return; // inputGetInput__Fii
L_167c4c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection))); if (c) { goto L_167c8c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_167c68; } }
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_167c68:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { ctx->pc = 0x167c6cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_167c70; } }
L_167c70:;
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2)); goto L_167c78; } }
L_167c78:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2bu);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(3) = ctx->hi;
    st<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection), BZ_W(3)); if (call.callGuest(8, 0x179768u, 0x167c8cu)) return; // playRTShellSound__Fi
L_167c8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gCurrentMenuSelection)));
L_167c90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x167af8, 0x167b40u, 0x167b60u, 0x167b70u, 0x167b88u, 0x167b90u, 0x167b9cu, 0x167bb8u, 0x167bc0u, 0x167bc8u, 0x167bdcu, 0x167be0u, 0x167c04u, 0x167c10u, 0x167c20u, 0x167c38u, 0x167c40u, 0x167c4cu, 0x167c68u, 0x167c70u, 0x167c78u, 0x167c8cu, 0x167c90u);

TMB_PORT_ORIGINAL(0x167af8);
TMB_WAITS(0x167af8);
}
