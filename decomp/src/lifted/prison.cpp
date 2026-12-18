// TMB decompilation: prison, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// startShockingPed__6Prison
TMB_ROUTINE(0x125740, "startShockingPed__6Prison", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd4u); call.jumpGuest(0x1592c8u); return; /* startShocking__17ElectrocutionPeds */
    call.jumpGuest(0x125748u); return; // falls through
}

TMB_WAITS(0x125740);
// prisonInitBefore__6Prison
TMB_ROUTINE(0x157a60, "prisonInitBefore__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157ab0u: goto L_157ab0;
    default: break;
    }
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x11cu);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xbcu);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x44u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x5cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0xc8u), BZ_W(0));
L_157ab0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffff4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x157ab0u)) return; goto L_157ab0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ed4u));
    BZ_D(4) = 0x500000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ed8u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe130u);
    st<uint32_t>(call, (BZ_W(2) + 0xfcu), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x120u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9edcu));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ee0u));
    st<uint32_t>(call, (BZ_W(7) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0xf8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x100u), BZ_W(0)); call.jumpGuest(0x1254e8u); return; /* init__9CarUnlockfffii */
    call.jumpGuest(0x157b00u); return; // falls through
}
TMB_RESUMES(0x157a60, 0x157ab0u);

TMB_WAITS(0x157a60);
// InitForReplay__6Prison
TMB_ROUTINE(0x157b00, "InitForReplay__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157b30u: goto L_157b30;
    case 0x157bb8u: goto L_157bb8;
    case 0x157bc4u: goto L_157bc4;
    case 0x157c08u: goto L_157c08;
    case 0x157c14u: goto L_157c14;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x157b30u)) return;
L_157b30:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = 0x4e0000ull;
    BZ_F(21) = BZ_W(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7770u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(3) + 0x7770u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(16) = 0x250000ull;
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffcaf0u); // unitMat_24caf0
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(2) + 0x38u));
    BZ_D(4) = 0x250000ull;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(2) + 0x20u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(2) + 0x28u));
    BZ_F(12) = BZ_F(20);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x30u));
    BZ_F(13) = BZ_F(21);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcb30u); // portWave_24cb30
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(8));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(9));
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(12));
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(13)); if (call.callGuest(8, 0x1e67d0u, 0x157bb8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_157bb8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf7cu), BZ_W(2)); if (call.callGuest(8, 0x1e7088u, 0x157bc4u)) return; // particleGetParticle__Fi
L_157bc4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ee4u));
    BZ_D(4) = 0x250000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ee8u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9eecu));
    BZ_F(12) = BZ_F(20);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcb40u); // starbWave_24cb40
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf84u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x45u);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(2));
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x157c08u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_157c08:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf80u), BZ_W(2)); if (call.callGuest(8, 0x1e7088u, 0x157c14u)) return; // particleGetParticle__Fi
L_157c14:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ef0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, (BZ_W(17) + 0x184u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0xfcu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ef4u));
    st<uint32_t>(call, (BZ_W(17) + 0xf8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x100u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf88u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x157b00, 0x157b30u, 0x157bb8u, 0x157bc4u, 0x157c08u, 0x157c14u);

TMB_WAITS(0x157b00);
// prisonInitAfter__6Prison
TMB_ROUTINE(0x157c58, "prisonInitAfter__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157ca4u: goto L_157ca4;
    case 0x157cb8u: goto L_157cb8;
    case 0x157cccu: goto L_157ccc;
    case 0x157ce0u: goto L_157ce0;
    case 0x157cf4u: goto L_157cf4;
    case 0x157d08u: goto L_157d08;
    case 0x157d1cu: goto L_157d1c;
    case 0x157d30u: goto L_157d30;
    case 0x157d4cu: goto L_157d4c;
    case 0x157d50u: goto L_157d50;
    case 0x157d64u: goto L_157d64;
    case 0x157d80u: goto L_157d80;
    case 0x157d84u: goto L_157d84;
    case 0x157d98u: goto L_157d98;
    case 0x157dacu: goto L_157dac;
    case 0x157dc8u: goto L_157dc8;
    case 0x157dccu: goto L_157dcc;
    case 0x157df0u: goto L_157df0;
    case 0x157e0cu: goto L_157e0c;
    case 0x157e14u: goto L_157e14;
    case 0x157e1cu: goto L_157e1c;
    case 0x157e34u: goto L_157e34;
    case 0x157e3cu: goto L_157e3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x68u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(17) + 0x104u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x108u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10cu), BZ_W(0)); if (call.callGuest(8, 0x1bdc20u, 0x157ca4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157ca4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1bdc20u, 0x157cb8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157cb8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1bdc20u, 0x157cccu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157ccc:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x38u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1bdc20u, 0x157ce0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157ce0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x44u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1bdc20u, 0x157cf4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157cf4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1bdc20u, 0x157d08u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d08:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x5cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x1bdc20u, 0x157d1cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d1c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x1bdc20u, 0x157d30u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x68u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(17) + 0x74u); goto L_157d50; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157d4cu)) return; // animationSetToFrame__FR11_animHandlef
L_157d4c:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x74u);
L_157d50:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1bdc20u, 0x157d64u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157d64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(17) + 0x80u); goto L_157d84; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157d80u)) return; // animationSetToFrame__FR11_animHandlef
L_157d80:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x80u);
L_157d84:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0xc8u);
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd4u);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x11cu);
    BZ_D(18) = BZ_D(16) + BZ_D(0);
L_157d98:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0xbu); if (call.callGuest(8, 0x1bdc20u, 0x157dacu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157dac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_157dcc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157dc8u)) return; // animationSetToFrame__FR11_animHandlef
L_157dc8:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_157dcc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xcu);
    BZ_D(2) = BZ_SD(19) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); if (c) { if (call.checkpoint(32, 0x157d98u)) return; goto L_157d98; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1450u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x1bdc20u, 0x157df0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_157df0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x74u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_157e0c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x157e0cu)) return; // animationSetToFrame__FR11_animHandlef
L_157e0c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x157b00u, 0x157e14u)) return; // InitForReplay__6Prison
L_157e14:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1597b8u, 0x157e1cu)) return; // initAfter__17ElectrocutionPeds
L_157e1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1564d0u, 0x157e34u)) return; // hidePickupsOutsideOfBoat__7Pickupsb
L_157e34:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x174d20u, 0x157e3cu)) return; // initPrisonLevelSound__16PrisonLevelSound
L_157e3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x60c0u), BZ_W(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x157c58, 0x157ca4u, 0x157cb8u, 0x157cccu, 0x157ce0u, 0x157cf4u, 0x157d08u, 0x157d1cu, 0x157d30u, 0x157d4cu, 0x157d50u, 0x157d64u, 0x157d80u, 0x157d84u, 0x157d98u, 0x157dacu, 0x157dc8u, 0x157dccu, 0x157df0u, 0x157e0cu, 0x157e14u, 0x157e1cu, 0x157e34u, 0x157e3cu);

TMB_WAITS(0x157c58);
// prisonAddNode__6PrisoniP9_hierhead
TMB_ROUTINE(0x157e80, "prisonAddNode__6PrisoniP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157eb8u: goto L_157eb8;
    case 0x157eccu: goto L_157ecc;
    case 0x157ef8u: goto L_157ef8;
    case 0x157f14u: goto L_157f14;
    case 0x157f20u: goto L_157f20;
    case 0x157f38u: goto L_157f38;
    case 0x157f3cu: goto L_157f3c;
    case 0x157f50u: goto L_157f50;
    case 0x157f60u: goto L_157f60;
    case 0x157f6cu: goto L_157f6c;
    case 0x157fa0u: goto L_157fa0;
    case 0x157fb0u: goto L_157fb0;
    default: break;
    }
    BZ_D(2) = BZ_SD(5) < 10203ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(6) + BZ_D(0); if (c) { goto L_157ecc; } }
    BZ_D(2) = BZ_SD(5) < 10201ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2720u); if (c) { goto L_157f20; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 10017ll ? 1u : 0u; if (c) { goto L_157f38; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x271eu); if (c) { goto L_157eb8; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_157f3c; } }
    { return; }
L_157eb8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27d8u);
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); goto L_157f14; } }
    { return; }
L_157ecc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27e6u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_SD(5) < 10215ll ? 1u : 0u; if (c) { goto L_157f6c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27e0u); if (c) { goto L_157ef8; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27e5u); if (c) { goto L_157f50; } }
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(3)); goto L_157f60; } }
    { return; }
L_157ef8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27e7u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27e8u); if (c) { goto L_157fa0; } }
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(3)); goto L_157fb0; } }
    { return; }
L_157f14:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ef8u));
    { st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(0)); return; }
L_157f20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xab10ull;
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); call.jumpGuest(0x10f198u); return; /* AddEpNode__5BlimpiP9_hierhead */
L_157f38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_157f3c:;
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0x9c20ull;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); call.jumpGuest(0x138178u); return; /* AddHeliEpNode__11HelicoptersP9_hierhead */
L_157f50:;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(3));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(3) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_157f60:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(3) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_157f6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x110u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_D(2) = BZ_D(2) & 0x1ffcull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 5);
    BZ_D(3) = BZ_D(3) & 0x1ffcull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_157fa0:;
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(3));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(3) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_157fb0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(3) + BZ_D(0); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
    call.jumpGuest(0x157fbcu); return; // falls through
}
TMB_RESUMES(0x157e80, 0x157eb8u, 0x157eccu, 0x157ef8u, 0x157f14u, 0x157f20u, 0x157f38u, 0x157f3cu, 0x157f50u, 0x157f60u, 0x157f6cu, 0x157fa0u, 0x157fb0u);

TMB_WAITS(0x157e80);
// prisonUpdateBowWaves__Fv
TMB_ROUTINE(0x157fc0, "prisonUpdateBowWaves__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x157ff8u: goto L_157ff8;
    case 0x15800cu: goto L_15800c;
    case 0x1580a8u: goto L_1580a8;
    case 0x1580b0u: goto L_1580b0;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf7cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::count_4fb9c8))); if (c) { goto L_1580b0; } }
    BZ_D(2) = ~(BZ_D(0) | BZ_D(2));
    BZ_D(2) = BZ_D(2) & 0x1ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(2) >> 1); goto L_157ff8; } }
    BZ_F(7) = BZ_W(2);
    BZ_F(7) = bozo::ps2f::fromInt(BZ_F(7));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(7), BZ_F(7)); goto L_15800c;
L_157ff8:;
    BZ_F(7) = BZ_W(2);
    BZ_F(7) = bozo::ps2f::fromInt(BZ_F(7));
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(7));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(7), BZ_F(7));
L_15800c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9efcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f00u));
    BZ_D(3) = 0x250000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    BZ_D(1) = 0xffffffffc3870000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_D(1) = 0x43df0000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f04u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffcb40u); // starbWave_24cb40
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f08u));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(7), BZ_F(5));
    BZ_D(5) = 0x250000ull;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(7), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0xffffcb30u); // portWave_24cb30
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(7));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(3));
    BZ_D(1) = 0x442f0000ull;
    BZ_F(6) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0xffffcb30u), BZ_F(1)); // portWave_24cb30
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(4)));
    st<uint32_t>(call, (BZ_W(3) + 0xffffcb40u), BZ_F(4)); // starbWave_24cb40
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf88u)));
    BZ_F(0) = BZ_W(0);
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf84u))); if (c) { goto L_1580a8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f0cu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_1580a8:;
    st<uint32_t>(call, (BZ_W(2) + 0x2d88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2d88u), BZ_F(0));
L_1580b0:;
    { return; }
}
TMB_RESUMES(0x157fc0, 0x157ff8u, 0x15800cu, 0x1580a8u, 0x1580b0u);

TMB_WAITS(0x157fc0);
// prisonUpdate__6Prison
TMB_ROUTINE(0x1580b8, "prisonUpdate__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15810cu: goto L_15810c;
    case 0x158128u: goto L_158128;
    case 0x158134u: goto L_158134;
    case 0x15815cu: goto L_15815c;
    case 0x158164u: goto L_158164;
    case 0x15816cu: goto L_15816c;
    case 0x158174u: goto L_158174;
    case 0x15817cu: goto L_15817c;
    case 0x158184u: goto L_158184;
    case 0x15818cu: goto L_15818c;
    case 0x158194u: goto L_158194;
    case 0x15819cu: goto L_15819c;
    case 0x1581ccu: goto L_1581cc;
    case 0x1581d4u: goto L_1581d4;
    case 0x1581dcu: goto L_1581dc;
    case 0x1581e4u: goto L_1581e4;
    case 0x1581ecu: goto L_1581ec;
    case 0x1581f4u: goto L_1581f4;
    case 0x1581fcu: goto L_1581fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x11cu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0xd4u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf7cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(16) = ~(BZ_D(0) | BZ_D(16));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf84u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_F(1));
    BZ_D(16) = BZ_D(0) < BZ_D(16) ? 1u : 0u; if (call.callGuest(8, 0x1be660u, 0x15810cu)) return; // animationIsRunning__FR11_animHandle
L_15810c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x2d88u));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xf8u)));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1759b0u, 0x158128u)) return; // updatePrisonLevelSound__16PrisonLevelSoundifiii
L_158128:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x14u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x175138u, 0x158134u)) return; // updatePrisonPedElectrocutionSound__16PrisonLevelSoundi
L_158134:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xf8u)));
    BZ_D(2) = BZ_D(3) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1581ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x77b0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x15815cu: goto L_15815c; case 0x158174u: goto L_158174; case 0x158184u: goto L_158184; case 0x158194u: goto L_158194; case 0x1581d4u: goto L_1581d4; case 0x1581e4u: goto L_1581e4; default: break; } call.jumpGuest(target); return; }
L_15815c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x158228u, 0x158164u)) return; // prisonUpdateInnerDoorsClosed__6Prison
L_158164:;
     if (call.callGuest(8, 0x157fc0u, 0x15816cu)) return; // prisonUpdateBowWaves__Fv
L_15816c:;
     goto L_1581ec;
L_158174:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x158438u, 0x15817cu)) return; // prisonUpdateDrawBridgeClosed__6Prison
L_15817c:;
     goto L_1581ec;
L_158184:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x158688u, 0x15818cu)) return; // prisonUpdateDrawBridgeOpen__6Prison
L_15818c:;
     goto L_1581ec;
L_158194:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1588c8u, 0x15819cu)) return; // prisonUpdateGatesOpenBridgeUp__6Prison
L_15819c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x60c0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x190000ull; if (c) { goto L_1581ec; } }
    st<uint32_t>(call, (BZ_W(2) + 0x60c0u), BZ_W(0));
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x1564d0u, 0x1581ccu)) return; // hidePickupsOutsideOfBoat__7Pickupsb
L_1581cc:;
     goto L_1581ec;
L_1581d4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x158908u, 0x1581dcu)) return; // prisonUpdateGatesOpenBridgeMovingDown__6Prison
L_1581dc:;
     goto L_1581ec;
L_1581e4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1589f8u, 0x1581ecu)) return; // prisonUpdateGatesOpenBridgeDown__6Prison
L_1581ec:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x159128u, 0x1581f4u)) return; // prisonUpdateCraneDestruct__6Prison
L_1581f4:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1592f0u, 0x1581fcu)) return; // update__17ElectrocutionPeds
L_1581fc:;
    BZ_D(4) = 0x500000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe130u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x125530u); return; /* update__9CarUnlock */
    call.jumpGuest(0x158228u); return; // falls through
}
TMB_RESUMES(0x1580b8, 0x15810cu, 0x158128u, 0x158134u, 0x15815cu, 0x158164u, 0x15816cu, 0x158174u, 0x15817cu, 0x158184u, 0x15818cu, 0x158194u, 0x15819cu, 0x1581ccu, 0x1581d4u, 0x1581dcu, 0x1581e4u, 0x1581ecu, 0x1581f4u, 0x1581fcu);

TMB_WAITS(0x1580b8);
// prisonUpdateInnerDoorsClosed__6Prison
TMB_ROUTINE(0x158228, "prisonUpdateInnerDoorsClosed__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x158244u: goto L_158244;
    case 0x15825cu: goto L_15825c;
    case 0x15826cu: goto L_15826c;
    case 0x15827cu: goto L_15827c;
    case 0x15828cu: goto L_15828c;
    case 0x15829cu: goto L_15829c;
    case 0x1582acu: goto L_1582ac;
    case 0x1582c0u: goto L_1582c0;
    case 0x1582d4u: goto L_1582d4;
    case 0x1582e4u: goto L_1582e4;
    case 0x1582e8u: goto L_1582e8;
    case 0x158330u: goto L_158330;
    case 0x158344u: goto L_158344;
    case 0x158354u: goto L_158354;
    case 0x158358u: goto L_158358;
    case 0x158368u: goto L_158368;
    case 0x158370u: goto L_158370;
    case 0x15837cu: goto L_15837c;
    case 0x1583ccu: goto L_1583cc;
    case 0x1583ecu: goto L_1583ec;
    case 0x158400u: goto L_158400;
    case 0x158408u: goto L_158408;
    case 0x158424u: goto L_158424;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x1f6a50u, 0x158244u)) return; // timerGetFieldsLastFrame__Fv
L_158244:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x100u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x100u), BZ_W(3)); if (call.callGuest(8, 0x1d8770u, 0x15825cu)) return; // inputGetInput__Fii
L_15825c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15826cu)) return; // inputGetInput__Fii
L_15826c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15827cu)) return; // inputGetInput__Fii
L_15827c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) | 0x8000ull; if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15828cu)) return; // inputGetInput__Fii
L_15828c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x15829cu)) return; // inputGetInput__Fii
L_15829c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (c) { goto L_1582e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1582acu)) return; // inputGetInput__Fii
L_1582ac:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1582e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1582c0u)) return; // inputGetInput__Fii
L_1582c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1582e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1582d4u)) return; // inputGetInput__Fii
L_1582d4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1582e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe10u);
    st<uint32_t>(call, (BZ_W(18) + 0x100u), BZ_W(2));
L_1582e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1582e8:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u))); goto L_158358; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x100u)));
    BZ_D(2) = BZ_SD(2) < 3601ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1b0000ull; if (c) { goto L_158354; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc4u)));
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd0u))); goto L_158330; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u))); goto L_158358; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dd0u)));
L_158330:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_158344; } }
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_158424; } }
L_158344:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x4ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_158424; } }
L_158354:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
L_158358:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x14u); if (c) { goto L_158368; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158368u)) return; // animationStart__FR11_animHandleb
L_158368:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x80u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u);
L_158370:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x15837cu)) return; // animationStart__FR11_animHandleb
L_15837c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); if (c) { if (call.checkpoint(32, 0x158370u)) return; goto L_158370; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xf8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = 0x1b0000ull; if (c) { goto L_158408; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_158408; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x131360u, 0x1583ccu)) return; // SetAICar__7TheGameiii
L_1583cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_158400; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u))); if (call.callGuest(8, 0x131360u, 0x1583ecu)) return; // SetAICar__7TheGameiii
L_1583ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x3dc0u), BZ_W(3)); goto L_158408;
L_158400:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x3dc0u), BZ_W(2));
L_158408:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x158a00u); return; /* prisonUpdateTransitionPoints__6Prison */
L_158424:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x158228, 0x158244u, 0x15825cu, 0x15826cu, 0x15827cu, 0x15828cu, 0x15829cu, 0x1582acu, 0x1582c0u, 0x1582d4u, 0x1582e4u, 0x1582e8u, 0x158330u, 0x158344u, 0x158354u, 0x158358u, 0x158368u, 0x158370u, 0x15837cu, 0x1583ccu, 0x1583ecu, 0x158400u, 0x158408u, 0x158424u);

TMB_WAITS(0x158228);
// prisonUpdateDrawBridgeClosed__6Prison
TMB_ROUTINE(0x158438, "prisonUpdateDrawBridgeClosed__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15844cu: goto L_15844c;
    case 0x158484u: goto L_158484;
    case 0x158498u: goto L_158498;
    case 0x1584acu: goto L_1584ac;
    case 0x1584d0u: goto L_1584d0;
    case 0x158504u: goto L_158504;
    case 0x158510u: goto L_158510;
    case 0x158518u: goto L_158518;
    case 0x15851cu: goto L_15851c;
    case 0x158550u: goto L_158550;
    case 0x15855cu: goto L_15855c;
    case 0x158564u: goto L_158564;
    case 0x158568u: goto L_158568;
    case 0x15856cu: goto L_15856c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x158578u, 0x15844cu)) return; // prisonUpdateIslandTrans__6Prison
L_15844c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x11cu); if (c) { goto L_158568; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); goto L_1584d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u); if (c) { goto L_158484; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158484u)) return; // animationStart__FR11_animHandleb
L_158484:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u); if (c) { goto L_158498; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158498u)) return; // animationStart__FR11_animHandleb
L_158498:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x5cu); if (c) { goto L_1584ac; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1584acu)) return; // animationStart__FR11_animHandleb
L_1584ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x2b14u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xf8u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
L_1584d0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_15851c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(2) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_15851c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_158518; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf8u)));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); goto L_158510; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x14u); if (call.callGuest(8, 0x1be660u, 0x158504u)) return; // animationIsRunning__FR11_animHandle
L_158504:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_15851c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
L_158510:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x158518u)) return; // hierSetSwitch__FP11_hierswitchi
L_158518:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
L_15851c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x11cu); if (c) { goto L_158568; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(2) + 0x8u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_15856c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_15856c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf8u)));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_15855c; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x14u); if (call.callGuest(8, 0x1be660u, 0x158550u)) return; // animationIsRunning__FR11_animHandle
L_158550:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x11cu); if (c) { goto L_158568; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
L_15855c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x158564u)) return; // hierSetSwitch__FP11_hierswitchi
L_158564:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x11cu);
L_158568:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_15856c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x175270u); return; /* updatePrisonFirstRoomDoorsSound__16PrisonLevelSound */
    call.jumpGuest(0x158578u); return; // falls through
}
TMB_RESUMES(0x158438, 0x15844cu, 0x158484u, 0x158498u, 0x1584acu, 0x1584d0u, 0x158504u, 0x158510u, 0x158518u, 0x15851cu, 0x158550u, 0x15855cu, 0x158564u, 0x158568u, 0x15856cu);

TMB_WAITS(0x158438);
// prisonUpdateIslandTrans__6Prison
TMB_ROUTINE(0x158578, "prisonUpdateIslandTrans__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1585c0u: goto L_1585c0;
    case 0x158608u: goto L_158608;
    case 0x158610u: goto L_158610;
    case 0x158618u: goto L_158618;
    case 0x158624u: goto L_158624;
    case 0x158648u: goto L_158648;
    case 0x158654u: goto L_158654;
    case 0x158668u: goto L_158668;
    case 0x15866cu: goto L_15866c;
    case 0x158674u: goto L_158674;
    case 0x158678u: goto L_158678;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_158674; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_158678; } }
     if (call.callGuest(8, 0x157fc0u, 0x1585c0u)) return; // prisonUpdateBowWaves__Fv
L_1585c0:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f14u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xfcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (c) { goto L_158624; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf7cu))); if (c) { goto L_158668; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) == BZ_D(17);  if (c) { goto L_158618; } }
     if (call.callGuest(8, 0x1e70b0u, 0x158608u)) return; // particleKillFx__Fi
L_158608:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcf80u))); if (call.callGuest(8, 0x1e70b0u, 0x158610u)) return; // particleKillFx__Fi
L_158610:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf7cu), BZ_W(17));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0xfcu));
L_158618:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f18u));
    BZ_F(13) = BZ_F(20); goto L_158648;
L_158624:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(12)); goto L_15866c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f1cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f20u));
L_158648:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f24u));
     if (call.callGuest(8, 0x1ee1c8u, 0x158654u)) return; // smoothEasyIn__Fffff
L_158654:;
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(16) + 0x184u), BZ_F(0));
    BZ_F(12) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
L_158668:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(12));
L_15866c:;
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_158674:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_158678:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x158578, 0x1585c0u, 0x158608u, 0x158610u, 0x158618u, 0x158624u, 0x158648u, 0x158654u, 0x158668u, 0x15866cu, 0x158674u, 0x158678u);

TMB_WAITS(0x158578);
// prisonUpdateDrawBridgeOpen__6Prison
TMB_ROUTINE(0x158688, "prisonUpdateDrawBridgeOpen__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1586a4u: goto L_1586a4;
    case 0x1586dcu: goto L_1586dc;
    case 0x1586f0u: goto L_1586f0;
    case 0x158704u: goto L_158704;
    case 0x158718u: goto L_158718;
    case 0x15872cu: goto L_15872c;
    case 0x158734u: goto L_158734;
    case 0x158778u: goto L_158778;
    case 0x15879cu: goto L_15879c;
    case 0x1587c8u: goto L_1587c8;
    case 0x1587d8u: goto L_1587d8;
    case 0x1587f0u: goto L_1587f0;
    case 0x15880cu: goto L_15880c;
    case 0x158814u: goto L_158814;
    case 0x158828u: goto L_158828;
    case 0x15882cu: goto L_15882c;
    case 0x15883cu: goto L_15883c;
    case 0x158840u: goto L_158840;
    case 0x158850u: goto L_158850;
    case 0x15886cu: goto L_15886c;
    case 0x15887cu: goto L_15887c;
    case 0x158880u: goto L_158880;
    case 0x158890u: goto L_158890;
    case 0x1588b0u: goto L_1588b0;
    case 0x1588b4u: goto L_1588b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x158578u, 0x1586a4u)) return; // prisonUpdateIslandTrans__6Prison
L_1586a4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_15883c; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xe0c0ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0xf8u), BZ_W(2)); if (call.callGuest(8, 0x1375e8u, 0x1586dcu)) return; // prisonShipHasDocked__12HealthStands
L_1586dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2cu); if (c) { goto L_1586f0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1586f0u)) return; // animationStart__FR11_animHandleb
L_1586f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x38u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x38u); if (c) { goto L_158704; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158704u)) return; // animationStart__FR11_animHandleb
L_158704:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x44u); if (c) { goto L_158718; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158718u)) return; // animationStart__FR11_animHandleb
L_158718:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_15872c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x15872cu)) return; // hierSetSwitch__FP11_hierswitchi
L_15872c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x158a00u, 0x158734u)) return; // prisonUpdateTransitionPoints__6Prison
L_158734:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_158828; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1587d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_1587c8; } }
    BZ_D(16) = 0x1b0000ull;
L_158778:;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(16));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u))); if (call.callGuest(8, 0x131360u, 0x15879cu)) return; // SetAICar__7TheGameiii
L_15879c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28c0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1587c8; } }
    BZ_D(2) = BZ_SD(17) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x158778u)) return; goto L_158778; } }
L_1587c8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3dc0u), BZ_W(17)); goto L_158828;
L_1587d8:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u))); goto L_15882c; } }
    BZ_D(16) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
L_1587f0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (c) { goto L_158814; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1a3b98u, 0x15880cu)) return; // vehicleEnable__7Vehicle12VehicleTypes
L_15880c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
L_158814:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dc0u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(17) << 2); if (c) { if (call.checkpoint(32, 0x1587f0u)) return; goto L_1587f0; } }
L_158828:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
L_15882c:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u))); goto L_158840; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x15883cu)) return; // hierSetSwitch__FP11_hierswitchi
L_15883c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
L_158840:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1588b4; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u); if (call.callGuest(8, 0x1be660u, 0x158850u)) return; // animationIsRunning__FR11_animHandle
L_158850:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1588b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x50u); if (c) { goto L_15887c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x15886cu)) return; // animationIsRunning__FR11_animHandle
L_15886c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu))); goto L_158880; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x15887cu)) return; // animationPause__FR11_animHandle
L_15887c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu)));
L_158880:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x5cu); if (c) { goto L_1588b0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x158890u)) return; // animationIsRunning__FR11_animHandle
L_158890:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1588b4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
L_1588b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1588b4:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x158688, 0x1586a4u, 0x1586dcu, 0x1586f0u, 0x158704u, 0x158718u, 0x15872cu, 0x158734u, 0x158778u, 0x15879cu, 0x1587c8u, 0x1587d8u, 0x1587f0u, 0x15880cu, 0x158814u, 0x158828u, 0x15882cu, 0x15883cu, 0x158840u, 0x158850u, 0x15886cu, 0x15887cu, 0x158880u, 0x158890u, 0x1588b0u, 0x1588b4u);

TMB_WAITS(0x158688);
// prisonUpdateGatesOpenBridgeUp__6Prison
TMB_ROUTINE(0x1588c8, "prisonUpdateGatesOpenBridgeUp__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1588e0u: goto L_1588e0;
    case 0x1588f8u: goto L_1588f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2cu); if (call.callGuest(8, 0x1be660u, 0x1588e0u)) return; // animationIsRunning__FR11_animHandle
L_1588e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1588f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x11cu);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x174d88u); return; /* updateSideGates__16PrisonLevelSound */
L_1588f8:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1588c8, 0x1588e0u, 0x1588f8u);

TMB_WAITS(0x1588c8);
// prisonUpdateGatesOpenBridgeMovingDown__6Prison
TMB_ROUTINE(0x158908, "prisonUpdateGatesOpenBridgeMovingDown__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x158930u: goto L_158930;
    case 0x158950u: goto L_158950;
    case 0x158960u: goto L_158960;
    case 0x158964u: goto L_158964;
    case 0x158978u: goto L_158978;
    case 0x158988u: goto L_158988;
    case 0x15898cu: goto L_15898c;
    case 0x15899cu: goto L_15899c;
    case 0x1589b0u: goto L_1589b0;
    case 0x1589c4u: goto L_1589c4;
    case 0x1589e4u: goto L_1589e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1589e4; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1be660u, 0x158930u)) return; // animationIsRunning__FR11_animHandle
L_158930:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1589e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu))); goto L_158964; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x158950u)) return; // animationIsRunning__FR11_animHandle
L_158950:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu))); goto L_158964; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x158960u)) return; // animationPause__FR11_animHandle
L_158960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
L_158964:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x68u))); goto L_15898c; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x5cu);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x158978u)) return; // animationIsRunning__FR11_animHandle
L_158978:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x68u))); goto L_15898c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x158988u)) return; // animationPause__FR11_animHandle
L_158988:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x68u)));
L_15898c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x68u); if (c) { goto L_15899c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x15899cu)) return; // animationStart__FR11_animHandleb
L_15899c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x74u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x74u); if (c) { goto L_1589b0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1589b0u)) return; // animationStart__FR11_animHandleb
L_1589b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0xc8u); if (c) { goto L_1589c4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1589c4u)) return; // animationStart__FR11_animHandleb
L_1589c4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xf8u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x158a00u); return; /* prisonUpdateTransitionPoints__6Prison */
L_1589e4:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x158908, 0x158930u, 0x158950u, 0x158960u, 0x158964u, 0x158978u, 0x158988u, 0x15898cu, 0x15899cu, 0x1589b0u, 0x1589c4u, 0x1589e4u);

TMB_WAITS(0x158908);
// prisonUpdateGatesOpenBridgeDown__6Prison
TMB_ROUTINE(0x1589f8, "prisonUpdateGatesOpenBridgeDown__6Prison", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x11cu); call.jumpGuest(0x175708u); return; /* updateFoldingRampSound__16PrisonLevelSound */
    call.jumpGuest(0x158a00u); return; // falls through
}

TMB_WAITS(0x1589f8);
// prisonUpdateTransitionPoints__6Prison
TMB_ROUTINE(0x158a00, "prisonUpdateTransitionPoints__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x158ae4u: goto L_158ae4;
    case 0x158c74u: goto L_158c74;
    case 0x158ce8u: goto L_158ce8;
    case 0x158d20u: goto L_158d20;
    case 0x158e38u: goto L_158e38;
    case 0x158ec0u: goto L_158ec0;
    case 0x158f20u: goto L_158f20;
    case 0x158f58u: goto L_158f58;
    case 0x158f78u: goto L_158f78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dc0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_158f78; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xf8u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = BZ_SD(4) < 5ll ? 1u : 0u; if (c) { goto L_158ae4; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5cu);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x260u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5du);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint16_t>(call, (BZ_W(24) + 0x14u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x280u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1fu);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x5au);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = 0x150000ull;
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x600u);
    BZ_D(3) = BZ_D(3) | 0xba50ull;
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5fu);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x620u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x31u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(8)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(11)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xdc0u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(24) + 0x14u), static_cast<uint16_t>(BZ_W(10)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xe20u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(24) + 0x14u), static_cast<uint16_t>(BZ_W(9)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4650u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0x189u), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x47e0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(8) + 0x189u), static_cast<uint8_t>(BZ_W(5))); goto L_158f78;
L_158ae4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x150000ull; if (c) { goto L_158c74; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3au);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2a0u);
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x4eu);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x4fu);
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2c0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x4du);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(14)));
    BZ_D(8) = 0x150000ull;
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x660u);
    BZ_D(8) = BZ_D(8) | 0xba50ull;
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1bu);
    st<uint16_t>(call, (BZ_W(24) + 0x1au), static_cast<uint16_t>(BZ_W(12)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x680u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x11u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x35u);
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x6a0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(13)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xf00u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x12u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(13)));
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0xf80u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(14)));
    st<uint16_t>(call, (BZ_W(24) + 0x18u), static_cast<uint16_t>(BZ_W(12)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x1040u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2400u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(9)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(12)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x23f0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(16)));
    st<uint8_t>(call, (BZ_W(8) + 0x189u), static_cast<uint8_t>(BZ_W(18)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3840u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(15)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(10)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x39d0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(10)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3b60u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(10)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3cf0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3e80u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4010u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x41a0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4330u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x44c0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4650u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x47e0u);
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(17)));
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4970u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4b00u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4c90u);
    st<uint8_t>(call, (BZ_W(8) + 0x18bu), static_cast<uint8_t>(BZ_W(11)));
    st<uint8_t>(call, (BZ_W(8) + 0x18au), static_cast<uint8_t>(BZ_W(3))); goto L_158f78;
L_158c74:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7du);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = 0x150000ull;
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x2e0u);
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x5c0u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x5a0u);
    st<uint16_t>(call, (BZ_W(24) + 0x12u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7eu);
    BZ_D(24) = bozo::sx32(BZ_W(2) + 0x300u);
    BZ_D(3) = BZ_D(3) | 0xba50ull;
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint16_t>(call, (BZ_W(24) + 0x12u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x3070u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x3200u);
    BZ_D(10) = bozo::sx32(BZ_W(2) + 0x3390u);
    BZ_D(11) = bozo::sx32(BZ_W(2) + 0x3520u);
    BZ_D(14) = bozo::sx32(BZ_W(2) + 0x36b0u);
    BZ_D(15) = bozo::sx32(BZ_W(2) + 0x4330u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x44c0u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x2f90u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2f38u);
L_158ce8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(8)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158ce8u)) return; goto L_158ce8; } }
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0xb0u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x21u);
L_158d20:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158d20u)) return; goto L_158d20; } }
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint8_t>(call, (BZ_W(8) + 0xe4u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x27u);
    st<uint16_t>(call, (BZ_W(8) + 0x42u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x25u);
    st<uint8_t>(call, (BZ_W(8) + 0xccu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2bu);
    st<uint8_t>(call, (BZ_W(8) + 0xcdu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x24u);
    st<uint8_t>(call, (BZ_W(8) + 0xcfu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x25u);
    st<uint8_t>(call, (BZ_W(8) + 0xd1u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x2bu);
    st<uint8_t>(call, (BZ_W(8) + 0xd3u), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(8) + 0xe3u), static_cast<uint8_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(8) + 0x88u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xc1u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x58u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x5au), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x5eu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x62u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x66u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x86u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(8) + 0x8au), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x40u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x54u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x56u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x5cu), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x60u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x64u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(8) + 0x84u), static_cast<uint16_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(8) + 0xe5u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xc0u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xcau), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xcbu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xceu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xd0u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xd2u), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(8) + 0xe2u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = BZ_D(11) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(8) + 0x42u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xb0u);
    st<uint8_t>(call, (BZ_W(8) + 0xc1u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x68u);
    st<uint8_t>(call, (BZ_W(8) + 0xc7u), static_cast<uint8_t>(BZ_W(7)));
    st<uint16_t>(call, (BZ_W(8) + 0x88u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xe4u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x4eu), static_cast<uint16_t>(BZ_W(6)));
    st<uint16_t>(call, (BZ_W(8) + 0x58u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xccu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x5au), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xcdu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x5eu), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xcfu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x62u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xd1u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x86u), static_cast<uint16_t>(BZ_W(6)));
    st<uint8_t>(call, (BZ_W(8) + 0xe3u), static_cast<uint8_t>(BZ_W(3)));
L_158e38:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(13)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(12)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158e38u)) return; goto L_158e38; } }
    BZ_D(8) = BZ_D(14) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x26u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint8_t>(call, (BZ_W(8) + 0xc7u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xb0u);
    st<uint16_t>(call, (BZ_W(8) + 0x8au), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x68u);
    st<uint8_t>(call, (BZ_W(8) + 0xe5u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x24u);
    st<uint16_t>(call, (BZ_W(8) + 0x40u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x26u);
    st<uint8_t>(call, (BZ_W(8) + 0xc0u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2cu);
    st<uint16_t>(call, (BZ_W(8) + 0x4eu), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(8) + 0x54u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xcau), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x56u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xcbu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x5cu), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xceu), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x60u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xd0u), static_cast<uint8_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(8) + 0x84u), static_cast<uint16_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(8) + 0xe2u), static_cast<uint8_t>(BZ_W(3)));
L_158ec0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158ec0u)) return; goto L_158ec0; } }
    BZ_D(24) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x26u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x25u);
    BZ_D(24) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(15) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(24) + 0x16u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xb0u);
    st<uint8_t>(call, (BZ_W(24) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x60u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x22u);
L_158f20:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158f20u)) return; goto L_158f20; } }
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0xb0u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x60u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x23u);
L_158f58:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(9));
    st<uint16_t>(call, BZ_W(3), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_SD(9) < 36ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x158f58u)) return; goto L_158f58; } }
L_158f78:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x158a00, 0x158ae4u, 0x158c74u, 0x158ce8u, 0x158d20u, 0x158e38u, 0x158ec0u, 0x158f20u, 0x158f58u, 0x158f78u);

// prisonGuardTowerDestroyed__6Prison
TMB_ROUTINE(0x158f90, "prisonGuardTowerDestroyed__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x158fd0u: goto L_158fd0;
    case 0x158fe4u: goto L_158fe4;
    case 0x158ff8u: goto L_158ff8;
    case 0x159004u: goto L_159004;
    case 0x159008u: goto L_159008;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x68u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_159004; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf8u)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_159008; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u); if (c) { goto L_158fd0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdee0u, 0x158fd0u)) return; // animationStartReverse__FR11_animHandleb
L_158fd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u); if (c) { goto L_158fe4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158fe4u)) return; // animationStart__FR11_animHandleb
L_158fe4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x5cu); if (c) { goto L_158ff8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x158ff8u)) return; // animationStart__FR11_animHandleb
L_158ff8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0xf8u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_159004:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_159008:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x158f90, 0x158fd0u, 0x158fe4u, 0x158ff8u, 0x159004u, 0x159008u);

TMB_WAITS(0x158f90);
// prisonTriggerCraneDestruct__6Prisonb
TMB_ROUTINE(0x159010, "prisonTriggerCraneDestruct__6Prisonb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159080u: goto L_159080;
    case 0x159094u: goto L_159094;
    case 0x159098u: goto L_159098;
    case 0x1590bcu: goto L_1590bc;
    case 0x1590c8u: goto L_1590c8;
    case 0x1590d0u: goto L_1590d0;
    case 0x1590e8u: goto L_1590e8;
    case 0x1590f4u: goto L_1590f4;
    case 0x1590f8u: goto L_1590f8;
    case 0x15910cu: goto L_15910c;
    case 0x159110u: goto L_159110;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(1) = 0xffffffffc3240000ull;
    BZ_F(4) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(1) = 0xffffffffc3600000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x104u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x108u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f28u));
    BZ_D(3) = BZ_D(4) & 0x1ull;
    BZ_D(1) = 0x43600000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = BZ_SD(2) < 320ll ? 1u : 0u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f2cu));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(4));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(4)); if (c) { goto L_159080; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_159110;
L_159080:;
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_159098; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x118u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x159094u)) return; // hierSetSwitch__FP11_hierswitchi
L_159094:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x104u)));
L_159098:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(2) = BZ_D(4) | 0x2ull; if (c) { goto L_1590d0; } }
    BZ_D(2) = BZ_D(4) | 0x1ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x27e1u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bdc20u, 0x1590bcu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1590bc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1590c8u)) return; // animationStart__FR11_animHandleb
L_1590c8:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); goto L_1590f8;
L_1590d0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x27e1u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x1590e8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1590e8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1590f4u)) return; // animationStart__FR11_animHandleb
L_1590f4:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
L_1590f8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x4b0u); if (call.callGuest(8, 0x185f90u, 0x15910cu)) return; // playDestructibleSound__FP8_fvectoriiii
L_15910c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_159110:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x159010, 0x159080u, 0x159094u, 0x159098u, 0x1590bcu, 0x1590c8u, 0x1590d0u, 0x1590e8u, 0x1590f4u, 0x1590f8u, 0x15910cu, 0x159110u);

TMB_WAITS(0x159010);
// prisonUpdateCraneDestruct__6Prison
TMB_ROUTINE(0x159128, "prisonUpdateCraneDestruct__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159180u: goto L_159180;
    case 0x1591a8u: goto L_1591a8;
    case 0x1591b0u: goto L_1591b0;
    case 0x1591d8u: goto L_1591d8;
    case 0x1591dcu: goto L_1591dc;
    case 0x159200u: goto L_159200;
    case 0x159228u: goto L_159228;
    case 0x159230u: goto L_159230;
    case 0x159258u: goto L_159258;
    case 0x159270u: goto L_159270;
    case 0x159298u: goto L_159298;
    case 0x15929cu: goto L_15929c;
    case 0x1592a8u: goto L_1592a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x104u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = BZ_D(4) & 0x1ull; if (c) { goto L_1592a8; } }
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x108u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = BZ_SD(20) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (BZ_D(2) != 0) BZ_D(20) = BZ_D(5); if (c) { goto L_1591dc; } }
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0xffffcb70u); // s_craneDustPointsRight
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffcb50u); // s_craneDustTimesRight
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x5u);
L_159180:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u); goto L_1591b0; } }
    BZ_D(1) = 0x41400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1591a8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1591a8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x108u)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u);
L_1591b0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    { const bool c = BZ_SD(16) >= 0; BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x159180u)) return; goto L_159180; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 321ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x108u), BZ_W(2)); if (c) { goto L_1591d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1591d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1591d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x104u)));
L_1591dc:;
    BZ_D(2) = BZ_D(4) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x250000ull; if (c) { goto L_159258; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0xffffcbf0u); // s_craneDustPointsLeft
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xffffcbd0u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x5u);
L_159200:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u); goto L_159230; } }
    BZ_D(1) = 0x41400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x159228u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_159228:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u);
L_159230:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    { const bool c = BZ_SD(16) >= 0; BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x159200u)) return; goto L_159200; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 321ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x10cu), BZ_W(2)); if (c) { goto L_159258; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x159258u)) return; // hierSetSwitch__FP11_hierswitchi
L_159258:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffcc70u); // s_craneDustPointsCenter
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0xffffcc50u); // s_craneDustTimesCenter
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x7u);
L_159270:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(20) != BZ_D(2); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); goto L_15929c; } }
    BZ_D(1) = 0x41400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x159298u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_159298:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
L_15929c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    { const bool c = BZ_SD(16) >= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x159270u)) return; goto L_159270; } }
L_1592a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x159128, 0x159180u, 0x1591a8u, 0x1591b0u, 0x1591d8u, 0x1591dcu, 0x159200u, 0x159228u, 0x159230u, 0x159258u, 0x159270u, 0x159298u, 0x15929cu, 0x1592a8u);

// startShocking__17ElectrocutionPeds
TMB_ROUTINE(0x1592c8, "startShocking__17ElectrocutionPeds", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1592dcu: goto L_1592dc;
    case 0x1592e4u: goto L_1592e4;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1592dc; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1592e4; } }
L_1592dc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x262u);
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(2));
L_1592e4:;
    { return; }
}
TMB_RESUMES(0x1592c8, 0x1592dcu, 0x1592e4u);

// update__17ElectrocutionPeds
TMB_ROUTINE(0x1592f0, "update__17ElectrocutionPeds", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15933cu: goto L_15933c;
    case 0x159340u: goto L_159340;
    case 0x15935cu: goto L_15935c;
    case 0x159360u: goto L_159360;
    case 0x159398u: goto L_159398;
    case 0x1593bcu: goto L_1593bc;
    case 0x1593c4u: goto L_1593c4;
    case 0x1593fcu: goto L_1593fc;
    case 0x159414u: goto L_159414;
    case 0x159420u: goto L_159420;
    case 0x159438u: goto L_159438;
    case 0x159444u: goto L_159444;
    case 0x159458u: goto L_159458;
    case 0x159464u: goto L_159464;
    case 0x159470u: goto L_159470;
    case 0x1594a8u: goto L_1594a8;
    case 0x1594bcu: goto L_1594bc;
    case 0x1594dcu: goto L_1594dc;
    case 0x1594f0u: goto L_1594f0;
    case 0x159500u: goto L_159500;
    case 0x15950cu: goto L_15950c;
    case 0x159510u: goto L_159510;
    case 0x15956cu: goto L_15956c;
    case 0x159584u: goto L_159584;
    case 0x15958cu: goto L_15958c;
    case 0x1595c8u: goto L_1595c8;
    case 0x1595e0u: goto L_1595e0;
    case 0x1595e4u: goto L_1595e4;
    case 0x1595f8u: goto L_1595f8;
    case 0x159624u: goto L_159624;
    case 0x159634u: goto L_159634;
    case 0x15965cu: goto L_15965c;
    case 0x159668u: goto L_159668;
    case 0x159680u: goto L_159680;
    case 0x15968cu: goto L_15968c;
    case 0x1596b4u: goto L_1596b4;
    case 0x159700u: goto L_159700;
    case 0x15970cu: goto L_15970c;
    case 0x159710u: goto L_159710;
    case 0x15971cu: goto L_15971c;
    case 0x159724u: goto L_159724;
    case 0x159738u: goto L_159738;
    case 0x15976cu: goto L_15976c;
    case 0x159774u: goto L_159774;
    case 0x15977cu: goto L_15977c;
    case 0x159780u: goto L_159780;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_restartShock)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20)); if (c) { goto L_159340; } }
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::s_restartShock), BZ_W(0)); if (call.callGuest(8, 0x1592c8u, 0x15933cu)) return; // startShocking__17ElectrocutionPeds
L_15933c:;
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(0));
L_159340:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u))); if (c) { goto L_15935c; } }
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = BZ_SD(3) < 601ll ? 1u : 0u; if (c) { goto L_15977c; } }
     goto L_159360;
L_15935c:;
    BZ_D(2) = BZ_SD(3) < 601ll ? 1u : 0u;
L_159360:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1593c4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f30u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f34u));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(3));
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x159398u)) return; // mathfRandf__Fff
L_159398:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f38u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f3cu));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x1593bcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1593bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_159780;
L_1593c4:;
    { const bool c = BZ_SD(3) <= 0; BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_159724; } }
    { const bool c = BZ_D(4) == BZ_D(20); BZ_D(21) = bozo::sx32(BZ_W(18) + 0x18u); if (c) { goto L_159470; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(1) = 0x43480000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1eb990u, 0x1593fcu)) return; // plightCreateWeapLight__FfffP3_cs
L_1593fc:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2)); if (call.callGuest(8, 0x1eb180u, 0x159414u)) return; // plightSetPosition__FP11_pointlightfff
L_159414:;
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(20));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_159420:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x70u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x159438u)) return; // animationStart__FR11_animHandleb
L_159438:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be2c0u, 0x159444u)) return; // animationLoop__FR11_animHandleb
L_159444:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f40u));
     if (call.callGuest(8, 0x1dc1d0u, 0x159458u)) return; // mathfRandf__Fff
L_159458:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1be2e0u, 0x159464u)) return; // animationSetSpeed__FR11_animHandlef
L_159464:;
    { const bool c = BZ_SD(19) >= 0; if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.checkpoint(32, 0x159420u)) return; goto L_159420; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
L_159470:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(2));
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0xffffcd40u); // s_chairShockOffsets
    BZ_D(30) = bozo::sx32(BZ_W(3) + 0xffffccf0u); // s_chairShockPoints
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_1594a8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1594bcu)) return; // mathfRandf__Fff
L_1594bc:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::s_boltPercent));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1595e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1dc248u, 0x1594dcu)) return; // mathfRand__Fii
L_1594dc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_159500; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(20) == BZ_D(0); if (c) { ctx->pc = 0x1594ecu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1594f0; } }
L_1594f0:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(20));
    BZ_D(3) = ctx->hi;
    BZ_D(2) = BZ_D(3) + BZ_D(0); goto L_159510;
L_159500:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(20));
    { const bool c = BZ_D(20) == BZ_D(0); if (c) { ctx->pc = 0x159508u; bozo_break(rdram, ctx, rt, 0x7u); goto L_15950c; } }
L_15950c:;
    BZ_D(2) = ctx->hi;
L_159510:;
    BZ_D(3) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(17) = BZ_D(22) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(5)); if (call.callGuest(8, 0x1dc248u, 0x15956cu)) return; // mathfRand__Fii
L_15956c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1dc1d0u, 0x159584u)) return; // mathfRandf__Fff
L_159584:;
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x21d228u, 0x15958cu)) return;
L_15958c:;
    BZ_D(6) = 0x40ff0000ull;
    BZ_D(7) = 0x40ff0000ull;
    BZ_F(12) = BZ_W(0);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f44u));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0x8080ull;
    BZ_D(7) = BZ_D(7) | 0x8080ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x1595c8u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_1595c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_boltLight)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::sparkLight_844)));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(3)); goto L_1595e4;
L_1595e0:;
    BZ_D(17) = bozo::sx32(BZ_W(19) << 2);
L_1595e4:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x1595f8u)) return; // mathfRandf__Fff
L_1595f8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::s_sparkPercent));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_159634; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f48u));
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x159624u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_159624:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::sparkLight_844)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_sparkLight)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(3));
L_159634:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_15968c; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x7cu);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x15965cu)) return; // animationStart__FR11_animHandleb
L_15965c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1be2c0u, 0x159668u)) return; // animationLoop__FR11_animHandleb
L_159668:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (call.callGuest(8, 0x1dc1d0u, 0x159680u)) return; // mathfRandf__Fff
L_159680:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(0); if (call.callGuest(8, 0x1be2e0u, 0x15968cu)) return; // animationSetSpeed__FR11_animHandlef
L_15968c:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x4u);
    BZ_D(2) = BZ_SD(19) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x4u); if (c) { if (call.checkpoint(32, 0x1594a8u)) return; goto L_1594a8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::sparkLight_844)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::s_fadeSpeed))); if (c) { goto L_1596b4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::sparkLight_844), BZ_W(3));
L_1596b4:;
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843));
    BZ_F(12) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_F(0)); if (c) { goto L_159700; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); goto L_159710; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
L_159700:;
    { const bool c = bozo::fcond(ctx); BZ_F(1) = BZ_F(12); if (c) { goto L_15970c; } }
    BZ_F(1) = BZ_F(0);
L_15970c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
L_159710:;
    BZ_F(12) = BZ_F(1);
    st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_F(1)); if (call.callGuest(8, 0x1eb2d8u, 0x15971cu)) return; // plightSetRange__FP11_pointlightf
L_15971c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_159780;
L_159724:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_159738; } }
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2)); goto L_15977c;
L_159738:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_159780; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843));
    BZ_D(1) = 0x41100000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = BZ_W(0);
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, BZ_GP(sym::s_plightIntensity_843), BZ_F(12)); if (c) { goto L_159774; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); if (call.callGuest(8, 0x1eb130u, 0x15976cu)) return; // plightDestroy__FP11_pointlight
L_15976c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_159780;
L_159774:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); if (call.callGuest(8, 0x1eb2d8u, 0x15977cu)) return; // plightSetRange__FP11_pointlightf
L_15977c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_159780:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x1592f0, 0x15933cu, 0x159340u, 0x15935cu, 0x159360u, 0x159398u, 0x1593bcu, 0x1593c4u, 0x1593fcu, 0x159414u, 0x159420u, 0x159438u, 0x159444u, 0x159458u, 0x159464u, 0x159470u, 0x1594a8u, 0x1594bcu, 0x1594dcu, 0x1594f0u, 0x159500u, 0x15950cu, 0x159510u, 0x15956cu, 0x159584u, 0x15958cu, 0x1595c8u, 0x1595e0u, 0x1595e4u, 0x1595f8u, 0x159624u, 0x159634u, 0x15965cu, 0x159668u, 0x159680u, 0x15968cu, 0x1596b4u, 0x159700u, 0x15970cu, 0x159710u, 0x15971cu, 0x159724u, 0x159738u, 0x15976cu, 0x159774u, 0x15977cu, 0x159780u);

TMB_WAITS(0x1592f0);
// initAfter__17ElectrocutionPeds
TMB_ROUTINE(0x1597b8, "initAfter__17ElectrocutionPeds", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159810u: goto L_159810;
    case 0x159820u: goto L_159820;
    case 0x159834u: goto L_159834;
    case 0x159848u: goto L_159848;
    case 0x159850u: goto L_159850;
    case 0x159890u: goto L_159890;
    case 0x1598b4u: goto L_1598b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xc10u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x18u);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f4cu));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0)); if (call.callGuest(8, 0x153548u, 0x159810u)) return; // allocPedDbId__7PedPimpi
L_159810:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9f50u));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xc08u); if (call.callGuest(8, 0x153548u, 0x159820u)) return; // allocPedDbId__7PedPimpi
L_159820:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xc08u); if (call.callGuest(8, 0x153548u, 0x159834u)) return; // allocPedDbId__7PedPimpi
L_159834:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x77e0u); // s_electricCharX
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_159848:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u); if (call.callGuest(8, 0x1dc248u, 0x159850u)) return; // mathfRand__Fii
L_159850:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(21)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(21));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x159890u)) return; // hierSetSwitch__FP11_hierswitchi
L_159890:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u);
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_F(20)); if (call.callGuest(8, 0x1bde30u, 0x1598b4u)) return; // animationStart__FR11_animHandleb
L_1598b4:;
    { const bool c = BZ_SD(20) >= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x159848u)) return; goto L_159848; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1597b8, 0x159810u, 0x159820u, 0x159834u, 0x159848u, 0x159850u, 0x159890u, 0x1598b4u);

TMB_WAITS(0x1597b8);
// cleanup__17ElectrocutionPeds
TMB_ROUTINE(0x1598f0, "cleanup__17ElectrocutionPeds", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159904u: goto L_159904;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { goto L_159904; } }
     call.jumpGuest(0x1eb130u); return; /* plightDestroy__FP11_pointlight */
L_159904:;
    { return; }
}
TMB_RESUMES(0x1598f0, 0x159904u);

// unlockCar__6Prison
TMB_ROUTINE(0x159910, "unlockCar__6Prison", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe130u); call.jumpGuest(0x1256d0u); return; /* startUnlock__9CarUnlock */
    call.jumpGuest(0x15991cu); return; // falls through
}

// cleanupOnShutdown__6Prison
TMB_ROUTINE(0x159920, "cleanupOnShutdown__6Prison", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x159930u: goto L_159930;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd4u); if (call.callGuest(8, 0x1598f0u, 0x159930u)) return; // cleanup__17ElectrocutionPeds
L_159930:;
    BZ_D(4) = 0x500000ull;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffe130u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1256e0u); return; /* cleanup__9CarUnlock */
    call.jumpGuest(0x159944u); return; // falls through
}
TMB_RESUMES(0x159920, 0x159930u);

}
