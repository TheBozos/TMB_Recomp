// TMB decompilation: td, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// tdInit__Fv
TMB_ROUTINE(0x1eeb20, "tdInit__Fv", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd0f8u), BZ_W(0)); return; }
}

// tdSetEpNode__FP9_hierhead
TMB_ROUTINE(0x1eeb28, "tdSetEpNode__FP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd0f8u), BZ_W(4)); return; }
}

// tdTest__FP8_fvectorP9_tdResult
TMB_ROUTINE(0x1eeb30, "tdTest__FP8_fvectorP9_tdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eeb7cu: goto L_1eeb7c;
    case 0x1eeb88u: goto L_1eeb88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0f8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffd100u), BZ_W(0)); if (c) { goto L_1eeb88; } }
    BZ_D(2) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0fcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff84c0u);
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffd0f8u);
    st<uint8_t>(call, (BZ_W(2) + 0x1eu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(2) + 0x1au), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1eec38u, 0x1eeb7cu)) return; // tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance
L_1eeb7c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1eec98u, 0x1eeb88u)) return; // tdTraverse__FP8_fvectorP9_tdResult
L_1eeb88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd100u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1eeb30, 0x1eeb7cu, 0x1eeb88u);

// tdPop__FP8_tdstackPP9_hierhead
TMB_ROUTINE(0x1eeba0, "tdPop__FP8_tdstackPP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eec14u: goto L_1eec14;
    case 0x1eec28u: goto L_1eec28;
    case 0x1eec30u: goto L_1eec30;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0fcu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(2) = 0x740000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x68a0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffd0u);
    { const bool c = BZ_SD(6) <= 0; BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1eec28; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x10u)));
    st<uint32_t>(call, BZ_W(4), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(7) + 0x1au));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_F(0));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x8u));
    st<uint16_t>(call, (BZ_W(4) + 0x1au), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(7) + 0x1eu));
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0x14u), BZ_W(3)); if (c) { goto L_1eec14; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0fcu))); goto L_1eec28;
L_1eec14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x10u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0fcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(7) + 0x10u), BZ_W(2)); goto L_1eec30;
L_1eec28:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0fcu), BZ_W(6));
L_1eec30:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x1eeba0, 0x1eec14u, 0x1eec28u, 0x1eec30u);

// tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance
TMB_ROUTINE(0x1eec38, "tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance", leaf, none)
{
    TMB_LIFTED;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd0fcu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(8) = 0x740000ull;
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff84c0u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x68a0u);
    BZ_D(10) = ld<uint8_t>(call, (BZ_W(2) + 0x1eu));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(11) = ld<uint16_t>(call, (BZ_W(2) + 0x1au));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(7));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    st<uint8_t>(call, (BZ_W(3) + 0x1eu), static_cast<uint8_t>(BZ_W(10)));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(0));
    st<uint16_t>(call, (BZ_W(3) + 0x1au), static_cast<uint16_t>(BZ_W(11)));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd0fcu), BZ_W(9)); return; }
}

// tdTraverse__FP8_fvectorP9_tdResult
TMB_ROUTINE(0x1eec98, "tdTraverse__FP8_fvectorP9_tdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eecc8u: goto L_1eecc8;
    case 0x1eecccu: goto L_1eeccc;
    case 0x1eecfcu: goto L_1eecfc;
    case 0x1eed1cu: goto L_1eed1c;
    case 0x1eed48u: goto L_1eed48;
    case 0x1eed6cu: goto L_1eed6c;
    case 0x1eed74u: goto L_1eed74;
    case 0x1eed80u: goto L_1eed80;
    case 0x1eed90u: goto L_1eed90;
    case 0x1eedf0u: goto L_1eedf0;
    case 0x1eee10u: goto L_1eee10;
    case 0x1eee18u: goto L_1eee18;
    case 0x1eee40u: goto L_1eee40;
    case 0x1eee58u: goto L_1eee58;
    case 0x1eee68u: goto L_1eee68;
    case 0x1eee70u: goto L_1eee70;
    case 0x1eee7cu: goto L_1eee7c;
    case 0x1eee8cu: goto L_1eee8c;
    case 0x1eeea4u: goto L_1eeea4;
    case 0x1eeea8u: goto L_1eeea8;
    case 0x1eeeb0u: goto L_1eeeb0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(19) = 0x4f0000ull;
    BZ_D(18) = 0x750000ull; goto L_1eeea4;
L_1eecc8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_1eeccc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(2) < 0x19ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_1eeea4; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x3400u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x1eecfcu: goto L_1eecfc; case 0x1eed74u: goto L_1eed74; case 0x1eed90u: goto L_1eed90; case 0x1eeea4u: goto L_1eeea4; case 0x1eee18u: goto L_1eee18; case 0x1eee58u: goto L_1eee58; case 0x1eee70u: goto L_1eee70; case 0x1eee8cu: goto L_1eee8c; default: break; } call.jumpGuest(target); return; }
L_1eecfc:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(18) + 0xffff84c0u); if (c) { goto L_1eeea4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1eeed8u, 0x1eed1cu)) return; // tdSphereTest__FP8_fvectorffT0
L_1eed1c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffff84c0u); if (c) { goto L_1eeea8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) >> 18); if (c) { goto L_1eed48; } }
    st<uint16_t>(call, (BZ_W(17) + 0x1au), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    st<uint8_t>(call, (BZ_W(17) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
L_1eed48:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1eecc8u)) return; goto L_1eecc8; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x24u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u))); if (call.callGuest(8, 0x1eec38u, 0x1eed6cu)) return; // tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance
L_1eed6c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (call.checkpoint(32, 0x1eecccu)) return; goto L_1eeccc;
L_1eed74:;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1eef40u, 0x1eed80u)) return; // tdLodNode__FP8_hierlodPP9_hierhead
L_1eed80:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { if (call.checkpoint(32, 0x1eecccu)) return; goto L_1eeccc; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffff84c0u); goto L_1eeea8;
L_1eed90:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffff84c0u); if (c) { goto L_1eeea4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0xffff84c0u));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    st<uint32_t>(call, (BZ_W(18) + 0xffff84c0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) >> 18); if (c) { goto L_1eedf0; } }
    st<uint16_t>(call, (BZ_W(5) + 0x1au), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    st<uint8_t>(call, (BZ_W(5) + 0x1eu), static_cast<uint8_t>(BZ_W(2)));
L_1eedf0:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1eecc8u)) return; goto L_1eecc8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1eec38u, 0x1eee10u)) return; // tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance
L_1eee10:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (call.checkpoint(32, 0x1eecccu)) return; goto L_1eeccc;
L_1eee18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) >> 18); if (c) { goto L_1eee40; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffff84c0u);
    st<uint16_t>(call, (BZ_W(4) + 0x1au), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 7);
    st<uint8_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
L_1eee40:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    st<uint32_t>(call, BZ_W(29), BZ_W(3)); if (call.checkpoint(32, 0x1eecc8u)) return; goto L_1eecc8;
L_1eee58:;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffff84c0u);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1eeff0u, 0x1eee68u)) return; // tdColTriggerNode__FP21_hiercollisiontriggerP8_fvectorP9_tdResult
L_1eee68:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffff84c0u); goto L_1eeea8;
L_1eee70:;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ef090u, 0x1eee7cu)) return; // tdAnimTransNode__FP14_animtransformPP9_hierhead
L_1eee7c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { if (call.checkpoint(32, 0x1eecccu)) return; goto L_1eeccc; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffff84c0u); goto L_1eeea8;
L_1eee8c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x28u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(7) = BZ_D(16) + BZ_D(0); if (c) { goto L_1eeea4; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2cu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffff84c0u); if (call.callGuest(8, 0x1eec38u, 0x1eeea4u)) return; // tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance
L_1eeea4:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffff84c0u);
L_1eeea8:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1eeba0u, 0x1eeeb0u)) return; // tdPop__FP8_tdstackPP9_hierhead
L_1eeeb0:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { if (call.checkpoint(32, 0x1eecccu)) return; goto L_1eeccc; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1eec98, 0x1eecc8u, 0x1eecccu, 0x1eecfcu, 0x1eed1cu, 0x1eed48u, 0x1eed6cu, 0x1eed74u, 0x1eed80u, 0x1eed90u, 0x1eedf0u, 0x1eee10u, 0x1eee18u, 0x1eee40u, 0x1eee58u, 0x1eee68u, 0x1eee70u, 0x1eee7cu, 0x1eee8cu, 0x1eeea4u, 0x1eeea8u, 0x1eeeb0u);

TMB_WAITS(0x1eec98);
// tdSphereTest__FP8_fvectorffT0
TMB_ROUTINE(0x1eeed8, "tdSphereTest__FP8_fvectorffT0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eef34u: goto L_1eef34;
    default: break;
    }
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (c) { goto L_1eef34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1eef34:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1eeed8, 0x1eef34u);

// tdLodNode__FP8_hierlodPP9_hierhead
TMB_ROUTINE(0x1eef40, "tdLodNode__FP8_hierlodPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eefa8u: goto L_1eefa8;
    case 0x1eefd0u: goto L_1eefd0;
    case 0x1eefe0u: goto L_1eefe0;
    case 0x1eefe4u: goto L_1eefe4;
    default: break;
    }
    BZ_D(2) = 0x750000ull;
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffff84c0u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(7) + 0x10u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(7) + 0x14u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0xffff84c0u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(4));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(7) + 0x18u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(5));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    { const bool c = BZ_D(8) == BZ_D(0); BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2)); if (c) { goto L_1eefe0; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x24u);
    BZ_D(4) = bozo::sx32(BZ_W(6) << 4);
L_1eefa8:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4)); if (c) { goto L_1eefd0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    st<uint32_t>(call, BZ_W(5), BZ_W(3)); goto L_1eefe4;
L_1eefd0:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_D(6) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(6) << 4); if (c) { if (call.checkpoint(32, 0x1eefa8u)) return; goto L_1eefa8; } }
L_1eefe0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1eefe4:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1eef40, 0x1eefa8u, 0x1eefd0u, 0x1eefe0u, 0x1eefe4u);

// tdColTriggerNode__FP21_hiercollisiontriggerP8_fvectorP9_tdResult
TMB_ROUTINE(0x1eeff0, "tdColTriggerNode__FP21_hiercollisiontriggerP8_fvectorP9_tdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ef010u: goto L_1ef010;
    case 0x1ef058u: goto L_1ef058;
    case 0x1ef070u: goto L_1ef070;
    case 0x1ef078u: goto L_1ef078;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x2015c8u, 0x1ef010u)) return; // bspPointTest__FP8_hierbspP8_fvector
L_1ef010:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd100u))); if (c) { goto L_1ef078; } }
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(6), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(2) >> 18); if (c) { goto L_1ef058; } }
    st<uint16_t>(call, (BZ_W(6) + 0x4u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint16_t>(call, (BZ_W(6) + 0x6u), static_cast<uint16_t>(BZ_W(2))); goto L_1ef070;
L_1ef058:;
    BZ_D(2) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff84c0u);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x1au));
    st<uint16_t>(call, (BZ_W(6) + 0x4u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(2) + 0x1eu));
    st<uint16_t>(call, (BZ_W(6) + 0x6u), static_cast<uint16_t>(BZ_W(4)));
L_1ef070:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd100u), BZ_W(2));
L_1ef078:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1eeff0, 0x1ef010u, 0x1ef058u, 0x1ef070u, 0x1ef078u);

// tdAnimTransNode__FP14_animtransformPP9_hierhead
TMB_ROUTINE(0x1ef090, "tdAnimTransNode__FP14_animtransformPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ef0d8u: goto L_1ef0d8;
    case 0x1ef0f8u: goto L_1ef0f8;
    case 0x1ef104u: goto L_1ef104;
    case 0x1ef15cu: goto L_1ef15c;
    case 0x1ef184u: goto L_1ef184;
    case 0x1ef1acu: goto L_1ef1ac;
    case 0x1ef1d4u: goto L_1ef1d4;
    case 0x1ef1f0u: goto L_1ef1f0;
    case 0x1ef20cu: goto L_1ef20c;
    case 0x1ef218u: goto L_1ef218;
    case 0x1ef248u: goto L_1ef248;
    case 0x1ef258u: goto L_1ef258;
    case 0x1ef260u: goto L_1ef260;
    case 0x1ef270u: goto L_1ef270;
    case 0x1ef27cu: goto L_1ef27c;
    case 0x1ef284u: goto L_1ef284;
    case 0x1ef29cu: goto L_1ef29c;
    case 0x1ef2acu: goto L_1ef2ac;
    case 0x1ef2b0u: goto L_1ef2b0;
    case 0x1ef2bcu: goto L_1ef2bc;
    case 0x1ef2ccu: goto L_1ef2cc;
    case 0x1ef308u: goto L_1ef308;
    case 0x1ef318u: goto L_1ef318;
    case 0x1ef354u: goto L_1ef354;
    case 0x1ef374u: goto L_1ef374;
    case 0x1ef37cu: goto L_1ef37c;
    case 0x1ef380u: goto L_1ef380;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(19) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0xffff84c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3); if (call.callGuest(8, 0x1be768u, 0x1ef0d8u)) return; // animationCheckDirty__FP17_animCharInstanceP14_animtransform
L_1ef0d8:;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x10u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_1ef0f8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
     goto L_1ef104;
L_1ef0f8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
L_1ef104:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ef380; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffff84c0u); if (c) { goto L_1ef37c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1ef2bc; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1ef15c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
L_1ef15c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_1ef184; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
L_1ef184:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (c) { goto L_1ef1ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
L_1ef1ac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u))));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    { const bool c = BZ_SD(3) < 0; st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_1ef1d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(0));
L_1ef1d4:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1ef1f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
L_1ef1f0:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1ef20c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_1ef20c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1db370u, 0x1ef218u)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_1ef218:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_1ef284; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1ef260; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1ef248u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1ef248:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1ef258u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1ef258:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1ef2b0;
L_1ef260:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1ef270u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1ef270:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1ef27cu)) return; // mathfCopyMatrix__FPA3_fT0
L_1ef27c:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u); goto L_1ef2b0;
L_1ef284:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1ef2ac; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1ef29cu)) return; // mathfCopyMatrix__FPA3_fT0
L_1ef29c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1ef2acu)) return; // mathfMulMatrix__FPA3_fT0T0
L_1ef2ac:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u);
L_1ef2b0:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1ef2bcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1ef2bc:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xffff84c0u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20u))); if (call.callGuest(8, 0x1be8c0u, 0x1ef2ccu)) return; // animationClearDirty__FP17_animCharInstanceP14_animtransform
L_1ef2cc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x30u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0xffff84c0u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(19) + 0xffff84c0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x34u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x38u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(3)); if (call.callGuest(8, 0x1daf88u, 0x1ef308u)) return; // mathfCopyVector__FP8_fvectorT0
L_1ef308:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1ef318u)) return;
L_1ef318:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(2) = BZ_D(0) | 0xfffcull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu))); goto L_1ef354; } }
    BZ_D(2) = BZ_D(3) << 14;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    st<uint16_t>(call, (BZ_W(16) + 0x1au), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(3) = BZ_D(3) << 25;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint8_t>(call, (BZ_W(16) + 0x1eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
L_1ef354:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, BZ_W(20), BZ_W(2)); if (c) { goto L_1ef374; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u))); if (call.callGuest(8, 0x1eec38u, 0x1ef374u)) return; // tdPush__FPP9_hierheadP8_fvectorUiP17_animCharInstance
L_1ef374:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1ef380;
L_1ef37c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1ef380:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1ef090, 0x1ef0d8u, 0x1ef0f8u, 0x1ef104u, 0x1ef15cu, 0x1ef184u, 0x1ef1acu, 0x1ef1d4u, 0x1ef1f0u, 0x1ef20cu, 0x1ef218u, 0x1ef248u, 0x1ef258u, 0x1ef260u, 0x1ef270u, 0x1ef27cu, 0x1ef284u, 0x1ef29cu, 0x1ef2acu, 0x1ef2b0u, 0x1ef2bcu, 0x1ef2ccu, 0x1ef308u, 0x1ef318u, 0x1ef354u, 0x1ef374u, 0x1ef37cu, 0x1ef380u);

}
