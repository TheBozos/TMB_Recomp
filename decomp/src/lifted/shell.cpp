// TMB decompilation: shell, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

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
    BZ_D(24) = bozo::sx32(BZ_W(4) + 0x7b50u);
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = 0x420000ull;
    BZ_D(15) = bozo::sx32(BZ_W(5) + 0xffffbcc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6720u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u), BZ_W(4));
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
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffa740u);
    st<uint32_t>(call, (BZ_W(2) + 0x1dc4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x2368u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(3) + 0x6668u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x231cu), BZ_W(14));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbeb4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbeacu), BZ_W(24));
    BZ_D(4) = BZ_D(4) | 0x8030ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u), BZ_W(15));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_15e780:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x160fe0u, 0x15e788u)) return; // ResetMultiPlayerGameStats__5Shell
L_15e788:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x161028u, 0x15e790u)) return; // ResetShellStats__5Shell
L_15e790:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(30)); if (call.callGuest(8, 0x161050u, 0x15e7a0u)) return; // ResetShellOptions__5Shell
L_15e7a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x6650u), BZ_W(2)); if (call.callGuest(8, 0x161060u, 0x15e7c8u)) return; // BootInitUi__5Shell
L_15e7c8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8548u, 0x15e7d0u)) return; // inputSetInputMode__Fi
L_15e7d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15f1d8u, 0x15e7d8u)) return; // InitBeforeUiDbLoad__5Shell
L_15e7d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x1624d8u, 0x15e7e0u)) return; // InitMenuItemsBefore__5Shell
L_15e7e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x161538u, 0x15e7e8u)) return; // LoadUiDB__5Shell
L_15e7e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x162648u, 0x15e7f0u)) return; // InitMenuItemsAfter__5Shell
L_15e7f0:;
     if (call.callGuest(8, 0x18e948u, 0x15e7f8u)) return; // uiMain__Fv
L_15e7f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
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
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2384u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { if (call.checkpoint(32, 0x15e780u)) return; goto L_15e780; } }
    BZ_D(19) = 0x10000ull;
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(19));
L_15e870:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x2380u), BZ_W(2)); if (c) { goto L_15e89c; } }
    BZ_D(3) = 0x230000ull;
    BZ_D(2) = 0x420000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x53e0u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x6608u); if (call.callGuest(8, 0x1ecee8u, 0x15e894u)) return; // setFileName__8resetcomPc
L_15e894:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); goto L_15e8c0;
L_15e89c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u)));
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x6070u);
    BZ_D(3) = 0x230000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x53e0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (call.callGuest(8, 0x1ecee8u, 0x15e8bcu)) return; // setFileName__8resetcomPc
L_15e8bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_15e8c0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15ea48u, 0x15e8c8u)) return; // SelectAICars__5Shell
L_15e8c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15f618u, 0x15e8d0u)) return; // InitRTState__5Shell
L_15e8d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x1610b8u, 0x15e8d8u)) return; // BootInitGame__5Shell
L_15e8d8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8548u, 0x15e8e0u)) return; // inputSetInputMode__Fi
L_15e8e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12eaa8u, 0x15e8e8u)) return; // InitBeforeDbLoad__7TheGame
L_15e8e8:;
     if (call.callGuest(8, 0x1869b8u, 0x15e8f0u)) return; // soundUpdate__Fv
L_15e8f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(30) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x162d90u, 0x15e900u)) return; // LoadLevelFiles__5Shellb
L_15e900:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12f258u, 0x15e908u)) return; // InitAfterDbLoad__7TheGame
L_15e908:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x15eeb0u, 0x15e910u)) return; // InitPlayers__5Shell
L_15e910:;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(24) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3ff4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = 0x10000ull; if (c) { goto L_15e970; } }
    BZ_D(16) = 0x1a0000ull;
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(16) = BZ_D(16) | 0xbe50ull; goto L_15e94c;
L_15e948:;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15e94c:;
    BZ_D(4) = bozo::sx32(BZ_W(24) + BZ_W(16));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x13d660u, 0x15e958u)) return; // InitAfterDbLoad__3Hud
L_15e958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x135580u, 0x15e99cu)) return; // gameReestablishViews__7TheGame
L_15e99c:;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x1350e8u, 0x15e9e0u)) return; // RestorePlayerCodes__7TheGame
L_15e9e0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x15b450u, 0x15e9e8u)) return; // rtMain__Fi
L_15e9e8:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15f680u, 0x15e9fcu)) return; // EvaluateGameStatus__5Shelli
L_15e9fc:;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(15) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(15) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2384u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(15) + BZ_W(19)); if (call.checkpoint(32, 0x15e870u)) return; goto L_15e870; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.checkpoint(32, 0x15e780u)) return; goto L_15e780;
    call.jumpGuest(0x15ea48u); return; // falls through
}
TMB_RESUMES(0x15e5f8, 0x15e63cu, 0x15e734u, 0x15e73cu, 0x15e744u, 0x15e750u, 0x15e75cu, 0x15e764u, 0x15e780u, 0x15e788u, 0x15e790u, 0x15e7a0u, 0x15e7c8u, 0x15e7d0u, 0x15e7d8u, 0x15e7e0u, 0x15e7e8u, 0x15e7f0u, 0x15e7f8u, 0x15e804u, 0x15e810u, 0x15e850u, 0x15e870u, 0x15e894u, 0x15e89cu, 0x15e8bcu, 0x15e8c0u, 0x15e8c8u, 0x15e8d0u, 0x15e8d8u, 0x15e8e0u, 0x15e8e8u, 0x15e8f0u, 0x15e900u, 0x15e908u, 0x15e910u, 0x15e948u, 0x15e94cu, 0x15e958u, 0x15e970u, 0x15e984u, 0x15e98cu, 0x15e994u, 0x15e99cu, 0x15e9c0u, 0x15e9e0u, 0x15e9e8u, 0x15e9fcu, 0x15ea18u, 0x15ea20u, 0x15ea28u);

TMB_WAITS(0x15e5f8);
// SelectAICars__5Shell
TMB_ROUTINE(0x15ea48, "SelectAICars__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ea80u: goto L_15ea80;
    case 0x15eaa0u: goto L_15eaa0;
    case 0x15eabcu: goto L_15eabc;
    case 0x15eac8u: goto L_15eac8;
    case 0x15eafcu: goto L_15eafc;
    case 0x15eb20u: goto L_15eb20;
    case 0x15eb28u: goto L_15eb28;
    case 0x15eb30u: goto L_15eb30;
    case 0x15eb38u: goto L_15eb38;
    case 0x15eb78u: goto L_15eb78;
    case 0x15eb84u: goto L_15eb84;
    case 0x15eb88u: goto L_15eb88;
    case 0x15eb8cu: goto L_15eb8c;
    case 0x15ebacu: goto L_15ebac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_15ea80; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_15eb38; } }
L_15ea80:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_15eaa0; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x2368u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); goto L_15eb28;
L_15eaa0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u))); if (c) { goto L_15eabc; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1ddcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu); goto L_15eac8;
L_15eabc:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1ddcu)));
L_15eac8:;
    st<uint32_t>(call, (BZ_W(4) + 0x2368u), BZ_W(3));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2354u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_15eafc; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(5) + 0x1db4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x2368u), BZ_W(3)); goto L_15eb88;
L_15eafc:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2368u))); goto L_15eb20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x220u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint32_t>(call, (BZ_W(5) + 0x2368u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x1db8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x1db4u), BZ_W(4)); goto L_15eb88;
L_15eb20:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_15eb28:;
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15ebc0u, 0x15eb30u)) return; // RandomlySelectAI__5Shelliii
L_15eb30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu))); goto L_15eb8c;
L_15eb38:;
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_15eb88; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_15eb88; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_15eb88; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_15eb84; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_15eb78; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1db4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x1da8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x2368u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1da4u), BZ_W(2)); goto L_15eb88;
L_15eb78:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu))); if (c) { goto L_15eb8c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(6));
L_15eb84:;
    st<uint32_t>(call, (BZ_W(4) + 0x2368u), BZ_W(0));
L_15eb88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu)));
L_15eb8c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_15ebac; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x2368u), BZ_W(0)); goto L_15ebac; } }
L_15ebac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x15ea48, 0x15ea80u, 0x15eaa0u, 0x15eabcu, 0x15eac8u, 0x15eafcu, 0x15eb20u, 0x15eb28u, 0x15eb30u, 0x15eb38u, 0x15eb78u, 0x15eb84u, 0x15eb88u, 0x15eb8cu, 0x15ebacu);

// RandomlySelectAI__5Shelliii
TMB_ROUTINE(0x15ebc0, "RandomlySelectAI__5Shelliii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ec98u: goto L_15ec98;
    case 0x15eca4u: goto L_15eca4;
    case 0x15ecd0u: goto L_15ecd0;
    case 0x15ed04u: goto L_15ed04;
    case 0x15ed10u: goto L_15ed10;
    case 0x15ed38u: goto L_15ed38;
    case 0x15ed3cu: goto L_15ed3c;
    case 0x15ed70u: goto L_15ed70;
    case 0x15ed7cu: goto L_15ed7c;
    case 0x15ed94u: goto L_15ed94;
    case 0x15ed98u: goto L_15ed98;
    case 0x15edc0u: goto L_15edc0;
    case 0x15edccu: goto L_15edcc;
    case 0x15ede4u: goto L_15ede4;
    case 0x15ee04u: goto L_15ee04;
    case 0x15ee28u: goto L_15ee28;
    case 0x15ee30u: goto L_15ee30;
    case 0x15ee5cu: goto L_15ee5c;
    case 0x15ee80u: goto L_15ee80;
    case 0x15ee88u: goto L_15ee88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(11) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x7ae0u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x8u), BZ_D(4));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x17u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x10u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(6));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x1fu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x18u), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x27u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x20u), BZ_D(4));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x2fu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x28u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x1fu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x18u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x27u), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x2fu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x28u), BZ_D(6));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x37u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x30u), BZ_D(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x38u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x37u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x30u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(4));
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_15ed94; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ed04; } }
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(13) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_15ec98:;
    BZ_D(8) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = 0x10000ull;
L_15eca4:;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = BZ_D(2) | 0x9da4ull;
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); if (c) { goto L_15ecd0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
L_15ecd0:;
    BZ_D(2) = BZ_SD(7) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { if (call.checkpoint(32, 0x15eca4u)) return; goto L_15eca4; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15ec98u)) return; goto L_15ec98; } }
    BZ_D(2) = 0x10000ull; goto L_15ed10;
L_15ed04:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(13) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    BZ_D(2) = 0x10000ull;
L_15ed10:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21c4u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_15ed38; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_15ed3c; } }
L_15ed38:;
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(2));
L_15ed3c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_15ed98; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
L_15ed70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(8); if (c) { st<uint32_t>(call, BZ_W(3), BZ_W(7)); goto L_15ed7c; } }
L_15ed7c:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_SD(6) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x15ed70u)) return; goto L_15ed70; } }
     goto L_15ed98;
L_15ed94:;
    BZ_D(13) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
L_15ed98:;
    { const bool c = BZ_SD(5) <= 0;  if (c) { goto L_15ee04; } }
    { const bool c = BZ_SD(5) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15ee04; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0x9db4ull;
    BZ_D(10) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_15edc0:;
    BZ_D(8) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) << 2);
L_15edcc:;
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { st<uint32_t>(call, BZ_W(6), BZ_W(12)); goto L_15ede4; } }
L_15ede4:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = BZ_SD(7) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) << 2); if (c) { if (call.checkpoint(32, 0x15edccu)) return; goto L_15edcc; } }
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.checkpoint(32, 0x15edc0u)) return; goto L_15edc0; } }
L_15ee04:;
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_15ee88; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = BZ_D(2) | 0x9db4ull;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(11));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15ee28:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x1dc248u, 0x15ee30u)) return; // mathfRand__Fii
L_15ee30:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (c) { goto L_15ee5c; } }
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_15ee5c:;
    BZ_D(2) = BZ_SD(20) < 201ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u; if (c) { goto L_15ee80; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(18));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(21));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
L_15ee80:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15ee28u)) return; goto L_15ee28; } }
L_15ee88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x15ebc0, 0x15ec98u, 0x15eca4u, 0x15ecd0u, 0x15ed04u, 0x15ed10u, 0x15ed38u, 0x15ed3cu, 0x15ed70u, 0x15ed7cu, 0x15ed94u, 0x15ed98u, 0x15edc0u, 0x15edccu, 0x15ede4u, 0x15ee04u, 0x15ee28u, 0x15ee30u, 0x15ee5cu, 0x15ee80u, 0x15ee88u);

// InitPlayers__5Shell
TMB_ROUTINE(0x15eeb0, "InitPlayers__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ef00u: goto L_15ef00;
    case 0x15ef28u: goto L_15ef28;
    case 0x15ef78u: goto L_15ef78;
    case 0x15ef90u: goto L_15ef90;
    case 0x15efacu: goto L_15efac;
    case 0x15efc0u: goto L_15efc0;
    case 0x15efc8u: goto L_15efc8;
    case 0x15f000u: goto L_15f000;
    case 0x15f004u: goto L_15f004;
    case 0x15f030u: goto L_15f030;
    case 0x15f038u: goto L_15f038;
    case 0x15f050u: goto L_15f050;
    case 0x15f05cu: goto L_15f05c;
    case 0x15f078u: goto L_15f078;
    case 0x15f0c0u: goto L_15f0c0;
    case 0x15f0d8u: goto L_15f0d8;
    case 0x15f0fcu: goto L_15f0fc;
    case 0x15f110u: goto L_15f110;
    case 0x15f120u: goto L_15f120;
    case 0x15f158u: goto L_15f158;
    case 0x15f160u: goto L_15f160;
    case 0x15f178u: goto L_15f178;
    case 0x15f188u: goto L_15f188;
    case 0x15f1a0u: goto L_15f1a0;
    case 0x15f1a8u: goto L_15f1a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(2));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x6cu);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_W(4));
L_15ef00:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffff8u);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x15ef00u)) return; goto L_15ef00; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x12f1b8u, 0x15ef28u)) return; // InitTypeOfVehicles__7TheGame
L_15ef28:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3db8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(21) = 0x10000ull; if (c) { goto L_15f078; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(21) = BZ_D(21) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0x1da4u);
    BZ_D(6) = bozo::sx32(BZ_W(16) << 2);
L_15ef78:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(6));
    { const bool c = BZ_SD(20) <= 0; BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_15efc0; } }
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 3);
L_15ef90:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(17) != BZ_D(4); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_15efac; } }
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(30) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
L_15efac:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 3); if (c) { if (call.checkpoint(32, 0x15ef90u)) return; goto L_15ef90; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15efc8;
L_15efc0:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_15efc8:;
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_15f038; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u))); if (c) { goto L_15f004; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x15f000u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_15f000:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
L_15f004:;
    BZ_D(2) = bozo::sx32(BZ_W(30) << 3);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(7)); if (call.callGuest(8, 0x131268u, 0x15f030u)) return; // SetPlayerCar__7TheGameiiii
L_15f030:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); goto L_15f05c;
L_15f038:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x131268u, 0x15f050u)) return; // SetPlayerCar__7TheGameiiii
L_15f050:;
    st<uint32_t>(call, BZ_W(19), BZ_W(17));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_15f05c:;
    BZ_D(16) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(21));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x15ef78u)) return; goto L_15ef78; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15f078:;
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2368u)));
    st<uint32_t>(call, (BZ_W(4) + 0x3dc0u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2368u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_15f1a0; } }
    BZ_D(22) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(22) = BZ_D(22) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(21) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0x1db4u);
L_15f0c0:;
    { const bool c = BZ_SD(20) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_15f110; } }
    BZ_D(19) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 3);
L_15f0d8:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); goto L_15f0fc; } }
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
L_15f0fc:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 3); if (c) { if (call.checkpoint(32, 0x15f0d8u)) return; goto L_15f0d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15f120;
L_15f110:;
    BZ_D(19) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_15f120:;
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(7)); if (c) { goto L_15f160; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x74u)));
    BZ_D(3) = bozo::sx32(BZ_W(30) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(7)); if (call.callGuest(8, 0x131360u, 0x15f158u)) return; // SetAICar__7TheGameiii
L_15f158:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); goto L_15f188;
L_15f160:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x131360u, 0x15f178u)) return; // SetAICar__7TheGameiii
L_15f178:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_15f188:;
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2368u)));
    BZ_D(2) = BZ_SD(8) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(19) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15f0c0u)) return; goto L_15f0c0; } }
L_15f1a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x131600u, 0x15f1a8u)) return; // InitializeFodderCars__7TheGame
L_15f1a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x15eeb0, 0x15ef00u, 0x15ef28u, 0x15ef78u, 0x15ef90u, 0x15efacu, 0x15efc0u, 0x15efc8u, 0x15f000u, 0x15f004u, 0x15f030u, 0x15f038u, 0x15f050u, 0x15f05cu, 0x15f078u, 0x15f0c0u, 0x15f0d8u, 0x15f0fcu, 0x15f110u, 0x15f120u, 0x15f158u, 0x15f160u, 0x15f178u, 0x15f188u, 0x15f1a0u, 0x15f1a8u);

TMB_WAITS(0x15eeb0);
// InitBeforeUiDbLoad__5Shell
TMB_ROUTINE(0x15f1d8, "InitBeforeUiDbLoad__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15f204u: goto L_15f204;
    case 0x15f20cu: goto L_15f20c;
    case 0x15f214u: goto L_15f214;
    case 0x15f224u: goto L_15f224;
    case 0x15f22cu: goto L_15f22c;
    case 0x15f238u: goto L_15f238;
    case 0x15f24cu: goto L_15f24c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(2) + 0x23a0u), BZ_W(0));
    BZ_D(16) = 0x140000ull; if (call.callGuest(8, 0x1d4c88u, 0x15f204u)) return; // hierInit__Fv
L_15f204:;
    BZ_D(16) = BZ_D(16) | 0xc0d0ull; if (call.callGuest(8, 0x1d4d28u, 0x15f20cu)) return; // hierSetVu1Regs__Fv
L_15f20c:;
     if (call.callGuest(8, 0x1fde40u, 0x15f214u)) return; // viewInit__Fv
L_15f214:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x179580u, 0x15f224u)) return; // initShellSound__10ShellSound
L_15f224:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fdb88u, 0x15f22cu)) return; // viewSetNumViews__Fi
L_15f22c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x15f238u)) return; // viewCreate__F10_viewportsi
L_15f238:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(4) + 0x43e0u), BZ_W(2)); if (call.callGuest(8, 0x112e50u, 0x15f24cu)) return; // Init__6Camera
L_15f24c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x113180u); return; /* SetCameraPOV__6Camerai10_cameraPOV */
    call.jumpGuest(0x15f270u); return; // falls through
}
TMB_RESUMES(0x15f1d8, 0x15f204u, 0x15f20cu, 0x15f214u, 0x15f224u, 0x15f22cu, 0x15f238u, 0x15f24cu);

TMB_WAITS(0x15f1d8);
// __5Shell
TMB_ROUTINE(0x15f270, "__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15f2acu: goto L_15f2ac;
    case 0x15f2bcu: goto L_15f2bc;
    case 0x15f2ccu: goto L_15f2cc;
    case 0x15f2dcu: goto L_15f2dc;
    case 0x15f3c0u: goto L_15f3c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x9e48ull;
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x18bce8u, 0x15f2acu)) return; // __17TwistedMemoryCard
L_15f2ac:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x19e358u, 0x15f2bcu)) return; // __9UiMemCard
L_15f2bc:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa0b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x17eb00u, 0x15f2ccu)) return; // __12SoundManager
L_15f2cc:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x179558u, 0x15f2dcu)) return; // __10ShellSound
L_15f2dc:;
    BZ_D(16) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x29au);
    st<uint32_t>(call, (BZ_W(16) + 0x2398u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x370u);
    st<uint32_t>(call, (BZ_W(16) + 0x1df0u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x400u);
    st<uint32_t>(call, (BZ_W(16) + 0x1e24u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x1e28u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x238cu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x1ddcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1de0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x1de4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x1de8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1decu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1df4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1df8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1dfcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1e00u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1e04u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1e08u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1e0cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1e10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1e14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x1e2cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x1e18u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x1e1cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x1e20u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x2380u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2384u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2388u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2360u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x239cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x23a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2364u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2390u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1e34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1e38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1e3cu), BZ_W(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x2178u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x217cu), BZ_W(17));
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x2180u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2184u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x1e40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1e44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x216cu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x2170u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2174u), BZ_F(0)); if (call.callGuest(8, 0x1fdf80u, 0x15f3c0u)) return; // viewSetAmbientFactor__Ff
L_15f3c0:;
    st<uint32_t>(call, (BZ_W(16) + 0x21b0u), BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(16) + 0x21b4u), BZ_W(17));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x100u);
    st<uint32_t>(call, (BZ_W(16) + 0x21b8u), BZ_W(17));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xe0u);
    st<uint32_t>(call, (BZ_W(16) + 0x21bcu), BZ_W(17));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x60u);
    st<uint32_t>(call, (BZ_W(16) + 0x21c4u), BZ_W(17));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x140u);
    st<uint32_t>(call, (BZ_W(16) + 0x21c8u), BZ_W(17));
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x21d4u), BZ_W(17));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xa0u);
    st<uint32_t>(call, (BZ_W(16) + 0x21d8u), BZ_W(17));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(16) + 0x21dcu), BZ_W(17));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x1a0u);
    st<uint32_t>(call, (BZ_W(16) + 0x21e8u), BZ_W(17));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x120u);
    st<uint32_t>(call, (BZ_W(16) + 0x21f0u), BZ_W(17));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint32_t>(call, (BZ_W(16) + 0x21f8u), BZ_W(17));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x160u);
    st<uint32_t>(call, (BZ_W(16) + 0x2200u), BZ_W(17));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x180u);
    st<uint32_t>(call, (BZ_W(16) + 0x2394u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1c0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2308u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xc0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2188u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(16) + 0x218cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint32_t>(call, (BZ_W(16) + 0x2190u), BZ_W(0));
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x2194u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2198u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x219cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21a8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21acu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21d0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21e0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21e4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21fcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2204u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2288u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2208u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2214u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2218u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x221cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2244u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2248u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x224cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2250u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2258u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x225cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2260u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2264u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2268u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x226cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2270u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2274u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2278u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x227cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2280u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2284u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x220cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2210u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2220u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2224u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2228u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x222cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2230u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2234u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2238u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x223cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2240u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x228cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22c4u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22c8u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(16) + 0x22ccu), BZ_W(21));
    st<uint32_t>(call, (BZ_W(16) + 0x22d0u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(16) + 0x22d4u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0x2290u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2294u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2298u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x229cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22a0u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22a4u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22a8u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22acu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22b0u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22b4u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22b8u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22bcu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x22c0u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2304u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x22d8u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(16) + 0x22dcu), BZ_W(14));
    st<uint32_t>(call, (BZ_W(16) + 0x22e0u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(16) + 0x22e4u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(16) + 0x22e8u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(16) + 0x22ecu), BZ_W(10));
    st<uint32_t>(call, (BZ_W(16) + 0x22f0u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x22f4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x22f8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x22fcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x2300u), BZ_W(5));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x15f270, 0x15f2acu, 0x15f2bcu, 0x15f2ccu, 0x15f2dcu, 0x15f3c0u);

TMB_WAITS(0x15f270);
// _$_5Shell
TMB_ROUTINE(0x15f5b8, "_$_5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15f5e4u: goto L_15f5e4;
    case 0x15f604u: goto L_15f604;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xa144ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x179560u, 0x15f5e4u)) return; // ___10ShellSound
L_15f5e4:;
    BZ_D(16) = BZ_D(16) & 0x1ull;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_15f604; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_15f604:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x15f5b8, 0x15f5e4u, 0x15f604u);

TMB_WAITS(0x15f5b8);
// InitRTState__5Shell
TMB_ROUTINE(0x15f618, "InitRTState__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15f630u: goto L_15f630;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x160eb0u, 0x15f630u)) return; // InitPlayerLives__5Shell
L_15f630:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = 0x1b0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x2174u));
    st<uint32_t>(call, (BZ_W(5) + 0x3db0u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu)));
    st<uint32_t>(call, (BZ_W(4) + 0x6650u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(5) + 0x3db8u), BZ_W(2));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1fdf80u); return; /* viewSetAmbientFactor__Ff */
    call.jumpGuest(0x15f680u); return; // falls through
}
TMB_RESUMES(0x15f618, 0x15f630u);

TMB_WAITS(0x15f618);
// EvaluateGameStatus__5Shelli
TMB_ROUTINE(0x15f680, "EvaluateGameStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15f6a0u: goto L_15f6a0;
    case 0x15f6c4u: goto L_15f6c4;
    case 0x15f6ccu: goto L_15f6cc;
    case 0x15f6e0u: goto L_15f6e0;
    case 0x15f6e8u: goto L_15f6e8;
    case 0x15f70cu: goto L_15f70c;
    case 0x15f714u: goto L_15f714;
    case 0x15f748u: goto L_15f748;
    case 0x15f754u: goto L_15f754;
    case 0x15f760u: goto L_15f760;
    case 0x15f76cu: goto L_15f76c;
    case 0x15f774u: goto L_15f774;
    case 0x15f784u: goto L_15f784;
    case 0x15f794u: goto L_15f794;
    case 0x15f7acu: goto L_15f7ac;
    case 0x15f7b8u: goto L_15f7b8;
    case 0x15f7c0u: goto L_15f7c0;
    case 0x15f7ccu: goto L_15f7cc;
    case 0x15f7d4u: goto L_15f7d4;
    case 0x15f7e0u: goto L_15f7e0;
    case 0x15f7e8u: goto L_15f7e8;
    case 0x15f7f4u: goto L_15f7f4;
    case 0x15f7fcu: goto L_15f7fc;
    case 0x15f820u: goto L_15f820;
    case 0x15f828u: goto L_15f828;
    case 0x15f830u: goto L_15f830;
    case 0x15f838u: goto L_15f838;
    case 0x15f844u: goto L_15f844;
    case 0x15f848u: goto L_15f848;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8548u, 0x15f6a0u)) return; // inputSetInputMode__Fi
L_15f6a0:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2354u)));
    { const bool c = BZ_D(17) != BZ_D(4); st<uint32_t>(call, (BZ_W(5) + 0x2358u), BZ_W(3)); if (c) { goto L_15f6cc; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x163500u, 0x15f6c4u)) return;
L_15f6c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f6cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(17) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu))); goto L_15f6e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x163500u, 0x15f6e0u)) return;
L_15f6e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f6e8:;
    BZ_D(2) = BZ_D(3) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_15f844; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7b20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x15f70cu: goto L_15f70c; case 0x15f7acu: goto L_15f7ac; case 0x15f7c0u: goto L_15f7c0; case 0x15f7d4u: goto L_15f7d4; case 0x15f7e8u: goto L_15f7e8; case 0x15f844u: goto L_15f844; case 0x15f7fcu: goto L_15f7fc; case 0x15f838u: goto L_15f838; default: break; } call.jumpGuest(target); return; }
L_15f70c:;
     if (call.callGuest(8, 0x1bb9f0u, 0x15f714u)) return; // snd_StopAllSounds
L_15f714:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    BZ_D(3) = BZ_D(4) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_15f794; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7b40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x15f748u: goto L_15f748; case 0x15f754u: goto L_15f754; case 0x15f760u: goto L_15f760; case 0x15f76cu: goto L_15f76c; case 0x15f784u: goto L_15f784; default: break; } call.jumpGuest(target); return; }
L_15f748:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15f774;
L_15f754:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); goto L_15f774;
L_15f760:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_15f774;
L_15f76c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
L_15f774:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(3)); goto L_15f794;
L_15f784:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(0));
L_15f794:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0)); goto L_15f844;
L_15f7ac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15feb0u, 0x15f7b8u)) return; // EvaluateOnePlayerStoryStatus__5Shelli
L_15f7b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f7c0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x160100u, 0x15f7ccu)) return; // EvaluateOnePlayerChallengeStatus__5Shelli
L_15f7cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f7d4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15f860u, 0x15f7e0u)) return; // EvaluateEnduranceStatus__5Shelli
L_15f7e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f7e8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x160248u, 0x15f7f4u)) return; // EvaluateTwoPlayerCoopStatus__5Shelli
L_15f7f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f7fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_15f828; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x160a18u, 0x15f820u)) return; // Evaluate34PlayerBattleStatus__5Shelli
L_15f820:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f828:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x160610u, 0x15f830u)) return; // EvaluateMultiPlayerBattleStatus__5Shelli
L_15f830:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_15f848;
L_15f838:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x15fb20u, 0x15f844u)) return; // EvaluateMultiPlayerLastManStatus__5Shelli
L_15f844:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_15f848:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d8548u); return; /* inputSetInputMode__Fi */
    call.jumpGuest(0x15f85cu); return; // falls through
}
TMB_RESUMES(0x15f680, 0x15f6a0u, 0x15f6c4u, 0x15f6ccu, 0x15f6e0u, 0x15f6e8u, 0x15f70cu, 0x15f714u, 0x15f748u, 0x15f754u, 0x15f760u, 0x15f76cu, 0x15f774u, 0x15f784u, 0x15f794u, 0x15f7acu, 0x15f7b8u, 0x15f7c0u, 0x15f7ccu, 0x15f7d4u, 0x15f7e0u, 0x15f7e8u, 0x15f7f4u, 0x15f7fcu, 0x15f820u, 0x15f828u, 0x15f830u, 0x15f838u, 0x15f844u, 0x15f848u);

TMB_WAITS(0x15f680);
// EvaluateEnduranceStatus__5Shelli
TMB_ROUTINE(0x15f860, "EvaluateEnduranceStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15f8c0u: goto L_15f8c0;
    case 0x15f8d8u: goto L_15f8d8;
    case 0x15f918u: goto L_15f918;
    case 0x15f968u: goto L_15f968;
    case 0x15f974u: goto L_15f974;
    case 0x15f9d0u: goto L_15f9d0;
    case 0x15f9d8u: goto L_15f9d8;
    case 0x15f9e8u: goto L_15f9e8;
    case 0x15f9f0u: goto L_15f9f0;
    case 0x15f9f8u: goto L_15f9f8;
    case 0x15f9fcu: goto L_15f9fc;
    case 0x15fa58u: goto L_15fa58;
    case 0x15fa70u: goto L_15fa70;
    case 0x15fa78u: goto L_15fa78;
    case 0x15fa7cu: goto L_15fa7c;
    case 0x15faa8u: goto L_15faa8;
    case 0x15fabcu: goto L_15fabc;
    case 0x15fac4u: goto L_15fac4;
    case 0x15faf0u: goto L_15faf0;
    case 0x15fb0cu: goto L_15fb0c;
    case 0x15fb10u: goto L_15fb10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(5) != BZ_D(7); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (c) { goto L_15f8d8; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(2) = 0x140000ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2370u)));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(5) != BZ_D(2); st<uint32_t>(call, (BZ_W(4) + 0x2370u), BZ_W(3)); if (c) { goto L_15f8c0; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x15f8c0u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_15f8c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpOriginal(0x163500u); return; /* displayDialog__F13_shellOverlay */
L_15f8d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_15faf0; } }
    BZ_D(6) = 0x10000ull;
    BZ_D(3) = BZ_D(0) | 0xfffeull;
    BZ_D(6) = BZ_D(6) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e34u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1e38u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x1e34u), BZ_W(2)); if (c) { goto L_15f918; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x1e38u), BZ_W(2));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
L_15f918:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(5) = 0x10000ull; goto L_15f974; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(5) = 0x10000ull; goto L_15f974; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2214u)));
    { const bool c = BZ_D(3) != BZ_D(7); if (c) { BZ_D(5) = 0x10000ull; goto L_15f974; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdeu);
    st<uint32_t>(call, (BZ_W(2) + 0x2188u), BZ_W(3));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x2214u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x15f968u)) return; // AddMessage__7TheGameiiii
L_15f968:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe2u); goto L_15f9d8;
L_15f974:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(5) = BZ_D(5) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e38u)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(5) = 0x10000ull; goto L_15f9f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(5) = 0x10000ull; if (c) { goto L_15f9f8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2208u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); goto L_15f9fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdeu);
    st<uint32_t>(call, (BZ_W(2) + 0x2188u), BZ_W(3));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x2208u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x15f9d0u)) return; // AddMessage__7TheGameiiii
L_15f9d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe3u);
L_15f9d8:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x15f9e8u)) return; // AddMessage__7TheGameiiii
L_15f9e8:;
    BZ_D(17) = 0x10000ull; if (call.callGuest(8, 0x186860u, 0x15f9f0u)) return; // playUnlockedLevelSound__Fv
L_15f9f0:;
    BZ_D(17) = BZ_D(17) | 0x8000ull; goto L_15fa7c;
L_15f9f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
L_15f9fc:;
    BZ_D(5) = BZ_D(5) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e38u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(17) = 0x10000ull; if (c) { goto L_15fa78; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(17) = BZ_D(17) | 0x8000ull; if (c) { goto L_15fa7c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x21d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_15fa7c; } }
    st<uint32_t>(call, (BZ_W(7) + 0x2188u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdeu);
    st<uint32_t>(call, (BZ_W(7) + 0x21d4u), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x15fa58u)) return; // AddMessage__7TheGameiiii
L_15fa58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x15fa70u)) return; // AddMessage__7TheGameiiii
L_15fa70:;
    BZ_D(17) = 0x10000ull; if (call.callGuest(8, 0x186860u, 0x15fa78u)) return; // playUnlockedLevelSound__Fv
L_15fa78:;
    BZ_D(17) = BZ_D(17) | 0x8000ull;
L_15fa7c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1e34u)));
    BZ_D(2) = BZ_SD(3) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_15faa8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1db4u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_15fabc;
L_15faa8:;
    st<uint32_t>(call, (BZ_W(16) + 0x1e34u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1db4u)));
L_15fabc:;
     if (call.callGuest(8, 0x131360u, 0x15fac4u)) return; // SetAICar__7TheGameiii
L_15fac4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(6) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2380u), BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2368u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x3dc0u), BZ_W(5)); goto L_15fb0c;
L_15faf0:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_15fb10; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_15fb0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_15fb10:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x15f860, 0x15f8c0u, 0x15f8d8u, 0x15f918u, 0x15f968u, 0x15f974u, 0x15f9d0u, 0x15f9d8u, 0x15f9e8u, 0x15f9f0u, 0x15f9f8u, 0x15f9fcu, 0x15fa58u, 0x15fa70u, 0x15fa78u, 0x15fa7cu, 0x15faa8u, 0x15fabcu, 0x15fac4u, 0x15faf0u, 0x15fb0cu, 0x15fb10u);

TMB_WAITS(0x15f860);
// EvaluateMultiPlayerLastManStatus__5Shelli
TMB_ROUTINE(0x15fb20, "EvaluateMultiPlayerLastManStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15fc10u: goto L_15fc10;
    case 0x15fc3cu: goto L_15fc3c;
    case 0x15fc68u: goto L_15fc68;
    case 0x15fc98u: goto L_15fc98;
    case 0x15fcbcu: goto L_15fcbc;
    case 0x15fcc0u: goto L_15fcc0;
    case 0x15fcd8u: goto L_15fcd8;
    case 0x15fd60u: goto L_15fd60;
    case 0x15fda0u: goto L_15fda0;
    case 0x15fda8u: goto L_15fda8;
    case 0x15fde8u: goto L_15fde8;
    case 0x15fdf8u: goto L_15fdf8;
    case 0x15fe30u: goto L_15fe30;
    case 0x15fe38u: goto L_15fe38;
    case 0x15fe3cu: goto L_15fe3c;
    case 0x15fe48u: goto L_15fe48;
    case 0x15fe50u: goto L_15fe50;
    case 0x15fe54u: goto L_15fe54;
    case 0x15fe68u: goto L_15fe68;
    case 0x15fe88u: goto L_15fe88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(8) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20)); if (c) { goto L_15fe68; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_F(1) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_15fcd8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd8u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x10000ull; if (c) { goto L_15fcd8; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x1e40u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x1e44u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x238cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x1e40u), BZ_W(2));
    BZ_D(4) = BZ_SD(2) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x1e44u), BZ_W(3)); if (c) { goto L_15fc3c; } }
    BZ_D(2) = BZ_SD(3) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_15fc10; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    st<uint32_t>(call, (BZ_W(6) + 0x23a4u), BZ_W(2));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpOriginal(0x163500u); return; /* displayDialog__F13_shellOverlay */
L_15fc10:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    st<uint32_t>(call, (BZ_W(6) + 0x23a4u), BZ_W(8));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpOriginal(0x163500u); return; /* displayDialog__F13_shellOverlay */
L_15fc3c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(19) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0x9da4ull;
    st<uint32_t>(call, (BZ_W(6) + 0x2380u), BZ_W(8));
    BZ_D(18) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x2384u), BZ_W(0));
    BZ_D(20) = bozo::sx32(BZ_W(6) + 0x1db4u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = BZ_D(19) | 0xc0d0ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x6u);
L_15fc68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x9cu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (call.callGuest(8, 0x131268u, 0x15fc98u)) return; // SetPlayerCar__7TheGameiiii
L_15fc98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(21); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_15fcc0; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x15fcbcu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_15fcbc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_15fcc0:;
    BZ_D(2) = BZ_SD(17) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x15fc68u)) return; goto L_15fc68; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_15fe88;
L_15fcd8:;
    BZ_D(21) = 0x1b0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(21));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_F(20) = BZ_W(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x10000ull; if (c) { goto L_15fe50; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x1e40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238cu)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_15fda8; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1db4u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x1da4u), BZ_W(6)); if (call.callGuest(8, 0x131268u, 0x15fd60u)) return; // SetPlayerCar__7TheGameiiii
L_15fd60:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x2380u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x2384u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_15fe54; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x113180u, 0x15fda0u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_15fda0:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_15fe54;
L_15fda8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2370u);
    BZ_D(2) = 0x140000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(7) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(7) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) != BZ_D(6); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { goto L_15fde8; } }
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x15fde8u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_15fde8:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15fdf8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x23a4u), BZ_W(2)); goto L_15fe48;
L_15fdf8:;
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_15fe3c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_15fe38; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x15fe30u)) return; // mathfRand__Fii
L_15fe30:;
    st<uint32_t>(call, (BZ_W(16) + 0x23a4u), BZ_W(2)); goto L_15fe48;
L_15fe38:;
    BZ_D(2) = 0x10000ull;
L_15fe3c:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x23a4u), BZ_W(0));
L_15fe48:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x163500u, 0x15fe50u)) return;
L_15fe50:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_15fe54:;
    BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x15fcd8u)) return; goto L_15fcd8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_15fe88;
L_15fe68:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(8) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_15fe88; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_15fe88:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x15fb20, 0x15fc10u, 0x15fc3cu, 0x15fc68u, 0x15fc98u, 0x15fcbcu, 0x15fcc0u, 0x15fcd8u, 0x15fd60u, 0x15fda0u, 0x15fda8u, 0x15fde8u, 0x15fdf8u, 0x15fe30u, 0x15fe38u, 0x15fe3cu, 0x15fe48u, 0x15fe50u, 0x15fe54u, 0x15fe68u, 0x15fe88u);

TMB_WAITS(0x15fb20);
// EvaluateOnePlayerStoryStatus__5Shelli
TMB_ROUTINE(0x15feb0, "EvaluateOnePlayerStoryStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ff08u: goto L_15ff08;
    case 0x15ff44u: goto L_15ff44;
    case 0x15ff58u: goto L_15ff58;
    case 0x15ff7cu: goto L_15ff7c;
    case 0x15ff94u: goto L_15ff94;
    case 0x15ffacu: goto L_15ffac;
    case 0x15ffe4u: goto L_15ffe4;
    case 0x15ffe8u: goto L_15ffe8;
    case 0x160008u: goto L_160008;
    case 0x160010u: goto L_160010;
    case 0x160030u: goto L_160030;
    case 0x160040u: goto L_160040;
    case 0x160048u: goto L_160048;
    case 0x160050u: goto L_160050;
    case 0x16005cu: goto L_16005c;
    case 0x160068u: goto L_160068;
    case 0x160074u: goto L_160074;
    case 0x16007cu: goto L_16007c;
    case 0x16008cu: goto L_16008c;
    case 0x1600a4u: goto L_1600a4;
    case 0x1600a8u: goto L_1600a8;
    case 0x1600d0u: goto L_1600d0;
    case 0x1600ecu: goto L_1600ec;
    case 0x1600f0u: goto L_1600f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_15ff08; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15ffac; } }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x343cu)));
    BZ_D(4) = BZ_SD(0) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(4) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(4) = BZ_D(5) + BZ_D(0);
L_15ff08:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x140000ull; if (c) { goto L_15ffac; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2370u)));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(16) + 0x2370u), BZ_W(3)); if (c) { goto L_15ff44; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x15ff44u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_15ff44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2370u))); goto L_15ff58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2378u)));
L_15ff58:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15ff94; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1566f8u, 0x15ff7cu)) return; // playerInit__7Vehicle
L_15ff7c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3)); goto L_1600ec;
L_15ff94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpOriginal(0x163500u); return; /* displayDialog__F13_shellOverlay */
L_15ffac:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1600d0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_15ffe8; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x113180u, 0x15ffe4u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_15ffe4:;
    BZ_D(2) = 0x10000ull;
L_15ffe8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_D(4) < 0x15ull ? 1u : 0u; if (c) { goto L_160010; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x163500u, 0x160008u)) return;
L_160008:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    BZ_D(2) = BZ_D(4) < 0x15ull ? 1u : 0u;
L_160010:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1600a4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7b60u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x160040u: goto L_160040; case 0x160030u: goto L_160030; case 0x160074u: goto L_160074; case 0x160050u: goto L_160050; case 0x1600a4u: goto L_1600a4; case 0x160068u: goto L_160068; case 0x16005cu: goto L_16005c; case 0x16008cu: goto L_16008c; default: break; } call.jumpGuest(target); return; }
L_160030:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2308u), BZ_W(0));
L_160040:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x163500u, 0x160048u)) return;
L_160048:;
    BZ_D(2) = 0x10000ull; goto L_1600a8;
L_160050:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu); goto L_16007c;
L_16005c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_16007c;
L_160068:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); goto L_16007c;
L_160074:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
L_16007c:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(3)); goto L_1600a4;
L_16008c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2308u), BZ_W(3)); if (call.callGuest(8, 0x1bb9f0u, 0x1600a4u)) return; // snd_StopAllSounds
L_1600a4:;
    BZ_D(2) = 0x10000ull;
L_1600a8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2308u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1600f0; } }
    st<uint32_t>(call, (BZ_W(2) + 0x2364u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0)); goto L_1600f0;
L_1600d0:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1600f0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_1600ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1600f0:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x15feb0, 0x15ff08u, 0x15ff44u, 0x15ff58u, 0x15ff7cu, 0x15ff94u, 0x15ffacu, 0x15ffe4u, 0x15ffe8u, 0x160008u, 0x160010u, 0x160030u, 0x160040u, 0x160048u, 0x160050u, 0x16005cu, 0x160068u, 0x160074u, 0x16007cu, 0x16008cu, 0x1600a4u, 0x1600a8u, 0x1600d0u, 0x1600ecu, 0x1600f0u);

TMB_WAITS(0x15feb0);
// EvaluateOnePlayerChallengeStatus__5Shelli
TMB_ROUTINE(0x160100, "EvaluateOnePlayerChallengeStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x160160u: goto L_160160;
    case 0x160174u: goto L_160174;
    case 0x160198u: goto L_160198;
    case 0x1601b0u: goto L_1601b0;
    case 0x1601c8u: goto L_1601c8;
    case 0x160200u: goto L_160200;
    case 0x160204u: goto L_160204;
    case 0x160218u: goto L_160218;
    case 0x160234u: goto L_160234;
    case 0x160238u: goto L_160238;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(5) != BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1601c8; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = 0x140000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2370u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x2370u), BZ_W(3)); if (c) { goto L_160160; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x113180u, 0x160160u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_160160:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2370u))); goto L_160174; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2378u)));
L_160174:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1601b0; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1566f8u, 0x160198u)) return; // playerInit__7Vehicle
L_160198:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3)); goto L_160234;
L_1601b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpOriginal(0x163500u); return; /* displayDialog__F13_shellOverlay */
L_1601c8:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_160218; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_160204; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x113180u, 0x160200u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_160200:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_160204:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpOriginal(0x163500u); return; /* displayDialog__F13_shellOverlay */
L_160218:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_160238; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_160234:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_160238:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x160100, 0x160160u, 0x160174u, 0x160198u, 0x1601b0u, 0x1601c8u, 0x160200u, 0x160204u, 0x160218u, 0x160234u, 0x160238u);

TMB_WAITS(0x160100);
// EvaluateTwoPlayerCoopStatus__5Shelli
TMB_ROUTINE(0x160248, "EvaluateTwoPlayerCoopStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1602a4u: goto L_1602a4;
    case 0x160310u: goto L_160310;
    case 0x160314u: goto L_160314;
    case 0x160340u: goto L_160340;
    case 0x16035cu: goto L_16035c;
    case 0x160384u: goto L_160384;
    case 0x160390u: goto L_160390;
    case 0x1603a4u: goto L_1603a4;
    case 0x1603a8u: goto L_1603a8;
    case 0x1603bcu: goto L_1603bc;
    case 0x1603c0u: goto L_1603c0;
    case 0x16042cu: goto L_16042c;
    case 0x160430u: goto L_160430;
    case 0x16045cu: goto L_16045c;
    case 0x160474u: goto L_160474;
    case 0x16049cu: goto L_16049c;
    case 0x1604a8u: goto L_1604a8;
    case 0x1604bcu: goto L_1604bc;
    case 0x1604c0u: goto L_1604c0;
    case 0x1604e8u: goto L_1604e8;
    case 0x160514u: goto L_160514;
    case 0x16051cu: goto L_16051c;
    case 0x16053cu: goto L_16053c;
    case 0x16054cu: goto L_16054c;
    case 0x160554u: goto L_160554;
    case 0x16055cu: goto L_16055c;
    case 0x160568u: goto L_160568;
    case 0x160574u: goto L_160574;
    case 0x160580u: goto L_160580;
    case 0x160588u: goto L_160588;
    case 0x160598u: goto L_160598;
    case 0x1605b0u: goto L_1605b0;
    case 0x1605b4u: goto L_1605b4;
    case 0x1605dcu: goto L_1605dc;
    case 0x1605f8u: goto L_1605f8;
    case 0x1605fcu: goto L_1605fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_1602a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1604e8; } }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x343cu)));
    BZ_D(4) = BZ_SD(0) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(4) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(4) = BZ_D(5) + BZ_D(0);
L_1602a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1604e8; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_F(1) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x140000ull; if (c) { goto L_1603c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2378u)));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) != BZ_D(4); st<uint32_t>(call, (BZ_W(16) + 0x2378u), BZ_W(3)); if (c) { goto L_160314; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x160310u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_160310:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_160314:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2378u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu))); if (c) { goto L_16035c; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1566f8u, 0x160340u)) return; // playerInit__7Vehicle
L_160340:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3)); goto L_1603c0;
L_16035c:;
    BZ_D(16) = 0x140000ull;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(16) = BZ_D(16) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(18); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_160390; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x160384u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_160384:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_160390:;
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(2) = 0x10000ull; if (c) { goto L_1603a8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x1603a4u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_1603a4:;
    BZ_D(2) = 0x10000ull;
L_1603a8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2370u), BZ_W(0)); if (call.callGuest(8, 0x163500u, 0x1603bcu)) return;
L_1603bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_1603c0:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_F(1) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd8u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x10000ull; if (c) { goto L_1605f8; } }
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2378u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(4); st<uint32_t>(call, (BZ_W(16) + 0x2378u), BZ_W(2)); if (c) { goto L_160430; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x16042cu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_16042c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_160430:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2378u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu))); if (c) { goto L_160474; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd8u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1566f8u, 0x16045cu)) return; // playerInit__7Vehicle
L_16045c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(3)); goto L_1605f8;
L_160474:;
    BZ_D(16) = 0x140000ull;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(16) = BZ_D(16) | 0xc0d0ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(18); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_1604a8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x16049cu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_16049c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_1604a8:;
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(2) = 0x10000ull; if (c) { goto L_1604c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x1604bcu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_1604bc:;
    BZ_D(2) = 0x10000ull;
L_1604c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x2374u), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpOriginal(0x163500u); return; /* displayDialog__F13_shellOverlay */
L_1604e8:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1605dc; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_D(4) < 0x15ull ? 1u : 0u; if (c) { goto L_16051c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x163500u, 0x160514u)) return;
L_160514:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2354u)));
    BZ_D(2) = BZ_D(4) < 0x15ull ? 1u : 0u;
L_16051c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1605b0; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7bc0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x16054cu: goto L_16054c; case 0x16053cu: goto L_16053c; case 0x160580u: goto L_160580; case 0x16055cu: goto L_16055c; case 0x1605b0u: goto L_1605b0; case 0x160574u: goto L_160574; case 0x160568u: goto L_160568; case 0x160598u: goto L_160598; default: break; } call.jumpGuest(target); return; }
L_16053c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2308u), BZ_W(0));
L_16054c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x163500u, 0x160554u)) return;
L_160554:;
    BZ_D(2) = 0x10000ull; goto L_1605b4;
L_16055c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu); goto L_160588;
L_160568:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_160588;
L_160574:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); goto L_160588;
L_160580:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
L_160588:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(3)); goto L_1605b0;
L_160598:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2308u), BZ_W(3)); if (call.callGuest(8, 0x1bb9f0u, 0x1605b0u)) return; // snd_StopAllSounds
L_1605b0:;
    BZ_D(2) = 0x10000ull;
L_1605b4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2308u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1605fc; } }
    st<uint32_t>(call, (BZ_W(2) + 0x2364u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0)); goto L_1605fc;
L_1605dc:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1605fc; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_1605f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1605fc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x160248, 0x1602a4u, 0x160310u, 0x160314u, 0x160340u, 0x16035cu, 0x160384u, 0x160390u, 0x1603a4u, 0x1603a8u, 0x1603bcu, 0x1603c0u, 0x16042cu, 0x160430u, 0x16045cu, 0x160474u, 0x16049cu, 0x1604a8u, 0x1604bcu, 0x1604c0u, 0x1604e8u, 0x160514u, 0x16051cu, 0x16053cu, 0x16054cu, 0x160554u, 0x16055cu, 0x160568u, 0x160574u, 0x160580u, 0x160588u, 0x160598u, 0x1605b0u, 0x1605b4u, 0x1605dcu, 0x1605f8u, 0x1605fcu);

TMB_WAITS(0x160248);
// EvaluateMultiPlayerBattleStatus__5Shelli
TMB_ROUTINE(0x160610, "EvaluateMultiPlayerBattleStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x160678u: goto L_160678;
    case 0x1606bcu: goto L_1606bc;
    case 0x160708u: goto L_160708;
    case 0x16074cu: goto L_16074c;
    case 0x160750u: goto L_160750;
    case 0x160774u: goto L_160774;
    case 0x1607b4u: goto L_1607b4;
    case 0x1607e0u: goto L_1607e0;
    case 0x1607e8u: goto L_1607e8;
    case 0x160800u: goto L_160800;
    case 0x16082cu: goto L_16082c;
    case 0x160844u: goto L_160844;
    case 0x16087cu: goto L_16087c;
    case 0x160884u: goto L_160884;
    case 0x16088cu: goto L_16088c;
    case 0x1608c0u: goto L_1608c0;
    case 0x1608d8u: goto L_1608d8;
    case 0x1608e4u: goto L_1608e4;
    case 0x160908u: goto L_160908;
    case 0x160918u: goto L_160918;
    case 0x160920u: goto L_160920;
    case 0x160934u: goto L_160934;
    case 0x160938u: goto L_160938;
    case 0x16093cu: goto L_16093c;
    case 0x160944u: goto L_160944;
    case 0x16094cu: goto L_16094c;
    case 0x160978u: goto L_160978;
    case 0x1609bcu: goto L_1609bc;
    case 0x1609c4u: goto L_1609c4;
    case 0x1609ccu: goto L_1609cc;
    case 0x1609e8u: goto L_1609e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    BZ_D(10) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(12) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); if (c) { goto L_1606bc; } }
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x10000ull;
L_160678:;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = BZ_D(5) | 0x8000ull;
    BZ_D(8) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(10) + BZ_W(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2330u)));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2340u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, BZ_W(8), BZ_W(6));
    st<uint32_t>(call, BZ_W(7), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2360u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x10000ull; if (c) { if (call.checkpoint(32, 0x160678u)) return; goto L_160678; } }
L_1606bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(12) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1609cc; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_160800; } }
    BZ_D(19) = 0x10000ull;
    BZ_D(2) = 0x10000ull;
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_D(2) = BZ_D(2) | 0xa330ull;
    BZ_F(20) = BZ_W(0);
    BZ_D(30) = bozo::sx32(BZ_W(20) + BZ_W(19));
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(22) = 0x1b0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_160708:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(21));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(19)); if (c) { goto L_160774; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18)); if (c) { goto L_16074c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2378u))); goto L_160750;
L_16074c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2370u)));
L_160750:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(30) + 0x2370u); if (c) { goto L_160774; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(4));
L_160774:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(21));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = 0x140000ull; if (c) { goto L_1607b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(2) = 0x140000ull;
L_1607b4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(19)); if (c) { goto L_1607e8; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x113180u, 0x1607e0u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_1607e0:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(19));
L_1607e8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x160708u)) return; goto L_160708; } }
L_160800:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_16094c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2398u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_16082c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); goto L_160844;
L_16082c:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_160844; } }
    BZ_D(3) = BZ_D(4) ^ 0x7ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x270fu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(2);
L_160844:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2398u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_16088c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2330u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_16087c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2334u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_16088c; } }
L_16087c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x163500u, 0x160884u)) return;
L_160884:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1609e8;
L_16088c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x239cu)));
    { const bool c = BZ_D(4) == BZ_D(3); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u))); goto L_1608d8; } }
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1608c0; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_160938; } }
     goto L_16093c;
L_1608c0:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_160908; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23a4u))); goto L_160920; } }
     goto L_16093c;
L_1608d8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x1608e4u)) return; // mathfRand__Fii
L_1608e4:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u))); if (call.checkpoint(32, 0x1608d8u)) return; goto L_1608d8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x23a4u), BZ_W(5)); goto L_16093c;
L_160908:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x1dc248u, 0x160918u)) return; // mathfRand__Fii
L_160918:;
    st<uint32_t>(call, (BZ_W(16) + 0x23a4u), BZ_W(2)); goto L_16093c;
L_160920:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x160930u; bozo_break(rdram, ctx, rt, 0x7u); goto L_160934; } }
L_160934:;
    BZ_D(4) = ctx->hi;
L_160938:;
    st<uint32_t>(call, (BZ_W(16) + 0x23a4u), BZ_W(4));
L_16093c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x163500u, 0x160944u)) return;
L_160944:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1609e8;
L_16094c:;
    { const bool c = BZ_D(23) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1609e8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1609bc; } }
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
L_160978:;
    BZ_D(5) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = BZ_D(5) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(9) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2330u), BZ_W(6));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(11) + BZ_W(5));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    st<uint32_t>(call, (BZ_W(4) + 0x2340u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2360u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x160978u)) return; goto L_160978; } }
L_1609bc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x163500u, 0x1609c4u)) return;
L_1609c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_1609e8;
L_1609cc:;
    { const bool c = BZ_D(12) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1609e8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_1609e8:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x160610, 0x160678u, 0x1606bcu, 0x160708u, 0x16074cu, 0x160750u, 0x160774u, 0x1607b4u, 0x1607e0u, 0x1607e8u, 0x160800u, 0x16082cu, 0x160844u, 0x16087cu, 0x160884u, 0x16088cu, 0x1608c0u, 0x1608d8u, 0x1608e4u, 0x160908u, 0x160918u, 0x160920u, 0x160934u, 0x160938u, 0x16093cu, 0x160944u, 0x16094cu, 0x160978u, 0x1609bcu, 0x1609c4u, 0x1609ccu, 0x1609e8u);

TMB_WAITS(0x160610);
// Evaluate34PlayerBattleStatus__5Shelli
TMB_ROUTINE(0x160a18, "Evaluate34PlayerBattleStatus__5Shelli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x160a68u: goto L_160a68;
    case 0x160a80u: goto L_160a80;
    case 0x160ab8u: goto L_160ab8;
    case 0x160afcu: goto L_160afc;
    case 0x160b5cu: goto L_160b5c;
    case 0x160b70u: goto L_160b70;
    case 0x160bdcu: goto L_160bdc;
    case 0x160be0u: goto L_160be0;
    case 0x160be4u: goto L_160be4;
    case 0x160c00u: goto L_160c00;
    case 0x160c04u: goto L_160c04;
    case 0x160c0cu: goto L_160c0c;
    case 0x160c1cu: goto L_160c1c;
    case 0x160c88u: goto L_160c88;
    case 0x160cbcu: goto L_160cbc;
    case 0x160ce4u: goto L_160ce4;
    case 0x160ce8u: goto L_160ce8;
    case 0x160cecu: goto L_160cec;
    case 0x160d00u: goto L_160d00;
    case 0x160d04u: goto L_160d04;
    case 0x160d0cu: goto L_160d0c;
    case 0x160d14u: goto L_160d14;
    case 0x160d1cu: goto L_160d1c;
    case 0x160d48u: goto L_160d48;
    case 0x160d6cu: goto L_160d6c;
    case 0x160d74u: goto L_160d74;
    case 0x160d88u: goto L_160d88;
    case 0x160d90u: goto L_160d90;
    case 0x160d98u: goto L_160d98;
    case 0x160dd0u: goto L_160dd0;
    case 0x160e04u: goto L_160e04;
    case 0x160e2cu: goto L_160e2c;
    case 0x160e30u: goto L_160e30;
    case 0x160e34u: goto L_160e34;
    case 0x160e50u: goto L_160e50;
    case 0x160e70u: goto L_160e70;
    case 0x160e74u: goto L_160e74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x21d0b8u, 0x160a68u)) return;
L_160a68:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_160a80; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_160e50; } }
L_160a80:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_160c1c; } }
    BZ_D(20) = 0x10000ull;
    BZ_F(20) = BZ_W(0);
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(23) = 0x1b0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(30) + BZ_W(20));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x230cu)));
L_160ab8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_160afc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2310u)));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(22));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x2108u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(17);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3)); goto L_160c04;
L_160afc:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(22));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(5)); if (c) { goto L_160c00; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { goto L_160c04; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0x2370u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (c) { goto L_160b5c; } }
    st<uint32_t>(call, (BZ_W(21) + 0x2350u), BZ_W(19));
L_160b5c:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_160c00; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1u);
L_160b70:;
    { const bool c = BZ_D(16) == BZ_D(17); BZ_D(7) = bozo::sx32(BZ_W(16) << 2); if (c) { goto L_160be0; } }
    BZ_D(5) = bozo::sx32(BZ_W(30) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    { const bool c = BZ_D(3) != BZ_D(19); BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(20)); if (c) { goto L_160be4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2370u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(23));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3dd4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(22));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(20)); if (c) { goto L_160be4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x1ae0c8u, 0x160bdcu)) return; // vehicleRestoreHealth__7Vehiclef
L_160bdc:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_160be0:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(20));
L_160be4:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x160b70u)) return; goto L_160b70; } }
    BZ_D(17) = BZ_D(18) + BZ_D(0); goto L_160c0c;
L_160c00:;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1u);
L_160c04:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(20));
    BZ_D(17) = BZ_D(18) + BZ_D(0);
L_160c0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x230cu))); if (call.checkpoint(32, 0x160ab8u)) return; goto L_160ab8; } }
L_160c1c:;
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x230cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2350u))); goto L_160d1c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    { const bool c = BZ_SD(5) >= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_160d0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); goto L_160d04; } }
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_160d00; } }
    BZ_D(19) = 0x10000ull;
    BZ_D(18) = 0x140000ull;
    BZ_F(20) = BZ_W(0);
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(30) = 0x1b0000ull;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = BZ_D(18) | 0xc0d0ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_160c88:;
    BZ_D(16) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(23));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(19)); if (c) { goto L_160cec; } }
     if (call.callGuest(8, 0x1566f8u, 0x160cbcu)) return; // playerInit__7Vehicle
L_160cbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(20) + 0x2380u), BZ_W(22));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_160ce8; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x160ce4u)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_160ce4:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_160ce8:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(19));
L_160cec:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x160c88u)) return; goto L_160c88; } }
L_160d00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
L_160d04:;
    { const bool c = BZ_SD(3) < 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_160e74; } }
L_160d0c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x163500u, 0x160d14u)) return;
L_160d14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_160e74;
L_160d1c:;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3)); if (c) { goto L_160d98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_160d88; } }
    BZ_D(18) = 0x140000ull;
    BZ_D(16) = 0x10000ull;
    BZ_D(18) = BZ_D(18) | 0xc0d0ull;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_160d48:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(16)); if (c) { goto L_160d74; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x160d6cu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_160d6c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(16));
L_160d74:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x160d48u)) return; goto L_160d48; } }
L_160d88:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x163500u, 0x160d90u)) return;
L_160d90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_160e74;
L_160d98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_160e70; } }
    BZ_D(19) = 0x10000ull;
    BZ_D(18) = 0x140000ull;
    BZ_F(20) = BZ_W(0);
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    BZ_D(30) = 0x1b0000ull;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = BZ_D(18) | 0xc0d0ull;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_160dd0:;
    BZ_D(16) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dd4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(23));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3f4u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(19)); if (c) { goto L_160e34; } }
     if (call.callGuest(8, 0x1566f8u, 0x160e04u)) return; // playerInit__7Vehicle
L_160e04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(20) + 0x2380u), BZ_W(22));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_160e30; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x113180u, 0x160e2cu)) return; // SetCameraPOV__6Camerai10_cameraPOV
L_160e2c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_160e30:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(19));
L_160e34:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x160dd0u)) return; goto L_160dd0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_160e74;
L_160e50:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_160e74; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2380u), BZ_W(0));
L_160e70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_160e74:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x160a18, 0x160a68u, 0x160a80u, 0x160ab8u, 0x160afcu, 0x160b5cu, 0x160b70u, 0x160bdcu, 0x160be0u, 0x160be4u, 0x160c00u, 0x160c04u, 0x160c0cu, 0x160c1cu, 0x160c88u, 0x160cbcu, 0x160ce4u, 0x160ce8u, 0x160cecu, 0x160d00u, 0x160d04u, 0x160d0cu, 0x160d14u, 0x160d1cu, 0x160d48u, 0x160d6cu, 0x160d74u, 0x160d88u, 0x160d90u, 0x160d98u, 0x160dd0u, 0x160e04u, 0x160e2cu, 0x160e30u, 0x160e34u, 0x160e50u, 0x160e70u, 0x160e74u);

TMB_WAITS(0x160a18);
// HasTimeElapsed__5Shell
TMB_ROUTINE(0x160ea8, "HasTimeElapsed__5Shell", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// InitPlayerLives__5Shell
TMB_ROUTINE(0x160eb0, "InitPlayerLives__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x160f00u: goto L_160f00;
    case 0x160f30u: goto L_160f30;
    case 0x160f3cu: goto L_160f3c;
    case 0x160f48u: goto L_160f48;
    case 0x160f6cu: goto L_160f6c;
    case 0x160f7cu: goto L_160f7c;
    case 0x160f88u: goto L_160f88;
    case 0x160facu: goto L_160fac;
    case 0x160fc0u: goto L_160fc0;
    case 0x160fc8u: goto L_160fc8;
    case 0x160fd4u: goto L_160fd4;
    default: break;
    }
    BZ_D(3) = 0x10000ull;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_160f00; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x230cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_160f00; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2314u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x2350u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x237cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x2370u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x2374u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0x2378u), BZ_W(3)); return; }
L_160f00:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    BZ_D(3) = BZ_D(4) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_160fd4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7c20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x160fd4u: goto L_160fd4; case 0x160f30u: goto L_160f30; case 0x160f3cu: goto L_160f3c; case 0x160fc0u: goto L_160fc0; case 0x160f48u: goto L_160f48; case 0x160f6cu: goto L_160f6c; case 0x160f88u: goto L_160f88; case 0x160facu: goto L_160fac; default: break; } call.jumpGuest(target); return; }
L_160f30:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_160fc8;
L_160f3c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_160fc8;
L_160f48:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2378u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2374u), BZ_W(4));
    { st<uint32_t>(call, (BZ_W(2) + 0x2370u), BZ_W(4)); return; }
L_160f6c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
L_160f7c:;
    st<uint32_t>(call, (BZ_W(2) + 0x2374u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(2) + 0x2370u), BZ_W(3)); return; }
L_160f88:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x237cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2370u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2374u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(2) + 0x2378u), BZ_W(3)); return; }
L_160fac:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x238cu))); if (call.checkpoint(32, 0x160f7cu)) return; goto L_160f7c;
L_160fc0:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_160fc8:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x2370u), BZ_W(3));
L_160fd4:;
    { return; }
}
TMB_RESUMES(0x160eb0, 0x160f00u, 0x160f30u, 0x160f3cu, 0x160f48u, 0x160f6cu, 0x160f7cu, 0x160f88u, 0x160facu, 0x160fc0u, 0x160fc8u, 0x160fd4u);

// ResetMultiPlayerGameStats__5Shell
TMB_ROUTINE(0x160fe0, "ResetMultiPlayerGameStats__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x160ff0u: goto L_160ff0;
    default: break;
    }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0xa340ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_160ff0:;
    st<uint32_t>(call, (BZ_W(2) + 0xfffffff0u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x160ff0u)) return; goto L_160ff0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x2350u), BZ_W(3)); return; }
}
TMB_RESUMES(0x160fe0, 0x160ff0u);

// ResetShellStats__5Shell
TMB_ROUTINE(0x161028, "ResetShellStats__5Shell", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x1e44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1e34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1e38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x238cu), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x1e40u), BZ_W(0)); return; }
}

// ResetShellOptions__5Shell
TMB_ROUTINE(0x161050, "ResetShellOptions__5Shell", calls, none)
{
    TMB_LIFTED;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     call.jumpGuest(0x1fdf80u); return; /* viewSetAmbientFactor__Ff */
    call.jumpGuest(0x161060u); return; // falls through
}

TMB_WAITS(0x161050);
// BootInitUi__5Shell
TMB_ROUTINE(0x161060, "BootInitUi__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x161078u: goto L_161078;
    case 0x161080u: goto L_161080;
    case 0x161088u: goto L_161088;
    case 0x161090u: goto L_161090;
    case 0x1610a0u: goto L_1610a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x161490u, 0x161078u)) return; // InitGS__5Shells
L_161078:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12ea70u, 0x161080u)) return; // Init__7TheGame
L_161080:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1614c0u, 0x161088u)) return; // LoadUiTexture__5Shell
L_161088:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1f6788u, 0x161090u)) return; // timerInit__Fi
L_161090:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa0b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x180558u, 0x1610a0u)) return; // loadShellSoundBanks__12SoundManager
L_1610a0:;
    BZ_D(4) = 0x80000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(4) | 0x2a00ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpOriginal(0x1c3e48u); return; /* fontInit__F10_vramAddrs */
    call.jumpGuest(0x1610b8u); return; // falls through
}
TMB_RESUMES(0x161060, 0x161078u, 0x161080u, 0x161088u, 0x161090u, 0x1610a0u);

TMB_WAITS(0x161060);
// BootInitGame__5Shell
TMB_ROUTINE(0x1610b8, "BootInitGame__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1610ccu: goto L_1610cc;
    case 0x1610d4u: goto L_1610d4;
    case 0x1610e4u: goto L_1610e4;
    case 0x1610ecu: goto L_1610ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1eeb20u, 0x1610ccu)) return; // tdInit__Fv
L_1610cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162d60u, 0x1610d4u)) return; // Use30HzMode__5Shell
L_1610d4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3); if (call.callGuest(8, 0x1f6788u, 0x1610e4u)) return; // timerInit__Fi
L_1610e4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x1610ecu)) return; // getVramAddr__5Shell
L_1610ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpOriginal(0x1c3e48u); return; /* fontInit__F10_vramAddrs */
    call.jumpGuest(0x161100u); return; // falls through
}
TMB_RESUMES(0x1610b8, 0x1610ccu, 0x1610d4u, 0x1610e4u, 0x1610ecu);

TMB_WAITS(0x1610b8);
// ResolveCommandLineLevel__5Shell
TMB_ROUTINE(0x161100, "ResolveCommandLineLevel__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x161124u: goto L_161124;
    case 0x161144u: goto L_161144;
    case 0x161150u: goto L_161150;
    case 0x16116cu: goto L_16116c;
    case 0x161178u: goto L_161178;
    case 0x161194u: goto L_161194;
    case 0x1611a0u: goto L_1611a0;
    case 0x1611bcu: goto L_1611bc;
    case 0x1611c8u: goto L_1611c8;
    case 0x1611e4u: goto L_1611e4;
    case 0x1611f0u: goto L_1611f0;
    case 0x16120cu: goto L_16120c;
    case 0x161218u: goto L_161218;
    case 0x161234u: goto L_161234;
    case 0x161240u: goto L_161240;
    case 0x16125cu: goto L_16125c;
    case 0x161268u: goto L_161268;
    case 0x161284u: goto L_161284;
    case 0x161290u: goto L_161290;
    case 0x1612acu: goto L_1612ac;
    case 0x1612b8u: goto L_1612b8;
    case 0x1612d4u: goto L_1612d4;
    case 0x1612e0u: goto L_1612e0;
    case 0x1612fcu: goto L_1612fc;
    case 0x161308u: goto L_161308;
    case 0x161324u: goto L_161324;
    case 0x161330u: goto L_161330;
    case 0x16134cu: goto L_16134c;
    case 0x161358u: goto L_161358;
    case 0x161374u: goto L_161374;
    case 0x161380u: goto L_161380;
    case 0x16139cu: goto L_16139c;
    case 0x1613a8u: goto L_1613a8;
    case 0x1613c4u: goto L_1613c4;
    case 0x1613d0u: goto L_1613d0;
    case 0x1613ecu: goto L_1613ec;
    case 0x1613f8u: goto L_1613f8;
    case 0x161414u: goto L_161414;
    case 0x161420u: goto L_161420;
    case 0x16143cu: goto L_16143c;
    case 0x161448u: goto L_161448;
    case 0x161460u: goto L_161460;
    case 0x16146cu: goto L_16146c;
    case 0x161474u: goto L_161474;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x420000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x6608u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffac70u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21db8cu, 0x161124u)) return;
L_161124:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x4e0000ull; if (c) { goto L_161144; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2354u), BZ_W(0)); goto L_161474;
L_161144:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7c48u); if (call.callGuest(8, 0x21db8cu, 0x161150u)) return;
L_161150:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_16116c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_16146c;
L_16116c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffac78u); if (call.callGuest(8, 0x21db8cu, 0x161178u)) return;
L_161178:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_161194; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); goto L_16146c;
L_161194:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffac80u); if (call.callGuest(8, 0x21db8cu, 0x1611a0u)) return;
L_1611a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_1611bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); goto L_16146c;
L_1611bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffac88u); if (call.callGuest(8, 0x21db8cu, 0x1611c8u)) return;
L_1611c8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_1611e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); goto L_16146c;
L_1611e4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffac90u); if (call.callGuest(8, 0x21db8cu, 0x1611f0u)) return;
L_1611f0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_16120c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); goto L_16146c;
L_16120c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffac98u); if (call.callGuest(8, 0x21db8cu, 0x161218u)) return;
L_161218:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_161234; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); goto L_16146c;
L_161234:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaca0u); if (call.callGuest(8, 0x21db8cu, 0x161240u)) return;
L_161240:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_16125c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); goto L_16146c;
L_16125c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaca8u); if (call.callGuest(8, 0x21db8cu, 0x161268u)) return;
L_161268:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_161284; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); goto L_16146c;
L_161284:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffacb0u); if (call.callGuest(8, 0x21db8cu, 0x161290u)) return;
L_161290:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_1612ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); goto L_16146c;
L_1612ac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffacb8u); if (call.callGuest(8, 0x21db8cu, 0x1612b8u)) return;
L_1612b8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_1612d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); goto L_16146c;
L_1612d4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffacc0u); if (call.callGuest(8, 0x21db8cu, 0x1612e0u)) return;
L_1612e0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_1612fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); goto L_16146c;
L_1612fc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffacc8u); if (call.callGuest(8, 0x21db8cu, 0x161308u)) return;
L_161308:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x4e0000ull; if (c) { goto L_161324; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); goto L_16146c;
L_161324:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7c58u); if (call.callGuest(8, 0x21db8cu, 0x161330u)) return;
L_161330:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_16134c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu); goto L_16146c;
L_16134c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffacd0u); if (call.callGuest(8, 0x21db8cu, 0x161358u)) return;
L_161358:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_161374; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu); goto L_16146c;
L_161374:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffacd8u); if (call.callGuest(8, 0x21db8cu, 0x161380u)) return;
L_161380:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_16139c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu); goto L_16146c;
L_16139c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffface0u); if (call.callGuest(8, 0x21db8cu, 0x1613a8u)) return;
L_1613a8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x4e0000ull; if (c) { goto L_1613c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); goto L_16146c;
L_1613c4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7c68u); if (call.callGuest(8, 0x21db8cu, 0x1613d0u)) return;
L_1613d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x4e0000ull; if (c) { goto L_1613ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x11u); goto L_16146c;
L_1613ec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7c78u); if (call.callGuest(8, 0x21db8cu, 0x1613f8u)) return;
L_1613f8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_161414; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x12u); goto L_16146c;
L_161414:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffface8u); if (call.callGuest(8, 0x21db8cu, 0x161420u)) return;
L_161420:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x4e0000ull; if (c) { goto L_16143c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x13u); goto L_16146c;
L_16143c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7c88u); if (call.callGuest(8, 0x21db8cu, 0x161448u)) return;
L_161448:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_161460; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u); goto L_16146c;
L_161460:;
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x15u);
L_16146c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(4));
L_161474:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x161100, 0x161124u, 0x161144u, 0x161150u, 0x16116cu, 0x161178u, 0x161194u, 0x1611a0u, 0x1611bcu, 0x1611c8u, 0x1611e4u, 0x1611f0u, 0x16120cu, 0x161218u, 0x161234u, 0x161240u, 0x16125cu, 0x161268u, 0x161284u, 0x161290u, 0x1612acu, 0x1612b8u, 0x1612d4u, 0x1612e0u, 0x1612fcu, 0x161308u, 0x161324u, 0x161330u, 0x16134cu, 0x161358u, 0x161374u, 0x161380u, 0x16139cu, 0x1613a8u, 0x1613c4u, 0x1613d0u, 0x1613ecu, 0x1613f8u, 0x161414u, 0x161420u, 0x16143cu, 0x161448u, 0x161460u, 0x16146cu, 0x161474u);

// InitGS__5Shells
TMB_ROUTINE(0x161490, "InitGS__5Shells", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1614b0u: goto L_1614b0;
    default: break;
    }
    BZ_D(5) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x2033b0u, 0x1614b0u)) return;
L_1614b0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.tailGuest(0x2034d0u); return;
}
TMB_RESUMES(0x161490, 0x1614b0u);

// LoadUiTexture__5Shell
TMB_ROUTINE(0x1614c0, "LoadUiTexture__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1614e0u: goto L_1614e0;
    case 0x1614ecu: goto L_1614ec;
    case 0x1614f4u: goto L_1614f4;
    case 0x161500u: goto L_161500;
    case 0x161510u: goto L_161510;
    case 0x16151cu: goto L_16151c;
    case 0x161524u: goto L_161524;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = 0xb00000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7c98u); if (call.callGuest(8, 0x1c21d0u, 0x1614e0u)) return;
L_1614e0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0xb00000ull; if (call.callGuest(8, 0x1c2ba8u, 0x1614ecu)) return;
L_1614ec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x1614f4u)) return; // getVramAddr__5Shell
L_1614f4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = 0xb00000ull; if (call.callGuest(8, 0x1f88f8u, 0x161500u)) return;
L_161500:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = 0xb00000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7cb0u); if (call.callGuest(8, 0x200a20u, 0x161510u)) return;
L_161510:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0xb00000ull; if (call.callGuest(8, 0x1c2b60u, 0x16151cu)) return;
L_16151c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x161524u)) return; // getVramAddr__5Shell
L_161524:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpOriginal(0x1f8868u); return; /* texmInit__F10_vramAddrs */
    call.jumpGuest(0x161538u); return; // falls through
}
TMB_RESUMES(0x1614c0, 0x1614e0u, 0x1614ecu, 0x1614f4u, 0x161500u, 0x161510u, 0x16151cu, 0x161524u);

TMB_WAITS(0x1614c0);
// LoadUiDB__5Shell
TMB_ROUTINE(0x161538, "LoadUiDB__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x161558u: goto L_161558;
    case 0x161564u: goto L_161564;
    case 0x161570u: goto L_161570;
    case 0x161578u: goto L_161578;
    case 0x161584u: goto L_161584;
    case 0x16158cu: goto L_16158c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = 0x980000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7cc8u); if (call.callGuest(8, 0x200a20u, 0x161558u)) return;
L_161558:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x980000ull; if (call.callGuest(8, 0x1c2b18u, 0x161564u)) return;
L_161564:;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffacf0u); if (call.callGuest(8, 0x1c2a78u, 0x161570u)) return; // fileAddName__FPc
L_161570:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x161578u)) return; // getVramAddr__5Shell
L_161578:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu)));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c1030u, 0x161584u)) return; // dbsRelocateFileZero__F10_vramAddrsb
L_161584:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x16158cu)) return; // getVramAddr__5Shell
L_16158c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = 0x980000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x11f8e8u); return; /* dbInitDb__FP9_dbheader10_vramAddrs */
    call.jumpGuest(0x1615a4u); return; // falls through
}
TMB_RESUMES(0x161538, 0x161558u, 0x161564u, 0x161570u, 0x161578u, 0x161584u, 0x16158cu);

TMB_WAITS(0x161538);
// LoadLevelResTexture__5Shell
TMB_ROUTINE(0x1615a8, "LoadLevelResTexture__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x161604u: goto L_161604;
    case 0x16161cu: goto L_16161c;
    case 0x161630u: goto L_161630;
    case 0x161638u: goto L_161638;
    case 0x161648u: goto L_161648;
    case 0x16164cu: goto L_16164c;
    case 0x161658u: goto L_161658;
    case 0x161668u: goto L_161668;
    case 0x1616c8u: goto L_1616c8;
    case 0x1616e0u: goto L_1616e0;
    case 0x161718u: goto L_161718;
    case 0x161720u: goto L_161720;
    case 0x161738u: goto L_161738;
    case 0x161740u: goto L_161740;
    case 0x16174cu: goto L_16174c;
    case 0x161754u: goto L_161754;
    case 0x161760u: goto L_161760;
    case 0x161770u: goto L_161770;
    case 0x16177cu: goto L_16177c;
    case 0x1617a0u: goto L_1617a0;
    case 0x1617a8u: goto L_1617a8;
    case 0x1617bcu: goto L_1617bc;
    case 0x1617e8u: goto L_1617e8;
    case 0x161820u: goto L_161820;
    case 0x161840u: goto L_161840;
    case 0x161848u: goto L_161848;
    case 0x161860u: goto L_161860;
    case 0x161868u: goto L_161868;
    case 0x161880u: goto L_161880;
    case 0x161888u: goto L_161888;
    case 0x161894u: goto L_161894;
    case 0x16189cu: goto L_16189c;
    case 0x1618a8u: goto L_1618a8;
    case 0x1618b8u: goto L_1618b8;
    case 0x1618c4u: goto L_1618c4;
    case 0x1618e0u: goto L_1618e0;
    case 0x1618e4u: goto L_1618e4;
    case 0x16190cu: goto L_16190c;
    case 0x161930u: goto L_161930;
    case 0x16193cu: goto L_16193c;
    case 0x161960u: goto L_161960;
    case 0x16198cu: goto L_16198c;
    case 0x161994u: goto L_161994;
    case 0x1619a0u: goto L_1619a0;
    case 0x1619a8u: goto L_1619a8;
    case 0x1619b4u: goto L_1619b4;
    case 0x1619c4u: goto L_1619c4;
    case 0x1619d0u: goto L_1619d0;
    case 0x1619d4u: goto L_1619d4;
    case 0x1619e0u: goto L_1619e0;
    case 0x1619e8u: goto L_1619e8;
    case 0x1619f8u: goto L_1619f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = BZ_SD(4) < 21ll ? 1u : 0u; if (c) { goto L_161604; } }
    BZ_D(6) = 0x420000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6608u); goto L_16161c;
L_161604:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x420000ull; if (c) { goto L_161638; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6070u);
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
L_16161c:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffacf8u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x162978u, 0x161630u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161630:;
    BZ_D(5) = 0x1b70000ull; goto L_16164c;
L_161638:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7ce0u); if (call.callGuest(8, 0x21d6f0u, 0x161648u)) return;
L_161648:;
    BZ_D(5) = 0x1b70000ull;
L_16164c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0xfff0ull; if (call.callGuest(8, 0x1c21d0u, 0x161658u)) return;
L_161658:;
    BZ_D(4) = 0x1b70000ull;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0xfff0ull; if (call.callGuest(8, 0x1c2ba8u, 0x161668u)) return;
L_161668:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdf8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); if (c) { goto L_1619e0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u))); goto L_1617bc; } }
    BZ_D(18) = 0x10000ull;
    BZ_D(2) = 0x420000ull;
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0x61c0u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1db4u);
    BZ_D(22) = 0x500000ull;
    BZ_D(30) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18));
L_1616c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x238cu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1617a0; } }
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_1616e0:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_161770; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_161720; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffacf8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x161718u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161718:;
     goto L_161738;
L_161720:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(23));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffacf8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x161738u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161738:;
     if (call.callGuest(8, 0x1c2600u, 0x161740u)) return; // getNextResLoadAddr__Fv
L_161740:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x16174cu)) return;
L_16174c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c2600u, 0x161754u)) return; // getNextResLoadAddr__Fv
L_161754:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c29d8u, 0x161760u)) return;
L_161760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_16177c;
L_161770:;
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0x7cf8u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x16177cu)) return;
L_16177c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x238cu)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1616e0u)) return; goto L_1616e0; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); goto L_1617a8;
L_1617a0:;
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_1617a8:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18)); if (c) { if (call.checkpoint(32, 0x1616c8u)) return; goto L_1616c8; } }
    BZ_D(2) = 0x10000ull; goto L_1618e4;
L_1617bc:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1618e0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(20) = 0x10000ull;
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = BZ_D(2) | 0x9da4ull;
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0x61c0u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(21) = 0x500000ull;
    BZ_D(23) = 0x4e0000ull;
L_1617e8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(20)); if (c) { goto L_1618b8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_161820; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) << 3); goto L_161868; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_161820:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_161848; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffacf8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x161840u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161840:;
     goto L_161880;
L_161848:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffacf8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x161860u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161860:;
     goto L_161880;
L_161868:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffacf8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x161880u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161880:;
     if (call.callGuest(8, 0x1c2600u, 0x161888u)) return; // getNextResLoadAddr__Fv
L_161888:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x161894u)) return;
L_161894:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c2600u, 0x16189cu)) return; // getNextResLoadAddr__Fv
L_16189c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c29d8u, 0x1618a8u)) return;
L_1618a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_1618c4;
L_1618b8:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x7d38u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1618c4u)) return;
L_1618c4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x1617e8u)) return; goto L_1617e8; } }
L_1618e0:;
    BZ_D(2) = 0x10000ull;
L_1618e4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_16190c; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_16190c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_161930; } }
L_16190c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_161930; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); goto L_16193c;
L_161930:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2368u)));
L_16193c:;
    { const bool c = BZ_SD(20) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1619e0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = BZ_D(2) | 0x9db4ull;
    BZ_D(23) = bozo::sx32(BZ_W(3) + 0x61c0u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(22) = 0x500000ull;
    BZ_D(21) = 0x4e0000ull;
L_161960:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 18ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_1619c4; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(23));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffacf8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x16198cu)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_16198c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1c2600u, 0x161994u)) return; // getNextResLoadAddr__Fv
L_161994:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x1619a0u)) return;
L_1619a0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c2600u, 0x1619a8u)) return; // getNextResLoadAddr__Fv
L_1619a8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c29d8u, 0x1619b4u)) return;
L_1619b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_1619d4;
L_1619c4:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7d78u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1619d0u)) return;
L_1619d0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1619d4:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x161960u)) return; goto L_161960; } }
L_1619e0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x1619e8u)) return; // getVramAddr__5Shell
L_1619e8:;
    BZ_D(5) = 0x1b70000ull;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0xfff0ull; if (call.callGuest(8, 0x1f88f8u, 0x1619f8u)) return;
L_1619f8:;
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
TMB_RESUMES(0x1615a8, 0x161604u, 0x16161cu, 0x161630u, 0x161638u, 0x161648u, 0x16164cu, 0x161658u, 0x161668u, 0x1616c8u, 0x1616e0u, 0x161718u, 0x161720u, 0x161738u, 0x161740u, 0x16174cu, 0x161754u, 0x161760u, 0x161770u, 0x16177cu, 0x1617a0u, 0x1617a8u, 0x1617bcu, 0x1617e8u, 0x161820u, 0x161840u, 0x161848u, 0x161860u, 0x161868u, 0x161880u, 0x161888u, 0x161894u, 0x16189cu, 0x1618a8u, 0x1618b8u, 0x1618c4u, 0x1618e0u, 0x1618e4u, 0x16190cu, 0x161930u, 0x16193cu, 0x161960u, 0x16198cu, 0x161994u, 0x1619a0u, 0x1619a8u, 0x1619b4u, 0x1619c4u, 0x1619d0u, 0x1619d4u, 0x1619e0u, 0x1619e8u, 0x1619f8u);

TMB_WAITS(0x1615a8);
// LoadLevelTexture__5Shell
TMB_ROUTINE(0x161a28, "LoadLevelTexture__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x161a84u: goto L_161a84;
    case 0x161a9cu: goto L_161a9c;
    case 0x161ab0u: goto L_161ab0;
    case 0x161ab8u: goto L_161ab8;
    case 0x161ac8u: goto L_161ac8;
    case 0x161accu: goto L_161acc;
    case 0x161ad8u: goto L_161ad8;
    case 0x161ae8u: goto L_161ae8;
    case 0x161b48u: goto L_161b48;
    case 0x161b60u: goto L_161b60;
    case 0x161b98u: goto L_161b98;
    case 0x161ba0u: goto L_161ba0;
    case 0x161bb8u: goto L_161bb8;
    case 0x161bc0u: goto L_161bc0;
    case 0x161bccu: goto L_161bcc;
    case 0x161bd4u: goto L_161bd4;
    case 0x161be0u: goto L_161be0;
    case 0x161bf0u: goto L_161bf0;
    case 0x161bfcu: goto L_161bfc;
    case 0x161c20u: goto L_161c20;
    case 0x161c28u: goto L_161c28;
    case 0x161c3cu: goto L_161c3c;
    case 0x161c68u: goto L_161c68;
    case 0x161ca0u: goto L_161ca0;
    case 0x161cc0u: goto L_161cc0;
    case 0x161cc8u: goto L_161cc8;
    case 0x161ce0u: goto L_161ce0;
    case 0x161ce8u: goto L_161ce8;
    case 0x161d00u: goto L_161d00;
    case 0x161d08u: goto L_161d08;
    case 0x161d14u: goto L_161d14;
    case 0x161d1cu: goto L_161d1c;
    case 0x161d28u: goto L_161d28;
    case 0x161d38u: goto L_161d38;
    case 0x161d44u: goto L_161d44;
    case 0x161d60u: goto L_161d60;
    case 0x161d64u: goto L_161d64;
    case 0x161d8cu: goto L_161d8c;
    case 0x161db0u: goto L_161db0;
    case 0x161dbcu: goto L_161dbc;
    case 0x161de0u: goto L_161de0;
    case 0x161e0cu: goto L_161e0c;
    case 0x161e14u: goto L_161e14;
    case 0x161e20u: goto L_161e20;
    case 0x161e28u: goto L_161e28;
    case 0x161e34u: goto L_161e34;
    case 0x161e44u: goto L_161e44;
    case 0x161e50u: goto L_161e50;
    case 0x161e54u: goto L_161e54;
    case 0x161e60u: goto L_161e60;
    case 0x161e68u: goto L_161e68;
    case 0x161e70u: goto L_161e70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = BZ_SD(4) < 21ll ? 1u : 0u; if (c) { goto L_161a84; } }
    BZ_D(6) = 0x420000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6608u); goto L_161a9c;
L_161a84:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = 0x420000ull; if (c) { goto L_161ab8; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6070u);
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
L_161a9c:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad00u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x162978u, 0x161ab0u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161ab0:;
    BZ_D(5) = 0x1b70000ull; goto L_161acc;
L_161ab8:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7db0u); if (call.callGuest(8, 0x21d6f0u, 0x161ac8u)) return;
L_161ac8:;
    BZ_D(5) = 0x1b70000ull;
L_161acc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0xfff0ull; if (call.callGuest(8, 0x200a20u, 0x161ad8u)) return;
L_161ad8:;
    BZ_D(4) = 0x1b70000ull;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0xfff0ull; if (call.callGuest(8, 0x1c2b60u, 0x161ae8u)) return;
L_161ae8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdf8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); if (c) { goto L_161e60; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u))); goto L_161c3c; } }
    BZ_D(18) = 0x10000ull;
    BZ_D(2) = 0x420000ull;
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0x61c0u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1db4u);
    BZ_D(22) = 0x500000ull;
    BZ_D(30) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18));
L_161b48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x238cu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_161c20; } }
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_161b60:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_161bf0; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_161ba0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffad00u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x161b98u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161b98:;
     goto L_161bb8;
L_161ba0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(23));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffad00u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x161bb8u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161bb8:;
     if (call.callGuest(8, 0x1c25e0u, 0x161bc0u)) return; // getNextTexLoadAddr__Fv
L_161bc0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x161bccu)) return;
L_161bcc:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c25e0u, 0x161bd4u)) return; // getNextTexLoadAddr__Fv
L_161bd4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c2940u, 0x161be0u)) return;
L_161be0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_161bfc;
L_161bf0:;
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0x7dc8u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x161bfcu)) return;
L_161bfc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x238cu)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x161b60u)) return; goto L_161b60; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); goto L_161c28;
L_161c20:;
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_161c28:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18)); if (c) { if (call.checkpoint(32, 0x161b48u)) return; goto L_161b48; } }
    BZ_D(2) = 0x10000ull; goto L_161d64;
L_161c3c:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_161d60; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(20) = 0x10000ull;
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = BZ_D(2) | 0x9da4ull;
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0x61c0u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(21) = 0x500000ull;
    BZ_D(23) = 0x4e0000ull;
L_161c68:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(20)); if (c) { goto L_161d38; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_161ca0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) << 3); goto L_161ce8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_161ca0:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_161cc8; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffad00u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x161cc0u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161cc0:;
     goto L_161d00;
L_161cc8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffad00u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x161ce0u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161ce0:;
     goto L_161d00;
L_161ce8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffad00u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x161d00u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161d00:;
     if (call.callGuest(8, 0x1c25e0u, 0x161d08u)) return; // getNextTexLoadAddr__Fv
L_161d08:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x161d14u)) return;
L_161d14:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c25e0u, 0x161d1cu)) return; // getNextTexLoadAddr__Fv
L_161d1c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c2940u, 0x161d28u)) return;
L_161d28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_161d44;
L_161d38:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x7e08u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x161d44u)) return;
L_161d44:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x161c68u)) return; goto L_161c68; } }
L_161d60:;
    BZ_D(2) = 0x10000ull;
L_161d64:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_161d8c; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_161d8c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_161db0; } }
L_161d8c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_161db0; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); goto L_161dbc;
L_161db0:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2368u)));
L_161dbc:;
    { const bool c = BZ_SD(20) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_161e60; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = BZ_D(2) | 0x9db4ull;
    BZ_D(23) = bozo::sx32(BZ_W(3) + 0x61c0u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(22) = 0x500000ull;
    BZ_D(21) = 0x4e0000ull;
L_161de0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 18ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_161e44; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(23));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffad00u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x161e0cu)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161e0c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1c25e0u, 0x161e14u)) return; // getNextTexLoadAddr__Fv
L_161e14:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x161e20u)) return;
L_161e20:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c25e0u, 0x161e28u)) return; // getNextTexLoadAddr__Fv
L_161e28:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c2940u, 0x161e34u)) return;
L_161e34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_161e54;
L_161e44:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7e48u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x161e50u)) return;
L_161e50:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_161e54:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x161de0u)) return; goto L_161de0; } }
L_161e60:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x161e68u)) return; // getVramAddr__5Shell
L_161e68:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1f8868u, 0x161e70u)) return;
L_161e70:;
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
TMB_RESUMES(0x161a28, 0x161a84u, 0x161a9cu, 0x161ab0u, 0x161ab8u, 0x161ac8u, 0x161accu, 0x161ad8u, 0x161ae8u, 0x161b48u, 0x161b60u, 0x161b98u, 0x161ba0u, 0x161bb8u, 0x161bc0u, 0x161bccu, 0x161bd4u, 0x161be0u, 0x161bf0u, 0x161bfcu, 0x161c20u, 0x161c28u, 0x161c3cu, 0x161c68u, 0x161ca0u, 0x161cc0u, 0x161cc8u, 0x161ce0u, 0x161ce8u, 0x161d00u, 0x161d08u, 0x161d14u, 0x161d1cu, 0x161d28u, 0x161d38u, 0x161d44u, 0x161d60u, 0x161d64u, 0x161d8cu, 0x161db0u, 0x161dbcu, 0x161de0u, 0x161e0cu, 0x161e14u, 0x161e20u, 0x161e28u, 0x161e34u, 0x161e44u, 0x161e50u, 0x161e54u, 0x161e60u, 0x161e68u, 0x161e70u);

TMB_WAITS(0x161a28);
// LoadLevelDB__5Shell
TMB_ROUTINE(0x161ea0, "LoadLevelDB__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x161ef8u: goto L_161ef8;
    case 0x161f00u: goto L_161f00;
    case 0x161f30u: goto L_161f30;
    case 0x161f38u: goto L_161f38;
    case 0x161f48u: goto L_161f48;
    case 0x161f54u: goto L_161f54;
    case 0x161f5cu: goto L_161f5c;
    case 0x161f6cu: goto L_161f6c;
    case 0x161f74u: goto L_161f74;
    case 0x161f7cu: goto L_161f7c;
    case 0x161f84u: goto L_161f84;
    case 0x161fb0u: goto L_161fb0;
    case 0x161fb4u: goto L_161fb4;
    case 0x161fc8u: goto L_161fc8;
    case 0x161fd4u: goto L_161fd4;
    case 0x161fe0u: goto L_161fe0;
    case 0x161ffcu: goto L_161ffc;
    case 0x162008u: goto L_162008;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(2) = BZ_SD(6) < 21ll ? 1u : 0u; if (c) { goto L_161f00; } }
    BZ_D(19) = 0x420000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad08u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x6608u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = 0x420000ull; if (call.callGuest(8, 0x162978u, 0x161ef8u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161ef8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_161f54;
L_161f00:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = 0x420000ull; if (c) { goto L_161f38; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x6070u);
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffad08u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = 0x420000ull; if (call.callGuest(8, 0x162978u, 0x161f30u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_161f30:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_161f54;
L_161f38:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7e80u); if (call.callGuest(8, 0x21d6f0u, 0x161f48u)) return;
L_161f48:;
    BZ_D(19) = 0x420000ull;
    BZ_D(18) = 0x420000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_161f54:;
    BZ_D(5) = 0x980000ull; if (call.callGuest(8, 0x200a20u, 0x161f5cu)) return;
L_161f5c:;
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x6608u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x980000ull; if (call.callGuest(8, 0x1c2b18u, 0x161f6cu)) return;
L_161f6c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c35c0u, 0x161f74u)) return; // fileTrimPath__FPc
L_161f74:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c2a78u, 0x161f7cu)) return; // fileAddName__FPc
L_161f7c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x161f84u)) return;
L_161f84:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu))); if (c) { goto L_161fb4; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x6070u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (call.callGuest(8, 0x21dcd0u, 0x161fb0u)) return;
L_161fb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
L_161fb4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); if (call.callGuest(8, 0x162d00u, 0x161fc8u)) return; // getVramAddr__5Shell
L_161fc8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdfcu)));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c1030u, 0x161fd4u)) return; // dbsRelocateFileZero__F10_vramAddrsb
L_161fd4:;
    BZ_D(18) = 0x4f0000ull; goto L_161ffc;
L_161fe0:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(6))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffe0u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(4);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(5)));
L_161ffc:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x6608u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x162008u)) return;
L_162008:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u;
    BZ_D(7) = bozo::sx32(BZ_W(18) + 0x6211u);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(3) & 0xffull; if (c) { if (call.checkpoint(32, 0x161fe0u)) return; goto L_161fe0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x161ea0, 0x161ef8u, 0x161f00u, 0x161f30u, 0x161f38u, 0x161f48u, 0x161f54u, 0x161f5cu, 0x161f6cu, 0x161f74u, 0x161f7cu, 0x161f84u, 0x161fb0u, 0x161fb4u, 0x161fc8u, 0x161fd4u, 0x161fe0u, 0x161ffcu, 0x162008u);

TMB_WAITS(0x161ea0);
// LoadCarsDB__5Shell
TMB_ROUTINE(0x162040, "LoadCarsDB__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1620c0u: goto L_1620c0;
    case 0x1620d8u: goto L_1620d8;
    case 0x162110u: goto L_162110;
    case 0x162118u: goto L_162118;
    case 0x162130u: goto L_162130;
    case 0x162138u: goto L_162138;
    case 0x162144u: goto L_162144;
    case 0x16214cu: goto L_16214c;
    case 0x162158u: goto L_162158;
    case 0x162160u: goto L_162160;
    case 0x162168u: goto L_162168;
    case 0x162178u: goto L_162178;
    case 0x162184u: goto L_162184;
    case 0x1621a8u: goto L_1621a8;
    case 0x1621b0u: goto L_1621b0;
    case 0x1621c4u: goto L_1621c4;
    case 0x1621f0u: goto L_1621f0;
    case 0x162228u: goto L_162228;
    case 0x162248u: goto L_162248;
    case 0x162250u: goto L_162250;
    case 0x162268u: goto L_162268;
    case 0x162270u: goto L_162270;
    case 0x162288u: goto L_162288;
    case 0x162290u: goto L_162290;
    case 0x16229cu: goto L_16229c;
    case 0x1622a4u: goto L_1622a4;
    case 0x1622b0u: goto L_1622b0;
    case 0x1622b8u: goto L_1622b8;
    case 0x1622c0u: goto L_1622c0;
    case 0x1622d0u: goto L_1622d0;
    case 0x1622dcu: goto L_1622dc;
    case 0x1622f8u: goto L_1622f8;
    case 0x1622fcu: goto L_1622fc;
    case 0x162324u: goto L_162324;
    case 0x162348u: goto L_162348;
    case 0x162354u: goto L_162354;
    case 0x162378u: goto L_162378;
    case 0x1623a4u: goto L_1623a4;
    case 0x1623acu: goto L_1623ac;
    case 0x1623b8u: goto L_1623b8;
    case 0x1623c0u: goto L_1623c0;
    case 0x1623ccu: goto L_1623cc;
    case 0x1623d4u: goto L_1623d4;
    case 0x1623dcu: goto L_1623dc;
    case 0x1623ecu: goto L_1623ec;
    case 0x1623f8u: goto L_1623f8;
    case 0x1623fcu: goto L_1623fc;
    case 0x162408u: goto L_162408;
    case 0x162440u: goto L_162440;
    case 0x16244cu: goto L_16244c;
    case 0x162474u: goto L_162474;
    case 0x162478u: goto L_162478;
    case 0x162480u: goto L_162480;
    case 0x16248cu: goto L_16248c;
    case 0x162490u: goto L_162490;
    case 0x162498u: goto L_162498;
    case 0x1624a4u: goto L_1624a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbdf8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (c) { goto L_162408; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u))); goto L_1621c4; } }
    BZ_D(18) = 0x10000ull;
    BZ_D(2) = 0x420000ull;
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0x61c0u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1db4u);
    BZ_D(22) = 0x500000ull;
    BZ_D(30) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18));
L_1620c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x238cu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1621a8; } }
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_1620d8:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_162178; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_162118; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffad08u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x162110u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_162110:;
     goto L_162130;
L_162118:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(23));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffad08u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x162130u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_162130:;
     if (call.callGuest(8, 0x1c25c0u, 0x162138u)) return; // getNextNgpLoadAddr__Fv
L_162138:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x162144u)) return;
L_162144:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c25c0u, 0x16214cu)) return; // getNextNgpLoadAddr__Fv
L_16214c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c28a0u, 0x162158u)) return;
L_162158:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c35c0u, 0x162160u)) return; // fileTrimPath__FPc
L_162160:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c2a78u, 0x162168u)) return; // fileAddName__FPc
L_162168:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_162184;
L_162178:;
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0x7e98u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x162184u)) return;
L_162184:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x238cu)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1620d8u)) return; goto L_1620d8; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); goto L_1621b0;
L_1621a8:;
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_1621b0:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(18)); if (c) { if (call.checkpoint(32, 0x1620c0u)) return; goto L_1620c0; } }
    BZ_D(2) = 0x10000ull; goto L_1622fc;
L_1621c4:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1622f8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(20) = 0x10000ull;
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = BZ_D(2) | 0x9da4ull;
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0x61c0u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(21) = 0x500000ull;
    BZ_D(23) = 0x4e0000ull;
L_1621f0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(20)); if (c) { goto L_1622d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_162228; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) << 3); goto L_162270; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_162228:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_162250; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffad08u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x162248u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_162248:;
     goto L_162288;
L_162250:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffad08u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x162268u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_162268:;
     goto L_162288;
L_162270:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + 0xffffad08u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x162978u, 0x162288u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_162288:;
     if (call.callGuest(8, 0x1c25c0u, 0x162290u)) return; // getNextNgpLoadAddr__Fv
L_162290:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x16229cu)) return;
L_16229c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c25c0u, 0x1622a4u)) return; // getNextNgpLoadAddr__Fv
L_1622a4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c28a0u, 0x1622b0u)) return;
L_1622b0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c35c0u, 0x1622b8u)) return; // fileTrimPath__FPc
L_1622b8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c2a78u, 0x1622c0u)) return; // fileAddName__FPc
L_1622c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_1622dc;
L_1622d0:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x7ed8u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1622dcu)) return;
L_1622dc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x1621f0u)) return; goto L_1621f0; } }
L_1622f8:;
    BZ_D(2) = 0x10000ull;
L_1622fc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_162324; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_162324; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_162348; } }
L_162324:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_162348; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); goto L_162354;
L_162348:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2368u)));
L_162354:;
    { const bool c = BZ_SD(20) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_162408; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = BZ_D(2) | 0x9db4ull;
    BZ_D(23) = bozo::sx32(BZ_W(3) + 0x61c0u);
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(22) = 0x500000ull;
    BZ_D(21) = 0x4e0000ull;
L_162378:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 5));
    BZ_D(2) = BZ_SD(6) < 18ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_1623ec; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(23));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(22) + 0xffffad08u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x162978u, 0x1623a4u)) return; // formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
L_1623a4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1c25c0u, 0x1623acu)) return; // getNextNgpLoadAddr__Fv
L_1623ac:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x1623b8u)) return;
L_1623b8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c25c0u, 0x1623c0u)) return; // getNextNgpLoadAddr__Fv
L_1623c0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c28a0u, 0x1623ccu)) return;
L_1623cc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c35c0u, 0x1623d4u)) return; // fileTrimPath__FPc
L_1623d4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1c2a78u, 0x1623dcu)) return; // fileAddName__FPc
L_1623dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(2)); goto L_1623fc;
L_1623ec:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x7f18u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1623f8u)) return;
L_1623f8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1623fc:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x162378u)) return; goto L_162378; } }
L_162408:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_16248c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7f50u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x162480u: goto L_162480; case 0x162440u: goto L_162440; case 0x162474u: goto L_162474; case 0x16244cu: goto L_16244c; default: break; } call.jumpGuest(target); return; }
L_162440:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint16_t>(call, (BZ_W(28) + 0xffffc8f8u), static_cast<uint16_t>(BZ_W(2))); goto L_162490;
L_16244c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_162478; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint16_t>(call, (BZ_W(28) + 0xffffc8f8u), static_cast<uint16_t>(BZ_W(2))); goto L_162490;
L_162474:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
L_162478:;
    st<uint16_t>(call, (BZ_W(28) + 0xffffc8f8u), static_cast<uint16_t>(BZ_W(2))); goto L_162490;
L_162480:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint16_t>(call, (BZ_W(28) + 0xffffc8f8u), static_cast<uint16_t>(BZ_W(2))); goto L_162490;
L_16248c:;
    st<uint16_t>(call, (BZ_W(28) + 0xffffc8f8u), static_cast<uint16_t>(BZ_W(0)));
L_162490:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x162d00u, 0x162498u)) return; // getVramAddr__5Shell
L_162498:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x980000ull; if (call.callGuest(8, 0x11f8e8u, 0x1624a4u)) return; // dbInitDb__FP9_dbheader10_vramAddrs
L_1624a4:;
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
TMB_RESUMES(0x162040, 0x1620c0u, 0x1620d8u, 0x162110u, 0x162118u, 0x162130u, 0x162138u, 0x162144u, 0x16214cu, 0x162158u, 0x162160u, 0x162168u, 0x162178u, 0x162184u, 0x1621a8u, 0x1621b0u, 0x1621c4u, 0x1621f0u, 0x162228u, 0x162248u, 0x162250u, 0x162268u, 0x162270u, 0x162288u, 0x162290u, 0x16229cu, 0x1622a4u, 0x1622b0u, 0x1622b8u, 0x1622c0u, 0x1622d0u, 0x1622dcu, 0x1622f8u, 0x1622fcu, 0x162324u, 0x162348u, 0x162354u, 0x162378u, 0x1623a4u, 0x1623acu, 0x1623b8u, 0x1623c0u, 0x1623ccu, 0x1623d4u, 0x1623dcu, 0x1623ecu, 0x1623f8u, 0x1623fcu, 0x162408u, 0x162440u, 0x16244cu, 0x162474u, 0x162478u, 0x162480u, 0x16248cu, 0x162490u, 0x162498u, 0x1624a4u);

TMB_WAITS(0x162040);
// InitMenuItemsBefore__5Shell
TMB_ROUTINE(0x1624d8, "InitMenuItemsBefore__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x162528u: goto L_162528;
    case 0x162558u: goto L_162558;
    case 0x162578u: goto L_162578;
    case 0x162590u: goto L_162590;
    case 0x1625a8u: goto L_1625a8;
    case 0x1625c0u: goto L_1625c0;
    case 0x1625d8u: goto L_1625d8;
    case 0x1625f0u: goto L_1625f0;
    case 0x162608u: goto L_162608;
    case 0x162610u: goto L_162610;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x1da0u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(15) = bozo::sx32(BZ_W(2) + 0x1be4u);
    BZ_D(14) = bozo::sx32(BZ_W(2) + 0x1a50u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x3c0u);
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(25));
L_162528:;
    BZ_D(7) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(24));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(15) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(8));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x1e00u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u);
L_162558:;
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1f90u), BZ_W(0));
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x1fb0u), BZ_W(0)); if (c) { goto L_162578; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1a8u), BZ_W(0)); goto L_162610;
L_162578:;
    { const bool c = BZ_D(5) != BZ_D(8);  if (c) { goto L_162590; } }
    st<uint32_t>(call, (BZ_W(3) + 0x560u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x564u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x568u), BZ_W(0)); goto L_162610;
L_162590:;
    { const bool c = BZ_D(5) != BZ_D(13);  if (c) { goto L_1625a8; } }
    st<uint32_t>(call, (BZ_W(3) + 0xce0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xce4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0xce8u), BZ_W(0)); goto L_162610;
L_1625a8:;
    { const bool c = BZ_D(5) != BZ_D(12);  if (c) { goto L_1625c0; } }
    st<uint32_t>(call, (BZ_W(3) + 0x10a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x10a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x10a8u), BZ_W(0)); goto L_162610;
L_1625c0:;
    { const bool c = BZ_D(5) != BZ_D(11);  if (c) { goto L_1625d8; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1460u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1464u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1468u), BZ_W(0)); goto L_162610;
L_1625d8:;
    { const bool c = BZ_D(5) != BZ_D(10);  if (c) { goto L_1625f0; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1820u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1824u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1828u), BZ_W(0)); goto L_162610;
L_1625f0:;
    { const bool c = BZ_D(5) != BZ_D(9); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x1fa0u), BZ_W(0)); goto L_162608; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1fa0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1fa4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1fa8u), BZ_W(0)); goto L_162610;
L_162608:;
    st<uint32_t>(call, (BZ_W(4) + 0x1fa4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1fa8u), BZ_W(0));
L_162610:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x162558u)) return; goto L_162558; } }
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(5) < 101ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(25)); if (call.checkpoint(32, 0x162528u)) return; goto L_162528; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1624d8, 0x162528u, 0x162558u, 0x162578u, 0x162590u, 0x1625a8u, 0x1625c0u, 0x1625d8u, 0x1625f0u, 0x162608u, 0x162610u);

// InitMenuItemsAfter__5Shell
TMB_ROUTINE(0x162648, "InitMenuItemsAfter__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x162694u: goto L_162694;
    case 0x1626f0u: goto L_1626f0;
    case 0x162708u: goto L_162708;
    case 0x162710u: goto L_162710;
    case 0x162734u: goto L_162734;
    case 0x162754u: goto L_162754;
    case 0x162774u: goto L_162774;
    case 0x16277cu: goto L_16277c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdd0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(21));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x190u);
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x210u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x200u), BZ_D(23));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(19));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x220u), BZ_D(31));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x3c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(16)); if (call.callGuest(8, 0x21d0b8u, 0x162694u)) return;
L_162694:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x168u), BZ_W(7));
    st<uint32_t>(call, BZ_W(29), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(8));
    BZ_D(22) = bozo::sx32(BZ_W(19) << 2);
L_1626f0:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_162774; } }
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u);
L_162708:;
     if (call.callGuest(8, 0x1d4e58u, 0x162710u)) return; // csCreate__Fv
L_162710:;
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(30));
    BZ_D(16) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(19), BZ_W(23));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x1fb0u), BZ_W(2)); if (c) { goto L_162754; } }
     if (call.callGuest(8, 0x1d4eb8u, 0x162734u)) return; // hierCsAddToCsList__FP3_cs
L_162734:;
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x1f90u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(21) + BZ_W(7));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(17));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x1627b8u, 0x162754u)) return; // CreateMenuItem__5ShelliiP8_fvector
L_162754:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(22));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x162708u)) return; goto L_162708; } }
    BZ_D(19) = BZ_D(20) + BZ_D(0); goto L_16277c;
L_162774:;
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(19) = BZ_D(20) + BZ_D(0);
L_16277c:;
    BZ_D(2) = BZ_SD(19) < 100ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(19) << 2); if (c) { if (call.checkpoint(32, 0x1626f0u)) return; goto L_1626f0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x220u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x210u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x230u); return; }
}
TMB_RESUMES(0x162648, 0x162694u, 0x1626f0u, 0x162708u, 0x162710u, 0x162734u, 0x162754u, 0x162774u, 0x16277cu);

// CreateMenuItem__5ShelliiP8_fvector
TMB_ROUTINE(0x1627b8, "CreateMenuItem__5ShelliiP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x162808u: goto L_162808;
    case 0x16283cu: goto L_16283c;
    case 0x162884u: goto L_162884;
    case 0x1628a4u: goto L_1628a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_D(18) < 0x65ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_162808; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7f70u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.tailGuest(0x21d1c8u); return;
L_162808:;
    BZ_D(2) = BZ_D(17) < 0x14ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3c0u); if (c) { goto L_16283c; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7fb8u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.tailGuest(0x21d1c8u); return;
L_16283c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(16));
    BZ_D(3) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(17), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1f90u);
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_W(0)); if (call.callGuest(8, 0x1db098u, 0x162884u)) return; // mathfUnitMatrix__FPA3_f
L_162884:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ed8u, 0x1628a4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1628a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1627b8, 0x162808u, 0x16283cu, 0x162884u, 0x1628a4u);

// AddEpNode__5ShelliP9_hierhead
TMB_ROUTINE(0x1628d0, "AddEpNode__5ShelliP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1628e4u: goto L_1628e4;
    case 0x162910u: goto L_162910;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(11) = BZ_D(5) + BZ_D(0);
    bozo::div(ctx->hi, ctx->lo, BZ_W(11), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1628e0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1628e4; } }
L_1628e4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    BZ_D(12) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(5) = ctx->lo;
    BZ_D(7) = ctx->hi;
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(9) != BZ_D(2); BZ_D(4) = BZ_D(7) + BZ_D(0); if (c) { goto L_162910; } }
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xau);
L_162910:;
    BZ_D(5) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(5) = BZ_D(5) | 0x8000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(10) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x1a50u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3c0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(7) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(9), BZ_W(7));
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1da0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(12));
    st<uint32_t>(call, (BZ_W(5) + 0x1da0u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x1f90u), BZ_W(11)); return; }
}
TMB_RESUMES(0x1628d0, 0x1628e4u, 0x162910u);

// formatFilename__5ShellPcPCcT2Q25Shell11_shFileType
TMB_ROUTINE(0x162978, "formatFilename__5ShellPcPCcT2Q25Shell11_shFileType", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1629ccu: goto L_1629cc;
    case 0x162a28u: goto L_162a28;
    case 0x162a3cu: goto L_162a3c;
    case 0x162a74u: goto L_162a74;
    case 0x162a88u: goto L_162a88;
    case 0x162ab4u: goto L_162ab4;
    case 0x162ac4u: goto L_162ac4;
    case 0x162accu: goto L_162acc;
    case 0x162adcu: goto L_162adc;
    case 0x162ae0u: goto L_162ae0;
    case 0x162af0u: goto L_162af0;
    case 0x162b10u: goto L_162b10;
    case 0x162b18u: goto L_162b18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffff8000u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(16));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(21));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(20));
    BZ_D(2) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(19)); if (c) { goto L_162a28; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xc0u);
    BZ_D(5) = 0x500000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(19) = bozo::sx32(BZ_W(8) << 5);
L_1629cc:;
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x7u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, BZ_W(3), BZ_D(6));
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0xfu), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x8u), BZ_D(7));
    BZ_D(9) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x17u), BZ_D(9));
    BZ_D(9) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x10u), BZ_D(9));
    BZ_D(10) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x1fu), BZ_D(10));
    BZ_D(10) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x18u), BZ_D(10));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x7u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, BZ_W(4), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0xfu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x8u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x17u), BZ_D(9));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x10u), BZ_D(9));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x1fu), BZ_D(10));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x18u), BZ_D(10));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1629ccu)) return; goto L_1629cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_162a74;
L_162a28:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xc0u);
    BZ_D(5) = 0x500000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(19) = bozo::sx32(BZ_W(8) << 5);
L_162a3c:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(6));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(10));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x162a3cu)) return; goto L_162a3c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_162a74:;
    { const bool c = BZ_D(8) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(19)); goto L_162acc; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffad10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21db8cu, 0x162a88u)) return;
L_162a88:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(19)); if (c) { goto L_162acc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(5) = BZ_D(20) + BZ_D(0); if (c) { goto L_162ab4; } }
    BZ_D(5) = BZ_D(21) + BZ_D(0);
L_162ab4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x162ac4u)) return;
L_162ac4:;
    BZ_D(2) = 0x4f0000ull; goto L_162ae0;
L_162acc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x162adcu)) return;
L_162adc:;
    BZ_D(2) = 0x4f0000ull;
L_162ae0:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6211u);
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_162b10;
L_162af0:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffe0u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(4);
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_162b10:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x162b18u)) return;
L_162b18:;
    BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { if (call.checkpoint(32, 0x162af0u)) return; goto L_162af0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x162978, 0x1629ccu, 0x162a28u, 0x162a3cu, 0x162a74u, 0x162a88u, 0x162ab4u, 0x162ac4u, 0x162accu, 0x162adcu, 0x162ae0u, 0x162af0u, 0x162b10u, 0x162b18u);

// formatFilename__5ShellPcPCcT2T2
TMB_ROUTINE(0x162b48, "formatFilename__5ShellPcPCcT2T2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x162bb0u: goto L_162bb0;
    case 0x162bc8u: goto L_162bc8;
    case 0x162bd0u: goto L_162bd0;
    case 0x162becu: goto L_162bec;
    case 0x162bf4u: goto L_162bf4;
    case 0x162c00u: goto L_162c00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(4) = BZ_D(29) | 0xcull;
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffff80c0u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(9), BZ_D(3));
    BZ_D(7) = bozo::lwl(rdram, ctx, rt, (BZ_W(9) + 0xbu), BZ_D(7));
    BZ_D(7) = bozo::lwr(rdram, ctx, rt, (BZ_W(9) + 0x8u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::swl(rdram, ctx, rt, (BZ_W(29) + 0xbu), BZ_D(7));
    bozo::swr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(7));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x162bb0u)) return;
L_162bb0:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x162bc8u)) return;
L_162bc8:;
    BZ_D(16) = 0x4f0000ull; goto L_162bec;
L_162bd0:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(6))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffe0u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(4);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(5)));
L_162bec:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x162bf4u)) return;
L_162bf4:;
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(19));
    BZ_D(2) = BZ_D(19) < BZ_D(2) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x6211u);
L_162c00:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { if (call.checkpoint(32, 0x162bd0u)) return; goto L_162bd0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x162b48, 0x162bb0u, 0x162bc8u, 0x162bd0u, 0x162becu, 0x162bf4u, 0x162c00u);

// formatMovieFilename__5ShellPcPCcT2T2
TMB_ROUTINE(0x162c28, "formatMovieFilename__5ShellPcPCcT2T2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x162c88u: goto L_162c88;
    case 0x162ca0u: goto L_162ca0;
    case 0x162ca8u: goto L_162ca8;
    case 0x162cc4u: goto L_162cc4;
    case 0x162cccu: goto L_162ccc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(4) = BZ_D(29) | 0x9ull;
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffff80d0u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(9), BZ_D(3));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(9) + 0x8u))));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    st<uint8_t>(call, (BZ_W(29) + 0x8u), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x162c88u)) return;
L_162c88:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x162ca0u)) return;
L_162ca0:;
    BZ_D(16) = 0x4f0000ull; goto L_162cc4;
L_162ca8:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(6))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xffffffe0u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(4);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(5)));
L_162cc4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x162cccu)) return;
L_162ccc:;
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(19));
    BZ_D(2) = BZ_D(19) < BZ_D(2) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x6211u);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { if (call.checkpoint(32, 0x162ca8u)) return; goto L_162ca8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x162c28, 0x162c88u, 0x162ca0u, 0x162ca8u, 0x162cc4u, 0x162cccu);

// getVramAddr__5Shell
TMB_ROUTINE(0x162d00, "getVramAddr__5Shell", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x162d14u: goto L_162d14;
    case 0x162d24u: goto L_162d24;
    case 0x162d4cu: goto L_162d4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x162d60u, 0x162d14u)) return; // Use30HzMode__5Shell
L_162d14:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0xa0000ull; if (c) { goto L_162d24; } }
    BZ_D(2) = BZ_D(2) | 0x8840ull; goto L_162d4c;
L_162d24:;
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = 0x60000ull;
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(2) = 0x80000ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(5) = BZ_D(5) | 0x9840ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    BZ_D(2) = BZ_D(2) | 0x2a00ull;
    BZ_D(3) = BZ_D(3) ^ 0x9ull;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(5);
L_162d4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x162d00, 0x162d14u, 0x162d24u, 0x162d4cu);

// Use30HzMode__5Shell
TMB_ROUTINE(0x162d60, "Use30HzMode__5Shell", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// GetLevelName__5Shell
TMB_ROUTINE(0x162d68, "GetLevelName__5Shell", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = 0x420000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6070u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3)); return; }
}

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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x1615a8u, 0x162f44u)) return; // LoadLevelResTexture__5Shell
L_162f44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd78u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd78u), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162f5cu)) return;
L_162f5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x161ea0u, 0x162f64u)) return; // LoadLevelDB__5Shell
L_162f64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd78u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd78u), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162f7cu)) return;
L_162f7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x161a28u, 0x162f84u)) return; // LoadLevelTexture__5Shell
L_162f84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd78u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd78u), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162f9cu)) return;
L_162f9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.callGuest(8, 0x162040u, 0x162fa4u)) return; // LoadCarsDB__5Shell
L_162fa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd78u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd78u), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162fbcu)) return;
L_162fbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa0b0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x17ed10u, 0x162fd0u)) return; // loadRTSoundBanks__12SoundManager
L_162fd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd78u)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd7cu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd78u), BZ_W(2)); if (call.callGuest(8, 0x1fc8d0u, 0x162fe8u)) return;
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcd80u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x162d90, 0x162dccu, 0x162e00u, 0x162e14u, 0x162e20u, 0x162e70u, 0x162e7cu, 0x162e84u, 0x162e90u, 0x162e94u, 0x162ea4u, 0x162ec4u, 0x162ed4u, 0x162ee0u, 0x162ee8u, 0x162efcu, 0x162f08u, 0x162f14u, 0x162f3cu, 0x162f44u, 0x162f5cu, 0x162f64u, 0x162f7cu, 0x162f84u, 0x162f9cu, 0x162fa4u, 0x162fbcu, 0x162fd0u, 0x162fe8u, 0x162ffcu);

TMB_WAITS(0x162d90);
}
