// TMB decompilation: rt, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// rtMain__Fi
TMB_ROUTINE(0x15b450, "rtMain__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15b48cu: goto L_15b48c;
    case 0x15b494u: goto L_15b494;
    case 0x15b4a8u: goto L_15b4a8;
    case 0x15b4c8u: goto L_15b4c8;
    case 0x15b4f0u: goto L_15b4f0;
    case 0x15b4fcu: goto L_15b4fc;
    case 0x15b508u: goto L_15b508;
    case 0x15b510u: goto L_15b510;
    case 0x15b518u: goto L_15b518;
    case 0x15b520u: goto L_15b520;
    case 0x15b528u: goto L_15b528;
    case 0x15b538u: goto L_15b538;
    case 0x15b540u: goto L_15b540;
    case 0x15b568u: goto L_15b568;
    case 0x15b584u: goto L_15b584;
    case 0x15b590u: goto L_15b590;
    case 0x15b5a8u: goto L_15b5a8;
    case 0x15b5b0u: goto L_15b5b0;
    case 0x15b5c8u: goto L_15b5c8;
    case 0x15b5d0u: goto L_15b5d0;
    case 0x15b5ecu: goto L_15b5ec;
    case 0x15b5f8u: goto L_15b5f8;
    case 0x15b600u: goto L_15b600;
    case 0x15b610u: goto L_15b610;
    case 0x15b620u: goto L_15b620;
    case 0x15b634u: goto L_15b634;
    case 0x15b63cu: goto L_15b63c;
    case 0x15b644u: goto L_15b644;
    case 0x15b648u: goto L_15b648;
    case 0x15b650u: goto L_15b650;
    case 0x15b658u: goto L_15b658;
    case 0x15b670u: goto L_15b670;
    case 0x15b678u: goto L_15b678;
    case 0x15b684u: goto L_15b684;
    case 0x15b690u: goto L_15b690;
    case 0x15b6b4u: goto L_15b6b4;
    case 0x15b6bcu: goto L_15b6bc;
    case 0x15b6c4u: goto L_15b6c4;
    case 0x15b6d8u: goto L_15b6d8;
    case 0x15b6dcu: goto L_15b6dc;
    case 0x15b6e4u: goto L_15b6e4;
    case 0x15b6f8u: goto L_15b6f8;
    case 0x15b700u: goto L_15b700;
    case 0x15b724u: goto L_15b724;
    case 0x15b72cu: goto L_15b72c;
    case 0x15b748u: goto L_15b748;
    case 0x15b750u: goto L_15b750;
    case 0x15b764u: goto L_15b764;
    case 0x15b76cu: goto L_15b76c;
    case 0x15b770u: goto L_15b770;
    case 0x15b780u: goto L_15b780;
    case 0x15b788u: goto L_15b788;
    case 0x15b790u: goto L_15b790;
    case 0x15b798u: goto L_15b798;
    case 0x15b7a8u: goto L_15b7a8;
    case 0x15b7b0u: goto L_15b7b0;
    case 0x15b7b4u: goto L_15b7b4;
    case 0x15b7ccu: goto L_15b7cc;
    case 0x15b7dcu: goto L_15b7dc;
    case 0x15b7e4u: goto L_15b7e4;
    case 0x15b7ecu: goto L_15b7ec;
    case 0x15b7f4u: goto L_15b7f4;
    case 0x15b7fcu: goto L_15b7fc;
    case 0x15b818u: goto L_15b818;
    case 0x15b828u: goto L_15b828;
    case 0x15b830u: goto L_15b830;
    case 0x15b838u: goto L_15b838;
    case 0x15b840u: goto L_15b840;
    case 0x15b844u: goto L_15b844;
    case 0x15b848u: goto L_15b848;
    case 0x15b858u: goto L_15b858;
    case 0x15b860u: goto L_15b860;
    case 0x15b874u: goto L_15b874;
    case 0x15b890u: goto L_15b890;
    case 0x15b898u: goto L_15b898;
    case 0x15b8a0u: goto L_15b8a0;
    case 0x15b8a8u: goto L_15b8a8;
    case 0x15b8acu: goto L_15b8ac;
    case 0x15b8e0u: goto L_15b8e0;
    case 0x15b8e8u: goto L_15b8e8;
    case 0x15b8f8u: goto L_15b8f8;
    case 0x15b90cu: goto L_15b90c;
    case 0x15b91cu: goto L_15b91c;
    case 0x15b924u: goto L_15b924;
    case 0x15b938u: goto L_15b938;
    case 0x15b93cu: goto L_15b93c;
    case 0x15b944u: goto L_15b944;
    case 0x15b94cu: goto L_15b94c;
    case 0x15b958u: goto L_15b958;
    case 0x15b960u: goto L_15b960;
    case 0x15b964u: goto L_15b964;
    case 0x15b978u: goto L_15b978;
    case 0x15b984u: goto L_15b984;
    case 0x15b98cu: goto L_15b98c;
    case 0x15b994u: goto L_15b994;
    case 0x15b99cu: goto L_15b99c;
    case 0x15b9a4u: goto L_15b9a4;
    case 0x15b9acu: goto L_15b9ac;
    case 0x15b9d8u: goto L_15b9d8;
    case 0x15b9e0u: goto L_15b9e0;
    case 0x15b9e8u: goto L_15b9e8;
    case 0x15b9ecu: goto L_15b9ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20)); if (call.callGuest(8, 0x1fdb80u, 0x15b48cu)) return; // viewGetNumViews__Fv
L_15b48c:;
     if (call.callGuest(8, 0x1fdb80u, 0x15b494u)) return; // viewGetNumViews__Fv
L_15b494:;
    BZ_D(1) = 0x42200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1bcec8u, 0x15b4a8u)) return; // init__12MotionBlurAAiff
L_15b4a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = 0x250000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x5b10u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x4028u), BZ_W(0)); if (call.callGuest(8, 0x203b80u, 0x15b4c8u)) return;
L_15b4c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x43e0u)));
    { const bool c = BZ_SD(18) <= 0; BZ_D(17) = BZ_D(18) + BZ_D(0); if (c) { goto L_15b508; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15b4f0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x15bd60u, 0x15b4fcu)) return; // cameraReset__7TheGamei
L_15b4fc:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { if (call.checkpoint(32, 0x15b4f0u)) return; goto L_15b4f0; } }
L_15b508:;
     if (call.callGuest(8, 0x1f67f0u, 0x15b510u)) return;
L_15b510:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f6888u, 0x15b518u)) return;
L_15b518:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f6918u, 0x15b520u)) return; // timerWaitForMinUpdateRate__FPUi
L_15b520:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a58u, 0x15b528u)) return; // timerSetFieldsLastFrame__Fi
L_15b528:;
    { const bool c = BZ_D(23) == BZ_D(0);  if (c) { goto L_15b538; } }
     if (call.callGuest(8, 0x1f6868u, 0x15b538u)) return; // timerSetFrameStart__Fv
L_15b538:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d7208u, 0x15b540u)) return; // inputUpdate__Fv
L_15b540:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = 0x1b0000ull; if (c) { goto L_15b5c8; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
L_15b568:;
    BZ_D(17) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_15b5b0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x15b584u)) return; // inputGetPlayerPad__Fi
L_15b584:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (call.callGuest(8, 0x1d8770u, 0x15b590u)) return; // inputGetInput__Fii
L_15b590:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15b5a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    st<uint8_t>(call, (BZ_W(3) + 0x593u), static_cast<uint8_t>(BZ_W(20)));
L_15b5a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
L_15b5b0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (c) { if (call.checkpoint(32, 0x15b568u)) return; goto L_15b568; } }
L_15b5c8:;
     if (call.callGuest(8, 0x1fdbb0u, 0x15b5d0u)) return; // viewGameIsInRearViewMode__Fv
L_15b5d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_15b5ec; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x140000ull;
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x43e0u)));
L_15b5ec:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_15b610; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_15b5f8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u); if (call.callGuest(8, 0x1d91f0u, 0x15b600u)) return; // inputSetSpringSaturation__Fii
L_15b600:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15b5f8u)) return; goto L_15b5f8; } }
L_15b610:;
    BZ_D(22) = 0x140000ull;
    BZ_D(22) = BZ_D(22) | 0xc0d0ull; goto L_15b9a4;
L_15b620:;
    BZ_D(21) = BZ_D(19) & 0x1ull;
    { const bool c = BZ_D(21) == BZ_D(0);  if (c) { goto L_15b63c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fdb68u, 0x15b634u)) return; // viewGetDb__Fi
L_15b634:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x50u); goto L_15b648;
L_15b63c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fdb68u, 0x15b644u)) return; // viewGetDb__Fi
L_15b644:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
L_15b648:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f91d0u, 0x15b650u)) return; // texmPrepTexInfoZero__FP11tGS_DISPFB2
L_15b650:;
     if (call.callGuest(8, 0x1fdb80u, 0x15b658u)) return; // viewGetNumViews__Fv
L_15b658:;
    BZ_D(30) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(30) <= 0; BZ_D(2) = BZ_D(19) < 0x4ull ? 1u : 0u; if (c) { goto L_15b978; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(3));
L_15b670:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fdb68u, 0x15b678u)) return; // viewGetDb__Fi
L_15b678:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x15b684u)) return;
L_15b684:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x15b690u)) return;
L_15b690:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_15b6bc; } }
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_15b6bc; } }
    BZ_D(5) = BZ_D(19) ^ 0x1ull;
    BZ_D(5) = BZ_D(5) & 0x1ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d67a8u, 0x15b6b4u)) return; // ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
L_15b6b4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_15b6dc;
L_15b6bc:;
     if (call.callGuest(8, 0x1d6a68u, 0x15b6c4u)) return; // ieGs2CircuitOnOff__24IncognitoEntertainmentGSv
L_15b6c4:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d67f0u, 0x15b6d8u)) return; // ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii
L_15b6d8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15b6dc:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x15b6e4u)) return;
L_15b6e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(18) != BZ_D(2);  if (c) { goto L_15b6f8; } }
    { const bool c = BZ_D(16) == BZ_D(18); if (c) { BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1u); goto L_15b960; } }
L_15b6f8:;
     if (call.callGuest(8, 0x1d6a70u, 0x15b700u)) return; // ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv
L_15b700:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15b72c; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u))); if (call.callGuest(8, 0x1d6848u, 0x15b724u)) return; // ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii
L_15b724:;
     goto L_15b748;
L_15b72c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u))); if (call.callGuest(8, 0x1d6848u, 0x15b748u)) return; // ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii
L_15b748:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fccb8u, 0x15b750u)) return; // viewUpdate__Fi
L_15b750:;
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_15b764; } }
    { const bool c = BZ_D(23) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15b770; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15b764:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x15bd20u, 0x15b76cu)) return;
L_15b76c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_15b770:;
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_15b780; } }
    { const bool c = BZ_D(16) != BZ_D(3);  if (c) { goto L_15b790; } }
L_15b780:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x1d28f0u, 0x15b788u)) return;
L_15b788:;
    BZ_D(20) = BZ_D(17) + BZ_D(0); goto L_15b848;
L_15b790:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d2ea0u, 0x15b798u)) return;
L_15b798:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u; if (c) { goto L_15b7b4; } }
     if (call.callGuest(8, 0x1e9178u, 0x15b7a8u)) return; // particlePrepDraw__Fv
L_15b7a8:;
     if (call.callGuest(8, 0x1e92d8u, 0x15b7b0u)) return; // particleClearBuffers__Fv
L_15b7b0:;
    BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u;
L_15b7b4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u; if (c) { goto L_15b7fc; } }
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { goto L_15b7fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fccb8u, 0x15b7ccu)) return; // viewUpdate__Fi
L_15b7cc:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15b7dc; } }
    { const bool c = BZ_D(23) != BZ_D(0);  if (c) { goto L_15b7e4; } }
L_15b7dc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x15bd20u, 0x15b7e4u)) return;
L_15b7e4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d29b0u, 0x15b7ecu)) return; // hier2p__Fi
L_15b7ec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fccb8u, 0x15b7f4u)) return; // viewUpdate__Fi
L_15b7f4:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1u); goto L_15b844;
L_15b7fc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { goto L_15b844; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(20) = BZ_D(17) + BZ_D(0); if (c) { goto L_15b848; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1fccb8u, 0x15b818u)) return; // viewUpdate__Fi
L_15b818:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15b828; } }
    { const bool c = BZ_D(23) != BZ_D(0);  if (c) { goto L_15b830; } }
L_15b828:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x15bd20u, 0x15b830u)) return;
L_15b830:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d29b0u, 0x15b838u)) return; // hier2p__Fi
L_15b838:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fccb8u, 0x15b840u)) return; // viewUpdate__Fi
L_15b840:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1u);
L_15b844:;
    BZ_D(20) = BZ_D(17) + BZ_D(0);
L_15b848:;
    { const bool c = BZ_D(18) != BZ_D(17); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15b8ac; } }
     if (call.callGuest(8, 0x1bfcb0u, 0x15b858u)) return; // animationRunGlobal__Fv
L_15b858:;
     if (call.callGuest(8, 0x1869b8u, 0x15b860u)) return; // soundUpdate__Fv
L_15b860:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x37c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x17b380u, 0x15b874u)) return; // updateLevelObjectSound__16LevelObjectSound
L_15b874:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbde4u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_15b8a0; } }
    { const bool c = BZ_D(21) == BZ_D(0);  if (c) { goto L_15b8a0; } }
     if (call.callGuest(8, 0x15ba28u, 0x15b890u)) return; // rtPauseRT__Fv
L_15b890:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15bb80u, 0x15b898u)) return; // rtTimeToReturnToShell__Fi
L_15b898:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_15b984; } }
L_15b8a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12fe28u, 0x15b8a8u)) return;
L_15b8a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15b8ac:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0x3dd4ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u))); if (call.callGuest(8, 0x1e87a0u, 0x15b8e0u)) return; // particleUpdateRainViewport__FiP3_csb
L_15b8e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e9540u, 0x15b8e8u)) return;
L_15b8e8:;
    { const bool c = BZ_D(18) != BZ_D(20);  if (c) { goto L_15b90c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x130af8u, 0x15b8f8u)) return; // UpdateShadow__7TheGame
L_15b8f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x3570ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x169490u, 0x15b90cu)) return;
L_15b90c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15b93c; } }
     if (call.callGuest(8, 0x1d7208u, 0x15b91cu)) return; // inputUpdate__Fv
L_15b91c:;
     if (call.callGuest(8, 0x1fdbb0u, 0x15b924u)) return; // viewGameIsInRearViewMode__Fv
L_15b924:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_15b938; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u)));
L_15b938:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15b93c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x15bd40u, 0x15b944u)) return;
L_15b944:;
     if (call.callGuest(8, 0x1c3fb8u, 0x15b94cu)) return;
L_15b94c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1bd478u, 0x15b958u)) return; // drawOverlay__12MotionBlurAAii
L_15b958:;
    BZ_D(16) = BZ_D(17) + BZ_D(0); goto L_15b964;
L_15b960:;
    BZ_D(16) = BZ_D(17) + BZ_D(0);
L_15b964:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(30) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x15b670u)) return; goto L_15b670; } }
     goto L_15b984;
L_15b978:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(19));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_15b984:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x15b98cu)) return;
L_15b98c:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (call.callGuest(8, 0x1f67f0u, 0x15b994u)) return;
L_15b994:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f6888u, 0x15b99cu)) return;
L_15b99c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1f6918u, 0x15b9a4u)) return; // timerWaitForMinUpdateRate__FPUi
L_15b9a4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x15bb80u, 0x15b9acu)) return; // rtTimeToReturnToShell__Fi
L_15b9ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x250000ull; if (c) { if (call.checkpoint(32, 0x15b620u)) return; goto L_15b620; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x5b10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_15b9e8; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = 0x250000ull; if (c) { goto L_15b9ec; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x134e58u, 0x15b9d8u)) return; // SavePlayerCodes__7TheGame
L_15b9d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x12fca8u, 0x15b9e0u)) return; // CleanUpVehicles__7TheGame
L_15b9e0:;
     if (call.callGuest(8, 0x1bfcb0u, 0x15b9e8u)) return; // animationRunGlobal__Fv
L_15b9e8:;
    BZ_D(4) = 0x250000ull;
L_15b9ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x5b10u);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(4) + 0x5b10u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x15b450, 0x15b48cu, 0x15b494u, 0x15b4a8u, 0x15b4c8u, 0x15b4f0u, 0x15b4fcu, 0x15b508u, 0x15b510u, 0x15b518u, 0x15b520u, 0x15b528u, 0x15b538u, 0x15b540u, 0x15b568u, 0x15b584u, 0x15b590u, 0x15b5a8u, 0x15b5b0u, 0x15b5c8u, 0x15b5d0u, 0x15b5ecu, 0x15b5f8u, 0x15b600u, 0x15b610u, 0x15b620u, 0x15b634u, 0x15b63cu, 0x15b644u, 0x15b648u, 0x15b650u, 0x15b658u, 0x15b670u, 0x15b678u, 0x15b684u, 0x15b690u, 0x15b6b4u, 0x15b6bcu, 0x15b6c4u, 0x15b6d8u, 0x15b6dcu, 0x15b6e4u, 0x15b6f8u, 0x15b700u, 0x15b724u, 0x15b72cu, 0x15b748u, 0x15b750u, 0x15b764u, 0x15b76cu, 0x15b770u, 0x15b780u, 0x15b788u, 0x15b790u, 0x15b798u, 0x15b7a8u, 0x15b7b0u, 0x15b7b4u, 0x15b7ccu, 0x15b7dcu, 0x15b7e4u, 0x15b7ecu, 0x15b7f4u, 0x15b7fcu, 0x15b818u, 0x15b828u, 0x15b830u, 0x15b838u, 0x15b840u, 0x15b844u, 0x15b848u, 0x15b858u, 0x15b860u, 0x15b874u, 0x15b890u, 0x15b898u, 0x15b8a0u, 0x15b8a8u, 0x15b8acu, 0x15b8e0u, 0x15b8e8u, 0x15b8f8u, 0x15b90cu, 0x15b91cu, 0x15b924u, 0x15b938u, 0x15b93cu, 0x15b944u, 0x15b94cu, 0x15b958u, 0x15b960u, 0x15b964u, 0x15b978u, 0x15b984u, 0x15b98cu, 0x15b994u, 0x15b99cu, 0x15b9a4u, 0x15b9acu, 0x15b9d8u, 0x15b9e0u, 0x15b9e8u, 0x15b9ecu);

TMB_WAITS(0x15b450);
// rtPauseRT__Fv
TMB_ROUTINE(0x15ba28, "rtPauseRT__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15ba50u: goto L_15ba50;
    case 0x15ba68u: goto L_15ba68;
    case 0x15ba70u: goto L_15ba70;
    case 0x15ba7cu: goto L_15ba7c;
    case 0x15baa4u: goto L_15baa4;
    case 0x15baacu: goto L_15baac;
    case 0x15babcu: goto L_15babc;
    case 0x15bac0u: goto L_15bac0;
    case 0x15bae0u: goto L_15bae0;
    case 0x15bb1cu: goto L_15bb1c;
    case 0x15bb3cu: goto L_15bb3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x140000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
L_15ba50:;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_15bae0; } }
    BZ_D(19) = 0x250000ull;
L_15ba68:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x15ba70u)) return; // inputGetPlayerPad__Fi
L_15ba70:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1d8770u, 0x15ba7cu)) return; // inputGetInput__Fii
L_15ba7c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + 0x5b00u); if (c) { goto L_15baac; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_15bac0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x168148u, 0x15baa4u)) return; // shellSetPlayerThatPaused__Fi
L_15baa4:;
    st<uint32_t>(call, BZ_W(16), BZ_W(18)); goto L_15babc;
L_15baac:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x5b00u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_15babc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_15bac0:;
    BZ_D(3) = 0x140000ull;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x43e0u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x15ba68u)) return; goto L_15ba68; } }
L_15bae0:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = 0x1a0000ull; if (c) { goto L_15bb3c; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_15bb1c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x15bb58u); return; /* rtReturnToShell__F14RtReturnReasoni */
L_15bb1c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x15bb58u); return; /* rtReturnToShell__F14RtReturnReasoni */
L_15bb3c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x15ba28, 0x15ba50u, 0x15ba68u, 0x15ba70u, 0x15ba7cu, 0x15baa4u, 0x15baacu, 0x15babcu, 0x15bac0u, 0x15bae0u, 0x15bb1cu, 0x15bb3cu);

// rtReturnToShell__F14RtReturnReasoni
TMB_ROUTINE(0x15bb58, "rtReturnToShell__F14RtReturnReasoni", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15bb78u: goto L_15bb78;
    default: break;
    }
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b10u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(3) + 0x5b10u); if (c) { goto L_15bb78; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x5b10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(4));
L_15bb78:;
    { return; }
}
TMB_RESUMES(0x15bb58, 0x15bb78u);

// rtTimeToReturnToShell__Fi
TMB_ROUTINE(0x15bb80, "rtTimeToReturnToShell__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15bbb8u: goto L_15bbb8;
    case 0x15bbd8u: goto L_15bbd8;
    case 0x15bbdcu: goto L_15bbdc;
    case 0x15bbe8u: goto L_15bbe8;
    case 0x15bbf0u: goto L_15bbf0;
    case 0x15bc0cu: goto L_15bc0c;
    case 0x15bc14u: goto L_15bc14;
    case 0x15bc1cu: goto L_15bc1c;
    case 0x15bc28u: goto L_15bc28;
    case 0x15bc40u: goto L_15bc40;
    case 0x15bc48u: goto L_15bc48;
    case 0x15bc4cu: goto L_15bc4c;
    default: break;
    }
    BZ_D(3) = 0x250000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b10u)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x5b10u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_15bc48; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); if (c) { goto L_15bbb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_15bbb8:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_15bc4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x140000ull;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_15bc40; } }
    goto L_15bbdc;
L_15bbd8:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
L_15bbdc:;
    BZ_D(18) = 0x140000ull;
    BZ_D(18) = BZ_D(18) | 0xc0d0ull;
L_15bbe8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x15bbf0u)) return; // inputGetPlayerPad__Fi
L_15bbf0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d80b8u, 0x15bc0cu)) return; // inputSetActuator__FiUcUci
L_15bc0c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d9ac8u, 0x15bc14u)) return; // inputStopLgLargeActuatorEffect__Fi
L_15bc14:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d9900u, 0x15bc1cu)) return; // inputStopLgSmallActuatorEffect__Fi
L_15bc1c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d91f0u, 0x15bc28u)) return; // inputSetSpringSaturation__Fii
L_15bc28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x43e0u)));
    BZ_D(3) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x15bbe8u)) return; goto L_15bbe8; } }
L_15bc40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_15bc4c;
L_15bc48:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_15bc4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x15bb80, 0x15bbb8u, 0x15bbd8u, 0x15bbdcu, 0x15bbe8u, 0x15bbf0u, 0x15bc0cu, 0x15bc14u, 0x15bc1cu, 0x15bc28u, 0x15bc40u, 0x15bc48u, 0x15bc4cu);

// rtShutdown__Fv
TMB_ROUTINE(0x15bc68, "rtShutdown__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15bc78u: goto L_15bc78;
    case 0x15bc80u: goto L_15bc80;
    case 0x15bc88u: goto L_15bc88;
    case 0x15bcbcu: goto L_15bcbc;
    case 0x15bcd4u: goto L_15bcd4;
    case 0x15bcdcu: goto L_15bcdc;
    case 0x15bcf4u: goto L_15bcf4;
    case 0x15bd08u: goto L_15bd08;
    case 0x15bd14u: goto L_15bd14;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1e7108u, 0x15bc78u)) return; // particleKillAllFx__Fv
L_15bc78:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x134d00u, 0x15bc80u)) return; // gameTerminateAllBurningMen__7TheGame
L_15bc80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x134d58u, 0x15bc88u)) return; // SavePlayerState__7TheGame
L_15bc88:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_15bd08; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_15bcbc; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_15bcd4; } }
     goto L_15bd14;
L_15bcbc:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_15bcdc; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_15bcf4; } }
     goto L_15bd14;
L_15bcd4:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x187510u); return; /* suburbCleanupOnShutdown__Fv */
L_15bcdc:;
    BZ_D(4) = 0x160000ull;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(4) | 0x3070ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x12e140u); return; /* cleanupOnShutdown__7Freeway */
L_15bcf4:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2ee0ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x159920u); return; /* cleanupOnShutdown__6Prison */
L_15bd08:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x144fd0u); return; /* junkyardCleanupOnShutdown__Fv */
L_15bd14:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x15bc68, 0x15bc78u, 0x15bc80u, 0x15bc88u, 0x15bcbcu, 0x15bcd4u, 0x15bcdcu, 0x15bcf4u, 0x15bd08u, 0x15bd14u);

TMB_WAITS(0x15bc68);
}
