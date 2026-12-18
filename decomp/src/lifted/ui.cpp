// TMB decompilation: ui, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// uiMain__Fv
TMB_ROUTINE(0x18e948, "uiMain__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18e96cu: goto L_18e96c;
    case 0x18e974u: goto L_18e974;
    case 0x18e98cu: goto L_18e98c;
    case 0x18e9b0u: goto L_18e9b0;
    case 0x18e9b8u: goto L_18e9b8;
    case 0x18e9c4u: goto L_18e9c4;
    case 0x18e9fcu: goto L_18e9fc;
    case 0x18ea18u: goto L_18ea18;
    case 0x18ea2cu: goto L_18ea2c;
    case 0x18ea40u: goto L_18ea40;
    case 0x18ea48u: goto L_18ea48;
    case 0x18ea68u: goto L_18ea68;
    case 0x18ea88u: goto L_18ea88;
    case 0x18ea90u: goto L_18ea90;
    case 0x18eab0u: goto L_18eab0;
    case 0x18eab4u: goto L_18eab4;
    case 0x18eab8u: goto L_18eab8;
    case 0x18eac0u: goto L_18eac0;
    case 0x18ead8u: goto L_18ead8;
    case 0x18eafcu: goto L_18eafc;
    case 0x18eb14u: goto L_18eb14;
    case 0x18eb20u: goto L_18eb20;
    case 0x18eb2cu: goto L_18eb2c;
    case 0x18eb3cu: goto L_18eb3c;
    case 0x18eb48u: goto L_18eb48;
    case 0x18eb98u: goto L_18eb98;
    case 0x18ebb0u: goto L_18ebb0;
    case 0x18ebc0u: goto L_18ebc0;
    case 0x18ebc8u: goto L_18ebc8;
    case 0x18ebccu: goto L_18ebcc;
    case 0x18ebdcu: goto L_18ebdc;
    case 0x18ebe4u: goto L_18ebe4;
    case 0x18ebecu: goto L_18ebec;
    case 0x18ebf8u: goto L_18ebf8;
    case 0x18ec08u: goto L_18ec08;
    case 0x18ec24u: goto L_18ec24;
    case 0x18ec40u: goto L_18ec40;
    case 0x18ec58u: goto L_18ec58;
    case 0x18ec5cu: goto L_18ec5c;
    case 0x18ec68u: goto L_18ec68;
    case 0x18eca8u: goto L_18eca8;
    case 0x18ecacu: goto L_18ecac;
    case 0x18ecb4u: goto L_18ecb4;
    case 0x18ecd4u: goto L_18ecd4;
    case 0x18ecdcu: goto L_18ecdc;
    case 0x18ece8u: goto L_18ece8;
    case 0x18ecfcu: goto L_18ecfc;
    case 0x18ed04u: goto L_18ed04;
    case 0x18ed10u: goto L_18ed10;
    case 0x18ed24u: goto L_18ed24;
    case 0x18ed2cu: goto L_18ed2c;
    case 0x18ed34u: goto L_18ed34;
    case 0x18ed40u: goto L_18ed40;
    case 0x18ed4cu: goto L_18ed4c;
    case 0x18ed60u: goto L_18ed60;
    case 0x18ed68u: goto L_18ed68;
    case 0x18ed78u: goto L_18ed78;
    case 0x18ed80u: goto L_18ed80;
    case 0x18edb4u: goto L_18edb4;
    case 0x18edc0u: goto L_18edc0;
    case 0x18edc8u: goto L_18edc8;
    case 0x18edd8u: goto L_18edd8;
    case 0x18ede0u: goto L_18ede0;
    case 0x18ee04u: goto L_18ee04;
    case 0x18ee0cu: goto L_18ee0c;
    case 0x18ee14u: goto L_18ee14;
    case 0x18ee40u: goto L_18ee40;
    case 0x18ee7cu: goto L_18ee7c;
    case 0x18ee94u: goto L_18ee94;
    case 0x18ee9cu: goto L_18ee9c;
    case 0x18eea4u: goto L_18eea4;
    case 0x18eee0u: goto L_18eee0;
    case 0x18eee8u: goto L_18eee8;
    case 0x18eef0u: goto L_18eef0;
    case 0x18ef2cu: goto L_18ef2c;
    case 0x18ef34u: goto L_18ef34;
    case 0x18ef3cu: goto L_18ef3c;
    case 0x18ef78u: goto L_18ef78;
    case 0x18ef80u: goto L_18ef80;
    case 0x18ef88u: goto L_18ef88;
    case 0x18efc4u: goto L_18efc4;
    case 0x18efccu: goto L_18efcc;
    case 0x18efd4u: goto L_18efd4;
    case 0x18eff0u: goto L_18eff0;
    case 0x18eff8u: goto L_18eff8;
    case 0x18f000u: goto L_18f000;
    case 0x18f01cu: goto L_18f01c;
    case 0x18f024u: goto L_18f024;
    case 0x18f02cu: goto L_18f02c;
    case 0x18f048u: goto L_18f048;
    case 0x18f050u: goto L_18f050;
    case 0x18f058u: goto L_18f058;
    case 0x18f074u: goto L_18f074;
    case 0x18f07cu: goto L_18f07c;
    case 0x18f084u: goto L_18f084;
    case 0x18f08cu: goto L_18f08c;
    case 0x18f09cu: goto L_18f09c;
    case 0x18f0d8u: goto L_18f0d8;
    case 0x18f0f0u: goto L_18f0f0;
    case 0x18f0f8u: goto L_18f0f8;
    case 0x18f144u: goto L_18f144;
    case 0x18f14cu: goto L_18f14c;
    case 0x18f154u: goto L_18f154;
    case 0x18f190u: goto L_18f190;
    case 0x18f198u: goto L_18f198;
    case 0x18f1a0u: goto L_18f1a0;
    case 0x18f1a8u: goto L_18f1a8;
    case 0x18f1b0u: goto L_18f1b0;
    case 0x18f1b8u: goto L_18f1b8;
    case 0x18f1c0u: goto L_18f1c0;
    case 0x18f1c8u: goto L_18f1c8;
    case 0x18f1d0u: goto L_18f1d0;
    case 0x18f20cu: goto L_18f20c;
    case 0x18f214u: goto L_18f214;
    case 0x18f21cu: goto L_18f21c;
    case 0x18f258u: goto L_18f258;
    case 0x18f260u: goto L_18f260;
    case 0x18f268u: goto L_18f268;
    case 0x18f270u: goto L_18f270;
    case 0x18f278u: goto L_18f278;
    case 0x18f2b4u: goto L_18f2b4;
    case 0x18f2bcu: goto L_18f2bc;
    case 0x18f2c4u: goto L_18f2c4;
    case 0x18f2e0u: goto L_18f2e0;
    case 0x18f2e8u: goto L_18f2e8;
    case 0x18f2f0u: goto L_18f2f0;
    case 0x18f30cu: goto L_18f30c;
    case 0x18f310u: goto L_18f310;
    case 0x18f314u: goto L_18f314;
    case 0x18f318u: goto L_18f318;
    case 0x18f328u: goto L_18f328;
    case 0x18f338u: goto L_18f338;
    case 0x18f344u: goto L_18f344;
    case 0x18f394u: goto L_18f394;
    case 0x18f39cu: goto L_18f39c;
    case 0x18f3bcu: goto L_18f3bc;
    case 0x18f3c4u: goto L_18f3c4;
    case 0x18f3ccu: goto L_18f3cc;
    case 0x18f3d0u: goto L_18f3d0;
    case 0x18f3dcu: goto L_18f3dc;
    case 0x18f3e8u: goto L_18f3e8;
    case 0x18f3f8u: goto L_18f3f8;
    case 0x18f424u: goto L_18f424;
    case 0x18f450u: goto L_18f450;
    case 0x18f458u: goto L_18f458;
    case 0x18f478u: goto L_18f478;
    case 0x18f47cu: goto L_18f47c;
    case 0x18f494u: goto L_18f494;
    case 0x18f498u: goto L_18f498;
    case 0x18f4a4u: goto L_18f4a4;
    case 0x18f4b4u: goto L_18f4b4;
    case 0x18f4b8u: goto L_18f4b8;
    case 0x18f4c4u: goto L_18f4c4;
    case 0x18f4d0u: goto L_18f4d0;
    case 0x18f4e0u: goto L_18f4e0;
    case 0x18f4e8u: goto L_18f4e8;
    case 0x18f4f0u: goto L_18f4f0;
    case 0x18f4fcu: goto L_18f4fc;
    case 0x18f504u: goto L_18f504;
    case 0x18f510u: goto L_18f510;
    case 0x18f52cu: goto L_18f52c;
    case 0x18f53cu: goto L_18f53c;
    case 0x18f544u: goto L_18f544;
    case 0x18f54cu: goto L_18f54c;
    case 0x18f554u: goto L_18f554;
    case 0x18f564u: goto L_18f564;
    case 0x18f58cu: goto L_18f58c;
    case 0x18f594u: goto L_18f594;
    case 0x18f5acu: goto L_18f5ac;
    case 0x18f5b0u: goto L_18f5b0;
    case 0x18f5dcu: goto L_18f5dc;
    case 0x18f5e4u: goto L_18f5e4;
    case 0x18f5f0u: goto L_18f5f0;
    case 0x18f5f4u: goto L_18f5f4;
    case 0x18f5fcu: goto L_18f5fc;
    case 0x18f608u: goto L_18f608;
    case 0x18f630u: goto L_18f630;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18)); if (call.callGuest(8, 0x19c240u, 0x18e96cu)) return; // initUINonPersistantGlobalVars__Fv
L_18e96c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd238u, 0x18e974u)) return; // viewGetViewCs__Fi
L_18e974:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd950u, 0x18e98cu)) return; // viewSetBgColor__FUlUlUlUl
L_18e98c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa64cu));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa650u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x437e0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = BZ_F(13);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c3bf0u, 0x18e9b0u)) return; // fogSetFogParms__Fffffiii
L_18e9b0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18f868u, 0x18e9b8u)) return; // uiInitScreens__FP3_cs
L_18e9b8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u); if (call.callGuest(8, 0x1c4380u, 0x18e9c4u)) return; // fontSetCharWidth__Fii
L_18e9c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2364u)));
    { const bool c = BZ_D(3) != BZ_D(16); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::playLegalMovies))); if (c) { goto L_18ea48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::playerChosenGameMode)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2308u)));
    { const bool c = BZ_D(3) != BZ_D(16); st<uint32_t>(call, (BZ_W(4) + 0x235cu), BZ_W(2)); if (c) { goto L_18e9fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6cu);
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2)); goto L_18eab4;
L_18e9fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2354u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_18ea18; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6au);
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2)); goto L_18eab4;
L_18ea18:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_18ea2c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2)); goto L_18eab4;
L_18ea2c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); if (c) { goto L_18ea40; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6bu);
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2)); goto L_18eab4;
L_18ea40:;
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2)); goto L_18eab4;
L_18ea48:;
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(2) = 0x480000ull; if (c) { goto L_18ea90; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xc8u);
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(16)); if (call.callGuest(8, 0x1f6a48u, 0x18ea68u)) return; // timerGetFieldCount__Fv
L_18ea68:;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(5) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(4) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(5) + 0x661cu)); // pov_z+0x74
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(2)); if (call.callGuest(8, 0x18f658u, 0x18ea88u)) return; // setPov__Ffff
L_18ea88:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); goto L_18eab8;
L_18ea90:;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x6238u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x63f0u)); // pov_y
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x65a8u)); // pov_z
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(0)); if (call.callGuest(8, 0x18f658u, 0x18eab0u)) return; // setPov__Ffff
L_18eab0:;
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(16));
L_18eab4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
L_18eab8:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1db098u, 0x18eac0u)) return; // mathfUnitMatrix__FPA3_f
L_18eac0:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0xffffe480u), BZ_W(0)); // gUiReturn
    BZ_D(20) = 0x500000ull; if (call.callGuest(8, 0x203b80u, 0x18ead8u)) return;
L_18ead8:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::amb_r));
    if (BZ_D(2) == 0) BZ_D(19) = BZ_D(3);
    BZ_F(13) = ld<uint32_t>(call, BZ_GP(sym::amb_g));
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::amb_b));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x1fdef8u, 0x18eafcu)) return; // viewSetAmbient__Ffff
L_18eafc:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::amb_level), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::ambFadeRate), BZ_F(0)); if (call.callGuest(8, 0x1fdb68u, 0x18eb14u)) return; // viewGetDb__Fi
L_18eb14:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x18eb20u)) return;
L_18eb20:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18eb2cu)) return;
L_18eb2c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d67a8u, 0x18eb3cu)) return; // ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
L_18eb3c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18eb48u)) return;
L_18eb48:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffe450u);
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, (BZ_W(3) + 0x10u), &BZ_Q(2));
    BZ_D(4) = 0x70000000ull;
    st128(call, (BZ_W(3) + 0x20u), &BZ_Q(2));
    BZ_D(4) = BZ_D(4) | 0x2ull;
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(20) + 0xffffe450u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x6760u), BZ_W(16)); // screenFading
    BZ_D(6) = 0x10000000ull;
    BZ_D(7) = BZ_D(0) | 0x8001ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(7));
    st<uint64_t>(call, (BZ_W(3) + 0x28u), BZ_D(8));
    st<uint8_t>(call, (BZ_W(3) + 0x20u), static_cast<uint8_t>(BZ_W(19))); if (call.callGuest(8, 0x1f6a48u, 0x18eb98u)) return; // timerGetFieldCount__Fv
L_18eb98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi)));
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::startedIntroMovie), BZ_W(0)); if (c) { goto L_18f5fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashEnable)));
L_18ebb0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::amb_level))); goto L_18ebcc; } }
     if (call.callGuest(8, 0x19e298u, 0x18ebc0u)) return; // uiFlashSwap__Fv
L_18ebc0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::buttonToFlash))); if (call.callGuest(8, 0x19e118u, 0x18ebc8u)) return; // uiFlashButtonLegend__Fi
L_18ebc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::amb_level)));
L_18ebcc:;
    BZ_D(16) = 0x10000ull;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::ambFadeRate));
    BZ_D(16) = BZ_D(16) | 0xa144ull; if (call.callGuest(8, 0x18ffe0u, 0x18ebdcu)) return; // uiFadeAmb__Fif
L_18ebdc:;
     if (call.callGuest(8, 0x1d7208u, 0x18ebe4u)) return; // inputUpdate__Fv
L_18ebe4:;
     if (call.callGuest(8, 0x1869b8u, 0x18ebecu)) return; // soundUpdate__Fv
L_18ebec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x179fa0u, 0x18ebf8u)) return; // updateShellSound__10ShellSound
L_18ebf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gPlaySFXSample)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1797f8u, 0x18ec08u)) return; // updateShellSFXSoundSample__10ShellSoundi
L_18ec08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::oldUiSFXVolume)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_18ec24; } }
    st<uint32_t>(call, BZ_GP(sym::oldUiSFXVolume), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bb758u, 0x18ec24u)) return; // snd_SetMasterVolume
L_18ec24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::oldUiMusicVolume)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_18ec40; } }
    st<uint32_t>(call, BZ_GP(sym::oldUiMusicVolume), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bb758u, 0x18ec40u)) return; // snd_SetMasterVolume
L_18ec40:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::select)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_18ec5c; } }
     if (call.callGuest(8, 0x199b30u, 0x18ec58u)) return; // uiSetScreen__Fv
L_18ec58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_18ec5c:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x2120u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1fd0u); if (call.callGuest(8, 0x19a710u, 0x18ec68u)) return; // uiFilmClutter__FP8_fvectorT0
L_18ec68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieRequested)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen))); if (c) { goto L_18ed4c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u); goto L_18ecac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_18eca8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_18eca8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_18eca8; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_18ed2c; } }
L_18eca8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
L_18ecac:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x18ecb4u)) return; // inputGetInput__Fii
L_18ecb4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_X_btnPress))); if (c) { goto L_18ecdc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie))); if (c) { goto L_18ed40; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::xBtnInterruptedMovie), BZ_W(2)); if (call.callGuest(8, 0x199ad0u, 0x18ecd4u)) return; // uiButtonTimeDelta__Fv
L_18ecd4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie))); goto L_18ed40;
L_18ecdc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x18ece8u)) return; // inputGetInput__Fii
L_18ece8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18ed04; } }
    st<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie), BZ_W(2)); if (call.callGuest(8, 0x199ad0u, 0x18ecfcu)) return; // uiButtonTimeDelta__Fv
L_18ecfc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie))); goto L_18ed40;
L_18ed04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x18ed10u)) return; // inputGetInput__Fii
L_18ed10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18ed2c; } }
    st<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie), BZ_W(2)); if (call.callGuest(8, 0x199ad0u, 0x18ed24u)) return; // uiButtonTimeDelta__Fv
L_18ed24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie))); goto L_18ed40;
L_18ed2c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8710u, 0x18ed34u)) return; // inputGetAnyInput__Fi
L_18ed34:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie)));
L_18ed40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_GP(sym::approxMovieFrames), BZ_W(0)); goto L_18ed4c; } }
L_18ed4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blackScreenCount)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount))); if (c) { goto L_18ed68; } }
     if (call.callGuest(8, 0x194458u, 0x18ed60u)) return; // uiblackScreen__Fv
L_18ed60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi))); goto L_18f318;
L_18ed68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::transitioning))); if (c) { goto L_18ed80; } }
     if (call.callGuest(8, 0x1944b0u, 0x18ed78u)) return; // LoadingBarBackground__Fv
L_18ed78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi))); goto L_18f318;
L_18ed80:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::startNewStory))); if (c) { goto L_18edc8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashEnable)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi))); if (c) { goto L_18f318; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x18edb4u)) return; // setPov__Ffff
L_18edb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::oldScreen)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextScreen))); if (call.callGuest(8, 0x18ffe8u, 0x18edc0u)) return; // uiChangeScreen__Fii
L_18edc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi))); goto L_18f318;
L_18edc8:;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen))); if (c) { goto L_18ede0; } }
     if (call.callGuest(8, 0x1938f8u, 0x18edd8u)) return; // playCharIntro__Fv
L_18edd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi))); goto L_18f318;
L_18ede0:;
    BZ_D(2) = BZ_D(3) < 0x6eull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_18f314; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffae90u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x18ee14u: goto L_18ee14; case 0x18ee9cu: goto L_18ee9c; case 0x18eee8u: goto L_18eee8; case 0x18efccu: goto L_18efcc; case 0x18eff8u: goto L_18eff8; case 0x18f07cu: goto L_18f07c; case 0x18f314u: goto L_18f314; case 0x18f08cu: goto L_18f08c; case 0x18ee04u: goto L_18ee04; case 0x18f1b8u: goto L_18f1b8; case 0x18f14cu: goto L_18f14c; case 0x18f0f0u: goto L_18f0f0; case 0x18ef80u: goto L_18ef80; case 0x18f198u: goto L_18f198; case 0x18f1a8u: goto L_18f1a8; case 0x18ef34u: goto L_18ef34; case 0x18f024u: goto L_18f024; case 0x18f050u: goto L_18f050; case 0x18f1c8u: goto L_18f1c8; case 0x18f260u: goto L_18f260; case 0x18f214u: goto L_18f214; case 0x18f270u: goto L_18f270; case 0x18f2bcu: goto L_18f2bc; case 0x18f2e8u: goto L_18f2e8; default: break; } call.jumpGuest(target); return; }
L_18ee04:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x199b98u, 0x18ee0cu)) return; // uiIncognito__Fv
L_18ee0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); goto L_18f310;
L_18ee14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0)); goto L_18f314; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieRequested)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0)); goto L_18f314; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::startedIntroMovie)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0)); goto L_18f314; } }
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x1900f8u, 0x18ee40u)) return; // uiTitle_Main__Fv
L_18ee40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18ee7cu)) return; // setPov__Ffff
L_18ee7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::oldScreen), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1795e0u, 0x18ee94u)) return; // startShellMusic__10ShellSound
L_18ee94:;
    st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0)); goto L_18f314;
L_18ee9c:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x195140u, 0x18eea4u)) return; // uiGameModes_1P__Fv
L_18eea4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18eee0u)) return; // setPov__Ffff
L_18eee0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_18f310;
L_18eee8:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x195408u, 0x18eef0u)) return; // uiGameModes_MP__Fv
L_18eef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18ef2cu)) return; // setPov__Ffff
L_18ef2c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_18f310;
L_18ef34:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x195678u, 0x18ef3cu)) return; // uiMP_DeathMatch_Options__Fv
L_18ef3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18ef78u)) return; // setPov__Ffff
L_18ef78:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u); goto L_18f310;
L_18ef80:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x195d58u, 0x18ef88u)) return; // ui4P_DM_Choose_Teams__Fv
L_18ef88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18efc4u)) return; // setPov__Ffff
L_18efc4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u); goto L_18f310;
L_18efcc:;
     if (call.callGuest(8, 0x1963b0u, 0x18efd4u)) return;
L_18efd4:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x6244u)); // pov_x+0xc
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x63fcu)); // pov_y+0xc
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x65b4u)); if (call.callGuest(8, 0x18f658u, 0x18eff0u)) return; // setPov__Ffff
L_18eff0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_18f310;
L_18eff8:;
     if (call.callGuest(8, 0x1963b0u, 0x18f000u)) return;
L_18f000:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x6244u)); // pov_x+0xc
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x63fcu)); // pov_y+0xc
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x65b4u)); if (call.callGuest(8, 0x18f658u, 0x18f01cu)) return; // setPov__Ffff
L_18f01c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_18f310;
L_18f024:;
     if (call.callGuest(8, 0x1963b0u, 0x18f02cu)) return;
L_18f02c:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x6244u)); // pov_x+0xc
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x63fcu)); // pov_y+0xc
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x65b4u)); if (call.callGuest(8, 0x18f658u, 0x18f048u)) return; // setPov__Ffff
L_18f048:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); goto L_18f310;
L_18f050:;
     if (call.callGuest(8, 0x1963b0u, 0x18f058u)) return;
L_18f058:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x6244u)); // pov_x+0xc
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x63fcu)); // pov_y+0xc
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x65b4u)); if (call.callGuest(8, 0x18f658u, 0x18f074u)) return; // setPov__Ffff
L_18f074:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); goto L_18f310;
L_18f07c:;
     if (call.callGuest(8, 0x1976b0u, 0x18f084u)) return;
L_18f084:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_18f310;
L_18f08c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::shortMovies), BZ_W(16)); if (call.callGuest(8, 0x1986a8u, 0x18f09cu)) return;
L_18f09c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18f0d8u)) return; // setPov__Ffff
L_18f0d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_X_btnPress)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::oldScreen), BZ_W(2)); if (c) { goto L_18f314; } }
    st<uint32_t>(call, BZ_GP(sym::save_X_btnPress), BZ_W(16)); goto L_18f314;
L_18f0f0:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x190760u, 0x18f0f8u)) return;
L_18f0f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::storyTriggered)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); goto L_18f310; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(5) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18f144u)) return; // setPov__Ffff
L_18f144:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); goto L_18f310;
L_18f14c:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x1911f0u, 0x18f154u)) return;
L_18f154:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18f190u)) return; // setPov__Ffff
L_18f190:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); goto L_18f310;
L_18f198:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x1937a0u, 0x18f1a0u)) return; // uiLoadPrefs__Fv
L_18f1a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); goto L_18f310;
L_18f1a8:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x193850u, 0x18f1b0u)) return; // uiSavePrefs__Fv
L_18f1b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); goto L_18f310;
L_18f1b8:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x194b50u, 0x18f1c0u)) return; // uiLoadGame__Fv
L_18f1c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); goto L_18f310;
L_18f1c8:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x194c60u, 0x18f1d0u)) return; // uiLoadLevel__Fv
L_18f1d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18f20cu)) return; // setPov__Ffff
L_18f20c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); goto L_18f310;
L_18f214:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x1939f0u, 0x18f21cu)) return; // uiPlayArenaMovie__Fv
L_18f21c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18f258u)) return; // setPov__Ffff
L_18f258:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6au); goto L_18f310;
L_18f260:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x193b28u, 0x18f268u)) return; // uiPlayMidgameMovie__Fv
L_18f268:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u); goto L_18f310;
L_18f270:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x193d70u, 0x18f278u)) return; // uiPlayRoofMovie__Fv
L_18f278:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x18f2b4u)) return; // setPov__Ffff
L_18f2b4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6bu); goto L_18f310;
L_18f2bc:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x193ea8u, 0x18f2c4u)) return; // uiPlayEndMovie__Fv
L_18f2c4:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x18f2e0u)) return; // setPov__Ffff
L_18f2e0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6cu); goto L_18f310;
L_18f2e8:;
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0)); if (call.callGuest(8, 0x194338u, 0x18f2f0u)) return; // uiPlayCreditsMovieEtc__Fv
L_18f2f0:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x18f30cu)) return; // setPov__Ffff
L_18f30c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6du);
L_18f310:;
    st<uint32_t>(call, BZ_GP(sym::oldScreen), BZ_W(2));
L_18f314:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi)));
L_18f318:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_18f5fc; } }
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffe450u); if (call.callGuest(8, 0x1fdb68u, 0x18f328u)) return; // viewGetDb__Fi
L_18f328:;
    st<uint8_t>(call, (BZ_W(16) + 0x20u), static_cast<uint8_t>(BZ_W(19)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x18f338u)) return;
L_18f338:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18f344u)) return;
L_18f344:;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = BZ_D(4) | 0xa020ull;
    BZ_D(16) = BZ_D(16) & BZ_D(2);
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x18f35cu)) { st<uint32_t>(call, BZ_W(4), BZ_W(0)); }
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x18f368u)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(2) = BZ_D(2) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x18f374u)) { st<uint32_t>(call, BZ_W(2), BZ_W(4)); }
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xa000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x18f384u)) { st<uint32_t>(call, BZ_W(3), BZ_W(2)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18f394u)) return;
L_18f394:;
     if (call.callGuest(8, 0x19a9f0u, 0x18f39cu)) return; // playMovie__Fv
L_18f39c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieRequested)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_18f3d0; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_18f3c4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie)));
    BZ_D(4) = BZ_D(4) ^ 0x1ull; if (call.callGuest(8, 0x1dee30u, 0x18f3bcu)) return; // updateMpegMovieDecoding__Fb
L_18f3bc:;
    st<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie), BZ_W(0)); goto L_18f3d0;
L_18f3c4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dee30u, 0x18f3ccu)) return; // updateMpegMovieDecoding__Fb
L_18f3cc:;
    st<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie), BZ_W(0));
L_18f3d0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = BZ_D(18) & 0x1ull; if (call.callGuest(8, 0x223820u, 0x18f3dcu)) return;
L_18f3dc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18f3e8u)) return;
L_18f3e8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x18f3f8u)) return; // viewGetCenter__FiPiT1
L_18f3f8:;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x90u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x200u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(29))));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    if (BZ_D(16) == 0) BZ_D(4) = BZ_D(2);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 16)); if (call.callGuest(8, 0x204ac8u, 0x18f424u)) return; // sceGsSetHalfOffset
L_18f424:;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x110u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x280u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(29))));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    if (BZ_D(16) == 0) BZ_D(4) = BZ_D(2);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 16)); if (call.callGuest(8, 0x204d30u, 0x18f450u)) return; // sceGsSetHalfOffset2
L_18f450:;
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1f6888u, 0x18f458u)) return;
L_18f458:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::memcardInitDone)));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1u);
    if (BZ_D(3) != 0) BZ_D(18) = BZ_D(2);
    BZ_D(16) = BZ_D(18) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { goto L_18f47c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c1770u, 0x18f478u)) return; // setPMODE__F12PMODESetting
L_18f478:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::memcardInitDone)));
L_18f47c:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18f498; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d6708u, 0x18f494u)) return; // ieGsPutDispEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
L_18f494:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_18f498:;
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_18f4b8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_18f4a4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2033b0u, 0x18f4b4u)) return;
L_18f4b4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_18f4b8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d67a8u, 0x18f4c4u)) return; // ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
L_18f4c4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18f4d0u)) return;
L_18f4d0:;
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { goto L_18f4e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c1770u, 0x18f4e0u)) return; // setPMODE__F12PMODESetting
L_18f4e0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fccb8u, 0x18f4e8u)) return; // viewUpdate__Fi
L_18f4e8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d2ea0u, 0x18f4f0u)) return;
L_18f4f0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18f4fcu)) return;
L_18f4fc:;
     if (call.callGuest(8, 0x1c3fb8u, 0x18f504u)) return;
L_18f504:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x18f510u)) return;
L_18f510:;
    BZ_D(5) = BZ_D(19) ^ 0x2ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    if (BZ_D(5) != 0) BZ_D(19) = BZ_D(3); if (call.callGuest(8, 0x1d8380u, 0x18f52cu)) return; // inputAnyKey__Fi
L_18f52c:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_18f544; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8380u, 0x18f53cu)) return; // inputAnyKey__Fi
L_18f53c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen))); if (c) { goto L_18f554; } }
L_18f544:;
     if (call.callGuest(8, 0x1f6a48u, 0x18f54cu)) return; // timerGetFieldCount__Fv
L_18f54c:;
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
L_18f554:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi))); if (c) { goto L_18f5f4; } }
     if (call.callGuest(8, 0x1f6a48u, 0x18f564u)) return; // timerGetFieldCount__Fv
L_18f564:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::startTimeOut)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = BZ_SD(2) < 9001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi))); if (c) { goto L_18f5f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::attractModeLevel))); if (c) { goto L_18f594; } }
     if (call.callGuest(8, 0x1f6a48u, 0x18f58cu)) return; // timerGetFieldCount__Fv
L_18f58c:;
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); goto L_18f5f0;
L_18f594:;
    BZ_D(2) = BZ_SD(4) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_18f5ac; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::attractModeLevel), BZ_W(0)); goto L_18f5b0;
L_18f5ac:;
    st<uint32_t>(call, BZ_GP(sym::attractModeLevel), BZ_W(4));
L_18f5b0:;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6b08u); // attract_Levels
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x2354u), BZ_W(3)); if (call.callGuest(8, 0x19a9d8u, 0x18f5dcu)) return; // setAttractMode__Fv
L_18f5dc:;
     if (call.callGuest(8, 0x1f6a48u, 0x18f5e4u)) return; // timerGetFieldCount__Fv
L_18f5e4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffde04u);
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); if (call.callGuest(8, 0x1944b0u, 0x18f5f0u)) return; // LoadingBarBackground__Fv
L_18f5f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::exitUi)));
L_18f5f4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashEnable))); if (c) { if (call.checkpoint(32, 0x18ebb0u)) return; goto L_18ebb0; } }
L_18f5fc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u); if (call.callGuest(8, 0x1c4380u, 0x18f608u)) return; // fontSetCharWidth__Fii
L_18f608:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::playerChosenGameMode), BZ_W(3)); if (call.callGuest(8, 0x1795d8u, 0x18f630u)) return; // cleanUpShellSound__10ShellSound
L_18f630:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x18e948, 0x18e96cu, 0x18e974u, 0x18e98cu, 0x18e9b0u, 0x18e9b8u, 0x18e9c4u, 0x18e9fcu, 0x18ea18u, 0x18ea2cu, 0x18ea40u, 0x18ea48u, 0x18ea68u, 0x18ea88u, 0x18ea90u, 0x18eab0u, 0x18eab4u, 0x18eab8u, 0x18eac0u, 0x18ead8u, 0x18eafcu, 0x18eb14u, 0x18eb20u, 0x18eb2cu, 0x18eb3cu, 0x18eb48u, 0x18eb98u, 0x18ebb0u, 0x18ebc0u, 0x18ebc8u, 0x18ebccu, 0x18ebdcu, 0x18ebe4u, 0x18ebecu, 0x18ebf8u, 0x18ec08u, 0x18ec24u, 0x18ec40u, 0x18ec58u, 0x18ec5cu, 0x18ec68u, 0x18eca8u, 0x18ecacu, 0x18ecb4u, 0x18ecd4u, 0x18ecdcu, 0x18ece8u, 0x18ecfcu, 0x18ed04u, 0x18ed10u, 0x18ed24u, 0x18ed2cu, 0x18ed34u, 0x18ed40u, 0x18ed4cu, 0x18ed60u, 0x18ed68u, 0x18ed78u, 0x18ed80u, 0x18edb4u, 0x18edc0u, 0x18edc8u, 0x18edd8u, 0x18ede0u, 0x18ee04u, 0x18ee0cu, 0x18ee14u, 0x18ee40u, 0x18ee7cu, 0x18ee94u, 0x18ee9cu, 0x18eea4u, 0x18eee0u, 0x18eee8u, 0x18eef0u, 0x18ef2cu, 0x18ef34u, 0x18ef3cu, 0x18ef78u, 0x18ef80u, 0x18ef88u, 0x18efc4u, 0x18efccu, 0x18efd4u, 0x18eff0u, 0x18eff8u, 0x18f000u, 0x18f01cu, 0x18f024u, 0x18f02cu, 0x18f048u, 0x18f050u, 0x18f058u, 0x18f074u, 0x18f07cu, 0x18f084u, 0x18f08cu, 0x18f09cu, 0x18f0d8u, 0x18f0f0u, 0x18f0f8u, 0x18f144u, 0x18f14cu, 0x18f154u, 0x18f190u, 0x18f198u, 0x18f1a0u, 0x18f1a8u, 0x18f1b0u, 0x18f1b8u, 0x18f1c0u, 0x18f1c8u, 0x18f1d0u, 0x18f20cu, 0x18f214u, 0x18f21cu, 0x18f258u, 0x18f260u, 0x18f268u, 0x18f270u, 0x18f278u, 0x18f2b4u, 0x18f2bcu, 0x18f2c4u, 0x18f2e0u, 0x18f2e8u, 0x18f2f0u, 0x18f30cu, 0x18f310u, 0x18f314u, 0x18f318u, 0x18f328u, 0x18f338u, 0x18f344u, 0x18f394u, 0x18f39cu, 0x18f3bcu, 0x18f3c4u, 0x18f3ccu, 0x18f3d0u, 0x18f3dcu, 0x18f3e8u, 0x18f3f8u, 0x18f424u, 0x18f450u, 0x18f458u, 0x18f478u, 0x18f47cu, 0x18f494u, 0x18f498u, 0x18f4a4u, 0x18f4b4u, 0x18f4b8u, 0x18f4c4u, 0x18f4d0u, 0x18f4e0u, 0x18f4e8u, 0x18f4f0u, 0x18f4fcu, 0x18f504u, 0x18f510u, 0x18f52cu, 0x18f53cu, 0x18f544u, 0x18f54cu, 0x18f554u, 0x18f564u, 0x18f58cu, 0x18f594u, 0x18f5acu, 0x18f5b0u, 0x18f5dcu, 0x18f5e4u, 0x18f5f0u, 0x18f5f4u, 0x18f5fcu, 0x18f608u, 0x18f630u);

TMB_WAITS(0x18e948);
// uiMovies__Fv
TMB_ROUTINE(0x190760, "uiMovies__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1907acu: goto L_1907ac;
    case 0x190808u: goto L_190808;
    case 0x190828u: goto L_190828;
    case 0x190860u: goto L_190860;
    case 0x1908a0u: goto L_1908a0;
    case 0x1908fcu: goto L_1908fc;
    case 0x190900u: goto L_190900;
    case 0x190938u: goto L_190938;
    case 0x190978u: goto L_190978;
    case 0x1909d4u: goto L_1909d4;
    case 0x1909d8u: goto L_1909d8;
    case 0x190a10u: goto L_190a10;
    case 0x190a50u: goto L_190a50;
    case 0x190aacu: goto L_190aac;
    case 0x190ab0u: goto L_190ab0;
    case 0x190ae4u: goto L_190ae4;
    case 0x190b24u: goto L_190b24;
    case 0x190b2cu: goto L_190b2c;
    case 0x190b5cu: goto L_190b5c;
    case 0x190b6cu: goto L_190b6c;
    case 0x190b98u: goto L_190b98;
    case 0x190ba8u: goto L_190ba8;
    case 0x190c00u: goto L_190c00;
    case 0x190c14u: goto L_190c14;
    case 0x190c20u: goto L_190c20;
    case 0x190c28u: goto L_190c28;
    case 0x190c30u: goto L_190c30;
    case 0x190c78u: goto L_190c78;
    case 0x190c80u: goto L_190c80;
    case 0x190ce8u: goto L_190ce8;
    case 0x190cf8u: goto L_190cf8;
    case 0x190d0cu: goto L_190d0c;
    case 0x190d14u: goto L_190d14;
    case 0x190d24u: goto L_190d24;
    case 0x190d2cu: goto L_190d2c;
    case 0x190d34u: goto L_190d34;
    case 0x190d50u: goto L_190d50;
    case 0x190da4u: goto L_190da4;
    case 0x190db4u: goto L_190db4;
    case 0x190dc8u: goto L_190dc8;
    case 0x190dd0u: goto L_190dd0;
    case 0x190de0u: goto L_190de0;
    case 0x190de8u: goto L_190de8;
    case 0x190df0u: goto L_190df0;
    case 0x190df8u: goto L_190df8;
    case 0x190e04u: goto L_190e04;
    case 0x190e58u: goto L_190e58;
    case 0x190e68u: goto L_190e68;
    case 0x190e7cu: goto L_190e7c;
    case 0x190e84u: goto L_190e84;
    case 0x190e94u: goto L_190e94;
    case 0x190e9cu: goto L_190e9c;
    case 0x190ea4u: goto L_190ea4;
    case 0x190eacu: goto L_190eac;
    case 0x190eb8u: goto L_190eb8;
    case 0x190f00u: goto L_190f00;
    case 0x190f1cu: goto L_190f1c;
    case 0x190f44u: goto L_190f44;
    case 0x190f54u: goto L_190f54;
    case 0x190f80u: goto L_190f80;
    case 0x190f98u: goto L_190f98;
    case 0x190fa4u: goto L_190fa4;
    case 0x190fc4u: goto L_190fc4;
    case 0x190fd4u: goto L_190fd4;
    case 0x190fe4u: goto L_190fe4;
    case 0x190ff4u: goto L_190ff4;
    case 0x190ffcu: goto L_190ffc;
    case 0x191014u: goto L_191014;
    case 0x191028u: goto L_191028;
    case 0x19103cu: goto L_19103c;
    case 0x19105cu: goto L_19105c;
    case 0x19106cu: goto L_19106c;
    case 0x191070u: goto L_191070;
    case 0x191090u: goto L_191090;
    case 0x1910a4u: goto L_1910a4;
    case 0x1910acu: goto L_1910ac;
    case 0x1910ccu: goto L_1910cc;
    case 0x1910ecu: goto L_1910ec;
    case 0x19110cu: goto L_19110c;
    case 0x191130u: goto L_191130;
    case 0x19113cu: goto L_19113c;
    case 0x191144u: goto L_191144;
    case 0x191160u: goto L_191160;
    case 0x19116cu: goto L_19116c;
    case 0x19118cu: goto L_19118c;
    case 0x191194u: goto L_191194;
    case 0x1911b0u: goto L_1911b0;
    case 0x1911d0u: goto L_1911d0;
    case 0x1911d4u: goto L_1911d4;
    case 0x1911d8u: goto L_1911d8;
    case 0x1911dcu: goto L_1911dc;
    default: break;
    }
    BZ_D(3) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffd90u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffb048u);
    st<uint64_t>(call, (BZ_W(29) + 0x260u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x250u), BZ_D(19));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x240u), BZ_D(18));
    BZ_D(2) = BZ_D(3) & 0x7ull;
    st<uint64_t>(call, (BZ_W(29) + 0x230u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x220u), BZ_D(16)); if (c) { goto L_190808; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_movies)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x60u);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(7) = 0x4f0000ull;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(9) = 0x4f0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x180u);
L_1907ac:;
    BZ_D(6) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(3), BZ_D(6));
    BZ_D(10) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(3) + 0x17u), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(3) + 0x10u), BZ_D(11));
    BZ_D(12) = ldl(call, (BZ_W(3) + 0x1fu), BZ_D(12));
    BZ_D(12) = ldr(call, (BZ_W(3) + 0x18u), BZ_D(12));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(6));
    sdr(call, BZ_W(5), BZ_D(6));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(10));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(10));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(11));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(11));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(12));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(12));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x1907acu)) return; goto L_1907ac; } }
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb0c0u); goto L_190860;
L_190808:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_movies)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x60u);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(7) = 0x4f0000ull;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(9) = 0x4f0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x180u);
L_190828:;
    BZ_D(13) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(13));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(11));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x190828u)) return; goto L_190828; } }
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb0c0u);
L_190860:;
    BZ_D(12) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(3), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(13));
    BZ_D(10) = ldl(call, (BZ_W(3) + 0x17u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(3) + 0x10u), BZ_D(10));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(12));
    sdr(call, BZ_W(5), BZ_D(12));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(13));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(13));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(10));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_D(6) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(5) + 0x10u), BZ_D(10)); if (c) { goto L_1908fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x60u);
L_1908a0:;
    BZ_D(12) = ldl(call, (BZ_W(6) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(6), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(6) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(6) + 0x8u), BZ_D(13));
    BZ_D(3) = ldl(call, (BZ_W(6) + 0x17u), BZ_D(3));
    BZ_D(3) = ldr(call, (BZ_W(6) + 0x10u), BZ_D(3));
    BZ_D(5) = ldl(call, (BZ_W(6) + 0x1fu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(6) + 0x18u), BZ_D(5));
    sdl(call, (BZ_W(4) + 0x7u), BZ_D(12));
    sdr(call, BZ_W(4), BZ_D(12));
    sdl(call, (BZ_W(4) + 0xfu), BZ_D(13));
    sdr(call, (BZ_W(4) + 0x8u), BZ_D(13));
    sdl(call, (BZ_W(4) + 0x17u), BZ_D(3));
    sdr(call, (BZ_W(4) + 0x10u), BZ_D(3));
    sdl(call, (BZ_W(4) + 0x1fu), BZ_D(5));
    sdr(call, (BZ_W(4) + 0x18u), BZ_D(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1908a0u)) return; goto L_1908a0; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffb138u); goto L_190938;
L_1908fc:;
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x60u);
L_190900:;
    BZ_D(10) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(10));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(13));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x190900u)) return; goto L_190900; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffb138u);
L_190938:;
    BZ_D(3) = ldl(call, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(6), BZ_D(3));
    BZ_D(10) = ldl(call, (BZ_W(6) + 0xfu), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(6) + 0x8u), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(6) + 0x17u), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(6) + 0x10u), BZ_D(11));
    sdl(call, (BZ_W(4) + 0x7u), BZ_D(3));
    sdr(call, BZ_W(4), BZ_D(3));
    sdl(call, (BZ_W(4) + 0xfu), BZ_D(10));
    sdr(call, (BZ_W(4) + 0x8u), BZ_D(10));
    sdl(call, (BZ_W(4) + 0x17u), BZ_D(11));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = BZ_D(7) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(4) + 0x10u), BZ_D(11)); if (c) { goto L_1909d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x60u);
L_190978:;
    BZ_D(13) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(13));
    BZ_D(13) = ldr(call, BZ_W(7), BZ_D(13));
    BZ_D(3) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(3));
    BZ_D(3) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(3));
    BZ_D(4) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(4));
    BZ_D(4) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(4));
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(6));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(13));
    sdr(call, BZ_W(5), BZ_D(13));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(3));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(3));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(4));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(4));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(6));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x190978u)) return; goto L_190978; } }
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0xffffb1b0u); goto L_190a10;
L_1909d4:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x60u);
L_1909d8:;
    BZ_D(10) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(10));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(13));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1909d8u)) return; goto L_1909d8; } }
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0xffffb1b0u);
L_190a10:;
    BZ_D(3) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(7), BZ_D(6));
    BZ_D(9) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(10));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(6));
    sdr(call, BZ_W(5), BZ_D(6));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(9));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(9));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(10));
    BZ_D(2) = BZ_D(4) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(5) + 0x10u), BZ_D(10)); if (c) { goto L_190aac; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x60u);
L_190a50:;
    BZ_D(12) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(4), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(4) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(4) + 0x8u), BZ_D(13));
    BZ_D(5) = ldl(call, (BZ_W(4) + 0x17u), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(4) + 0x10u), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(4) + 0x1fu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(4) + 0x18u), BZ_D(6));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(12));
    sdr(call, BZ_W(3), BZ_D(12));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(13));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(13));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(5));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(5));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(6));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x190a50u)) return; goto L_190a50; } }
     goto L_190ae4;
L_190aac:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x60u);
L_190ab0:;
    BZ_D(7) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(7));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(11));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x190ab0u)) return; goto L_190ab0; } }
L_190ae4:;
    BZ_D(12) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(4), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(4) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(4) + 0x8u), BZ_D(13));
    BZ_D(2) = ldl(call, (BZ_W(4) + 0x17u), BZ_D(2));
    BZ_D(2) = ldr(call, (BZ_W(4) + 0x10u), BZ_D(2));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(12));
    sdr(call, BZ_W(3), BZ_D(12));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(13));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(13));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(2));
    { const bool c = BZ_D(8) != BZ_D(0); sdr(call, (BZ_W(3) + 0x10u), BZ_D(2)); if (c) { goto L_190b24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_tri_movies)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_190b5c; } }
L_190b24:;
     if (call.callGuest(8, 0x1f6a48u, 0x190b2cu)) return; // timerGetFieldCount__Fv
L_190b2c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2)); if (c) { goto L_1911d0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_movies)));
L_190b5c:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_tri_movies))); if (c) { goto L_190b6c; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_190ba8; } }
L_190b6c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::delayElapsedTime));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_190ba8; } }
     if (call.callGuest(8, 0x1f6a48u, 0x190b98u)) return; // timerGetFieldCount__Fv
L_190b98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_movies)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2));
L_190ba8:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_tri_movies))); if (c) { goto L_190c30; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::delayElapsedTime));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = 0x480000ull; if (c) { goto L_190c30; } }
    BZ_D(17) = 0x480000ull;
    BZ_D(18) = 0x480000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x6238u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x63f0u); // pov_y
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x65a8u); // pov_z
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x74u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x74u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x74u));
    st<uint32_t>(call, BZ_GP(sym::storyTriggered), BZ_W(2)); if (call.callGuest(8, 0x18f658u, 0x190c00u)) return; // setPov__Ffff
L_190c00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179668u, 0x190c14u)) return; // stopShellMusic__10ShellSound
L_190c14:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x74u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x74u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(18) + 0x74u));
L_190c20:;
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_movies), BZ_W(0)); if (call.callGuest(8, 0x18f658u, 0x190c28u)) return; // setPov__Ffff
L_190c28:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u)); goto L_1911d4;
L_190c30:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_190c78; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::delayElapsedTime));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x75u); if (c) { goto L_190c78; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::currentPoster), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_tri_movies), BZ_W(0)); goto L_1911d0;
L_190c78:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); if (call.callGuest(8, 0x199880u, 0x190c80u)) return;
L_190c80:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::storyTriggered)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(7); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::storyElapsed))); if (c) { goto L_190f54; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::storyElapsed), BZ_W(2)); if (c) { goto L_1911d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieRequested)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u)); if (c) { goto L_1911d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x250u)); goto L_1911d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::introTriggered)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::middleTriggered))); if (c) { goto L_190d50; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x200u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x190ce8u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_190ce8:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb228u); if (call.callGuest(8, 0x21db8cu, 0x190cf8u)) return;
L_190cf8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4f0000ull; if (c) { goto L_190d14; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb238u); if (call.callGuest(8, 0x21db8cu, 0x190d0cu)) return;
L_190d0c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_190d24; } }
L_190d14:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_190d2c;
L_190d24:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_190d2c:;
     if (call.callGuest(8, 0x1deda0u, 0x190d34u)) return; // playMpegMovieWithDB__FPcbi
L_190d34:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::middleTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::introTriggered), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::endingTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::storyElapsed), BZ_W(0)); goto L_1911d0;
L_190d50:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::endingTriggered))); if (c) { goto L_190e04; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = BZ_D(2) | 0xa258ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_190df8; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x200u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x190da4u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_190da4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb228u); if (call.callGuest(8, 0x21db8cu, 0x190db4u)) return;
L_190db4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4f0000ull; if (c) { goto L_190dd0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb238u); if (call.callGuest(8, 0x21db8cu, 0x190dc8u)) return;
L_190dc8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_190de0; } }
L_190dd0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_190de8;
L_190de0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_190de8:;
     if (call.callGuest(8, 0x1deda0u, 0x190df0u)) return; // playMpegMovieWithDB__FPcbi
L_190df0:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_190df8:;
    st<uint32_t>(call, BZ_GP(sym::storyElapsed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::middleTriggered), BZ_W(2)); goto L_1911d0;
L_190e04:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_190eb8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = BZ_D(2) | 0xa290ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_190eac; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x200u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x190e58u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_190e58:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb228u); if (call.callGuest(8, 0x21db8cu, 0x190e68u)) return;
L_190e68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x4f0000ull; if (c) { goto L_190e84; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb238u); if (call.callGuest(8, 0x21db8cu, 0x190e7cu)) return;
L_190e7c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_190e94; } }
L_190e84:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_190e9c;
L_190e94:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_190e9c:;
     if (call.callGuest(8, 0x1deda0u, 0x190ea4u)) return; // playMpegMovieWithDB__FPcbi
L_190ea4:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_190eac:;
    st<uint32_t>(call, BZ_GP(sym::storyElapsed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::endingTriggered), BZ_W(2)); goto L_1911d0;
L_190eb8:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u)); if (c) { goto L_1911d4; } }
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x250u)); if (c) { goto L_1911d8; } }
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x240u)); if (c) { goto L_1911dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::storyTriggered), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::introTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::middleTriggered), BZ_W(0));
    BZ_D(16) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::endingTriggered), BZ_W(0));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint32_t>(call, BZ_GP(sym::storyElapsed), BZ_W(0)); if (call.callGuest(8, 0x1795e0u, 0x190f00u)) return; // startShellMusic__10ShellSound
L_190f00:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x6264u)); // pov_x+0x2c
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x641cu)); // pov_y+0x2c
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x65d4u)); if (call.callGuest(8, 0x18f658u, 0x190f1cu)) return; // setPov__Ffff
L_190f1c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x200u);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x190f44u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_190f44:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_1910a4;
L_190f54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster))); if (c) { goto L_190ffc; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff6u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = BZ_D(16) < 0x3ull ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x190f80u)) return; // playShellSFXSound__10ShellSoundi
L_190f80:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_190f98; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = BZ_D(2) | 0xa220ull; goto L_190fa4;
L_190f98:;
    BZ_D(2) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = BZ_D(2) | 0xa290ull;
L_190fa4:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { goto L_190fc4; } }
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(4) = 0x10000ull; if (c) { goto L_190fe4; } }
L_190fc4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x190fd4u)) return; // timerGetFieldCount__Fv
L_190fd4:;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_movies), BZ_W(8)); goto L_1911d0;
L_190fe4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x190ff4u)) return; // playShellSFXSound__10ShellSoundi
L_190ff4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u)); goto L_1911d4;
L_190ffc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191014; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191194; } }
L_191014:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x191028u)) return; // playLeftOrRightSound__10ShellSoundi
L_191028:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_19103c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_19103c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::currentPoster), BZ_W(6)); if (c) { goto L_19105c; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::currentPoster), BZ_W(0)); goto L_19106c;
L_19105c:;
    { const bool c = BZ_SD(6) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_191070; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, BZ_GP(sym::currentPoster), BZ_W(6));
L_19106c:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
L_191070:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x200u);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x191090u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_191090:;
    BZ_D(16) = 0x10000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
L_1910a4:;
     if (call.callGuest(8, 0x1deda0u, 0x1910acu)) return; // playMpegMovieWithDB__FPcbi
L_1910ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x964u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2220u))); if (call.callGuest(8, 0x1d4ff8u, 0x1910ccu)) return; // hierSetSwitch__FP11_hierswitchi
L_1910cc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x968u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2258u))); if (call.callGuest(8, 0x1d4ff8u, 0x1910ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_1910ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x96cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2290u))); if (call.callGuest(8, 0x1d4ff8u, 0x19110cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19110c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xfffffff6u);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191130; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(6) + 0xfffffff7u); if (c) { goto L_191144; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_191130:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x964u))); if (call.callGuest(8, 0x1d4ff8u, 0x19113cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19113c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xfffffff7u);
L_191144:;
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191160; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u)); if (c) { goto L_1911d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_191160:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x968u))); if (call.callGuest(8, 0x1d4ff8u, 0x19116cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19116c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u)); if (c) { goto L_1911d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x96cu))); if (call.callGuest(8, 0x1d4ff8u, 0x19118cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19118c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u)); goto L_1911d4;
L_191194:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1911d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16)); if (call.callGuest(8, 0x1f6a48u, 0x1911b0u)) return; // timerGetFieldCount__Fv
L_1911b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::still_processing_tri_movies), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x179720u, 0x1911d0u)) return; // playShellSFXSound__10ShellSoundi
L_1911d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x260u));
L_1911d4:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x250u));
L_1911d8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x240u));
L_1911dc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x230u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x220u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x270u); return; }
}
TMB_RESUMES(0x190760, 0x1907acu, 0x190808u, 0x190828u, 0x190860u, 0x1908a0u, 0x1908fcu, 0x190900u, 0x190938u, 0x190978u, 0x1909d4u, 0x1909d8u, 0x190a10u, 0x190a50u, 0x190aacu, 0x190ab0u, 0x190ae4u, 0x190b24u, 0x190b2cu, 0x190b5cu, 0x190b6cu, 0x190b98u, 0x190ba8u, 0x190c00u, 0x190c14u, 0x190c20u, 0x190c28u, 0x190c30u, 0x190c78u, 0x190c80u, 0x190ce8u, 0x190cf8u, 0x190d0cu, 0x190d14u, 0x190d24u, 0x190d2cu, 0x190d34u, 0x190d50u, 0x190da4u, 0x190db4u, 0x190dc8u, 0x190dd0u, 0x190de0u, 0x190de8u, 0x190df0u, 0x190df8u, 0x190e04u, 0x190e58u, 0x190e68u, 0x190e7cu, 0x190e84u, 0x190e94u, 0x190e9cu, 0x190ea4u, 0x190eacu, 0x190eb8u, 0x190f00u, 0x190f1cu, 0x190f44u, 0x190f54u, 0x190f80u, 0x190f98u, 0x190fa4u, 0x190fc4u, 0x190fd4u, 0x190fe4u, 0x190ff4u, 0x190ffcu, 0x191014u, 0x191028u, 0x19103cu, 0x19105cu, 0x19106cu, 0x191070u, 0x191090u, 0x1910a4u, 0x1910acu, 0x1910ccu, 0x1910ecu, 0x19110cu, 0x191130u, 0x19113cu, 0x191144u, 0x191160u, 0x19116cu, 0x19118cu, 0x191194u, 0x1911b0u, 0x1911d0u, 0x1911d4u, 0x1911d8u, 0x1911dcu);

TMB_PORT_ORIGINAL(0x190760);
TMB_WAITS(0x190760);
// uiOptions__Fv
TMB_ROUTINE(0x1911f0, "uiOptions__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x191280u: goto L_191280;
    case 0x191284u: goto L_191284;
    case 0x19128cu: goto L_19128c;
    case 0x1912a4u: goto L_1912a4;
    case 0x1912a8u: goto L_1912a8;
    case 0x1912c8u: goto L_1912c8;
    case 0x1912d0u: goto L_1912d0;
    case 0x1912f0u: goto L_1912f0;
    case 0x19134cu: goto L_19134c;
    case 0x191354u: goto L_191354;
    case 0x191370u: goto L_191370;
    case 0x191378u: goto L_191378;
    case 0x19137cu: goto L_19137c;
    case 0x1913b8u: goto L_1913b8;
    case 0x1913c8u: goto L_1913c8;
    case 0x1913d0u: goto L_1913d0;
    case 0x191410u: goto L_191410;
    case 0x191430u: goto L_191430;
    case 0x191438u: goto L_191438;
    case 0x19143cu: goto L_19143c;
    case 0x19145cu: goto L_19145c;
    case 0x19146cu: goto L_19146c;
    case 0x1914dcu: goto L_1914dc;
    case 0x1914ecu: goto L_1914ec;
    case 0x191508u: goto L_191508;
    case 0x191518u: goto L_191518;
    case 0x191538u: goto L_191538;
    case 0x191540u: goto L_191540;
    case 0x19154cu: goto L_19154c;
    case 0x191554u: goto L_191554;
    case 0x19156cu: goto L_19156c;
    case 0x191574u: goto L_191574;
    case 0x19158cu: goto L_19158c;
    case 0x191590u: goto L_191590;
    case 0x1915a0u: goto L_1915a0;
    case 0x1915c4u: goto L_1915c4;
    case 0x1915e0u: goto L_1915e0;
    case 0x1915e8u: goto L_1915e8;
    case 0x191608u: goto L_191608;
    case 0x19160cu: goto L_19160c;
    case 0x191624u: goto L_191624;
    case 0x191628u: goto L_191628;
    case 0x191634u: goto L_191634;
    case 0x191644u: goto L_191644;
    case 0x191654u: goto L_191654;
    case 0x191674u: goto L_191674;
    case 0x19167cu: goto L_19167c;
    case 0x191694u: goto L_191694;
    case 0x19169cu: goto L_19169c;
    case 0x1916b0u: goto L_1916b0;
    case 0x1916c0u: goto L_1916c0;
    case 0x19174cu: goto L_19174c;
    case 0x1917bcu: goto L_1917bc;
    case 0x1917ccu: goto L_1917cc;
    case 0x1917d8u: goto L_1917d8;
    case 0x1917e8u: goto L_1917e8;
    case 0x191804u: goto L_191804;
    case 0x191844u: goto L_191844;
    case 0x19185cu: goto L_19185c;
    case 0x191864u: goto L_191864;
    case 0x191878u: goto L_191878;
    case 0x191880u: goto L_191880;
    case 0x191888u: goto L_191888;
    case 0x19188cu: goto L_19188c;
    case 0x191894u: goto L_191894;
    case 0x1918a8u: goto L_1918a8;
    case 0x1918e8u: goto L_1918e8;
    case 0x1918f8u: goto L_1918f8;
    case 0x191908u: goto L_191908;
    case 0x191910u: goto L_191910;
    case 0x191920u: goto L_191920;
    case 0x191960u: goto L_191960;
    case 0x191970u: goto L_191970;
    case 0x191988u: goto L_191988;
    case 0x191990u: goto L_191990;
    case 0x1919a4u: goto L_1919a4;
    case 0x1919acu: goto L_1919ac;
    case 0x1919b4u: goto L_1919b4;
    case 0x1919b8u: goto L_1919b8;
    case 0x1919c0u: goto L_1919c0;
    case 0x1919d4u: goto L_1919d4;
    case 0x191a14u: goto L_191a14;
    case 0x191a24u: goto L_191a24;
    case 0x191a34u: goto L_191a34;
    case 0x191a38u: goto L_191a38;
    case 0x191a60u: goto L_191a60;
    case 0x191abcu: goto L_191abc;
    case 0x191accu: goto L_191acc;
    case 0x191ad8u: goto L_191ad8;
    case 0x191ae8u: goto L_191ae8;
    case 0x191af4u: goto L_191af4;
    case 0x191b20u: goto L_191b20;
    case 0x191b30u: goto L_191b30;
    case 0x191b38u: goto L_191b38;
    case 0x191b48u: goto L_191b48;
    case 0x191b50u: goto L_191b50;
    case 0x191b58u: goto L_191b58;
    case 0x191b7cu: goto L_191b7c;
    case 0x191b8cu: goto L_191b8c;
    case 0x191b94u: goto L_191b94;
    case 0x191ba8u: goto L_191ba8;
    case 0x191bc8u: goto L_191bc8;
    case 0x191be0u: goto L_191be0;
    case 0x191c04u: goto L_191c04;
    case 0x191c0cu: goto L_191c0c;
    case 0x191c2cu: goto L_191c2c;
    case 0x191c3cu: goto L_191c3c;
    case 0x191c44u: goto L_191c44;
    case 0x191c5cu: goto L_191c5c;
    case 0x191c64u: goto L_191c64;
    case 0x191c80u: goto L_191c80;
    case 0x191c88u: goto L_191c88;
    case 0x191c94u: goto L_191c94;
    case 0x191ca4u: goto L_191ca4;
    case 0x191cacu: goto L_191cac;
    case 0x191cbcu: goto L_191cbc;
    case 0x191ce8u: goto L_191ce8;
    case 0x191cf0u: goto L_191cf0;
    case 0x191cfcu: goto L_191cfc;
    case 0x191d0cu: goto L_191d0c;
    case 0x191d14u: goto L_191d14;
    case 0x191d20u: goto L_191d20;
    case 0x191d4cu: goto L_191d4c;
    case 0x191d50u: goto L_191d50;
    case 0x191d80u: goto L_191d80;
    case 0x191d84u: goto L_191d84;
    case 0x191db0u: goto L_191db0;
    case 0x191dc4u: goto L_191dc4;
    case 0x191dc8u: goto L_191dc8;
    case 0x191dd4u: goto L_191dd4;
    case 0x191df0u: goto L_191df0;
    case 0x191df8u: goto L_191df8;
    case 0x191e04u: goto L_191e04;
    case 0x191e14u: goto L_191e14;
    case 0x191e1cu: goto L_191e1c;
    case 0x191e2cu: goto L_191e2c;
    case 0x191e58u: goto L_191e58;
    case 0x191e60u: goto L_191e60;
    case 0x191e6cu: goto L_191e6c;
    case 0x191e7cu: goto L_191e7c;
    case 0x191e84u: goto L_191e84;
    case 0x191e90u: goto L_191e90;
    case 0x191ebcu: goto L_191ebc;
    case 0x191ec0u: goto L_191ec0;
    case 0x191ef0u: goto L_191ef0;
    case 0x191ef4u: goto L_191ef4;
    case 0x191f20u: goto L_191f20;
    case 0x191f38u: goto L_191f38;
    case 0x191f58u: goto L_191f58;
    case 0x191f70u: goto L_191f70;
    case 0x191f78u: goto L_191f78;
    case 0x191f7cu: goto L_191f7c;
    case 0x191f80u: goto L_191f80;
    case 0x191f84u: goto L_191f84;
    case 0x191fb8u: goto L_191fb8;
    case 0x191fd8u: goto L_191fd8;
    case 0x191fe8u: goto L_191fe8;
    case 0x191ff8u: goto L_191ff8;
    case 0x192008u: goto L_192008;
    case 0x192018u: goto L_192018;
    case 0x19201cu: goto L_19201c;
    case 0x192020u: goto L_192020;
    case 0x192050u: goto L_192050;
    case 0x192070u: goto L_192070;
    case 0x192080u: goto L_192080;
    case 0x192090u: goto L_192090;
    case 0x1920a0u: goto L_1920a0;
    case 0x1920b0u: goto L_1920b0;
    case 0x1920c8u: goto L_1920c8;
    case 0x1920e0u: goto L_1920e0;
    case 0x192120u: goto L_192120;
    case 0x192128u: goto L_192128;
    case 0x192138u: goto L_192138;
    case 0x192178u: goto L_192178;
    case 0x19217cu: goto L_19217c;
    case 0x1921acu: goto L_1921ac;
    case 0x1921c0u: goto L_1921c0;
    case 0x1921f4u: goto L_1921f4;
    case 0x19223cu: goto L_19223c;
    case 0x192244u: goto L_192244;
    case 0x192258u: goto L_192258;
    case 0x1922a0u: goto L_1922a0;
    case 0x1922a4u: goto L_1922a4;
    case 0x1922b8u: goto L_1922b8;
    case 0x1922d0u: goto L_1922d0;
    case 0x1922d8u: goto L_1922d8;
    case 0x1922f0u: goto L_1922f0;
    case 0x192330u: goto L_192330;
    case 0x192338u: goto L_192338;
    case 0x192348u: goto L_192348;
    case 0x192388u: goto L_192388;
    case 0x19238cu: goto L_19238c;
    case 0x1923b4u: goto L_1923b4;
    case 0x1923c8u: goto L_1923c8;
    case 0x19240cu: goto L_19240c;
    case 0x192414u: goto L_192414;
    case 0x192424u: goto L_192424;
    case 0x192444u: goto L_192444;
    case 0x1924d0u: goto L_1924d0;
    case 0x1924e0u: goto L_1924e0;
    case 0x1924f4u: goto L_1924f4;
    case 0x1924fcu: goto L_1924fc;
    case 0x192504u: goto L_192504;
    case 0x192534u: goto L_192534;
    case 0x19253cu: goto L_19253c;
    case 0x1925ccu: goto L_1925cc;
    case 0x1925e8u: goto L_1925e8;
    case 0x192650u: goto L_192650;
    case 0x192660u: goto L_192660;
    case 0x192670u: goto L_192670;
    case 0x192678u: goto L_192678;
    case 0x192694u: goto L_192694;
    case 0x19269cu: goto L_19269c;
    case 0x1926acu: goto L_1926ac;
    case 0x1926b0u: goto L_1926b0;
    case 0x1926ecu: goto L_1926ec;
    case 0x1926fcu: goto L_1926fc;
    case 0x192714u: goto L_192714;
    case 0x19271cu: goto L_19271c;
    case 0x19272cu: goto L_19272c;
    case 0x192730u: goto L_192730;
    case 0x192768u: goto L_192768;
    case 0x192780u: goto L_192780;
    case 0x192788u: goto L_192788;
    case 0x192798u: goto L_192798;
    case 0x19279cu: goto L_19279c;
    case 0x1927dcu: goto L_1927dc;
    case 0x1927f0u: goto L_1927f0;
    case 0x19280cu: goto L_19280c;
    case 0x192838u: goto L_192838;
    case 0x19284cu: goto L_19284c;
    case 0x19286cu: goto L_19286c;
    case 0x19287cu: goto L_19287c;
    case 0x192884u: goto L_192884;
    case 0x1928a4u: goto L_1928a4;
    case 0x1928acu: goto L_1928ac;
    case 0x1928e4u: goto L_1928e4;
    case 0x192908u: goto L_192908;
    case 0x192914u: goto L_192914;
    case 0x19291cu: goto L_19291c;
    case 0x192928u: goto L_192928;
    case 0x192930u: goto L_192930;
    case 0x19294cu: goto L_19294c;
    case 0x192964u: goto L_192964;
    case 0x19296cu: goto L_19296c;
    case 0x192998u: goto L_192998;
    case 0x1929a0u: goto L_1929a0;
    case 0x1929b8u: goto L_1929b8;
    case 0x1929c4u: goto L_1929c4;
    case 0x1929e8u: goto L_1929e8;
    case 0x1929f4u: goto L_1929f4;
    case 0x192a58u: goto L_192a58;
    case 0x192ad8u: goto L_192ad8;
    case 0x192aecu: goto L_192aec;
    case 0x192b34u: goto L_192b34;
    case 0x192b44u: goto L_192b44;
    case 0x192b68u: goto L_192b68;
    case 0x192b70u: goto L_192b70;
    case 0x192b90u: goto L_192b90;
    case 0x192b98u: goto L_192b98;
    case 0x192bbcu: goto L_192bbc;
    case 0x192be8u: goto L_192be8;
    case 0x192c04u: goto L_192c04;
    case 0x192c08u: goto L_192c08;
    case 0x192c14u: goto L_192c14;
    case 0x192c1cu: goto L_192c1c;
    case 0x192c48u: goto L_192c48;
    case 0x192cacu: goto L_192cac;
    case 0x192cbcu: goto L_192cbc;
    case 0x192cd0u: goto L_192cd0;
    case 0x192ce8u: goto L_192ce8;
    case 0x192cf8u: goto L_192cf8;
    case 0x192d08u: goto L_192d08;
    case 0x192d10u: goto L_192d10;
    case 0x192d24u: goto L_192d24;
    case 0x192d64u: goto L_192d64;
    case 0x192d74u: goto L_192d74;
    case 0x192d8cu: goto L_192d8c;
    case 0x192d94u: goto L_192d94;
    case 0x192d9cu: goto L_192d9c;
    case 0x192da0u: goto L_192da0;
    case 0x192dd0u: goto L_192dd0;
    case 0x192de0u: goto L_192de0;
    case 0x192e24u: goto L_192e24;
    case 0x192e38u: goto L_192e38;
    case 0x192e54u: goto L_192e54;
    case 0x192e88u: goto L_192e88;
    case 0x192e90u: goto L_192e90;
    case 0x192eecu: goto L_192eec;
    case 0x192f04u: goto L_192f04;
    case 0x192f5cu: goto L_192f5c;
    case 0x192f6cu: goto L_192f6c;
    case 0x192f78u: goto L_192f78;
    case 0x192f94u: goto L_192f94;
    case 0x192facu: goto L_192fac;
    case 0x192fc0u: goto L_192fc0;
    case 0x192fccu: goto L_192fcc;
    case 0x192fd4u: goto L_192fd4;
    case 0x192fecu: goto L_192fec;
    case 0x193020u: goto L_193020;
    case 0x19302cu: goto L_19302c;
    case 0x19303cu: goto L_19303c;
    case 0x193044u: goto L_193044;
    case 0x193054u: goto L_193054;
    case 0x193080u: goto L_193080;
    case 0x193088u: goto L_193088;
    case 0x193094u: goto L_193094;
    case 0x1930a4u: goto L_1930a4;
    case 0x1930acu: goto L_1930ac;
    case 0x1930b8u: goto L_1930b8;
    case 0x1930e8u: goto L_1930e8;
    case 0x1930ecu: goto L_1930ec;
    case 0x1930f0u: goto L_1930f0;
    case 0x193120u: goto L_193120;
    case 0x193124u: goto L_193124;
    case 0x193164u: goto L_193164;
    case 0x193178u: goto L_193178;
    case 0x19317cu: goto L_19317c;
    case 0x193190u: goto L_193190;
    case 0x19319cu: goto L_19319c;
    case 0x1931c0u: goto L_1931c0;
    case 0x1931c8u: goto L_1931c8;
    case 0x1931d0u: goto L_1931d0;
    case 0x1931f0u: goto L_1931f0;
    case 0x1931f4u: goto L_1931f4;
    case 0x193200u: goto L_193200;
    case 0x193220u: goto L_193220;
    case 0x19322cu: goto L_19322c;
    case 0x193250u: goto L_193250;
    case 0x193258u: goto L_193258;
    case 0x193264u: goto L_193264;
    case 0x19326cu: goto L_19326c;
    case 0x19329cu: goto L_19329c;
    case 0x1932a8u: goto L_1932a8;
    case 0x1932acu: goto L_1932ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffec0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_subScreen)));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(27));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x32u);
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(24));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(20));
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(27) = BZ_W(1);
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa678u));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, BZ_GP(sym::gPlaySFXSample), BZ_W(0)); if (c) { goto L_191280; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2)); goto L_191284;
L_191280:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0));
L_191284:;
     if (call.callGuest(8, 0x199880u, 0x19128cu)) return;
L_19128c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_triangle))); if (c) { goto L_1912a8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19de38u, 0x1912a4u)) return; // blankSliders__Fi
L_1912a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_triangle)));
L_1912a8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_main_options))); if (c) { goto L_1912c8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_controls))); if (c) { goto L_1912c8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_brightness))); if (c) { goto L_1912c8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_19145c; } }
L_1912c8:;
     if (call.callGuest(8, 0x1f6a48u, 0x1912d0u)) return; // timerGetFieldCount__Fv
L_1912d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_main_options)));
    BZ_D(3) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(3)); if (c) { goto L_1912f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_triangle)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_controls))); if (c) { goto L_19137c; } }
L_1912f0:;
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::amb_r)); if (c) { goto L_191378; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x73u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    BZ_F(13) = BZ_F(12);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::options_main_line), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::whichControlConfigLine), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_triangle), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_main_options), BZ_W(0)); if (call.callGuest(8, 0x1fdef8u, 0x19134cu)) return; // viewSetAmbient__Ffff
L_19134c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19de38u, 0x191354u)) return; // blankSliders__Fi
L_191354:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x191370u)) return; // setPov__Ffff
L_191370:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_1932ac;
L_191378:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_controls)));
L_19137c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::still_processing_x_brightness))); if (c) { goto L_1913d0; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::delayElapsedTime));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1913d0; } }
    st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4560u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0)); if (call.callGuest(8, 0x19dde8u, 0x1913b8u)) return; // setSliderPositions__Fv
L_1913b8:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::amb_r));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1fdef8u, 0x1913c8u)) return; // viewSetAmbient__Ffff
L_1913c8:;
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_controls), BZ_W(0)); goto L_1932a8;
L_1913d0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::down_btn), BZ_W(0)); goto L_19143c; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::delayElapsedTime));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191438; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x191410u)) return; // playShellSFXSound__10ShellSoundi
L_191410:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::amb_r));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4620u)));
    st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(0));
    BZ_F(13) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(0));
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1fdef8u, 0x191430u)) return; // viewSetAmbient__Ffff
L_191430:;
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_brightness), BZ_W(0)); goto L_1932a8;
L_191438:;
    st<uint32_t>(call, BZ_GP(sym::down_btn), BZ_W(0));
L_19143c:;
    st<uint32_t>(call, BZ_GP(sym::up_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::square_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::triangle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::circle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::x_btn), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_19145c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1c4258u, 0x19146cu)) return; // fontSetColor__Fiiii
L_19146c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_F(23) = BZ_W(2);
    BZ_F(23) = bozo::ps2f::fromInt(BZ_F(23));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa67cu));
    BZ_F(22) = BZ_W(3);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    BZ_D(1) = 0x41800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(23), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(25), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(26), BZ_F(1));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x1914dcu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_1914dc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x19b0u); if (call.callGuest(8, 0x1c47b8u, 0x1914ecu)) return; // fontSetCursorAtSubPixel__Fiii
L_1914ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_subScreen)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_191554; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x338u))); if (call.callGuest(8, 0x1d4ff8u, 0x191508u)) return; // hierSetSwitch__FP11_hierswitchi
L_191508:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x33cu))); if (call.callGuest(8, 0x1d4ff8u, 0x191518u)) return; // hierSetSwitch__FP11_hierswitchi
L_191518:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffau);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_191540; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa680u));
     if (call.callGuest(8, 0x18f6a8u, 0x191538u)) return; // offsetButtonLegend__Ff
L_191538:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_191590;
L_191540:;
    BZ_F(12) = BZ_W(0);
     if (call.callGuest(8, 0x18f6a8u, 0x19154cu)) return; // offsetButtonLegend__Ff
L_19154c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_191590;
L_191554:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_191574; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x18f6a8u, 0x19156cu)) return; // offsetButtonLegend__Ff
L_19156c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_191590;
L_191574:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_191590; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(12) = BZ_W(1);
     if (call.callGuest(8, 0x18f6a8u, 0x19158cu)) return; // offsetButtonLegend__Ff
L_19158c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_191590:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x1915a0u)) return; // fontSetColor__Fiiii
L_1915a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_subScreen)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_19253c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line))); if (c) { goto L_1915e8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1915c4; } }
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_1915c4:;
    st<uint32_t>(call, BZ_GP(sym::options_main_line), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x1915e0u)) return; // playShellSFXSound__10ShellSoundi
L_1915e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_191628;
L_1915e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line))); if (c) { goto L_191624; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_191608; } }
    st<uint32_t>(call, BZ_GP(sym::options_main_line), BZ_W(0)); goto L_19160c;
L_191608:;
    st<uint32_t>(call, BZ_GP(sym::options_main_line), BZ_W(3));
L_19160c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x191624u)) return; // playShellSFXSound__10ShellSoundi
L_191624:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_191628:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x328u))); if (call.callGuest(8, 0x1d4ff8u, 0x191634u)) return; // hierSetSwitch__FP11_hierswitchi
L_191634:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x191644u)) return; // hierSetSwitch__FP11_hierswitchi
L_191644:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x330u))); if (call.callGuest(8, 0x1d4ff8u, 0x191654u)) return; // hierSetSwitch__FP11_hierswitchi
L_191654:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_19167c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x328u))); if (call.callGuest(8, 0x1d4ff8u, 0x191674u)) return; // hierSetSwitch__FP11_hierswitchi
L_191674:;
     goto L_1916b0;
L_19167c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_19169c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x191694u)) return; // hierSetSwitch__FP11_hierswitchi
L_191694:;
     goto L_1916b0;
L_19169c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1916b0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x330u))); if (call.callGuest(8, 0x1d4ff8u, 0x1916b0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1916b0:;
    BZ_D(1) = 0x41800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19deb0u, 0x1916c0u)) return; // unBlankSliders__Fi
L_1916c0:;
    BZ_D(17) = bozo::sx32(BZ_W(22) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(8) = 0x4f0000ull;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(16) = 0x500000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4650u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffb000u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4680u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(8) + 0xffffb2f8u);
    BZ_D(2) = ldl(call, (BZ_W(10) + 0x7u), BZ_D(2));
    BZ_D(2) = ldr(call, BZ_W(10), BZ_D(2));
    BZ_D(3) = ldl(call, (BZ_W(10) + 0xfu), BZ_D(3));
    BZ_D(3) = ldr(call, (BZ_W(10) + 0x8u), BZ_D(3));
    BZ_D(9) = ldl(call, (BZ_W(10) + 0x17u), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(10) + 0x10u), BZ_D(9));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(2));
    sdr(call, BZ_W(29), BZ_D(2));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(9));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(9));
    BZ_D(2) = ldl(call, (BZ_W(10) + 0x1fu), BZ_D(2));
    BZ_D(2) = ldr(call, (BZ_W(10) + 0x18u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x20u)));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(2));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(2));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x29u); if (call.callGuest(8, 0x1c4258u, 0x19174cu)) return; // fontSetColor__Fiiii
L_19174c:;
    BZ_F(21) = BZ_F(20);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(21) = bozo::sx32(BZ_W(23) << 4);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa684u));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x550u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x510u); if (call.callGuest(8, 0x1c4700u, 0x1917bcu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_1917bc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x100u); if (call.callGuest(8, 0x1c47b8u, 0x1917ccu)) return; // fontSetCursorAtSubPixel__Fiii
L_1917cc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x1917d8u)) return; // fontSpritePrintCentered__FiPc
L_1917d8:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(16) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2));
L_1917e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_191910; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x191804u)) return; // fontSetColor__Fiiii
L_191804:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(21));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x191844u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_191844:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_191864; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1270u); if (call.callGuest(8, 0x1c47b8u, 0x19185cu)) return; // fontSetCursorAtSubPixel__Fiii
L_19185c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_19188c;
L_191864:;
    { const bool c = BZ_D(20) != BZ_D(30); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_191880; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1590u); if (call.callGuest(8, 0x1c47b8u, 0x191878u)) return; // fontSetCursorAtSubPixel__Fiii
L_191878:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_19188c;
L_191880:;
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x191888u)) return; // fontSetCursorAtSubPixel__Fiii
L_191888:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_19188c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47d8u, 0x191894u)) return; // fontSpritePrint__FiPc
L_191894:;
    { const bool c = BZ_D(20) == BZ_D(23); if (c) { BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(28)); goto L_1918a8; } }
    { const bool c = BZ_D(20) != BZ_D(22); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_191a38; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(28));
L_1918a8:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x1918e8u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_1918e8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1900u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x1918f8u)) return; // fontSetCursorAtSubPixel__Fiii
L_1918f8:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb320u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x191908u)) return; // fontSpritePrintCentered__FiPc
L_191908:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_191a38;
L_191910:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x191920u)) return; // fontSetColor__Fiiii
L_191920:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(27));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(27));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(21));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x191960u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_191960:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x191970u)) return; // fontSetCursorAtSubPixel__Fiii
L_191970:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_191990; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1270u); if (call.callGuest(8, 0x1c47b8u, 0x191988u)) return; // fontSetCursorAtSubPixel__Fiii
L_191988:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1919b8;
L_191990:;
    { const bool c = BZ_D(20) != BZ_D(30); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1919ac; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1590u); if (call.callGuest(8, 0x1c47b8u, 0x1919a4u)) return; // fontSetCursorAtSubPixel__Fiii
L_1919a4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1919b8;
L_1919ac:;
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x1919b4u)) return; // fontSetCursorAtSubPixel__Fiii
L_1919b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_1919b8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47d8u, 0x1919c0u)) return; // fontSpritePrint__FiPc
L_1919c0:;
    { const bool c = BZ_D(20) == BZ_D(23); if (c) { BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(28)); goto L_1919d4; } }
    { const bool c = BZ_D(20) != BZ_D(22); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_191a38; } }
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(28));
L_1919d4:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x191a14u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_191a14:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1900u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x191a24u)) return; // fontSetCursorAtSubPixel__Fiii
L_191a24:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb320u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x191a34u)) return; // fontSpritePrintCentered__FiPc
L_191a34:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_191a38:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(21));
    BZ_D(2) = BZ_SD(20) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(21)); if (c) { if (call.checkpoint(32, 0x1917e8u)) return; goto L_1917e8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x191a60u)) return; // fontSetColor__Fiiii
L_191a60:;
    BZ_F(3) = bozo::fmul(ctx, BZ_F(23), BZ_F(27));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa688u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(26), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(4));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(4));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(5));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x191abcu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_191abc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13b0u); if (call.callGuest(8, 0x1c47b8u, 0x191accu)) return; // fontSetCursorAtSubPixel__Fiii
L_191acc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47d8u, 0x191ad8u)) return; // fontSpritePrint__FiPc
L_191ad8:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16d0u); if (call.callGuest(8, 0x1c47b8u, 0x191ae8u)) return; // fontSetCursorAtSubPixel__Fiii
L_191ae8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47d8u, 0x191af4u)) return; // fontSpritePrint__FiPc
L_191af4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_191ba8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_191b58; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty)));
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_191b20; } }
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(0)); goto L_191b38;
L_191b20:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_191b30; } }
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(2)); goto L_191b38;
L_191b30:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(4)); goto L_191b38; } }
L_191b38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
L_191b48:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x191b50u)) return; // playShellSFXSound__10ShellSoundi
L_191b50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line))); goto L_191f80;
L_191b58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_191f84; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_191b7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(2)); goto L_191b94;
L_191b7c:;
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_191b8c; } }
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(0)); goto L_191b94;
L_191b8c:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(4)); goto L_191b94; } }
L_191b94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.checkpoint(32, 0x191b48u)) return; goto L_191b48;
L_191ba8:;
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_191c0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191bc8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191f80; } }
L_191bc8:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x179720u, 0x191be0u)) return; // playShellSFXSound__10ShellSoundi
L_191be0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
    BZ_D(2) = 0x480000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6b60u); // uiControls
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x324u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (call.callGuest(8, 0x1d4ff8u, 0x191c04u)) return; // hierSetSwitch__FP11_hierswitchi
L_191c04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line))); goto L_191f80;
L_191c0c:;
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_191c64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono))); if (c) { goto L_191c2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono))); if (c) { goto L_191f80; } }
L_191c2c:;
    { const bool c = BZ_D(2) != BZ_D(4);  if (c) { goto L_191c3c; } }
    st<uint32_t>(call, BZ_GP(sym::uiMono), BZ_W(0)); goto L_191c44;
L_191c3c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::uiMono), BZ_W(4)); goto L_191c44; } }
L_191c44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x191c5cu)) return; // playLeftOrRightSound__10ShellSoundi
L_191c5c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line))); goto L_191f80;
L_191c64:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_191dd4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x328u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x4570u); if (call.callGuest(8, 0x1d4ff8u, 0x191c80u)) return; // hierSetSwitch__FP11_hierswitchi
L_191c80:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191c88u)) return; // inputGetPlayerPad__Fi
L_191c88:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x1d8c58u, 0x191c94u)) return; // inputGetShellAnalogInput__Fii
L_191c94:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_191cbc; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191ca4u)) return; // inputGetPlayerPad__Fi
L_191ca4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x191cacu)) return; // inputGetPadButtons__Fi
L_191cac:;
    BZ_D(2) = BZ_D(2) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_191ce8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
L_191cbc:;
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_191ce8; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
L_191ce8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191cf0u)) return; // inputGetPlayerPad__Fi
L_191cf0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x1d8c58u, 0x191cfcu)) return; // inputGetShellAnalogInput__Fii
L_191cfc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_191d20; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191d0cu)) return; // inputGetPlayerPad__Fi
L_191d0c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x191d14u)) return; // inputGetPadButtons__Fi
L_191d14:;
    BZ_D(2) = BZ_D(2) & 0x20ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); if (c) { goto L_191d4c; } }
L_191d20:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa68cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); goto L_191d50; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
L_191d4c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
L_191d50:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1)); goto L_191d80; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa690u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); goto L_191d84; } }
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
L_191d80:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
L_191d84:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa694u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::oldUiSFXVolume), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_GP(sym::uiSFXVolume), BZ_W(2)); if (c) { goto L_191db0; } }
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume), BZ_W(0)); goto L_191dc4;
L_191db0:;
    BZ_D(2) = BZ_SD(2) < 881ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_191dc8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x370u);
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume), BZ_W(2));
L_191dc4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_191dc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
    st<uint32_t>(call, BZ_GP(sym::gPlaySFXSample), BZ_W(2)); goto L_191f80;
L_191dd4:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_191f38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x45a0u); if (call.callGuest(8, 0x1d4ff8u, 0x191df0u)) return; // hierSetSwitch__FP11_hierswitchi
L_191df0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191df8u)) return; // inputGetPlayerPad__Fi
L_191df8:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x1d8c58u, 0x191e04u)) return; // inputGetShellAnalogInput__Fii
L_191e04:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_191e2c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191e14u)) return; // inputGetPlayerPad__Fi
L_191e14:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x191e1cu)) return; // inputGetPadButtons__Fi
L_191e1c:;
    BZ_D(2) = BZ_D(2) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_191e58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
L_191e2c:;
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_191e58; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
L_191e58:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191e60u)) return; // inputGetPlayerPad__Fi
L_191e60:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x1d8c58u, 0x191e6cu)) return; // inputGetShellAnalogInput__Fii
L_191e6c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_191e90; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x191e7cu)) return; // inputGetPlayerPad__Fi
L_191e7c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x191e84u)) return; // inputGetPadButtons__Fi
L_191e84:;
    BZ_D(2) = BZ_D(2) & 0x20ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); if (c) { goto L_191ebc; } }
L_191e90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa698u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); goto L_191ec0; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
L_191ebc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
L_191ec0:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1)); goto L_191ef0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa69cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); goto L_191ef4; } }
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
L_191ef0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
L_191ef4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6a0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::oldUiMusicVolume), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_GP(sym::uiMusicVolume), BZ_W(2)); if (c) { goto L_191f20; } }
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume), BZ_W(0)); goto L_191f7c;
L_191f20:;
    BZ_D(2) = BZ_SD(2) < 1025ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line))); if (c) { goto L_191f80; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x400u);
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume), BZ_W(2)); goto L_191f80;
L_191f38:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_191f84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191f58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_191f80; } }
L_191f58:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x179720u, 0x191f70u)) return; // playShellSFXSound__10ShellSoundi
L_191f70:;
     if (call.callGuest(8, 0x1f6a48u, 0x191f78u)) return; // timerGetFieldCount__Fv
L_191f78:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
L_191f7c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
L_191f80:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
L_191f84:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_192020; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19201c; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x179720u, 0x191fb8u)) return; // playShellSFXSound__10ShellSoundi
L_191fb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x328u)));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::uiLoadSettings), BZ_W(16)); if (call.callGuest(8, 0x1d4ff8u, 0x191fd8u)) return; // hierSetSwitch__FP11_hierswitchi
L_191fd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x191fe8u)) return; // hierSetSwitch__FP11_hierswitchi
L_191fe8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x330u))); if (call.callGuest(8, 0x1d4ff8u, 0x191ff8u)) return; // hierSetSwitch__FP11_hierswitchi
L_191ff8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x338u))); if (call.callGuest(8, 0x1d4ff8u, 0x192008u)) return; // hierSetSwitch__FP11_hierswitchi
L_192008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x33cu))); if (call.callGuest(8, 0x1d4ff8u, 0x192018u)) return; // hierSetSwitch__FP11_hierswitchi
L_192018:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
L_19201c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
L_192020:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn))); if (c) { goto L_1920b0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1920b0; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x179720u, 0x192050u)) return; // playShellSFXSound__10ShellSoundi
L_192050:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x328u)));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::uiSaveSettings), BZ_W(16)); if (call.callGuest(8, 0x1d4ff8u, 0x192070u)) return; // hierSetSwitch__FP11_hierswitchi
L_192070:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x192080u)) return; // hierSetSwitch__FP11_hierswitchi
L_192080:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x330u))); if (call.callGuest(8, 0x1d4ff8u, 0x192090u)) return; // hierSetSwitch__FP11_hierswitchi
L_192090:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x338u))); if (call.callGuest(8, 0x1d4ff8u, 0x1920a0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1920a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x33cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1920b0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1920b0:;
    BZ_D(1) = 0x41800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1320u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty)));
L_1920c8:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_192128; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x1920e0u)) return; // fontSetColor__Fiiii
L_1920e0:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192120u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192120:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u))); goto L_19217c;
L_192128:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x192138u)) return; // fontSetColor__Fiiii
L_192138:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(27));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(27));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192178u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192178:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
L_19217c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffffb340u);
    BZ_D(3) = ldl(call, (BZ_W(9) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(9), BZ_D(3));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x8u)));
    sdl(call, (BZ_W(29) + 0x37u), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x30u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(7));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x1c47b8u, 0x1921acu)) return; // fontSetCursorAtSubPixel__Fiii
L_1921ac:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x780u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1921c0u)) return; // fontSpritePrintCentered__FiPc
L_1921c0:;
    BZ_D(2) = BZ_SD(20) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty))); if (c) { if (call.checkpoint(32, 0x1920c8u)) return; goto L_1920c8; } }
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::options_main_line)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(17) = bozo::sx32(BZ_W(3) + 0xffffb350u); if (c) { goto L_192244; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x1921f4u)) return; // fontSetColor__Fiiii
L_1921f4:;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(26), BZ_F(0));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19223cu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19223c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1922a4;
L_192244:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x192258u)) return; // fontSetColor__Fiiii
L_192258:;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(23), BZ_F(27));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(27));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(26), BZ_F(0));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x1922a0u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_1922a0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1922a4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1aa0u);
    BZ_D(1) = 0x41800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x740u); if (call.callGuest(8, 0x1c47b8u, 0x1922b8u)) return; // fontSetCursorAtSubPixel__Fiii
L_1922b8:;
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x98u); if (call.callGuest(8, 0x1c4568u, 0x1922d0u)) return; // fontSpritePrintCentered__FiPc
L_1922d0:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1720u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono)));
L_1922d8:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_192338; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x1922f0u)) return; // fontSetColor__Fiiii
L_1922f0:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192330u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192330:;
    BZ_D(2) = 0x500000ull; goto L_19238c;
L_192338:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x192348u)) return; // fontSetColor__Fiiii
L_192348:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(27));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(27));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192388u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192388:;
    BZ_D(2) = 0x500000ull;
L_19238c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffffb038u);
    BZ_D(3) = ldl(call, (BZ_W(9) + 0x7u), BZ_D(3));
    BZ_D(3) = ldr(call, BZ_W(9), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x37u), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x30u), BZ_D(3));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x1c47b8u, 0x1923b4u)) return; // fontSetCursorAtSubPixel__Fiii
L_1923b4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x780u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1923c8u)) return; // fontSpritePrintCentered__FiPc
L_1923c8:;
    BZ_D(2) = BZ_SD(20) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono))); if (c) { if (call.checkpoint(32, 0x1922d8u)) return; goto L_1922d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextScreen))); if (c) { goto L_192424; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::transitioning))); if (c) { goto L_192424; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_192424; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x19240cu)) return; // playShellSFXSound__10ShellSoundi
L_19240c:;
     if (call.callGuest(8, 0x193300u, 0x192414u)) return; // acceptOptionsSettings__Fv
L_192414:;
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_main_options), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(16)); goto L_1924f4;
L_192424:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_192504; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x192444u)) return; // playShellSFXSound__10ShellSoundi
L_192444:;
    BZ_D(2) = 0x480000ull;
    BZ_D(5) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x6b80u); // uiControls_restore
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6b90u))); // uiVibrator_restore
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x6b90u); // uiVibrator_restore
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(7) = 0x480000ull;
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x6b70u); // uiVibrator
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(6) = 0x480000ull;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6b80u))); // uiControls_restore
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono_restore)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x6b60u); // uiControls
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume_restore)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume_restore)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiAmbient_restore)));
    st<uint32_t>(call, (BZ_W(7) + 0x6b70u), BZ_W(17)); // uiVibrator
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(16));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty_restore)));
    st<uint32_t>(call, (BZ_W(6) + 0x6b60u), BZ_W(19)); // uiControls
    st<uint32_t>(call, BZ_GP(sym::uiMono), BZ_W(9));
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume), BZ_W(10));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume), BZ_W(11));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(12));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x19dde8u, 0x1924d0u)) return; // setSliderPositions__Fv
L_1924d0:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::amb_r));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1fdef8u, 0x1924e0u)) return; // viewSetAmbient__Ffff
L_1924e0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::still_processing_triangle), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(3));
L_1924f4:;
     if (call.callGuest(8, 0x1f6a48u, 0x1924fcu)) return; // timerGetFieldCount__Fv
L_1924fc:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2)); goto L_1932a8;
L_192504:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::square_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1932a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x370u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u);
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::uiMono), BZ_W(0)); if (call.callGuest(8, 0x19dde8u, 0x192534u)) return; // setSliderPositions__Fv
L_192534:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1931f4;
L_19253c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_192e90; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = 0x4f0000ull;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(30) = bozo::sx32(BZ_W(3) + 0x4540u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_W(5) + 0xffffb3b0u);
    BZ_D(10) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(10));
    BZ_D(10) = ldr(call, BZ_W(7), BZ_D(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(10));
    sdr(call, BZ_W(29), BZ_D(10));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffb500u);
    BZ_D(8) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(8));
    BZ_D(8) = ldr(call, BZ_W(3), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(3) + 0x17u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(3) + 0x10u), BZ_D(10));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(8));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(8));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(9));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(9));
    sdl(call, (BZ_W(29) + 0x27u), BZ_D(10));
    sdr(call, (BZ_W(29) + 0x20u), BZ_D(10));
    BZ_D(8) = ldl(call, (BZ_W(3) + 0x1fu), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(3) + 0x18u), BZ_D(8));
    sdl(call, (BZ_W(29) + 0x2fu), BZ_D(8));
    sdr(call, (BZ_W(29) + 0x28u), BZ_D(8));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19de38u, 0x1925ccu)) return; // blankSliders__Fi
L_1925cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayResetValues)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x29u); if (c) { goto L_192c14; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x1c4258u, 0x1925e8u)) return; // fontSetColor__Fiiii
L_1925e8:;
    BZ_D(22) = 0x480000ull;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(0));
    BZ_F(20) = BZ_F(0);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6a4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    BZ_D(19) = 0x480000ull;
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_D(18) = bozo::sx32(BZ_W(22) + 0x6b70u); // uiVibrator
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(8) = bozo::sx32(BZ_F(1));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3c0u); if (call.callGuest(8, 0x1c4700u, 0x192650u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192650:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x1c47b8u, 0x192660u)) return; // fontSetCursorAtSubPixel__Fiii
L_192660:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb368u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x192670u)) return; // fontSpritePrintCentered__FiPc
L_192670:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
L_192678:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_19269c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x192694u)) return; // fontSetColor__Fiiii
L_192694:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(21)); goto L_1926b0;
L_19269c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x1926acu)) return; // fontSetColor__Fiiii
L_1926ac:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(21));
L_1926b0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(21));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x1926ecu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_1926ec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x1926fcu)) return; // fontSetCursorAtSubPixel__Fiii
L_1926fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) != BZ_D(23); BZ_D(3) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_19271c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x192714u)) return; // fontSpritePrintCentered__FiPc
L_192714:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_192730;
L_19271c:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19272cu)) return; // fontSpritePrintCentered__FiPc
L_19272c:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_192730:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(2) = BZ_SD(20) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x140u); if (c) { if (call.checkpoint(32, 0x192678u)) return; goto L_192678; } }
    BZ_D(2) = 0x480000ull;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6a8u));
    BZ_D(1) = 0x41800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6b60u); // uiControls
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3c0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
L_192768:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_192788; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x192780u)) return; // fontSetColor__Fiiii
L_192780:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(21)); goto L_19279c;
L_192788:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x192798u)) return; // fontSetColor__Fiiii
L_192798:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(21));
L_19279c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(21));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); if (call.callGuest(8, 0x1c4700u, 0x1927dcu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_1927dc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1220u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x140u); if (call.callGuest(8, 0x1c47b8u, 0x1927f0u)) return; // fontSetCursorAtSubPixel__Fiii
L_1927f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19280cu)) return; // fontSpritePrintCentered__FiPc
L_19280c:;
    BZ_D(2) = BZ_SD(20) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine))); if (c) { if (call.checkpoint(32, 0x192768u)) return; goto L_192768; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine))); if (c) { goto L_19284c; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::whichControlConfigLine), BZ_W(2)); if (c) { goto L_192838; } }
    st<uint32_t>(call, BZ_GP(sym::whichControlConfigLine), BZ_W(0));
L_192838:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); goto L_19287c;
L_19284c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine))); if (c) { goto L_1928ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_GP(sym::whichControlConfigLine), BZ_W(2)); if (c) { goto L_19286c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_GP(sym::whichControlConfigLine), BZ_W(2));
L_19286c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
L_19287c:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x192884u)) return; // playShellSFXSound__10ShellSoundi
L_192884:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x6b60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x324u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x1928a4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1928a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_1932ac;
L_1928ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine))); if (c) { goto L_1928e4; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x6b60u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_19291c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_192908; } }
     goto L_192928;
L_1928e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine))); if (c) { goto L_19296c; } }
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x6b60u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_192914; } }
L_192908:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_192930;
L_192914:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_192928; } }
L_19291c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_192930;
L_192928:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(0)); goto L_192930; } }
L_192930:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x6b60u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x324u))); if (call.callGuest(8, 0x1d4ff8u, 0x19294cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19294c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x192964u)) return; // playShellSFXSound__10ShellSoundi
L_192964:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_1932ac;
L_19296c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine))); if (c) { goto L_1929c4; } }
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x6b70u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_192998; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_1929a0;
L_192998:;
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); goto L_1929a0; } }
L_1929a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x1929b8u)) return; // playShellSFXSound__10ShellSoundi
L_1929b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); goto L_193258;
L_1929c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_192a58; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x179720u, 0x1929e8u)) return; // playShellSFXSound__10ShellSoundi
L_1929e8:;
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(16)); if (call.callGuest(8, 0x1f6a48u, 0x1929f4u)) return; // timerGetFieldCount__Fv
L_1929f4:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x6b60u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x6b70u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x6b70u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(8) = 0x480000ull;
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(6) = bozo::sx32(BZ_W(8) + 0x6b90u); // uiVibrator_restore
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(7) = 0x480000ull;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x6b80u); // uiControls_restore
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6b60u)));
    st<uint32_t>(call, (BZ_W(8) + 0x6b90u), BZ_W(10)); // uiVibrator_restore
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(7) + 0x6b80u), BZ_W(15)); // uiControls_restore
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_controls), BZ_W(16));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(14));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(3)); goto L_1932a8;
L_192a58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x480000ull; if (c) { goto L_192b98; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6b80u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x6b80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x6b60u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(9) = 0x480000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    st<uint32_t>(call, (BZ_W(19) + 0x6b60u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x6b90u); // uiVibrator_restore
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x6b90u))); // uiVibrator_restore
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x6b70u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x324u)));
    st<uint32_t>(call, (BZ_W(22) + 0x6b70u), BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(10)); if (call.callGuest(8, 0x1d4ff8u, 0x192ad8u)) return; // hierSetSwitch__FP11_hierswitchi
L_192ad8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x192aecu)) return; // fontSetColor__Fiiii
L_192aec:;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(26), BZ_F(0));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(6) = bozo::sx32(BZ_F(4));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192b34u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192b34:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x1c47b8u, 0x192b44u)) return; // fontSetCursorAtSubPixel__Fiii
L_192b44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (call.callGuest(8, 0x1c4568u, 0x192b68u)) return; // fontSpritePrintCentered__FiPc
L_192b68:;
     if (call.callGuest(8, 0x1f6a48u, 0x192b70u)) return; // timerGetFieldCount__Fv
L_192b70:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::displayResetValues), BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x179720u, 0x192b90u)) return; // playShellSFXSound__10ShellSoundi
L_192b90:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_192c08;
L_192b98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::square_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1932a8; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x179720u, 0x192bbcu)) return; // playShellSFXSound__10ShellSoundi
L_192bbc:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x6b60u);
    BZ_D(2) = bozo::sx32(BZ_W(22) + 0x6b70u);
    st<uint32_t>(call, (BZ_W(19) + 0x6b60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(22) + 0x6b70u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(17)); if (call.callGuest(8, 0x19dde8u, 0x192be8u)) return; // setSliderPositions__Fv
L_192be8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x324u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x192c04u)) return; // hierSetSwitch__FP11_hierswitchi
L_192c04:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_192c08:;
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(2)); goto L_1932a8;
L_192c14:;
    BZ_D(22) = 0x480000ull; if (call.callGuest(8, 0x1f6a48u, 0x192c1cu)) return; // timerGetFieldCount__Fv
L_192c1c:;
    BZ_D(1) = 0x41800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u);
    st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2));
    BZ_F(21) = BZ_F(20); if (call.callGuest(8, 0x1c4258u, 0x192c48u)) return; // fontSetColor__Fiiii
L_192c48:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x6b70u);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6acu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3c0u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(19) = bozo::sx32(BZ_F(3));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(17) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(18) = bozo::sx32(BZ_F(0));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192cacu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192cac:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x1c47b8u, 0x192cbcu)) return; // fontSetCursorAtSubPixel__Fiii
L_192cbc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x192cd0u)) return; // fontSetColor__Fiiii
L_192cd0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192ce8u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192ce8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x1c47b8u, 0x192cf8u)) return; // fontSetCursorAtSubPixel__Fiii
L_192cf8:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb368u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x192d08u)) return; // fontSpritePrintCentered__FiPc
L_192d08:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
L_192d10:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x192d24u)) return; // fontSetColor__Fiiii
L_192d24:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(21));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192d64u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192d64:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x192d74u)) return; // fontSetCursorAtSubPixel__Fiii
L_192d74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    { const bool c = BZ_D(2) != BZ_D(23); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_192d94; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x192d8cu)) return; // fontSpritePrintCentered__FiPc
L_192d8c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); goto L_192da0;
L_192d94:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x192d9cu)) return; // fontSpritePrintCentered__FiPc
L_192d9c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
L_192da0:;
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x4u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    { const bool c = BZ_SD(20) >= 0; BZ_D(21) = bozo::sx32(BZ_W(21) + 0x140u); if (c) { if (call.checkpoint(32, 0x192d10u)) return; goto L_192d10; } }
    BZ_D(2) = 0x480000ull;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6b0u));
    BZ_D(1) = 0x41800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6b60u); // uiControls
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3c0u);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_192dd0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x192de0u)) return; // fontSetColor__Fiiii
L_192de0:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(21));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(22), BZ_F(21));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(26), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(20));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(25), BZ_F(20));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(4));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192e24u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192e24:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1220u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x140u); if (call.callGuest(8, 0x1c47b8u, 0x192e38u)) return; // fontSetCursorAtSubPixel__Fiii
L_192e38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x192e54u)) return; // fontSpritePrintCentered__FiPc
L_192e54:;
    { const bool c = BZ_SD(20) >= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x192dd0u)) return; goto L_192dd0; } }
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::delayElapsedTime));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); if (c) { goto L_1932ac; } }
     if (call.callGuest(8, 0x19dde8u, 0x192e88u)) return; // setSliderPositions__Fv
L_192e88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x20u))); goto L_19329c;
L_192e90:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); if (c) { goto L_1932ac; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::uiAmbient));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x41c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(1) = 0x41000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x4600u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20u)));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x334u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::uiBrightnessFactor), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(16) = 0x4f0000ull; if (call.callGuest(8, 0x1d4ff8u, 0x192eecu)) return; // hierSetSwitch__FP11_hierswitchi
L_192eec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffb520u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x29u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x1c4258u, 0x192f04u)) return; // fontSetColor__Fiiii
L_192f04:;
    BZ_F(2) = bozo::fmul(ctx, BZ_F(22), BZ_F(24));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(23), BZ_F(24));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_F(3) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(26), BZ_F(0));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(20) = bozo::sx32(BZ_F(4));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(17) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(19) = bozo::sx32(BZ_F(0));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192f5cu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192f5c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x100u); if (call.callGuest(8, 0x1c47b8u, 0x192f6cu)) return; // fontSetCursorAtSubPixel__Fiii
L_192f6c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x192f78u)) return; // fontSpritePrintCentered__FiPc
L_192f78:;
    BZ_D(16) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffb288u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x36u); if (call.callGuest(8, 0x1c4258u, 0x192f94u)) return; // fontSetColor__Fiiii
L_192f94:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x192facu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_192fac:;
    BZ_D(6) = bozo::sx32(BZ_W(23) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(22) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x760u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x192fc0u)) return; // fontSetCursorAtSubPixel__Fiii
L_192fc0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47d8u, 0x192fccu)) return; // fontSpritePrint__FiPc
L_192fcc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19de38u, 0x192fd4u)) return; // blankSliders__Fi
L_192fd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayResetValues)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(2) + 0x45d0u); if (c) { goto L_193264; } }
     if (call.callGuest(8, 0x1f6a48u, 0x192fecu)) return; // timerGetFieldCount__Fv
L_192fec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2)); if (c) { goto L_1930e8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x193020u)) return; // inputGetPlayerPad__Fi
L_193020:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x1d8c58u, 0x19302cu)) return; // inputGetShellAnalogInput__Fii
L_19302c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_193054; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x19303cu)) return; // inputGetPlayerPad__Fi
L_19303c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x193044u)) return; // inputGetPadButtons__Fi
L_193044:;
    BZ_D(2) = BZ_D(2) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_193080; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
L_193054:;
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_193080; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
L_193080:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x193088u)) return; // inputGetPlayerPad__Fi
L_193088:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x1d8c58u, 0x193094u)) return; // inputGetShellAnalogInput__Fii
L_193094:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_1930b8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x1930a4u)) return; // inputGetPlayerPad__Fi
L_1930a4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x1930acu)) return; // inputGetPadButtons__Fi
L_1930ac:;
    BZ_D(2) = BZ_D(2) & 0x20ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); if (c) { goto L_1930ec; } }
L_1930b8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6b4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); goto L_1930f0; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0)); goto L_1930ec;
L_1930e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
L_1930ec:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
L_1930f0:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1)); goto L_193120; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6b8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u)); goto L_193124; } }
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
L_193120:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
L_193124:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6bcu));
    BZ_D(1) = 0x41c00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_GP(sym::uiBrightnessFactor), BZ_F(0)); if (c) { goto L_193164; } }
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(0)); goto L_193178;
L_193164:;
    BZ_D(2) = BZ_SD(2) < 49ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn))); if (c) { goto L_19317c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(2));
L_193178:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
L_19317c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_19319c; } }
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(16)); if (call.callGuest(8, 0x1f6a48u, 0x193190u)) return; // timerGetFieldCount__Fv
L_193190:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_brightness), BZ_W(16)); goto L_1932a8;
L_19319c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::amb_r)); if (c) { goto L_193200; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiAmbient_restore)));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(2)); if (call.callGuest(8, 0x1fdef8u, 0x1931c0u)) return; // viewSetAmbient__Ffff
L_1931c0:;
     if (call.callGuest(8, 0x19dde8u, 0x1931c8u)) return; // setSliderPositions__Fv
L_1931c8:;
     if (call.callGuest(8, 0x1f6a48u, 0x1931d0u)) return; // timerGetFieldCount__Fv
L_1931d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::displayResetValues), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x179720u, 0x1931f0u)) return; // playShellSFXSound__10ShellSoundi
L_1931f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_1931f4:;
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(2)); goto L_1932a8;
L_193200:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::square_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1932a8; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x193220u)) return; // playShellSFXSound__10ShellSoundi
L_193220:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(2)); if (call.callGuest(8, 0x19dde8u, 0x19322cu)) return; // setSliderPositions__Fv
L_19322c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichControlConfigLine)));
    BZ_D(2) = 0x480000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6b60u); // uiControls
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x324u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (call.callGuest(8, 0x1d4ff8u, 0x193250u)) return; // hierSetSwitch__FP11_hierswitchi
L_193250:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_193258:;
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(3)); goto L_1932a8;
L_193264:;
     if (call.callGuest(8, 0x1f6a48u, 0x19326cu)) return; // timerGetFieldCount__Fv
L_19326c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2)); if (c) { goto L_1932a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20u)));
L_19329c:;
    st<uint32_t>(call, BZ_GP(sym::displayResetValues), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(0));
L_1932a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
L_1932ac:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x140u); return; }
}
TMB_RESUMES(0x1911f0, 0x191280u, 0x191284u, 0x19128cu, 0x1912a4u, 0x1912a8u, 0x1912c8u, 0x1912d0u, 0x1912f0u, 0x19134cu, 0x191354u, 0x191370u, 0x191378u, 0x19137cu, 0x1913b8u, 0x1913c8u, 0x1913d0u, 0x191410u, 0x191430u, 0x191438u, 0x19143cu, 0x19145cu, 0x19146cu, 0x1914dcu, 0x1914ecu, 0x191508u, 0x191518u, 0x191538u, 0x191540u, 0x19154cu, 0x191554u, 0x19156cu, 0x191574u, 0x19158cu, 0x191590u, 0x1915a0u, 0x1915c4u, 0x1915e0u, 0x1915e8u, 0x191608u, 0x19160cu, 0x191624u, 0x191628u, 0x191634u, 0x191644u, 0x191654u, 0x191674u, 0x19167cu, 0x191694u, 0x19169cu, 0x1916b0u, 0x1916c0u, 0x19174cu, 0x1917bcu, 0x1917ccu, 0x1917d8u, 0x1917e8u, 0x191804u, 0x191844u, 0x19185cu, 0x191864u, 0x191878u, 0x191880u, 0x191888u, 0x19188cu, 0x191894u, 0x1918a8u, 0x1918e8u, 0x1918f8u, 0x191908u, 0x191910u, 0x191920u, 0x191960u, 0x191970u, 0x191988u, 0x191990u, 0x1919a4u, 0x1919acu, 0x1919b4u, 0x1919b8u, 0x1919c0u, 0x1919d4u, 0x191a14u, 0x191a24u, 0x191a34u, 0x191a38u, 0x191a60u, 0x191abcu, 0x191accu, 0x191ad8u, 0x191ae8u, 0x191af4u, 0x191b20u, 0x191b30u, 0x191b38u, 0x191b48u, 0x191b50u, 0x191b58u, 0x191b7cu, 0x191b8cu, 0x191b94u, 0x191ba8u, 0x191bc8u, 0x191be0u, 0x191c04u, 0x191c0cu, 0x191c2cu, 0x191c3cu, 0x191c44u, 0x191c5cu, 0x191c64u, 0x191c80u, 0x191c88u, 0x191c94u, 0x191ca4u, 0x191cacu, 0x191cbcu, 0x191ce8u, 0x191cf0u, 0x191cfcu, 0x191d0cu, 0x191d14u, 0x191d20u, 0x191d4cu, 0x191d50u, 0x191d80u, 0x191d84u, 0x191db0u, 0x191dc4u, 0x191dc8u, 0x191dd4u, 0x191df0u, 0x191df8u, 0x191e04u, 0x191e14u, 0x191e1cu, 0x191e2cu, 0x191e58u, 0x191e60u, 0x191e6cu, 0x191e7cu, 0x191e84u, 0x191e90u, 0x191ebcu, 0x191ec0u, 0x191ef0u, 0x191ef4u, 0x191f20u, 0x191f38u, 0x191f58u, 0x191f70u, 0x191f78u, 0x191f7cu, 0x191f80u, 0x191f84u, 0x191fb8u, 0x191fd8u, 0x191fe8u, 0x191ff8u, 0x192008u, 0x192018u, 0x19201cu, 0x192020u, 0x192050u, 0x192070u, 0x192080u, 0x192090u, 0x1920a0u, 0x1920b0u, 0x1920c8u, 0x1920e0u, 0x192120u, 0x192128u, 0x192138u, 0x192178u, 0x19217cu, 0x1921acu, 0x1921c0u, 0x1921f4u, 0x19223cu, 0x192244u, 0x192258u, 0x1922a0u, 0x1922a4u, 0x1922b8u, 0x1922d0u, 0x1922d8u, 0x1922f0u, 0x192330u, 0x192338u, 0x192348u, 0x192388u, 0x19238cu, 0x1923b4u, 0x1923c8u, 0x19240cu, 0x192414u, 0x192424u, 0x192444u, 0x1924d0u, 0x1924e0u, 0x1924f4u, 0x1924fcu, 0x192504u, 0x192534u, 0x19253cu, 0x1925ccu, 0x1925e8u, 0x192650u, 0x192660u, 0x192670u, 0x192678u, 0x192694u, 0x19269cu, 0x1926acu, 0x1926b0u, 0x1926ecu, 0x1926fcu, 0x192714u, 0x19271cu, 0x19272cu, 0x192730u, 0x192768u, 0x192780u, 0x192788u, 0x192798u, 0x19279cu, 0x1927dcu, 0x1927f0u, 0x19280cu, 0x192838u, 0x19284cu, 0x19286cu, 0x19287cu, 0x192884u, 0x1928a4u, 0x1928acu, 0x1928e4u, 0x192908u, 0x192914u, 0x19291cu, 0x192928u, 0x192930u, 0x19294cu, 0x192964u, 0x19296cu, 0x192998u, 0x1929a0u, 0x1929b8u, 0x1929c4u, 0x1929e8u, 0x1929f4u, 0x192a58u, 0x192ad8u, 0x192aecu, 0x192b34u, 0x192b44u, 0x192b68u, 0x192b70u, 0x192b90u, 0x192b98u, 0x192bbcu, 0x192be8u, 0x192c04u, 0x192c08u, 0x192c14u, 0x192c1cu, 0x192c48u, 0x192cacu, 0x192cbcu, 0x192cd0u, 0x192ce8u, 0x192cf8u, 0x192d08u, 0x192d10u, 0x192d24u, 0x192d64u, 0x192d74u, 0x192d8cu, 0x192d94u, 0x192d9cu, 0x192da0u, 0x192dd0u, 0x192de0u, 0x192e24u, 0x192e38u, 0x192e54u, 0x192e88u, 0x192e90u, 0x192eecu, 0x192f04u, 0x192f5cu, 0x192f6cu, 0x192f78u, 0x192f94u, 0x192facu, 0x192fc0u, 0x192fccu, 0x192fd4u, 0x192fecu, 0x193020u, 0x19302cu, 0x19303cu, 0x193044u, 0x193054u, 0x193080u, 0x193088u, 0x193094u, 0x1930a4u, 0x1930acu, 0x1930b8u, 0x1930e8u, 0x1930ecu, 0x1930f0u, 0x193120u, 0x193124u, 0x193164u, 0x193178u, 0x19317cu, 0x193190u, 0x19319cu, 0x1931c0u, 0x1931c8u, 0x1931d0u, 0x1931f0u, 0x1931f4u, 0x193200u, 0x193220u, 0x19322cu, 0x193250u, 0x193258u, 0x193264u, 0x19326cu, 0x19329cu, 0x1932a8u, 0x1932acu);

TMB_PORT_ORIGINAL(0x1911f0);
TMB_WAITS(0x1911f0);
// uiCarSel__Fv
TMB_ROUTINE(0x1963b0, "uiCarSel__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x196444u: goto L_196444;
    case 0x196450u: goto L_196450;
    case 0x196470u: goto L_196470;
    case 0x196478u: goto L_196478;
    case 0x196480u: goto L_196480;
    case 0x196484u: goto L_196484;
    case 0x19649cu: goto L_19649c;
    case 0x1964a8u: goto L_1964a8;
    case 0x1964b4u: goto L_1964b4;
    case 0x1964c4u: goto L_1964c4;
    case 0x1964dcu: goto L_1964dc;
    case 0x1964e4u: goto L_1964e4;
    case 0x1964fcu: goto L_1964fc;
    case 0x196508u: goto L_196508;
    case 0x196514u: goto L_196514;
    case 0x196524u: goto L_196524;
    case 0x19653cu: goto L_19653c;
    case 0x196544u: goto L_196544;
    case 0x19655cu: goto L_19655c;
    case 0x196564u: goto L_196564;
    case 0x196570u: goto L_196570;
    case 0x196580u: goto L_196580;
    case 0x196584u: goto L_196584;
    case 0x19658cu: goto L_19658c;
    case 0x196598u: goto L_196598;
    case 0x1965a8u: goto L_1965a8;
    case 0x1965c0u: goto L_1965c0;
    case 0x1965c8u: goto L_1965c8;
    case 0x1965dcu: goto L_1965dc;
    case 0x1965e4u: goto L_1965e4;
    case 0x1965f0u: goto L_1965f0;
    case 0x196600u: goto L_196600;
    case 0x196604u: goto L_196604;
    case 0x19660cu: goto L_19660c;
    case 0x196618u: goto L_196618;
    case 0x196628u: goto L_196628;
    case 0x196640u: goto L_196640;
    case 0x196648u: goto L_196648;
    case 0x19668cu: goto L_19668c;
    case 0x1966c4u: goto L_1966c4;
    case 0x1966c8u: goto L_1966c8;
    case 0x1966ccu: goto L_1966cc;
    case 0x1966d4u: goto L_1966d4;
    case 0x1966e4u: goto L_1966e4;
    case 0x196718u: goto L_196718;
    case 0x196720u: goto L_196720;
    case 0x196744u: goto L_196744;
    case 0x19674cu: goto L_19674c;
    case 0x196758u: goto L_196758;
    case 0x196760u: goto L_196760;
    case 0x196770u: goto L_196770;
    case 0x196778u: goto L_196778;
    case 0x19678cu: goto L_19678c;
    case 0x196794u: goto L_196794;
    case 0x19679cu: goto L_19679c;
    case 0x1967c0u: goto L_1967c0;
    case 0x1967d4u: goto L_1967d4;
    case 0x1967d8u: goto L_1967d8;
    case 0x1967e8u: goto L_1967e8;
    case 0x1967fcu: goto L_1967fc;
    case 0x196808u: goto L_196808;
    case 0x196810u: goto L_196810;
    case 0x196820u: goto L_196820;
    case 0x196850u: goto L_196850;
    case 0x196858u: goto L_196858;
    case 0x19687cu: goto L_19687c;
    case 0x196890u: goto L_196890;
    case 0x1968a4u: goto L_1968a4;
    case 0x1968b8u: goto L_1968b8;
    case 0x1968ccu: goto L_1968cc;
    case 0x1968e0u: goto L_1968e0;
    case 0x1968f4u: goto L_1968f4;
    case 0x196908u: goto L_196908;
    case 0x19691cu: goto L_19691c;
    case 0x196930u: goto L_196930;
    case 0x196944u: goto L_196944;
    case 0x196958u: goto L_196958;
    case 0x196968u: goto L_196968;
    case 0x19699cu: goto L_19699c;
    case 0x1969b0u: goto L_1969b0;
    case 0x1969f0u: goto L_1969f0;
    case 0x1969f4u: goto L_1969f4;
    case 0x196a00u: goto L_196a00;
    case 0x196a14u: goto L_196a14;
    case 0x196a28u: goto L_196a28;
    case 0x196a3cu: goto L_196a3c;
    case 0x196a50u: goto L_196a50;
    case 0x196a64u: goto L_196a64;
    case 0x196a78u: goto L_196a78;
    case 0x196a8cu: goto L_196a8c;
    case 0x196aa0u: goto L_196aa0;
    case 0x196ab4u: goto L_196ab4;
    case 0x196ac8u: goto L_196ac8;
    case 0x196adcu: goto L_196adc;
    case 0x196af0u: goto L_196af0;
    case 0x196b04u: goto L_196b04;
    case 0x196b10u: goto L_196b10;
    case 0x196b14u: goto L_196b14;
    case 0x196b18u: goto L_196b18;
    case 0x196b1cu: goto L_196b1c;
    case 0x196b20u: goto L_196b20;
    case 0x196b2cu: goto L_196b2c;
    case 0x196b3cu: goto L_196b3c;
    case 0x196b5cu: goto L_196b5c;
    case 0x196b64u: goto L_196b64;
    case 0x196b90u: goto L_196b90;
    case 0x196b98u: goto L_196b98;
    case 0x196be0u: goto L_196be0;
    case 0x196c18u: goto L_196c18;
    case 0x196c20u: goto L_196c20;
    case 0x196c34u: goto L_196c34;
    case 0x196c5cu: goto L_196c5c;
    case 0x196c6cu: goto L_196c6c;
    case 0x196ca8u: goto L_196ca8;
    case 0x196cb4u: goto L_196cb4;
    case 0x196d1cu: goto L_196d1c;
    case 0x196d20u: goto L_196d20;
    case 0x196d3cu: goto L_196d3c;
    case 0x196d70u: goto L_196d70;
    case 0x196da4u: goto L_196da4;
    case 0x196dacu: goto L_196dac;
    case 0x196dccu: goto L_196dcc;
    case 0x196e38u: goto L_196e38;
    case 0x196e3cu: goto L_196e3c;
    case 0x196e54u: goto L_196e54;
    case 0x196e60u: goto L_196e60;
    case 0x196e64u: goto L_196e64;
    case 0x196e80u: goto L_196e80;
    case 0x196e9cu: goto L_196e9c;
    case 0x196ed0u: goto L_196ed0;
    case 0x196ed8u: goto L_196ed8;
    case 0x196efcu: goto L_196efc;
    case 0x196f00u: goto L_196f00;
    case 0x196f1cu: goto L_196f1c;
    case 0x196f30u: goto L_196f30;
    case 0x196f54u: goto L_196f54;
    case 0x196f68u: goto L_196f68;
    case 0x196f7cu: goto L_196f7c;
    case 0x196f88u: goto L_196f88;
    case 0x196f90u: goto L_196f90;
    case 0x196fa8u: goto L_196fa8;
    case 0x196facu: goto L_196fac;
    case 0x196fe0u: goto L_196fe0;
    case 0x196ff0u: goto L_196ff0;
    case 0x197020u: goto L_197020;
    case 0x197034u: goto L_197034;
    case 0x19703cu: goto L_19703c;
    case 0x197044u: goto L_197044;
    case 0x197094u: goto L_197094;
    case 0x19709cu: goto L_19709c;
    case 0x1970ccu: goto L_1970cc;
    case 0x1970e4u: goto L_1970e4;
    case 0x1970ecu: goto L_1970ec;
    case 0x197114u: goto L_197114;
    case 0x197124u: goto L_197124;
    case 0x197150u: goto L_197150;
    case 0x197154u: goto L_197154;
    case 0x19717cu: goto L_19717c;
    case 0x197188u: goto L_197188;
    case 0x197190u: goto L_197190;
    case 0x1971a8u: goto L_1971a8;
    case 0x1971d4u: goto L_1971d4;
    case 0x1971e8u: goto L_1971e8;
    case 0x1971ecu: goto L_1971ec;
    case 0x1971f4u: goto L_1971f4;
    case 0x197224u: goto L_197224;
    case 0x19724cu: goto L_19724c;
    case 0x197264u: goto L_197264;
    case 0x197268u: goto L_197268;
    case 0x197278u: goto L_197278;
    case 0x197284u: goto L_197284;
    case 0x197288u: goto L_197288;
    case 0x197298u: goto L_197298;
    case 0x1972b4u: goto L_1972b4;
    case 0x1972b8u: goto L_1972b8;
    case 0x1972bcu: goto L_1972bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(16) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0xffffb618u);
    BZ_D(5) = ldl(call, (BZ_W(9) + 0x7u), BZ_D(5));
    BZ_D(5) = ldr(call, BZ_W(9), BZ_D(5));
    BZ_D(7) = ldl(call, (BZ_W(9) + 0xfu), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(9) + 0x8u), BZ_D(7));
    BZ_D(8) = ldl(call, (BZ_W(9) + 0x17u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(9) + 0x10u), BZ_D(8));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(5));
    sdr(call, BZ_W(29), BZ_D(5));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(7));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(7));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(8));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(8));
    BZ_D(5) = ldl(call, (BZ_W(9) + 0x1fu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(9) + 0x18u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(5));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179b10u, 0x196444u)) return; // playShellCarsEngineSound__10ShellSoundi
L_196444:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x19c140u, 0x196450u)) return; // textShake__FiPi
L_196450:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x198u))); if (c) { goto L_196478; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1d4ff8u, 0x196470u)) return; // hierSetSwitch__FP11_hierswitchi
L_196470:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking))); goto L_196484;
L_196478:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x196480u)) return; // hierSetSwitch__FP11_hierswitchi
L_196480:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
L_196484:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1964e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xf4u))); if (call.callGuest(8, 0x1d4ff8u, 0x19649cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19649c:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x1964a8u)) return; // inputGetPlayerPad__Fi
L_1964a8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x1964b4u)) return; // inputIsCtlAvailable__Fib
L_1964b4:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_196640; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1964c4u)) return; // timerGetFieldCount__Fv
L_1964c4:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_196640; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x19cef8u, 0x1964dcu)) return; // displayWarning__Fi
L_1964dc:;
     goto L_196640;
L_1964e4:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_196544; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xf4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1964fcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1964fc:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8658u, 0x196508u)) return; // inputGetPlayerPad__Fi
L_196508:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x196514u)) return; // inputIsCtlAvailable__Fib
L_196514:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_196640; } }
     if (call.callGuest(8, 0x1f6a48u, 0x196524u)) return; // timerGetFieldCount__Fv
L_196524:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_196640; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x19cef8u, 0x19653cu)) return; // displayWarning__Fi
L_19653c:;
     goto L_196640;
L_196544:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1965c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xf4u))); if (call.callGuest(8, 0x1d4ff8u, 0x19655cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19655c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d8658u, 0x196564u)) return; // inputGetPlayerPad__Fi
L_196564:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x196570u)) return; // inputIsCtlAvailable__Fib
L_196570:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_196580; } }
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(16)); goto L_196584;
L_196580:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2));
L_196584:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d8658u, 0x19658cu)) return; // inputGetPlayerPad__Fi
L_19658c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x196598u)) return; // inputIsCtlAvailable__Fib
L_196598:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_196640; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1965a8u)) return; // timerGetFieldCount__Fv
L_1965a8:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_196640; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x19cef8u, 0x1965c0u)) return; // displayWarning__Fi
L_1965c0:;
     goto L_196640;
L_1965c8:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_196640; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xf4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1965dcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1965dc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8658u, 0x1965e4u)) return; // inputGetPlayerPad__Fi
L_1965e4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x1965f0u)) return; // inputIsCtlAvailable__Fib
L_1965f0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_196600; } }
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(16)); goto L_196604;
L_196600:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2));
L_196604:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8658u, 0x19660cu)) return; // inputGetPlayerPad__Fi
L_19660c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x196618u)) return; // inputIsCtlAvailable__Fib
L_196618:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_196640; } }
     if (call.callGuest(8, 0x1f6a48u, 0x196628u)) return; // timerGetFieldCount__Fv
L_196628:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_196640; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x19cef8u, 0x196640u)) return; // displayWarning__Fi
L_196640:;
     if (call.callGuest(8, 0x1f6a48u, 0x196648u)) return; // timerGetFieldCount__Fv
L_196648:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_1966c4; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1966c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfcu))); if (call.callGuest(8, 0x1d4ff8u, 0x19668cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19668c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x114u))); goto L_1966cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xfcu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d4ff8u, 0x1966c4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1966c4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1966c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x114u)));
L_1966cc:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1966d4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1966d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x100u))); if (call.callGuest(8, 0x1d4ff8u, 0x1966e4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1966e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable))); if (c) { goto L_196720; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState)));
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19674c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x100u)));
    st<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x196718u)) return; // hierSetSwitch__FP11_hierswitchi
L_196718:;
     goto L_19678c;
L_196720:;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState))); if (c) { goto L_19678c; } }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_SD(3) < 6ll ? 1u : 0u; if (c) { goto L_196744; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); goto L_196758;
L_196744:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_196778; } }
L_19674c:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(3));
L_196758:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x100u))); if (call.callGuest(8, 0x1d4ff8u, 0x196760u)) return; // hierSetSwitch__FP11_hierswitchi
L_196760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfcu))); if (call.callGuest(8, 0x1d4ff8u, 0x196770u)) return; // hierSetSwitch__FP11_hierswitchi
L_196770:;
     goto L_19678c;
L_196778:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x100u)));
    st<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x19678cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19678c:;
     if (call.callGuest(8, 0x1972d0u, 0x196794u)) return; // uicarStatsUpdate__Fv
L_196794:;
     if (call.callGuest(8, 0x199880u, 0x19679cu)) return;
L_19679c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiCheckPads)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_1967d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1967c0; } }
    st<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(2)); goto L_1967d4;
L_1967c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1967d4; } }
    st<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(2));
L_1967d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
L_1967d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1967e8; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable), BZ_W(2));
L_1967e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1967fc; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable), BZ_W(19));
L_1967fc:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_196808:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x196810u)) return; // inputGetPlayerPad__Fi
L_196810:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (call.callGuest(8, 0x1d8770u, 0x196820u)) return; // inputGetInput__Fii
L_196820:;
    if (BZ_D(2) != 0) BZ_D(18) = BZ_D(17);
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn))); if (c) { if (call.checkpoint(32, 0x196808u)) return; goto L_196808; } }
    BZ_D(3) = BZ_D(0) < BZ_D(18) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(18) = BZ_D(3) | BZ_D(2); if (c) { goto L_196850; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn))); if (c) { goto L_196c20; } }
L_196850:;
     if (call.callGuest(8, 0x199ad0u, 0x196858u)) return; // uiButtonTimeDelta__Fv
L_196858:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1969b0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(3) = BZ_D(6) + BZ_D(0); if (c) { goto L_19687c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); goto L_196b14;
L_19687c:;
    { const bool c = BZ_D(6) != BZ_D(19); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_196890; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); goto L_196b14;
L_196890:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1968a4; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); goto L_196b14;
L_1968a4:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1968b8; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); goto L_196b14;
L_1968b8:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1968cc; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); goto L_196b14;
L_1968cc:;
    { const bool c = BZ_D(6) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1968e0; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); goto L_196b14;
L_1968e0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1968f4; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); goto L_196b14;
L_1968f4:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_196908; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); goto L_196b14;
L_196908:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_19691c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); goto L_196b14;
L_19691c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_196930; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); goto L_196b14;
L_196930:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_196944; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xau);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); goto L_196b14;
L_196944:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_196958; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xbu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); goto L_196b14;
L_196958:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_196968; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xcu); goto L_196b10;
L_196968:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { goto L_19699c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(19) + 0xdu); if (c) { goto L_1969f0; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0)); goto L_196b20;
L_19699c:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_196b20; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0)); goto L_196b1c;
L_1969b0:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::carInfo))); if (c) { goto L_196b3c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_196a00; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { goto L_1969f0; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u); goto L_1969f4;
L_1969f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u);
L_1969f4:;
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2)); goto L_196b20;
L_196a00:;
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_196a14; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0)); goto L_196b18;
L_196a14:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_196a28; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); goto L_196b14;
L_196a28:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_196a3c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); goto L_196b14;
L_196a3c:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_196a50; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); goto L_196b14;
L_196a50:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_196a64; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); goto L_196b14;
L_196a64:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_196a78; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); goto L_196b14;
L_196a78:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_196a8c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); goto L_196b14;
L_196a8c:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_196aa0; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); goto L_196b14;
L_196aa0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_196ab4; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); goto L_196b14;
L_196ab4:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_196ac8; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xau);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); goto L_196b14;
L_196ac8:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_196adc; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xbu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu); goto L_196b14;
L_196adc:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_196af0; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); goto L_196b14;
L_196af0:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { goto L_196b04; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); goto L_196b14;
L_196b04:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_196b20; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xeu);
L_196b10:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u);
L_196b14:;
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(6));
L_196b18:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
L_196b1c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_196b20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x108u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d4ff8u, 0x196b2cu)) return; // hierSetSwitch__FP11_hierswitchi
L_196b2c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::carInfo)));
L_196b3c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_196b64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x196b5cu)) return; // playLeftOrRightSound__10ShellSoundi
L_196b5c:;
     goto L_196b90;
L_196b64:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x179d08u, 0x196b90u)) return; // playCarsGetInfoSound__10ShellSoundi
L_196b90:;
     if (call.callGuest(8, 0x1f6a48u, 0x196b98u)) return; // timerGetFieldCount__Fv
L_196b98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1972b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1972bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfcu))); if (call.callGuest(8, 0x1d4ff8u, 0x196be0u)) return; // hierSetSwitch__FP11_hierswitchi
L_196be0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1972b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xfcu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d4ff8u, 0x196c18u)) return; // hierSetSwitch__FP11_hierswitchi
L_196c18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1972b8;
L_196c20:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(7) == BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::xBtnInterruptedMovie))); if (c) { goto L_196c34; } }
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_196c5c; } }
L_196c34:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_197020; } }
L_196c5c:;
    { const bool c = BZ_D(7) == BZ_D(19); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::xBtnInterruptedMovie))); if (c) { goto L_196c6c; } }
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circle_btn))); if (c) { goto L_196ff0; } }
L_196c6c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(17) = 0x10000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x218cu)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circle_btn))); if (c) { goto L_196ff0; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = BZ_D(16) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(16)); if (call.callGuest(8, 0x179720u, 0x196ca8u)) return; // playShellSFXSound__10ShellSoundi
L_196ca8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x179cd8u, 0x196cb4u)) return; // terminateShellCarsEngineSound__10ShellSound
L_196cb4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = 0x480000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6988u); // playerCar
    BZ_D(10) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    BZ_D(8) = bozo::sx32(BZ_W(10) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(4) + 0x1da4u), BZ_W(6));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x235cu)));
    { const bool c = BZ_D(7) != BZ_D(2); st<uint32_t>(call, BZ_W(3), BZ_W(9)); if (c) { goto L_196d1c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(9) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_196d20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x21c4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x10000ull; if (c) { goto L_196d3c; } }
L_196d1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
L_196d20:;
    BZ_D(3) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6918u); // chosenCars
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(16) = 0x10000ull;
L_196d3c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint32_t>(call, BZ_GP(sym::xBtnInterruptedMovie), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1da4u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1fu);
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::characterNum), BZ_W(2)); if (call.callGuest(8, 0x19dda0u, 0x196d70u)) return; // getCarSelNumFromID__Fi
L_196d70:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::characterMovieNum), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(17); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_196da4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_196dcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(2) = 0x10000ull; if (c) { goto L_196dcc; } }
L_196da4:;
     if (call.callGuest(8, 0x194458u, 0x196dacu)) return; // uiblackScreen__Fv
L_196dac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1du);
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::startNewStory), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x2354u), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::fogBackgroundColorIsSlaved), BZ_W(17)); goto L_1972b4;
L_196dcc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(16) = 0x10000ull; if (c) { goto L_196e60; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_196e64; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    BZ_D(2) = BZ_SD(5) < 3ll ? 1u : 0u;
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(0)); if (c) { goto L_196e38; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ab0u))); // FourP_Levels
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen))); if (c) { goto L_196e3c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(2));
L_196e38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
L_196e3c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d4ff8u, 0x196e54u)) return; // hierSetSwitch__FP11_hierswitchi
L_196e54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(2)); goto L_1972b4;
L_196e60:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
L_196e64:;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_196e80; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_196f1c; } }
L_196e80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d4ff8u, 0x196e9cu)) return; // hierSetSwitch__FP11_hierswitchi
L_196e9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen))); if (c) { goto L_196ed8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u))); if (call.callGuest(8, 0x1d4ff8u, 0x196ed0u)) return; // hierSetSwitch__FP11_hierswitchi
L_196ed0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_196f00;
L_196ed8:;
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_196f00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(0));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d4ff8u, 0x196efcu)) return; // hierSetSwitch__FP11_hierswitchi
L_196efc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
L_196f00:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0)); goto L_1972b4;
L_196f1c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_196f30; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_196f54; } }
L_196f30:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1972b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2360u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1972bc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
L_196f54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking), BZ_W(3)); if (c) { goto L_196f68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_196f88;
L_196f68:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_196f7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); goto L_196f88;
L_196f7c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_196f90; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu);
L_196f88:;
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
L_196f90:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_196fa8; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0)); goto L_196fac;
L_196fa8:;
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(6));
L_196fac:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0x5u); if (c) { goto L_196fe0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(6) + 0x5u); if (c) { goto L_196fe0; } }
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x5u);
L_196fe0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3)); goto L_1972b4;
L_196ff0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1970ec; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x218cu)));
    { const bool c = BZ_D(4) != BZ_D(17);  if (c) { goto L_19703c; } }
L_197020:;
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x197034u)) return; // playShellSFXSound__10ShellSoundi
L_197034:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1972b8;
L_19703c:;
     if (call.callGuest(8, 0x199ad0u, 0x197044u)) return; // uiButtonTimeDelta__Fv
L_197044:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::carInfo)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_19709c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(4) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c8u)));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(17)); if (call.callGuest(8, 0x179d08u, 0x197094u)) return; // playCarsGetInfoSound__10ShellSoundi
L_197094:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1972b8;
L_19709c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x108u)));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::CItoCS), BZ_W(17)); if (call.callGuest(8, 0x1d4ff8u, 0x1970ccu)) return; // hierSetSwitch__FP11_hierswitchi
L_1970cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x1970e4u)) return; // playShellSFXSound__10ShellSoundi
L_1970e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1972b8;
L_1970ec:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1972b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x197114u)) return; // hierSetSwitch__FP11_hierswitchi
L_197114:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x197124u)) return; // hierSetSwitch__FP11_hierswitchi
L_197124:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(16); if (c) { BZ_D(16) = 0x10000ull; goto L_197154; } }
    { const bool c = BZ_D(3) == BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_197150; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_197190; } }
L_197150:;
    BZ_D(16) = 0x10000ull;
L_197154:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(16) | 0xa144ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x77u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(3)); if (call.callGuest(8, 0x179720u, 0x19717cu)) return; // playShellSFXSound__10ShellSoundi
L_19717c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x179cd8u, 0x197188u)) return; // terminateShellCarsEngineSound__10ShellSound
L_197188:;
    BZ_D(2) = 0x480000ull; goto L_197288;
L_197190:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1971a8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1971a8; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x480000ull; if (c) { goto L_197288; } }
L_1971a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    { const bool c = BZ_SD(5) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_197224; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 3ll ? 1u : 0u; if (c) { goto L_1971e8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1971d4; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1971ec; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_1971f4;
L_1971d4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_1971f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); goto L_1971ec;
L_1971e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1971ec:;
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
L_1971f4:;
    BZ_D(2) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6988u); // playerCar
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(6)); goto L_197264;
L_197224:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(16) = 0x10000ull; if (c) { goto L_197268; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_19724c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u);
L_19724c:;
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x77u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
L_197264:;
    BZ_D(16) = 0x10000ull;
L_197268:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = BZ_D(16) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(16)); if (call.callGuest(8, 0x179720u, 0x197278u)) return; // playShellSFXSound__10ShellSoundi
L_197278:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x179cd8u, 0x197284u)) return; // terminateShellCarsEngineSound__10ShellSound
L_197284:;
    BZ_D(2) = 0x480000ull;
L_197288:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6918u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3cu);
L_197298:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x197298u)) return; goto L_197298; } }
L_1972b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1972b8:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1972bc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1963b0, 0x196444u, 0x196450u, 0x196470u, 0x196478u, 0x196480u, 0x196484u, 0x19649cu, 0x1964a8u, 0x1964b4u, 0x1964c4u, 0x1964dcu, 0x1964e4u, 0x1964fcu, 0x196508u, 0x196514u, 0x196524u, 0x19653cu, 0x196544u, 0x19655cu, 0x196564u, 0x196570u, 0x196580u, 0x196584u, 0x19658cu, 0x196598u, 0x1965a8u, 0x1965c0u, 0x1965c8u, 0x1965dcu, 0x1965e4u, 0x1965f0u, 0x196600u, 0x196604u, 0x19660cu, 0x196618u, 0x196628u, 0x196640u, 0x196648u, 0x19668cu, 0x1966c4u, 0x1966c8u, 0x1966ccu, 0x1966d4u, 0x1966e4u, 0x196718u, 0x196720u, 0x196744u, 0x19674cu, 0x196758u, 0x196760u, 0x196770u, 0x196778u, 0x19678cu, 0x196794u, 0x19679cu, 0x1967c0u, 0x1967d4u, 0x1967d8u, 0x1967e8u, 0x1967fcu, 0x196808u, 0x196810u, 0x196820u, 0x196850u, 0x196858u, 0x19687cu, 0x196890u, 0x1968a4u, 0x1968b8u, 0x1968ccu, 0x1968e0u, 0x1968f4u, 0x196908u, 0x19691cu, 0x196930u, 0x196944u, 0x196958u, 0x196968u, 0x19699cu, 0x1969b0u, 0x1969f0u, 0x1969f4u, 0x196a00u, 0x196a14u, 0x196a28u, 0x196a3cu, 0x196a50u, 0x196a64u, 0x196a78u, 0x196a8cu, 0x196aa0u, 0x196ab4u, 0x196ac8u, 0x196adcu, 0x196af0u, 0x196b04u, 0x196b10u, 0x196b14u, 0x196b18u, 0x196b1cu, 0x196b20u, 0x196b2cu, 0x196b3cu, 0x196b5cu, 0x196b64u, 0x196b90u, 0x196b98u, 0x196be0u, 0x196c18u, 0x196c20u, 0x196c34u, 0x196c5cu, 0x196c6cu, 0x196ca8u, 0x196cb4u, 0x196d1cu, 0x196d20u, 0x196d3cu, 0x196d70u, 0x196da4u, 0x196dacu, 0x196dccu, 0x196e38u, 0x196e3cu, 0x196e54u, 0x196e60u, 0x196e64u, 0x196e80u, 0x196e9cu, 0x196ed0u, 0x196ed8u, 0x196efcu, 0x196f00u, 0x196f1cu, 0x196f30u, 0x196f54u, 0x196f68u, 0x196f7cu, 0x196f88u, 0x196f90u, 0x196fa8u, 0x196facu, 0x196fe0u, 0x196ff0u, 0x197020u, 0x197034u, 0x19703cu, 0x197044u, 0x197094u, 0x19709cu, 0x1970ccu, 0x1970e4u, 0x1970ecu, 0x197114u, 0x197124u, 0x197150u, 0x197154u, 0x19717cu, 0x197188u, 0x197190u, 0x1971a8u, 0x1971d4u, 0x1971e8u, 0x1971ecu, 0x1971f4u, 0x197224u, 0x19724cu, 0x197264u, 0x197268u, 0x197278u, 0x197284u, 0x197288u, 0x197298u, 0x1972b4u, 0x1972b8u, 0x1972bcu);

TMB_PORT_ORIGINAL(0x1963b0);
TMB_WAITS(0x1963b0);
// uiLvlSel__Fv
TMB_ROUTINE(0x1976b0, "uiLvlSel__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x197744u: goto L_197744;
    case 0x197750u: goto L_197750;
    case 0x197788u: goto L_197788;
    case 0x19778cu: goto L_19778c;
    case 0x197794u: goto L_197794;
    case 0x1977a4u: goto L_1977a4;
    case 0x1977c0u: goto L_1977c0;
    case 0x1977c4u: goto L_1977c4;
    case 0x1977c8u: goto L_1977c8;
    case 0x1977fcu: goto L_1977fc;
    case 0x197804u: goto L_197804;
    case 0x19780cu: goto L_19780c;
    case 0x197810u: goto L_197810;
    case 0x197820u: goto L_197820;
    case 0x197890u: goto L_197890;
    case 0x197894u: goto L_197894;
    case 0x197898u: goto L_197898;
    case 0x1978b8u: goto L_1978b8;
    case 0x1978c8u: goto L_1978c8;
    case 0x1978d4u: goto L_1978d4;
    case 0x1978d8u: goto L_1978d8;
    case 0x1978e0u: goto L_1978e0;
    case 0x1978f8u: goto L_1978f8;
    case 0x19790cu: goto L_19790c;
    case 0x197918u: goto L_197918;
    case 0x197920u: goto L_197920;
    case 0x197964u: goto L_197964;
    case 0x197974u: goto L_197974;
    case 0x1979a8u: goto L_1979a8;
    case 0x1979f8u: goto L_1979f8;
    case 0x197a0cu: goto L_197a0c;
    case 0x197a14u: goto L_197a14;
    case 0x197a1cu: goto L_197a1c;
    case 0x197a20u: goto L_197a20;
    case 0x197a28u: goto L_197a28;
    case 0x197a2cu: goto L_197a2c;
    case 0x197a30u: goto L_197a30;
    case 0x197a38u: goto L_197a38;
    case 0x197a6cu: goto L_197a6c;
    case 0x197a74u: goto L_197a74;
    case 0x197a9cu: goto L_197a9c;
    case 0x197aa4u: goto L_197aa4;
    case 0x197ab0u: goto L_197ab0;
    case 0x197ab8u: goto L_197ab8;
    case 0x197ac8u: goto L_197ac8;
    case 0x197ad0u: goto L_197ad0;
    case 0x197ae4u: goto L_197ae4;
    case 0x197ae8u: goto L_197ae8;
    case 0x197af8u: goto L_197af8;
    case 0x197b0cu: goto L_197b0c;
    case 0x197b1cu: goto L_197b1c;
    case 0x197b2cu: goto L_197b2c;
    case 0x197b80u: goto L_197b80;
    case 0x197ba4u: goto L_197ba4;
    case 0x197bd0u: goto L_197bd0;
    case 0x197bf4u: goto L_197bf4;
    case 0x197c08u: goto L_197c08;
    case 0x197c10u: goto L_197c10;
    case 0x197c30u: goto L_197c30;
    case 0x197c58u: goto L_197c58;
    case 0x197c80u: goto L_197c80;
    case 0x197ca4u: goto L_197ca4;
    case 0x197cf0u: goto L_197cf0;
    case 0x197d14u: goto L_197d14;
    case 0x197d40u: goto L_197d40;
    case 0x197d64u: goto L_197d64;
    case 0x197d78u: goto L_197d78;
    case 0x197d80u: goto L_197d80;
    case 0x197da0u: goto L_197da0;
    case 0x197dc8u: goto L_197dc8;
    case 0x197dd0u: goto L_197dd0;
    case 0x197de8u: goto L_197de8;
    case 0x197e10u: goto L_197e10;
    case 0x197e38u: goto L_197e38;
    case 0x197e5cu: goto L_197e5c;
    case 0x197eb0u: goto L_197eb0;
    case 0x197ec4u: goto L_197ec4;
    case 0x197ec8u: goto L_197ec8;
    case 0x197ee8u: goto L_197ee8;
    case 0x197f10u: goto L_197f10;
    case 0x197f24u: goto L_197f24;
    case 0x197f28u: goto L_197f28;
    case 0x197f48u: goto L_197f48;
    case 0x197f5cu: goto L_197f5c;
    case 0x197f64u: goto L_197f64;
    case 0x197f88u: goto L_197f88;
    case 0x197fa0u: goto L_197fa0;
    case 0x197fa4u: goto L_197fa4;
    case 0x197fc4u: goto L_197fc4;
    case 0x198000u: goto L_198000;
    case 0x198018u: goto L_198018;
    case 0x19801cu: goto L_19801c;
    case 0x198038u: goto L_198038;
    case 0x198088u: goto L_198088;
    case 0x1980a0u: goto L_1980a0;
    case 0x1980a4u: goto L_1980a4;
    case 0x1980c4u: goto L_1980c4;
    case 0x1980f8u: goto L_1980f8;
    case 0x198110u: goto L_198110;
    case 0x198114u: goto L_198114;
    case 0x198134u: goto L_198134;
    case 0x19814cu: goto L_19814c;
    case 0x198154u: goto L_198154;
    case 0x198170u: goto L_198170;
    case 0x198188u: goto L_198188;
    case 0x19818cu: goto L_19818c;
    case 0x1981acu: goto L_1981ac;
    case 0x1981e8u: goto L_1981e8;
    case 0x198200u: goto L_198200;
    case 0x198204u: goto L_198204;
    case 0x198220u: goto L_198220;
    case 0x198224u: goto L_198224;
    case 0x198228u: goto L_198228;
    case 0x19822cu: goto L_19822c;
    case 0x198234u: goto L_198234;
    case 0x198248u: goto L_198248;
    case 0x19828cu: goto L_19828c;
    case 0x198294u: goto L_198294;
    case 0x1982d4u: goto L_1982d4;
    case 0x1982dcu: goto L_1982dc;
    case 0x1982ecu: goto L_1982ec;
    case 0x198310u: goto L_198310;
    case 0x198314u: goto L_198314;
    case 0x198360u: goto L_198360;
    case 0x198370u: goto L_198370;
    case 0x1983a0u: goto L_1983a0;
    case 0x1983d4u: goto L_1983d4;
    case 0x1983f0u: goto L_1983f0;
    case 0x198404u: goto L_198404;
    case 0x198438u: goto L_198438;
    case 0x198454u: goto L_198454;
    case 0x198468u: goto L_198468;
    case 0x198488u: goto L_198488;
    case 0x198498u: goto L_198498;
    case 0x1984a8u: goto L_1984a8;
    case 0x1984c0u: goto L_1984c0;
    case 0x1984d0u: goto L_1984d0;
    case 0x1984d8u: goto L_1984d8;
    case 0x1984e0u: goto L_1984e0;
    case 0x1984f0u: goto L_1984f0;
    case 0x198500u: goto L_198500;
    case 0x198520u: goto L_198520;
    case 0x198548u: goto L_198548;
    case 0x198590u: goto L_198590;
    case 0x1985ccu: goto L_1985cc;
    case 0x1985dcu: goto L_1985dc;
    case 0x198600u: goto L_198600;
    case 0x19861cu: goto L_19861c;
    case 0x198638u: goto L_198638;
    case 0x198640u: goto L_198640;
    case 0x19864cu: goto L_19864c;
    case 0x198664u: goto L_198664;
    case 0x19867cu: goto L_19867c;
    case 0x198680u: goto L_198680;
    case 0x198684u: goto L_198684;
    case 0x198688u: goto L_198688;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(3) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x46u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffffb638u);
    BZ_D(4) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(4));
    BZ_D(4) = ldr(call, BZ_W(8), BZ_D(4));
    BZ_D(5) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(5));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(4));
    sdr(call, BZ_W(29), BZ_D(4));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(5));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(5));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_197744; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x69f8u))); // OneP_Challenge_Levels+0x50
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(3) = BZ_D(3) ^ 0x1ull;
    if (BZ_D(3) == 0) BZ_D(17) = BZ_D(4); goto L_197750;
L_197744:;
    BZ_D(3) = BZ_D(3) ^ 0x3ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    if (BZ_D(3) == 0) BZ_D(17) = BZ_D(2);
L_197750:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_197794; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_197788; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x47u); goto L_19778c;
L_197788:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x46u);
L_19778c:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x54u); goto L_1977c4;
L_197794:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_1977a4; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x46u); goto L_1977c0;
L_1977a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed))); if (c) { goto L_1977c8; } }
    BZ_D(2) = BZ_SD(4) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1977c8; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4du);
L_1977c0:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x5au);
L_1977c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed)));
L_1977c8:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_19780c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_197810; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x46u);
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::forceBlink), BZ_W(3)); if (call.callGuest(8, 0x1f6a48u, 0x1977fcu)) return; // timerGetFieldCount__Fv
L_1977fc:;
    st<uint32_t>(call, BZ_GP(sym::lvlMovieGoTime), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x197804u)) return; // timerGetFieldCount__Fv
L_197804:;
    st<uint32_t>(call, BZ_GP(sym::firstLevelMovieStartTime), BZ_W(2)); goto L_197890;
L_19780c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_197810:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_197898; } }
     if (call.callGuest(8, 0x1f6a48u, 0x197820u)) return; // timerGetFieldCount__Fv
L_197820:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::firstLevelMovieStartTime)));
    BZ_D(1) = 0x40c00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_197890; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197894; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(5) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x197890u)) return; // setPov__Ffff
L_197890:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_197894:;
    BZ_D(2) = 0x10000ull;
L_197898:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1978b8; } }
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); goto L_1978d8;
L_1978b8:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1978c8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_1978d4;
L_1978c8:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1978d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
L_1978d4:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2));
L_1978d8:;
     if (call.callGuest(8, 0x199880u, 0x1978e0u)) return;
L_1978e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1978f8; } }
    st<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(2)); goto L_19790c;
L_1978f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_19790c; } }
    st<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(2));
L_19790c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x19c140u, 0x197918u)) return; // textShake__FiPi
L_197918:;
     if (call.callGuest(8, 0x1f6a48u, 0x197920u)) return; // timerGetFieldCount__Fv
L_197920:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_197a28; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197a2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x198u))); if (call.callGuest(8, 0x1d4ff8u, 0x197964u)) return; // hierSetSwitch__FP11_hierswitchi
L_197964:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1a0u))); if (call.callGuest(8, 0x1d4ff8u, 0x197974u)) return; // hierSetSwitch__FP11_hierswitchi
L_197974:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x19cu))); goto L_197a30; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1979a8u)) return; // timerGetFieldCount__Fv
L_1979a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lvlMovieGoTime)));
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel))); if (c) { goto L_197a28; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u; if (c) { goto L_197a14; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1979f8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197a0c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x19cu))); goto L_197a30;
L_1979f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197a1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x19cu))); goto L_197a30;
L_197a0c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); goto L_197a20;
L_197a14:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x13u); goto L_197a20;
L_197a1c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
L_197a20:;
     if (call.callGuest(8, 0x19cef8u, 0x197a28u)) return; // displayWarning__Fi
L_197a28:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_197a2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x19cu)));
L_197a30:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState))); if (call.callGuest(8, 0x1d4ff8u, 0x197a38u)) return; // hierSetSwitch__FP11_hierswitchi
L_197a38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable))); if (c) { goto L_197a74; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState)));
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197aa4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x19cu)));
    st<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x197a6cu)) return; // hierSetSwitch__FP11_hierswitchi
L_197a6c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); goto L_197ae8;
L_197a74:;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_197ae8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_SD(3) < 6ll ? 1u : 0u; if (c) { goto L_197a9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); goto L_197ab0;
L_197a9c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197ad0; } }
L_197aa4:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(3));
L_197ab0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x19cu))); if (call.callGuest(8, 0x1d4ff8u, 0x197ab8u)) return; // hierSetSwitch__FP11_hierswitchi
L_197ab8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x198u))); if (call.callGuest(8, 0x1d4ff8u, 0x197ac8u)) return; // hierSetSwitch__FP11_hierswitchi
L_197ac8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); goto L_197ae8;
L_197ad0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x19cu)));
    st<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x197ae4u)) return; // hierSetSwitch__FP11_hierswitchi
L_197ae4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
L_197ae8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_197af8; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable), BZ_W(2));
L_197af8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_197b0c; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable), BZ_W(16));
L_197b0c:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197b1c; } }
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn))); goto L_198294; } }
L_197b1c:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x197b2cu)) return; // playLeftOrRightSound__10ShellSoundi
L_197b2c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = BZ_SD(17) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_197ca4; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(19));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(6); st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5)); if (c) { goto L_197ba4; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x69a8u); // OneP_Challenge_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_19822c; } }
L_197b80:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197b80u)) return; goto L_197b80; } }
     goto L_19822c;
L_197ba4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u))); goto L_197bf4; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6a00u); // OneP_Endurance_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_19822c; } }
L_197bd0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197bd0u)) return; goto L_197bd0; } }
     goto L_19822c;
L_197bf4:;
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_197c08; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_197c10; } }
L_197c08:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_197c58; } }
L_197c10:;
    BZ_D(2) = 0x480000ull;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x6a58u); // TwoP_Levels
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_19822c; } }
L_197c30:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197c30u)) return; goto L_197c30; } }
     goto L_19822c;
L_197c58:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_19822c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x480000ull; if (c) { goto L_19822c; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6ab0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_19822c; } }
L_197c80:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197c80u)) return; goto L_197c80; } }
     goto L_19822c;
L_197ca4:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_197e5c; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(6); st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5)); if (c) { goto L_197d14; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x69a8u); // OneP_Challenge_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_19822c; } }
L_197cf0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197cf0u)) return; goto L_197cf0; } }
     goto L_19822c;
L_197d14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u))); goto L_197d64; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6a00u); // OneP_Endurance_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_19822c; } }
L_197d40:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197d40u)) return; goto L_197d40; } }
     goto L_19822c;
L_197d64:;
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_197d78; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_197d80; } }
L_197d78:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_197e10; } }
L_197d80:;
    BZ_D(2) = 0x480000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x6a58u); // TwoP_Levels
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = 0x480000ull; if (c) { goto L_197dc8; } }
L_197da0:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197da0u)) return; goto L_197da0; } }
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x6ab0u); goto L_197dd0;
L_197dc8:;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x6ab0u);
L_197dd0:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_19822c; } }
L_197de8:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197de8u)) return; goto L_197de8; } }
     goto L_19822c;
L_197e10:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_19822c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x480000ull; if (c) { goto L_19822c; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6ab0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_19822c; } }
L_197e38:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x197e38u)) return; goto L_197e38; } }
     goto L_19822c;
L_197e5c:;
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5)); if (c) { goto L_198038; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(4) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_197ee8; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x69a8u); // OneP_Challenge_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
L_197eb0:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_197ec4; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(19)); goto L_197ec8;
L_197ec4:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_197ec8:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (c) { if (call.checkpoint(32, 0x197eb0u)) return; goto L_197eb0; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); goto L_198228;
L_197ee8:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u))); goto L_197f48; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6a00u); // OneP_Endurance_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
L_197f10:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_197f24; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(19)); goto L_197f28;
L_197f24:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_197f28:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (c) { if (call.checkpoint(32, 0x197f10u)) return; goto L_197f10; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); goto L_198228;
L_197f48:;
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_197f5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_197f64; } }
L_197f5c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_197fc4; } }
L_197f64:;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = 0x480000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x6a58u); // TwoP_Levels
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
L_197f88:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_197fa0; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(19)); goto L_197fa4;
L_197fa0:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_197fa4:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x197f88u)) return; goto L_197f88; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); goto L_198228;
L_197fc4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
    BZ_D(7) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x6ab0u); // FourP_Levels
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
    BZ_D(7) = BZ_D(4) + BZ_D(0);
L_198000:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = BZ_SD(17) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_198018; } }
    BZ_D(6) = BZ_D(19) + BZ_D(0); goto L_19801c;
L_198018:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_19801c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x198000u)) return; goto L_198000; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(6)); goto L_198220;
L_198038:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19822c; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_1980c4; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x69a8u); // OneP_Challenge_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1980c4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
    BZ_D(7) = BZ_D(4) + BZ_D(0);
L_198088:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_1980a0; } }
    BZ_D(6) = BZ_D(20) + BZ_D(0); goto L_1980a4;
L_1980a0:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_1980a4:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x198088u)) return; goto L_198088; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(4));
    BZ_D(2) = 0x10000ull;
L_1980c4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u))); goto L_198134; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x6a00u); // OneP_Endurance_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_198224; } }
L_1980f8:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_198110; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(20)); goto L_198114;
L_198110:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_198114:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1980f8u)) return; goto L_1980f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); goto L_198228;
L_198134:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_19814c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_198154; } }
L_19814c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_1981ac; } }
L_198154:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x6a58u); // TwoP_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_198224; } }
L_198170:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_198188; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(20)); goto L_19818c;
L_198188:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_19818c:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x198170u)) return; goto L_198170; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); goto L_198228;
L_1981ac:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u); if (c) { goto L_198228; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6ab0u); // FourP_Levels
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_198224; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
    BZ_D(8) = BZ_D(4) + BZ_D(0);
L_1981e8:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_198200; } }
    BZ_D(7) = BZ_D(20) + BZ_D(0); goto L_198204;
L_198200:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
L_198204:;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1981e8u)) return; goto L_1981e8; } }
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(7));
L_198220:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(4));
L_198224:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x46u);
L_198228:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
L_19822c:;
     if (call.callGuest(8, 0x1f6a48u, 0x198234u)) return; // timerGetFieldCount__Fv
L_198234:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::lvlMovieGoTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(3)); if (call.callGuest(8, 0x1f6a48u, 0x198248u)) return; // timerGetFieldCount__Fv
L_198248:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_198684; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_198688; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x198u))); if (call.callGuest(8, 0x1d4ff8u, 0x19828cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19828c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_198688;
L_198294:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198500; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21ccu)));
    { const bool c = BZ_D(4) != BZ_D(17); BZ_D(4) = 0x10000ull; if (c) { goto L_1982dc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x1982d4u)) return; // playShellSFXSound__10ShellSoundi
L_1982d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_198688;
L_1982dc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x1982ecu)) return; // playShellSFXSound__10ShellSoundi
L_1982ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u);
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(17));
    { const bool c = BZ_D(5) == BZ_D(2); st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(17)); if (c) { goto L_198310; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x2354u), BZ_W(5)); goto L_198314;
L_198310:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_198314:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = BZ_D(5) < 0x15ull ? 1u : 0u; if (c) { goto L_198370; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x235cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(5) < 0x15ull ? 1u : 0u; if (c) { goto L_198370; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x220u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint32_t>(call, (BZ_W(6) + 0x1db8u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x1db4u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u);
    st<uint32_t>(call, (BZ_W(6) + 0x2368u), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::fogBackgroundColorIsSlaved), BZ_W(17)); if (call.callGuest(8, 0x1c4380u, 0x198360u)) return; // fontSetCharWidth__Fii
L_198360:;
    st<uint32_t>(call, BZ_GP(sym::exitUi), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentLevel)));
    BZ_D(2) = BZ_D(5) < 0x15ull ? 1u : 0u;
L_198370:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198684; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(16) != BZ_D(3); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1983f0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1983a0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1983a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    BZ_D(2) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6988u); // playerCar
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0)); if (c) { goto L_1983d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(2));
L_1983d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::AI_dpadDirection), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2)); goto L_198488;
L_1983f0:;
    { const bool c = BZ_D(16) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_198454; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x198404u)) return; // hierSetSwitch__FP11_hierswitchi
L_198404:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking)));
    BZ_D(2) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6988u); // playerCar
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0)); if (c) { goto L_198438; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(2));
L_198438:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::AI_dpadDirection), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2)); goto L_198488;
L_198454:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); if (c) { goto L_198498; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x198468u)) return; // hierSetSwitch__FP11_hierswitchi
L_198468:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::AI_dpadDirection), BZ_W(0));
L_198488:;
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::shortMovies), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::save_X_btnPress), BZ_W(0)); goto L_198684;
L_198498:;
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1984a8; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_1984c0; } }
L_1984a8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0)); goto L_198684;
L_1984c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1984d0; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1984e0; } }
L_1984d0:;
     if (call.callGuest(8, 0x1944b0u, 0x1984d8u)) return; // LoadingBarBackground__Fv
L_1984d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_198688;
L_1984e0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::exitUi), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u); if (call.callGuest(8, 0x1c4380u, 0x1984f0u)) return; // fontSetCharWidth__Fii
L_1984f0:;
    st<uint32_t>(call, BZ_GP(sym::fogBackgroundColorIsSlaved), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0)); goto L_198684;
L_198500:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198684; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x198520u)) return; // playShellSFXSound__10ShellSoundi
L_198520:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6918u); // chosenCars
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(4));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3cu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
L_198548:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x198548u)) return; goto L_198548; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(8); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_198590; } }
    { const bool c = BZ_D(4) == BZ_D(6); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_198590; } }
    { const bool c = BZ_D(4) != BZ_D(7); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1985cc; } }
L_198590:;
    BZ_D(4) = 0x480000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6988u))); // playerCar
    BZ_D(2) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6960u); // chosenAI
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(6)); goto L_19867c;
L_1985cc:;
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1985dc; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_198664; } }
L_1985dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    { const bool c = BZ_D(2) != BZ_D(6); BZ_D(4) = 0x480000ull; if (c) { goto L_198600; } }
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x698cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6960u); // chosenAI
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2); goto L_198640;
L_198600:;
    { const bool c = BZ_D(2) != BZ_D(7); BZ_D(4) = 0x480000ull; if (c) { goto L_19861c; } }
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6990u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6960u); // chosenAI
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu); goto L_198638;
L_19861c:;
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_19864c; } }
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6994u))); // playerCar+0xc
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6960u); // chosenAI
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
L_198638:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(4));
L_198640:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
L_19864c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3)); goto L_198680;
L_198664:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(18)); goto L_198684; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x77u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(8));
L_19867c:;
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
L_198680:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(18));
L_198684:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_198688:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1976b0, 0x197744u, 0x197750u, 0x197788u, 0x19778cu, 0x197794u, 0x1977a4u, 0x1977c0u, 0x1977c4u, 0x1977c8u, 0x1977fcu, 0x197804u, 0x19780cu, 0x197810u, 0x197820u, 0x197890u, 0x197894u, 0x197898u, 0x1978b8u, 0x1978c8u, 0x1978d4u, 0x1978d8u, 0x1978e0u, 0x1978f8u, 0x19790cu, 0x197918u, 0x197920u, 0x197964u, 0x197974u, 0x1979a8u, 0x1979f8u, 0x197a0cu, 0x197a14u, 0x197a1cu, 0x197a20u, 0x197a28u, 0x197a2cu, 0x197a30u, 0x197a38u, 0x197a6cu, 0x197a74u, 0x197a9cu, 0x197aa4u, 0x197ab0u, 0x197ab8u, 0x197ac8u, 0x197ad0u, 0x197ae4u, 0x197ae8u, 0x197af8u, 0x197b0cu, 0x197b1cu, 0x197b2cu, 0x197b80u, 0x197ba4u, 0x197bd0u, 0x197bf4u, 0x197c08u, 0x197c10u, 0x197c30u, 0x197c58u, 0x197c80u, 0x197ca4u, 0x197cf0u, 0x197d14u, 0x197d40u, 0x197d64u, 0x197d78u, 0x197d80u, 0x197da0u, 0x197dc8u, 0x197dd0u, 0x197de8u, 0x197e10u, 0x197e38u, 0x197e5cu, 0x197eb0u, 0x197ec4u, 0x197ec8u, 0x197ee8u, 0x197f10u, 0x197f24u, 0x197f28u, 0x197f48u, 0x197f5cu, 0x197f64u, 0x197f88u, 0x197fa0u, 0x197fa4u, 0x197fc4u, 0x198000u, 0x198018u, 0x19801cu, 0x198038u, 0x198088u, 0x1980a0u, 0x1980a4u, 0x1980c4u, 0x1980f8u, 0x198110u, 0x198114u, 0x198134u, 0x19814cu, 0x198154u, 0x198170u, 0x198188u, 0x19818cu, 0x1981acu, 0x1981e8u, 0x198200u, 0x198204u, 0x198220u, 0x198224u, 0x198228u, 0x19822cu, 0x198234u, 0x198248u, 0x19828cu, 0x198294u, 0x1982d4u, 0x1982dcu, 0x1982ecu, 0x198310u, 0x198314u, 0x198360u, 0x198370u, 0x1983a0u, 0x1983d4u, 0x1983f0u, 0x198404u, 0x198438u, 0x198454u, 0x198468u, 0x198488u, 0x198498u, 0x1984a8u, 0x1984c0u, 0x1984d0u, 0x1984d8u, 0x1984e0u, 0x1984f0u, 0x198500u, 0x198520u, 0x198548u, 0x198590u, 0x1985ccu, 0x1985dcu, 0x198600u, 0x19861cu, 0x198638u, 0x198640u, 0x19864cu, 0x198664u, 0x19867cu, 0x198680u, 0x198684u, 0x198688u);

TMB_PORT_ORIGINAL(0x1976b0);
TMB_WAITS(0x1976b0);
// uiAiSel__Fv
TMB_ROUTINE(0x1986a8, "uiAiSel__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19873cu: goto L_19873c;
    case 0x198760u: goto L_198760;
    case 0x198770u: goto L_198770;
    case 0x198780u: goto L_198780;
    case 0x198788u: goto L_198788;
    case 0x1987a4u: goto L_1987a4;
    case 0x1987b4u: goto L_1987b4;
    case 0x1987c4u: goto L_1987c4;
    case 0x1987ccu: goto L_1987cc;
    case 0x1987e4u: goto L_1987e4;
    case 0x1987f4u: goto L_1987f4;
    case 0x198804u: goto L_198804;
    case 0x198838u: goto L_198838;
    case 0x198840u: goto L_198840;
    case 0x198870u: goto L_198870;
    case 0x198874u: goto L_198874;
    case 0x198888u: goto L_198888;
    case 0x1988b0u: goto L_1988b0;
    case 0x1988b8u: goto L_1988b8;
    case 0x1988ccu: goto L_1988cc;
    case 0x1988dcu: goto L_1988dc;
    case 0x1988ecu: goto L_1988ec;
    case 0x1988fcu: goto L_1988fc;
    case 0x198904u: goto L_198904;
    case 0x198968u: goto L_198968;
    case 0x198970u: goto L_198970;
    case 0x198974u: goto L_198974;
    case 0x198998u: goto L_198998;
    case 0x1989a8u: goto L_1989a8;
    case 0x1989acu: goto L_1989ac;
    case 0x1989c8u: goto L_1989c8;
    case 0x1989d8u: goto L_1989d8;
    case 0x1989e0u: goto L_1989e0;
    case 0x1989f8u: goto L_1989f8;
    case 0x198a08u: goto L_198a08;
    case 0x198a10u: goto L_198a10;
    case 0x198a14u: goto L_198a14;
    case 0x198a1cu: goto L_198a1c;
    case 0x198a30u: goto L_198a30;
    case 0x198a5cu: goto L_198a5c;
    case 0x198a64u: goto L_198a64;
    case 0x198a90u: goto L_198a90;
    case 0x198a94u: goto L_198a94;
    case 0x198ab0u: goto L_198ab0;
    case 0x198ac0u: goto L_198ac0;
    case 0x198ad0u: goto L_198ad0;
    case 0x198ae0u: goto L_198ae0;
    case 0x198af0u: goto L_198af0;
    case 0x198b00u: goto L_198b00;
    case 0x198b10u: goto L_198b10;
    case 0x198b20u: goto L_198b20;
    case 0x198b30u: goto L_198b30;
    case 0x198b40u: goto L_198b40;
    case 0x198b48u: goto L_198b48;
    case 0x198b9cu: goto L_198b9c;
    case 0x198be0u: goto L_198be0;
    case 0x198c1cu: goto L_198c1c;
    case 0x198c20u: goto L_198c20;
    case 0x198c28u: goto L_198c28;
    case 0x198c2cu: goto L_198c2c;
    case 0x198c30u: goto L_198c30;
    case 0x198c38u: goto L_198c38;
    case 0x198c6cu: goto L_198c6c;
    case 0x198c74u: goto L_198c74;
    case 0x198c98u: goto L_198c98;
    case 0x198ca0u: goto L_198ca0;
    case 0x198cacu: goto L_198cac;
    case 0x198cb4u: goto L_198cb4;
    case 0x198cc4u: goto L_198cc4;
    case 0x198cccu: goto L_198ccc;
    case 0x198ce0u: goto L_198ce0;
    case 0x198ce8u: goto L_198ce8;
    case 0x198d00u: goto L_198d00;
    case 0x198d18u: goto L_198d18;
    case 0x198d28u: goto L_198d28;
    case 0x198d50u: goto L_198d50;
    case 0x198d58u: goto L_198d58;
    case 0x198d80u: goto L_198d80;
    case 0x198d90u: goto L_198d90;
    case 0x198da0u: goto L_198da0;
    case 0x198da4u: goto L_198da4;
    case 0x198db8u: goto L_198db8;
    case 0x198e00u: goto L_198e00;
    case 0x198e20u: goto L_198e20;
    case 0x198e3cu: goto L_198e3c;
    case 0x198e48u: goto L_198e48;
    case 0x198e58u: goto L_198e58;
    case 0x198e5cu: goto L_198e5c;
    case 0x198e6cu: goto L_198e6c;
    case 0x198eb4u: goto L_198eb4;
    case 0x198eccu: goto L_198ecc;
    case 0x198ed0u: goto L_198ed0;
    case 0x198edcu: goto L_198edc;
    case 0x198ee4u: goto L_198ee4;
    case 0x198f28u: goto L_198f28;
    case 0x198f60u: goto L_198f60;
    case 0x198f68u: goto L_198f68;
    case 0x198f6cu: goto L_198f6c;
    case 0x198f80u: goto L_198f80;
    case 0x198fc4u: goto L_198fc4;
    case 0x198fc8u: goto L_198fc8;
    case 0x198fe0u: goto L_198fe0;
    case 0x199048u: goto L_199048;
    case 0x199084u: goto L_199084;
    case 0x1990a8u: goto L_1990a8;
    case 0x1990d0u: goto L_1990d0;
    case 0x1990e4u: goto L_1990e4;
    case 0x1990f8u: goto L_1990f8;
    case 0x199108u: goto L_199108;
    case 0x199130u: goto L_199130;
    case 0x199140u: goto L_199140;
    case 0x199150u: goto L_199150;
    case 0x19915cu: goto L_19915c;
    case 0x199160u: goto L_199160;
    case 0x199174u: goto L_199174;
    case 0x199184u: goto L_199184;
    case 0x199188u: goto L_199188;
    case 0x1991b8u: goto L_1991b8;
    case 0x1991c4u: goto L_1991c4;
    case 0x1991e0u: goto L_1991e0;
    case 0x199230u: goto L_199230;
    case 0x199258u: goto L_199258;
    case 0x199260u: goto L_199260;
    case 0x199274u: goto L_199274;
    case 0x1992c8u: goto L_1992c8;
    case 0x1992d8u: goto L_1992d8;
    case 0x199318u: goto L_199318;
    case 0x199320u: goto L_199320;
    case 0x199334u: goto L_199334;
    case 0x199338u: goto L_199338;
    case 0x199378u: goto L_199378;
    case 0x19937cu: goto L_19937c;
    case 0x1993a4u: goto L_1993a4;
    case 0x1993c0u: goto L_1993c0;
    case 0x1993ccu: goto L_1993cc;
    case 0x1993d4u: goto L_1993d4;
    case 0x1993f8u: goto L_1993f8;
    case 0x19941cu: goto L_19941c;
    case 0x199420u: goto L_199420;
    case 0x199438u: goto L_199438;
    case 0x199478u: goto L_199478;
    case 0x199488u: goto L_199488;
    case 0x1994b4u: goto L_1994b4;
    case 0x1994ccu: goto L_1994cc;
    case 0x1994d0u: goto L_1994d0;
    case 0x1994d4u: goto L_1994d4;
    case 0x199504u: goto L_199504;
    case 0x19951cu: goto L_19951c;
    case 0x199548u: goto L_199548;
    case 0x199570u: goto L_199570;
    case 0x1995b8u: goto L_1995b8;
    case 0x1995c0u: goto L_1995c0;
    case 0x1995d0u: goto L_1995d0;
    case 0x1995e0u: goto L_1995e0;
    case 0x199600u: goto L_199600;
    case 0x199624u: goto L_199624;
    case 0x199630u: goto L_199630;
    case 0x199654u: goto L_199654;
    case 0x19965cu: goto L_19965c;
    case 0x199664u: goto L_199664;
    case 0x199674u: goto L_199674;
    case 0x199684u: goto L_199684;
    case 0x199694u: goto L_199694;
    case 0x1996a0u: goto L_1996a0;
    case 0x1996acu: goto L_1996ac;
    case 0x1996c4u: goto L_1996c4;
    case 0x1996d0u: goto L_1996d0;
    case 0x19971cu: goto L_19971c;
    case 0x199720u: goto L_199720;
    case 0x199734u: goto L_199734;
    case 0x199744u: goto L_199744;
    case 0x199754u: goto L_199754;
    case 0x199764u: goto L_199764;
    case 0x199774u: goto L_199774;
    case 0x199784u: goto L_199784;
    case 0x199794u: goto L_199794;
    case 0x1997a4u: goto L_1997a4;
    case 0x1997b4u: goto L_1997b4;
    case 0x1997c4u: goto L_1997c4;
    case 0x1997d8u: goto L_1997d8;
    case 0x199810u: goto L_199810;
    case 0x19983cu: goto L_19983c;
    case 0x199840u: goto L_199840;
    case 0x199858u: goto L_199858;
    case 0x19985cu: goto L_19985c;
    case 0x199860u: goto L_199860;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = 0x10000ull;
    BZ_D(16) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(7) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2354u)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1ddcu)));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0xffffb648u);
    BZ_D(2) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(2));
    BZ_D(2) = ldr(call, BZ_W(8), BZ_D(2));
    BZ_D(3) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(3));
    BZ_D(3) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(3));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(2));
    sdr(call, BZ_W(29), BZ_D(2));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(3));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x22c8u))); if (call.callGuest(8, 0x179b10u, 0x19873cu)) return; // playShellCarsEngineSound__10ShellSoundi
L_19873c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_198788; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x198760u)) return; // hierSetSwitch__FP11_hierswitchi
L_198760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x248u))); if (call.callGuest(8, 0x1d4ff8u, 0x198770u)) return; // hierSetSwitch__FP11_hierswitchi
L_198770:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x24cu))); if (call.callGuest(8, 0x1d4ff8u, 0x198780u)) return; // hierSetSwitch__FP11_hierswitchi
L_198780:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); goto L_198870;
L_198788:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1987cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::AItoChoose), BZ_W(0));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1d4ff8u, 0x1987a4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1987a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x248u))); if (call.callGuest(8, 0x1d4ff8u, 0x1987b4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1987b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x24cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1987c4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1987c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); goto L_198874;
L_1987cc:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); if (c) { goto L_198874; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1d4ff8u, 0x1987e4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1987e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x248u))); if (call.callGuest(8, 0x1d4ff8u, 0x1987f4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1987f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x24cu))); if (call.callGuest(8, 0x1d4ff8u, 0x198804u)) return; // hierSetSwitch__FP11_hierswitchi
L_198804:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_198840; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayRandomChoices)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); if (c) { goto L_198874; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); if (c) { goto L_198874; } }
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x15u); if (call.callGuest(8, 0x19cef8u, 0x198838u)) return; // displayWarning__Fi
L_198838:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); goto L_198874;
L_198840:;
    { const bool c = BZ_D(2) != BZ_D(20); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); if (c) { goto L_198874; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayRandomChoices)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); if (c) { goto L_198874; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel))); if (c) { goto L_198874; } }
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(20));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x19cef8u, 0x198870u)) return; // displayWarning__Fi
L_198870:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel)));
L_198874:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayRandomChoices))); if (c) { goto L_1988b8; } }
     if (call.callGuest(8, 0x1f6a48u, 0x198888u)) return; // timerGetFieldCount__Fv
L_198888:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goTime)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(0));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::goLoadLevel), BZ_W(0));
    BZ_D(21) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1944b0u, 0x1988b0u)) return; // LoadingBarBackground__Fv
L_1988b0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); goto L_198a14;
L_1988b8:;
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1989d8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1988ccu)) return; // hierSetSwitch__FP11_hierswitchi
L_1988cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x1988dcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1988dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x1988ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_1988ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x1988fcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1988fc:;
     if (call.callGuest(8, 0x1f6a48u, 0x198904u)) return; // timerGetFieldCount__Fv
L_198904:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2)); if (c) { goto L_1989ac; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayWhichAIName)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(2) = BZ_SD(6) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(6) + 0x8u); if (c) { goto L_198970; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_198974; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x198968u)) return; // playShellSFXSound__10ShellSoundi
L_198968:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayWhichAIName)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x8u);
L_198970:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_198974:;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = 0x480000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6960u); // chosenAI
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x230u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); if (call.callGuest(8, 0x1d4ff8u, 0x198998u)) return; // hierSetSwitch__FP11_hierswitchi
L_198998:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayWhichAIName)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::displayWhichAIName), BZ_W(6)); if (call.callGuest(8, 0x1f6a48u, 0x1989a8u)) return; // timerGetFieldCount__Fv
L_1989a8:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
L_1989ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayWhichAIName)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
    st<uint32_t>(call, BZ_GP(sym::displayWhichAIName), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x1989c8u)) return; // timerGetFieldCount__Fv
L_1989c8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::goTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::goLoadLevel), BZ_W(3)); goto L_199858;
L_1989d8:;
     if (call.callGuest(8, 0x199880u, 0x1989e0u)) return;
L_1989e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie))); if (c) { goto L_1989f8; } }
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie), BZ_W(0)); goto L_198a08;
L_1989f8:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_198a08; } }
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie), BZ_W(0));
L_198a08:;
     if (call.callGuest(8, 0x18f7a0u, 0x198a10u)) return; // retrieveButtonPress__Fv
L_198a10:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
L_198a14:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x19c140u, 0x198a1cu)) return; // textShake__FiPi
L_198a1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::warningMsgNum)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayRandomChoices))); if (c) { goto L_198a94; } }
     if (call.callGuest(8, 0x1f6a48u, 0x198a30u)) return; // timerGetFieldCount__Fv
L_198a30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gotInput)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(5); st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2)); if (c) { goto L_198a64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_198a64; } }
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(0)); if (call.callGuest(8, 0x18f6e0u, 0x198a5cu)) return; // delayButtonPress__Fv
L_198a5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_19985c;
L_198a64:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::delayElapsedTime));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x43700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayRandomChoices))); if (c) { goto L_198a94; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::warningMsgNum))); if (call.callGuest(8, 0x19cef8u, 0x198a90u)) return; // displayWarning__Fi
L_198a90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayRandomChoices)));
L_198a94:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198b40; } }
    BZ_D(16) = 0x480000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6960u))); // chosenAI
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x250u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x6960u); if (call.callGuest(8, 0x1d4ff8u, 0x198ab0u)) return; // hierSetSwitch__FP11_hierswitchi
L_198ab0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x254u))); if (call.callGuest(8, 0x1d4ff8u, 0x198ac0u)) return; // hierSetSwitch__FP11_hierswitchi
L_198ac0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x258u))); if (call.callGuest(8, 0x1d4ff8u, 0x198ad0u)) return; // hierSetSwitch__FP11_hierswitchi
L_198ad0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x25cu))); if (call.callGuest(8, 0x1d4ff8u, 0x198ae0u)) return; // hierSetSwitch__FP11_hierswitchi
L_198ae0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x260u))); if (call.callGuest(8, 0x1d4ff8u, 0x198af0u)) return; // hierSetSwitch__FP11_hierswitchi
L_198af0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x264u))); if (call.callGuest(8, 0x1d4ff8u, 0x198b00u)) return; // hierSetSwitch__FP11_hierswitchi
L_198b00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x268u))); if (call.callGuest(8, 0x1d4ff8u, 0x198b10u)) return; // hierSetSwitch__FP11_hierswitchi
L_198b10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x26cu))); if (call.callGuest(8, 0x1d4ff8u, 0x198b20u)) return; // hierSetSwitch__FP11_hierswitchi
L_198b20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x270u))); if (call.callGuest(8, 0x1d4ff8u, 0x198b30u)) return; // hierSetSwitch__FP11_hierswitchi
L_198b30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x274u))); if (call.callGuest(8, 0x1d4ff8u, 0x198b40u)) return; // hierSetSwitch__FP11_hierswitchi
L_198b40:;
     if (call.callGuest(8, 0x1f6a48u, 0x198b48u)) return; // timerGetFieldCount__Fv
L_198b48:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_198c28; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198c2c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x1d4ff8u, 0x198b9cu)) return; // hierSetSwitch__FP11_hierswitchi
L_198b9c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(6) = BZ_D(8) + BZ_D(0); if (c) { goto L_198be0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x240u))); goto L_198c30; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x23cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); goto L_198c20;
L_198be0:;
    BZ_D(9) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x6918u); // chosenCars
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(7); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x23cu))); goto L_198c1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::displayRandomChoices)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x23cu))); goto L_198c1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x23cu))); goto L_198c1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x23cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u); goto L_198c20;
L_198c1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
L_198c20:;
     if (call.callGuest(8, 0x1d4ff8u, 0x198c28u)) return; // hierSetSwitch__FP11_hierswitchi
L_198c28:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_198c2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x240u)));
L_198c30:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState))); if (call.callGuest(8, 0x1d4ff8u, 0x198c38u)) return; // hierSetSwitch__FP11_hierswitchi
L_198c38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable))); if (c) { goto L_198c74; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState)));
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198ca0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x240u)));
    st<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x198c6cu)) return; // hierSetSwitch__FP11_hierswitchi
L_198c6c:;
     goto L_198ce0;
L_198c74:;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arrowFlashState))); if (c) { goto L_198ce0; } }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_SD(3) < 6ll ? 1u : 0u; if (c) { goto L_198c98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); goto L_198cac;
L_198c98:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198ccc; } }
L_198ca0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(3));
L_198cac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x240u))); if (call.callGuest(8, 0x1d4ff8u, 0x198cb4u)) return; // hierSetSwitch__FP11_hierswitchi
L_198cb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23cu))); if (call.callGuest(8, 0x1d4ff8u, 0x198cc4u)) return; // hierSetSwitch__FP11_hierswitchi
L_198cc4:;
     goto L_198ce0;
L_198ccc:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x240u)));
    st<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x198ce0u)) return; // hierSetSwitch__FP11_hierswitchi
L_198ce0:;
     if (call.callGuest(8, 0x1972d0u, 0x198ce8u)) return; // uicarStatsUpdate__Fv
L_198ce8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_198d00; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable), BZ_W(11));
    st<uint32_t>(call, BZ_GP(sym::AI_dpadDirection), BZ_W(11));
L_198d00:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_198d18; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::AI_dpadDirection), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable), BZ_W(17));
L_198d18:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_198d28; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn))); if (c) { goto L_198f6c; } }
L_198d28:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(4) = 0x10000ull; if (c) { goto L_198f68; } }
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x198d50u)) return; // playLeftOrRightSound__10ShellSoundi
L_198d50:;
     if (call.callGuest(8, 0x199ad0u, 0x198d58u)) return; // uiButtonTimeDelta__Fv
L_198d58:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_198e20; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5)); if (c) { goto L_198d80; } }
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_198d80:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(9) = 0x480000ull; goto L_198db8;
L_198d90:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x218cu)));
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_198ecc; } }
L_198da0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17));
L_198da4:;
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5)); if (c) { goto L_198db8; } }
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_198db8:;
    BZ_D(3) = bozo::sx32(BZ_W(9) + 0x6918u);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { if (call.checkpoint(32, 0x198da0u)) return; goto L_198da0; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_198e00; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21c4u)));
    { const bool c = BZ_D(3) == BZ_D(7); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (call.checkpoint(32, 0x198da4u)) return; goto L_198da4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (call.checkpoint(32, 0x198da4u)) return; goto L_198da4; } }
    BZ_D(2) = 0x10000ull;
L_198e00:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x198d90u)) return; goto L_198d90; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x5u); goto L_198ed0;
L_198e20:;
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_198edc; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { const bool c = BZ_SD(5) >= 0; st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5)); if (c) { goto L_198e3c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5));
L_198e3c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(9) = 0x480000ull; goto L_198e6c;
L_198e48:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x218cu)));
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_198ecc; } }
L_198e58:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17));
L_198e5c:;
    { const bool c = BZ_SD(5) >= 0; st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5)); if (c) { goto L_198e6c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5));
L_198e6c:;
    BZ_D(3) = bozo::sx32(BZ_W(9) + 0x6918u);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu); if (c) { if (call.checkpoint(32, 0x198e58u)) return; goto L_198e58; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_198eb4; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21c4u)));
    { const bool c = BZ_D(3) == BZ_D(7); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (call.checkpoint(32, 0x198e5cu)) return; goto L_198e5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (call.checkpoint(32, 0x198e5cu)) return; goto L_198e5c; } }
    BZ_D(2) = 0x10000ull;
L_198eb4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x198e48u)) return; goto L_198e48; } }
L_198ecc:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x5u);
L_198ed0:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(3));
L_198edc:;
     if (call.callGuest(8, 0x1f6a48u, 0x198ee4u)) return; // timerGetFieldCount__Fv
L_198ee4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_199858; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23cu))); if (call.callGuest(8, 0x1d4ff8u, 0x198f28u)) return; // hierSetSwitch__FP11_hierswitchi
L_198f28:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x23cu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1d4ff8u, 0x198f60u)) return; // hierSetSwitch__FP11_hierswitchi
L_198f60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_19985c;
L_198f68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
L_198f6c:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::xBtnInterruptedMovie))); if (c) { goto L_198f80; } }
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circle_btn))); if (c) { goto L_199338; } }
L_198f80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circle_btn))); if (c) { goto L_199338; } }
    BZ_D(17) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose))); if (c) { goto L_199334; } }
    BZ_D(2) = BZ_SD(2) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_198fc8; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x198fc4u)) return; // playShellSFXSound__10ShellSoundi
L_198fc4:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_198fc8:;
    BZ_D(4) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(18));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, 0x179cd8u, 0x198fe0u)) return; // terminateShellCarsEngineSound__10ShellSound
L_198fe0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(3) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6918u); // chosenCars
    st<uint32_t>(call, BZ_GP(sym::xBtnInterruptedMovie), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(16) = 0x480000ull; if (c) { goto L_19985c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x6960u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x230u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    st<uint32_t>(call, BZ_W(7), BZ_W(18)); if (call.callGuest(8, 0x1d4ff8u, 0x199048u)) return; // hierSetSwitch__FP11_hierswitchi
L_199048:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(13) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    BZ_D(14) = BZ_D(8) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::AItoChoose), BZ_W(13));
    { const bool c = BZ_D(2) != BZ_D(4); st<uint32_t>(call, BZ_GP(sym::displayWhichAIName), BZ_W(13)); if (c) { goto L_199084; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice), BZ_W(0)); goto L_199084; } }
    st<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice), BZ_W(18));
L_199084:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1990a8; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_1991e0; } }
L_1990a8:;
    BZ_D(2) = BZ_SD(13) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1991e0; } }
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AI_dpadDirection)));
    { const bool c = BZ_D(11) != BZ_D(0); BZ_D(3) = BZ_D(11) + BZ_D(0); if (c) { goto L_1990d0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5)); goto L_1990e4;
L_1990d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(11) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_1990e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5));
L_1990e4:;
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1990f8; } }
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_1990f8:;
    { const bool c = BZ_SD(5) >= 0; BZ_D(2) = 0x480000ull; if (c) { goto L_199108; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(5));
L_199108:;
    BZ_D(9) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x6918u);
    BZ_D(15) = BZ_D(3) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(10) = BZ_D(14) + BZ_D(0);
    BZ_D(9) = BZ_D(9) | 0x8000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x7u); goto L_199184;
L_199130:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x218cu)));
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1991c4; } }
L_199140:;
    { const bool c = BZ_D(15) != BZ_D(0);  if (c) { goto L_199150; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); goto L_19915c;
L_199150:;
    { const bool c = BZ_D(11) != BZ_D(7);  if (c) { goto L_199160; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
L_19915c:;
    BZ_D(6) = BZ_D(5) + BZ_D(0);
L_199160:;
    { const bool c = BZ_SD(5) >= 0; BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u; if (c) { goto L_199174; } }
    BZ_D(5) = BZ_D(12) + BZ_D(0);
    BZ_D(6) = BZ_D(5) + BZ_D(0); goto L_199184;
L_199174:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(5) << 2); if (c) { goto L_199188; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_199184:;
    BZ_D(4) = bozo::sx32(BZ_W(5) << 2);
L_199188:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(7);  if (c) { if (call.checkpoint(32, 0x199140u)) return; goto L_199140; } }
    { const bool c = BZ_D(5) != BZ_D(12); BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(9)); if (c) { goto L_1991b8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21c4u)));
    { const bool c = BZ_D(2) == BZ_D(7);  if (c) { if (call.checkpoint(32, 0x199140u)) return; goto L_199140; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x199140u)) return; goto L_199140; } }
L_1991b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x199130u)) return; goto L_199130; } }
L_1991c4:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x5u);
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::shortMovies), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(2));
    BZ_D(2) = 0x10000ull;
L_1991e0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x10000ull; if (c) { goto L_199274; } }
    BZ_D(2) = BZ_SD(13) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_199274; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(5) + 0x2368u), BZ_W(19)); if (c) { goto L_199258; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = BZ_D(2) | 0x9db4ull;
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x22c8u);
    BZ_D(4) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x6960u); // chosenAI
    BZ_D(7) = BZ_D(19) + BZ_D(0);
L_199230:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x199230u)) return; goto L_199230; } }
L_199258:;
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x199260u)) return; // timerGetFieldCount__Fv
L_199260:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::goTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::goLoadLevel), BZ_W(3));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
L_199274:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_199860; } }
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(5) + 0x238cu), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(20) >> 31);
    st<uint32_t>(call, (BZ_W(5) + 0x2368u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(6));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb658u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
    BZ_D(17) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x1992c8u)) return;
L_1992c8:;
    { const bool c = BZ_SD(20) < 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_199318; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1992d8:;
    BZ_D(5) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x6960u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(6) = BZ_SD(17) < BZ_SD(7) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x22c8u)));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x1db4u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1992d8u)) return; goto L_1992d8; } }
L_199318:;
    st<uint32_t>(call, BZ_GP(sym::movieEnable), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x199320u)) return; // timerGetFieldCount__Fv
L_199320:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::goTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::goLoadLevel), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice), BZ_W(0)); goto L_199858;
L_199334:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circle_btn)));
L_199338:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::square_btn))); if (c) { goto L_199488; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::square_btn))); if (c) { goto L_199488; } }
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(4) = 0x10000ull; if (c) { goto L_19937c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x199378u)) return; // playShellSFXSound__10ShellSoundi
L_199378:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_19937c:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(3));
    { const bool c = BZ_D(5) == BZ_D(4); st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(17)); if (c) { goto L_1993a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_1993cc; } }
L_1993a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::cruiseWithoutAI))); if (c) { goto L_1993cc; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1993cc; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1993c0u)) return; // timerGetFieldCount__Fv
L_1993c0:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(17)); goto L_199858;
L_1993cc:;
    BZ_D(16) = 0x10000ull; if (call.callGuest(8, 0x1f6a48u, 0x1993d4u)) return; // timerGetFieldCount__Fv
L_1993d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    st<uint32_t>(call, BZ_GP(sym::goTime), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24cu)));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x238cu), BZ_W(6)); if (call.callGuest(8, 0x1d4ff8u, 0x1993f8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1993f8:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(9) = BZ_D(8) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(9) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose))); if (c) { goto L_19941c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2368u), BZ_W(0)); goto L_199420;
L_19941c:;
    st<uint32_t>(call, (BZ_W(4) + 0x2368u), BZ_W(2));
L_199420:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(8) < 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_199478; } }
    BZ_D(16) = 0x480000ull;
L_199438:;
    BZ_D(5) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x6960u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(6) = BZ_SD(8) < BZ_SD(7) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x22c8u)));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x1db4u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x199438u)) return; goto L_199438; } }
L_199478:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::goLoadLevel), BZ_W(2)); goto L_199858;
L_199488:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(17) = 0x10000ull; if (c) { goto L_1994b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn))); if (c) { goto L_1996ac; } }
    BZ_D(2) = 0x10000ull; goto L_1994d4;
L_1994b4:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(4) = 0x10000ull; if (c) { goto L_1994d0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x1994ccu)) return; // playShellSFXSound__10ShellSoundi
L_1994cc:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1994d0:;
    BZ_D(2) = 0x10000ull;
L_1994d4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(4); st<uint32_t>(call, (BZ_W(5) + 0x238cu), BZ_W(19)); if (c) { goto L_199504; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(5) + 0x2368u), BZ_W(2));
L_199504:;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2368u), BZ_W(19)); goto L_19951c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2368u), BZ_W(0));
L_19951c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_199548; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_199548; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
L_199548:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::goLoadLevel)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19985c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(9) < 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1995b8; } }
    BZ_D(16) = 0x480000ull;
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0xffffffffu);
L_199570:;
    BZ_D(5) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x6960u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(6) = BZ_SD(9) < BZ_SD(7) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x22c8u)));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x1db4u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x199570u)) return; goto L_199570; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1995c0;
L_1995b8:;
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1995c0:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AItoChoose)));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x15ebc0u, 0x1995d0u)) return; // RandomlySelectAI__5Shelliii
L_1995d0:;
    { const bool c = BZ_SD(20) < 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_199654; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x480000ull;
L_1995e0:;
    BZ_D(18) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6960u);
    BZ_D(16) = 0x10000ull;
    BZ_D(19) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(16));
L_199600:;
    BZ_D(4) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x22c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1db4u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_199630; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x19dda0u, 0x199624u)) return; // getCarSelNumFromID__Fi
L_199624:;
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_199630:;
    BZ_D(2) = BZ_SD(17) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(16)); if (c) { if (call.checkpoint(32, 0x199600u)) return; goto L_199600; } }
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = BZ_SD(20) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x480000ull; if (c) { if (call.checkpoint(32, 0x1995e0u)) return; goto L_1995e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x1e4u))); goto L_19965c;
L_199654:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x1e4u)));
L_19965c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x199664u)) return; // hierSetSwitch__FP11_hierswitchi
L_199664:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x199674u)) return; // hierSetSwitch__FP11_hierswitchi
L_199674:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x199684u)) return; // hierSetSwitch__FP11_hierswitchi
L_199684:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x199694u)) return; // hierSetSwitch__FP11_hierswitchi
L_199694:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::displayRandomChoices), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x1996a0u)) return; // timerGetFieldCount__Fv
L_1996a0:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice), BZ_W(0)); goto L_199858;
L_1996ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x10000ull; if (c) { goto L_199858; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = BZ_D(16) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(16)); if (call.callGuest(8, 0x179720u, 0x1996c4u)) return; // playShellSFXSound__10ShellSoundi
L_1996c4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x179cd8u, 0x1996d0u)) return; // terminateShellCarsEngineSound__10ShellSound
L_1996d0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0)); if (c) { goto L_19971c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(2)); goto L_199720;
L_19971c:;
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(0));
L_199720:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x250u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::AItoChoose), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::displayWhichAIName), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x199734u)) return; // hierSetSwitch__FP11_hierswitchi
L_199734:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x254u))); if (call.callGuest(8, 0x1d4ff8u, 0x199744u)) return; // hierSetSwitch__FP11_hierswitchi
L_199744:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x258u))); if (call.callGuest(8, 0x1d4ff8u, 0x199754u)) return; // hierSetSwitch__FP11_hierswitchi
L_199754:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x25cu))); if (call.callGuest(8, 0x1d4ff8u, 0x199764u)) return; // hierSetSwitch__FP11_hierswitchi
L_199764:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x260u))); if (call.callGuest(8, 0x1d4ff8u, 0x199774u)) return; // hierSetSwitch__FP11_hierswitchi
L_199774:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x264u))); if (call.callGuest(8, 0x1d4ff8u, 0x199784u)) return; // hierSetSwitch__FP11_hierswitchi
L_199784:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x268u))); if (call.callGuest(8, 0x1d4ff8u, 0x199794u)) return; // hierSetSwitch__FP11_hierswitchi
L_199794:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x26cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1997a4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1997a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x270u))); if (call.callGuest(8, 0x1d4ff8u, 0x1997b4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1997b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x274u))); if (call.callGuest(8, 0x1d4ff8u, 0x1997c4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1997c4:;
    BZ_D(16) = 0x480000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x6960u); // chosenAI
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x24u);
L_1997d8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1997d8u)) return; goto L_1997d8; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6988u))); // playerCar
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x6988u); // playerCar
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6918u); // chosenCars
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_199810:;
    { const bool c = BZ_D(7) == BZ_D(5); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_199840; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(7) == BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_199840; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(7) == BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_199840; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); goto L_19983c; } }
L_19983c:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
L_199840:;
    BZ_D(2) = BZ_SD(7) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x199810u)) return; goto L_199810; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(2));
L_199858:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_19985c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_199860:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1986a8, 0x19873cu, 0x198760u, 0x198770u, 0x198780u, 0x198788u, 0x1987a4u, 0x1987b4u, 0x1987c4u, 0x1987ccu, 0x1987e4u, 0x1987f4u, 0x198804u, 0x198838u, 0x198840u, 0x198870u, 0x198874u, 0x198888u, 0x1988b0u, 0x1988b8u, 0x1988ccu, 0x1988dcu, 0x1988ecu, 0x1988fcu, 0x198904u, 0x198968u, 0x198970u, 0x198974u, 0x198998u, 0x1989a8u, 0x1989acu, 0x1989c8u, 0x1989d8u, 0x1989e0u, 0x1989f8u, 0x198a08u, 0x198a10u, 0x198a14u, 0x198a1cu, 0x198a30u, 0x198a5cu, 0x198a64u, 0x198a90u, 0x198a94u, 0x198ab0u, 0x198ac0u, 0x198ad0u, 0x198ae0u, 0x198af0u, 0x198b00u, 0x198b10u, 0x198b20u, 0x198b30u, 0x198b40u, 0x198b48u, 0x198b9cu, 0x198be0u, 0x198c1cu, 0x198c20u, 0x198c28u, 0x198c2cu, 0x198c30u, 0x198c38u, 0x198c6cu, 0x198c74u, 0x198c98u, 0x198ca0u, 0x198cacu, 0x198cb4u, 0x198cc4u, 0x198cccu, 0x198ce0u, 0x198ce8u, 0x198d00u, 0x198d18u, 0x198d28u, 0x198d50u, 0x198d58u, 0x198d80u, 0x198d90u, 0x198da0u, 0x198da4u, 0x198db8u, 0x198e00u, 0x198e20u, 0x198e3cu, 0x198e48u, 0x198e58u, 0x198e5cu, 0x198e6cu, 0x198eb4u, 0x198eccu, 0x198ed0u, 0x198edcu, 0x198ee4u, 0x198f28u, 0x198f60u, 0x198f68u, 0x198f6cu, 0x198f80u, 0x198fc4u, 0x198fc8u, 0x198fe0u, 0x199048u, 0x199084u, 0x1990a8u, 0x1990d0u, 0x1990e4u, 0x1990f8u, 0x199108u, 0x199130u, 0x199140u, 0x199150u, 0x19915cu, 0x199160u, 0x199174u, 0x199184u, 0x199188u, 0x1991b8u, 0x1991c4u, 0x1991e0u, 0x199230u, 0x199258u, 0x199260u, 0x199274u, 0x1992c8u, 0x1992d8u, 0x199318u, 0x199320u, 0x199334u, 0x199338u, 0x199378u, 0x19937cu, 0x1993a4u, 0x1993c0u, 0x1993ccu, 0x1993d4u, 0x1993f8u, 0x19941cu, 0x199420u, 0x199438u, 0x199478u, 0x199488u, 0x1994b4u, 0x1994ccu, 0x1994d0u, 0x1994d4u, 0x199504u, 0x19951cu, 0x199548u, 0x199570u, 0x1995b8u, 0x1995c0u, 0x1995d0u, 0x1995e0u, 0x199600u, 0x199624u, 0x199630u, 0x199654u, 0x19965cu, 0x199664u, 0x199674u, 0x199684u, 0x199694u, 0x1996a0u, 0x1996acu, 0x1996c4u, 0x1996d0u, 0x19971cu, 0x199720u, 0x199734u, 0x199744u, 0x199754u, 0x199764u, 0x199774u, 0x199784u, 0x199794u, 0x1997a4u, 0x1997b4u, 0x1997c4u, 0x1997d8u, 0x199810u, 0x19983cu, 0x199840u, 0x199858u, 0x19985cu, 0x199860u);

TMB_PORT_ORIGINAL(0x1986a8);
TMB_WAITS(0x1986a8);
// uiGetInput__Fv
TMB_ROUTINE(0x199880, "uiGetInput__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1998dcu: goto L_1998dc;
    case 0x199900u: goto L_199900;
    case 0x199908u: goto L_199908;
    case 0x199920u: goto L_199920;
    case 0x199924u: goto L_199924;
    case 0x199930u: goto L_199930;
    case 0x199938u: goto L_199938;
    case 0x199948u: goto L_199948;
    case 0x19995cu: goto L_19995c;
    case 0x199964u: goto L_199964;
    case 0x199978u: goto L_199978;
    case 0x199980u: goto L_199980;
    case 0x199994u: goto L_199994;
    case 0x19999cu: goto L_19999c;
    case 0x1999b0u: goto L_1999b0;
    case 0x1999b8u: goto L_1999b8;
    case 0x1999ccu: goto L_1999cc;
    case 0x1999d4u: goto L_1999d4;
    case 0x1999e8u: goto L_1999e8;
    case 0x1999f0u: goto L_1999f0;
    case 0x199a04u: goto L_199a04;
    case 0x199a0cu: goto L_199a0c;
    case 0x199a20u: goto L_199a20;
    case 0x199a30u: goto L_199a30;
    case 0x199a44u: goto L_199a44;
    case 0x199a50u: goto L_199a50;
    case 0x199a5cu: goto L_199a5c;
    case 0x199a68u: goto L_199a68;
    case 0x199a70u: goto L_199a70;
    case 0x199a7cu: goto L_199a7c;
    case 0x199a84u: goto L_199a84;
    case 0x199a98u: goto L_199a98;
    case 0x199a9cu: goto L_199a9c;
    case 0x199ab4u: goto L_199ab4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiCheckPads)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(3) < 0x4ull ? 1u : 0u;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, BZ_GP(sym::uiWhichPad), BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::down_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::up_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::square_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::triangle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::circle_btn), BZ_W(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::x_btn), BZ_W(0)); if (c) { goto L_199908; } }
    BZ_D(18) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_199920;
L_1998dc:;
    st<uint32_t>(call, BZ_GP(sym::save_x_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_circle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_triangle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_square_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_left_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_right_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_up_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_down_btn), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x199900u)) return; // timerGetFieldCount__Fv
L_199900:;
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); goto L_199ab4;
L_199908:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffcu);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u; if (c) { goto L_199924; } }
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffffdu);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_199920:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(4) ? 1u : 0u;
L_199924:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::uiWhichPad), BZ_W(4)); if (c) { goto L_199ab4; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_199930:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiWhichPad))); if (call.callGuest(8, 0x1d8658u, 0x199938u)) return; // inputGetPlayerPad__Fi
L_199938:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x199948u)) return; // inputGetInput__Fii
L_199948:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_19995c; } }
    st<uint32_t>(call, BZ_GP(sym::down_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_19995c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x199964u)) return; // inputGetInput__Fii
L_199964:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u); if (c) { goto L_199978; } }
    st<uint32_t>(call, BZ_GP(sym::up_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_199978:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x199980u)) return; // inputGetInput__Fii
L_199980:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_199994; } }
    st<uint32_t>(call, BZ_GP(sym::x_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_199994:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x19999cu)) return; // inputGetInput__Fii
L_19999c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1999b0; } }
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_1999b0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1999b8u)) return; // inputGetInput__Fii
L_1999b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) | 0x8000ull; if (c) { goto L_1999cc; } }
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_1999cc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1999d4u)) return; // inputGetInput__Fii
L_1999d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (c) { goto L_1999e8; } }
    st<uint32_t>(call, BZ_GP(sym::square_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_1999e8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x1999f0u)) return; // inputGetInput__Fii
L_1999f0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_199a04; } }
    st<uint32_t>(call, BZ_GP(sym::triangle_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_199a04:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x199a0cu)) return; // inputGetInput__Fii
L_199a0c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::cruiseWithoutAI))); if (c) { goto L_199a20; } }
    st<uint32_t>(call, BZ_GP(sym::circle_btn), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(17)); goto L_199a98;
L_199a20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (c) { goto L_199a5c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x199a30u)) return; // inputGetInput__Fii
L_199a30:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::cruiseWithoutAI), BZ_W(0)); goto L_199a50; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u); if (call.callGuest(8, 0x1d8770u, 0x199a44u)) return; // inputGetInput__Fii
L_199a44:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gotInput))); if (c) { goto L_199a9c; } }
    st<uint32_t>(call, BZ_GP(sym::cruiseWithoutAI), BZ_W(0));
L_199a50:;
    st<uint32_t>(call, BZ_GP(sym::l2_button), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::r2_button), BZ_W(0)); goto L_199a98;
L_199a5c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8770u, 0x199a68u)) return; // inputGetInput__Fii
L_199a68:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::l2_button), BZ_W(17)); goto L_199a70; } }
L_199a70:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (call.callGuest(8, 0x1d8770u, 0x199a7cu)) return; // inputGetInput__Fii
L_199a7c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::r2_button), BZ_W(17)); goto L_199a84; } }
L_199a84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::l2_button)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::r2_button))); if (c) { goto L_199a98; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::cruiseWithoutAI), BZ_W(17)); goto L_199a98; } }
L_199a98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gotInput)));
L_199a9c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiWhichPad))); if (c) { if (call.checkpoint(32, 0x1998dcu)) return; goto L_1998dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::uiWhichPad), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x199930u)) return; goto L_199930; } }
L_199ab4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x199880, 0x1998dcu, 0x199900u, 0x199908u, 0x199920u, 0x199924u, 0x199930u, 0x199938u, 0x199948u, 0x19995cu, 0x199964u, 0x199978u, 0x199980u, 0x199994u, 0x19999cu, 0x1999b0u, 0x1999b8u, 0x1999ccu, 0x1999d4u, 0x1999e8u, 0x1999f0u, 0x199a04u, 0x199a0cu, 0x199a20u, 0x199a30u, 0x199a44u, 0x199a50u, 0x199a5cu, 0x199a68u, 0x199a70u, 0x199a7cu, 0x199a84u, 0x199a98u, 0x199a9cu, 0x199ab4u);

TMB_PORT_ORIGINAL(0x199880);
}
