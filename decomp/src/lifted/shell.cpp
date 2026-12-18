// TMB decompilation: shell, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// main
TMB_ROUTINE(0x15e5f8, "main", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15e63cu: goto L_15e63c;
    case 0x15e734u: goto L_15e734;
    case 0x15e73cu: goto L_15e73c;
    case 0x15e744u: goto L_15e744;
    case 0x15e750u: goto L_15e750;
    case 0x15e75cu: goto L_15e75c;
    case 0x15e764u: goto L_15e764;
    case 0x15e780u: goto L_15e780;
    case 0x15e788u: goto L_15e788;
    case 0x15e790u: goto L_15e790;
    case 0x15e7a0u: goto L_15e7a0;
    case 0x15e7c8u: goto L_15e7c8;
    case 0x15e7d0u: goto L_15e7d0;
    case 0x15e7d8u: goto L_15e7d8;
    case 0x15e7e0u: goto L_15e7e0;
    case 0x15e7e8u: goto L_15e7e8;
    case 0x15e7f0u: goto L_15e7f0;
    case 0x15e7f8u: goto L_15e7f8;
    case 0x15e804u: goto L_15e804;
    case 0x15e810u: goto L_15e810;
    case 0x15e850u: goto L_15e850;
    case 0x15e870u: goto L_15e870;
    case 0x15e894u: goto L_15e894;
    case 0x15e89cu: goto L_15e89c;
    case 0x15e8bcu: goto L_15e8bc;
    case 0x15e8c0u: goto L_15e8c0;
    case 0x15e8c8u: goto L_15e8c8;
    case 0x15e8d0u: goto L_15e8d0;
    case 0x15e8d8u: goto L_15e8d8;
    case 0x15e8e0u: goto L_15e8e0;
    case 0x15e8e8u: goto L_15e8e8;
    case 0x15e8f0u: goto L_15e8f0;
    case 0x15e900u: goto L_15e900;
    case 0x15e908u: goto L_15e908;
    case 0x15e910u: goto L_15e910;
    case 0x15e948u: goto L_15e948;
    case 0x15e94cu: goto L_15e94c;
    case 0x15e958u: goto L_15e958;
    case 0x15e970u: goto L_15e970;
    case 0x15e984u: goto L_15e984;
    case 0x15e98cu: goto L_15e98c;
    case 0x15e994u: goto L_15e994;
    case 0x15e99cu: goto L_15e99c;
    case 0x15e9c0u: goto L_15e9c0;
    case 0x15e9e0u: goto L_15e9e0;
    case 0x15e9e8u: goto L_15e9e8;
    case 0x15e9fcu: goto L_15e9fc;
    case 0x15ea18u: goto L_15ea18;
    case 0x15ea20u: goto L_15ea20;
    case 0x15ea28u: goto L_15ea28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(22) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(22) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(23) = BZ_D(23) | 0xa0b0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x216878u, 0x15e63cu)) return; // __main
L_15e63c:;
    BZ_D(4) = 0x250000ull;
    BZ_D(5) = 0x410000ull;
    BZ_D(24) = bozo::sx32(BZ_W(4) + 0x7b50u); // shellGame
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = 0x420000ull;
    BZ_D(15) = bozo::sx32(BZ_W(5) + 0xffffbcc0u); // shellInfo
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6720u); // shellInteractives
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::interactives), BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint32_t>(call, (BZ_W(2) + 0x232cu), BZ_W(30));
    st<uint32_t>(call, (BZ_W(2) + 0x1da4u), BZ_W(6));
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = 0x1a0000ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xa0u);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xc0u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(24) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x1db4u), BZ_W(10));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xe10u);
    st<uint32_t>(call, (BZ_W(2) + 0x1db8u), BZ_W(11));
    BZ_D(5) = 0x430000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x1dbcu), BZ_W(7));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(2) + 0x1dc0u), BZ_W(12));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa740u); // shellDestructibles
    st<uint32_t>(call, (BZ_W(2) + 0x1dc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x2368u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(3) + 0x6668u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x231cu), BZ_W(14));
    st<uint32_t>(call, BZ_GP(sym::destructibles), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    st<uint32_t>(call, BZ_GP(sym::game), BZ_W(24));
    BZ_D(4) = BZ_D(4) | 0x8030ull;
    st<uint32_t>(call, BZ_GP(sym::shell), BZ_W(15));
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2314u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(2) + 0x1da8u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(2) + 0x1dacu), BZ_W(11));
    st<uint32_t>(call, (BZ_W(2) + 0x1db0u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x6654u), BZ_W(30));
    st<uint32_t>(call, (BZ_W(3) + 0x6658u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x665cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x6660u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x6664u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2178u), BZ_W(30));
    st<uint32_t>(call, (BZ_W(2) + 0x217cu), BZ_W(30));
    st<uint32_t>(call, (BZ_W(2) + 0x2180u), BZ_W(30));
    st<uint32_t>(call, (BZ_W(2) + 0x2184u), BZ_W(30));
    st<uint32_t>(call, (BZ_W(2) + 0x230cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2310u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(2) + 0x2318u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(2) + 0x2320u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2324u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2328u), BZ_W(30)); if (call.callGuest(8, 0x1c24e8u, 0x15e734u)) return; // fileInitializeCd__Fv
L_15e734:;
     if (call.callGuest(8, 0x1d6bc0u, 0x15e73cu)) return; // inputInit__Fv
L_15e73c:;
     if (call.callGuest(8, 0x1baca0u, 0x15e744u)) return; // snd_StartSoundSystem
L_15e744:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1bcbd8u, 0x15e750u)) return; // snd_SetReverbType
L_15e750:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x400u); if (call.callGuest(8, 0x1bb758u, 0x15e75cu)) return; // snd_SetMasterVolume
L_15e75c:;
     if (call.callGuest(8, 0x1d5150u, 0x15e764u)) return;
L_15e764:;
    BZ_D(3) = 0x230000ull;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4060u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_15e780:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x160fe0u, 0x15e788u)) return; // ResetMultiPlayerGameStats__5Shell
L_15e788:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x161028u, 0x15e790u)) return; // ResetShellStats__5Shell
L_15e790:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(30)); if (call.callGuest(8, 0x161050u, 0x15e7a0u)) return; // ResetShellOptions__5Shell
L_15e7a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x6650u), BZ_W(2)); if (call.callGuest(8, 0x161060u, 0x15e7c8u)) return; // BootInitUi__5Shell
L_15e7c8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8548u, 0x15e7d0u)) return; // inputSetInputMode__Fi
L_15e7d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x15f1d8u, 0x15e7d8u)) return; // InitBeforeUiDbLoad__5Shell
L_15e7d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x1624d8u, 0x15e7e0u)) return; // InitMenuItemsBefore__5Shell
L_15e7e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x161538u, 0x15e7e8u)) return; // LoadUiDB__5Shell
L_15e7e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x162648u, 0x15e7f0u)) return; // InitMenuItemsAfter__5Shell
L_15e7f0:;
     if (call.callGuest(8, 0x18e948u, 0x15e7f8u)) return; // uiMain__Fv
L_15e7f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(23)); if (call.callGuest(8, 0x17eb18u, 0x15e804u)) return; // initSound__12SoundManager
L_15e804:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x15e810u)) return;
L_15e810:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x8020ull;
    BZ_D(5) = BZ_D(5) | 0xe010ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x15e820u)) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); }
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x15e834u)) { st<uint32_t>(call, BZ_W(3), BZ_W(2)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x15e838u)) { st<uint32_t>(call, BZ_W(5), BZ_W(30)); }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x15e840u)) { st<uint32_t>(call, BZ_W(4), BZ_W(2)); }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x15e850u)) return;
L_15e850:;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2384u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { if (call.checkpoint(32, 0x15e780u)) return; goto L_15e780; } }
    BZ_D(19) = 0x10000ull;
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(19));
L_15e870:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::commandLineLevelSelected)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x2380u), BZ_W(2)); if (c) { goto L_15e89c; } }
    BZ_D(3) = 0x230000ull;
    BZ_D(2) = 0x420000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x53e0u); // resetObj
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x6608u); if (call.callGuest(8, 0x1ecee8u, 0x15e894u)) return; // setFileName__8resetcomPc
L_15e894:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_15e8c0;
L_15e89c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u)));
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x6070u); // levelName
    BZ_D(3) = 0x230000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x53e0u); // resetObj
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (call.callGuest(8, 0x1ecee8u, 0x15e8bcu)) return; // setFileName__8resetcomPc
L_15e8bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_15e8c0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15ea48u, 0x15e8c8u)) return; // SelectAICars__5Shell
L_15e8c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x15f618u, 0x15e8d0u)) return; // InitRTState__5Shell
L_15e8d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x1610b8u, 0x15e8d8u)) return; // BootInitGame__5Shell
L_15e8d8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8548u, 0x15e8e0u)) return; // inputSetInputMode__Fi
L_15e8e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x12eaa8u, 0x15e8e8u)) return; // InitBeforeDbLoad__7TheGame
L_15e8e8:;
     if (call.callGuest(8, 0x1869b8u, 0x15e8f0u)) return; // soundUpdate__Fv
L_15e8f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(30) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x162d90u, 0x15e900u)) return; // LoadLevelFiles__5Shellb
L_15e900:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x12f258u, 0x15e908u)) return; // InitAfterDbLoad__7TheGame
L_15e908:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x15eeb0u, 0x15e910u)) return; // InitPlayers__5Shell
L_15e910:;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(24) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3ff4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = 0x10000ull; if (c) { goto L_15e970; } }
    BZ_D(16) = 0x1a0000ull;
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(16) = BZ_D(16) | 0xbe50ull; goto L_15e94c;
L_15e948:;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_15e94c:;
    BZ_D(4) = bozo::sx32(BZ_W(24) + BZ_W(16));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x13d660u, 0x15e958u)) return; // InitAfterDbLoad__3Hud
L_15e958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa00u); if (c) { if (call.checkpoint(32, 0x15e948u)) return; goto L_15e948; } }
L_15e970:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2033b0u, 0x15e984u)) return;
L_15e984:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2034d0u, 0x15e98cu)) return;
L_15e98c:;
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4d28u, 0x15e994u)) return; // hierSetVu1Regs__Fv
L_15e994:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x135580u, 0x15e99cu)) return; // gameReestablishViews__7TheGame
L_15e99c:;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2380u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(23)); goto L_15ea18; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
L_15e9c0:;
    { const bool c = BZ_D(18) != BZ_D(0);  if (c) { goto L_15e9e0; } }
    { const bool c = BZ_D(17) == BZ_D(21);  if (c) { goto L_15e9e0; } }
    { const bool c = BZ_D(17) == BZ_D(20);  if (c) { goto L_15e9e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x1350e8u, 0x15e9e0u)) return; // RestorePlayerCodes__7TheGame
L_15e9e0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x15b450u, 0x15e9e8u)) return; // rtMain__Fi
L_15e9e8:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15f680u, 0x15e9fcu)) return; // EvaluateGameStatus__5Shelli
L_15e9fc:;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2380u)));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x15e9c0u)) return; goto L_15e9c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(23));
L_15ea18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2358u))); if (call.callGuest(8, 0x17fbe8u, 0x15ea20u)) return; // unloadRTSoundBanks__12SoundManageri
L_15ea20:;
     if (call.callGuest(8, 0x15bc68u, 0x15ea28u)) return; // rtShutdown__Fv
L_15ea28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(15) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(15) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2384u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(19)); if (call.checkpoint(32, 0x15e870u)) return; goto L_15e870; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.checkpoint(32, 0x15e780u)) return; goto L_15e780;
    call.jumpGuest(0x15ea48u); return; // falls through
}
TMB_RESUMES(0x15e5f8, 0x15e63cu, 0x15e734u, 0x15e73cu, 0x15e744u, 0x15e750u, 0x15e75cu, 0x15e764u, 0x15e780u, 0x15e788u, 0x15e790u, 0x15e7a0u, 0x15e7c8u, 0x15e7d0u, 0x15e7d8u, 0x15e7e0u, 0x15e7e8u, 0x15e7f0u, 0x15e7f8u, 0x15e804u, 0x15e810u, 0x15e850u, 0x15e870u, 0x15e894u, 0x15e89cu, 0x15e8bcu, 0x15e8c0u, 0x15e8c8u, 0x15e8d0u, 0x15e8d8u, 0x15e8e0u, 0x15e8e8u, 0x15e8f0u, 0x15e900u, 0x15e908u, 0x15e910u, 0x15e948u, 0x15e94cu, 0x15e958u, 0x15e970u, 0x15e984u, 0x15e98cu, 0x15e994u, 0x15e99cu, 0x15e9c0u, 0x15e9e0u, 0x15e9e8u, 0x15e9fcu, 0x15ea18u, 0x15ea20u, 0x15ea28u);

TMB_WAITS(0x15e5f8);
// LoadLevelFiles__5Shellb
TMB_ROUTINE(0x162d90, "LoadLevelFiles__5Shellb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x162dccu: goto L_162dcc;
    case 0x162e00u: goto L_162e00;
    case 0x162e14u: goto L_162e14;
    case 0x162e20u: goto L_162e20;
    case 0x162e70u: goto L_162e70;
    case 0x162e7cu: goto L_162e7c;
    case 0x162e84u: goto L_162e84;
    case 0x162e90u: goto L_162e90;
    case 0x162e94u: goto L_162e94;
    case 0x162ea4u: goto L_162ea4;
    case 0x162ec4u: goto L_162ec4;
    case 0x162ed4u: goto L_162ed4;
    case 0x162ee0u: goto L_162ee0;
    case 0x162ee8u: goto L_162ee8;
    case 0x162efcu: goto L_162efc;
    case 0x162f08u: goto L_162f08;
    case 0x162f14u: goto L_162f14;
    case 0x162f3cu: goto L_162f3c;
    case 0x162f44u: goto L_162f44;
    case 0x162f5cu: goto L_162f5c;
    case 0x162f64u: goto L_162f64;
    case 0x162f7cu: goto L_162f7c;
    case 0x162f84u: goto L_162f84;
    case 0x162f9cu: goto L_162f9c;
    case 0x162fa4u: goto L_162fa4;
    case 0x162fbcu: goto L_162fbc;
    case 0x162fd0u: goto L_162fd0;
    case 0x162fe8u: goto L_162fe8;
    case 0x162ffcu: goto L_162ffc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    { const bool c = BZ_D(22) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20)); if (c) { goto L_162e84; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c1770u, 0x162dccu)) return; // setPMODE__F12PMODESetting
L_162dcc:;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(2) = 0x70000000ull;
    st128(call, (BZ_W(29) + 0x10u), &BZ_Q(3));
    BZ_D(2) = BZ_D(2) | 0x2ull;
    st128(call, (BZ_W(29) + 0x20u), &BZ_Q(3));
    BZ_D(5) = 0x10000000ull;
    st128(call, BZ_W(29), &BZ_Q(3));
    BZ_D(6) = BZ_D(0) | 0x8001ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(3));
L_162e00:;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(6));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(7));
    st<uint8_t>(call, (BZ_W(29) + 0x20u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x223820u, 0x162e14u)) return;
L_162e14:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x162e20u)) return;
L_162e20:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x162e34u)) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); }
    BZ_D(5) = BZ_D(29) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0xa030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x162e40u)) { st<uint32_t>(call, BZ_W(4), BZ_W(5)); }
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x162e50u)) { st<uint32_t>(call, BZ_W(3), BZ_W(4)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x162e60u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x162e70u)) return;
L_162e70:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x162e7cu)) return; // viewCreate__F10_viewportsi
L_162e7c:;
    BZ_D(16) = 0x4f0000ull; goto L_162e94;
L_162e84:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x162e90u)) return; // viewCreate__F10_viewportsi
L_162e90:;
    BZ_D(16) = 0x4f0000ull;
L_162e94:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffff80e0u);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x162d68u, 0x162ea4u)) return; // GetLevelName__5Shell
L_162ea4:;
    BZ_F(20) = BZ_W(0);
    BZ_D(17) = 0x500000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffad18u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x162ec4u)) return;
L_162ec4:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c3148u, 0x162ed4u)) return; // fileCdSearchFile__FP10sceCdlFILEPCc
L_162ed4:;
    BZ_D(16) = 0x4f0000ull;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffff80f0u);
L_162ee0:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x162d68u, 0x162ee8u)) return; // GetLevelName__5Shell
L_162ee8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x162efcu)) return;
L_162efc:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c3148u, 0x162f08u)) return; // fileCdSearchFile__FP10sceCdlFILEPCc
L_162f08:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fc2a8u, 0x162f14u)) return;
L_162f14:;
    BZ_D(2) = 0x10000ull;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2368u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (call.callGuest(8, 0x1fc530u, 0x162f3cu)) return; // initProgressBar__Fiiib
L_162f3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x1615a8u, 0x162f44u)) return; // LoadLevelResTexture__5Shell
L_162f44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMacroSection)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_GP(sym::gWhichMicroSection), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::gWhichMacroSection), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162f5cu)) return;
L_162f5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x161ea0u, 0x162f64u)) return; // LoadLevelDB__5Shell
L_162f64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMacroSection)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_GP(sym::gWhichMicroSection), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::gWhichMacroSection), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162f7cu)) return;
L_162f7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x161a28u, 0x162f84u)) return; // LoadLevelTexture__5Shell
L_162f84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMacroSection)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_GP(sym::gWhichMicroSection), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::gWhichMacroSection), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162f9cu)) return;
L_162f9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (call.callGuest(8, 0x162040u, 0x162fa4u)) return; // LoadCarsDB__5Shell
L_162fa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMacroSection)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_GP(sym::gWhichMicroSection), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::gWhichMacroSection), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162fbcu)) return;
L_162fbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa0b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x17ed10u, 0x162fd0u)) return; // loadRTSoundBanks__12SoundManager
L_162fd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMacroSection)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_GP(sym::gWhichMicroSection), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::gWhichMacroSection), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162fe8u)) return;
L_162fe8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_162ffc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    st<uint32_t>(call, BZ_GP(sym::gOkToDrawProgressBar), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x162d90, 0x162dccu, 0x162e00u, 0x162e14u, 0x162e20u, 0x162e70u, 0x162e7cu, 0x162e84u, 0x162e90u, 0x162e94u, 0x162ea4u, 0x162ec4u, 0x162ed4u, 0x162ee0u, 0x162ee8u, 0x162efcu, 0x162f08u, 0x162f14u, 0x162f3cu, 0x162f44u, 0x162f5cu, 0x162f64u, 0x162f7cu, 0x162f84u, 0x162f9cu, 0x162fa4u, 0x162fbcu, 0x162fd0u, 0x162fe8u, 0x162ffcu);

TMB_WAITS(0x162d90);
}
