// TMB decompilation: smasher, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// InitBefore__8Smashers
TMB_ROUTINE(0x169960, "InitBefore__8Smashers", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x169970u: goto L_169970;
    case 0x169998u: goto L_169998;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x38u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu);
L_169970:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x169970u)) return; goto L_169970; } }
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0xcu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_169998:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(2) >= 0;  if (c) { if (call.checkpoint(32, 0x169998u)) return; goto L_169998; } }
    { return; }
}
TMB_RESUMES(0x169960, 0x169970u, 0x169998u);

// Init__8Smashers
TMB_ROUTINE(0x1699c0, "Init__8Smashers", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1699f4u: goto L_1699f4;
    case 0x169a08u: goto L_169a08;
    case 0x169a2cu: goto L_169a2c;
    case 0x169a34u: goto L_169a34;
    case 0x169a40u: goto L_169a40;
    case 0x169a50u: goto L_169a50;
    case 0x169a60u: goto L_169a60;
    case 0x169a88u: goto L_169a88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x271bu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13ecu);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(2));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x2cu); if (call.callGuest(8, 0x1bdc20u, 0x1699f4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1699f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13ecu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1bdc20u, 0x169a08u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_169a08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0)); goto L_169a50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0)); goto L_169a50; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x169a2cu)) return; // animationSetToFrame__FR11_animHandlef
L_169a2c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be3a0u, 0x169a34u)) return; // animationResetSpeed__FR11_animHandle
L_169a34:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x169a40u)) return; // animationStart__FR11_animHandleb
L_169a40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(3));
L_169a50:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x44u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_169a60:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x169a60u)) return; goto L_169a60; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
L_169a88:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x169a88u)) return; goto L_169a88; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x177d70u); return; /* initSmasherSound__12SmasherSound */
    call.jumpGuest(0x169ab8u); return; // falls through
}
TMB_RESUMES(0x1699c0, 0x1699f4u, 0x169a08u, 0x169a2cu, 0x169a34u, 0x169a40u, 0x169a50u, 0x169a60u, 0x169a88u);

TMB_WAITS(0x1699c0);
// SmasherCheck__8Smashers
TMB_ROUTINE(0x169ab8, "SmasherCheck__8Smashers", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x169b0cu: goto L_169b0c;
    case 0x169b14u: goto L_169b14;
    case 0x169b34u: goto L_169b34;
    case 0x169b40u: goto L_169b40;
    case 0x169b58u: goto L_169b58;
    case 0x169b60u: goto L_169b60;
    case 0x169b78u: goto L_169b78;
    case 0x169b80u: goto L_169b80;
    case 0x169b88u: goto L_169b88;
    case 0x169b90u: goto L_169b90;
    case 0x169bacu: goto L_169bac;
    case 0x169bbcu: goto L_169bbc;
    case 0x169bc8u: goto L_169bc8;
    case 0x169bd0u: goto L_169bd0;
    case 0x169bd8u: goto L_169bd8;
    case 0x169bf4u: goto L_169bf4;
    case 0x169c00u: goto L_169c00;
    case 0x169c0cu: goto L_169c0c;
    case 0x169c14u: goto L_169c14;
    case 0x169c30u: goto L_169c30;
    case 0x169c64u: goto L_169c64;
    case 0x169c68u: goto L_169c68;
    case 0x169c6cu: goto L_169c6c;
    case 0x169c80u: goto L_169c80;
    case 0x169ca4u: goto L_169ca4;
    case 0x169cb4u: goto L_169cb4;
    case 0x169cd0u: goto L_169cd0;
    case 0x169cd8u: goto L_169cd8;
    case 0x169cdcu: goto L_169cdc;
    case 0x169d1cu: goto L_169d1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x6ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_169cd0; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8a20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x169b0cu: goto L_169b0c; case 0x169b58u: goto L_169b58; case 0x169b88u: goto L_169b88; case 0x169bd0u: goto L_169bd0; case 0x169c14u: goto L_169c14; default: break; } call.jumpGuest(target); return; }
L_169b0c:;
     if (call.callGuest(8, 0x1f6a50u, 0x169b14u)) return; // timerGetFieldsLastFrame__Fv
L_169b14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3)); if (c) { goto L_169cd0; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x44u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be3a0u, 0x169b34u)) return; // animationResetSpeed__FR11_animHandle
L_169b34:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x169b40u)) return; // animationStart__FR11_animHandleb
L_169b40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3)); goto L_169cd8;
L_169b58:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1be660u, 0x169b60u)) return; // animationIsRunning__FR11_animHandle
L_169b60:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_169b78; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3));
L_169b78:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x44u); if (call.callGuest(8, 0x169f18u, 0x169b80u)) return; // smasherCheckForEscapedCars__8Smashers
L_169b80:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u); goto L_169cd8;
L_169b88:;
     if (call.callGuest(8, 0x1f6a50u, 0x169b90u)) return; // timerGetFieldsLastFrame__Fv
L_169b90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3)); if (c) { goto L_169bbc; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x169bacu)) return; // animationStart__FR11_animHandleb
L_169bac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(3));
L_169bbc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x44u); if (call.callGuest(8, 0x169f18u, 0x169bc8u)) return; // smasherCheckForEscapedCars__8Smashers
L_169bc8:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u); goto L_169cd8;
L_169bd0:;
     if (call.callGuest(8, 0x1f6a50u, 0x169bd8u)) return; // timerGetFieldsLastFrame__Fv
L_169bd8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x3cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3)); if (c) { goto L_169c00; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x169bf4u)) return; // animationStart__FR11_animHandleb
L_169bf4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
L_169c00:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x44u); if (call.callGuest(8, 0x169f18u, 0x169c0cu)) return; // smasherCheckForEscapedCars__8Smashers
L_169c0c:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u); goto L_169cd8;
L_169c14:;
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x2cu);
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x44u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
L_169c30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); goto L_169c6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x17c0u)));
    BZ_D(2) = BZ_SD(2) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); goto L_169c6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_169c68; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x115b28u, 0x169c64u)) return; // ReattachCamera__7TheGamei
L_169c64:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
L_169c68:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
L_169c6c:;
    { const bool c = BZ_SD(18) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x169c30u)) return; goto L_169c30; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
L_169c80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); if (c) { goto L_169ca4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x17c0u)));
    BZ_D(2) = BZ_SD(2) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_169ca4; } }
    st<uint8_t>(call, (BZ_W(3) + 0x481u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
L_169ca4:;
    { const bool c = BZ_SD(18) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x169c80u)) return; goto L_169c80; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x169cb4u)) return; // animationIsRunning__FR11_animHandle
L_169cb4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u))); goto L_169cdc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3)); goto L_169cd8;
L_169cd0:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x44u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
L_169cd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
L_169cdc:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(17) + 0x33u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(17) + 0x2cu), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x34u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(3));
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(17) + 0x27u), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(17) + 0x20u), BZ_D(8));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(9));
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x178128u, 0x169d1cu)) return; // updateSmasherSound__12SmasherSoundiG11_animHandleT2
L_169d1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x169ab8, 0x169b0cu, 0x169b14u, 0x169b34u, 0x169b40u, 0x169b58u, 0x169b60u, 0x169b78u, 0x169b80u, 0x169b88u, 0x169b90u, 0x169bacu, 0x169bbcu, 0x169bc8u, 0x169bd0u, 0x169bd8u, 0x169bf4u, 0x169c00u, 0x169c0cu, 0x169c14u, 0x169c30u, 0x169c64u, 0x169c68u, 0x169c6cu, 0x169c80u, 0x169ca4u, 0x169cb4u, 0x169cd0u, 0x169cd8u, 0x169cdcu, 0x169d1cu);

TMB_WAITS(0x169ab8);
// SmasherHit__8SmashersP7Vehicle
TMB_ROUTINE(0x169d48, "SmasherHit__8SmashersP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x169d80u: goto L_169d80;
    case 0x169d98u: goto L_169d98;
    case 0x169db4u: goto L_169db4;
    case 0x169dc8u: goto L_169dc8;
    case 0x169ddcu: goto L_169ddc;
    case 0x169e04u: goto L_169e04;
    case 0x169e10u: goto L_169e10;
    case 0x169e14u: goto L_169e14;
    case 0x169e34u: goto L_169e34;
    case 0x169e48u: goto L_169e48;
    case 0x169e68u: goto L_169e68;
    case 0x169ed0u: goto L_169ed0;
    case 0x169ee0u: goto L_169ee0;
    case 0x169efcu: goto L_169efc;
    case 0x169f00u: goto L_169f00;
    case 0x169f04u: goto L_169f04;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_169efc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1af4b8u, 0x169d80u)) return; // vehicleStunCar__7Vehiclei
L_169d80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x38u)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); goto L_169db4; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); if (call.callGuest(8, 0x1be660u, 0x169d98u)) return; // animationIsRunning__FR11_animHandle
L_169d98:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u))); goto L_169db4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x3cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
L_169db4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_169e10; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_169e34;
L_169dc8:;
    st<uint32_t>(call, BZ_W(16), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(18) + 0x481u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x169ddcu)) return; // InitTakeHitInfo__7TheGame
L_169ddc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x40u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1a0u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x142d98u, 0x169e04u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_169e04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20bcu))); goto L_169e68;
L_169e10:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
L_169e14:;
    BZ_D(2) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_169e34; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    { const bool c = BZ_D(3) != BZ_D(18); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x169e14u)) return; goto L_169e14; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_169e34:;
    { const bool c = BZ_D(5) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20bcu))); goto L_169e68; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(16) + BZ_D(0);
L_169e48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (c) { if (call.checkpoint(32, 0x169dc8u)) return; goto L_169dc8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x169e48u)) return; goto L_169e48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20bcu)));
L_169e68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_169f00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_169f04; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x370ull;
    BZ_D(1) = 0xffffffffc3480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(1) = 0x42700000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0)); if (call.callGuest(8, 0x1da298u, 0x169ed0u)) return;
L_169ed0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x169ee0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_169ee0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20c0u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(18)); if (call.callGuest(8, 0x115b38u, 0x169efcu)) return; // DetachCamera__7TheGameiP8_fvector
L_169efc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_169f00:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_169f04:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x169d48, 0x169d80u, 0x169d98u, 0x169db4u, 0x169dc8u, 0x169ddcu, 0x169e04u, 0x169e10u, 0x169e14u, 0x169e34u, 0x169e48u, 0x169e68u, 0x169ed0u, 0x169ee0u, 0x169efcu, 0x169f00u, 0x169f04u);

TMB_WAITS(0x169d48);
// smasherCheckForEscapedCars__8Smashers
TMB_ROUTINE(0x169f18, "smasherCheckForEscapedCars__8Smashers", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x169f50u: goto L_169f50;
    case 0x169f80u: goto L_169f80;
    case 0x169f8cu: goto L_169f8c;
    case 0x169fb8u: goto L_169fb8;
    case 0x169fd8u: goto L_169fd8;
    case 0x169ff0u: goto L_169ff0;
    case 0x169ff4u: goto L_169ff4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(1) = 0x42d20000ull;
    BZ_F(20) = BZ_W(1);
L_169f50:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa088u));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(1) = 0x434f0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x42280000ull;
    BZ_F(14) = BZ_W(1);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_169ff4; } }
     if (call.callGuest(8, 0x1dc008u, 0x169f80u)) return; // mathfSetFVector__FP8_fvectorfff
L_169f80:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1db9d8u, 0x169f8cu)) return; // mathfDist2__FP8_fvectorT0
L_169f8c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_169ff4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c0u)));
    BZ_D(2) = BZ_SD(2) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_169ff4; } }
    st<uint8_t>(call, (BZ_W(16) + 0x481u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x169fb8u)) return; // InitTakeHitInfo__7TheGame
L_169fb8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1a0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x40u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x142d98u, 0x169fd8u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_169fd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(17), BZ_W(0)); goto L_169ff4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x115b28u, 0x169ff0u)) return; // ReattachCamera__7TheGamei
L_169ff0:;
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
L_169ff4:;
    { const bool c = BZ_SD(20) >= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x169f50u)) return; goto L_169f50; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x169f18, 0x169f50u, 0x169f80u, 0x169f8cu, 0x169fb8u, 0x169fd8u, 0x169ff0u, 0x169ff4u);

TMB_WAITS(0x169f18);
}
