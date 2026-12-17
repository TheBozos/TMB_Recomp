// TMB decompilation: elevator, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// Init__8Elevator
TMB_ROUTINE(0x128a78, "Init__8Elevator", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x128b18u: goto L_128b18;
    case 0x128b58u: goto L_128b58;
    case 0x128b74u: goto L_128b74;
    case 0x128b88u: goto L_128b88;
    case 0x128b9cu: goto L_128b9c;
    case 0x128bb0u: goto L_128bb0;
    case 0x128bc4u: goto L_128bc4;
    case 0x128bd8u: goto L_128bd8;
    case 0x128becu: goto L_128bec;
    case 0x128c00u: goto L_128c00;
    case 0x128c10u: goto L_128c10;
    case 0x128c24u: goto L_128c24;
    case 0x128c38u: goto L_128c38;
    case 0x128c44u: goto L_128c44;
    case 0x128c4cu: goto L_128c4c;
    case 0x128c54u: goto L_128c54;
    case 0x128c64u: goto L_128c64;
    case 0x128c78u: goto L_128c78;
    case 0x128c8cu: goto L_128c8c;
    case 0x128ca0u: goto L_128ca0;
    case 0x128cb4u: goto L_128cb4;
    case 0x128cc8u: goto L_128cc8;
    case 0x128cccu: goto L_128ccc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(24));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1f0u);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1a0u);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x170u);
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0xe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0xb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x1d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x1e0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e68u));
    BZ_D(1) = 0xffffffffc2c00000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x42be0000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e6cu));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
L_128b18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1b0000ull;
    st<uint32_t>(call, BZ_W(21), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); st<uint32_t>(call, BZ_W(22), BZ_W(0)); if (c) { goto L_128b74; } }
    BZ_D(2) = BZ_SD(3) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_128b58; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_128c54; } }
    st<uint32_t>(call, BZ_W(23), BZ_W(0)); goto L_128ccc;
L_128b58:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_128c10; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_128c54; } }
    st<uint32_t>(call, BZ_W(23), BZ_W(0)); goto L_128ccc;
L_128b74:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13edu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128b88u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128b88:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13edu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128b9cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128b9c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xc0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13eeu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128bb0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128bb0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xf0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13eeu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128bc4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128bc4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x128bd8u)) return; // mathfSetFVector__FP8_fvectorfff
L_128bd8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x128becu)) return; // mathfSetFVector__FP8_fvectorfff
L_128bec:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x128c00u)) return; // mathfSetFVector__FP8_fvectorfff
L_128c00:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(22); goto L_128c44;
L_128c10:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13f0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128c24u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128c24:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13f0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128c38u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128c38:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
L_128c44:;
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x128c4cu)) return; // mathfSetFVector__FP8_fvectorfff
L_128c4c:;
    st<uint32_t>(call, BZ_W(23), BZ_W(0)); goto L_128ccc;
L_128c54:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13f1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128c64u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128c64:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13f1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128c78u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128c78:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xc0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13f2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128c8cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128c8c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xf0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13f2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x128ca0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_128ca0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e70u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e74u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e78u));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x128cb4u)) return; // mathfSetFVector__FP8_fvectorfff
L_128cb4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e7cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e80u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e84u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x128cc8u)) return; // mathfSetFVector__FP8_fvectorfff
L_128cc8:;
    st<uint32_t>(call, BZ_W(23), BZ_W(0));
L_128ccc:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu);
    st<uint32_t>(call, BZ_W(30), BZ_W(0));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0xcu);
    BZ_D(30) = bozo::sx32(BZ_W(30) + 0xcu);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2u);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xcu);
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xcu);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x128b18u)) return; goto L_128b18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); call.jumpGuest(0x17ddb8u); return; /* initElevatorSound__13ElevatorSound */
    call.jumpGuest(0x128d70u); return; // falls through
}
TMB_RESUMES(0x128a78, 0x128b18u, 0x128b58u, 0x128b74u, 0x128b88u, 0x128b9cu, 0x128bb0u, 0x128bc4u, 0x128bd8u, 0x128becu, 0x128c00u, 0x128c10u, 0x128c24u, 0x128c38u, 0x128c44u, 0x128c4cu, 0x128c54u, 0x128c64u, 0x128c78u, 0x128c8cu, 0x128ca0u, 0x128cb4u, 0x128cc8u, 0x128cccu);

// ElevatorClearHits__8Elevator
TMB_ROUTINE(0x128d70, "ElevatorClearHits__8Elevator", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x128d78u: goto L_128d78;
    default: break;
    }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_128d78:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x128d78u)) return; goto L_128d78; } }
    { return; }
}
TMB_RESUMES(0x128d70, 0x128d78u);

// ElevatorTriggerHit__8ElevatorP9_tdResultP7Vehicle
TMB_ROUTINE(0x1291d8, "ElevatorTriggerHit__8ElevatorP9_tdResultP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129214u: goto L_129214;
    case 0x129228u: goto L_129228;
    case 0x12922cu: goto L_12922c;
    case 0x12924cu: goto L_12924c;
    case 0x129270u: goto L_129270;
    case 0x129274u: goto L_129274;
    case 0x12929cu: goto L_12929c;
    case 0x1292d0u: goto L_1292d0;
    case 0x1292d4u: goto L_1292d4;
    case 0x1292d8u: goto L_1292d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_129214; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffed40u); goto L_12922c;
L_129214:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x4u)); if (c) { goto L_129228; } }
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffed39u); goto L_12922c;
L_129228:;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffed37u);
L_12922c:;
    BZ_D(16) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = BZ_D(16) + BZ_D(0); if (c) { goto L_12924c; } }
    st<uint32_t>(call, BZ_W(2), BZ_W(6)); goto L_129270;
L_12924c:;
    { const bool c = BZ_D(3) == BZ_D(6); BZ_D(2) = 0x1b0000ull; if (c) { goto L_129270; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1d0u); if (c) { goto L_129274; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x129358u, 0x129270u)) return; // ElevatorOverload__8Elevatori
L_129270:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1d0u);
L_129274:;
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_12929c; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x1e0u), BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(4)); goto L_1292d4;
L_12929c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1292d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16)); if (c) { goto L_1292d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(3) + 0x1e0u), BZ_W(2)); goto L_1292d8;
L_1292d0:;
    st<uint32_t>(call, (BZ_W(2) + 0x1e0u), BZ_W(0));
L_1292d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1292d8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1291d8, 0x129214u, 0x129228u, 0x12922cu, 0x12924cu, 0x129270u, 0x129274u, 0x12929cu, 0x1292d0u, 0x1292d4u, 0x1292d8u);

TMB_WAITS(0x1291d8);
// ElevatorCollisionHit__8ElevatorP9_hdResultP7Vehicle
TMB_ROUTINE(0x1292f0, "ElevatorCollisionHit__8ElevatorP9_hdResultP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12931cu: goto L_12931c;
    case 0x12932cu: goto L_12932c;
    case 0x129330u: goto L_129330;
    case 0x129350u: goto L_129350;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_12931c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x2eu));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffed40u); goto L_129330;
L_12931c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x2eu)); if (c) { goto L_12932c; } }
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffed39u); goto L_129330;
L_12932c:;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffed37u);
L_129330:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4);  if (c) { goto L_129350; } }
    BZ_D(4) = BZ_D(7) + BZ_D(0); call.jumpGuest(0x129358u); return; /* ElevatorOverload__8Elevatori */
L_129350:;
    { return; }
}
TMB_RESUMES(0x1292f0, 0x12931cu, 0x12932cu, 0x129330u, 0x129350u);

TMB_WAITS(0x1292f0);
// ElevatorOverload__8Elevatori
TMB_ROUTINE(0x129358, "ElevatorOverload__8Elevatori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1293a8u: goto L_1293a8;
    case 0x1293e8u: goto L_1293e8;
    case 0x1293f0u: goto L_1293f0;
    case 0x129400u: goto L_129400;
    case 0x129440u: goto L_129440;
    case 0x129444u: goto L_129444;
    case 0x12944cu: goto L_12944c;
    case 0x129454u: goto L_129454;
    case 0x129474u: goto L_129474;
    case 0x12947cu: goto L_12947c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x1d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_12947c; } }
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x1293a8u)) return; // animationIsRunning__FR11_animHandle
L_1293a8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(17)); if (c) { goto L_1293f0; } }
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(2) + 0x57u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(2) + 0x50u), BZ_D(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x58u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0xb7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0xb0u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(2) + 0xb8u), BZ_W(5));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(2) + 0x117u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(2) + 0x110u), BZ_D(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x118u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x177u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x170u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(2) + 0x178u), BZ_W(5));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x1293e8u)) return; // animationPause__FR11_animHandle
L_1293e8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x110u); goto L_129444;
L_1293f0:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(18) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x129400u)) return; // animationIsRunning__FR11_animHandle
L_129400:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(17)); if (c) { goto L_129454; } }
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(2) + 0x87u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(2) + 0x80u), BZ_D(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x88u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0xe7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0xe0u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(2) + 0xe8u), BZ_W(5));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(2) + 0x147u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(2) + 0x140u), BZ_D(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x148u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(2) + 0x1a7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(2) + 0x1a0u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(2) + 0x1a8u), BZ_W(5));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x129440u)) return; // animationPause__FR11_animHandle
L_129440:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x140u);
L_129444:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4)); if (call.callGuest(8, 0x1be190u, 0x12944cu)) return; // animationPause__FR11_animHandle
L_12944c:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(20)); goto L_129474;
L_129454:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0xb0u), BZ_W(0));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0xe0u), BZ_W(0));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x170u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x1a0u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(20));
L_129474:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_12947c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x129358, 0x1293a8u, 0x1293e8u, 0x1293f0u, 0x129400u, 0x129440u, 0x129444u, 0x12944cu, 0x129454u, 0x129474u, 0x12947cu);

TMB_WAITS(0x129358);
// ElevatorSuckCar__8Elevatori
TMB_ROUTINE(0x1294a0, "ElevatorSuckCar__8Elevatori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129500u: goto L_129500;
    case 0x129504u: goto L_129504;
    case 0x129524u: goto L_129524;
    case 0x129540u: goto L_129540;
    case 0x12954cu: goto L_12954c;
    case 0x129550u: goto L_129550;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x40u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_12954c; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_129500; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(5) << 4); if (c) { goto L_129504; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x58bu));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_129550; } }
L_129500:;
    BZ_D(16) = bozo::sx32(BZ_W(5) << 4);
L_129504:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e88u));
    BZ_D(16) = bozo::sx32(BZ_W(7) + BZ_W(16));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e8cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(6) + 0x1d0u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x129524u)) return; // smoothEasyIn__Fffff
L_129524:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(2) + 0x1d0u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x4u)); if (call.callGuest(8, 0x1ee1c8u, 0x129540u)) return; // smoothEasyIn__Fffff
L_129540:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, (BZ_W(2) + 0x1d4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2c4u), BZ_W(0));
L_12954c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_129550:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1294a0, 0x129500u, 0x129504u, 0x129524u, 0x129540u, 0x12954cu, 0x129550u);

}
