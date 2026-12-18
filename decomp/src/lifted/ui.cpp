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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(16)); if (call.callGuest(8, 0x1f6a48u, 0x18ea68u)) return; // timerGetFieldCount__Fv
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(16));
L_18eab4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
L_18eab8:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1db098u, 0x18eac0u)) return; // mathfUnitMatrix__FPA3_f
L_18eac0:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0xffffe480u), BZ_W(0));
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
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfb0u)));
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
// setPov__Ffff
TMB_ROUTINE(0x18f658, "setPov__Ffff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18f680u: goto L_18f680;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(21));
    BZ_F(22) = BZ_F(13);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_F(20) = BZ_F(14); if (call.callGuest(8, 0x1fd238u, 0x18f680u)) return; // viewGetViewCs__Fi
L_18f680:;
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(22));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x18f658, 0x18f680u);

// offsetButtonLegend__Ff
TMB_ROUTINE(0x18f6a8, "offsetButtonLegend__Ff", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3660u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3690u)));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(12));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x36c0u)));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_F(12));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x36f0u)));
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3720u)));
    st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_F(12));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3750u)));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_F(12));
    { st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(12)); return; }
}

// delayButtonPress__Fv
TMB_ROUTINE(0x18f6e0, "delayButtonPress__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18f6fcu: goto L_18f6fc;
    case 0x18f714u: goto L_18f714;
    case 0x18f72cu: goto L_18f72c;
    case 0x18f744u: goto L_18f744;
    case 0x18f75cu: goto L_18f75c;
    case 0x18f774u: goto L_18f774;
    case 0x18f78cu: goto L_18f78c;
    case 0x18f794u: goto L_18f794;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::circle_btn))); if (c) { goto L_18f6fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::x_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::save_x_btn), BZ_W(2)); return; }
L_18f6fc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn))); if (c) { goto L_18f714; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::circle_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::save_circle_btn), BZ_W(2)); return; }
L_18f714:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::square_btn))); if (c) { goto L_18f72c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::triangle_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::save_triangle_btn), BZ_W(2)); return; }
L_18f72c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_18f744; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::square_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::save_square_btn), BZ_W(2)); return; }
L_18f744:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn))); if (c) { goto L_18f75c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::save_left_btn), BZ_W(2)); return; }
L_18f75c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn))); if (c) { goto L_18f774; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::save_right_btn), BZ_W(2)); return; }
L_18f774:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn))); if (c) { goto L_18f78c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::up_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::save_up_btn), BZ_W(2)); return; }
L_18f78c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::down_btn), BZ_W(0)); goto L_18f794; } }
L_18f794:;
    { return; }
}
TMB_RESUMES(0x18f6e0, 0x18f6fcu, 0x18f714u, 0x18f72cu, 0x18f744u, 0x18f75cu, 0x18f774u, 0x18f78cu, 0x18f794u);

// retrieveButtonPress__Fv
TMB_ROUTINE(0x18f7a0, "retrieveButtonPress__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18f7bcu: goto L_18f7bc;
    case 0x18f7d4u: goto L_18f7d4;
    case 0x18f7ecu: goto L_18f7ec;
    case 0x18f804u: goto L_18f804;
    case 0x18f81cu: goto L_18f81c;
    case 0x18f834u: goto L_18f834;
    case 0x18f84cu: goto L_18f84c;
    case 0x18f85cu: goto L_18f85c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_circle_btn))); if (c) { goto L_18f7bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::save_x_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::x_btn), BZ_W(2)); return; }
L_18f7bc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_triangle_btn))); if (c) { goto L_18f7d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::save_circle_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::circle_btn), BZ_W(2)); return; }
L_18f7d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_square_btn))); if (c) { goto L_18f7ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::save_triangle_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::triangle_btn), BZ_W(2)); return; }
L_18f7ec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_left_btn))); if (c) { goto L_18f804; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::save_square_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::square_btn), BZ_W(2)); return; }
L_18f804:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_right_btn))); if (c) { goto L_18f81c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::save_left_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(2)); return; }
L_18f81c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_up_btn))); if (c) { goto L_18f834; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::save_right_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(2)); return; }
L_18f834:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::save_down_btn))); if (c) { goto L_18f84c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::save_up_btn), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::up_btn), BZ_W(2)); return; }
L_18f84c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_18f85c; } }
    st<uint32_t>(call, BZ_GP(sym::save_down_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::down_btn), BZ_W(2));
L_18f85c:;
    { return; }
}
TMB_RESUMES(0x18f7a0, 0x18f7bcu, 0x18f7d4u, 0x18f7ecu, 0x18f804u, 0x18f81cu, 0x18f834u, 0x18f84cu, 0x18f85cu);

// uiInitScreens__FP3_cs
TMB_ROUTINE(0x18f868, "uiInitScreens__FP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x18fa78u: goto L_18fa78;
    case 0x18fa98u: goto L_18fa98;
    case 0x18fab8u: goto L_18fab8;
    case 0x18fadcu: goto L_18fadc;
    case 0x18fae4u: goto L_18fae4;
    case 0x18fb28u: goto L_18fb28;
    case 0x18fb38u: goto L_18fb38;
    case 0x18fb48u: goto L_18fb48;
    case 0x18fb68u: goto L_18fb68;
    case 0x18fb78u: goto L_18fb78;
    case 0x18fb98u: goto L_18fb98;
    case 0x18fbb8u: goto L_18fbb8;
    case 0x18fbc8u: goto L_18fbc8;
    case 0x18fbd8u: goto L_18fbd8;
    case 0x18fbe8u: goto L_18fbe8;
    case 0x18fbf8u: goto L_18fbf8;
    case 0x18fc08u: goto L_18fc08;
    case 0x18fc18u: goto L_18fc18;
    case 0x18fc28u: goto L_18fc28;
    case 0x18fc38u: goto L_18fc38;
    case 0x18fc48u: goto L_18fc48;
    case 0x18fc58u: goto L_18fc58;
    case 0x18fc68u: goto L_18fc68;
    case 0x18fc78u: goto L_18fc78;
    case 0x18fc88u: goto L_18fc88;
    case 0x18fca8u: goto L_18fca8;
    case 0x18fcb8u: goto L_18fcb8;
    case 0x18fcc8u: goto L_18fcc8;
    case 0x18fcd8u: goto L_18fcd8;
    case 0x18fce8u: goto L_18fce8;
    case 0x18fcf8u: goto L_18fcf8;
    case 0x18fd18u: goto L_18fd18;
    case 0x18fd38u: goto L_18fd38;
    case 0x18fd58u: goto L_18fd58;
    case 0x18fd78u: goto L_18fd78;
    case 0x18fd7cu: goto L_18fd7c;
    case 0x18fd98u: goto L_18fd98;
    case 0x18fda8u: goto L_18fda8;
    case 0x18fdb8u: goto L_18fdb8;
    case 0x18fdc8u: goto L_18fdc8;
    case 0x18fdd8u: goto L_18fdd8;
    case 0x18fde8u: goto L_18fde8;
    case 0x18fdf8u: goto L_18fdf8;
    case 0x18fe18u: goto L_18fe18;
    case 0x18fe20u: goto L_18fe20;
    case 0x18fe28u: goto L_18fe28;
    case 0x18fe2cu: goto L_18fe2c;
    case 0x18fe38u: goto L_18fe38;
    case 0x18fe48u: goto L_18fe48;
    case 0x18fe58u: goto L_18fe58;
    case 0x18fe68u: goto L_18fe68;
    case 0x18fe78u: goto L_18fe78;
    case 0x18fe88u: goto L_18fe88;
    case 0x18fe98u: goto L_18fe98;
    case 0x18fea8u: goto L_18fea8;
    case 0x18feb8u: goto L_18feb8;
    case 0x18fec8u: goto L_18fec8;
    case 0x18fed8u: goto L_18fed8;
    case 0x18fee8u: goto L_18fee8;
    case 0x18fef8u: goto L_18fef8;
    case 0x18ff08u: goto L_18ff08;
    case 0x18ff18u: goto L_18ff18;
    case 0x18ff28u: goto L_18ff28;
    case 0x18ff38u: goto L_18ff38;
    case 0x18ff48u: goto L_18ff48;
    case 0x18ff54u: goto L_18ff54;
    case 0x18ff60u: goto L_18ff60;
    case 0x18ff6cu: goto L_18ff6c;
    case 0x18ff78u: goto L_18ff78;
    case 0x18ff84u: goto L_18ff84;
    case 0x18ff90u: goto L_18ff90;
    case 0x18ff9cu: goto L_18ff9c;
    case 0x18ffa8u: goto L_18ffa8;
    case 0x18ffb4u: goto L_18ffb4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = BZ_D(2) | 0x71a0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = BZ_D(3) | 0x7140ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(3));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = 0x10000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa654u));
    BZ_D(5) = BZ_D(5) | 0x7200ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(5) = bozo::sx32(BZ_W(10) + BZ_W(5));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = 0x10000ull;
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_F(0));
    BZ_D(2) = BZ_D(2) | 0x7170ull;
    BZ_D(3) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x7230ull;
    st<uint32_t>(call, (BZ_W(7) + 0x18u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(8) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_W(0));
    BZ_D(7) = 0x480000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(6) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x6238u); // pov_x
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa658u));
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x63f0u); // pov_y
    BZ_D(1) = 0xffffffffc3600000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x65a8u); // pov_z
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa65cu));
    BZ_D(19) = 0x10000ull;
    st<uint32_t>(call, (BZ_W(9) + 0x18u), BZ_W(0));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa660u));
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa664u));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa668u));
    st<uint32_t>(call, (BZ_W(8) + 0x6238u), BZ_F(8)); // pov_x
    st<uint32_t>(call, (BZ_W(7) + 0x63f0u), BZ_F(0)); // pov_y
    st<uint32_t>(call, (BZ_W(6) + 0x65a8u), BZ_F(4)); // pov_z
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x1cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(3));
    BZ_D(1) = 0xffffffffc4990000ull;
    BZ_F(11) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(3));
    BZ_D(1) = 0xffffffffc50b0000ull;
    BZ_F(9) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(9));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa66cu));
    st<uint32_t>(call, (BZ_W(5) + 0x1cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x16cu), BZ_F(13));
    BZ_D(1) = 0xffffffffc4d20000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x16cu), BZ_F(0));
    BZ_D(1) = 0xffffffffc3ff0000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_F(1));
    BZ_D(1) = 0xffffffffc33e0000ull;
    BZ_F(5) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(5));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa670u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa674u));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(7) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0x2cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(2) + 0x58u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(2) + 0x74u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(2) + 0x168u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(2) + 0x140u), BZ_F(12));
    BZ_D(1) = 0xffffffffc5840000ull;
    BZ_F(10) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0x144u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x144u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(5) + 0x24u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(3) + 0x28u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(5) + 0x28u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(5) + 0x2cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2cu), BZ_F(12));
    st<uint32_t>(call, (BZ_W(3) + 0x58u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x58u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x48u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x168u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(5) + 0x168u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x140u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x140u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x144u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x16cu), BZ_F(11));
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(20) << 2);
L_18fa78:;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1a50u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = BZ_D(10) + BZ_D(0); if (c) { goto L_18fadc; } }
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x1u);
L_18fa98:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x18fab8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fab8:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a50u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(10) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x18fa98u)) return; goto L_18fa98; } }
    BZ_D(20) = BZ_D(17) + BZ_D(0); goto L_18fae4;
L_18fadc:;
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(20) = BZ_D(17) + BZ_D(0);
L_18fae4:;
    BZ_D(2) = BZ_SD(20) < 101ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(20) << 2); if (c) { if (call.checkpoint(32, 0x18fa78u)) return; goto L_18fa78; } }
    BZ_D(16) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(0));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint32_t>(call, BZ_GP(sym::CItoCS), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x8u)));
    st<uint32_t>(call, (BZ_W(3) + 0x1bf0u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x1becu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(3) + 0x1be4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(3) + 0x1be8u), BZ_W(6)); if (call.callGuest(8, 0x1d4ff8u, 0x18fb28u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fb28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fb38u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fb38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x54u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fb48u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fb48:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1be8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x50u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fb68u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fb68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xa4u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fb78u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fb78:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1becu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xa0u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fb98u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fb98:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1be8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x320u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fbb8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fbb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x324u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fbc8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fbc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fbd8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fbd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x330u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fbe8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fbe8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x334u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fbf8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fbf8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x338u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc08u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x33cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc18u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6e4u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc28u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc38u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc48u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc58u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f4u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc68u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc78u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fcu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fc88u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fc88:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1bf0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xf0u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fca8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fca8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fcb8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fcb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x108u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fcc8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fcc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x100u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fcd8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fcd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x240u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fce8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fce8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x19cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fcf8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fcf8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x964u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2220u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fd18u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fd18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x968u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2258u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fd38u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fd38:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x96cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2290u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fd58u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fd58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff6u);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_18fd7c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x964u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fd78u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fd78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
L_18fd7c:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff7u);
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_18fd98; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x968u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fd98u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fd98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x144u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fda8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fda8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x148u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fdb8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fdb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fdc8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fdc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x150u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fdd8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fdd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x194u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fde8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fde8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1a0u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fdf8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fdf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x198u))); if (c) { goto L_18fe20; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1d4ff8u, 0x18fe18u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_18fe2c;
L_18fe20:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x18fe28u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_18fe2c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x234u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fe38u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x248u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fe48u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x250u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fe58u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x254u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fe68u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x258u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fe78u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x25cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fe88u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x260u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fe98u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fe98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x264u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fea8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fea8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x268u))); if (call.callGuest(8, 0x1d4ff8u, 0x18feb8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18feb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x26cu))); if (call.callGuest(8, 0x1d4ff8u, 0x18fec8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fec8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x270u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fed8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fed8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x274u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fee8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fee8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e4u))); if (call.callGuest(8, 0x1d4ff8u, 0x18fef8u)) return; // hierSetSwitch__FP11_hierswitchi
L_18fef8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x18ff08u)) return; // hierSetSwitch__FP11_hierswitchi
L_18ff08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x18ff18u)) return; // hierSetSwitch__FP11_hierswitchi
L_18ff18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x18ff28u)) return; // hierSetSwitch__FP11_hierswitchi
L_18ff28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f4u))); if (call.callGuest(8, 0x1d4ff8u, 0x18ff38u)) return; // hierSetSwitch__FP11_hierswitchi
L_18ff38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x18ff48u)) return; // hierSetSwitch__FP11_hierswitchi
L_18ff48:;
    BZ_F(12) = BZ_W(0);
     if (call.callGuest(8, 0x18f6a8u, 0x18ff54u)) return; // offsetButtonLegend__Ff
L_18ff54:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ff60u)) return; // uiFadeText__Fii
L_18ff60:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ff6cu)) return; // uiFadeText__Fii
L_18ff6c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ff78u)) return; // uiFadeText__Fii
L_18ff78:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ff84u)) return; // uiFadeText__Fii
L_18ff84:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ff90u)) return; // uiFadeText__Fii
L_18ff90:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ff9cu)) return; // uiFadeText__Fii
L_18ff9c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ffa8u)) return; // uiFadeText__Fii
L_18ffa8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x199ef0u, 0x18ffb4u)) return; // uiFadeText__Fii
L_18ffb4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x199ef0u); return; /* uiFadeText__Fii */
    call.jumpGuest(0x18ffe0u); return; // falls through
}
TMB_RESUMES(0x18f868, 0x18fa78u, 0x18fa98u, 0x18fab8u, 0x18fadcu, 0x18fae4u, 0x18fb28u, 0x18fb38u, 0x18fb48u, 0x18fb68u, 0x18fb78u, 0x18fb98u, 0x18fbb8u, 0x18fbc8u, 0x18fbd8u, 0x18fbe8u, 0x18fbf8u, 0x18fc08u, 0x18fc18u, 0x18fc28u, 0x18fc38u, 0x18fc48u, 0x18fc58u, 0x18fc68u, 0x18fc78u, 0x18fc88u, 0x18fca8u, 0x18fcb8u, 0x18fcc8u, 0x18fcd8u, 0x18fce8u, 0x18fcf8u, 0x18fd18u, 0x18fd38u, 0x18fd58u, 0x18fd78u, 0x18fd7cu, 0x18fd98u, 0x18fda8u, 0x18fdb8u, 0x18fdc8u, 0x18fdd8u, 0x18fde8u, 0x18fdf8u, 0x18fe18u, 0x18fe20u, 0x18fe28u, 0x18fe2cu, 0x18fe38u, 0x18fe48u, 0x18fe58u, 0x18fe68u, 0x18fe78u, 0x18fe88u, 0x18fe98u, 0x18fea8u, 0x18feb8u, 0x18fec8u, 0x18fed8u, 0x18fee8u, 0x18fef8u, 0x18ff08u, 0x18ff18u, 0x18ff28u, 0x18ff38u, 0x18ff48u, 0x18ff54u, 0x18ff60u, 0x18ff6cu, 0x18ff78u, 0x18ff84u, 0x18ff90u, 0x18ff9cu, 0x18ffa8u, 0x18ffb4u);

// uiFadeAmb__Fif
TMB_ROUTINE(0x18ffe0, "uiFadeAmb__Fif", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// uiChangeScreen__Fii
TMB_ROUTINE(0x18ffe8, "uiChangeScreen__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x190000u: goto L_190000;
    case 0x190028u: goto L_190028;
    case 0x19002cu: goto L_19002c;
    case 0x190054u: goto L_190054;
    case 0x190058u: goto L_190058;
    case 0x19007cu: goto L_19007c;
    case 0x190080u: goto L_190080;
    case 0x1900b8u: goto L_1900b8;
    case 0x1900bcu: goto L_1900bc;
    case 0x1900c8u: goto L_1900c8;
    case 0x1900ccu: goto L_1900cc;
    case 0x1900e4u: goto L_1900e4;
    case 0x1900e8u: goto L_1900e8;
    case 0x1900ecu: goto L_1900ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::changeScreenCnt)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
L_190000:;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, BZ_GP(sym::changeScreenCnt), BZ_W(4)); if (c) { goto L_190028; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTriggered))); if (c) { goto L_19002c; } }
    st<uint32_t>(call, BZ_GP(sym::changeMovieBuffered), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::movieIsPlaying), BZ_W(0));
L_190028:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTriggered)));
L_19002c:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_190054; } }
    BZ_D(2) = BZ_SD(5) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_190058; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieRequested), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieTriggered), BZ_W(3)); goto L_1900e4;
L_190054:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_190058:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::changeMovieBuffered))); if (c) { goto L_19007c; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_190080; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_190080; } }
    st<uint32_t>(call, BZ_GP(sym::changeMovieBuffered), BZ_W(3)); goto L_1900e4;
L_19007c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_190080:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1900e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1900ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1900bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_1900b8; } }
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1900cc; } }
L_1900b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1900bc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfcu))); if (call.callGuest(8, 0x1d4ff8u, 0x1900c8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1900c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1900cc:;
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(16));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfb0u), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::changeMovieBuffered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::changeScreenCnt), BZ_W(0));
L_1900e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1900e8:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1900ec:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x18ffe8, 0x190000u, 0x190028u, 0x19002cu, 0x190054u, 0x190058u, 0x19007cu, 0x190080u, 0x1900b8u, 0x1900bcu, 0x1900c8u, 0x1900ccu, 0x1900e4u, 0x1900e8u, 0x1900ecu);

// uiTitle_Main__Fv
TMB_ROUTINE(0x1900f8, "uiTitle_Main__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19013cu: goto L_19013c;
    case 0x190148u: goto L_190148;
    case 0x190150u: goto L_190150;
    case 0x190158u: goto L_190158;
    case 0x190164u: goto L_190164;
    case 0x190174u: goto L_190174;
    case 0x19018cu: goto L_19018c;
    case 0x190194u: goto L_190194;
    case 0x1901c4u: goto L_1901c4;
    case 0x1901d0u: goto L_1901d0;
    case 0x1901e0u: goto L_1901e0;
    case 0x1901f8u: goto L_1901f8;
    case 0x1901fcu: goto L_1901fc;
    case 0x19021cu: goto L_19021c;
    case 0x190234u: goto L_190234;
    case 0x190250u: goto L_190250;
    case 0x19026cu: goto L_19026c;
    case 0x190288u: goto L_190288;
    case 0x1902a4u: goto L_1902a4;
    case 0x1902c0u: goto L_1902c0;
    case 0x1902fcu: goto L_1902fc;
    case 0x190320u: goto L_190320;
    case 0x190328u: goto L_190328;
    case 0x190364u: goto L_190364;
    case 0x19037cu: goto L_19037c;
    case 0x1903d4u: goto L_1903d4;
    case 0x190438u: goto L_190438;
    case 0x190448u: goto L_190448;
    case 0x190458u: goto L_190458;
    case 0x19048cu: goto L_19048c;
    case 0x19049cu: goto L_19049c;
    case 0x1904a8u: goto L_1904a8;
    case 0x1904f4u: goto L_1904f4;
    case 0x190504u: goto L_190504;
    case 0x190514u: goto L_190514;
    case 0x19054cu: goto L_19054c;
    case 0x190574u: goto L_190574;
    case 0x1905a8u: goto L_1905a8;
    case 0x1905c8u: goto L_1905c8;
    case 0x1905e8u: goto L_1905e8;
    case 0x190608u: goto L_190608;
    case 0x19060cu: goto L_19060c;
    case 0x190628u: goto L_190628;
    case 0x190654u: goto L_190654;
    case 0x190694u: goto L_190694;
    case 0x1906b0u: goto L_1906b0;
    case 0x1906c8u: goto L_1906c8;
    case 0x1906d0u: goto L_1906d0;
    case 0x190748u: goto L_190748;
    case 0x19074cu: goto L_19074c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = 0x480000ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6760u))); // screenFading
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, BZ_GP(sym::ambFadeRate), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::gPlaySFXSample), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(17); st<uint32_t>(call, BZ_GP(sym::amb_level), BZ_W(17)); if (c) { goto L_19013c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x199ef0u, 0x19013cu)) return; // uiFadeText__Fii
L_19013c:;
    BZ_F(12) = BZ_W(0);
     if (call.callGuest(8, 0x18f6a8u, 0x190148u)) return; // offsetButtonLegend__Ff
L_190148:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); if (call.callGuest(8, 0x199880u, 0x190150u)) return;
L_190150:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x190158u)) return; // inputGetPlayerPad__Fi
L_190158:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x190164u)) return; // inputIsCtlAvailable__Fib
L_190164:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_190194; } }
     if (call.callGuest(8, 0x1f6a48u, 0x190174u)) return; // timerGetFieldCount__Fv
L_190174:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn))); if (c) { goto L_1901fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x19cef8u, 0x19018cu)) return; // displayWarning__Fi
L_19018c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn))); goto L_1901fc;
L_190194:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(2) = BZ_D(2) | 0x9be4ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn))); if (c) { goto L_1901fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8658u, 0x1901c4u)) return; // inputGetPlayerPad__Fi
L_1901c4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x1901d0u)) return; // inputIsCtlAvailable__Fib
L_1901d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn))); if (c) { goto L_1901fc; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1901e0u)) return; // timerGetFieldCount__Fv
L_1901e0:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn))); if (c) { goto L_1901fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x19cef8u, 0x1901f8u)) return; // displayWarning__Fi
L_1901f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn)));
L_1901fc:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    if (BZ_D(3) != 0) BZ_D(17) = BZ_D(18);
    { const bool c = BZ_D(3) != BZ_D(0); if (BZ_D(5) != 0) BZ_D(17) = BZ_D(2); if (c) { goto L_19021c; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn))); if (c) { goto L_1903d4; } }
L_19021c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179788u, 0x190234u)) return; // playUpOrDownSound__10ShellSoundi
L_190234:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d4ff8u, 0x190250u)) return; // hierSetSwitch__FP11_hierswitchi
L_190250:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x1d4ff8u, 0x19026cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19026c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u))); if (call.callGuest(8, 0x1d4ff8u, 0x190288u)) return; // hierSetSwitch__FP11_hierswitchi
L_190288:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u))); if (call.callGuest(8, 0x1d4ff8u, 0x1902a4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1902a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x24u))); if (call.callGuest(8, 0x1d4ff8u, 0x1902c0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1902c0:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(2) = BZ_D(2) | 0x9be4ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(2) = BZ_SD(4) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(8) + BZ_D(0); if (c) { goto L_1902fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_19037c;
L_1902fc:;
    BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_190320; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = 0x10000ull; goto L_190328; } }
    { const bool c = BZ_D(17) != BZ_D(18); if (c) { BZ_D(3) = 0x10000ull; goto L_190328; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
L_190320:;
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_19037c;
L_190328:;
    BZ_D(4) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = BZ_D(3) | 0x9be4ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(2) = 0x10000ull; if (c) { goto L_190364; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_190364; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_19037c;
L_190364:;
    BZ_D(2) = BZ_D(2) | 0x9be4ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_19037c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x9be4ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19074c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_1903d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_190748; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(7) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1be4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(17); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_19048c; } }
    st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(18));
    st<uint32_t>(call, (BZ_W(6) + 0x1be8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x50u))); if (call.callGuest(8, 0x1d4ff8u, 0x190438u)) return; // hierSetSwitch__FP11_hierswitchi
L_190438:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5cu))); if (call.callGuest(8, 0x1d4ff8u, 0x190448u)) return; // hierSetSwitch__FP11_hierswitchi
L_190448:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x60u))); if (call.callGuest(8, 0x1d4ff8u, 0x190458u)) return; // hierSetSwitch__FP11_hierswitchi
L_190458:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_19048c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_190574; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8658u, 0x19049cu)) return; // inputGetPlayerPad__Fi
L_19049c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x1904a8u)) return; // inputIsCtlAvailable__Fib
L_1904a8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_19054c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x2360u), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x1becu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x235cu), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1be4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xa0u))); if (call.callGuest(8, 0x1d4ff8u, 0x1904f4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1904f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xacu))); if (call.callGuest(8, 0x1d4ff8u, 0x190504u)) return; // hierSetSwitch__FP11_hierswitchi
L_190504:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb0u))); if (call.callGuest(8, 0x1d4ff8u, 0x190514u)) return; // hierSetSwitch__FP11_hierswitchi
L_190514:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(2));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_19054c:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_190574:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_190654; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x74u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x964u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2220u)));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18)); if (call.callGuest(8, 0x1d4ff8u, 0x1905a8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1905a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x968u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2258u))); if (call.callGuest(8, 0x1d4ff8u, 0x1905c8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1905c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x96cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2290u))); if (call.callGuest(8, 0x1d4ff8u, 0x1905e8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1905e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff6u);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19060c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x964u))); if (call.callGuest(8, 0x1d4ff8u, 0x190608u)) return; // hierSetSwitch__FP11_hierswitchi
L_190608:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentPoster)));
L_19060c:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffff7u);
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_190628; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x968u))); if (call.callGuest(8, 0x1d4ff8u, 0x190628u)) return; // hierSetSwitch__FP11_hierswitchi
L_190628:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_190654:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_190694; } }
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18));
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_190694:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19074c; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x1906b0u)) return; // playShellSFXSound__10ShellSoundi
L_1906b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x72u);
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3)); if (call.callGuest(8, 0x19dde8u, 0x1906c8u)) return; // setSliderPositions__Fv
L_1906c8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19de38u, 0x1906d0u)) return; // blankSliders__Fi
L_1906d0:;
    BZ_D(5) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x6b70u); // uiVibrator
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x6b60u); // uiControls
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_D(7) = 0x480000ull;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiAmbient)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6b60u))); // uiControls
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x6b80u); // uiControls_restore
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, BZ_GP(sym::uiMono_restore), BZ_W(15));
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume_restore), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume_restore), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient_restore), BZ_W(18));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty)));
    st<uint32_t>(call, (BZ_W(7) + 0x6b80u), BZ_W(11)); // uiControls_restore
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(8));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty_restore), BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(14));
    st<uint32_t>(call, BZ_GP(sym::options_main_line), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::displayResetValues), BZ_W(0));
L_190748:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_19074c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1900f8, 0x19013cu, 0x190148u, 0x190150u, 0x190158u, 0x190164u, 0x190174u, 0x19018cu, 0x190194u, 0x1901c4u, 0x1901d0u, 0x1901e0u, 0x1901f8u, 0x1901fcu, 0x19021cu, 0x190234u, 0x190250u, 0x19026cu, 0x190288u, 0x1902a4u, 0x1902c0u, 0x1902fcu, 0x190320u, 0x190328u, 0x190364u, 0x19037cu, 0x1903d4u, 0x190438u, 0x190448u, 0x190458u, 0x19048cu, 0x19049cu, 0x1904a8u, 0x1904f4u, 0x190504u, 0x190514u, 0x19054cu, 0x190574u, 0x1905a8u, 0x1905c8u, 0x1905e8u, 0x190608u, 0x19060cu, 0x190628u, 0x190654u, 0x190694u, 0x1906b0u, 0x1906c8u, 0x1906d0u, 0x190748u, 0x19074cu);

TMB_WAITS(0x1900f8);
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
// acceptOptionsSettings__Fv
TMB_ROUTINE(0x193300, "acceptOptionsSettings__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193434u: goto L_193434;
    case 0x193440u: goto L_193440;
    case 0x19345cu: goto L_19345c;
    case 0x193468u: goto L_193468;
    case 0x193474u: goto L_193474;
    case 0x193480u: goto L_193480;
    case 0x193490u: goto L_193490;
    case 0x1934a0u: goto L_1934a0;
    case 0x1934b0u: goto L_1934b0;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = 0x480000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x6b70u); // uiVibrator
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume)));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x6b60u); // uiControls
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_D(21) = BZ_D(0) < BZ_D(12) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(6) + 0x6668u), BZ_W(12));
    BZ_D(5) = BZ_D(11) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(7) + 0x216cu), BZ_W(11));
    BZ_D(15) = 0x480000ull;
    st<uint32_t>(call, (BZ_W(7) + 0x2170u), BZ_W(13));
    BZ_D(20) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6b60u))); // uiControls
    BZ_D(10) = bozo::sx32(BZ_W(20) + 0x6b90u); // uiVibrator_restore
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6b70u))); // uiVibrator
    BZ_D(9) = bozo::sx32(BZ_W(15) + 0x6b80u); // uiControls_restore
    st<uint32_t>(call, (BZ_W(6) + 0x6658u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(7) + 0x2178u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, (BZ_W(6) + 0x665cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x217cu), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    st<uint32_t>(call, (BZ_W(6) + 0x6660u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(7) + 0x2180u), BZ_W(2));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    st<uint32_t>(call, (BZ_W(7) + 0x2184u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x6654u), BZ_W(8));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::uiBrightnessFactor));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiAmbient)));
    st<uint32_t>(call, (BZ_W(6) + 0x6664u), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume_restore), BZ_W(13));
    st<uint32_t>(call, BZ_GP(sym::uiMono_restore), BZ_W(12));
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume_restore), BZ_W(11));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty_restore), BZ_W(8));
    st<uint32_t>(call, (BZ_W(7) + 0x2174u), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient_restore), BZ_W(2));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6b60u))); // uiControls
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6b70u))); // uiVibrator
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    st<uint32_t>(call, (BZ_W(20) + 0x6b90u), BZ_W(6)); // uiVibrator_restore
    st<uint32_t>(call, (BZ_W(15) + 0x6b80u), BZ_W(8)); // uiControls_restore
    st<uint32_t>(call, (BZ_W(7) + 0x2390u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(9) + 0xcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(10) + 0x8u), BZ_W(12)); if (call.callGuest(8, 0x1bb758u, 0x193434u)) return; // snd_SetMasterVolume
L_193434:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bb758u, 0x193440u)) return; // snd_SetMasterVolume
L_193440:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6b60u)));
    st<uint32_t>(call, BZ_GP(sym::oldUiSFXVolume), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::oldUiMusicVolume), BZ_W(2)); if (call.callGuest(8, 0x1d85d0u, 0x19345cu)) return; // inputSetAlternateButtons__Fii
L_19345c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d85d0u, 0x193468u)) return; // inputSetAlternateButtons__Fii
L_193468:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d85d0u, 0x193474u)) return; // inputSetAlternateButtons__Fii
L_193474:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d85d0u, 0x193480u)) return; // inputSetAlternateButtons__Fii
L_193480:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6b70u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1d82f8u, 0x193490u)) return; // inputSetPlayerActuator__Fib
L_193490:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1d82f8u, 0x1934a0u)) return; // inputSetPlayerActuator__Fib
L_1934a0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1d82f8u, 0x1934b0u)) return; // inputSetPlayerActuator__Fib
L_1934b0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1d82f8u); return; /* inputSetPlayerActuator__Fib */
    call.jumpGuest(0x1934e0u); return; // falls through
}
TMB_RESUMES(0x193300, 0x193434u, 0x193440u, 0x19345cu, 0x193468u, 0x193474u, 0x193480u, 0x193490u, 0x1934a0u, 0x1934b0u);

TMB_WAITS(0x193300);
// setLoadedOptionsSettings__Fv
TMB_ROUTINE(0x1934e0, "setLoadedOptionsSettings__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193614u: goto L_193614;
    case 0x193620u: goto L_193620;
    case 0x19362cu: goto L_19362c;
    case 0x193638u: goto L_193638;
    case 0x193644u: goto L_193644;
    case 0x193650u: goto L_193650;
    case 0x193664u: goto L_193664;
    case 0x193674u: goto L_193674;
    case 0x193684u: goto L_193684;
    case 0x193694u: goto L_193694;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6b70u); // uiVibrator
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x6b60u); // uiControls
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(21) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(19) = 0x480000ull;
    BZ_D(30) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2178u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6668u)));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0x6b80u); // uiControls_restore
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x216cu)));
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0x6b90u); // uiVibrator_restore
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2170u)));
    BZ_D(22) = BZ_D(0) < BZ_D(10) ? 1u : 0u;
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6658u)));
    BZ_D(5) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x6b70u), BZ_W(30)); // uiVibrator
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x6b60u), BZ_W(25)); // uiControls
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x217cu)));
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x665cu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x2174u));
    BZ_D(1) = 0x41c00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(24));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(23));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2180u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6660u)));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(20));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(11) = bozo::sx32(BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(14));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6654u)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2184u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x6664u)));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume_restore), BZ_W(15));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty_restore), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::uiMono), BZ_W(10));
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume), BZ_W(9));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume), BZ_W(15));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_W(11));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(13));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(12));
    st<uint32_t>(call, BZ_GP(sym::uiMono_restore), BZ_W(10));
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume_restore), BZ_W(9));
    st<uint32_t>(call, BZ_GP(sym::uiBrightnessFactor), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient_restore), BZ_W(11));
    st<uint32_t>(call, (BZ_W(19) + 0x6b90u), BZ_W(30)); // uiVibrator_restore
    st<uint32_t>(call, (BZ_W(21) + 0x6b80u), BZ_W(25)); // uiControls_restore
    st<uint32_t>(call, (BZ_W(7) + 0x2390u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(23));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(12));
    st<uint32_t>(call, (BZ_W(8) + 0xcu), BZ_W(13));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(24)); if (call.callGuest(8, 0x1bb758u, 0x193614u)) return; // snd_SetMasterVolume
L_193614:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bb758u, 0x193620u)) return; // snd_SetMasterVolume
L_193620:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6b60u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d85d0u, 0x19362cu)) return; // inputSetAlternateButtons__Fii
L_19362c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d85d0u, 0x193638u)) return; // inputSetAlternateButtons__Fii
L_193638:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d85d0u, 0x193644u)) return; // inputSetAlternateButtons__Fii
L_193644:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d85d0u, 0x193650u)) return; // inputSetAlternateButtons__Fii
L_193650:;
    BZ_D(2) = 0x480000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6b70u))); // uiVibrator
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1d82f8u, 0x193664u)) return; // inputSetPlayerActuator__Fib
L_193664:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1d82f8u, 0x193674u)) return; // inputSetPlayerActuator__Fib
L_193674:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1d82f8u, 0x193684u)) return; // inputSetPlayerActuator__Fib
L_193684:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u; if (call.callGuest(8, 0x1d82f8u, 0x193694u)) return; // inputSetPlayerActuator__Fib
L_193694:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::oldUiSFXVolume), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::oldUiMusicVolume), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::uiSaveSettings), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::uiLoadSettings), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1934e0, 0x193614u, 0x193620u, 0x19362cu, 0x193638u, 0x193644u, 0x193650u, 0x193664u, 0x193674u, 0x193684u, 0x193694u);

TMB_WAITS(0x1934e0);
// initUIOptionsVars__Fv
TMB_ROUTINE(0x1936e0, "initUIOptionsVars__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2178u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x216cu)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6668u)));
    BZ_D(3) = 0x480000ull;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2170u)));
    BZ_D(2) = 0x480000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6658u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x6b70u); // uiVibrator
    st<uint32_t>(call, (BZ_W(3) + 0x6b70u), BZ_W(9)); // uiVibrator
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x6b60u); // uiControls
    st<uint32_t>(call, (BZ_W(2) + 0x6b60u), BZ_W(8)); // uiControls
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x217cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x665cu)));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2180u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2174u));
    BZ_D(1) = 0x41c00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6660u)));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2184u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6654u)));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient), BZ_F(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6664u)));
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty), BZ_W(8));
    st<uint32_t>(call, BZ_GP(sym::uiMono), BZ_W(12));
    st<uint32_t>(call, BZ_GP(sym::oldUiSFXVolume), BZ_W(11));
    st<uint32_t>(call, BZ_GP(sym::oldUiMusicVolume), BZ_W(10));
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume), BZ_W(11));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume), BZ_W(10));
    st<uint32_t>(call, BZ_GP(sym::uiBrightnessFactor), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::uiSaveSettings), BZ_W(0));
    { st<uint32_t>(call, BZ_GP(sym::uiLoadSettings), BZ_W(0)); return; }
}

TMB_WAITS(0x1936e0);
// uiLoadPrefs__Fv
TMB_ROUTINE(0x1937a0, "uiLoadPrefs__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1937c0u: goto L_1937c0;
    case 0x1937ccu: goto L_1937cc;
    case 0x1937ecu: goto L_1937ec;
    case 0x193810u: goto L_193810;
    case 0x193828u: goto L_193828;
    case 0x193838u: goto L_193838;
    case 0x19383cu: goto L_19383c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = 0x10000ull; if (call.callGuest(8, 0x199880u, 0x1937c0u)) return;
L_1937c0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(16) = BZ_D(16) | 0x8000ull; if (call.callGuest(8, 0x18f6a8u, 0x1937ccu)) return; // offsetButtonLegend__Ff
L_1937cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x1fa4u), BZ_W(17)); if (call.callGuest(8, 0x19e9a8u, 0x1937ecu)) return; // loadPrefs__9UiMemCardi
L_1937ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_193810; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1fe0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_193838; } }
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2)); goto L_193838;
L_193810:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1fe0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_19383c; } }
     if (call.callGuest(8, 0x1934e0u, 0x193828u)) return; // setLoadedOptionsSettings__Fv
L_193828:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x73u);
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0));
L_193838:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_19383c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1937a0, 0x1937c0u, 0x1937ccu, 0x1937ecu, 0x193810u, 0x193828u, 0x193838u, 0x19383cu);

TMB_WAITS(0x1937a0);
// uiSavePrefs__Fv
TMB_ROUTINE(0x193850, "uiSavePrefs__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193870u: goto L_193870;
    case 0x19387cu: goto L_19387c;
    case 0x193884u: goto L_193884;
    case 0x1938a4u: goto L_1938a4;
    case 0x1938c8u: goto L_1938c8;
    case 0x1938e4u: goto L_1938e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = 0x10000ull; if (call.callGuest(8, 0x199880u, 0x193870u)) return;
L_193870:;
    BZ_F(12) = BZ_W(0);
    BZ_D(16) = BZ_D(16) | 0x8000ull; if (call.callGuest(8, 0x18f6a8u, 0x19387cu)) return; // offsetButtonLegend__Ff
L_19387c:;
     if (call.callGuest(8, 0x193300u, 0x193884u)) return; // acceptOptionsSettings__Fv
L_193884:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x1fa4u), BZ_W(17)); if (call.callGuest(8, 0x19e8a8u, 0x1938a4u)) return; // savePrefs__9UiMemCardi
L_1938a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1938c8; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1fe0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_1938e4; } }
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2)); goto L_1938e4;
L_1938c8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1fe0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x73u); if (c) { goto L_1938e4; } }
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0));
L_1938e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x193850, 0x193870u, 0x19387cu, 0x193884u, 0x1938a4u, 0x1938c8u, 0x1938e4u);

TMB_WAITS(0x193850);
// playCharIntro__Fv
TMB_ROUTINE(0x1938f8, "playCharIntro__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193928u: goto L_193928;
    case 0x193930u: goto L_193930;
    case 0x193980u: goto L_193980;
    case 0x193984u: goto L_193984;
    case 0x19399cu: goto L_19399c;
    case 0x1939acu: goto L_1939ac;
    case 0x1939e4u: goto L_1939e4;
    case 0x1939e8u: goto L_1939e8;
    default: break;
    }
    BZ_D(2) = 0x480000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = 0x480000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(2) + 0x661cu)); // pov_z+0x74
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x193928u)) return; // setPov__Ffff
L_193928:;
     if (call.callGuest(8, 0x1f6a48u, 0x193930u)) return; // timerGetFieldCount__Fv
L_193930:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::charIntroMovieTriggered)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); if (c) { goto L_1939ac; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterMovieNum)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2220u)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_193980; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum))); if (c) { goto L_193980; } }
    BZ_D(2) = BZ_SD(2) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x83u); if (c) { goto L_193984; } }
L_193980:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x88u);
L_193984:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    BZ_D(4) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179668u, 0x19399cu)) return; // stopShellMusic__10ShellSound
L_19399c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::charIntroMovieTriggered), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2)); goto L_1939e4;
L_1939ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1939e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_1939e8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); if (c) { goto L_1939e8; } }
    st<uint32_t>(call, BZ_GP(sym::startNewStory), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::charIntroMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0));
L_1939e4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1939e8:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1938f8, 0x193928u, 0x193930u, 0x193980u, 0x193984u, 0x19399cu, 0x1939acu, 0x1939e4u, 0x1939e8u);

TMB_WAITS(0x1938f8);
// uiPlayArenaMovie__Fv
TMB_ROUTINE(0x1939f0, "uiPlayArenaMovie__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193a30u: goto L_193a30;
    case 0x193a40u: goto L_193a40;
    case 0x193a48u: goto L_193a48;
    case 0x193a7cu: goto L_193a7c;
    case 0x193a98u: goto L_193a98;
    case 0x193aa0u: goto L_193aa0;
    case 0x193adcu: goto L_193adc;
    case 0x193b08u: goto L_193b08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = 0x480000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6238u); // pov_x
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x63f0u); // pov_y
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x65a8u); // pov_z
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x74u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x74u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x74u)); if (call.callGuest(8, 0x18f658u, 0x193a30u)) return; // setPov__Ffff
L_193a30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x193a40u)) return; // timerGetFieldCount__Fv
L_193a40:;
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x193a48u)) return; // timerGetFieldCount__Fv
L_193a48:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieStartTime)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::arenaMovieTriggered)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) - BZ_W(3)); if (c) { goto L_193aa0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x84u); if (c) { goto L_193a7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x88u);
L_193a7c:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::arenaMovieTriggered), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x193a98u)) return; // timerGetFieldCount__Fv
L_193a98:;
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(2)); goto L_193adc;
L_193aa0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer))); if (c) { goto L_193adc; } }
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_193adc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); if (c) { goto L_193adc; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x168u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x168u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x168u));
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::arenaMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); if (call.callGuest(8, 0x18f658u, 0x193adcu)) return; // setPov__Ffff
L_193adc:;
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193b08; } }
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(2));
L_193b08:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1939f0, 0x193a30u, 0x193a40u, 0x193a48u, 0x193a7cu, 0x193a98u, 0x193aa0u, 0x193adcu, 0x193b08u);

// uiPlayMidgameMovie__Fv
TMB_ROUTINE(0x193b28, "uiPlayMidgameMovie__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193b88u: goto L_193b88;
    case 0x193b98u: goto L_193b98;
    case 0x193ba0u: goto L_193ba0;
    case 0x193bd8u: goto L_193bd8;
    case 0x193bf0u: goto L_193bf0;
    case 0x193c38u: goto L_193c38;
    case 0x193c44u: goto L_193c44;
    case 0x193c4cu: goto L_193c4c;
    case 0x193c50u: goto L_193c50;
    case 0x193c90u: goto L_193c90;
    case 0x193ca0u: goto L_193ca0;
    case 0x193cc0u: goto L_193cc0;
    case 0x193cc8u: goto L_193cc8;
    case 0x193cd8u: goto L_193cd8;
    case 0x193cecu: goto L_193cec;
    case 0x193d1cu: goto L_193d1c;
    case 0x193d48u: goto L_193d48;
    case 0x193d4cu: goto L_193d4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(19) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(20) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x6238u); // pov_x
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x65a8u); // pov_z
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x63f0u); // pov_y
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x193b88u)) return; // setPov__Ffff
L_193b88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x193b98u)) return; // timerGetFieldCount__Fv
L_193b98:;
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x193ba0u)) return; // timerGetFieldCount__Fv
L_193ba0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieStartTime)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::midGameMovieTriggered)));
    BZ_D(22) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_193bf0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x85u); if (c) { goto L_193bd8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x88u);
L_193bd8:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::midGameMovieTriggered), BZ_W(17)); goto L_193c38;
L_193bf0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::midGameBlackMovieTriggered)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_193c4c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(17) != BZ_D(2);  if (c) { goto L_193c50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193c50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193c50; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x88u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::midGameBlackMovieTriggered), BZ_W(3));
L_193c38:;
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x193c44u)) return; // timerGetFieldCount__Fv
L_193c44:;
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(2)); goto L_193d1c;
L_193c4c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_193c50:;
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_193d1c; } }
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer))); if (c) { goto L_193d1c; } }
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_193d1c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_193d1c; } }
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(18) = 0x10000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(18) = BZ_D(18) | 0x9ec0ull;
    st<uint32_t>(call, (BZ_W(2) + 0x1fd4u), BZ_W(0)); if (call.callGuest(8, 0x199880u, 0x193c90u)) return;
L_193c90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x19eb78u, 0x193ca0u)) return; // saveGame__9UiMemCardi
L_193ca0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_193cc0; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f88u)));
    { const bool c = BZ_D(3) == BZ_D(17); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_193d4c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2188u))); goto L_193cc8;
L_193cc0:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2188u)));
L_193cc8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (c) { goto L_193cec; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x193cd8u)) return; // reset__9UiMemCardb
L_193cd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x1fe4u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x1f88u), BZ_W(17)); goto L_193d48;
L_193cec:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x6238u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x63f0u);
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x65a8u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x168u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x168u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x168u));
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::midGameMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::midGameBlackMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); if (call.callGuest(8, 0x18f658u, 0x193d1cu)) return; // setPov__Ffff
L_193d1c:;
    BZ_F(1) = BZ_W(22);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193d48; } }
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(2));
L_193d48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_193d4c:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x193b28, 0x193b88u, 0x193b98u, 0x193ba0u, 0x193bd8u, 0x193bf0u, 0x193c38u, 0x193c44u, 0x193c4cu, 0x193c50u, 0x193c90u, 0x193ca0u, 0x193cc0u, 0x193cc8u, 0x193cd8u, 0x193cecu, 0x193d1cu, 0x193d48u, 0x193d4cu);

TMB_WAITS(0x193b28);
// uiPlayRoofMovie__Fv
TMB_ROUTINE(0x193d70, "uiPlayRoofMovie__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193db0u: goto L_193db0;
    case 0x193dc0u: goto L_193dc0;
    case 0x193dc8u: goto L_193dc8;
    case 0x193dfcu: goto L_193dfc;
    case 0x193e18u: goto L_193e18;
    case 0x193e20u: goto L_193e20;
    case 0x193e5cu: goto L_193e5c;
    case 0x193e88u: goto L_193e88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = 0x480000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6238u); // pov_x
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x63f0u); // pov_y
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x65a8u); // pov_z
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x74u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x74u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x74u)); if (call.callGuest(8, 0x18f658u, 0x193db0u)) return; // setPov__Ffff
L_193db0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x193dc0u)) return; // timerGetFieldCount__Fv
L_193dc0:;
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x193dc8u)) return; // timerGetFieldCount__Fv
L_193dc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieStartTime)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::roofMovieTriggered)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(2) - BZ_W(3)); if (c) { goto L_193e20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x86u); if (c) { goto L_193dfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x88u);
L_193dfc:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::roofMovieTriggered), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x193e18u)) return; // timerGetFieldCount__Fv
L_193e18:;
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(2)); goto L_193e5c;
L_193e20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer))); if (c) { goto L_193e5c; } }
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_193e5c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); if (c) { goto L_193e5c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x168u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x168u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x168u));
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::roofMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); if (call.callGuest(8, 0x18f658u, 0x193e5cu)) return; // setPov__Ffff
L_193e5c:;
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193e88; } }
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(2));
L_193e88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x193d70, 0x193db0u, 0x193dc0u, 0x193dc8u, 0x193dfcu, 0x193e18u, 0x193e20u, 0x193e5cu, 0x193e88u);

// uiPlayEndMovie__Fv
TMB_ROUTINE(0x193ea8, "uiPlayEndMovie__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x193ee4u: goto L_193ee4;
    case 0x193ef4u: goto L_193ef4;
    case 0x193f2cu: goto L_193f2c;
    case 0x193f44u: goto L_193f44;
    case 0x193f4cu: goto L_193f4c;
    case 0x193f54u: goto L_193f54;
    case 0x193fa0u: goto L_193fa0;
    case 0x193fa4u: goto L_193fa4;
    case 0x194000u: goto L_194000;
    case 0x194040u: goto L_194040;
    case 0x1940a4u: goto L_1940a4;
    case 0x1940d0u: goto L_1940d0;
    case 0x1940d4u: goto L_1940d4;
    case 0x194104u: goto L_194104;
    case 0x194120u: goto L_194120;
    case 0x194128u: goto L_194128;
    case 0x194130u: goto L_194130;
    case 0x194134u: goto L_194134;
    case 0x194144u: goto L_194144;
    case 0x194160u: goto L_194160;
    case 0x194178u: goto L_194178;
    case 0x194198u: goto L_194198;
    case 0x19419cu: goto L_19419c;
    case 0x1941a4u: goto L_1941a4;
    case 0x1941ccu: goto L_1941cc;
    case 0x1941e8u: goto L_1941e8;
    case 0x194234u: goto L_194234;
    case 0x194238u: goto L_194238;
    case 0x194274u: goto L_194274;
    case 0x19428cu: goto L_19428c;
    case 0x1942acu: goto L_1942ac;
    case 0x1942b0u: goto L_1942b0;
    case 0x1942b8u: goto L_1942b8;
    case 0x1942d4u: goto L_1942d4;
    case 0x1942ecu: goto L_1942ec;
    case 0x1942f8u: goto L_1942f8;
    case 0x194318u: goto L_194318;
    default: break;
    }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); // pov_z+0x74
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x18f658u, 0x193ee4u)) return; // setPov__Ffff
L_193ee4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x193ef4u)) return; // timerGetFieldCount__Fv
L_193ef4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieStartTime)));
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(19) = bozo::sx32(BZ_W(2) - BZ_W(4)); if (c) { goto L_1941cc; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::endingMovieTriggered)));
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_193f54; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x87u);
L_193f2c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::endingMovieTriggered), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::overrideEndingLock), BZ_W(6));
L_193f44:;
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x193f4cu)) return; // timerGetFieldCount__Fv
L_193f4c:;
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(2)); goto L_1942ec;
L_193f54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::endingBlackMovieTriggered)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_193fa0; } }
    { const bool c = BZ_D(16) != BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193fa4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193fa4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_193fa4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x88u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::endingBlackMovieTriggered), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); if (call.checkpoint(32, 0x193f44u)) return; goto L_193f44;
L_193fa0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_193fa4:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::minionUnlockMovieTriggered))); goto L_1940d0; } }
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::minionUnlockMovieTriggered))); if (c) { goto L_1940d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1940d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1940d4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::minionUnlockMovieTriggered)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_1940d4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = 0x10000ull;
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::minionUnlockMovieTriggered), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xa290ull;
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_194000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(2));
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x194000u)) return; goto L_194000; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1da4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_194040:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_D(5) ^ BZ_D(2);
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(4) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x194040u)) return; goto L_194040; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(18) != BZ_D(6); BZ_D(5) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_1940a4; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2290u)));
    { const bool c = BZ_D(2) != BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcau); if (c) { goto L_1942f8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x2188u), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::minionUnlockMovieTriggered), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x21c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
L_1940a4:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2290u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(5) != BZ_D(6);  if (c) { goto L_1942f8; } }
    st<uint32_t>(call, (BZ_W(2) + 0x2188u), BZ_W(5));
    st<uint32_t>(call, BZ_W(3), BZ_W(0)); goto L_1942f8;
L_1940d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1940d4:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::minionUnlockMovieDismissed))); if (c) { goto L_194130; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_194134; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_194134; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_194134; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8710u, 0x194104u)) return; // inputGetAnyInput__Fi
L_194104:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_194120; } }
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::minionUnlockMovieDismissed), BZ_W(4)); goto L_1942f8;
L_194120:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x19cef8u, 0x194128u)) return; // displayWarning__Fi
L_194128:;
     goto L_1942ec;
L_194130:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_194134:;
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_194144; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1942ec; } }
L_194144:;
    BZ_D(16) = 0x10000ull;
    BZ_D(17) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(17) = BZ_D(17) | 0x9ec0ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x1fd4u), BZ_W(0)); if (call.callGuest(8, 0x199880u, 0x194160u)) return;
L_194160:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x1fe4u), BZ_W(18)); if (call.callGuest(8, 0x19eb78u, 0x194178u)) return; // saveGame__9UiMemCardi
L_194178:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_194198; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f88u)));
    { const bool c = BZ_D(3) == BZ_D(18); BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(17)); if (c) { goto L_194318; } }
     goto L_19419c;
L_194198:;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(17));
L_19419c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x1941a4u)) return; // reset__9UiMemCardb
L_1941a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6du);
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::endingMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::minionUnlockMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::minionUnlockMovieDismissed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); goto L_1942f8;
L_1941cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::endingMovieTriggered))); if (c) { goto L_1942ec; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_1941e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcbu); if (call.checkpoint(32, 0x193f2cu)) return; goto L_193f2c;
L_1941e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::endingBlackMovieTriggered)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_194234; } }
    { const bool c = BZ_D(16) != BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_194238; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_194238; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_194238; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x88u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::endingBlackMovieTriggered), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); if (call.checkpoint(32, 0x193f44u)) return; goto L_193f44;
L_194234:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_194238:;
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_1942ec; } }
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer))); if (c) { goto L_1942ec; } }
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_1942ec; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = 0x10000ull; if (c) { goto L_1942ec; } }
    BZ_D(18) = 0x10000ull;
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(18) = BZ_D(18) | 0x9ec0ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x1fd4u), BZ_W(0)); if (call.callGuest(8, 0x199880u, 0x194274u)) return;
L_194274:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x54u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x1fe4u), BZ_W(16)); if (call.callGuest(8, 0x19eb78u, 0x19428cu)) return; // saveGame__9UiMemCardi
L_19428c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1942ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f88u)));
    { const bool c = BZ_D(3) == BZ_D(16); BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(18)); if (c) { goto L_194318; } }
     goto L_1942b0;
L_1942ac:;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(18));
L_1942b0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x1942b8u)) return; // reset__9UiMemCardb
L_1942b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::endingMovieTriggered), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::endingBlackMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); if (call.callGuest(8, 0x19e388u, 0x1942d4u)) return; // reset__9UiMemCardb
L_1942d4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6du);
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(2)); goto L_1942f8;
L_1942ec:;
    BZ_F(1) = BZ_W(19);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
L_1942f8:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_194318; } }
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(2));
L_194318:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x193ea8, 0x193ee4u, 0x193ef4u, 0x193f2cu, 0x193f44u, 0x193f4cu, 0x193f54u, 0x193fa0u, 0x193fa4u, 0x194000u, 0x194040u, 0x1940a4u, 0x1940d0u, 0x1940d4u, 0x194104u, 0x194120u, 0x194128u, 0x194130u, 0x194134u, 0x194144u, 0x194160u, 0x194178u, 0x194198u, 0x19419cu, 0x1941a4u, 0x1941ccu, 0x1941e8u, 0x194234u, 0x194238u, 0x194274u, 0x19428cu, 0x1942acu, 0x1942b0u, 0x1942b8u, 0x1942d4u, 0x1942ecu, 0x1942f8u, 0x194318u);

TMB_WAITS(0x193ea8);
// uiPlayCreditsMovieEtc__Fv
TMB_ROUTINE(0x194338, "uiPlayCreditsMovieEtc__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x194378u: goto L_194378;
    case 0x194388u: goto L_194388;
    case 0x1943c4u: goto L_1943c4;
    case 0x1943f8u: goto L_1943f8;
    case 0x194400u: goto L_194400;
    case 0x194408u: goto L_194408;
    case 0x19443cu: goto L_19443c;
    case 0x194440u: goto L_194440;
    case 0x194444u: goto L_194444;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = 0x480000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x6238u); // pov_x
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x63f0u); // pov_y
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x65a8u); // pov_z
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x74u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x74u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x74u)); if (call.callGuest(8, 0x18f658u, 0x194378u)) return; // setPov__Ffff
L_194378:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x194388u)) return; // timerGetFieldCount__Fv
L_194388:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::creditsMovieTriggered)));
    { const bool c = BZ_D(16) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2)); if (c) { goto L_1943c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xc9u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::creditsMovieTriggered), BZ_W(5));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x2308u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2364u), BZ_W(0)); goto L_19443c;
L_1943c4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_194440; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieTimer)));
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_194444; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_194444; } }
    st<uint32_t>(call, BZ_GP(sym::creditsMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0)); if (call.callGuest(8, 0x19c240u, 0x1943f8u)) return; // initUINonPersistantGlobalVars__Fv
L_1943f8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd238u, 0x194400u)) return; // viewGetViewCs__Fi
L_194400:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x18f868u, 0x194408u)) return; // uiInitScreens__FP3_cs
L_194408:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x6238u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x63f0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(19) + 0x65a8u));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x18f658u); return; /* setPov__Ffff */
L_19443c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_194440:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_194444:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x194338, 0x194378u, 0x194388u, 0x1943c4u, 0x1943f8u, 0x194400u, 0x194408u, 0x19443cu, 0x194440u, 0x194444u);

TMB_WAITS(0x194338);
// uiblackScreen__Fv
TMB_ROUTINE(0x194458, "uiblackScreen__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x194490u: goto L_194490;
    case 0x194494u: goto L_194494;
    case 0x1944a0u: goto L_1944a0;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blackScreenCount)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::blackScreenCount), BZ_W(3)); if (c) { goto L_194494; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x194490u)) return; // setPov__Ffff
L_194490:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blackScreenCount)));
L_194494:;
    BZ_D(2) = BZ_SD(3) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::blackScreenCount), BZ_W(0)); goto L_1944a0; } }
L_1944a0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x194458, 0x194490u, 0x194494u, 0x1944a0u);

// LoadingBarBackground__Fv
TMB_ROUTINE(0x1944b0, "LoadingBarBackground__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x194510u: goto L_194510;
    case 0x194518u: goto L_194518;
    case 0x194524u: goto L_194524;
    case 0x194528u: goto L_194528;
    case 0x19455cu: goto L_19455c;
    case 0x19456cu: goto L_19456c;
    case 0x19457cu: goto L_19457c;
    case 0x19458cu: goto L_19458c;
    case 0x19459cu: goto L_19459c;
    case 0x1945acu: goto L_1945ac;
    case 0x1945b4u: goto L_1945b4;
    case 0x1945c4u: goto L_1945c4;
    case 0x1945d4u: goto L_1945d4;
    case 0x1945e4u: goto L_1945e4;
    case 0x1945f4u: goto L_1945f4;
    case 0x194604u: goto L_194604;
    case 0x194614u: goto L_194614;
    case 0x194624u: goto L_194624;
    case 0x19462cu: goto L_19462c;
    case 0x19463cu: goto L_19463c;
    case 0x19464cu: goto L_19464c;
    case 0x19465cu: goto L_19465c;
    case 0x19466cu: goto L_19466c;
    case 0x194674u: goto L_194674;
    case 0x194684u: goto L_194684;
    case 0x19468cu: goto L_19468c;
    case 0x19469cu: goto L_19469c;
    case 0x1946a4u: goto L_1946a4;
    case 0x1946b4u: goto L_1946b4;
    case 0x1946bcu: goto L_1946bc;
    case 0x1946ccu: goto L_1946cc;
    case 0x1946dcu: goto L_1946dc;
    case 0x1946ecu: goto L_1946ec;
    case 0x1946fcu: goto L_1946fc;
    case 0x19470cu: goto L_19470c;
    case 0x19471cu: goto L_19471c;
    case 0x19472cu: goto L_19472c;
    case 0x194734u: goto L_194734;
    case 0x194744u: goto L_194744;
    case 0x194754u: goto L_194754;
    case 0x194764u: goto L_194764;
    case 0x194774u: goto L_194774;
    case 0x194784u: goto L_194784;
    case 0x194794u: goto L_194794;
    case 0x1947a4u: goto L_1947a4;
    case 0x1947b4u: goto L_1947b4;
    case 0x1947c4u: goto L_1947c4;
    case 0x1947ccu: goto L_1947cc;
    case 0x1947dcu: goto L_1947dc;
    case 0x1947ecu: goto L_1947ec;
    case 0x1947fcu: goto L_1947fc;
    case 0x19480cu: goto L_19480c;
    case 0x19481cu: goto L_19481c;
    case 0x19482cu: goto L_19482c;
    case 0x19483cu: goto L_19483c;
    case 0x194848u: goto L_194848;
    case 0x194850u: goto L_194850;
    case 0x194860u: goto L_194860;
    case 0x194870u: goto L_194870;
    case 0x194880u: goto L_194880;
    case 0x194890u: goto L_194890;
    case 0x1948a0u: goto L_1948a0;
    case 0x1948a8u: goto L_1948a8;
    case 0x1948b8u: goto L_1948b8;
    case 0x1948c8u: goto L_1948c8;
    case 0x1948d8u: goto L_1948d8;
    case 0x1948dcu: goto L_1948dc;
    case 0x1948e8u: goto L_1948e8;
    case 0x1948f8u: goto L_1948f8;
    case 0x194908u: goto L_194908;
    case 0x194918u: goto L_194918;
    case 0x194928u: goto L_194928;
    case 0x194938u: goto L_194938;
    case 0x19499cu: goto L_19499c;
    case 0x194a00u: goto L_194a00;
    case 0x194a40u: goto L_194a40;
    case 0x194a58u: goto L_194a58;
    case 0x194a5cu: goto L_194a5c;
    case 0x194a68u: goto L_194a68;
    case 0x194a78u: goto L_194a78;
    case 0x194a88u: goto L_194a88;
    case 0x194a98u: goto L_194a98;
    case 0x194aa8u: goto L_194aa8;
    case 0x194accu: goto L_194acc;
    case 0x194b2cu: goto L_194b2c;
    case 0x194b34u: goto L_194b34;
    case 0x194b38u: goto L_194b38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount)));
    BZ_D(3) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = BZ_D(3) | 0x7230ull;
    BZ_D(4) = BZ_D(4) | 0x7170ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    BZ_D(16) = bozo::sx32(BZ_W(7) + 0x2110u);
    BZ_D(17) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(7) + BZ_W(4));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount), BZ_W(5)); if (c) { goto L_194518; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x1c38u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x194510u)) return; // hierSetSwitch__FP11_hierswitchi
L_194510:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount))); goto L_194528;
L_194518:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x1c38u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x194524u)) return; // hierSetSwitch__FP11_hierswitchi
L_194524:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount)));
L_194528:;
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffcu); if (c) { goto L_19499c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::oldScreen)));
    BZ_D(2) = BZ_D(3) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1948d8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffb540u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x19455cu: goto L_19455c; case 0x19468cu: goto L_19468c; case 0x1946a4u: goto L_1946a4; case 0x19480cu: goto L_19480c; case 0x1948a8u: goto L_1948a8; case 0x1948d8u: goto L_1948d8; case 0x1947ccu: goto L_1947cc; case 0x194674u: goto L_194674; case 0x1945b4u: goto L_1945b4; case 0x19462cu: goto L_19462c; case 0x194734u: goto L_194734; case 0x1946bcu: goto L_1946bc; default: break; } call.jumpGuest(target); return; }
L_19455c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1d4ff8u, 0x19456cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19456c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu))); if (call.callGuest(8, 0x1d4ff8u, 0x19457cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19457c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u))); if (call.callGuest(8, 0x1d4ff8u, 0x19458cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19458c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u))); if (call.callGuest(8, 0x1d4ff8u, 0x19459cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19459c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x24u))); if (call.callGuest(8, 0x1d4ff8u, 0x1945acu)) return; // hierSetSwitch__FP11_hierswitchi
L_1945ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_1945b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x324u))); if (call.callGuest(8, 0x1d4ff8u, 0x1945c4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1945c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x328u))); if (call.callGuest(8, 0x1d4ff8u, 0x1945d4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1945d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1945e4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1945e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x330u))); if (call.callGuest(8, 0x1d4ff8u, 0x1945f4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1945f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x334u))); if (call.callGuest(8, 0x1d4ff8u, 0x194604u)) return; // hierSetSwitch__FP11_hierswitchi
L_194604:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x338u))); if (call.callGuest(8, 0x1d4ff8u, 0x194614u)) return; // hierSetSwitch__FP11_hierswitchi
L_194614:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x33cu))); if (call.callGuest(8, 0x1d4ff8u, 0x194624u)) return; // hierSetSwitch__FP11_hierswitchi
L_194624:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_19462c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x964u))); if (call.callGuest(8, 0x1d4ff8u, 0x19463cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19463c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x968u))); if (call.callGuest(8, 0x1d4ff8u, 0x19464cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19464c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x96cu))); if (call.callGuest(8, 0x1d4ff8u, 0x19465cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19465c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x970u))); if (call.callGuest(8, 0x1d4ff8u, 0x19466cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19466c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_194674:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1cu))); if (call.callGuest(8, 0x1d4ff8u, 0x194684u)) return; // hierSetSwitch__FP11_hierswitchi
L_194684:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_19468c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x54u))); if (call.callGuest(8, 0x1d4ff8u, 0x19469cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19469c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_1946a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xa4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1946b4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1946b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_1946bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6e4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1946ccu)) return; // hierSetSwitch__FP11_hierswitchi
L_1946cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x1946dcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1946dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x1946ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_1946ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x1946fcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1946fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f4u))); if (call.callGuest(8, 0x1d4ff8u, 0x19470cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19470c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x19471cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19471c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fcu))); if (call.callGuest(8, 0x1d4ff8u, 0x19472cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19472c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_194734:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5a4u))); if (call.callGuest(8, 0x1d4ff8u, 0x194744u)) return; // hierSetSwitch__FP11_hierswitchi
L_194744:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5a8u))); if (call.callGuest(8, 0x1d4ff8u, 0x194754u)) return; // hierSetSwitch__FP11_hierswitchi
L_194754:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5acu))); if (call.callGuest(8, 0x1d4ff8u, 0x194764u)) return; // hierSetSwitch__FP11_hierswitchi
L_194764:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b0u))); if (call.callGuest(8, 0x1d4ff8u, 0x194774u)) return; // hierSetSwitch__FP11_hierswitchi
L_194774:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b4u))); if (call.callGuest(8, 0x1d4ff8u, 0x194784u)) return; // hierSetSwitch__FP11_hierswitchi
L_194784:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b8u))); if (call.callGuest(8, 0x1d4ff8u, 0x194794u)) return; // hierSetSwitch__FP11_hierswitchi
L_194794:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5bcu))); if (call.callGuest(8, 0x1d4ff8u, 0x1947a4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1947a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c0u))); if (call.callGuest(8, 0x1d4ff8u, 0x1947b4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1947b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1947c4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1947c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_1947cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x234u))); if (call.callGuest(8, 0x1d4ff8u, 0x1947dcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1947dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x248u))); if (call.callGuest(8, 0x1d4ff8u, 0x1947ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_1947ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x23cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1947fcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1947fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x240u))); goto L_194848;
L_19480c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xf4u))); if (call.callGuest(8, 0x1d4ff8u, 0x19481cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19481c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x108u))); if (call.callGuest(8, 0x1d4ff8u, 0x19482cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19482c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfcu))); if (call.callGuest(8, 0x1d4ff8u, 0x19483cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19483c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x100u)));
L_194848:;
     if (call.callGuest(8, 0x1d4ff8u, 0x194850u)) return; // hierSetSwitch__FP11_hierswitchi
L_194850:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10cu))); if (call.callGuest(8, 0x1d4ff8u, 0x194860u)) return; // hierSetSwitch__FP11_hierswitchi
L_194860:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x144u))); if (call.callGuest(8, 0x1d4ff8u, 0x194870u)) return; // hierSetSwitch__FP11_hierswitchi
L_194870:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x148u))); if (call.callGuest(8, 0x1d4ff8u, 0x194880u)) return; // hierSetSwitch__FP11_hierswitchi
L_194880:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14cu))); if (call.callGuest(8, 0x1d4ff8u, 0x194890u)) return; // hierSetSwitch__FP11_hierswitchi
L_194890:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x150u))); if (call.callGuest(8, 0x1d4ff8u, 0x1948a0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1948a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1948dc;
L_1948a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x194u))); if (call.callGuest(8, 0x1d4ff8u, 0x1948b8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1948b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x198u))); if (call.callGuest(8, 0x1d4ff8u, 0x1948c8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1948c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x19cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1948d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1948d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1948dc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1948e8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1948e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x1948f8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1948f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x194908u)) return; // hierSetSwitch__FP11_hierswitchi
L_194908:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x194918u)) return; // hierSetSwitch__FP11_hierswitchi
L_194918:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f4u))); if (call.callGuest(8, 0x1d4ff8u, 0x194928u)) return; // hierSetSwitch__FP11_hierswitchi
L_194928:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x194938u)) return; // hierSetSwitch__FP11_hierswitchi
L_194938:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    { const bool c = BZ_D(5) != BZ_D(6); st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0)); if (c) { goto L_194b34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_19499c:;
    BZ_D(2) = BZ_D(2) < 0x1aull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 30ll ? 1u : 0u; if (c) { goto L_194acc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(1) = 0x43480000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_194a40; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1)); goto L_194a00; } }
L_194a00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); goto L_194a58; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_194a5c;
L_194a40:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1fe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0)); goto L_194a5c;
L_194a58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_194a5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x194a68u)) return; // hierSetSwitch__FP11_hierswitchi
L_194a68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x194a78u)) return; // hierSetSwitch__FP11_hierswitchi
L_194a78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x194a88u)) return; // hierSetSwitch__FP11_hierswitchi
L_194a88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x194a98u)) return; // hierSetSwitch__FP11_hierswitchi
L_194a98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f4u))); if (call.callGuest(8, 0x1d4ff8u, 0x194aa8u)) return; // hierSetSwitch__FP11_hierswitchi
L_194aa8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_194acc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_194b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(1) = 0x43480000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_194b38; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1fe0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u);
    st<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::fogBackgroundColorIsSlaved), BZ_W(16)); if (call.callGuest(8, 0x1c4380u, 0x194b2cu)) return; // fontSetCharWidth__Fii
L_194b2c:;
    st<uint32_t>(call, BZ_GP(sym::exitUi), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::playLegalMovies), BZ_W(0));
L_194b34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_194b38:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1944b0, 0x194510u, 0x194518u, 0x194524u, 0x194528u, 0x19455cu, 0x19456cu, 0x19457cu, 0x19458cu, 0x19459cu, 0x1945acu, 0x1945b4u, 0x1945c4u, 0x1945d4u, 0x1945e4u, 0x1945f4u, 0x194604u, 0x194614u, 0x194624u, 0x19462cu, 0x19463cu, 0x19464cu, 0x19465cu, 0x19466cu, 0x194674u, 0x194684u, 0x19468cu, 0x19469cu, 0x1946a4u, 0x1946b4u, 0x1946bcu, 0x1946ccu, 0x1946dcu, 0x1946ecu, 0x1946fcu, 0x19470cu, 0x19471cu, 0x19472cu, 0x194734u, 0x194744u, 0x194754u, 0x194764u, 0x194774u, 0x194784u, 0x194794u, 0x1947a4u, 0x1947b4u, 0x1947c4u, 0x1947ccu, 0x1947dcu, 0x1947ecu, 0x1947fcu, 0x19480cu, 0x19481cu, 0x19482cu, 0x19483cu, 0x194848u, 0x194850u, 0x194860u, 0x194870u, 0x194880u, 0x194890u, 0x1948a0u, 0x1948a8u, 0x1948b8u, 0x1948c8u, 0x1948d8u, 0x1948dcu, 0x1948e8u, 0x1948f8u, 0x194908u, 0x194918u, 0x194928u, 0x194938u, 0x19499cu, 0x194a00u, 0x194a40u, 0x194a58u, 0x194a5cu, 0x194a68u, 0x194a78u, 0x194a88u, 0x194a98u, 0x194aa8u, 0x194accu, 0x194b2cu, 0x194b34u, 0x194b38u);

TMB_WAITS(0x1944b0);
// uiLoadGame__Fv
TMB_ROUTINE(0x194b50, "uiLoadGame__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x194b70u: goto L_194b70;
    case 0x194bacu: goto L_194bac;
    case 0x194bc8u: goto L_194bc8;
    case 0x194bdcu: goto L_194bdc;
    case 0x194be4u: goto L_194be4;
    case 0x194bf4u: goto L_194bf4;
    case 0x194c04u: goto L_194c04;
    case 0x194c48u: goto L_194c48;
    case 0x194c4cu: goto L_194c4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2)); if (call.callGuest(8, 0x199880u, 0x194b70u)) return;
L_194b70:;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(4) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0x63f0u); // pov_y
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x65a8u); // pov_z
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4)); if (call.callGuest(8, 0x18f658u, 0x194bacu)) return; // setPov__Ffff
L_194bac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_194c4c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x24u)); if (call.callGuest(8, 0x18f658u, 0x194bc8u)) return; // setPov__Ffff
L_194bc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::finishedLoad_1074)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_194be4; } }
     if (call.callGuest(8, 0x1944b0u, 0x194bdcu)) return; // LoadingBarBackground__Fv
L_194bdc:;
    st<uint32_t>(call, BZ_GP(sym::finishedLoad_1074), BZ_W(0)); goto L_194c48;
L_194be4:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x19ecd0u, 0x194bf4u)) return; // loadGame__9UiMemCard
L_194bf4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_194c04; } }
    st<uint32_t>(call, BZ_GP(sym::finishedLoad_1074), BZ_W(2)); goto L_194c48;
L_194c04:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1fe0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x10000ull; if (c) { goto L_194c48; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x71u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3)); if (call.callGuest(8, 0x179720u, 0x194c48u)) return; // playShellSFXSound__10ShellSoundi
L_194c48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_194c4c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x194b50, 0x194b70u, 0x194bacu, 0x194bc8u, 0x194bdcu, 0x194be4u, 0x194bf4u, 0x194c04u, 0x194c48u, 0x194c4cu);

TMB_WAITS(0x194b50);
// uiLoadLevel__Fv
TMB_ROUTINE(0x194c60, "uiLoadLevel__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x194cb0u: goto L_194cb0;
    case 0x194cbcu: goto L_194cbc;
    case 0x194cf4u: goto L_194cf4;
    case 0x194d18u: goto L_194d18;
    case 0x194d20u: goto L_194d20;
    case 0x194d3cu: goto L_194d3c;
    case 0x194d74u: goto L_194d74;
    case 0x194d94u: goto L_194d94;
    case 0x194d98u: goto L_194d98;
    case 0x194db4u: goto L_194db4;
    case 0x194df0u: goto L_194df0;
    case 0x194e00u: goto L_194e00;
    case 0x194e0cu: goto L_194e0c;
    case 0x194e18u: goto L_194e18;
    case 0x194e24u: goto L_194e24;
    case 0x194e30u: goto L_194e30;
    case 0x194e3cu: goto L_194e3c;
    case 0x194e48u: goto L_194e48;
    case 0x194e54u: goto L_194e54;
    case 0x194e60u: goto L_194e60;
    case 0x194e6cu: goto L_194e6c;
    case 0x194e74u: goto L_194e74;
    case 0x194e80u: goto L_194e80;
    case 0x194e8cu: goto L_194e8c;
    case 0x194e90u: goto L_194e90;
    case 0x194e9cu: goto L_194e9c;
    case 0x194f00u: goto L_194f00;
    case 0x194f10u: goto L_194f10;
    case 0x194f30u: goto L_194f30;
    case 0x194f3cu: goto L_194f3c;
    case 0x194f9cu: goto L_194f9c;
    case 0x194fbcu: goto L_194fbc;
    case 0x194fd0u: goto L_194fd0;
    case 0x194fe4u: goto L_194fe4;
    case 0x194fe8u: goto L_194fe8;
    case 0x194fecu: goto L_194fec;
    case 0x195038u: goto L_195038;
    case 0x19506cu: goto L_19506c;
    case 0x1950c4u: goto L_1950c4;
    case 0x1950c8u: goto L_1950c8;
    case 0x1950fcu: goto L_1950fc;
    case 0x195104u: goto L_195104;
    case 0x195114u: goto L_195114;
    case 0x195118u: goto L_195118;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = 0x10000ull;
    BZ_D(16) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u))); if (call.callGuest(8, 0x19e388u, 0x194cb0u)) return; // reset__9UiMemCardb
L_194cb0:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6c0u));
     if (call.callGuest(8, 0x1f6a48u, 0x194cbcu)) return; // timerGetFieldCount__Fv
L_194cbc:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6c4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::startTimeOut), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6c8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1da4u)));
    BZ_D(5) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1fu);
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::characterNum), BZ_W(2)); if (call.callGuest(8, 0x19dda0u, 0x194cf4u)) return; // getCarSelNumFromID__Fi
L_194cf4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::levelLoadCounter)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x1c30u)));
    st<uint32_t>(call, BZ_GP(sym::characterMovieNum), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::levelLoadCounter), BZ_W(7)); if (call.callGuest(8, 0x1d4ff8u, 0x194d18u)) return; // hierSetSwitch__FP11_hierswitchi
L_194d18:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); if (call.callGuest(8, 0x199880u, 0x194d20u)) return;
L_194d20:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x63a0u)); // pov_x+0x168
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6558u)); // pov_y+0x168
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x6710u)); if (call.callGuest(8, 0x18f658u, 0x194d3cu)) return; // setPov__Ffff
L_194d3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x71a0ull;
    BZ_D(3) = 0x10000ull;
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x235cu)));
    BZ_D(3) = BZ_D(3) | 0x71d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3)); if (c) { goto L_194d74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0)); goto L_194d94;
L_194d74:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_194d98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_194d94:;
    BZ_D(2) = 0x10000ull;
L_194d98:;
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x7140ull;
    BZ_D(3) = BZ_D(3) | 0x7200ull;
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(20) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c42c8u, 0x194db4u)) return; // fontSetCutOut__Fi
L_194db4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triggeredLevelLoadMovie)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_194e90; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(18) < 0x15ull ? 1u : 0u;
    st<uint32_t>(call, BZ_GP(sym::triggeredLevelLoadMovie), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2)); if (c) { goto L_194e80; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffb5c0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x194e00u: goto L_194e00; case 0x194df0u: goto L_194df0; case 0x194e0cu: goto L_194e0c; case 0x194e3cu: goto L_194e3c; case 0x194e60u: goto L_194e60; case 0x194e18u: goto L_194e18; case 0x194e24u: goto L_194e24; case 0x194e80u: goto L_194e80; case 0x194e48u: goto L_194e48; case 0x194e54u: goto L_194e54; case 0x194e30u: goto L_194e30; case 0x194e6cu: goto L_194e6c; default: break; } call.jumpGuest(target); return; }
L_194df0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, BZ_GP(sym::milepostSwitch), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2)); goto L_194e8c;
L_194e00:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x79u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_194e74;
L_194e0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7au);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_194e74;
L_194e18:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7bu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); goto L_194e74;
L_194e24:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7cu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); goto L_194e74;
L_194e30:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7du);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); goto L_194e74;
L_194e3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); goto L_194e74;
L_194e48:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u); goto L_194e74;
L_194e54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x81u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u); goto L_194e74;
L_194e60:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); goto L_194e74;
L_194e6c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x82u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
L_194e74:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::milepostSwitch), BZ_W(3)); goto L_194e8c;
L_194e80:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::triggeredLevelLoadMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::milepostSwitch), BZ_W(0));
L_194e8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_194e90:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::milepostSwitch)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1c2cu))); if (call.callGuest(8, 0x1d4ff8u, 0x194e9cu)) return; // hierSetSwitch__FP11_hierswitchi
L_194e9c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::levelLoadCounter)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_W(0)); if (c) { goto L_194f3c; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::HDMP_easePercent)); if (c) { goto L_194f00; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(20));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::HDMP_easePercent), BZ_F(0)); goto L_194f3c;
L_194f00:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6ccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6d0u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x194f10u)) return; // smoothEasyIn__Fffff
L_194f10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_F(15) = BZ_F(20);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6d4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::HDMP_easePercent)); if (call.callGuest(8, 0x1ee1c8u, 0x194f30u)) return; // smoothEasyIn__Fffff
L_194f30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::levelLoadCounter)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
L_194f3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17cu); if (c) { goto L_194fec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::blurbX)); if (c) { goto L_194fe8; } }
    BZ_D(1) = 0x43ab0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum))); if (c) { goto L_194fbc; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(12), BZ_F(22));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, BZ_GP(sym::blurbX), BZ_F(0)); if (call.callGuest(8, 0x19ded0u, 0x194f9cu)) return; // levelLoadCharBlurb__Fiif
L_194f9c:;
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::blurbX));
    BZ_D(1) = 0x43a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::levelLoadCounter)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(22), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::blurb_easePercent), BZ_F(0)); goto L_194fe8;
L_194fbc:;
    BZ_D(1) = 0x43a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6d8u));
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::blurb_easePercent)); if (call.callGuest(8, 0x1ee1c8u, 0x194fd0u)) return; // smoothEasyIn__Fffff
L_194fd0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, BZ_GP(sym::blurbX), BZ_F(0)); if (call.callGuest(8, 0x19ded0u, 0x194fe4u)) return; // levelLoadCharBlurb__Fiif
L_194fe4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::levelLoadCounter)));
L_194fe8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17cu);
L_194fec:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(7) < 450ll ? 1u : 0u; if (c) { goto L_1950c4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c2u); if (c) { goto L_1950c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20u)));
    BZ_D(1) = 0x43480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20u))); goto L_195038; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20u)));
L_195038:;
    BZ_D(1) = 0xffffffffc3c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19506c; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_19506c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x17du);
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x1fe0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    { const bool c = BZ_D(7) != BZ_D(3); st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0)); if (c) { goto L_195114; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_1950c4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c2u);
L_1950c8:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_195118; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_195118; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::exitUi), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u); if (call.callGuest(8, 0x1c4380u, 0x1950fcu)) return; // fontSetCharWidth__Fii
L_1950fc:;
     if (call.callGuest(8, 0x1c4280u, 0x195104u)) return; // fontClearCutOut__Fv
L_195104:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6dcu));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_195114:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_195118:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x194c60, 0x194cb0u, 0x194cbcu, 0x194cf4u, 0x194d18u, 0x194d20u, 0x194d3cu, 0x194d74u, 0x194d94u, 0x194d98u, 0x194db4u, 0x194df0u, 0x194e00u, 0x194e0cu, 0x194e18u, 0x194e24u, 0x194e30u, 0x194e3cu, 0x194e48u, 0x194e54u, 0x194e60u, 0x194e6cu, 0x194e74u, 0x194e80u, 0x194e8cu, 0x194e90u, 0x194e9cu, 0x194f00u, 0x194f10u, 0x194f30u, 0x194f3cu, 0x194f9cu, 0x194fbcu, 0x194fd0u, 0x194fe4u, 0x194fe8u, 0x194fecu, 0x195038u, 0x19506cu, 0x1950c4u, 0x1950c8u, 0x1950fcu, 0x195104u, 0x195114u, 0x195118u);

TMB_WAITS(0x194c60);
// uiGameModes_1P__Fv
TMB_ROUTINE(0x195140, "uiGameModes_1P__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x195168u: goto L_195168;
    case 0x195170u: goto L_195170;
    case 0x195188u: goto L_195188;
    case 0x1951a0u: goto L_1951a0;
    case 0x1951b0u: goto L_1951b0;
    case 0x1951c0u: goto L_1951c0;
    case 0x1951d0u: goto L_1951d0;
    case 0x1951e0u: goto L_1951e0;
    case 0x195224u: goto L_195224;
    case 0x195240u: goto L_195240;
    case 0x195254u: goto L_195254;
    case 0x195268u: goto L_195268;
    case 0x195270u: goto L_195270;
    case 0x195274u: goto L_195274;
    case 0x195278u: goto L_195278;
    case 0x1952c4u: goto L_1952c4;
    case 0x1952e8u: goto L_1952e8;
    case 0x195324u: goto L_195324;
    case 0x19534cu: goto L_19534c;
    case 0x195358u: goto L_195358;
    case 0x195384u: goto L_195384;
    case 0x195394u: goto L_195394;
    case 0x195398u: goto L_195398;
    case 0x1953a4u: goto L_1953a4;
    case 0x1953f0u: goto L_1953f0;
    case 0x1953f4u: goto L_1953f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichModeDescription)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); if (call.callGuest(8, 0x19c940u, 0x195168u)) return; // printGameDescription__Fi
L_195168:;
     if (call.callGuest(8, 0x199880u, 0x195170u)) return;
L_195170:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x54u)));
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(18); if (call.callGuest(8, 0x1d4ff8u, 0x195188u)) return; // hierSetSwitch__FP11_hierswitchi
L_195188:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1951a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1952c4; } }
L_1951a0:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179788u, 0x1951b0u)) return; // playUpOrDownSound__10ShellSoundi
L_1951b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x58u))); if (call.callGuest(8, 0x1d4ff8u, 0x1951c0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1951c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5cu))); if (call.callGuest(8, 0x1d4ff8u, 0x1951d0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1951d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x60u))); if (call.callGuest(8, 0x1d4ff8u, 0x1951e0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1951e0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1be4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1be8u))); goto L_195224; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(5) + 0x1be8u), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(18)); goto L_195274;
L_195224:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = BZ_SD(4) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_195240; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(5) + 0x1be8u), BZ_W(2)); goto L_195270;
L_195240:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(5) + 0x1be8u), BZ_W(4)); if (c) { goto L_195254; } }
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(18)); goto L_195274;
L_195254:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_195268; } }
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(2)); goto L_195274;
L_195268:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen))); if (c) { goto L_195278; } }
L_195270:;
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(3));
L_195274:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
L_195278:;
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x9be4ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_1952c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1953a4; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = 0x10000ull; if (call.callGuest(8, 0x179720u, 0x1952e8u)) return; // playShellSFXSound__10ShellSoundi
L_1952e8:;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(18));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x1be4u);
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(8); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_195324; } }
    st<uint32_t>(call, (BZ_W(6) + 0x235cu), BZ_W(18));
    st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(18));
L_195324:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_195358; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x235cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(18)); if (call.callGuest(8, 0x1d4ff8u, 0x19534cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19534c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
L_195358:;
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1be4u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(17)); goto L_195398; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x234u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(6) + 0x235cu), BZ_W(17)); if (call.callGuest(8, 0x1d4ff8u, 0x195384u)) return; // hierSetSwitch__FP11_hierswitchi
L_195384:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x248u))); if (call.callGuest(8, 0x1d4ff8u, 0x195394u)) return; // hierSetSwitch__FP11_hierswitchi
L_195394:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(17));
L_195398:;
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(17)); goto L_1953f0;
L_1953a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1953f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(18));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_1953f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1953f4:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x195140, 0x195168u, 0x195170u, 0x195188u, 0x1951a0u, 0x1951b0u, 0x1951c0u, 0x1951d0u, 0x1951e0u, 0x195224u, 0x195240u, 0x195254u, 0x195268u, 0x195270u, 0x195274u, 0x195278u, 0x1952c4u, 0x1952e8u, 0x195324u, 0x19534cu, 0x195358u, 0x195384u, 0x195394u, 0x195398u, 0x1953a4u, 0x1953f0u, 0x1953f4u);

TMB_WAITS(0x195140);
// uiGameModes_MP__Fv
TMB_ROUTINE(0x195408, "uiGameModes_MP__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19542cu: goto L_19542c;
    case 0x195434u: goto L_195434;
    case 0x19544cu: goto L_19544c;
    case 0x195464u: goto L_195464;
    case 0x195474u: goto L_195474;
    case 0x195484u: goto L_195484;
    case 0x195494u: goto L_195494;
    case 0x1954a4u: goto L_1954a4;
    case 0x1954d4u: goto L_1954d4;
    case 0x1954e0u: goto L_1954e0;
    case 0x1954ecu: goto L_1954ec;
    case 0x195500u: goto L_195500;
    case 0x195514u: goto L_195514;
    case 0x195520u: goto L_195520;
    case 0x195524u: goto L_195524;
    case 0x195528u: goto L_195528;
    case 0x195558u: goto L_195558;
    case 0x195578u: goto L_195578;
    case 0x1955c0u: goto L_1955c0;
    case 0x1955e4u: goto L_1955e4;
    case 0x19561cu: goto L_19561c;
    case 0x195664u: goto L_195664;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichModeDescription)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); if (call.callGuest(8, 0x19c940u, 0x19542cu)) return; // printGameDescription__Fi
L_19542c:;
     if (call.callGuest(8, 0x199880u, 0x195434u)) return;
L_195434:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa4u)));
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(16); if (call.callGuest(8, 0x1d4ff8u, 0x19544cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19544c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_195464; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_195558; } }
L_195464:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179788u, 0x195474u)) return; // playUpOrDownSound__10ShellSoundi
L_195474:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xa8u))); if (call.callGuest(8, 0x1d4ff8u, 0x195484u)) return; // hierSetSwitch__FP11_hierswitchi
L_195484:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xacu))); if (call.callGuest(8, 0x1d4ff8u, 0x195494u)) return; // hierSetSwitch__FP11_hierswitchi
L_195494:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb0u))); if (call.callGuest(8, 0x1d4ff8u, 0x1954a4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1954a4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1becu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = BZ_SD(3) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_1954d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); goto L_1954e0;
L_1954d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1954ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
L_1954e0:;
    st<uint32_t>(call, (BZ_W(4) + 0x1becu), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(3)); goto L_195524;
L_1954ec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(4) + 0x1becu), BZ_W(3)); if (c) { goto L_195500; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); goto L_195520;
L_195500:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_195514; } }
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(2)); goto L_195524;
L_195514:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = 0x10000ull; if (c) { goto L_195528; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
L_195520:;
    st<uint32_t>(call, BZ_GP(sym::whichModeDescription), BZ_W(2));
L_195524:;
    BZ_D(3) = 0x10000ull;
L_195528:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1becu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xa0u)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_195558:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19561c; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x195578u)) return; // playShellSFXSound__10ShellSoundi
L_195578:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1becu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1becu))); goto L_1955c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1becu)));
L_1955c0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1becu))); goto L_1955e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x16u);
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1becu)));
L_1955e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_195664; } }
    st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x45u);
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(0)); goto L_195664;
L_19561c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_195664; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_195664:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x195408, 0x19542cu, 0x195434u, 0x19544cu, 0x195464u, 0x195474u, 0x195484u, 0x195494u, 0x1954a4u, 0x1954d4u, 0x1954e0u, 0x1954ecu, 0x195500u, 0x195514u, 0x195520u, 0x195524u, 0x195528u, 0x195558u, 0x195578u, 0x1955c0u, 0x1955e4u, 0x19561cu, 0x195664u);

TMB_WAITS(0x195408);
// uiMP_DeathMatch_Options__Fv
TMB_ROUTINE(0x195678, "uiMP_DeathMatch_Options__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x195698u: goto L_195698;
    case 0x1956a0u: goto L_1956a0;
    case 0x1956b0u: goto L_1956b0;
    case 0x1956b4u: goto L_1956b4;
    case 0x1956ccu: goto L_1956cc;
    case 0x1956dcu: goto L_1956dc;
    case 0x1956f8u: goto L_1956f8;
    case 0x195700u: goto L_195700;
    case 0x19570cu: goto L_19570c;
    case 0x195710u: goto L_195710;
    case 0x19572cu: goto L_19572c;
    case 0x195734u: goto L_195734;
    case 0x195740u: goto L_195740;
    case 0x195744u: goto L_195744;
    case 0x195760u: goto L_195760;
    case 0x195768u: goto L_195768;
    case 0x195774u: goto L_195774;
    case 0x195778u: goto L_195778;
    case 0x195794u: goto L_195794;
    case 0x19579cu: goto L_19579c;
    case 0x1957a8u: goto L_1957a8;
    case 0x1957acu: goto L_1957ac;
    case 0x1957c8u: goto L_1957c8;
    case 0x1957d0u: goto L_1957d0;
    case 0x1957dcu: goto L_1957dc;
    case 0x1957e0u: goto L_1957e0;
    case 0x195800u: goto L_195800;
    case 0x195814u: goto L_195814;
    case 0x195820u: goto L_195820;
    case 0x195834u: goto L_195834;
    case 0x195840u: goto L_195840;
    case 0x195848u: goto L_195848;
    case 0x195850u: goto L_195850;
    case 0x19585cu: goto L_19585c;
    case 0x195870u: goto L_195870;
    case 0x19587cu: goto L_19587c;
    case 0x195888u: goto L_195888;
    case 0x19588cu: goto L_19588c;
    case 0x195894u: goto L_195894;
    case 0x1958b8u: goto L_1958b8;
    case 0x1958d8u: goto L_1958d8;
    case 0x1958ecu: goto L_1958ec;
    case 0x1958f8u: goto L_1958f8;
    case 0x19590cu: goto L_19590c;
    case 0x195918u: goto L_195918;
    case 0x195920u: goto L_195920;
    case 0x195928u: goto L_195928;
    case 0x195934u: goto L_195934;
    case 0x195948u: goto L_195948;
    case 0x195954u: goto L_195954;
    case 0x195960u: goto L_195960;
    case 0x195964u: goto L_195964;
    case 0x195970u: goto L_195970;
    case 0x195994u: goto L_195994;
    case 0x1959acu: goto L_1959ac;
    case 0x1959d0u: goto L_1959d0;
    case 0x1959d4u: goto L_1959d4;
    case 0x195a0cu: goto L_195a0c;
    case 0x195a18u: goto L_195a18;
    case 0x195a40u: goto L_195a40;
    case 0x195a64u: goto L_195a64;
    case 0x195a6cu: goto L_195a6c;
    case 0x195a94u: goto L_195a94;
    case 0x195ab8u: goto L_195ab8;
    case 0x195ac0u: goto L_195ac0;
    case 0x195ae8u: goto L_195ae8;
    case 0x195b0cu: goto L_195b0c;
    case 0x195b14u: goto L_195b14;
    case 0x195b3cu: goto L_195b3c;
    case 0x195b60u: goto L_195b60;
    case 0x195b68u: goto L_195b68;
    case 0x195b90u: goto L_195b90;
    case 0x195bb0u: goto L_195bb0;
    case 0x195bf8u: goto L_195bf8;
    case 0x195c24u: goto L_195c24;
    case 0x195c60u: goto L_195c60;
    case 0x195c8cu: goto L_195c8c;
    case 0x195cb8u: goto L_195cb8;
    case 0x195ce0u: goto L_195ce0;
    case 0x195ce4u: goto L_195ce4;
    case 0x195cf4u: goto L_195cf4;
    case 0x195d40u: goto L_195d40;
    case 0x195d44u: goto L_195d44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (call.callGuest(8, 0x199880u, 0x195698u)) return;
L_195698:;
     if (call.callGuest(8, 0x1d86b8u, 0x1956a0u)) return; // inputIsMtapConnected__Fv
L_1956a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1956b4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x19cef8u, 0x1956b0u)) return; // displayWarning__Fi
L_1956b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1956b4:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6e4u)));
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(6); if (call.callGuest(8, 0x1d4ff8u, 0x1956ccu)) return; // hierSetSwitch__FP11_hierswitchi
L_1956cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6e8u))); if (call.callGuest(8, 0x1d4ff8u, 0x1956dcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1956dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_195700; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::twoP_BestOf_Number)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ecu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u); if (call.callGuest(8, 0x1d4ff8u, 0x1956f8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1956f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); goto L_195710;
L_195700:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::twoP_BestOf_Number)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ecu))); if (call.callGuest(8, 0x1d4ff8u, 0x19570cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19570c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
L_195710:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_195734; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_3P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u); if (call.callGuest(8, 0x1d4ff8u, 0x19572cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19572c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); goto L_195744;
L_195734:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_3P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x195740u)) return; // hierSetSwitch__FP11_hierswitchi
L_195740:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
L_195744:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_195768; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_3P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u); if (call.callGuest(8, 0x1d4ff8u, 0x195760u)) return; // hierSetSwitch__FP11_hierswitchi
L_195760:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); goto L_195778;
L_195768:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_3P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f4u))); if (call.callGuest(8, 0x1d4ff8u, 0x195774u)) return; // hierSetSwitch__FP11_hierswitchi
L_195774:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
L_195778:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19579c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_4P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u); if (call.callGuest(8, 0x1d4ff8u, 0x195794u)) return; // hierSetSwitch__FP11_hierswitchi
L_195794:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); goto L_1957ac;
L_19579c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_4P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x1957a8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1957a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
L_1957ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1957d0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_4P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fcu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u); if (call.callGuest(8, 0x1d4ff8u, 0x1957c8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1957c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn))); goto L_1957e0;
L_1957d0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_4P)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fcu))); if (call.callGuest(8, 0x1d4ff8u, 0x1957dcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1957dc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::up_btn)));
L_1957e0:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1958b8; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x179788u, 0x195800u)) return; // playUpOrDownSound__10ShellSoundi
L_195800:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus), BZ_W(3)); if (call.callGuest(8, 0x1d8658u, 0x195814u)) return; // inputGetPlayerPad__Fi
L_195814:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x195820u)) return; // inputIsCtlAvailable__Fib
L_195820:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(18);  if (c) { goto L_195848; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8658u, 0x195834u)) return; // inputGetPlayerPad__Fi
L_195834:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x195840u)) return; // inputIsCtlAvailable__Fib
L_195840:;
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); if (c) { goto L_19588c; } }
L_195848:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d8658u, 0x195850u)) return; // inputGetPlayerPad__Fi
L_195850:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x19585cu)) return; // inputIsCtlAvailable__Fib
L_19585c:;
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_195888; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8658u, 0x195870u)) return; // inputGetPlayerPad__Fi
L_195870:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x19587cu)) return; // inputIsCtlAvailable__Fib
L_19587c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); if (c) { goto L_19588c; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_195888:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
L_19588c:;
    { const bool c = BZ_SD(2) < 0; if (c) { st<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus), BZ_W(17)); goto L_195894; } }
L_195894:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6e8u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_1958b8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::down_btn)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = 0x10000ull; if (c) { goto L_195994; } }
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x179788u, 0x1958d8u)) return; // playUpOrDownSound__10ShellSoundi
L_1958d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus), BZ_W(3)); if (call.callGuest(8, 0x1d8658u, 0x1958ecu)) return; // inputGetPlayerPad__Fi
L_1958ec:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x1958f8u)) return; // inputIsCtlAvailable__Fib
L_1958f8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(18);  if (c) { goto L_195920; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8658u, 0x19590cu)) return; // inputGetPlayerPad__Fi
L_19590c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x195918u)) return; // inputIsCtlAvailable__Fib
L_195918:;
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); if (c) { goto L_195964; } }
L_195920:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d8658u, 0x195928u)) return; // inputGetPlayerPad__Fi
L_195928:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x195934u)) return; // inputIsCtlAvailable__Fib
L_195934:;
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_195960; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8658u, 0x195948u)) return; // inputGetPlayerPad__Fi
L_195948:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x195954u)) return; // inputIsCtlAvailable__Fib
L_195954:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus))); if (c) { goto L_195964; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_195960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
L_195964:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus), BZ_W(0)); goto L_195970; } }
L_195970:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6e8u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_195994:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1959ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_195b90; } }
L_1959ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_1959d4; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x1959d0u)) return; // playLeftOrRightSound__10ShellSoundi
L_1959d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
L_1959d4:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_195a40; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    if (BZ_D(4) != 0) BZ_D(16) = BZ_D(2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::twoP_BestOf_Number)));
    if (BZ_D(5) != 0) BZ_D(16) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = BZ_SD(5) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_SD(5) < 3ll ? 1u : 0u; goto L_195a0c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); goto L_195a18;
L_195a0c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_195a18; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0);
L_195a18:;
    st<uint32_t>(call, BZ_GP(sym::twoP_BestOf_Number), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6ecu)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_195a40:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_195a94; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_3P)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = BZ_SD(5) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_195a64; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_195a6c;
L_195a64:;
    { const bool c = BZ_SD(5) <= 0; if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); goto L_195a6c; } }
L_195a6c:;
    st<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_3P), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f0u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_195a94:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_195ae8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_3P)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = BZ_SD(5) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_195ab8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_195ac0;
L_195ab8:;
    { const bool c = BZ_SD(5) <= 0; if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); goto L_195ac0; } }
L_195ac0:;
    st<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_3P), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f4u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_195ae8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_195b3c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_4P)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = BZ_SD(5) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_195b0c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_195b14;
L_195b0c:;
    { const bool c = BZ_SD(5) <= 0; if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); goto L_195b14; } }
L_195b14:;
    st<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_4P), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6f8u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_195b3c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_195d44; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_4P)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = BZ_SD(5) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_195b60; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_195b68;
L_195b60:;
    { const bool c = BZ_SD(5) <= 0; if (c) { BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); goto L_195b68; } }
L_195b68:;
    st<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_4P), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6fcu)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_195b90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_195cf4; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x195bb0u)) return; // playShellSFXSound__10ShellSoundi
L_195bb0:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus)));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(6));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(6)); if (c) { goto L_195bf8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::twoP_BestOf_Number)));
    st<uint32_t>(call, (BZ_W(3) + 0x2360u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x2398u), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(2)); goto L_195d40;
L_195bf8:;
    { const bool c = BZ_D(3) != BZ_D(6); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_195c24; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x2360u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2398u), BZ_W(0)); goto L_195ce4;
L_195c24:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_195c60; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_3P)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x2310u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x2360u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x230cu), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(4)); goto L_195d40;
L_195c60:;
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_195c8c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_3P)));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x2314u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(5)); goto L_195ce0;
L_195c8c:;
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_195cb8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_4P)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2310u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x2360u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x230cu), BZ_W(0)); goto L_195ce4;
L_195cb8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_195d44; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_4P)));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x2314u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(7));
L_195ce0:;
    st<uint32_t>(call, (BZ_W(4) + 0x230cu), BZ_W(6));
L_195ce4:;
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(5)); goto L_195d40;
L_195cf4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_195d44; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(3));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_195d40:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_195d44:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x195678, 0x195698u, 0x1956a0u, 0x1956b0u, 0x1956b4u, 0x1956ccu, 0x1956dcu, 0x1956f8u, 0x195700u, 0x19570cu, 0x195710u, 0x19572cu, 0x195734u, 0x195740u, 0x195744u, 0x195760u, 0x195768u, 0x195774u, 0x195778u, 0x195794u, 0x19579cu, 0x1957a8u, 0x1957acu, 0x1957c8u, 0x1957d0u, 0x1957dcu, 0x1957e0u, 0x195800u, 0x195814u, 0x195820u, 0x195834u, 0x195840u, 0x195848u, 0x195850u, 0x19585cu, 0x195870u, 0x19587cu, 0x195888u, 0x19588cu, 0x195894u, 0x1958b8u, 0x1958d8u, 0x1958ecu, 0x1958f8u, 0x19590cu, 0x195918u, 0x195920u, 0x195928u, 0x195934u, 0x195948u, 0x195954u, 0x195960u, 0x195964u, 0x195970u, 0x195994u, 0x1959acu, 0x1959d0u, 0x1959d4u, 0x195a0cu, 0x195a18u, 0x195a40u, 0x195a64u, 0x195a6cu, 0x195a94u, 0x195ab8u, 0x195ac0u, 0x195ae8u, 0x195b0cu, 0x195b14u, 0x195b3cu, 0x195b60u, 0x195b68u, 0x195b90u, 0x195bb0u, 0x195bf8u, 0x195c24u, 0x195c60u, 0x195c8cu, 0x195cb8u, 0x195ce0u, 0x195ce4u, 0x195cf4u, 0x195d40u, 0x195d44u);

TMB_WAITS(0x195678);
// ui4P_DM_Choose_Teams__Fv
TMB_ROUTINE(0x195d58, "ui4P_DM_Choose_Teams__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x195d98u: goto L_195d98;
    case 0x195dccu: goto L_195dcc;
    case 0x195dd4u: goto L_195dd4;
    case 0x195dd8u: goto L_195dd8;
    case 0x195ddcu: goto L_195ddc;
    case 0x195df0u: goto L_195df0;
    case 0x195e04u: goto L_195e04;
    case 0x195e18u: goto L_195e18;
    case 0x195e3cu: goto L_195e3c;
    case 0x195e44u: goto L_195e44;
    case 0x195e6cu: goto L_195e6c;
    case 0x195e7cu: goto L_195e7c;
    case 0x195e84u: goto L_195e84;
    case 0x195e8cu: goto L_195e8c;
    case 0x195e90u: goto L_195e90;
    case 0x195e9cu: goto L_195e9c;
    case 0x195eacu: goto L_195eac;
    case 0x195ebcu: goto L_195ebc;
    case 0x195eccu: goto L_195ecc;
    case 0x195ed4u: goto L_195ed4;
    case 0x195edcu: goto L_195edc;
    case 0x195ee8u: goto L_195ee8;
    case 0x195ef8u: goto L_195ef8;
    case 0x195f10u: goto L_195f10;
    case 0x195f14u: goto L_195f14;
    case 0x195f28u: goto L_195f28;
    case 0x195f38u: goto L_195f38;
    case 0x195f50u: goto L_195f50;
    case 0x195f58u: goto L_195f58;
    case 0x195f6cu: goto L_195f6c;
    case 0x195f70u: goto L_195f70;
    case 0x195f74u: goto L_195f74;
    case 0x195f7cu: goto L_195f7c;
    case 0x195f8cu: goto L_195f8c;
    case 0x195f98u: goto L_195f98;
    case 0x195fa8u: goto L_195fa8;
    case 0x195fc0u: goto L_195fc0;
    case 0x195fc4u: goto L_195fc4;
    case 0x195fd8u: goto L_195fd8;
    case 0x195fe8u: goto L_195fe8;
    case 0x196000u: goto L_196000;
    case 0x196008u: goto L_196008;
    case 0x19601cu: goto L_19601c;
    case 0x196024u: goto L_196024;
    case 0x196028u: goto L_196028;
    case 0x196030u: goto L_196030;
    case 0x196040u: goto L_196040;
    case 0x19604cu: goto L_19604c;
    case 0x19605cu: goto L_19605c;
    case 0x196074u: goto L_196074;
    case 0x196078u: goto L_196078;
    case 0x19608cu: goto L_19608c;
    case 0x19609cu: goto L_19609c;
    case 0x1960b4u: goto L_1960b4;
    case 0x1960bcu: goto L_1960bc;
    case 0x1960d0u: goto L_1960d0;
    case 0x1960d8u: goto L_1960d8;
    case 0x1960dcu: goto L_1960dc;
    case 0x196104u: goto L_196104;
    case 0x196114u: goto L_196114;
    case 0x196120u: goto L_196120;
    case 0x196130u: goto L_196130;
    case 0x196148u: goto L_196148;
    case 0x19614cu: goto L_19614c;
    case 0x196160u: goto L_196160;
    case 0x196170u: goto L_196170;
    case 0x196188u: goto L_196188;
    case 0x196190u: goto L_196190;
    case 0x1961a8u: goto L_1961a8;
    case 0x1961b4u: goto L_1961b4;
    case 0x1961b8u: goto L_1961b8;
    case 0x1961c0u: goto L_1961c0;
    case 0x1961d0u: goto L_1961d0;
    case 0x1961e0u: goto L_1961e0;
    case 0x1961f0u: goto L_1961f0;
    case 0x196218u: goto L_196218;
    case 0x19621cu: goto L_19621c;
    case 0x196280u: goto L_196280;
    case 0x196288u: goto L_196288;
    case 0x196290u: goto L_196290;
    case 0x196298u: goto L_196298;
    case 0x19629cu: goto L_19629c;
    case 0x196310u: goto L_196310;
    case 0x196318u: goto L_196318;
    case 0x196320u: goto L_196320;
    case 0x196384u: goto L_196384;
    case 0x196388u: goto L_196388;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::warningMsgNum)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_SD(2) <= 0; st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_195dd8; } }
     if (call.callGuest(8, 0x1f6a48u, 0x195d98u)) return; // timerGetFieldCount__Fv
L_195d98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayStartTime)));
    BZ_D(1) = 0x43700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::delayElapsedTime), BZ_W(2)); if (c) { goto L_195dd4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::warningMsgNum))); if (call.callGuest(8, 0x19cef8u, 0x195dccu)) return; // displayWarning__Fi
L_195dcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_195ddc;
L_195dd4:;
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(0));
L_195dd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_195ddc:;
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1da4u))); if (call.callGuest(8, 0x19dda0u, 0x195df0u)) return; // getCarSelNumFromID__Fi
L_195df0:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1da8u))); if (call.callGuest(8, 0x19dda0u, 0x195e04u)) return; // getCarSelNumFromID__Fi
L_195e04:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1dacu))); if (call.callGuest(8, 0x19dda0u, 0x195e18u)) return; // getCarSelNumFromID__Fi
L_195e18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_195e44; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1db0u))); if (call.callGuest(8, 0x19dda0u, 0x195e3cu)) return; // getCarSelNumFromID__Fi
L_195e3c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_195e44:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_195e6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::teamName3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_195e6c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5a4u))); if (c) { goto L_195e84; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x195e7cu)) return; // hierSetSwitch__FP11_hierswitchi
L_195e7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_195e90;
L_195e84:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x195e8cu)) return; // hierSetSwitch__FP11_hierswitchi
L_195e8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_195e90:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5a8u))); if (call.callGuest(8, 0x1d4ff8u, 0x195e9cu)) return; // hierSetSwitch__FP11_hierswitchi
L_195e9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5acu))); if (call.callGuest(8, 0x1d4ff8u, 0x195eacu)) return; // hierSetSwitch__FP11_hierswitchi
L_195eac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b0u))); if (call.callGuest(8, 0x1d4ff8u, 0x195ebcu)) return; // hierSetSwitch__FP11_hierswitchi
L_195ebc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b4u))); if (call.callGuest(8, 0x1d4ff8u, 0x195eccu)) return; // hierSetSwitch__FP11_hierswitchi
L_195ecc:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0)); if (call.callGuest(8, 0x199880u, 0x195ed4u)) return;
L_195ed4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x195edcu)) return; // inputGetPlayerPad__Fi
L_195edc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x195ee8u)) return; // inputIsCtlAvailable__Fib
L_195ee8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_195f14; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a48u, 0x195ef8u)) return; // timerGetFieldCount__Fv
L_195ef8:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_195f14; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x19cef8u, 0x195f10u)) return; // displayWarning__Fi
L_195f10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
L_195f14:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName0))); if (c) { goto L_195f28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName0))); if (c) { goto L_195f58; } }
L_195f28:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::teamName0), BZ_W(0)); goto L_195f38; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::teamName0), BZ_W(2));
L_195f38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x195f50u)) return; // playLeftOrRightSound__10ShellSoundi
L_195f50:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_195f74;
L_195f58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn))); if (c) { goto L_195f6c; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_195f70;
L_195f6c:;
    BZ_D(18) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_195f70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_195f74:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2)); if (call.callGuest(8, 0x199880u, 0x195f7cu)) return;
L_195f7c:;
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_195fc4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8658u, 0x195f8cu)) return; // inputGetPlayerPad__Fi
L_195f8c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x195f98u)) return; // inputIsCtlAvailable__Fib
L_195f98:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_195fc4; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a48u, 0x195fa8u)) return; // timerGetFieldCount__Fv
L_195fa8:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_195fc4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x19cef8u, 0x195fc0u)) return; // displayWarning__Fi
L_195fc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
L_195fc4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName1))); if (c) { goto L_195fd8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName1))); if (c) { goto L_196008; } }
L_195fd8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::teamName1), BZ_W(0)); goto L_195fe8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::teamName1), BZ_W(2));
L_195fe8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x196000u)) return; // playLeftOrRightSound__10ShellSoundi
L_196000:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_196028;
L_196008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn))); if (c) { goto L_19601c; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_196024;
L_19601c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(3) != 0) BZ_D(18) = BZ_D(2);
L_196024:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_196028:;
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2)); if (call.callGuest(8, 0x199880u, 0x196030u)) return;
L_196030:;
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_196078; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d8658u, 0x196040u)) return; // inputGetPlayerPad__Fi
L_196040:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x19604cu)) return; // inputIsCtlAvailable__Fib
L_19604c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_196078; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a48u, 0x19605cu)) return; // timerGetFieldCount__Fv
L_19605c:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_196078; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x19cef8u, 0x196074u)) return; // displayWarning__Fi
L_196074:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
L_196078:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName2))); if (c) { goto L_19608c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName2))); if (c) { goto L_1960bc; } }
L_19608c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::teamName2), BZ_W(0)); goto L_19609c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::teamName2), BZ_W(2));
L_19609c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x1960b4u)) return; // playLeftOrRightSound__10ShellSoundi
L_1960b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1960dc;
L_1960bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn))); if (c) { goto L_1960d0; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1960d8;
L_1960d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(3) != 0) BZ_D(18) = BZ_D(2);
L_1960d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_1960dc:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b8u))); goto L_1961b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2)); if (call.callGuest(8, 0x199880u, 0x196104u)) return;
L_196104:;
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_19614c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8658u, 0x196114u)) return; // inputGetPlayerPad__Fi
L_196114:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8418u, 0x196120u)) return; // inputIsCtlAvailable__Fib
L_196120:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_19614c; } }
     if (call.callGuest(8, 0x1f6a48u, 0x196130u)) return; // timerGetFieldCount__Fv
L_196130:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 96ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn))); if (c) { goto L_19614c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x19cef8u, 0x196148u)) return; // displayWarning__Fi
L_196148:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::left_btn)));
L_19614c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName3))); if (c) { goto L_196160; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName3))); if (c) { goto L_196190; } }
L_196160:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::teamName3), BZ_W(0)); goto L_196170; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::teamName3), BZ_W(2));
L_196170:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::right_btn)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1797c0u, 0x196188u)) return; // playLeftOrRightSound__10ShellSoundi
L_196188:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1961b4;
L_196190:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::x_btn)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::triangle_btn))); if (c) { goto L_1961a8; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_1961b4;
L_1961a8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    if (BZ_D(3) != 0) BZ_D(18) = BZ_D(2);
L_1961b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b8u)));
L_1961b8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName0))); if (call.callGuest(8, 0x1d4ff8u, 0x1961c0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1961c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName1)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5bcu))); if (call.callGuest(8, 0x1d4ff8u, 0x1961d0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1961d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c0u))); if (call.callGuest(8, 0x1d4ff8u, 0x1961e0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1961e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c4u))); if (call.callGuest(8, 0x1d4ff8u, 0x1961f0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1961f0:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(5) = BZ_D(8) + BZ_D(0); if (c) { goto L_196218; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_19621c;
L_196218:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
L_19621c:;
    { const bool c = BZ_D(22) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(2)); if (c) { goto L_196320; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(3));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_19629c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName0)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName1)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName2)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_196288; } }
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_196288; } }
    st<uint32_t>(call, (BZ_W(4) + 0x2328u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x2320u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x2324u), BZ_W(6)); if (call.callGuest(8, 0x1944b0u, 0x196280u)) return; // LoadingBarBackground__Fv
L_196280:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_196298;
L_196288:;
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x196290u)) return; // timerGetFieldCount__Fv
L_196290:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_196298:;
    BZ_D(2) = 0x10000ull;
L_19629c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    { const bool c = BZ_D(7) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_196388; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName0)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName3)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::teamName1)));
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_196310; } }
    { const bool c = BZ_D(3) == BZ_D(7); BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_196310; } }
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(4) + 0x232cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x2320u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(4) + 0x2324u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x2328u), BZ_W(9));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpGuest(0x1944b0u); return; /* LoadingBarBackground__Fv */
L_196310:;
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x196318u)) return; // timerGetFieldCount__Fv
L_196318:;
    st<uint32_t>(call, BZ_GP(sym::delayStartTime), BZ_W(2)); goto L_196384;
L_196320:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_196388; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); call.jumpGuest(0x179720u); return; /* playShellSFXSound__10ShellSoundi */
L_196384:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_196388:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x195d58, 0x195d98u, 0x195dccu, 0x195dd4u, 0x195dd8u, 0x195ddcu, 0x195df0u, 0x195e04u, 0x195e18u, 0x195e3cu, 0x195e44u, 0x195e6cu, 0x195e7cu, 0x195e84u, 0x195e8cu, 0x195e90u, 0x195e9cu, 0x195eacu, 0x195ebcu, 0x195eccu, 0x195ed4u, 0x195edcu, 0x195ee8u, 0x195ef8u, 0x195f10u, 0x195f14u, 0x195f28u, 0x195f38u, 0x195f50u, 0x195f58u, 0x195f6cu, 0x195f70u, 0x195f74u, 0x195f7cu, 0x195f8cu, 0x195f98u, 0x195fa8u, 0x195fc0u, 0x195fc4u, 0x195fd8u, 0x195fe8u, 0x196000u, 0x196008u, 0x19601cu, 0x196024u, 0x196028u, 0x196030u, 0x196040u, 0x19604cu, 0x19605cu, 0x196074u, 0x196078u, 0x19608cu, 0x19609cu, 0x1960b4u, 0x1960bcu, 0x1960d0u, 0x1960d8u, 0x1960dcu, 0x196104u, 0x196114u, 0x196120u, 0x196130u, 0x196148u, 0x19614cu, 0x196160u, 0x196170u, 0x196188u, 0x196190u, 0x1961a8u, 0x1961b4u, 0x1961b8u, 0x1961c0u, 0x1961d0u, 0x1961e0u, 0x1961f0u, 0x196218u, 0x19621cu, 0x196280u, 0x196288u, 0x196290u, 0x196298u, 0x19629cu, 0x196310u, 0x196318u, 0x196320u, 0x196384u, 0x196388u);

TMB_WAITS(0x195d58);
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(17));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(17));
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
// uicarStatsUpdate__Fv
TMB_ROUTINE(0x1972d0, "uicarStatsUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1972ecu: goto L_1972ec;
    case 0x197330u: goto L_197330;
    case 0x197360u: goto L_197360;
    case 0x19736cu: goto L_19736c;
    case 0x197388u: goto L_197388;
    case 0x19738cu: goto L_19738c;
    case 0x1973d0u: goto L_1973d0;
    case 0x1973e0u: goto L_1973e0;
    case 0x1973e8u: goto L_1973e8;
    case 0x1973f0u: goto L_1973f0;
    case 0x197400u: goto L_197400;
    case 0x197404u: goto L_197404;
    case 0x19740cu: goto L_19740c;
    case 0x19744cu: goto L_19744c;
    case 0x19745cu: goto L_19745c;
    case 0x197468u: goto L_197468;
    case 0x197470u: goto L_197470;
    case 0x197480u: goto L_197480;
    case 0x197488u: goto L_197488;
    case 0x197490u: goto L_197490;
    case 0x197498u: goto L_197498;
    case 0x19749cu: goto L_19749c;
    case 0x1974e8u: goto L_1974e8;
    case 0x197508u: goto L_197508;
    case 0x19751cu: goto L_19751c;
    case 0x197540u: goto L_197540;
    case 0x197554u: goto L_197554;
    case 0x197578u: goto L_197578;
    case 0x19758cu: goto L_19758c;
    case 0x1975b8u: goto L_1975b8;
    case 0x1975bcu: goto L_1975bc;
    case 0x1975c0u: goto L_1975c0;
    case 0x1975dcu: goto L_1975dc;
    case 0x1975f0u: goto L_1975f0;
    case 0x197604u: goto L_197604;
    case 0x197618u: goto L_197618;
    case 0x197640u: goto L_197640;
    case 0x197644u: goto L_197644;
    case 0x197664u: goto L_197664;
    case 0x197694u: goto L_197694;
    case 0x197698u: goto L_197698;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x1f6a48u, 0x1972ecu)) return; // timerGetFieldCount__Fv
L_1972ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying))); if (c) { goto L_197694; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_197698; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10cu))); if (call.callGuest(8, 0x1d4ff8u, 0x197330u)) return; // hierSetSwitch__FP11_hierswitchi
L_197330:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffdu);
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(8) + 0x2c20u); if (c) { goto L_197360; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_197360; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_19736c; } }
L_197360:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0)); goto L_197388;
L_19736c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::carInfo))); if (c) { goto L_19738c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20u)));
    BZ_D(1) = 0xffffffffc47a0000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_197388:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::carInfo)));
L_19738c:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_19740c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashEnable)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_197498; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x1f4u))); if (c) { goto L_1973e8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x1973d0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1973d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x1973e0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1973e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_197404;
L_1973e8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1973f0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1973f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x197400u)) return; // hierSetSwitch__FP11_hierswitchi
L_197400:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_197404:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); goto L_197488;
L_19740c:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar))); if (c) { goto L_197498; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashEnable)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_19749c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0xa18cull;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x1f4u))); if (c) { goto L_197468; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x19744cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19744c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x19745cu)) return; // hierSetSwitch__FP11_hierswitchi
L_19745c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u); goto L_197488;
L_197468:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d4ff8u, 0x197470u)) return; // hierSetSwitch__FP11_hierswitchi
L_197470:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1f8u))); if (call.callGuest(8, 0x1d4ff8u, 0x197480u)) return; // hierSetSwitch__FP11_hierswitchi
L_197480:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
L_197488:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x108u))); if (call.callGuest(8, 0x1d4ff8u, 0x197490u)) return; // hierSetSwitch__FP11_hierswitchi
L_197490:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentCar)));
L_197498:;
    BZ_D(4) = 0x4f0000ull;
L_19749c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xbd0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xc10u); // speedVal
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xc90u); // specialVal
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xc50u); // armorVal
    BZ_D(13) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(12) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(11) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(10) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(10) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x3u);
L_1974e8:;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x6998u))); if (c) { goto L_19751c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_197508; } }
    st<uint32_t>(call, (BZ_W(10) + 0x6998u), BZ_W(2)); goto L_1975bc;
L_197508:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_1975bc; } }
    st<uint32_t>(call, (BZ_W(10) + 0x6998u), BZ_W(2)); goto L_1975bc;
L_19751c:;
    { const bool c = BZ_D(7) != BZ_D(16); BZ_D(6) = bozo::sx32(BZ_W(9) + 0x6998u); if (c) { goto L_197554; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_197540; } }
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2)); goto L_1975bc;
L_197540:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_1975bc; } }
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2)); goto L_1975bc;
L_197554:;
    { const bool c = BZ_D(7) != BZ_D(15);  if (c) { goto L_19758c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_197578; } }
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(2)); goto L_1975bc;
L_197578:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_1975bc; } }
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(2)); goto L_1975bc;
L_19758c:;
    { const bool c = BZ_D(7) != BZ_D(14); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u); goto L_1975c0; } }
    BZ_D(6) = bozo::sx32(BZ_W(9) + 0x6998u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(13)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { goto L_1975b8; } }
    BZ_D(2) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_1975bc; } }
L_1975b8:;
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2));
L_1975bc:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
L_1975c0:;
    BZ_D(2) = BZ_SD(7) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x6998u))); if (c) { if (call.checkpoint(32, 0x1974e8u)) return; goto L_1974e8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x144u)));
    BZ_D(16) = bozo::sx32(BZ_W(10) + 0x6998u);
    BZ_D(19) = bozo::sx32(BZ_W(8) + 0x2ec0u); if (call.callGuest(8, 0x1d4ff8u, 0x1975dcu)) return; // hierSetSwitch__FP11_hierswitchi
L_1975dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x148u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x2ef0u); if (call.callGuest(8, 0x1d4ff8u, 0x1975f0u)) return; // hierSetSwitch__FP11_hierswitchi
L_1975f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14cu)));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x2f20u); if (call.callGuest(8, 0x1d4ff8u, 0x197604u)) return; // hierSetSwitch__FP11_hierswitchi
L_197604:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x150u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x2f50u); if (call.callGuest(8, 0x1d4ff8u, 0x197618u)) return; // hierSetSwitch__FP11_hierswitchi
L_197618:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20u))); goto L_197644; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_197640; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_197664; } }
L_197640:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20u)));
L_197644:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0)); goto L_197694;
L_197664:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_197698; } }
    BZ_D(1) = 0xffffffffc47a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_197694:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_197698:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1972d0, 0x1972ecu, 0x197330u, 0x197360u, 0x19736cu, 0x197388u, 0x19738cu, 0x1973d0u, 0x1973e0u, 0x1973e8u, 0x1973f0u, 0x197400u, 0x197404u, 0x19740cu, 0x19744cu, 0x19745cu, 0x197468u, 0x197470u, 0x197480u, 0x197488u, 0x197490u, 0x197498u, 0x19749cu, 0x1974e8u, 0x197508u, 0x19751cu, 0x197540u, 0x197554u, 0x197578u, 0x19758cu, 0x1975b8u, 0x1975bcu, 0x1975c0u, 0x1975dcu, 0x1975f0u, 0x197604u, 0x197618u, 0x197640u, 0x197644u, 0x197664u, 0x197694u, 0x197698u);

TMB_WAITS(0x1972d0);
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(3));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(3)); if (call.callGuest(8, 0x1f6a48u, 0x198248u)) return; // timerGetFieldCount__Fv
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(3));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2));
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x199260u)) return; // timerGetFieldCount__Fv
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x199320u)) return; // timerGetFieldCount__Fv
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
// uiButtonTimeDelta__Fv
TMB_ROUTINE(0x199ad0, "uiButtonTimeDelta__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x199ae4u: goto L_199ae4;
    case 0x199b20u: goto L_199b20;
    case 0x199b24u: goto L_199b24;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curButtontime)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    st<uint32_t>(call, BZ_GP(sym::prevButtonTime), BZ_W(2)); if (call.callGuest(8, 0x1f6a48u, 0x199ae4u)) return; // timerGetFieldCount__Fv
L_199ae4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::prevButtonTime)));
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::curButtontime), BZ_W(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::deltaButtontime), BZ_W(3)); if (c) { goto L_199b20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::shortMovies), BZ_W(2)); goto L_199b24;
L_199b20:;
    st<uint32_t>(call, BZ_GP(sym::shortMovies), BZ_W(0));
L_199b24:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x199ad0, 0x199ae4u, 0x199b20u, 0x199b24u);

// uiSetScreen__Fv
TMB_ROUTINE(0x199b30, "uiSetScreen__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x199b84u: goto L_199b84;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextScreen)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28u);
    { const bool c = BZ_D(5) == BZ_D(2); st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(5)); if (c) { goto L_199b84; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x9be4ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); if (call.callGuest(8, 0x1d4ff8u, 0x199b84u)) return; // hierSetSwitch__FP11_hierswitchi
L_199b84:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfb0u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x199b30, 0x199b84u);

// uiIncognito__Fv
TMB_ROUTINE(0x199b98, "uiIncognito__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x199bb4u: goto L_199bb4;
    case 0x199bc8u: goto L_199bc8;
    case 0x199becu: goto L_199bec;
    case 0x199c08u: goto L_199c08;
    case 0x199c1cu: goto L_199c1c;
    case 0x199c30u: goto L_199c30;
    case 0x199c4cu: goto L_199c4c;
    case 0x199c6cu: goto L_199c6c;
    case 0x199c90u: goto L_199c90;
    case 0x199ca4u: goto L_199ca4;
    case 0x199cc8u: goto L_199cc8;
    case 0x199ce8u: goto L_199ce8;
    case 0x199d18u: goto L_199d18;
    case 0x199d44u: goto L_199d44;
    case 0x199d4cu: goto L_199d4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::checkCard_1114)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_199bc8; } }
     if (call.callGuest(8, 0x199880u, 0x199bb4u)) return;
L_199bb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x19e808u, 0x199bc8u)) return; // initialStartup__9UiMemCard
L_199bc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1fe0u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_199d4c; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1934e0u, 0x199becu)) return; // setLoadedOptionsSettings__Fv
L_199bec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    st<uint32_t>(call, BZ_GP(sym::memcardInitDone), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x199c08u)) return; // reset__9UiMemCardb
L_199c08:;
    st<uint32_t>(call, BZ_GP(sym::okToPlayCopyright), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1du);
    st<uint32_t>(call, BZ_GP(sym::checkCard_1114), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19e2d8u, 0x199c1cu)) return; // uiSetPov__Fib
L_199c1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::okToPlayCopyright)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::copyrightTimer))); if (c) { goto L_199c4c; } }
     if (call.callGuest(8, 0x1f6a48u, 0x199c30u)) return; // timerGetFieldCount__Fv
L_199c30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieStartTime)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::copyrightTimer)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(5) < 0; st<uint32_t>(call, (BZ_W(28) + 0xffffcfa8u), BZ_W(2)); if (c) { goto L_199c4c; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::copyrightTimer), BZ_W(5));
L_199c4c:;
    BZ_D(2) = BZ_SD(5) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_199c90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_199c90; } }
     if (call.callGuest(8, 0x1f6a48u, 0x199c6cu)) return; // timerGetFieldCount__Fv
L_199c6c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::copyrightTimer), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_199c90:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::incogTimer))); if (c) { goto L_199ca4; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::incogTimer), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::incogTimer)));
L_199ca4:;
    BZ_D(2) = BZ_SD(2) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(5) < 13ll ? 1u : 0u; if (c) { goto L_199ce8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(5) < 13ll ? 1u : 0u; if (c) { goto L_199ce8; } }
    st<uint32_t>(call, BZ_GP(sym::screen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(0)); if (call.callGuest(8, 0x1f6a48u, 0x199cc8u)) return; // timerGetFieldCount__Fv
L_199cc8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::incogTimer), BZ_W(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::copyrightTimer)));
    BZ_D(2) = BZ_SD(5) < 13ll ? 1u : 0u;
L_199ce8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_199d18; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcfa8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_199d44; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_199d18:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_199d4c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcfa8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_199d4c; } }
L_199d44:;
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_199d4c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x199b98, 0x199bb4u, 0x199bc8u, 0x199becu, 0x199c08u, 0x199c1cu, 0x199c30u, 0x199c4cu, 0x199c6cu, 0x199c90u, 0x199ca4u, 0x199cc8u, 0x199ce8u, 0x199d18u, 0x199d44u, 0x199d4cu);

TMB_WAITS(0x199b98);
// uiFadeCSAlpha__Fiiii
TMB_ROUTINE(0x199d58, "uiFadeCSAlpha__Fiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x199d88u: goto L_199d88;
    case 0x199d90u: goto L_199d90;
    case 0x199dacu: goto L_199dac;
    case 0x199ddcu: goto L_199ddc;
    case 0x199df4u: goto L_199df4;
    case 0x199e2cu: goto L_199e2c;
    case 0x199e64u: goto L_199e64;
    case 0x199e68u: goto L_199e68;
    case 0x199e6cu: goto L_199e6c;
    case 0x199e8cu: goto L_199e8c;
    case 0x199ea4u: goto L_199ea4;
    case 0x199ebcu: goto L_199ebc;
    case 0x199ed4u: goto L_199ed4;
    case 0x199ee8u: goto L_199ee8;
    default: break;
    }
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(10) == BZ_D(2); BZ_D(12) = BZ_D(0) + BZ_D(0); if (c) { goto L_199d88; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(10) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_199d88; } }
    { const bool c = BZ_D(10) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fadeLength))); if (c) { goto L_199d90; } }
L_199d88:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::fadeLength)));
L_199d90:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3c0u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(11), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x199da8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_199dac; } }
L_199dac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1f90u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(5));
    if (BZ_D(9) == 0) BZ_D(5) = BZ_D(3);
    { const bool c = BZ_D(9) != BZ_D(6); BZ_D(8) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (c) { goto L_199ddc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    st<uint8_t>(call, (BZ_W(2) + 0xbu), static_cast<uint8_t>(BZ_W(0))); goto L_199e68;
L_199ddc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(9) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_199df4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    st<uint8_t>(call, (BZ_W(3) + 0xbu), static_cast<uint8_t>(BZ_W(2))); goto L_199e68;
L_199df4:;
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_199e2c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(5));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0xbu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint8_t>(call, (BZ_W(4) + 0xbu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0xbu));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(4) + 0xbu), static_cast<uint8_t>(BZ_W(12))); goto L_199e68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_199e6c;
L_199e2c:;
    { const bool c = BZ_D(9) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_199e6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xbu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint8_t>(call, (BZ_W(2) + 0xbu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0xbu));
    BZ_D(2) = bozo::sx32(BZ_W(11) - BZ_W(3));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(11) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_199e64; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_199e6c; } }
L_199e64:;
    st<uint8_t>(call, (BZ_W(4) + 0xbu), static_cast<uint8_t>(BZ_W(11)));
L_199e68:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_199e6c:;
    { const bool c = BZ_D(7) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_199ee8; } }
    { const bool c = BZ_D(9) != BZ_D(2);  if (c) { goto L_199ea4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xbu));
    { const bool c = BZ_D(3) != BZ_D(12);  if (c) { goto L_199ea4; } }
L_199e8c:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(10) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6760u); // screenFading
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { st<uint32_t>(call, BZ_W(3), BZ_W(0)); return; }
L_199ea4:;
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_199ebc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xbu));
    { const bool c = BZ_D(3) == BZ_D(12); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x199e8cu)) return; goto L_199e8c; } }
L_199ebc:;
    { const bool c = BZ_D(9) != BZ_D(2); BZ_D(2) = 0x480000ull; if (c) { goto L_199ed4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xbu));
    { const bool c = BZ_D(3) == BZ_D(11); BZ_D(2) = 0x480000ull; if (c) { if (call.checkpoint(32, 0x199e8cu)) return; goto L_199e8c; } }
L_199ed4:;
    BZ_D(3) = bozo::sx32(BZ_W(10) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6760u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
L_199ee8:;
    { return; }
}
TMB_RESUMES(0x199d58, 0x199d88u, 0x199d90u, 0x199dacu, 0x199ddcu, 0x199df4u, 0x199e2cu, 0x199e64u, 0x199e68u, 0x199e6cu, 0x199e8cu, 0x199ea4u, 0x199ebcu, 0x199ed4u, 0x199ee8u);

// uiFadeText__Fii
TMB_ROUTINE(0x199ef0, "uiFadeText__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x199f24u: goto L_199f24;
    case 0x199f38u: goto L_199f38;
    case 0x199f4cu: goto L_199f4c;
    case 0x199f60u: goto L_199f60;
    case 0x199f74u: goto L_199f74;
    case 0x199f88u: goto L_199f88;
    case 0x199f9cu: goto L_199f9c;
    case 0x199fbcu: goto L_199fbc;
    case 0x199fd0u: goto L_199fd0;
    case 0x199fe4u: goto L_199fe4;
    case 0x199ff8u: goto L_199ff8;
    case 0x19a018u: goto L_19a018;
    case 0x19a02cu: goto L_19a02c;
    case 0x19a040u: goto L_19a040;
    case 0x19a054u: goto L_19a054;
    case 0x19a074u: goto L_19a074;
    case 0x19a088u: goto L_19a088;
    case 0x19a09cu: goto L_19a09c;
    case 0x19a0b0u: goto L_19a0b0;
    case 0x19a0c4u: goto L_19a0c4;
    case 0x19a0d8u: goto L_19a0d8;
    case 0x19a0ecu: goto L_19a0ec;
    case 0x19a100u: goto L_19a100;
    case 0x19a120u: goto L_19a120;
    case 0x19a134u: goto L_19a134;
    case 0x19a148u: goto L_19a148;
    case 0x19a15cu: goto L_19a15c;
    case 0x19a170u: goto L_19a170;
    case 0x19a184u: goto L_19a184;
    case 0x19a198u: goto L_19a198;
    case 0x19a1acu: goto L_19a1ac;
    case 0x19a1c0u: goto L_19a1c0;
    case 0x19a1d0u: goto L_19a1d0;
    case 0x19a1d8u: goto L_19a1d8;
    case 0x19a1e4u: goto L_19a1e4;
    case 0x19a1f8u: goto L_19a1f8;
    case 0x19a218u: goto L_19a218;
    case 0x19a22cu: goto L_19a22c;
    case 0x19a240u: goto L_19a240;
    case 0x19a254u: goto L_19a254;
    case 0x19a268u: goto L_19a268;
    case 0x19a27cu: goto L_19a27c;
    case 0x19a290u: goto L_19a290;
    case 0x19a2a4u: goto L_19a2a4;
    case 0x19a2b8u: goto L_19a2b8;
    case 0x19a2d8u: goto L_19a2d8;
    case 0x19a2ecu: goto L_19a2ec;
    case 0x19a300u: goto L_19a300;
    case 0x19a314u: goto L_19a314;
    case 0x19a328u: goto L_19a328;
    case 0x19a33cu: goto L_19a33c;
    case 0x19a350u: goto L_19a350;
    case 0x19a364u: goto L_19a364;
    case 0x19a378u: goto L_19a378;
    case 0x19a398u: goto L_19a398;
    case 0x19a3acu: goto L_19a3ac;
    case 0x19a3c0u: goto L_19a3c0;
    case 0x19a3d4u: goto L_19a3d4;
    case 0x19a3e8u: goto L_19a3e8;
    case 0x19a3fcu: goto L_19a3fc;
    case 0x19a410u: goto L_19a410;
    case 0x19a424u: goto L_19a424;
    case 0x19a438u: goto L_19a438;
    case 0x19a458u: goto L_19a458;
    case 0x19a46cu: goto L_19a46c;
    case 0x19a480u: goto L_19a480;
    case 0x19a494u: goto L_19a494;
    case 0x19a4a8u: goto L_19a4a8;
    case 0x19a4bcu: goto L_19a4bc;
    case 0x19a4d0u: goto L_19a4d0;
    case 0x19a4e4u: goto L_19a4e4;
    case 0x19a4f8u: goto L_19a4f8;
    case 0x19a518u: goto L_19a518;
    case 0x19a52cu: goto L_19a52c;
    case 0x19a540u: goto L_19a540;
    case 0x19a554u: goto L_19a554;
    case 0x19a568u: goto L_19a568;
    case 0x19a588u: goto L_19a588;
    case 0x19a59cu: goto L_19a59c;
    case 0x19a5b0u: goto L_19a5b0;
    case 0x19a5c4u: goto L_19a5c4;
    case 0x19a5d8u: goto L_19a5d8;
    case 0x19a5ecu: goto L_19a5ec;
    case 0x19a600u: goto L_19a600;
    case 0x19a614u: goto L_19a614;
    case 0x19a628u: goto L_19a628;
    case 0x19a63cu: goto L_19a63c;
    case 0x19a650u: goto L_19a650;
    case 0x19a664u: goto L_19a664;
    case 0x19a678u: goto L_19a678;
    case 0x19a68cu: goto L_19a68c;
    case 0x19a6a0u: goto L_19a6a0;
    case 0x19a6b4u: goto L_19a6b4;
    case 0x19a6c8u: goto L_19a6c8;
    case 0x19a6dcu: goto L_19a6dc;
    case 0x19a6fcu: goto L_19a6fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_D(4) < 0x20ull ? 1u : 0u;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_19a6fc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffb6b0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x199f24u: goto L_199f24; case 0x199fbcu: goto L_199fbc; case 0x19a018u: goto L_19a018; case 0x19a218u: goto L_19a218; case 0x19a2d8u: goto L_19a2d8; case 0x19a518u: goto L_19a518; case 0x19a6fcu: goto L_19a6fc; case 0x19a588u: goto L_19a588; case 0x19a1e4u: goto L_19a1e4; case 0x19a120u: goto L_19a120; case 0x19a1c0u: goto L_19a1c0; case 0x19a074u: goto L_19a074; case 0x19a398u: goto L_19a398; case 0x19a458u: goto L_19a458; default: break; } call.jumpGuest(target); return; }
L_199f24:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199f38u)) return; // uiFadeCSAlpha__Fiiii
L_199f38:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199f4cu)) return; // uiFadeCSAlpha__Fiiii
L_199f4c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199f60u)) return; // uiFadeCSAlpha__Fiiii
L_199f60:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199f74u)) return; // uiFadeCSAlpha__Fiiii
L_199f74:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199f88u)) return; // uiFadeCSAlpha__Fiiii
L_199f88:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199f9cu)) return; // uiFadeCSAlpha__Fiiii
L_199f9c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_199fbc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199fd0u)) return; // uiFadeCSAlpha__Fiiii
L_199fd0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199fe4u)) return; // uiFadeCSAlpha__Fiiii
L_199fe4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x199ff8u)) return; // uiFadeCSAlpha__Fiiii
L_199ff8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a018:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a02cu)) return; // uiFadeCSAlpha__Fiiii
L_19a02c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a040u)) return; // uiFadeCSAlpha__Fiiii
L_19a040:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a054u)) return; // uiFadeCSAlpha__Fiiii
L_19a054:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a074:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a088u)) return; // uiFadeCSAlpha__Fiiii
L_19a088:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a09cu)) return; // uiFadeCSAlpha__Fiiii
L_19a09c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a0b0u)) return; // uiFadeCSAlpha__Fiiii
L_19a0b0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a0c4u)) return; // uiFadeCSAlpha__Fiiii
L_19a0c4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a0d8u)) return; // uiFadeCSAlpha__Fiiii
L_19a0d8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a0ecu)) return; // uiFadeCSAlpha__Fiiii
L_19a0ec:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a100u)) return; // uiFadeCSAlpha__Fiiii
L_19a100:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a120:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x199d58u, 0x19a134u)) return; // uiFadeCSAlpha__Fiiii
L_19a134:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x199d58u, 0x19a148u)) return; // uiFadeCSAlpha__Fiiii
L_19a148:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x199d58u, 0x19a15cu)) return; // uiFadeCSAlpha__Fiiii
L_19a15c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x199d58u, 0x19a170u)) return; // uiFadeCSAlpha__Fiiii
L_19a170:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x199d58u, 0x19a184u)) return; // uiFadeCSAlpha__Fiiii
L_19a184:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x199d58u, 0x19a198u)) return; // uiFadeCSAlpha__Fiiii
L_19a198:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a1acu)) return; // uiFadeCSAlpha__Fiiii
L_19a1ac:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); goto L_19a1d0;
L_19a1c0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_19a1d0:;
     if (call.callGuest(8, 0x199d58u, 0x19a1d8u)) return; // uiFadeCSAlpha__Fiiii
L_19a1d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(2)); goto L_19a6fc;
L_19a1e4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a1f8u)) return; // uiFadeCSAlpha__Fiiii
L_19a1f8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a218:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a22cu)) return; // uiFadeCSAlpha__Fiiii
L_19a22c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a240u)) return; // uiFadeCSAlpha__Fiiii
L_19a240:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a254u)) return; // uiFadeCSAlpha__Fiiii
L_19a254:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a268u)) return; // uiFadeCSAlpha__Fiiii
L_19a268:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a27cu)) return; // uiFadeCSAlpha__Fiiii
L_19a27c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a290u)) return; // uiFadeCSAlpha__Fiiii
L_19a290:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a2a4u)) return; // uiFadeCSAlpha__Fiiii
L_19a2a4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a2b8u)) return; // uiFadeCSAlpha__Fiiii
L_19a2b8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a2d8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a2ecu)) return; // uiFadeCSAlpha__Fiiii
L_19a2ec:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a300u)) return; // uiFadeCSAlpha__Fiiii
L_19a300:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a314u)) return; // uiFadeCSAlpha__Fiiii
L_19a314:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a328u)) return; // uiFadeCSAlpha__Fiiii
L_19a328:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a33cu)) return; // uiFadeCSAlpha__Fiiii
L_19a33c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a350u)) return; // uiFadeCSAlpha__Fiiii
L_19a350:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a364u)) return; // uiFadeCSAlpha__Fiiii
L_19a364:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a378u)) return; // uiFadeCSAlpha__Fiiii
L_19a378:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a398:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a3acu)) return; // uiFadeCSAlpha__Fiiii
L_19a3ac:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a3c0u)) return; // uiFadeCSAlpha__Fiiii
L_19a3c0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a3d4u)) return; // uiFadeCSAlpha__Fiiii
L_19a3d4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a3e8u)) return; // uiFadeCSAlpha__Fiiii
L_19a3e8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a3fcu)) return; // uiFadeCSAlpha__Fiiii
L_19a3fc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a410u)) return; // uiFadeCSAlpha__Fiiii
L_19a410:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a424u)) return; // uiFadeCSAlpha__Fiiii
L_19a424:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a438u)) return; // uiFadeCSAlpha__Fiiii
L_19a438:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a458:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a46cu)) return; // uiFadeCSAlpha__Fiiii
L_19a46c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a480u)) return; // uiFadeCSAlpha__Fiiii
L_19a480:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a494u)) return; // uiFadeCSAlpha__Fiiii
L_19a494:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a4a8u)) return; // uiFadeCSAlpha__Fiiii
L_19a4a8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a4bcu)) return; // uiFadeCSAlpha__Fiiii
L_19a4bc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a4d0u)) return; // uiFadeCSAlpha__Fiiii
L_19a4d0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a4e4u)) return; // uiFadeCSAlpha__Fiiii
L_19a4e4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a4f8u)) return; // uiFadeCSAlpha__Fiiii
L_19a4f8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a518:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a52cu)) return; // uiFadeCSAlpha__Fiiii
L_19a52c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a540u)) return; // uiFadeCSAlpha__Fiiii
L_19a540:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a554u)) return; // uiFadeCSAlpha__Fiiii
L_19a554:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a568u)) return; // uiFadeCSAlpha__Fiiii
L_19a568:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a588:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a59cu)) return; // uiFadeCSAlpha__Fiiii
L_19a59c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a5b0u)) return; // uiFadeCSAlpha__Fiiii
L_19a5b0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a5c4u)) return; // uiFadeCSAlpha__Fiiii
L_19a5c4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a5d8u)) return; // uiFadeCSAlpha__Fiiii
L_19a5d8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a5ecu)) return; // uiFadeCSAlpha__Fiiii
L_19a5ec:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a600u)) return; // uiFadeCSAlpha__Fiiii
L_19a600:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a614u)) return; // uiFadeCSAlpha__Fiiii
L_19a614:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a628u)) return; // uiFadeCSAlpha__Fiiii
L_19a628:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a63cu)) return; // uiFadeCSAlpha__Fiiii
L_19a63c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a650u)) return; // uiFadeCSAlpha__Fiiii
L_19a650:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a664u)) return; // uiFadeCSAlpha__Fiiii
L_19a664:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a678u)) return; // uiFadeCSAlpha__Fiiii
L_19a678:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a68cu)) return; // uiFadeCSAlpha__Fiiii
L_19a68c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a6a0u)) return; // uiFadeCSAlpha__Fiiii
L_19a6a0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a6b4u)) return; // uiFadeCSAlpha__Fiiii
L_19a6b4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a6c8u)) return; // uiFadeCSAlpha__Fiiii
L_19a6c8:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x199d58u, 0x19a6dcu)) return; // uiFadeCSAlpha__Fiiii
L_19a6dc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x199d58u); return; /* uiFadeCSAlpha__Fiiii */
L_19a6fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x199ef0, 0x199f24u, 0x199f38u, 0x199f4cu, 0x199f60u, 0x199f74u, 0x199f88u, 0x199f9cu, 0x199fbcu, 0x199fd0u, 0x199fe4u, 0x199ff8u, 0x19a018u, 0x19a02cu, 0x19a040u, 0x19a054u, 0x19a074u, 0x19a088u, 0x19a09cu, 0x19a0b0u, 0x19a0c4u, 0x19a0d8u, 0x19a0ecu, 0x19a100u, 0x19a120u, 0x19a134u, 0x19a148u, 0x19a15cu, 0x19a170u, 0x19a184u, 0x19a198u, 0x19a1acu, 0x19a1c0u, 0x19a1d0u, 0x19a1d8u, 0x19a1e4u, 0x19a1f8u, 0x19a218u, 0x19a22cu, 0x19a240u, 0x19a254u, 0x19a268u, 0x19a27cu, 0x19a290u, 0x19a2a4u, 0x19a2b8u, 0x19a2d8u, 0x19a2ecu, 0x19a300u, 0x19a314u, 0x19a328u, 0x19a33cu, 0x19a350u, 0x19a364u, 0x19a378u, 0x19a398u, 0x19a3acu, 0x19a3c0u, 0x19a3d4u, 0x19a3e8u, 0x19a3fcu, 0x19a410u, 0x19a424u, 0x19a438u, 0x19a458u, 0x19a46cu, 0x19a480u, 0x19a494u, 0x19a4a8u, 0x19a4bcu, 0x19a4d0u, 0x19a4e4u, 0x19a4f8u, 0x19a518u, 0x19a52cu, 0x19a540u, 0x19a554u, 0x19a568u, 0x19a588u, 0x19a59cu, 0x19a5b0u, 0x19a5c4u, 0x19a5d8u, 0x19a5ecu, 0x19a600u, 0x19a614u, 0x19a628u, 0x19a63cu, 0x19a650u, 0x19a664u, 0x19a678u, 0x19a68cu, 0x19a6a0u, 0x19a6b4u, 0x19a6c8u, 0x19a6dcu, 0x19a6fcu);

// uiFilmClutter__FP8_fvectorT0
TMB_ROUTINE(0x19a710, "uiFilmClutter__FP8_fvectorT0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19a760u: goto L_19a760;
    case 0x19a770u: goto L_19a770;
    case 0x19a788u: goto L_19a788;
    case 0x19a7b0u: goto L_19a7b0;
    case 0x19a7d8u: goto L_19a7d8;
    case 0x19a804u: goto L_19a804;
    case 0x19a820u: goto L_19a820;
    case 0x19a834u: goto L_19a834;
    case 0x19a84cu: goto L_19a84c;
    case 0x19a86cu: goto L_19a86c;
    case 0x19a888u: goto L_19a888;
    case 0x19a8a0u: goto L_19a8a0;
    case 0x19a8b8u: goto L_19a8b8;
    case 0x19a8d0u: goto L_19a8d0;
    case 0x19a8e8u: goto L_19a8e8;
    case 0x19a8fcu: goto L_19a8fc;
    case 0x19a90cu: goto L_19a90c;
    case 0x19a918u: goto L_19a918;
    case 0x19a938u: goto L_19a938;
    case 0x19a950u: goto L_19a950;
    case 0x19a964u: goto L_19a964;
    case 0x19a988u: goto L_19a988;
    case 0x19a998u: goto L_19a998;
    case 0x19a9bcu: goto L_19a9bc;
    case 0x19a9c0u: goto L_19a9c0;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::clutterDelayCnt)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::clutterDelay)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0x1fc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x2110u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::clutterDelayCnt), BZ_W(2)); if (c) { goto L_19a9bc; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::clutterDelayCnt), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::clutterDelay), BZ_W(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x27u); if (call.callGuest(8, 0x1dc248u, 0x19a760u)) return; // mathfRand__Fii
L_19a760:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u))); if (call.callGuest(8, 0x1d4ff8u, 0x19a770u)) return; // hierSetSwitch__FP11_hierswitchi
L_19a770:;
    BZ_D(1) = 0xffffffffc2480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x19a788u)) return; // mathfRandf__Fff
L_19a788:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(4) = BZ_F(0); if (c) { goto L_19a7b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen))); if (c) { goto L_19a7d8; } }
L_19a7b0:;
    BZ_F(0) = BZ_W(0);
    BZ_D(1) = 0x447a0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1)); goto L_19a9bc;
L_19a7d8:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_19a804; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(0)); goto L_19a9bc;
L_19a804:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_19a820; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(1) = BZ_W(1);
     goto L_19a998;
L_19a820:;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_19a834; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6e0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_19a964;
L_19a834:;
    { const bool c = BZ_D(3) != BZ_D(18); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u); if (c) { goto L_19a84c; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(2) = BZ_W(1);
     goto L_19a90c;
L_19a84c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12u); if (c) { goto L_19a86c; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc4fa0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_19a918;
L_19a86c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_19a888; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6e4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_19a918;
L_19a888:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_19a8a0; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(1) = BZ_W(1);
     goto L_19a998;
L_19a8a0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_19a8b8; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(1) = BZ_W(1);
     goto L_19a998;
L_19a8b8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_19a8d0; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(1) = BZ_W(1);
     goto L_19a998;
L_19a8d0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_19a8e8; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(1) = BZ_W(1);
     goto L_19a998;
L_19a8e8:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_19a8fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6e8u));
     goto L_19a998;
L_19a8fc:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_19a938; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(2) = BZ_W(1);
L_19a90c:;
    BZ_D(1) = 0xffffffffc47a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
L_19a918:;
    BZ_F(3) = bozo::fadd(ctx, BZ_F(4), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(3)); goto L_19a9bc;
L_19a938:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_19a950; } }
    BZ_D(1) = 0xffffffffc47a0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); goto L_19a964;
L_19a950:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5au); if (c) { goto L_19a988; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(1) = 0xffffffffc4fa0000ull;
    BZ_F(1) = BZ_W(1);
L_19a964:;
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(0)); goto L_19a9bc;
L_19a988:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19a9c0; } }
    BZ_D(1) = 0x457a0000ull;
    BZ_F(1) = BZ_W(1);
L_19a998:;
    BZ_F(0) = BZ_W(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(2));
L_19a9bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_19a9c0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x19a710, 0x19a760u, 0x19a770u, 0x19a788u, 0x19a7b0u, 0x19a7d8u, 0x19a804u, 0x19a820u, 0x19a834u, 0x19a84cu, 0x19a86cu, 0x19a888u, 0x19a8a0u, 0x19a8b8u, 0x19a8d0u, 0x19a8e8u, 0x19a8fcu, 0x19a90cu, 0x19a918u, 0x19a938u, 0x19a950u, 0x19a964u, 0x19a988u, 0x19a998u, 0x19a9bcu, 0x19a9c0u);

// setAttractMode__Fv
TMB_ROUTINE(0x19a9d8, "setAttractMode__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x235cu), BZ_W(0)); return; }
}

TMB_WAITS(0x19a9d8);
// playMovie__Fv
TMB_ROUTINE(0x19a9f0, "playMovie__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19aa68u: goto L_19aa68;
    case 0x19aabcu: goto L_19aabc;
    case 0x19ab18u: goto L_19ab18;
    case 0x19ab48u: goto L_19ab48;
    case 0x19ab80u: goto L_19ab80;
    case 0x19abb0u: goto L_19abb0;
    case 0x19ac0cu: goto L_19ac0c;
    case 0x19ac10u: goto L_19ac10;
    case 0x19ac48u: goto L_19ac48;
    case 0x19ac78u: goto L_19ac78;
    case 0x19acd4u: goto L_19acd4;
    case 0x19acd8u: goto L_19acd8;
    case 0x19ad10u: goto L_19ad10;
    case 0x19ad40u: goto L_19ad40;
    case 0x19ad9cu: goto L_19ad9c;
    case 0x19ada0u: goto L_19ada0;
    case 0x19add8u: goto L_19add8;
    case 0x19ae18u: goto L_19ae18;
    case 0x19ae74u: goto L_19ae74;
    case 0x19ae78u: goto L_19ae78;
    case 0x19aeb0u: goto L_19aeb0;
    case 0x19af2cu: goto L_19af2c;
    case 0x19af88u: goto L_19af88;
    case 0x19afb4u: goto L_19afb4;
    case 0x19afecu: goto L_19afec;
    case 0x19b00cu: goto L_19b00c;
    case 0x19b068u: goto L_19b068;
    case 0x19b06cu: goto L_19b06c;
    case 0x19b0a4u: goto L_19b0a4;
    case 0x19b0c4u: goto L_19b0c4;
    case 0x19b120u: goto L_19b120;
    case 0x19b124u: goto L_19b124;
    case 0x19b15cu: goto L_19b15c;
    case 0x19b17cu: goto L_19b17c;
    case 0x19b1d8u: goto L_19b1d8;
    case 0x19b1dcu: goto L_19b1dc;
    case 0x19b214u: goto L_19b214;
    case 0x19b234u: goto L_19b234;
    case 0x19b290u: goto L_19b290;
    case 0x19b294u: goto L_19b294;
    case 0x19b2ccu: goto L_19b2cc;
    case 0x19b32cu: goto L_19b32c;
    case 0x19b348u: goto L_19b348;
    case 0x19b36cu: goto L_19b36c;
    case 0x19b38cu: goto L_19b38c;
    case 0x19b3a8u: goto L_19b3a8;
    case 0x19b3d4u: goto L_19b3d4;
    case 0x19b3f4u: goto L_19b3f4;
    case 0x19b410u: goto L_19b410;
    case 0x19b424u: goto L_19b424;
    case 0x19b444u: goto L_19b444;
    case 0x19b45cu: goto L_19b45c;
    case 0x19b464u: goto L_19b464;
    case 0x19b46cu: goto L_19b46c;
    case 0x19b490u: goto L_19b490;
    case 0x19b4a0u: goto L_19b4a0;
    case 0x19b4a8u: goto L_19b4a8;
    case 0x19b4b0u: goto L_19b4b0;
    case 0x19b4b8u: goto L_19b4b8;
    case 0x19b504u: goto L_19b504;
    case 0x19b560u: goto L_19b560;
    case 0x19b588u: goto L_19b588;
    case 0x19b5c0u: goto L_19b5c0;
    case 0x19b5e0u: goto L_19b5e0;
    case 0x19b63cu: goto L_19b63c;
    case 0x19b640u: goto L_19b640;
    case 0x19b678u: goto L_19b678;
    case 0x19b698u: goto L_19b698;
    case 0x19b6f4u: goto L_19b6f4;
    case 0x19b6f8u: goto L_19b6f8;
    case 0x19b730u: goto L_19b730;
    case 0x19b750u: goto L_19b750;
    case 0x19b7acu: goto L_19b7ac;
    case 0x19b7b0u: goto L_19b7b0;
    case 0x19b7e4u: goto L_19b7e4;
    case 0x19b810u: goto L_19b810;
    case 0x19b850u: goto L_19b850;
    case 0x19b860u: goto L_19b860;
    case 0x19b874u: goto L_19b874;
    case 0x19b87cu: goto L_19b87c;
    case 0x19b890u: goto L_19b890;
    case 0x19b89cu: goto L_19b89c;
    case 0x19b8a8u: goto L_19b8a8;
    case 0x19b8bcu: goto L_19b8bc;
    case 0x19b8d0u: goto L_19b8d0;
    case 0x19b8d4u: goto L_19b8d4;
    case 0x19b8e0u: goto L_19b8e0;
    case 0x19b8e8u: goto L_19b8e8;
    case 0x19b91cu: goto L_19b91c;
    case 0x19b978u: goto L_19b978;
    case 0x19b988u: goto L_19b988;
    case 0x19b9c0u: goto L_19b9c0;
    case 0x19ba08u: goto L_19ba08;
    case 0x19ba10u: goto L_19ba10;
    case 0x19ba14u: goto L_19ba14;
    case 0x19ba1cu: goto L_19ba1c;
    case 0x19ba24u: goto L_19ba24;
    case 0x19ba4cu: goto L_19ba4c;
    case 0x19ba5cu: goto L_19ba5c;
    case 0x19ba68u: goto L_19ba68;
    case 0x19ba70u: goto L_19ba70;
    case 0x19ba7cu: goto L_19ba7c;
    case 0x19ba8cu: goto L_19ba8c;
    case 0x19bab0u: goto L_19bab0;
    case 0x19babcu: goto L_19babc;
    case 0x19baccu: goto L_19bacc;
    case 0x19bad0u: goto L_19bad0;
    case 0x19bae0u: goto L_19bae0;
    case 0x19baf0u: goto L_19baf0;
    case 0x19bb00u: goto L_19bb00;
    case 0x19bb10u: goto L_19bb10;
    case 0x19bb20u: goto L_19bb20;
    case 0x19bb30u: goto L_19bb30;
    case 0x19bb40u: goto L_19bb40;
    case 0x19bb54u: goto L_19bb54;
    case 0x19bb68u: goto L_19bb68;
    case 0x19bb7cu: goto L_19bb7c;
    case 0x19bb90u: goto L_19bb90;
    case 0x19bba4u: goto L_19bba4;
    case 0x19bbb8u: goto L_19bbb8;
    case 0x19bbccu: goto L_19bbcc;
    case 0x19bbe0u: goto L_19bbe0;
    case 0x19bbf4u: goto L_19bbf4;
    case 0x19bc08u: goto L_19bc08;
    case 0x19bc1cu: goto L_19bc1c;
    case 0x19bc30u: goto L_19bc30;
    case 0x19bc44u: goto L_19bc44;
    case 0x19bc58u: goto L_19bc58;
    case 0x19bc6cu: goto L_19bc6c;
    case 0x19bc7cu: goto L_19bc7c;
    case 0x19bc8cu: goto L_19bc8c;
    case 0x19bc9cu: goto L_19bc9c;
    case 0x19bcacu: goto L_19bcac;
    case 0x19bcbcu: goto L_19bcbc;
    case 0x19bcccu: goto L_19bccc;
    case 0x19bcdcu: goto L_19bcdc;
    case 0x19bcfcu: goto L_19bcfc;
    case 0x19bd48u: goto L_19bd48;
    case 0x19bd70u: goto L_19bd70;
    case 0x19bd80u: goto L_19bd80;
    case 0x19bd90u: goto L_19bd90;
    case 0x19bd9cu: goto L_19bd9c;
    case 0x19bdd0u: goto L_19bdd0;
    case 0x19bdf4u: goto L_19bdf4;
    case 0x19be10u: goto L_19be10;
    case 0x19be38u: goto L_19be38;
    case 0x19be40u: goto L_19be40;
    case 0x19be44u: goto L_19be44;
    case 0x19be78u: goto L_19be78;
    case 0x19be84u: goto L_19be84;
    case 0x19be9cu: goto L_19be9c;
    case 0x19beb8u: goto L_19beb8;
    case 0x19bee4u: goto L_19bee4;
    case 0x19bef4u: goto L_19bef4;
    case 0x19bf04u: goto L_19bf04;
    case 0x19bf10u: goto L_19bf10;
    case 0x19bf44u: goto L_19bf44;
    case 0x19bf68u: goto L_19bf68;
    case 0x19bf84u: goto L_19bf84;
    case 0x19bfacu: goto L_19bfac;
    case 0x19bfb8u: goto L_19bfb8;
    case 0x19bfecu: goto L_19bfec;
    case 0x19c010u: goto L_19c010;
    case 0x19c02cu: goto L_19c02c;
    case 0x19c058u: goto L_19c058;
    case 0x19c068u: goto L_19c068;
    case 0x19c07cu: goto L_19c07c;
    case 0x19c088u: goto L_19c088;
    case 0x19c098u: goto L_19c098;
    case 0x19c0a8u: goto L_19c0a8;
    case 0x19c0bcu: goto L_19c0bc;
    case 0x19c0c0u: goto L_19c0c0;
    case 0x19c0c4u: goto L_19c0c4;
    case 0x19c0d0u: goto L_19c0d0;
    case 0x19c10cu: goto L_19c10c;
    case 0x19c110u: goto L_19c110;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff940u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x6b0u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(29) + 0x6a0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x690u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x670u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x660u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x650u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x640u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x630u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x620u), BZ_D(16)); if (c) { goto L_19c10c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsCompletelyFinished)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie))); if (c) { goto L_19c10c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x6b0u)); if (c) { goto L_19c110; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayMovieFlag)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_19aa68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayMovieCnt)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(4); st<uint32_t>(call, BZ_GP(sym::delayMovieCnt), BZ_W(2)); if (c) { goto L_19c110; } }
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::delayMovieCnt), BZ_W(0)); goto L_19c110;
L_19aa68:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::okToPlayCopyright))); if (c) { goto L_19c0c0; } }
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::bytesPerMovieFrame))); if (c) { goto L_19c0c4; } }
    BZ_D(3) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffb730u);
    BZ_D(2) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(29) + BZ_D(0); if (c) { goto L_19ab18; } }
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xe0u);
    st<uint32_t>(call, (BZ_W(29) + 0x5f0u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x60u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
    BZ_D(2) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x5f4u), BZ_W(7));
    BZ_D(6) = 0x4f0000ull;
    BZ_D(9) = 0x4f0000ull;
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x150u);
    BZ_D(10) = 0x4f0000ull;
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x1d0u);
L_19aabc:;
    BZ_D(11) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(11));
    BZ_D(11) = ldr(call, BZ_W(3), BZ_D(11));
    BZ_D(12) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(12));
    BZ_D(12) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(3) + 0x17u), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(3) + 0x10u), BZ_D(13));
    BZ_D(14) = ldl(call, (BZ_W(3) + 0x1fu), BZ_D(14));
    BZ_D(14) = ldr(call, (BZ_W(3) + 0x18u), BZ_D(14));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(11));
    sdr(call, BZ_W(8), BZ_D(11));
    sdl(call, (BZ_W(8) + 0xfu), BZ_D(12));
    sdr(call, (BZ_W(8) + 0x8u), BZ_D(12));
    sdl(call, (BZ_W(8) + 0x17u), BZ_D(13));
    sdr(call, (BZ_W(8) + 0x10u), BZ_D(13));
    sdl(call, (BZ_W(8) + 0x1fu), BZ_D(14));
    sdr(call, (BZ_W(8) + 0x18u), BZ_D(14));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x19aabcu)) return; goto L_19aabc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f0u))); goto L_19ab80;
L_19ab18:;
    BZ_D(15) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xe0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x60u);
    st<uint32_t>(call, (BZ_W(29) + 0x5f0u), BZ_W(15));
    BZ_D(2) = 0x4f0000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x5f4u), BZ_W(16));
    BZ_D(6) = 0x4f0000ull;
    BZ_D(9) = 0x4f0000ull;
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x150u);
    BZ_D(10) = 0x4f0000ull;
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x1d0u);
L_19ab48:;
    BZ_D(18) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(8), BZ_D(18));
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(8) + 0x10u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(8) + 0x18u), BZ_D(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x19ab48u)) return; goto L_19ab48; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f0u)));
L_19ab80:;
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb7a0u);
    BZ_D(11) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(11));
    BZ_D(11) = ldr(call, BZ_W(3), BZ_D(11));
    BZ_D(12) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(12));
    BZ_D(12) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(12));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(11));
    sdr(call, BZ_W(8), BZ_D(11));
    sdl(call, (BZ_W(8) + 0xfu), BZ_D(12));
    BZ_D(2) = BZ_D(7) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(8) + 0x8u), BZ_D(12)); if (c) { goto L_19ac0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x60u);
L_19abb0:;
    BZ_D(15) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(15));
    BZ_D(15) = ldr(call, BZ_W(7), BZ_D(15));
    BZ_D(16) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(16));
    BZ_D(16) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(18));
    BZ_D(20) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(20));
    BZ_D(20) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(20));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(15));
    sdr(call, BZ_W(5), BZ_D(15));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(16));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(16));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(18));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(18));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(20));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(20));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19abb0u)) return; goto L_19abb0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f4u))); goto L_19ac48;
L_19ac0c:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x60u);
L_19ac10:;
    BZ_D(21) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(21));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(11));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19ac10u)) return; goto L_19ac10; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f4u)));
L_19ac48:;
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0xffffb810u);
    BZ_D(12) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(7), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(13));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(12));
    sdr(call, BZ_W(5), BZ_D(12));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(13));
    BZ_D(2) = BZ_D(8) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(5) + 0x8u), BZ_D(13)); if (c) { goto L_19acd4; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x60u);
L_19ac78:;
    BZ_D(16) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(16));
    BZ_D(16) = ldr(call, BZ_W(8), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(18));
    BZ_D(20) = ldl(call, (BZ_W(8) + 0x17u), BZ_D(20));
    BZ_D(20) = ldr(call, (BZ_W(8) + 0x10u), BZ_D(20));
    BZ_D(21) = ldl(call, (BZ_W(8) + 0x1fu), BZ_D(21));
    BZ_D(21) = ldr(call, (BZ_W(8) + 0x18u), BZ_D(21));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(16));
    sdr(call, BZ_W(3), BZ_D(16));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(18));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(18));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(20));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(20));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(21));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(21));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19ac78u)) return; goto L_19ac78; } }
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffb880u); goto L_19ad10;
L_19acd4:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x60u);
L_19acd8:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(8));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(8) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(5));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(11));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19acd8u)) return; goto L_19acd8; } }
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffb880u);
L_19ad10:;
    BZ_D(12) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(8), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(13));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(12));
    sdr(call, BZ_W(3), BZ_D(12));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(13));
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_D(9) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(3) + 0x8u), BZ_D(13)); if (c) { goto L_19ad9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x60u);
L_19ad40:;
    BZ_D(16) = ldl(call, (BZ_W(9) + 0x7u), BZ_D(16));
    BZ_D(16) = ldr(call, BZ_W(9), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(9) + 0xfu), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(9) + 0x8u), BZ_D(18));
    BZ_D(20) = ldl(call, (BZ_W(9) + 0x17u), BZ_D(20));
    BZ_D(20) = ldr(call, (BZ_W(9) + 0x10u), BZ_D(20));
    BZ_D(21) = ldl(call, (BZ_W(9) + 0x1fu), BZ_D(21));
    BZ_D(21) = ldr(call, (BZ_W(9) + 0x18u), BZ_D(21));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(16));
    sdr(call, BZ_W(5), BZ_D(16));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(18));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(18));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(20));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(20));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(21));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(21));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(9) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19ad40u)) return; goto L_19ad40; } }
    BZ_D(7) = bozo::sx32(BZ_W(10) + 0xffffb8f8u); goto L_19add8;
L_19ad9c:;
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x60u);
L_19ada0:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(9));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(9) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(9) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(3));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(8));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(9) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19ada0u)) return; goto L_19ada0; } }
    BZ_D(7) = bozo::sx32(BZ_W(10) + 0xffffb8f8u);
L_19add8:;
    BZ_D(3) = BZ_D(23) + BZ_D(0);
    BZ_D(10) = ldl(call, (BZ_W(9) + 0x7u), BZ_D(10));
    BZ_D(10) = ldr(call, BZ_W(9), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(9) + 0xfu), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(9) + 0x8u), BZ_D(11));
    BZ_D(12) = ldl(call, (BZ_W(9) + 0x17u), BZ_D(12));
    BZ_D(12) = ldr(call, (BZ_W(9) + 0x10u), BZ_D(12));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(10));
    sdr(call, BZ_W(5), BZ_D(10));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(11));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(11));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(12));
    BZ_D(2) = BZ_D(7) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(5) + 0x10u), BZ_D(12)); if (c) { goto L_19ae74; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x60u);
L_19ae18:;
    BZ_D(14) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(14));
    BZ_D(14) = ldr(call, BZ_W(7), BZ_D(14));
    BZ_D(15) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(15));
    BZ_D(15) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(15));
    BZ_D(16) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(16));
    BZ_D(16) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(18));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(14));
    sdr(call, BZ_W(3), BZ_D(14));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(15));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(15));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(16));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(16));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(18));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19ae18u)) return; goto L_19ae18; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffffbu); goto L_19aeb0;
L_19ae74:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x60u);
L_19ae78:;
    BZ_D(20) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(20));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19ae78u)) return; goto L_19ae78; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffffbu);
L_19aeb0:;
    BZ_D(8) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(8));
    BZ_D(8) = ldr(call, BZ_W(7), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(9));
    BZ_D(10) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(10));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(8));
    sdr(call, BZ_W(3), BZ_D(8));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(9));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(9));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(10));
    BZ_D(2) = BZ_D(2) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, (BZ_W(3) + 0x10u), BZ_D(10)); if (c) { goto L_19b4b8; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x270u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffb970u);
    BZ_D(2) = BZ_D(5) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(19) + BZ_D(0); if (c) { goto L_19af88; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(13) = bozo::sx32(BZ_W(29) + 0x300u);
    BZ_D(6) = 0x4f0000ull;
    BZ_D(12) = bozo::sx32(BZ_W(29) + 0x390u);
    BZ_D(14) = 0x4f0000ull;
    BZ_D(11) = bozo::sx32(BZ_W(29) + 0x420u);
    BZ_D(15) = 0x4f0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0x4b0u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x250u);
L_19af2c:;
    BZ_D(16) = ldl(call, (BZ_W(5) + 0x7u), BZ_D(16));
    BZ_D(16) = ldr(call, BZ_W(5), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(5) + 0xfu), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(5) + 0x8u), BZ_D(18));
    BZ_D(20) = ldl(call, (BZ_W(5) + 0x17u), BZ_D(20));
    BZ_D(20) = ldr(call, (BZ_W(5) + 0x10u), BZ_D(20));
    BZ_D(21) = ldl(call, (BZ_W(5) + 0x1fu), BZ_D(21));
    BZ_D(21) = ldr(call, (BZ_W(5) + 0x18u), BZ_D(21));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(16));
    sdr(call, BZ_W(8), BZ_D(16));
    sdl(call, (BZ_W(8) + 0xfu), BZ_D(18));
    sdr(call, (BZ_W(8) + 0x8u), BZ_D(18));
    sdl(call, (BZ_W(8) + 0x17u), BZ_D(20));
    sdr(call, (BZ_W(8) + 0x10u), BZ_D(20));
    sdl(call, (BZ_W(8) + 0x1fu), BZ_D(21));
    sdr(call, (BZ_W(8) + 0x18u), BZ_D(21));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x19af2cu)) return; goto L_19af2c; } }
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb9f8u); goto L_19afec;
L_19af88:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(13) = bozo::sx32(BZ_W(29) + 0x300u);
    BZ_D(6) = 0x4f0000ull;
    BZ_D(12) = bozo::sx32(BZ_W(29) + 0x390u);
    BZ_D(14) = 0x4f0000ull;
    BZ_D(11) = bozo::sx32(BZ_W(29) + 0x420u);
    BZ_D(15) = 0x4f0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0x4b0u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x250u);
L_19afb4:;
    BZ_D(7) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(5) + 0x18u));
    st<uint64_t>(call, BZ_W(8), BZ_D(7));
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(8) + 0x10u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(8) + 0x18u), BZ_D(20));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x19afb4u)) return; goto L_19afb4; } }
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb9f8u);
L_19afec:;
    BZ_D(21) = ldl(call, (BZ_W(5) + 0x7u), BZ_D(21));
    BZ_D(21) = ldr(call, BZ_W(5), BZ_D(21));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(21));
    BZ_D(3) = BZ_D(13) + BZ_D(0);
    BZ_D(2) = BZ_D(7) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(8), BZ_D(21)); if (c) { goto L_19b068; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x80u);
L_19b00c:;
    BZ_D(21) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(21));
    BZ_D(21) = ldr(call, BZ_W(7), BZ_D(21));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(5));
    BZ_D(8) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(8));
    BZ_D(16) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(16));
    BZ_D(16) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(16));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(21));
    sdr(call, BZ_W(3), BZ_D(21));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(5));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(5));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(8));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(8));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(16));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b00cu)) return; goto L_19b00c; } }
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0xffffba80u); goto L_19b0a4;
L_19b068:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x80u);
L_19b06c:;
    BZ_D(18) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(18));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b06cu)) return; goto L_19b06c; } }
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0xffffba80u);
L_19b0a4:;
    BZ_D(5) = BZ_D(12) + BZ_D(0);
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(7), BZ_D(6));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(6));
    BZ_D(2) = BZ_D(8) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(3), BZ_D(6)); if (c) { goto L_19b120; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x80u);
L_19b0c4:;
    BZ_D(21) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(21));
    BZ_D(21) = ldr(call, BZ_W(8), BZ_D(21));
    BZ_D(3) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(3));
    BZ_D(3) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(3));
    BZ_D(6) = ldl(call, (BZ_W(8) + 0x17u), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(8) + 0x10u), BZ_D(6));
    BZ_D(7) = ldl(call, (BZ_W(8) + 0x1fu), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(8) + 0x18u), BZ_D(7));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(21));
    sdr(call, BZ_W(5), BZ_D(21));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(3));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(3));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(6));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(6));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(7));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(7));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b0c4u)) return; goto L_19b0c4; } }
    BZ_D(7) = bozo::sx32(BZ_W(14) + 0xffffbb08u); goto L_19b15c;
L_19b120:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x80u);
L_19b124:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(8));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(8) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(16));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(21));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b124u)) return; goto L_19b124; } }
    BZ_D(7) = bozo::sx32(BZ_W(14) + 0xffffbb08u);
L_19b15c:;
    BZ_D(3) = BZ_D(11) + BZ_D(0);
    BZ_D(6) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(8), BZ_D(6));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(6));
    BZ_D(2) = BZ_D(7) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(5), BZ_D(6)); if (c) { goto L_19b1d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x80u);
L_19b17c:;
    BZ_D(20) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(20));
    BZ_D(20) = ldr(call, BZ_W(7), BZ_D(20));
    BZ_D(21) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(21));
    BZ_D(21) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(21));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(6));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(20));
    sdr(call, BZ_W(3), BZ_D(20));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(21));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(21));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(5));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(5));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(6));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b17cu)) return; goto L_19b17c; } }
    BZ_D(8) = bozo::sx32(BZ_W(15) + 0xffffbb90u); goto L_19b214;
L_19b1d8:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x80u);
L_19b1dc:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(8));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(14));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b1dcu)) return; goto L_19b1dc; } }
    BZ_D(8) = bozo::sx32(BZ_W(15) + 0xffffbb90u);
L_19b214:;
    BZ_D(20) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(20));
    BZ_D(20) = ldr(call, BZ_W(7), BZ_D(20));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(20));
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    BZ_D(2) = BZ_D(8) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(3), BZ_D(20)); if (c) { goto L_19b290; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x80u);
L_19b234:;
    BZ_D(15) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(15));
    BZ_D(15) = ldr(call, BZ_W(8), BZ_D(15));
    BZ_D(16) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(16));
    BZ_D(16) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(8) + 0x17u), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(8) + 0x10u), BZ_D(18));
    BZ_D(20) = ldl(call, (BZ_W(8) + 0x1fu), BZ_D(20));
    BZ_D(20) = ldr(call, (BZ_W(8) + 0x18u), BZ_D(20));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(15));
    sdr(call, BZ_W(5), BZ_D(15));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(16));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(16));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(18));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(18));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(20));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(20));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b234u)) return; goto L_19b234; } }
    BZ_D(2) = 0x10000ull; goto L_19b2cc;
L_19b290:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x80u);
L_19b294:;
    BZ_D(21) = ld<uint64_t>(call, BZ_W(8));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(21));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(7));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b294u)) return; goto L_19b294; } }
    BZ_D(2) = 0x10000ull;
L_19b2cc:;
    BZ_D(14) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(14));
    BZ_D(14) = ldr(call, BZ_W(8), BZ_D(14));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(14));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xfffffffbu);
    BZ_D(7) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    sdr(call, BZ_W(5), BZ_D(14));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x218cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(4) + 0xfffffffcu); if (c) { goto L_19b348; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::screen)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_19b32c; } }
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b45c;
L_19b32c:;
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(13) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b45c;
L_19b348:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::carInfo)));
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_19b3a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shortMovies))); if (c) { goto L_19b36c; } }
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) << 3); goto L_19b38c; } }
L_19b36c:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(12) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b45c;
L_19b38c:;
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(11) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b45c;
L_19b3a8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_19b46c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CItoCS)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2360u))); if (c) { goto L_19b410; } }
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::CItoCS), BZ_W(0)); if (c) { goto L_19b3d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shortMovies)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) << 3); goto L_19b3f4; } }
L_19b3d4:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b45c;
L_19b3f4:;
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(10) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b45c;
L_19b410:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shortMovies))); if (c) { goto L_19b424; } }
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) << 3); goto L_19b444; } }
L_19b424:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b45c;
L_19b444:;
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(10) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_19b45c:;
     if (call.callGuest(8, 0x162c28u, 0x19b464u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19b464:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
L_19b46c:;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shortMovies))); if (c) { goto L_19b490; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_19b4a0; } }
L_19b490:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_19b4a8;
L_19b4a0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_19b4a8:;
     if (call.callGuest(8, 0x1deda0u, 0x19b4b0u)) return; // playMpegMovieWithDB__FPcbi
L_19b4b0:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
L_19b4b8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffbau);
    BZ_D(2) = BZ_D(2) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_19b8e8; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x270u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffbc18u);
    BZ_D(2) = BZ_D(5) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(19) + BZ_D(0); if (c) { goto L_19b560; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xa0u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x320u);
    BZ_D(6) = 0x4f0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x3d0u);
    BZ_D(9) = 0x4f0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x540u);
L_19b504:;
    BZ_D(7) = ldl(call, (BZ_W(5) + 0x7u), BZ_D(7));
    BZ_D(7) = ldr(call, BZ_W(5), BZ_D(7));
    BZ_D(10) = ldl(call, (BZ_W(5) + 0xfu), BZ_D(10));
    BZ_D(10) = ldr(call, (BZ_W(5) + 0x8u), BZ_D(10));
    BZ_D(11) = ldl(call, (BZ_W(5) + 0x17u), BZ_D(11));
    BZ_D(11) = ldr(call, (BZ_W(5) + 0x10u), BZ_D(11));
    BZ_D(12) = ldl(call, (BZ_W(5) + 0x1fu), BZ_D(12));
    BZ_D(12) = ldr(call, (BZ_W(5) + 0x18u), BZ_D(12));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(7));
    sdr(call, BZ_W(8), BZ_D(7));
    sdl(call, (BZ_W(8) + 0xfu), BZ_D(10));
    sdr(call, (BZ_W(8) + 0x8u), BZ_D(10));
    sdl(call, (BZ_W(8) + 0x17u), BZ_D(11));
    sdr(call, (BZ_W(8) + 0x10u), BZ_D(11));
    sdl(call, (BZ_W(8) + 0x1fu), BZ_D(12));
    sdr(call, (BZ_W(8) + 0x18u), BZ_D(12));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x19b504u)) return; goto L_19b504; } }
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffbcc0u); goto L_19b5c0;
L_19b560:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xa0u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x320u);
    BZ_D(6) = 0x4f0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x3d0u);
    BZ_D(9) = 0x4f0000ull;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x540u);
L_19b588:;
    BZ_D(13) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(5) + 0x18u));
    st<uint64_t>(call, BZ_W(8), BZ_D(13));
    st<uint64_t>(call, (BZ_W(8) + 0x8u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(8) + 0x10u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(8) + 0x18u), BZ_D(7));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    { const bool c = BZ_D(5) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x19b588u)) return; goto L_19b588; } }
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffbcc0u);
L_19b5c0:;
    BZ_D(10) = ldl(call, (BZ_W(5) + 0x7u), BZ_D(10));
    BZ_D(10) = ldr(call, BZ_W(5), BZ_D(10));
    sdl(call, (BZ_W(8) + 0x7u), BZ_D(10));
    BZ_D(3) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = BZ_D(7) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(8), BZ_D(10)); if (c) { goto L_19b63c; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xa0u);
L_19b5e0:;
    BZ_D(16) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(16));
    BZ_D(16) = ldr(call, BZ_W(7), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(18));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(5));
    BZ_D(8) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(8));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(16));
    sdr(call, BZ_W(3), BZ_D(16));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(18));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(18));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(5));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(5));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(8));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b5e0u)) return; goto L_19b5e0; } }
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0xffffbd68u); goto L_19b678;
L_19b63c:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xa0u);
L_19b640:;
    BZ_D(10) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(10));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(13));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b640u)) return; goto L_19b640; } }
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0xffffbd68u);
L_19b678:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(16) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(16));
    BZ_D(16) = ldr(call, BZ_W(7), BZ_D(16));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(16));
    BZ_D(2) = BZ_D(8) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(3), BZ_D(16)); if (c) { goto L_19b6f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xa0u);
L_19b698:;
    BZ_D(11) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(11));
    BZ_D(11) = ldr(call, BZ_W(8), BZ_D(11));
    BZ_D(12) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(12));
    BZ_D(12) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(8) + 0x17u), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(8) + 0x10u), BZ_D(13));
    BZ_D(16) = ldl(call, (BZ_W(8) + 0x1fu), BZ_D(16));
    BZ_D(16) = ldr(call, (BZ_W(8) + 0x18u), BZ_D(16));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(11));
    sdr(call, BZ_W(5), BZ_D(11));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(12));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(12));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(13));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(13));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(16));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(16));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b698u)) return; goto L_19b698; } }
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0xffffbe10u); goto L_19b730;
L_19b6f4:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xa0u);
L_19b6f8:;
    BZ_D(18) = ld<uint64_t>(call, BZ_W(8));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(18));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(7));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b6f8u)) return; goto L_19b6f8; } }
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0xffffbe10u);
L_19b730:;
    BZ_D(3) = BZ_D(20) + BZ_D(0);
    BZ_D(9) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(9));
    BZ_D(9) = ldr(call, BZ_W(8), BZ_D(9));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(9));
    BZ_D(2) = BZ_D(7) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); sdr(call, BZ_W(5), BZ_D(9)); if (c) { goto L_19b7ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xa0u);
L_19b750:;
    BZ_D(13) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(13));
    BZ_D(13) = ldr(call, BZ_W(7), BZ_D(13));
    BZ_D(16) = ldl(call, (BZ_W(7) + 0xfu), BZ_D(16));
    BZ_D(16) = ldr(call, (BZ_W(7) + 0x8u), BZ_D(16));
    BZ_D(18) = ldl(call, (BZ_W(7) + 0x17u), BZ_D(18));
    BZ_D(18) = ldr(call, (BZ_W(7) + 0x10u), BZ_D(18));
    BZ_D(5) = ldl(call, (BZ_W(7) + 0x1fu), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(7) + 0x18u), BZ_D(5));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(13));
    sdr(call, BZ_W(3), BZ_D(13));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(16));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(16));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(18));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(18));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(5));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b750u)) return; goto L_19b750; } }
     goto L_19b7e4;
L_19b7ac:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xa0u);
L_19b7b0:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(7));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(7) + 0x8u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(10));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(7) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b7b0u)) return; goto L_19b7b0; } }
L_19b7e4:;
    BZ_D(11) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(11));
    BZ_D(11) = ldr(call, BZ_W(7), BZ_D(11));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(11));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0xffffffbau);
    sdr(call, BZ_W(3), BZ_D(11));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    st128(call, (BZ_W(29) + 0x600u), &BZ_Q(14));
    st128(call, (BZ_W(29) + 0x610u), &BZ_Q(15));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x19b810u)) return; // mathfRand__Fii
L_19b810:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    ld128(call, (BZ_W(29) + 0x600u), &BZ_Q(14));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(18); ld128(call, (BZ_W(29) + 0x610u), &BZ_Q(15)); if (c) { goto L_19b87c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::forceBlink))); if (c) { goto L_19b850; } }
    { const bool c = BZ_D(2) != BZ_D(18); if (c) { BZ_D(6) = bozo::sx32(BZ_W(16) << 3); goto L_19b860; } }
L_19b850:;
    BZ_D(6) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(22) + BZ_W(6)); goto L_19b89c;
L_19b860:;
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19b874u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19b874:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b8d4;
L_19b87c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::forceBlink))); if (c) { goto L_19b890; } }
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(6) = bozo::sx32(BZ_W(16) << 3); if (c) { goto L_19b8bc; } }
L_19b890:;
    BZ_D(6) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
L_19b89c:;
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19b8a8u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19b8a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::forceBlink)));
    { const bool c = BZ_D(2) == BZ_D(18); if (c) { st<uint32_t>(call, BZ_GP(sym::forceBlink), BZ_W(0)); goto L_19b8d0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_19b8d4;
L_19b8bc:;
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19b8d0u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19b8d0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_19b8d4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1deda0u, 0x19b8e0u)) return; // playMpegMovieWithDB__FPcbi
L_19b8e0:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
L_19b8e8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffff88u);
    BZ_D(2) = BZ_D(2) < 0xbull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_19ba24; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x270u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffffbeb8u);
    BZ_D(2) = BZ_D(8) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(19) + BZ_D(0); if (c) { goto L_19b978; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x40u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
L_19b91c:;
    BZ_D(20) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(20));
    BZ_D(20) = ldr(call, BZ_W(8), BZ_D(20));
    BZ_D(21) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(21));
    BZ_D(21) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(21));
    BZ_D(5) = ldl(call, (BZ_W(8) + 0x17u), BZ_D(5));
    BZ_D(5) = ldr(call, (BZ_W(8) + 0x10u), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(8) + 0x1fu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(8) + 0x18u), BZ_D(6));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(20));
    sdr(call, BZ_W(3), BZ_D(20));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(21));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(21));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(5));
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(5));
    sdl(call, (BZ_W(3) + 0x1fu), BZ_D(6));
    sdr(call, (BZ_W(3) + 0x18u), BZ_D(6));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b91cu)) return; goto L_19b91c; } }
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0xffffff88u); goto L_19b9c0;
L_19b978:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x40u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(14) = 0x500000ull;
    BZ_D(15) = 0x500000ull;
L_19b988:;
    BZ_D(7) = ld<uint64_t>(call, BZ_W(8));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(8) + 0x8u));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(8) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(7));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(11));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(8) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19b988u)) return; goto L_19b988; } }
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0xffffff88u);
L_19b9c0:;
    BZ_D(5) = bozo::sx32(BZ_W(14) + 0xffffaff0u);
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0xffffaff8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(12) = ldl(call, (BZ_W(8) + 0x7u), BZ_D(12));
    BZ_D(12) = ldr(call, BZ_W(8), BZ_D(12));
    BZ_D(13) = ldl(call, (BZ_W(8) + 0xfu), BZ_D(13));
    BZ_D(13) = ldr(call, (BZ_W(8) + 0x8u), BZ_D(13));
    BZ_D(14) = ldl(call, (BZ_W(8) + 0x17u), BZ_D(14));
    BZ_D(14) = ldr(call, (BZ_W(8) + 0x10u), BZ_D(14));
    sdl(call, (BZ_W(3) + 0x7u), BZ_D(12));
    sdr(call, BZ_W(3), BZ_D(12));
    sdl(call, (BZ_W(3) + 0xfu), BZ_D(13));
    sdr(call, (BZ_W(3) + 0x8u), BZ_D(13));
    sdl(call, (BZ_W(3) + 0x17u), BZ_D(14));
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    sdr(call, (BZ_W(3) + 0x10u), BZ_D(14)); if (call.callGuest(8, 0x162c28u, 0x19ba08u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19ba08:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_19ba10:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_19ba14:;
     if (call.callGuest(8, 0x1deda0u, 0x19ba1cu)) return; // playMpegMovieWithDB__FPcbi
L_19ba1c:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2)); goto L_19c0bc;
L_19ba24:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_D(3) < 0xcdull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_19c0bc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc130u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x19ba5cu: goto L_19ba5c; case 0x19ba8cu: goto L_19ba8c; case 0x19baf0u: goto L_19baf0; case 0x19bb10u: goto L_19bb10; case 0x19bb20u: goto L_19bb20; case 0x19bb30u: goto L_19bb30; case 0x19c0bcu: goto L_19c0bc; case 0x19bb40u: goto L_19bb40; case 0x19bb54u: goto L_19bb54; case 0x19bb68u: goto L_19bb68; case 0x19bb7cu: goto L_19bb7c; case 0x19bb90u: goto L_19bb90; case 0x19bba4u: goto L_19bba4; case 0x19bbb8u: goto L_19bbb8; case 0x19bbccu: goto L_19bbcc; case 0x19bbe0u: goto L_19bbe0; case 0x19bbf4u: goto L_19bbf4; case 0x19bc08u: goto L_19bc08; case 0x19bc1cu: goto L_19bc1c; case 0x19bc30u: goto L_19bc30; case 0x19bc44u: goto L_19bc44; case 0x19bc58u: goto L_19bc58; case 0x19bc6cu: goto L_19bc6c; case 0x19bc7cu: goto L_19bc7c; case 0x19bc8cu: goto L_19bc8c; case 0x19bc9cu: goto L_19bc9c; case 0x19bcacu: goto L_19bcac; case 0x19bcbcu: goto L_19bcbc; case 0x19bcccu: goto L_19bccc; case 0x19bae0u: goto L_19bae0; case 0x19bb00u: goto L_19bb00; case 0x19bcdcu: goto L_19bcdc; case 0x19bd9cu: goto L_19bd9c; case 0x19be44u: goto L_19be44; case 0x19bf10u: goto L_19bf10; case 0x19bfb8u: goto L_19bfb8; case 0x19ba4cu: goto L_19ba4c; case 0x19ba7cu: goto L_19ba7c; case 0x19c0a8u: goto L_19c0a8; case 0x19c088u: goto L_19c088; case 0x19c098u: goto L_19c098; default: break; } call.jumpGuest(target); return; }
L_19ba4c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb238u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19ba5c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf10u);
L_19ba68:;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1deda0u, 0x19ba70u)) return; // playMpegMovieWithDB__FPcbi
L_19ba70:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::gAllowInteruption), BZ_W(0)); goto L_19c0bc;
L_19ba7c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf20u); if (call.checkpoint(32, 0x19ba68u)) return; goto L_19ba68;
L_19ba8c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::booting)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = 0x4f0000ull; if (c) { goto L_19babc; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf30u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1deda0u, 0x19bab0u)) return; // playMpegMovieWithDB__FPcbi
L_19bab0:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::booting), BZ_W(0)); goto L_19bad0;
L_19babc:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf48u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1deda0u, 0x19baccu)) return; // playMpegMovieWithDB__FPcbi
L_19bacc:;
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(2));
L_19bad0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::okToPlayCopyright)));
    st<uint32_t>(call, BZ_GP(sym::startedIntroMovie), BZ_W(2)); goto L_19c0c0;
L_19bae0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf48u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19baf0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf58u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bb00:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf68u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bb10:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf78u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bb20:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf88u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bb30:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbf98u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bb40:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbfa8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bb54:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbfb8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bb68:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbfc8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bb7c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbfd8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bb90:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbfa8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bba4:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbfe8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bbb8:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbff8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bbcc:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc008u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bbe0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc018u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bbf4:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc028u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bc08:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc038u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bc1c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc048u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bc30:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc058u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bc44:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc068u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bc58:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc078u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bc6c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc088u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bc7c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc098u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bc8c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc0a8u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bc9c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc0b8u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bcac:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc0c8u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bcbc:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc0d8u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bccc:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc0e8u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bcdc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum)));
    BZ_D(2) = BZ_SD(2) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_19bcfc; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb238u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bcfc:;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterMovieNum)));
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(4) == BZ_D(5); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::okToPlayCopyright))); goto L_19c0c0; } }
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::okToPlayCopyright))); goto L_19c0c0; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x19bd48u)) return; // setPov__Ffff
L_19bd48:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterMovieNum)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19bd70u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19bd70:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb228u); if (call.callGuest(8, 0x21db8cu, 0x19bd80u)) return;
L_19bd80:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_19bd90; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bd90:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bd9c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1da4u)));
    BZ_D(5) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1fu);
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::characterNum), BZ_W(2)); if (call.callGuest(8, 0x19dda0u, 0x19bdd0u)) return; // getCarSelNumFromID__Fi
L_19bdd0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::characterMovieNum), BZ_W(2)); if (c) { goto L_19bdf4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb238u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bdf4:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x19be10u)) return; // setPov__Ffff
L_19be10:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterMovieNum)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(30) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19be38u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19be38:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
    goto L_19be44;
L_19be40:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_19be44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1da4u)));
    BZ_D(5) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1fu);
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::characterNum), BZ_W(2)); if (call.callGuest(8, 0x19dda0u, 0x19be78u)) return; // getCarSelNumFromID__Fi
L_19be78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < 14ll ? 1u : 0u;
L_19be84:;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::characterMovieNum), BZ_W(2)); if (c) { goto L_19be9c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb238u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19be9c:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x19beb8u)) return; // setPov__Ffff
L_19beb8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterMovieNum)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f0u)));
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(7) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19bee4u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19bee4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb228u); if (call.callGuest(8, 0x21db8cu, 0x19bef4u)) return;
L_19bef4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_19bf04; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bf04:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19bf10:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1da4u)));
    BZ_D(5) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1fu);
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::characterNum), BZ_W(2)); if (call.callGuest(8, 0x19dda0u, 0x19bf44u)) return; // getCarSelNumFromID__Fi
L_19bf44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::characterMovieNum), BZ_W(2)); if (c) { goto L_19bf68; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb238u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bf68:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x19bf84u)) return; // setPov__Ffff
L_19bf84:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterMovieNum)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(5) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(23) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19bfacu)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19bfac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19bfb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1da4u)));
    BZ_D(5) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1fu);
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::characterNum), BZ_W(2)); if (call.callGuest(8, 0x19dda0u, 0x19bfecu)) return; // getCarSelNumFromID__Fi
L_19bfec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterNum)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < 14ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::characterMovieNum), BZ_W(2)); if (c) { goto L_19c010; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb238u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19c010:;
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x62acu)); // pov_x+0x74
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x6464u)); // pov_y+0x74
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(4) + 0x661cu)); if (call.callGuest(8, 0x18f658u, 0x19c02cu)) return; // setPov__Ffff
L_19c02c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::characterMovieNum)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x250u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f4u)));
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(7) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffaff0u);
    BZ_D(6) = bozo::sx32(BZ_W(20) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaff8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x162c28u, 0x19c058u)) return; // formatMovieFilename__5ShellPcPCcT2T2
L_19c058:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb228u); if (call.callGuest(8, 0x21db8cu, 0x19c068u)) return;
L_19c068:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_19c07c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19c07c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19c088:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc0f8u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19c098:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc108u); if (call.checkpoint(32, 0x19ba10u)) return; goto L_19ba10;
L_19c0a8:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc118u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x19ba14u)) return; goto L_19ba14;
L_19c0bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::okToPlayCopyright)));
L_19c0c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::bytesPerMovieFrame)));
L_19c0c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::bytesInMovie)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x19c0ccu; bozo_break(rdram, ctx, rt, 0x7u); goto L_19c0d0; } }
L_19c0d0:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = ctx->lo;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::approxMovieFrames), BZ_W(3)); if (c) { goto L_19c10c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextMovie)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfacu))); if (c) { goto L_19c10c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::delayMovieFlag))); if (c) { goto L_19c10c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x6b0u)); if (c) { goto L_19c110; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nextMovie), BZ_W(4));
L_19c10c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x6b0u));
L_19c110:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x6a0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x690u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x680u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x670u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x660u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x650u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x640u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x630u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x620u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x6c0u); return; }
}
TMB_RESUMES(0x19a9f0, 0x19aa68u, 0x19aabcu, 0x19ab18u, 0x19ab48u, 0x19ab80u, 0x19abb0u, 0x19ac0cu, 0x19ac10u, 0x19ac48u, 0x19ac78u, 0x19acd4u, 0x19acd8u, 0x19ad10u, 0x19ad40u, 0x19ad9cu, 0x19ada0u, 0x19add8u, 0x19ae18u, 0x19ae74u, 0x19ae78u, 0x19aeb0u, 0x19af2cu, 0x19af88u, 0x19afb4u, 0x19afecu, 0x19b00cu, 0x19b068u, 0x19b06cu, 0x19b0a4u, 0x19b0c4u, 0x19b120u, 0x19b124u, 0x19b15cu, 0x19b17cu, 0x19b1d8u, 0x19b1dcu, 0x19b214u, 0x19b234u, 0x19b290u, 0x19b294u, 0x19b2ccu, 0x19b32cu, 0x19b348u, 0x19b36cu, 0x19b38cu, 0x19b3a8u, 0x19b3d4u, 0x19b3f4u, 0x19b410u, 0x19b424u, 0x19b444u, 0x19b45cu, 0x19b464u, 0x19b46cu, 0x19b490u, 0x19b4a0u, 0x19b4a8u, 0x19b4b0u, 0x19b4b8u, 0x19b504u, 0x19b560u, 0x19b588u, 0x19b5c0u, 0x19b5e0u, 0x19b63cu, 0x19b640u, 0x19b678u, 0x19b698u, 0x19b6f4u, 0x19b6f8u, 0x19b730u, 0x19b750u, 0x19b7acu, 0x19b7b0u, 0x19b7e4u, 0x19b810u, 0x19b850u, 0x19b860u, 0x19b874u, 0x19b87cu, 0x19b890u, 0x19b89cu, 0x19b8a8u, 0x19b8bcu, 0x19b8d0u, 0x19b8d4u, 0x19b8e0u, 0x19b8e8u, 0x19b91cu, 0x19b978u, 0x19b988u, 0x19b9c0u, 0x19ba08u, 0x19ba10u, 0x19ba14u, 0x19ba1cu, 0x19ba24u, 0x19ba4cu, 0x19ba5cu, 0x19ba68u, 0x19ba70u, 0x19ba7cu, 0x19ba8cu, 0x19bab0u, 0x19babcu, 0x19baccu, 0x19bad0u, 0x19bae0u, 0x19baf0u, 0x19bb00u, 0x19bb10u, 0x19bb20u, 0x19bb30u, 0x19bb40u, 0x19bb54u, 0x19bb68u, 0x19bb7cu, 0x19bb90u, 0x19bba4u, 0x19bbb8u, 0x19bbccu, 0x19bbe0u, 0x19bbf4u, 0x19bc08u, 0x19bc1cu, 0x19bc30u, 0x19bc44u, 0x19bc58u, 0x19bc6cu, 0x19bc7cu, 0x19bc8cu, 0x19bc9cu, 0x19bcacu, 0x19bcbcu, 0x19bcccu, 0x19bcdcu, 0x19bcfcu, 0x19bd48u, 0x19bd70u, 0x19bd80u, 0x19bd90u, 0x19bd9cu, 0x19bdd0u, 0x19bdf4u, 0x19be10u, 0x19be38u, 0x19be40u, 0x19be44u, 0x19be78u, 0x19be84u, 0x19be9cu, 0x19beb8u, 0x19bee4u, 0x19bef4u, 0x19bf04u, 0x19bf10u, 0x19bf44u, 0x19bf68u, 0x19bf84u, 0x19bfacu, 0x19bfb8u, 0x19bfecu, 0x19c010u, 0x19c02cu, 0x19c058u, 0x19c068u, 0x19c07cu, 0x19c088u, 0x19c098u, 0x19c0a8u, 0x19c0bcu, 0x19c0c0u, 0x19c0c4u, 0x19c0d0u, 0x19c10cu, 0x19c110u);

TMB_WAITS(0x19a9f0);
// textShake__FiPi
TMB_ROUTINE(0x19c140, "textShake__FiPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19c16cu: goto L_19c16c;
    case 0x19c190u: goto L_19c190;
    case 0x19c194u: goto L_19c194;
    case 0x19c1a4u: goto L_19c1a4;
    case 0x19c1bcu: goto L_19c1bc;
    case 0x19c1c8u: goto L_19c1c8;
    case 0x19c1e4u: goto L_19c1e4;
    case 0x19c1f4u: goto L_19c1f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u); if (call.callGuest(8, 0x1dc248u, 0x19c16cu)) return; // mathfRand__Fii
L_19c16c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x35u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_19c194; } }
    BZ_D(1) = 0xffffffffbfc00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x19c190u)) return; // mathfRandf__Fff
L_19c190:;
    st<uint32_t>(call, BZ_GP(sym::zWander), BZ_F(0));
L_19c194:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6ecu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6f0u));
     if (call.callGuest(8, 0x1dc1d0u, 0x19c1a4u)) return; // mathfRandf__Fff
L_19c1a4:;
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x19c1bcu)) return; // mathfRandf__Fff
L_19c1bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { goto L_19c1f4; } }
L_19c1c8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_F(13) = BZ_F(12);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x19c210u, 0x19c1e4u)) return; // textTrans__Fiiff
L_19c1e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x19c1c8u)) return; goto L_19c1c8; } }
L_19c1f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x19c140, 0x19c16cu, 0x19c190u, 0x19c194u, 0x19c1a4u, 0x19c1bcu, 0x19c1c8u, 0x19c1e4u, 0x19c1f4u);

TMB_WAITS(0x19c140);
// textTrans__Fiiff
TMB_ROUTINE(0x19c210, "textTrans__Fiiff", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3c0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(5) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1f90u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(13));
    { st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(12)); return; }
}

TMB_WAITS(0x19c210);
// initUINonPersistantGlobalVars__Fv
TMB_ROUTINE(0x19c240, "initUINonPersistantGlobalVars__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19c368u: goto L_19c368;
    case 0x19c458u: goto L_19c458;
    case 0x19c488u: goto L_19c488;
    case 0x19c4c0u: goto L_19c4c0;
    case 0x19c518u: goto L_19c518;
    case 0x19c700u: goto L_19c700;
    case 0x19c704u: goto L_19c704;
    case 0x19c734u: goto L_19c734;
    case 0x19c798u: goto L_19c798;
    case 0x19c7acu: goto L_19c7ac;
    case 0x19c7b8u: goto L_19c7b8;
    case 0x19c7c0u: goto L_19c7c0;
    case 0x19c7f0u: goto L_19c7f0;
    case 0x19c8f0u: goto L_19c8f0;
    default: break;
    }
    BZ_D(1) = 0x42000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, BZ_GP(sym::fog_r), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6760u); // screenFading
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1b0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(10) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(11) = 0x480000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(12) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::amb_b), BZ_F(0));
    BZ_D(18) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::fog_b), BZ_W(3));
    BZ_D(17) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::ambFadeRate), BZ_F(1));
    BZ_D(19) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::nextScreen), BZ_W(4));
    BZ_D(23) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::oldScreen), BZ_W(5));
    BZ_D(20) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::amb_level), BZ_W(0));
    BZ_D(22) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::amb_r), BZ_F(0));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x6cu);
    st<uint32_t>(call, BZ_GP(sym::amb_g), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::fog_g), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::nearfog), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::tweakWhichScreen), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::tweakWhichItem), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::vertex_r), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::vertex_g), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::vertex_b), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::vertex_a), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::tweak_x), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::tweak_z), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::copyrightTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::incogTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::startNewStory), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::startNewCharacter), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::displayRandomChoices), BZ_W(0));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint32_t>(call, BZ_GP(sym::displayWhichAIName), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::warningMsgNum), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::blackScreenCount), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::LoadBarScreenCount), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::transitioning), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::changeScreenCnt), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::fadein_time), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::okayToFadeUp), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::pageDelay), BZ_W(6));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    st<uint32_t>(call, BZ_GP(sym::fadeLength), BZ_W(8));
    st<uint32_t>(call, BZ_GP(sym::save_X_btnPress), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::pageDelayCnt), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::fadeDelayCnt), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::changeMovieBuffered), BZ_W(0));
L_19c368:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(9) >= 0;  if (c) { if (call.checkpoint(32, 0x19c368u)) return; goto L_19c368; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x61a8u);
    st<uint32_t>(call, BZ_GP(sym::bytesPerMovieFrame), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::deltaButtontime), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_GP(sym::bytesInMovie), BZ_W(0));
    BZ_D(2) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::approxMovieFrames), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6918u); // chosenCars
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfacu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x44u);
    st<uint32_t>(call, BZ_GP(sym::delayMovieFlag), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint32_t>(call, BZ_GP(sym::delayMovieCnt), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::CItoCS), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::carInfo), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::charIntroMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::arenaMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::midGameMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::midGameBlackMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::roofMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::roofBossMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::endingMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::endingBlackMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::minionUnlockMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::minionUnlockMovieDismissed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::overrideEndingLock), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::creditsMovieTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::xBtnInterruptedMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::DPadLeftInterruptedMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::DPadRightInterruptedMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::keyPressDuringMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::triggeredLevelLoadMovie), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::prevButtonTime), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::curButtontime), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::shortMovies), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::currentPoster), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::introTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::middleTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::endingTriggered), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::clutterFrame), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::clutterDelay), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::storyTriggered), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::storyElapsed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::firstLSMovieHasPlayed), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieStartTime), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::forceBlink), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::clutterDelayCnt), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::jitterCnt), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::jitterLength), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::zWander), BZ_W(0));
L_19c458:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(9) >= 0;  if (c) { if (call.checkpoint(32, 0x19c458u)) return; goto L_19c458; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6960u); // chosenAI
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x24u);
L_19c488:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(9) >= 0;  if (c) { if (call.checkpoint(32, 0x19c488u)) return; goto L_19c488; } }
    BZ_D(2) = 0x480000ull;
    st<uint32_t>(call, BZ_GP(sym::AItoChoose), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6988u); // playerCar
    st<uint32_t>(call, BZ_GP(sym::AI_dpadDirection), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x3u);
L_19c4c0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(9) >= 0;  if (c) { if (call.checkpoint(32, 0x19c4c0u)) return; goto L_19c4c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x6998u);
    st<uint32_t>(call, (BZ_W(10) + 0x6998u), BZ_W(0));
    BZ_D(3) = 0x10000ull;
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::currentCar), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(0)); goto L_19c518; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, BZ_GP(sym::currentLevel), BZ_W(2));
L_19c518:;
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(11) + 0x69a8u);
    st<uint32_t>(call, (BZ_W(11) + 0x69a8u), BZ_W(15));
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x6a00u);
    st<uint32_t>(call, (BZ_W(2) + 0x50u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6a58u);
    st<uint32_t>(call, (BZ_W(12) + 0x6a00u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x6ab0u);
    st<uint32_t>(call, BZ_GP(sym::levelLoadCounter), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x6b08u);
    BZ_D(1) = 0x44700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(15));
    BZ_D(7) = 0x10000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(15));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(15));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(15));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(15));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_W(15));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(2) + 0x1cu), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(15));
    BZ_D(7) = BZ_D(7) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x30u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::blurbX), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::goLoadLevel), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x6a58u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x50u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(17) + 0x6ab0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x30u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x38u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(3) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x24u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x34u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x3cu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x40u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x44u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x48u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x20u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(5) + 0x50u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(19) + 0x6b08u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(13));
    st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_W(12));
    st<uint32_t>(call, (BZ_W(6) + 0x14u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(6) + 0x1cu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x1cu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x24u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x28u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x2cu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x30u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x38u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x3cu), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x40u), BZ_W(15));
    st<uint32_t>(call, (BZ_W(5) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4cu), BZ_W(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(15));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2398u)));
    st<uint32_t>(call, BZ_GP(sym::blurb_easePercent), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::HDMP_easePercent), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::milepostSwitch), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::battleHowManyPlayers), BZ_W(0)); if (c) { goto L_19c700; } }
    st<uint32_t>(call, BZ_GP(sym::twoP_BestOf_or_Continuous), BZ_W(15)); goto L_19c704;
L_19c700:;
    st<uint32_t>(call, BZ_GP(sym::twoP_BestOf_or_Continuous), BZ_W(0));
L_19c704:;
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2398u)));
    { const bool c = BZ_D(3) == BZ_D(4); st<uint32_t>(call, BZ_GP(sym::twoP_BestOf_Number), BZ_W(3)); if (c) { goto L_19c734; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_19c734; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, BZ_GP(sym::twoP_BestOf_Number), BZ_W(4)); goto L_19c734; } }
L_19c734:;
    BZ_D(2) = 0x10000ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2314u)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x230cu)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2310u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2324u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2328u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x232cu)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    st<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_4P), BZ_W(8));
    st<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_4P), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::teamName0), BZ_W(7));
    st<uint32_t>(call, BZ_GP(sym::teamName1), BZ_W(4));
    st<uint32_t>(call, BZ_GP(sym::teamName2), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::teamName3), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::which4PDM_mode), BZ_W(11));
    st<uint32_t>(call, BZ_GP(sym::killsToCompleteNum_3P), BZ_W(8));
    { const bool c = BZ_D(10) != BZ_D(9); st<uint32_t>(call, BZ_GP(sym::livesPerTeamNum_3P), BZ_W(3)); if (c) { goto L_19c798; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::twoP_BestOf_or_Continuous))); goto L_19c7b8;
L_19c798:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(10) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_19c7ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(11) + 0x2u); goto L_19c7b8;
L_19c7ac:;
    { const bool c = BZ_D(10) != BZ_D(2); if (c) { st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(0)); goto L_19c7c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(11) + 0x4u);
L_19c7b8:;
    st<uint32_t>(call, BZ_GP(sym::whichDeathMatchmodeFocus), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::options_subScreen), BZ_W(0));
L_19c7c0:;
    st<uint32_t>(call, BZ_GP(sym::options_main_line), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::whichControlConfigLine), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_triangle), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_main_options), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_controls), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_brightness), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_x_movies), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::still_processing_tri_movies), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::uiSaveSettings), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::uiLoadSettings), BZ_W(0)); if (call.callGuest(8, 0x1936e0u, 0x19c7f0u)) return; // initUIOptionsVars__Fv
L_19c7f0:;
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x6b70u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMono)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x6b60u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume)));
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0x6b80u);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiAmbient)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x6b60u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xc0u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, BZ_GP(sym::uiMono_restore), BZ_W(9));
    st<uint32_t>(call, BZ_GP(sym::uiSFXVolume_restore), BZ_W(10));
    st<uint32_t>(call, BZ_GP(sym::uiMusicVolume_restore), BZ_W(11));
    st<uint32_t>(call, BZ_GP(sym::uiAmbient_restore), BZ_W(12));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::uiDifficulty)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(23) + 0x6b80u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::uiWhichPad), BZ_W(19));
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(15));
    st<uint32_t>(call, BZ_GP(sym::uiDifficulty_restore), BZ_W(8));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(14));
    st<uint32_t>(call, BZ_GP(sym::displayResetValues), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::uiCheckPads), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::left_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::right_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::up_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::down_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::square_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::flashDuration), BZ_W(20));
    st<uint32_t>(call, BZ_GP(sym::flashRateCtr), BZ_W(21));
    st<uint32_t>(call, BZ_GP(sym::triangle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::circle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::flashRate), BZ_W(21));
    st<uint32_t>(call, BZ_GP(sym::x_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::gotInput), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_x_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_circle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_triangle_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_square_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_left_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_right_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_up_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::save_down_btn), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::flashState), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::buttonToFlash), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::flashTimer), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::leftArrowFlashEnable), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::rightArrowFlashEnable), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::arrowFlashState), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::lastManStanding_whoseChoice), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcfb0u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::exitUi), BZ_W(0)); if (call.callGuest(8, 0x1c4380u, 0x19c8f0u)) return; // fontSetCharWidth__Fii
L_19c8f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9ec0ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::whichPlayerIsPicking), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::cruiseWithoutAI), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::l2_button), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::r2_button), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x19e388u); return; /* reset__9UiMemCardb */
    call.jumpGuest(0x19c940u); return; // falls through
}
TMB_RESUMES(0x19c240, 0x19c368u, 0x19c458u, 0x19c488u, 0x19c4c0u, 0x19c518u, 0x19c700u, 0x19c704u, 0x19c734u, 0x19c798u, 0x19c7acu, 0x19c7b8u, 0x19c7c0u, 0x19c7f0u, 0x19c8f0u);

TMB_WAITS(0x19c240);
// printGameDescription__Fi
TMB_ROUTINE(0x19c940, "printGameDescription__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19c96cu: goto L_19c96c;
    case 0x19c98cu: goto L_19c98c;
    case 0x19c9b4u: goto L_19c9b4;
    case 0x19c9c4u: goto L_19c9c4;
    case 0x19c9e8u: goto L_19c9e8;
    case 0x19c9f8u: goto L_19c9f8;
    case 0x19ca1cu: goto L_19ca1c;
    case 0x19ca2cu: goto L_19ca2c;
    case 0x19ca3cu: goto L_19ca3c;
    case 0x19ca68u: goto L_19ca68;
    case 0x19ca78u: goto L_19ca78;
    case 0x19ca9cu: goto L_19ca9c;
    case 0x19caacu: goto L_19caac;
    case 0x19cad0u: goto L_19cad0;
    case 0x19cae0u: goto L_19cae0;
    case 0x19cb04u: goto L_19cb04;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6cu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x19c96cu)) return; // fontSetColor__Fiiii
L_19c96c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6f4u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_F(13) = BZ_F(12);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x14au); if (call.callGuest(8, 0x1c45d0u, 0x19c98cu)) return; // fontSetCharSizesToFitScreen__Fiiiff
L_19c98c:;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0x7ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_19cb04; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc640u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x19c9b4u: goto L_19c9b4; case 0x19c9e8u: goto L_19c9e8; case 0x19ca1cu: goto L_19ca1c; case 0x19ca9cu: goto L_19ca9c; case 0x19cb04u: goto L_19cb04; case 0x19ca68u: goto L_19ca68; case 0x19cad0u: goto L_19cad0; default: break; } call.jumpGuest(target); return; }
L_19c9b4:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19c9c4u)) return; // fontSetCursorAtSubPixel__Fiii
L_19c9c4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc468u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1c4568u); return; /* fontSpritePrintCentered__FiPc */
L_19c9e8:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19c9f8u)) return; // fontSetCursorAtSubPixel__Fiii
L_19c9f8:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc4b0u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1c4568u); return; /* fontSpritePrintCentered__FiPc */
L_19ca1c:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19ca2cu)) return; // fontSetCursorAtSubPixel__Fiii
L_19ca2c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc500u); if (call.callGuest(8, 0x1c4568u, 0x19ca3cu)) return; // fontSpritePrintCentered__FiPc
L_19ca3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e3cu)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x19cb20u); return; /* printHighScore__Fi */
L_19ca68:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19ca78u)) return; // fontSetCursorAtSubPixel__Fiii
L_19ca78:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc560u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1c4568u); return; /* fontSpritePrintCentered__FiPc */
L_19ca9c:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19caacu)) return; // fontSetCursorAtSubPixel__Fiii
L_19caac:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc5b8u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1c4568u); return; /* fontSpritePrintCentered__FiPc */
L_19cad0:;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19cae0u)) return; // fontSetCursorAtSubPixel__Fiii
L_19cae0:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc5d8u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1c4568u); return; /* fontSpritePrintCentered__FiPc */
L_19cb04:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x19c940, 0x19c96cu, 0x19c98cu, 0x19c9b4u, 0x19c9c4u, 0x19c9e8u, 0x19c9f8u, 0x19ca1cu, 0x19ca2cu, 0x19ca3cu, 0x19ca68u, 0x19ca78u, 0x19ca9cu, 0x19caacu, 0x19cad0u, 0x19cae0u, 0x19cb04u);

// printHighScore__Fi
TMB_ROUTINE(0x19cb20, "printHighScore__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19cb90u: goto L_19cb90;
    case 0x19cbecu: goto L_19cbec;
    case 0x19cc08u: goto L_19cc08;
    case 0x19cc7cu: goto L_19cc7c;
    case 0x19cc94u: goto L_19cc94;
    case 0x19cca8u: goto L_19cca8;
    case 0x19ccbcu: goto L_19ccbc;
    case 0x19ccd0u: goto L_19ccd0;
    case 0x19cce0u: goto L_19cce0;
    case 0x19cd00u: goto L_19cd00;
    case 0x19cd1cu: goto L_19cd1c;
    case 0x19cd30u: goto L_19cd30;
    case 0x19cd44u: goto L_19cd44;
    case 0x19cd58u: goto L_19cd58;
    case 0x19cd6cu: goto L_19cd6c;
    case 0x19cd84u: goto L_19cd84;
    case 0x19cd98u: goto L_19cd98;
    case 0x19cdacu: goto L_19cdac;
    case 0x19cdc4u: goto L_19cdc4;
    case 0x19cddcu: goto L_19cddc;
    case 0x19cde8u: goto L_19cde8;
    case 0x19cdf0u: goto L_19cdf0;
    case 0x19ce04u: goto L_19ce04;
    case 0x19ce1cu: goto L_19ce1c;
    case 0x19ce30u: goto L_19ce30;
    case 0x19ce44u: goto L_19ce44;
    case 0x19ce58u: goto L_19ce58;
    case 0x19ce6cu: goto L_19ce6c;
    case 0x19ce84u: goto L_19ce84;
    case 0x19ce98u: goto L_19ce98;
    case 0x19ceb0u: goto L_19ceb0;
    case 0x19cec8u: goto L_19cec8;
    case 0x19ceccu: goto L_19cecc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2710u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    bozo::div(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3e8u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1aeu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x172u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(4) = ctx->lo;
    bozo::div(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = ctx->hi;
    BZ_D(8) = ctx->lo;
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x19cb8cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_19cb90; } }
L_19cb90:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(16) - BZ_W(2));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(3) = ctx->lo;
    BZ_D(21) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(21), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(3) = ctx->lo;
    BZ_D(22) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(22), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(2) = ctx->lo;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(23) = BZ_D(2) + BZ_D(0); if (c) { goto L_19cc08; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(16), BZ_W(6));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(16), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x19cbe8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_19cbec; } }
L_19cbec:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    if (BZ_D(8) == 0) BZ_D(23) = BZ_D(19);
    BZ_D(4) = ctx->lo;
    BZ_D(5) = ctx->lo1;
    if (BZ_D(4) == 0) BZ_D(21) = BZ_D(19);
    if (BZ_D(5) == 0) BZ_D(22) = BZ_D(19);
L_19cc08:;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(10) = bozo::sx32(BZ_W(3) + 0xffffc660u);
    BZ_D(2) = ldl(call, (BZ_W(10) + 0x7u), BZ_D(2));
    BZ_D(2) = ldr(call, BZ_W(10), BZ_D(2));
    BZ_D(8) = ldl(call, (BZ_W(10) + 0xfu), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(10) + 0x8u), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(10) + 0x17u), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(10) + 0x10u), BZ_D(9));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(2));
    sdr(call, BZ_W(29), BZ_D(2));
    sdl(call, (BZ_W(29) + 0xfu), BZ_D(8));
    sdr(call, (BZ_W(29) + 0x8u), BZ_D(8));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(9));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(9));
    BZ_D(2) = ldl(call, (BZ_W(10) + 0x1fu), BZ_D(2));
    BZ_D(2) = ldr(call, (BZ_W(10) + 0x18u), BZ_D(2));
    BZ_D(8) = ldl(call, (BZ_W(10) + 0x27u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(10) + 0x20u), BZ_D(8));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x28u)));
    sdl(call, (BZ_W(29) + 0x1fu), BZ_D(2));
    sdr(call, (BZ_W(29) + 0x18u), BZ_D(2));
    sdl(call, (BZ_W(29) + 0x27u), BZ_D(8));
    sdr(call, (BZ_W(29) + 0x20u), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(9));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x19cc7cu)) return; // fontSetColor__Fiiii
L_19cc7c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6f8u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1c45d0u, 0x19cc94u)) return; // fontSetCharSizesToFitScreen__Fiiiff
L_19cc94:;
    BZ_D(2) = BZ_SD(16) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffff6u); if (c) { goto L_19cca8; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x16au); goto L_19cce0;
L_19cca8:;
    BZ_D(2) = BZ_D(2) < 0x5aull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffff9cu); if (c) { goto L_19ccbc; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x17bu); goto L_19cce0;
L_19ccbc:;
    BZ_D(2) = BZ_D(2) < 0x384ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffc18u); if (c) { goto L_19ccd0; } }
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x18cu); goto L_19cce0;
L_19ccd0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2327u);
    BZ_D(3) = BZ_D(3) < BZ_D(2) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x19du);
    if (BZ_D(3) == 0) BZ_D(20) = BZ_D(4);
L_19cce0:;
    BZ_D(2) = BZ_D(0) | 0xfffeull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(17) << 4); if (c) { goto L_19cdf0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19cd00u)) return; // fontSetCursorAtSubPixel__Fiii
L_19cd00:;
    BZ_D(16) = bozo::sx32(BZ_W(30) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (call.callGuest(8, 0x1c4568u, 0x19cd1cu)) return; // fontSpritePrintCentered__FiPc
L_19cd1c:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x11u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19cd30u)) return; // fontSetCursorAtSubPixel__Fiii
L_19cd30:;
    BZ_D(3) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19cd44u)) return; // fontSpritePrintCentered__FiPc
L_19cd44:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19cd58u)) return; // fontSetCursorAtSubPixel__Fiii
L_19cd58:;
    BZ_D(3) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19cd6cu)) return; // fontSpritePrintCentered__FiPc
L_19cd6c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x11u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19cd84u)) return; // fontSetCursorAtSubPixel__Fiii
L_19cd84:;
    BZ_D(3) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19cd98u)) return; // fontSpritePrintCentered__FiPc
L_19cd98:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19cdacu)) return; // fontSetCursorAtSubPixel__Fiii
L_19cdac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19cdc4u)) return; // fontSpritePrintCentered__FiPc
L_19cdc4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x11u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(20) + BZ_W(17));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19cddcu)) return; // fontSetCursorAtSubPixel__Fiii
L_19cddc:;
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffc240u);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19cde8u)) return; // fontSpritePrintCentered__FiPc
L_19cde8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_19cecc;
L_19cdf0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19ce04u)) return; // fontSetCursorAtSubPixel__Fiii
L_19ce04:;
    BZ_D(16) = bozo::sx32(BZ_W(30) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19ce1cu)) return; // fontSpritePrintCentered__FiPc
L_19ce1c:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x11u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19ce30u)) return; // fontSetCursorAtSubPixel__Fiii
L_19ce30:;
    BZ_D(3) = bozo::sx32(BZ_W(21) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19ce44u)) return; // fontSpritePrintCentered__FiPc
L_19ce44:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c47b8u, 0x19ce58u)) return; // fontSetCursorAtSubPixel__Fiii
L_19ce58:;
    BZ_D(3) = bozo::sx32(BZ_W(22) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19ce6cu)) return; // fontSpritePrintCentered__FiPc
L_19ce6c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x11u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19ce84u)) return; // fontSetCursorAtSubPixel__Fiii
L_19ce84:;
    BZ_D(3) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19ce98u)) return; // fontSpritePrintCentered__FiPc
L_19ce98:;
    BZ_D(5) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(5));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19ceb0u)) return; // fontSetCursorAtSubPixel__Fiii
L_19ceb0:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1c4568u, 0x19cec8u)) return; // fontSpritePrintCentered__FiPc
L_19cec8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_19cecc:;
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
TMB_RESUMES(0x19cb20, 0x19cb90u, 0x19cbecu, 0x19cc08u, 0x19cc7cu, 0x19cc94u, 0x19cca8u, 0x19ccbcu, 0x19ccd0u, 0x19cce0u, 0x19cd00u, 0x19cd1cu, 0x19cd30u, 0x19cd44u, 0x19cd58u, 0x19cd6cu, 0x19cd84u, 0x19cd98u, 0x19cdacu, 0x19cdc4u, 0x19cddcu, 0x19cde8u, 0x19cdf0u, 0x19ce04u, 0x19ce1cu, 0x19ce30u, 0x19ce44u, 0x19ce58u, 0x19ce6cu, 0x19ce84u, 0x19ce98u, 0x19ceb0u, 0x19cec8u, 0x19ceccu);

// displayWarning__Fi
TMB_ROUTINE(0x19cef8, "displayWarning__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19cf6cu: goto L_19cf6c;
    case 0x19cf88u: goto L_19cf88;
    case 0x19cfb4u: goto L_19cfb4;
    case 0x19d018u: goto L_19d018;
    case 0x19d028u: goto L_19d028;
    case 0x19d034u: goto L_19d034;
    case 0x19d044u: goto L_19d044;
    case 0x19d050u: goto L_19d050;
    case 0x19d068u: goto L_19d068;
    case 0x19d070u: goto L_19d070;
    case 0x19d0d4u: goto L_19d0d4;
    case 0x19d0e4u: goto L_19d0e4;
    case 0x19d0f0u: goto L_19d0f0;
    case 0x19d100u: goto L_19d100;
    case 0x19d104u: goto L_19d104;
    case 0x19d10cu: goto L_19d10c;
    case 0x19d114u: goto L_19d114;
    case 0x19d178u: goto L_19d178;
    case 0x19d188u: goto L_19d188;
    case 0x19d198u: goto L_19d198;
    case 0x19d1a0u: goto L_19d1a0;
    case 0x19d204u: goto L_19d204;
    case 0x19d214u: goto L_19d214;
    case 0x19d224u: goto L_19d224;
    case 0x19d22cu: goto L_19d22c;
    case 0x19d29cu: goto L_19d29c;
    case 0x19d2acu: goto L_19d2ac;
    case 0x19d2bcu: goto L_19d2bc;
    case 0x19d2ccu: goto L_19d2cc;
    case 0x19d2dcu: goto L_19d2dc;
    case 0x19d2e4u: goto L_19d2e4;
    case 0x19d348u: goto L_19d348;
    case 0x19d358u: goto L_19d358;
    case 0x19d368u: goto L_19d368;
    case 0x19d370u: goto L_19d370;
    case 0x19d3d4u: goto L_19d3d4;
    case 0x19d3e4u: goto L_19d3e4;
    case 0x19d3f4u: goto L_19d3f4;
    case 0x19d3fcu: goto L_19d3fc;
    case 0x19d460u: goto L_19d460;
    case 0x19d470u: goto L_19d470;
    case 0x19d480u: goto L_19d480;
    case 0x19d488u: goto L_19d488;
    case 0x19d4ecu: goto L_19d4ec;
    case 0x19d4fcu: goto L_19d4fc;
    case 0x19d50cu: goto L_19d50c;
    case 0x19d514u: goto L_19d514;
    case 0x19d578u: goto L_19d578;
    case 0x19d588u: goto L_19d588;
    case 0x19d598u: goto L_19d598;
    case 0x19d5a0u: goto L_19d5a0;
    case 0x19d604u: goto L_19d604;
    case 0x19d614u: goto L_19d614;
    case 0x19d624u: goto L_19d624;
    case 0x19d634u: goto L_19d634;
    case 0x19d644u: goto L_19d644;
    case 0x19d64cu: goto L_19d64c;
    case 0x19d6b0u: goto L_19d6b0;
    case 0x19d6c0u: goto L_19d6c0;
    case 0x19d6d0u: goto L_19d6d0;
    case 0x19d6e0u: goto L_19d6e0;
    case 0x19d6f0u: goto L_19d6f0;
    case 0x19d6f8u: goto L_19d6f8;
    case 0x19d75cu: goto L_19d75c;
    case 0x19d76cu: goto L_19d76c;
    case 0x19d77cu: goto L_19d77c;
    case 0x19d78cu: goto L_19d78c;
    case 0x19d79cu: goto L_19d79c;
    case 0x19d7a4u: goto L_19d7a4;
    case 0x19d808u: goto L_19d808;
    case 0x19d818u: goto L_19d818;
    case 0x19d828u: goto L_19d828;
    case 0x19d838u: goto L_19d838;
    case 0x19d848u: goto L_19d848;
    case 0x19d850u: goto L_19d850;
    case 0x19d8b4u: goto L_19d8b4;
    case 0x19d8c4u: goto L_19d8c4;
    case 0x19d8d4u: goto L_19d8d4;
    case 0x19d8e4u: goto L_19d8e4;
    case 0x19d8f4u: goto L_19d8f4;
    case 0x19d8fcu: goto L_19d8fc;
    case 0x19d960u: goto L_19d960;
    case 0x19d970u: goto L_19d970;
    case 0x19d980u: goto L_19d980;
    case 0x19d990u: goto L_19d990;
    case 0x19d9a0u: goto L_19d9a0;
    case 0x19d9a8u: goto L_19d9a8;
    case 0x19da0cu: goto L_19da0c;
    case 0x19da1cu: goto L_19da1c;
    case 0x19da2cu: goto L_19da2c;
    case 0x19da3cu: goto L_19da3c;
    case 0x19da4cu: goto L_19da4c;
    case 0x19da54u: goto L_19da54;
    case 0x19dab8u: goto L_19dab8;
    case 0x19dac8u: goto L_19dac8;
    case 0x19dad8u: goto L_19dad8;
    case 0x19dae8u: goto L_19dae8;
    case 0x19daf8u: goto L_19daf8;
    case 0x19db00u: goto L_19db00;
    case 0x19db64u: goto L_19db64;
    case 0x19db74u: goto L_19db74;
    case 0x19db84u: goto L_19db84;
    case 0x19db94u: goto L_19db94;
    case 0x19dba4u: goto L_19dba4;
    case 0x19dbacu: goto L_19dbac;
    case 0x19dc10u: goto L_19dc10;
    case 0x19dc20u: goto L_19dc20;
    case 0x19dc30u: goto L_19dc30;
    case 0x19dc40u: goto L_19dc40;
    case 0x19dc50u: goto L_19dc50;
    case 0x19dc58u: goto L_19dc58;
    case 0x19dcbcu: goto L_19dcbc;
    case 0x19dcccu: goto L_19dccc;
    case 0x19dcdcu: goto L_19dcdc;
    case 0x19dce4u: goto L_19dce4;
    case 0x19dd48u: goto L_19dd48;
    case 0x19dd58u: goto L_19dd58;
    case 0x19dd68u: goto L_19dd68;
    case 0x19dd70u: goto L_19dd70;
    case 0x19dd7cu: goto L_19dd7c;
    case 0x19dd80u: goto L_19dd80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(3) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x122u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffc6c0u);
    BZ_D(4) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(4));
    BZ_D(4) = ldr(call, BZ_W(7), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(4));
    sdr(call, BZ_W(29), BZ_D(4));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(5));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xffffb0c0u);
    BZ_D(8) = ldl(call, (BZ_W(7) + 0x7u), BZ_D(8));
    BZ_D(8) = ldr(call, BZ_W(7), BZ_D(8));
    sdl(call, (BZ_W(29) + 0x17u), BZ_D(8));
    sdr(call, (BZ_W(29) + 0x10u), BZ_D(8));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au); if (call.callGuest(8, 0x1c4330u, 0x19cf6cu)) return; // fontSetSize__Fii
L_19cf6c:;
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1c4258u, 0x19cf88u)) return; // fontSetColor__Fiiii
L_19cf88:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(2) = BZ_D(18) < 0x17ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_19dd70; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc9d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x19dd7cu: goto L_19dd7c; case 0x19cfb4u: goto L_19cfb4; case 0x19d070u: goto L_19d070; case 0x19d114u: goto L_19d114; case 0x19d1a0u: goto L_19d1a0; case 0x19d22cu: goto L_19d22c; case 0x19d2e4u: goto L_19d2e4; case 0x19d370u: goto L_19d370; case 0x19d3fcu: goto L_19d3fc; case 0x19d488u: goto L_19d488; case 0x19d514u: goto L_19d514; case 0x19d5a0u: goto L_19d5a0; case 0x19d64cu: goto L_19d64c; case 0x19d6f8u: goto L_19d6f8; case 0x19d7a4u: goto L_19d7a4; case 0x19d850u: goto L_19d850; case 0x19d8fcu: goto L_19d8fc; case 0x19d9a8u: goto L_19d9a8; case 0x19da54u: goto L_19da54; case 0x19db00u: goto L_19db00; case 0x19dbacu: goto L_19dbac; case 0x19dc58u: goto L_19dc58; case 0x19dce4u: goto L_19dce4; default: break; } call.jumpGuest(target); return; }
L_19cfb4:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa6fcu));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d018u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d018:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x350u); if (call.callGuest(8, 0x1c47b8u, 0x19d028u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d028:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19d034u)) return; // fontSpritePrintCentered__FiPc
L_19d034:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x470u); if (call.callGuest(8, 0x1c47b8u, 0x19d044u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d044:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19d050u)) return; // fontSpritePrintCentered__FiPc
L_19d050:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x350u); if (call.callGuest(8, 0x1c47b8u, 0x19d068u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d068:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); goto L_19d104;
L_19d070:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa700u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d0d4u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d0d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8c0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x15c0u); if (call.callGuest(8, 0x1c47b8u, 0x19d0e4u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d0e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19d0f0u)) return; // fontSpritePrintCentered__FiPc
L_19d0f0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8c0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16e0u); if (call.callGuest(8, 0x1c47b8u, 0x19d100u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d100:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
L_19d104:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19d10cu)) return; // fontSpritePrintCentered__FiPc
L_19d10c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d114:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa704u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d178u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d178:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x1c47b8u, 0x19d188u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d188:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc700u); if (call.callGuest(8, 0x1c4568u, 0x19d198u)) return; // fontSpritePrintCentered__FiPc
L_19d198:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d1a0:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa708u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d204u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d204:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x1c47b8u, 0x19d214u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d214:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc718u); if (call.callGuest(8, 0x1c4568u, 0x19d224u)) return; // fontSpritePrintCentered__FiPc
L_19d224:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d22c:;
    BZ_F(3) = BZ_W(16);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa70cu));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa710u));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(4));
    BZ_D(1) = 0x41400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(20), BZ_F(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(7) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(3));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d29cu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d29c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16c0u); if (call.callGuest(8, 0x1c47b8u, 0x19d2acu)) return; // fontSetCursorAtSubPixel__Fiii
L_19d2ac:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc740u); if (call.callGuest(8, 0x1c4568u, 0x19d2bcu)) return; // fontSpritePrintCentered__FiPc
L_19d2bc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x17c0u); if (call.callGuest(8, 0x1c47b8u, 0x19d2ccu)) return; // fontSetCursorAtSubPixel__Fiii
L_19d2cc:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc778u); if (call.callGuest(8, 0x1c4568u, 0x19d2dcu)) return; // fontSpritePrintCentered__FiPc
L_19d2dc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d2e4:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa714u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d348u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d348:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x440u); if (call.callGuest(8, 0x1c47b8u, 0x19d358u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d358:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc798u); if (call.callGuest(8, 0x1c4568u, 0x19d368u)) return; // fontSpritePrintCentered__FiPc
L_19d368:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d370:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa718u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d3d4u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d3d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x440u); if (call.callGuest(8, 0x1c47b8u, 0x19d3e4u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d3e4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc7b8u); if (call.callGuest(8, 0x1c4568u, 0x19d3f4u)) return; // fontSpritePrintCentered__FiPc
L_19d3f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d3fc:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa71cu));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d460u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d460:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x440u); if (call.callGuest(8, 0x1c47b8u, 0x19d470u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d470:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc7d8u); if (call.callGuest(8, 0x1c4568u, 0x19d480u)) return; // fontSpritePrintCentered__FiPc
L_19d480:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d488:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa720u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d4ecu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d4ec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x440u); if (call.callGuest(8, 0x1c47b8u, 0x19d4fcu)) return; // fontSetCursorAtSubPixel__Fiii
L_19d4fc:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc7f8u); if (call.callGuest(8, 0x1c4568u, 0x19d50cu)) return; // fontSpritePrintCentered__FiPc
L_19d50c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d514:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa724u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d578u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d578:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x1c47b8u, 0x19d588u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d588:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc818u); if (call.callGuest(8, 0x1c4568u, 0x19d598u)) return; // fontSpritePrintCentered__FiPc
L_19d598:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d5a0:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa728u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d604u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d604:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19d614u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d614:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc838u); if (call.callGuest(8, 0x1c4568u, 0x19d624u)) return; // fontSpritePrintCentered__FiPc
L_19d624:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19d634u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d634:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc848u); if (call.callGuest(8, 0x1c4568u, 0x19d644u)) return; // fontSpritePrintCentered__FiPc
L_19d644:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d64c:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa72cu));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d6b0u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d6b0:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19d6c0u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d6c0:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc858u); if (call.callGuest(8, 0x1c4568u, 0x19d6d0u)) return; // fontSpritePrintCentered__FiPc
L_19d6d0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19d6e0u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d6e0:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc878u); if (call.callGuest(8, 0x1c4568u, 0x19d6f0u)) return; // fontSpritePrintCentered__FiPc
L_19d6f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d6f8:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa730u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d75cu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d75c:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19d76cu)) return; // fontSetCursorAtSubPixel__Fiii
L_19d76c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc838u); if (call.callGuest(8, 0x1c4568u, 0x19d77cu)) return; // fontSpritePrintCentered__FiPc
L_19d77c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19d78cu)) return; // fontSetCursorAtSubPixel__Fiii
L_19d78c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc890u); if (call.callGuest(8, 0x1c4568u, 0x19d79cu)) return; // fontSpritePrintCentered__FiPc
L_19d79c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d7a4:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa734u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d808u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d808:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19d818u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d818:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc838u); if (call.callGuest(8, 0x1c4568u, 0x19d828u)) return; // fontSpritePrintCentered__FiPc
L_19d828:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19d838u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d838:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc8a0u); if (call.callGuest(8, 0x1c4568u, 0x19d848u)) return; // fontSpritePrintCentered__FiPc
L_19d848:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d850:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa738u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d8b4u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d8b4:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19d8c4u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d8c4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc838u); if (call.callGuest(8, 0x1c4568u, 0x19d8d4u)) return; // fontSpritePrintCentered__FiPc
L_19d8d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19d8e4u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d8e4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc8b8u); if (call.callGuest(8, 0x1c4568u, 0x19d8f4u)) return; // fontSpritePrintCentered__FiPc
L_19d8f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d8fc:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa73cu));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19d960u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19d960:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19d970u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d970:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc838u); if (call.callGuest(8, 0x1c4568u, 0x19d980u)) return; // fontSpritePrintCentered__FiPc
L_19d980:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19d990u)) return; // fontSetCursorAtSubPixel__Fiii
L_19d990:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc8d0u); if (call.callGuest(8, 0x1c4568u, 0x19d9a0u)) return; // fontSpritePrintCentered__FiPc
L_19d9a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19d9a8:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa740u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19da0cu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19da0c:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19da1cu)) return; // fontSetCursorAtSubPixel__Fiii
L_19da1c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc838u); if (call.callGuest(8, 0x1c4568u, 0x19da2cu)) return; // fontSpritePrintCentered__FiPc
L_19da2c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19da3cu)) return; // fontSetCursorAtSubPixel__Fiii
L_19da3c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc8e8u); if (call.callGuest(8, 0x1c4568u, 0x19da4cu)) return; // fontSpritePrintCentered__FiPc
L_19da4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19da54:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa744u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19dab8u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19dab8:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19dac8u)) return; // fontSetCursorAtSubPixel__Fiii
L_19dac8:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc838u); if (call.callGuest(8, 0x1c4568u, 0x19dad8u)) return; // fontSpritePrintCentered__FiPc
L_19dad8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19dae8u)) return; // fontSetCursorAtSubPixel__Fiii
L_19dae8:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc900u); if (call.callGuest(8, 0x1c4568u, 0x19daf8u)) return; // fontSpritePrintCentered__FiPc
L_19daf8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19db00:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa748u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19db64u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19db64:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19db74u)) return; // fontSetCursorAtSubPixel__Fiii
L_19db74:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc918u); if (call.callGuest(8, 0x1c4568u, 0x19db84u)) return; // fontSpritePrintCentered__FiPc
L_19db84:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19db94u)) return; // fontSetCursorAtSubPixel__Fiii
L_19db94:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc938u); if (call.callGuest(8, 0x1c4568u, 0x19dba4u)) return; // fontSpritePrintCentered__FiPc
L_19dba4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19dbac:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa74cu));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19dc10u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19dc10:;
    BZ_D(6) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u); if (call.callGuest(8, 0x1c47b8u, 0x19dc20u)) return; // fontSetCursorAtSubPixel__Fiii
L_19dc20:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc858u); if (call.callGuest(8, 0x1c4568u, 0x19dc30u)) return; // fontSpritePrintCentered__FiPc
L_19dc30:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13a0u); if (call.callGuest(8, 0x1c47b8u, 0x19dc40u)) return; // fontSetCursorAtSubPixel__Fiii
L_19dc40:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc950u); if (call.callGuest(8, 0x1c4568u, 0x19dc50u)) return; // fontSpritePrintCentered__FiPc
L_19dc50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19dc58:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa750u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19dcbcu)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19dcbc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1310u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14a0u); if (call.callGuest(8, 0x1c47b8u, 0x19dcccu)) return; // fontSetCursorAtSubPixel__Fiii
L_19dccc:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc970u); if (call.callGuest(8, 0x1c4568u, 0x19dcdcu)) return; // fontSpritePrintCentered__FiPc
L_19dcdc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19dce4:;
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa754u));
    BZ_F(1) = BZ_W(17);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x41800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_F(3));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(7) = bozo::sx32(BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(4));
    BZ_D(8) = bozo::sx32(BZ_F(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4700u, 0x19dd48u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19dd48:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1310u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14a0u); if (call.callGuest(8, 0x1c47b8u, 0x19dd58u)) return; // fontSetCursorAtSubPixel__Fiii
L_19dd58:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc988u); if (call.callGuest(8, 0x1c4568u, 0x19dd68u)) return; // fontSpritePrintCentered__FiPc
L_19dd68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_19dd80;
L_19dd70:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc9a0u); if (call.callGuest(8, 0x21d1c8u, 0x19dd7cu)) return;
L_19dd7c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_19dd80:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x19cef8, 0x19cf6cu, 0x19cf88u, 0x19cfb4u, 0x19d018u, 0x19d028u, 0x19d034u, 0x19d044u, 0x19d050u, 0x19d068u, 0x19d070u, 0x19d0d4u, 0x19d0e4u, 0x19d0f0u, 0x19d100u, 0x19d104u, 0x19d10cu, 0x19d114u, 0x19d178u, 0x19d188u, 0x19d198u, 0x19d1a0u, 0x19d204u, 0x19d214u, 0x19d224u, 0x19d22cu, 0x19d29cu, 0x19d2acu, 0x19d2bcu, 0x19d2ccu, 0x19d2dcu, 0x19d2e4u, 0x19d348u, 0x19d358u, 0x19d368u, 0x19d370u, 0x19d3d4u, 0x19d3e4u, 0x19d3f4u, 0x19d3fcu, 0x19d460u, 0x19d470u, 0x19d480u, 0x19d488u, 0x19d4ecu, 0x19d4fcu, 0x19d50cu, 0x19d514u, 0x19d578u, 0x19d588u, 0x19d598u, 0x19d5a0u, 0x19d604u, 0x19d614u, 0x19d624u, 0x19d634u, 0x19d644u, 0x19d64cu, 0x19d6b0u, 0x19d6c0u, 0x19d6d0u, 0x19d6e0u, 0x19d6f0u, 0x19d6f8u, 0x19d75cu, 0x19d76cu, 0x19d77cu, 0x19d78cu, 0x19d79cu, 0x19d7a4u, 0x19d808u, 0x19d818u, 0x19d828u, 0x19d838u, 0x19d848u, 0x19d850u, 0x19d8b4u, 0x19d8c4u, 0x19d8d4u, 0x19d8e4u, 0x19d8f4u, 0x19d8fcu, 0x19d960u, 0x19d970u, 0x19d980u, 0x19d990u, 0x19d9a0u, 0x19d9a8u, 0x19da0cu, 0x19da1cu, 0x19da2cu, 0x19da3cu, 0x19da4cu, 0x19da54u, 0x19dab8u, 0x19dac8u, 0x19dad8u, 0x19dae8u, 0x19daf8u, 0x19db00u, 0x19db64u, 0x19db74u, 0x19db84u, 0x19db94u, 0x19dba4u, 0x19dbacu, 0x19dc10u, 0x19dc20u, 0x19dc30u, 0x19dc40u, 0x19dc50u, 0x19dc58u, 0x19dcbcu, 0x19dcccu, 0x19dcdcu, 0x19dce4u, 0x19dd48u, 0x19dd58u, 0x19dd68u, 0x19dd70u, 0x19dd7cu, 0x19dd80u);

// getCarSelNumFromID__Fi
TMB_ROUTINE(0x19dda0, "getCarSelNumFromID__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19ddc0u: goto L_19ddc0;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_19ddc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ BZ_D(8);
    BZ_D(3) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (BZ_D(2) == 0) BZ_D(7) = BZ_D(4); if (c) { if (call.checkpoint(32, 0x19ddc0u)) return; goto L_19ddc0; } }
    { BZ_D(2) = BZ_D(7) + BZ_D(0); return; }
}
TMB_RESUMES(0x19dda0, 0x19ddc0u);

// setSliderPositions__Fv
TMB_ROUTINE(0x19dde8, "setSliderPositions__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::uiSFXVolume));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa758u));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::uiMusicVolume));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa75cu));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::uiAmbient));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa760u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4590u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x45c0u)));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x45f0u)));
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0)); return; }
}

// blankSliders__Fi
TMB_ROUTINE(0x19de38, "blankSliders__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19de64u: goto L_19de64;
    case 0x19de74u: goto L_19de74;
    case 0x19de90u: goto L_19de90;
    case 0x19de9cu: goto L_19de9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(1) = 0xffffffffc47a0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x328u))); if (call.callGuest(8, 0x1d4ff8u, 0x19de64u)) return; // hierSetSwitch__FP11_hierswitchi
L_19de64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x19de74u)) return; // hierSetSwitch__FP11_hierswitchi
L_19de74:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4650u)));
    { const bool c = BZ_D(16) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(20)); if (c) { goto L_19de9c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x330u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x19de90u)) return; // hierSetSwitch__FP11_hierswitchi
L_19de90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4680u)));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(20));
L_19de9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x19de38, 0x19de64u, 0x19de74u, 0x19de90u, 0x19de9cu);

// unBlankSliders__Fi
TMB_ROUTINE(0x19deb0, "unBlankSliders__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19dec8u: goto L_19dec8;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4650u)));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0)); if (c) { goto L_19dec8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4680u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
L_19dec8:;
    { return; }
}
TMB_RESUMES(0x19deb0, 0x19dec8u);

// levelLoadCharBlurb__Fiif
TMB_ROUTINE(0x19ded0, "levelLoadCharBlurb__Fiif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19df3cu: goto L_19df3c;
    case 0x19df44u: goto L_19df44;
    case 0x19df4cu: goto L_19df4c;
    case 0x19df54u: goto L_19df54;
    case 0x19df5cu: goto L_19df5c;
    case 0x19df64u: goto L_19df64;
    case 0x19df6cu: goto L_19df6c;
    case 0x19df74u: goto L_19df74;
    case 0x19df7cu: goto L_19df7c;
    case 0x19df8cu: goto L_19df8c;
    case 0x19df94u: goto L_19df94;
    case 0x19dfc0u: goto L_19dfc0;
    case 0x19e01cu: goto L_19e01c;
    case 0x19e034u: goto L_19e034;
    case 0x19e06cu: goto L_19e06c;
    case 0x19e07cu: goto L_19e07c;
    case 0x19e0a0u: goto L_19e0a0;
    case 0x19e0c0u: goto L_19e0c0;
    case 0x19e0d0u: goto L_19e0d0;
    case 0x19e0e4u: goto L_19e0e4;
    case 0x19e0f0u: goto L_19e0f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff370u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x12u);
    st<uint64_t>(call, (BZ_W(29) + 0xc70u), BZ_D(23));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x13u);
    st<uint64_t>(call, (BZ_W(29) + 0xc00u), BZ_D(16));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc60u), BZ_D(22));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    st<uint64_t>(call, (BZ_W(29) + 0xc50u), BZ_D(21));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0xc40u), BZ_D(20));
    BZ_D(2) = BZ_D(16) < 0x15ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0xc30u), BZ_D(19));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(12));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0xc20u), BZ_D(18));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0xc10u), BZ_D(17)); if (c) { goto L_19df7c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb60u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x19df44u: goto L_19df44; case 0x19df3cu: goto L_19df3c; case 0x19df4cu: goto L_19df4c; case 0x19df54u: goto L_19df54; case 0x19df5cu: goto L_19df5c; case 0x19df7cu: goto L_19df7c; case 0x19df64u: goto L_19df64; case 0x19df6cu: goto L_19df6c; case 0x19df74u: goto L_19df74; default: break; } call.jumpGuest(target); return; }
L_19df3c:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_19df94;
L_19df44:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); goto L_19df94;
L_19df4c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u); goto L_19df94;
L_19df54:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x6u); goto L_19df94;
L_19df5c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2u); goto L_19df94;
L_19df64:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x5u); goto L_19df94;
L_19df6c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3u); goto L_19df94;
L_19df74:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x7u); goto L_19df94;
L_19df7c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffca30u); if (call.callGuest(8, 0x21d1c8u, 0x19df8cu)) return;
L_19df8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc80u)); goto L_19e0f0;
L_19df94:;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffff60u);
    BZ_D(2) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_19e01c; } }
    BZ_D(22) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(21) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(18) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(19) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xc00u);
L_19dfc0:;
    BZ_D(5) = ldl(call, (BZ_W(3) + 0x7u), BZ_D(5));
    BZ_D(5) = ldr(call, BZ_W(3), BZ_D(5));
    BZ_D(6) = ldl(call, (BZ_W(3) + 0xfu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(3) + 0x8u), BZ_D(6));
    BZ_D(7) = ldl(call, (BZ_W(3) + 0x17u), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(3) + 0x10u), BZ_D(7));
    BZ_D(8) = ldl(call, (BZ_W(3) + 0x1fu), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(3) + 0x18u), BZ_D(8));
    sdl(call, (BZ_W(4) + 0x7u), BZ_D(5));
    sdr(call, BZ_W(4), BZ_D(5));
    sdl(call, (BZ_W(4) + 0xfu), BZ_D(6));
    sdr(call, (BZ_W(4) + 0x8u), BZ_D(6));
    sdl(call, (BZ_W(4) + 0x17u), BZ_D(7));
    sdr(call, (BZ_W(4) + 0x10u), BZ_D(7));
    sdl(call, (BZ_W(4) + 0x1fu), BZ_D(8));
    sdr(call, (BZ_W(4) + 0x18u), BZ_D(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19dfc0u)) return; goto L_19dfc0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_19e06c;
L_19e01c:;
    BZ_D(22) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(21) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(18) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(19) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xc00u);
L_19e034:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(5));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x19e034u)) return; goto L_19e034; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_19e06c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1c4258u, 0x19e07cu)) return; // fontSetColor__Fiiii
L_19e07c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x5a0u); if (call.callGuest(8, 0x1c4700u, 0x19e0a0u)) return; // fontSetCharSizesInSubPixels__Fiiiii
L_19e0a0:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(2) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(16), BZ_W(2));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(29));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
L_19e0c0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(20)); if (call.callGuest(8, 0x1c47b8u, 0x19e0d0u)) return; // fontSetCursorAtSubPixel__Fiii
L_19e0d0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x19e0e4u)) return; // fontSpritePrintCentered__FiPc
L_19e0e4:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x19e0c0u)) return; goto L_19e0c0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc80u));
L_19e0f0:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xc10u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xc00u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc90u); return; }
}
TMB_RESUMES(0x19ded0, 0x19df3cu, 0x19df44u, 0x19df4cu, 0x19df54u, 0x19df5cu, 0x19df64u, 0x19df6cu, 0x19df74u, 0x19df7cu, 0x19df8cu, 0x19df94u, 0x19dfc0u, 0x19e01cu, 0x19e034u, 0x19e06cu, 0x19e07cu, 0x19e0a0u, 0x19e0c0u, 0x19e0d0u, 0x19e0e4u, 0x19e0f0u);

// uiFlashButtonLegend__Fi
TMB_ROUTINE(0x19e118, "uiFlashButtonLegend__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e154u: goto L_19e154;
    case 0x19e1b8u: goto L_19e1b8;
    case 0x19e1c8u: goto L_19e1c8;
    case 0x19e1d8u: goto L_19e1d8;
    case 0x19e1e8u: goto L_19e1e8;
    case 0x19e1f8u: goto L_19e1f8;
    case 0x19e208u: goto L_19e208;
    case 0x19e218u: goto L_19e218;
    case 0x19e21cu: goto L_19e21c;
    case 0x19e234u: goto L_19e234;
    case 0x19e244u: goto L_19e244;
    case 0x19e254u: goto L_19e254;
    case 0x19e264u: goto L_19e264;
    case 0x19e274u: goto L_19e274;
    case 0x19e278u: goto L_19e278;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashTimer)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashDuration)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_19e154; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashEnable)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19e278; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::flashTimer), BZ_W(2)); goto L_19e274;
L_19e154:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextScreen)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashRate)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffffdu);
    st<uint32_t>(call, BZ_GP(sym::flashEnable), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::flashRateCtr), BZ_W(3));
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    st<uint32_t>(call, BZ_GP(sym::flashState), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::flashTimer), BZ_W(0)); if (c) { goto L_19e21c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu); if (c) { goto L_19e21c; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_19e21c; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19e21c; } }
    BZ_D(2) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x6998u); // currentBarCnt
    st<uint32_t>(call, (BZ_W(2) + 0x6998u), BZ_W(0)); // currentBarCnt
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x144u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x1d4ff8u, 0x19e1b8u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e1b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x148u))); if (call.callGuest(8, 0x1d4ff8u, 0x19e1c8u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e1c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14cu))); if (call.callGuest(8, 0x1d4ff8u, 0x19e1d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e1d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x150u))); if (call.callGuest(8, 0x1d4ff8u, 0x19e1e8u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e1e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10cu))); if (call.callGuest(8, 0x1d4ff8u, 0x19e1f8u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e1f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x108u))); if (call.callGuest(8, 0x1d4ff8u, 0x19e208u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e208:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfcu))); if (call.callGuest(8, 0x1d4ff8u, 0x19e218u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e218:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextScreen)));
L_19e21c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_19e274; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x328u))); if (call.callGuest(8, 0x1d4ff8u, 0x19e234u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e234:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x32cu))); if (call.callGuest(8, 0x1d4ff8u, 0x19e244u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e244:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x330u))); if (call.callGuest(8, 0x1d4ff8u, 0x19e254u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e254:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x338u))); if (call.callGuest(8, 0x1d4ff8u, 0x19e264u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e264:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x33cu))); if (call.callGuest(8, 0x1d4ff8u, 0x19e274u)) return; // hierSetSwitch__FP11_hierswitchi
L_19e274:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_19e278:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashState)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e0u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
    call.jumpGuest(0x19e298u); return; // falls through
}
TMB_RESUMES(0x19e118, 0x19e154u, 0x19e1b8u, 0x19e1c8u, 0x19e1d8u, 0x19e1e8u, 0x19e1f8u, 0x19e208u, 0x19e218u, 0x19e21cu, 0x19e234u, 0x19e244u, 0x19e254u, 0x19e264u, 0x19e274u, 0x19e278u);

// uiFlashSwap__Fv
TMB_ROUTINE(0x19e298, "uiFlashSwap__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e2c4u: goto L_19e2c4;
    case 0x19e2ccu: goto L_19e2cc;
    case 0x19e2d0u: goto L_19e2d0;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashRateCtr)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashRate)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_19e2cc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::flashState)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::flashRateCtr), BZ_W(0)); if (c) { goto L_19e2c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, BZ_GP(sym::flashState), BZ_W(2)); return; }
L_19e2c4:;
    { st<uint32_t>(call, BZ_GP(sym::flashState), BZ_W(0)); return; }
L_19e2cc:;
    { st<uint32_t>(call, BZ_GP(sym::flashRateCtr), BZ_W(2)); return; }
L_19e2d0:;
    st<uint32_t>(call, BZ_GP(sym::flashRateCtr), BZ_W(2));
    call.jumpGuest(0x19e2d4u); return; // falls through
}
TMB_RESUMES(0x19e298, 0x19e2c4u, 0x19e2ccu, 0x19e2d0u);

// uiSetPov__Fib
TMB_ROUTINE(0x19e2d8, "uiSetPov__Fib", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e31cu: goto L_19e31c;
    default: break;
    }
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_19e31c; } }
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2)); call.jumpGuest(0x18f658u); return; /* setPov__Ffff */
L_19e31c:;
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = 0x480000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6238u); // pov_x
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x65a8u); // pov_z
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x63f0u); // pov_y
    BZ_F(12) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(2)); call.jumpGuest(0x18f658u); return; /* setPov__Ffff */
    call.jumpGuest(0x19e354u); return; // falls through
}
TMB_RESUMES(0x19e2d8, 0x19e31cu);

}
