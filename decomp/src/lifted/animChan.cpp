// TMB decompilation: animChan, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// animationTransitionInto__FR11_animHandlefi
TMB_ROUTINE(0x1bd530, "animationTransitionInto__FR11_animHandlefi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bd588u: goto L_1bd588;
    case 0x1bd5b0u: goto L_1bd5b0;
    case 0x1bd5bcu: goto L_1bd5bc;
    case 0x1bd5c4u: goto L_1bd5c4;
    case 0x1bd5ccu: goto L_1bd5cc;
    case 0x1bd5f8u: goto L_1bd5f8;
    case 0x1bd60cu: goto L_1bd60c;
    case 0x1bd610u: goto L_1bd610;
    case 0x1bd66cu: goto L_1bd66c;
    case 0x1bd6a0u: goto L_1bd6a0;
    case 0x1bd6ccu: goto L_1bd6cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(20) = BZ_F(12); if (c) { goto L_1bd6cc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (c) { goto L_1bd6a0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x38u); if (call.callGuest(8, 0x21acd0u, 0x1bd588u)) return; // __builtin_new
L_1bd588:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0x22ull;
    { const bool c = BZ_D(19) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_1bd5c4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be210u, 0x1bd5b0u)) return; // animationResume__FR11_animHandle
L_1bd5b0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1be3c8u, 0x1bd5bcu)) return; // animationSetToBeginning__FR11_animHandleb
L_1bd5bc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x1bd5c4u)) return; // animationPause__FR11_animHandle
L_1bd5c4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be210u, 0x1bd5ccu)) return; // animationResume__FR11_animHandle
L_1bd5cc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u); if (c) { goto L_1bd5f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x28u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1bd60c;
L_1bd5f8:;
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u))); goto L_1bd610; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(16));
    st<uint16_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint16_t>(BZ_W(2)));
L_1bd60c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
L_1bd610:;
    BZ_D(4) = 0x30000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(18));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2));
    BZ_D(6) = 0x30000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = BZ_D(6) | 0xff80ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(5) = BZ_D(5) | 0x7full;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 18);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(20));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1f6a28u, 0x1bd66cu)) return; // timerGetCurTics__Fv
L_1bd66c:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint8_t>(call, (BZ_W(16) + 0x1du), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x1cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(20) + 0x24u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::okToBlend), BZ_W(0)); goto L_1bd6cc;
L_1bd6a0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1bde30u); return; /* animationStart__FR11_animHandleb */
L_1bd6cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bd530, 0x1bd588u, 0x1bd5b0u, 0x1bd5bcu, 0x1bd5c4u, 0x1bd5ccu, 0x1bd5f8u, 0x1bd60cu, 0x1bd610u, 0x1bd66cu, 0x1bd6a0u, 0x1bd6ccu);

TMB_WAITS(0x1bd530);
// animationTransitionIntoAtTime__FR11_animHandleff
TMB_ROUTINE(0x1bd6f0, "animationTransitionIntoAtTime__FR11_animHandleff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bd748u: goto L_1bd748;
    case 0x1bd76cu: goto L_1bd76c;
    case 0x1bd798u: goto L_1bd798;
    case 0x1bd7acu: goto L_1bd7ac;
    case 0x1bd7b0u: goto L_1bd7b0;
    case 0x1bd80cu: goto L_1bd80c;
    case 0x1bd850u: goto L_1bd850;
    case 0x1bd87cu: goto L_1bd87c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(20) = BZ_F(13); if (c) { goto L_1bd87c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (c) { goto L_1bd850; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x38u); if (call.callGuest(8, 0x21acd0u, 0x1bd748u)) return; // __builtin_new
L_1bd748:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0x22ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1be210u, 0x1bd76cu)) return; // animationResume__FR11_animHandle
L_1bd76c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u); if (c) { goto L_1bd798; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x28u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1bd7ac;
L_1bd798:;
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u))); goto L_1bd7b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(16));
    st<uint16_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint16_t>(BZ_W(2)));
L_1bd7ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
L_1bd7b0:;
    BZ_D(4) = 0x30000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(18));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2));
    BZ_D(6) = 0x30000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = BZ_D(6) | 0xff80ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(5) = BZ_D(5) | 0x7full;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 18);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(20));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1f6a28u, 0x1bd80cu)) return; // timerGetCurTics__Fv
L_1bd80c:;
    BZ_D(1) = 0x44100000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x1du), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    st<uint8_t>(call, (BZ_W(16) + 0x1cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x24u), BZ_W(16));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::okToBlend), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_F(1)); goto L_1bd87c;
L_1bd850:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1bde30u); return; /* animationStart__FR11_animHandleb */
L_1bd87c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1bd6f0, 0x1bd748u, 0x1bd76cu, 0x1bd798u, 0x1bd7acu, 0x1bd7b0u, 0x1bd80cu, 0x1bd850u, 0x1bd87cu);

TMB_WAITS(0x1bd6f0);
// animationTransitionIntoAtPercent__FR11_animHandleff
TMB_ROUTINE(0x1bd8a0, "animationTransitionIntoAtPercent__FR11_animHandleff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bd8f8u: goto L_1bd8f8;
    case 0x1bd91cu: goto L_1bd91c;
    case 0x1bd948u: goto L_1bd948;
    case 0x1bd95cu: goto L_1bd95c;
    case 0x1bd960u: goto L_1bd960;
    case 0x1bd9bcu: goto L_1bd9bc;
    case 0x1bd9f0u: goto L_1bd9f0;
    case 0x1bda1cu: goto L_1bda1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(21) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_F(20) = BZ_F(13); if (c) { goto L_1bda1c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (c) { goto L_1bd9f0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x38u); if (call.callGuest(8, 0x21acd0u, 0x1bd8f8u)) return; // __builtin_new
L_1bd8f8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0x22ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1be210u, 0x1bd91cu)) return; // animationResume__FR11_animHandle
L_1bd91c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(5) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u); if (c) { goto L_1bd948; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x28u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1bd95c;
L_1bd948:;
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u))); goto L_1bd960; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(16));
    st<uint16_t>(call, (BZ_W(4) + 0x1eu), static_cast<uint16_t>(BZ_W(2)));
L_1bd95c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
L_1bd960:;
    BZ_D(4) = 0x30000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(18));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2));
    BZ_D(6) = 0x30000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(6) = BZ_D(6) | 0xff80ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(5) = BZ_D(5) | 0x7full;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 18);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(20));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1f6a28u, 0x1bd9bcu)) return; // timerGetCurTics__Fv
L_1bd9bc:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint8_t>(call, (BZ_W(16) + 0x1du), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(21));
    st<uint8_t>(call, (BZ_W(16) + 0x1cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(19) + 0x24u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::okToBlend), BZ_W(0)); goto L_1bda1c;
L_1bd9f0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1bde30u); return; /* animationStart__FR11_animHandleb */
L_1bda1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1bd8a0, 0x1bd8f8u, 0x1bd91cu, 0x1bd948u, 0x1bd95cu, 0x1bd960u, 0x1bd9bcu, 0x1bd9f0u, 0x1bda1cu);

TMB_WAITS(0x1bd8a0);
// animationTransitionIntoAtSamePercent__FR11_animHandlef
TMB_ROUTINE(0x1bda40, "animationTransitionIntoAtSamePercent__FR11_animHandlef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bda94u: goto L_1bda94;
    case 0x1bdab8u: goto L_1bdab8;
    case 0x1bdaf4u: goto L_1bdaf4;
    case 0x1bdb28u: goto L_1bdb28;
    case 0x1bdb2cu: goto L_1bdb2c;
    case 0x1bdb3cu: goto L_1bdb3c;
    case 0x1bdb48u: goto L_1bdb48;
    case 0x1bdb50u: goto L_1bdb50;
    case 0x1bdb54u: goto L_1bdb54;
    case 0x1bdbb4u: goto L_1bdbb4;
    case 0x1bdbe8u: goto L_1bdbe8;
    case 0x1bdbf4u: goto L_1bdbf4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(20) = BZ_F(12); if (c) { goto L_1bdbf4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x10u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_1bdbe8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x38u); if (call.callGuest(8, 0x21acd0u, 0x1bda94u)) return; // __builtin_new
L_1bda94:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0x22ull;
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1be210u, 0x1bdab8u)) return; // animationResume__FR11_animHandle
L_1bdab8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u); if (c) { goto L_1bdaf4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    st<uint8_t>(call, (BZ_W(5) + 0x28u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x10u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2))); goto L_1bdb28;
L_1bdaf4:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_1bdb2c; } }
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint16_t>(call, (BZ_W(5) + 0x1eu), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(16));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(20));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
L_1bdb28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_1bdb2c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1bdb54; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be128u, 0x1bdb3cu)) return; // animationGetCurrentPercent__FR11_animHandle
L_1bdb3c:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be078u, 0x1bdb48u)) return; // animationSetToPercent__FR11_animHandlef
L_1bdb48:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be210u, 0x1bdb50u)) return; // animationResume__FR11_animHandle
L_1bdb50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1bdb54:;
    BZ_D(2) = 0x30000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    BZ_D(5) = 0x30000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(19));
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(6));
    BZ_D(4) = 0xfffffffffffc0000ull;
    BZ_D(5) = BZ_D(5) | 0xff80ull;
    BZ_D(4) = BZ_D(4) | 0x7full;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 18);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(20));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); if (call.callGuest(8, 0x1f6a28u, 0x1bdbb4u)) return; // timerGetCurTics__Fv
L_1bdbb4:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint8_t>(call, (BZ_W(16) + 0x1du), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x1cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::okToBlend), BZ_W(0)); goto L_1bdbf4;
L_1bdbe8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x1bdbf4u)) return; // animationStart__FR11_animHandleb
L_1bdbf4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1bda40, 0x1bda94u, 0x1bdab8u, 0x1bdaf4u, 0x1bdb28u, 0x1bdb2cu, 0x1bdb3cu, 0x1bdb48u, 0x1bdb50u, 0x1bdb54u, 0x1bdbb4u, 0x1bdbe8u, 0x1bdbf4u);

TMB_WAITS(0x1bda40);
// animationSetChain__FR11_animHandleT0
TMB_ROUTINE(0x1bdc18, "animationSetChain__FR11_animHandleT0", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// animationGetHandle__FP11_animHandleUiUiUi
TMB_ROUTINE(0x1bdc20, "animationGetHandle__FP11_animHandleUiUiUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bdc70u: goto L_1bdc70;
    case 0x1bdc88u: goto L_1bdc88;
    case 0x1bdcc8u: goto L_1bdcc8;
    case 0x1bdcf4u: goto L_1bdcf4;
    case 0x1bdd08u: goto L_1bdd08;
    case 0x1bdd0cu: goto L_1bdd0c;
    case 0x1bdd14u: goto L_1bdd14;
    case 0x1bdd1cu: goto L_1bdd1c;
    case 0x1bdd24u: goto L_1bdd24;
    case 0x1bdd30u: goto L_1bdd30;
    case 0x1bdd34u: goto L_1bdd34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0xfffff3a0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(16) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0)); goto L_1bdd1c;
L_1bdc70:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1bdd34; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(2) + 0x8u); if (c) { goto L_1bdd14; } }
L_1bdc88:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 18);
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu); goto L_1bdd0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 7);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) != BZ_D(18); if (c) { BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu); goto L_1bdd0c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20u)));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bdd08; } }
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x8u);
L_1bdcc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    { const bool c = BZ_D(2) != BZ_D(17); if (c) { BZ_D(2) = ld<uint16_t>(call, BZ_W(7)); goto L_1bdcf4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    st<uint16_t>(call, (BZ_W(16) + 0x8u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    st<uint32_t>(call, BZ_W(16), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); goto L_1bdd30;
L_1bdcf4:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x3cu);
    BZ_D(2) = BZ_D(4) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x1bdcc8u)) return; goto L_1bdcc8; } }
L_1bdd08:;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
L_1bdd0c:;
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4u); if (c) { if (call.checkpoint(32, 0x1bdc88u)) return; goto L_1bdc88; } }
L_1bdd14:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1bdd1c:;
     if (call.callGuest(8, 0x1c25a0u, 0x1bdd24u)) return; // getNgpFilesLoaded__Fv
L_1bdd24:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); if (call.checkpoint(32, 0x1bdc70u)) return; goto L_1bdc70; } }
L_1bdd30:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1bdd34:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bdc20, 0x1bdc70u, 0x1bdc88u, 0x1bdcc8u, 0x1bdcf4u, 0x1bdd08u, 0x1bdd0cu, 0x1bdd14u, 0x1bdd1cu, 0x1bdd24u, 0x1bdd30u, 0x1bdd34u);

// animationGetCurrentTime__FR11_animHandle
TMB_ROUTINE(0x1bdd58, "animationGetCurrentTime__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bdd90u: goto L_1bdd90;
    case 0x1bdda8u: goto L_1bdda8;
    case 0x1bddc4u: goto L_1bddc4;
    case 0x1bddccu: goto L_1bddcc;
    case 0x1bdddcu: goto L_1bdddc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_F(0) = BZ_W(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1bdddc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x28u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1cu)); goto L_1bddc4; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1bdd90u)) return; // timerGetFieldCount__Fv
L_1bdd90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(4)); goto L_1bdda8; } }
L_1bdda8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1cu)); goto L_1bddcc;
L_1bddc4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
L_1bddcc:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1bdddc:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bdd58, 0x1bdd90u, 0x1bdda8u, 0x1bddc4u, 0x1bddccu, 0x1bdddcu);

// animationCalculatePlayTime__FR11_animHandle
TMB_ROUTINE(0x1bdde8, "animationCalculatePlayTime__FR11_animHandle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bde24u: goto L_1bde24;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_F(0) = BZ_W(0);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1bde24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x1cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (c) { goto L_1bde24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(2) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
L_1bde24:;
    { return; }
}
TMB_RESUMES(0x1bdde8, 0x1bde24u);

// animationStart__FR11_animHandleb
TMB_ROUTINE(0x1bde30, "animationStart__FR11_animHandleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bde6cu: goto L_1bde6c;
    case 0x1bde74u: goto L_1bde74;
    case 0x1bde80u: goto L_1bde80;
    case 0x1bde88u: goto L_1bde88;
    case 0x1bdea4u: goto L_1bdea4;
    case 0x1bdec4u: goto L_1bdec4;
    case 0x1bdec8u: goto L_1bdec8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1bdec4; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x8u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1bf728u, 0x1bde6cu)) return; // animationAddToActiveTree__FR11_animHandle
L_1bde6c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be210u, 0x1bde74u)) return; // animationResume__FR11_animHandle
L_1bde74:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1be508u, 0x1bde80u)) return; // animationSetDirection__FR11_animHandleb
L_1bde80:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdd58u, 0x1bde88u)) return; // animationGetCurrentTime__FR11_animHandle
L_1bde88:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_F(1) = BZ_F(0); if (c) { goto L_1bdea4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1bdec8; } }
L_1bdea4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1be3c8u); return; /* animationSetToBeginning__FR11_animHandleb */
L_1bdec4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1bdec8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bde30, 0x1bde6cu, 0x1bde74u, 0x1bde80u, 0x1bde88u, 0x1bdea4u, 0x1bdec4u, 0x1bdec8u);

TMB_WAITS(0x1bde30);
// animationStartReverse__FR11_animHandleb
TMB_ROUTINE(0x1bdee0, "animationStartReverse__FR11_animHandleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bdf1cu: goto L_1bdf1c;
    case 0x1bdf24u: goto L_1bdf24;
    case 0x1bdf30u: goto L_1bdf30;
    case 0x1bdf38u: goto L_1bdf38;
    case 0x1bdf54u: goto L_1bdf54;
    case 0x1bdf74u: goto L_1bdf74;
    case 0x1bdf78u: goto L_1bdf78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1bdf74; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x8u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1bf728u, 0x1bdf1cu)) return; // animationAddToActiveTree__FR11_animHandle
L_1bdf1c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be210u, 0x1bdf24u)) return; // animationResume__FR11_animHandle
L_1bdf24:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1be508u, 0x1bdf30u)) return; // animationSetDirection__FR11_animHandleb
L_1bdf30:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdd58u, 0x1bdf38u)) return; // animationGetCurrentTime__FR11_animHandle
L_1bdf38:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_F(1) = BZ_F(0); if (c) { goto L_1bdf54; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1bdf78; } }
L_1bdf54:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1be468u); return; /* animationSetToEnd__FR11_animHandleb */
L_1bdf74:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1bdf78:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bdee0, 0x1bdf1cu, 0x1bdf24u, 0x1bdf30u, 0x1bdf38u, 0x1bdf54u, 0x1bdf74u, 0x1bdf78u);

TMB_WAITS(0x1bdee0);
// animationSetToFrame__FR11_animHandlef
TMB_ROUTINE(0x1bdf90, "animationSetToFrame__FR11_animHandlef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bdfccu: goto L_1bdfcc;
    case 0x1bdfd4u: goto L_1bdfd4;
    case 0x1be000u: goto L_1be000;
    case 0x1be004u: goto L_1be004;
    case 0x1be010u: goto L_1be010;
    case 0x1be02cu: goto L_1be02c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = BZ_F(12); if (c) { goto L_1be02c; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x8u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1be210u, 0x1bdfccu)) return; // animationResume__FR11_animHandle
L_1bdfcc:;
     if (call.callGuest(8, 0x1f6a48u, 0x1bdfd4u)) return; // timerGetFieldCount__Fv
L_1bdfd4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(2)); if (c) { goto L_1be000; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(20)); goto L_1be004; } }
L_1be000:;
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
L_1be004:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1bfa18u, 0x1be010u)) return; // animationUpdate__FP10_animationP17_animCharInstance
L_1be010:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
L_1be02c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bdf90, 0x1bdfccu, 0x1bdfd4u, 0x1be000u, 0x1be004u, 0x1be010u, 0x1be02cu);

TMB_WAITS(0x1bdf90);
// animationGetCurrentFrame__FR11_animHandle
TMB_ROUTINE(0x1be048, "animationGetCurrentFrame__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be068u: goto L_1be068;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1be068; } }
     if (call.callGuest(8, 0x1bdd58u, 0x1be068u)) return; // animationGetCurrentTime__FR11_animHandle
L_1be068:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1be048, 0x1be068u);

// animationSetToPercent__FR11_animHandlef
TMB_ROUTINE(0x1be078, "animationSetToPercent__FR11_animHandlef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be0b8u: goto L_1be0b8;
    case 0x1be0d0u: goto L_1be0d0;
    case 0x1be0e8u: goto L_1be0e8;
    case 0x1be108u: goto L_1be108;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(21) = BZ_F(12); if (c) { goto L_1be108; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1be210u, 0x1be0b8u)) return; // animationResume__FR11_animHandle
L_1be0b8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(20), BZ_F(21));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0)); if (call.callGuest(8, 0x1f6a48u, 0x1be0d0u)) return; // timerGetFieldCount__Fv
L_1be0d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x1bfa18u, 0x1be0e8u)) return; // animationUpdate__FP10_animationP17_animCharInstance
L_1be0e8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1be190u); return; /* animationPause__FR11_animHandle */
L_1be108:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1be078, 0x1be0b8u, 0x1be0d0u, 0x1be0e8u, 0x1be108u);

TMB_WAITS(0x1be078);
// animationGetCurrentPercent__FR11_animHandle
TMB_ROUTINE(0x1be128, "animationGetCurrentPercent__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be16cu: goto L_1be16c;
    case 0x1be178u: goto L_1be178;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20)); if (c) { goto L_1be178; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0x8u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0)); if (call.callGuest(8, 0x1bdd58u, 0x1be16cu)) return; // animationGetCurrentTime__FR11_animHandle
L_1be16c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
L_1be178:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1be128, 0x1be16cu, 0x1be178u);

// animationPause__FR11_animHandle
TMB_ROUTINE(0x1be190, "animationPause__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be1c8u: goto L_1be1c8;
    case 0x1be1e4u: goto L_1be1e4;
    case 0x1be200u: goto L_1be200;
    case 0x1be204u: goto L_1be204;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1be200; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x28u));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_1be204; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1be1c8u)) return; // timerGetFieldCount__Fv
L_1be1c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x1bdde8u, 0x1be1e4u)) return; // animationCalculatePlayTime__FR11_animHandle
L_1be1e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x28u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_W(16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1be200:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1be204:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1be190, 0x1be1c8u, 0x1be1e4u, 0x1be200u, 0x1be204u);

TMB_WAITS(0x1be190);
// animationResume__FR11_animHandle
TMB_ROUTINE(0x1be210, "animationResume__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be244u: goto L_1be244;
    case 0x1be25cu: goto L_1be25c;
    case 0x1be274u: goto L_1be274;
    case 0x1be284u: goto L_1be284;
    case 0x1be2a0u: goto L_1be2a0;
    case 0x1be2b4u: goto L_1be2b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1be2b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x28u));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u))); goto L_1be274; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1be244u)) return; // timerGetFieldCount__Fv
L_1be244:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x1bdde8u, 0x1be25cu)) return; // animationCalculatePlayTime__FR11_animHandle
L_1be25c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0x28u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
L_1be274:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1be2b4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be5f0u, 0x1be284u)) return; // animationGetDirection__FR11_animHandle
L_1be284:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1be2a0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1bde30u); return; /* animationStart__FR11_animHandleb */
L_1be2a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1bdee0u); return; /* animationStartReverse__FR11_animHandleb */
L_1be2b4:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1be210, 0x1be244u, 0x1be25cu, 0x1be274u, 0x1be284u, 0x1be2a0u, 0x1be2b4u);

TMB_WAITS(0x1be210);
// animationLoop__FR11_animHandleb
TMB_ROUTINE(0x1be2c0, "animationLoop__FR11_animHandleb", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be2d4u: goto L_1be2d4;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1be2d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint8_t>(call, (BZ_W(2) + 0x29u), static_cast<uint8_t>(BZ_W(5)));
L_1be2d4:;
    { return; }
}
TMB_RESUMES(0x1be2c0, 0x1be2d4u);

// animationSetSpeed__FR11_animHandlef
TMB_ROUTINE(0x1be2e0, "animationSetSpeed__FR11_animHandlef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be314u: goto L_1be314;
    case 0x1be31cu: goto L_1be31c;
    case 0x1be33cu: goto L_1be33c;
    case 0x1be344u: goto L_1be344;
    case 0x1be368u: goto L_1be368;
    case 0x1be37cu: goto L_1be37c;
    case 0x1be380u: goto L_1be380;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(22));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(21) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(22) = BZ_F(21) & 0x7FFFFFFFu; if (c) { goto L_1be380; } }
     if (call.callGuest(8, 0x1bdd58u, 0x1be314u)) return; // animationGetCurrentTime__FR11_animHandle
L_1be314:;
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x1f6a48u, 0x1be31cu)) return; // timerGetFieldCount__Fv
L_1be31c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x28u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_1be33c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(0)); goto L_1be344;
L_1be33c:;
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(3));
L_1be344:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1be368; } }
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_F(21)); goto L_1be380;
L_1be368:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = BZ_F(22); if (c) { goto L_1be37c; } }
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
L_1be37c:;
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_F(0));
L_1be380:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1be2e0, 0x1be314u, 0x1be31cu, 0x1be33cu, 0x1be344u, 0x1be368u, 0x1be37cu, 0x1be380u);

// animationResetSpeed__FR11_animHandle
TMB_ROUTINE(0x1be3a0, "animationResetSpeed__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be3bcu: goto L_1be3bc;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1be3bc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     call.jumpGuest(0x1be2e0u); return; /* animationSetSpeed__FR11_animHandlef */
L_1be3bc:;
    { return; }
}
TMB_RESUMES(0x1be3a0, 0x1be3bcu);

// animationSetToBeginning__FR11_animHandleb
TMB_ROUTINE(0x1be3c8, "animationSetToBeginning__FR11_animHandleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be418u: goto L_1be418;
    case 0x1be430u: goto L_1be430;
    case 0x1be438u: goto L_1be438;
    case 0x1be448u: goto L_1be448;
    case 0x1be458u: goto L_1be458;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1be458; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x8u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u))); if (c) { goto L_1be418; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1bdf90u); return; /* animationSetToFrame__FR11_animHandlef */
L_1be418:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x28u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(0)); goto L_1be438; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1be430u)) return; // timerGetFieldCount__Fv
L_1be430:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(2));
L_1be438:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1bdde8u, 0x1be448u)) return; // animationCalculatePlayTime__FR11_animHandle
L_1be448:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1be458:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1be3c8, 0x1be418u, 0x1be430u, 0x1be438u, 0x1be448u, 0x1be458u);

TMB_WAITS(0x1be3c8);
// animationSetToEnd__FR11_animHandleb
TMB_ROUTINE(0x1be468, "animationSetToEnd__FR11_animHandleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be4b8u: goto L_1be4b8;
    case 0x1be4d0u: goto L_1be4d0;
    case 0x1be4d8u: goto L_1be4d8;
    case 0x1be4e8u: goto L_1be4e8;
    case 0x1be4f8u: goto L_1be4f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1be4f8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x8u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u))); if (c) { goto L_1be4b8; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1bdf90u); return; /* animationSetToFrame__FR11_animHandlef */
L_1be4b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x28u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(0)); goto L_1be4d8; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1be4d0u)) return; // timerGetFieldCount__Fv
L_1be4d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(2));
L_1be4d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1bdde8u, 0x1be4e8u)) return; // animationCalculatePlayTime__FR11_animHandle
L_1be4e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1be4f8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1be468, 0x1be4b8u, 0x1be4d0u, 0x1be4d8u, 0x1be4e8u, 0x1be4f8u);

TMB_WAITS(0x1be468);
// animationSetDirection__FR11_animHandleb
TMB_ROUTINE(0x1be508, "animationSetDirection__FR11_animHandleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be530u: goto L_1be530;
    case 0x1be54cu: goto L_1be54c;
    case 0x1be570u: goto L_1be570;
    case 0x1be58cu: goto L_1be58c;
    case 0x1be5b0u: goto L_1be5b0;
    case 0x1be5c0u: goto L_1be5c0;
    case 0x1be5d8u: goto L_1be5d8;
    case 0x1be5dcu: goto L_1be5dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1be5d8; } }
     if (call.callGuest(8, 0x1f6a48u, 0x1be530u)) return; // timerGetFieldCount__Fv
L_1be530:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_1be54c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(5));
L_1be54c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) - BZ_W(2));
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_1be570; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x1cu)); goto L_1be58c;
L_1be570:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x1cu));
L_1be58c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x18u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_F(1) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1be5b0; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
     goto L_1be5c0;
L_1be5b0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
L_1be5c0:;
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1be5dc; } }
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_F(0));
L_1be5d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1be5dc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1be508, 0x1be530u, 0x1be54cu, 0x1be570u, 0x1be58cu, 0x1be5b0u, 0x1be5c0u, 0x1be5d8u, 0x1be5dcu);

// animationGetDirection__FR11_animHandle
TMB_ROUTINE(0x1be5f0, "animationGetDirection__FR11_animHandle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be620u: goto L_1be620;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1be620; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1be620; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_1be620:;
    { return; }
}
TMB_RESUMES(0x1be5f0, 0x1be620u);

// animationGetLastFrame__FR11_animHandle
TMB_ROUTINE(0x1be628, "animationGetLastFrame__FR11_animHandle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be650u: goto L_1be650;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1be650; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0x8u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u)); return; }
L_1be650:;
    BZ_F(0) = BZ_W(0);
    { return; }
}
TMB_RESUMES(0x1be628, 0x1be650u);

// animationIsRunning__FR11_animHandle
TMB_ROUTINE(0x1be660, "animationIsRunning__FR11_animHandle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be678u: goto L_1be678;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1be678; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x28u));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_1be678:;
    { return; }
}
TMB_RESUMES(0x1be660, 0x1be678u);

// animationSetTotalRunTime__FR11_animHandlef
TMB_ROUTINE(0x1be680, "animationSetTotalRunTime__FR11_animHandlef", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be6b8u: goto L_1be6b8;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1be6b8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0x8u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x1cu), BZ_F(0));
L_1be6b8:;
    { return; }
}
TMB_RESUMES(0x1be680, 0x1be6b8u);

// animationGetTotalRunTime__FR11_animHandle
TMB_ROUTINE(0x1be6c0, "animationGetTotalRunTime__FR11_animHandle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be6fcu: goto L_1be6fc;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_F(0) = BZ_W(0);
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1be6fc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0x8u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x1cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
L_1be6fc:;
    { return; }
}
TMB_RESUMES(0x1be6c0, 0x1be6fcu);

// animationGetFrameAtPercent__FR11_animHandlef
TMB_ROUTINE(0x1be708, "animationGetFrameAtPercent__FR11_animHandlef", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be740u: goto L_1be740;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1be740; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0x8u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
L_1be740:;
    { return; }
}
TMB_RESUMES(0x1be708, 0x1be740u);

// animationSetIterations__FR11_animHandleUs
TMB_ROUTINE(0x1be748, "animationSetIterations__FR11_animHandleUs", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be75cu: goto L_1be75c;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(5) & 0xffffull; if (c) { goto L_1be75c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint16_t>(call, (BZ_W(2) + 0x2au), static_cast<uint16_t>(BZ_W(5)));
L_1be75c:;
    { return; }
}
TMB_RESUMES(0x1be748, 0x1be75cu);

// animationCheckDirty__FP17_animCharInstanceP14_animtransform
TMB_ROUTINE(0x1be768, "animationCheckDirty__FP17_animCharInstanceP14_animtransform", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be7a0u: goto L_1be7a0;
    case 0x1be7d0u: goto L_1be7d0;
    case 0x1be800u: goto L_1be800;
    case 0x1be814u: goto L_1be814;
    case 0x1be844u: goto L_1be844;
    case 0x1be874u: goto L_1be874;
    case 0x1be8a4u: goto L_1be8a4;
    case 0x1be8b8u: goto L_1be8b8;
    default: break;
    }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x12u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1be7a0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(7) = BZ_D(2) & 0x1ull;
L_1be7a0:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x14u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be7d0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(7) = BZ_D(7) | BZ_D(2);
L_1be7d0:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x16u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be800; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(7) = BZ_D(7) | BZ_D(2);
L_1be800:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1be814; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0xc0u));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(6) + 0xc0u), BZ_D(2));
L_1be814:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1be844; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(7) = BZ_D(2) & 0x1ull;
L_1be844:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x1au));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be874; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(7) = BZ_D(7) | BZ_D(2);
L_1be874:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x1cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be8a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(5) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(7) = BZ_D(7) | BZ_D(2);
L_1be8a4:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1be8b8; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0xc0u));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(6) + 0xc0u), BZ_D(2));
L_1be8b8:;
    { return; }
}
TMB_RESUMES(0x1be768, 0x1be7a0u, 0x1be7d0u, 0x1be800u, 0x1be814u, 0x1be844u, 0x1be874u, 0x1be8a4u, 0x1be8b8u);

// animationClearDirty__FP17_animCharInstanceP14_animtransform
TMB_ROUTINE(0x1be8c0, "animationClearDirty__FP17_animCharInstanceP14_animtransform", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1be900u: goto L_1be900;
    case 0x1be938u: goto L_1be938;
    case 0x1be970u: goto L_1be970;
    case 0x1be9a8u: goto L_1be9a8;
    case 0x1be9e0u: goto L_1be9e0;
    case 0x1bea18u: goto L_1bea18;
    default: break;
    }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x12u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(7) = BZ_D(4) + BZ_D(0); if (c) { goto L_1be900; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(5) & 31u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_1be900:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x14u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be938; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(5) & 31u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_1be938:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x16u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be970; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(5) & 31u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_1be970:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be9a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(5) & 31u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_1be9a8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x1au));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1be9e0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(5) & 31u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_1be9e0:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(6) + 0x1cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    { const bool c = BZ_SD(5) < 0; BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 19)); if (c) { goto L_1bea18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(5) & 31u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_1bea18:;
    { st<uint16_t>(call, (BZ_W(6) + 0xc0u), static_cast<uint16_t>(BZ_W(0))); return; }
}
TMB_RESUMES(0x1be8c0, 0x1be900u, 0x1be938u, 0x1be970u, 0x1be9a8u, 0x1be9e0u, 0x1bea18u);

// findCurrentKeyframe__FP12_animchannelffPUs
TMB_ROUTINE(0x1bea20, "findCurrentKeyframe__FP12_animchannelffPUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bea80u: goto L_1bea80;
    case 0x1bea88u: goto L_1bea88;
    case 0x1bea90u: goto L_1bea90;
    case 0x1bea98u: goto L_1bea98;
    case 0x1beae0u: goto L_1beae0;
    case 0x1beaf0u: goto L_1beaf0;
    case 0x1beb18u: goto L_1beb18;
    case 0x1beb38u: goto L_1beb38;
    default: break;
    }
    BZ_D(3) = ld<uint16_t>(call, BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(11) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(11));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(10) = BZ_D(11) + BZ_D(0); if (c) { goto L_1bea98; } }
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(4))));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffffeu);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x2u); if (c) { goto L_1bea90; } }
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(11));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); if (c) { goto L_1bea88; } }
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(6)));
L_1bea80:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_1bea88:;
    BZ_D(8) = BZ_D(6) + BZ_D(0); goto L_1beaf0;
L_1bea90:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_1bea98:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(11));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x1bea80u)) return; goto L_1bea80; } }
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x1bea90u)) return; goto L_1bea90; } }
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(11));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(3) + BZ_D(0); goto L_1beae0; } }
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(4))); if (call.checkpoint(32, 0x1bea80u)) return; goto L_1bea80;
L_1beae0:;
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
L_1beaf0:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(9) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(10));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7)); goto L_1beb18; } }
    BZ_D(8) = BZ_D(3) + BZ_D(0); goto L_1beb38;
L_1beb18:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(11));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { goto L_1beb38; } }
    st<uint16_t>(call, BZ_W(5), static_cast<uint16_t>(BZ_W(3))); if (call.checkpoint(32, 0x1bea80u)) return; goto L_1bea80;
L_1beb38:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x1u); if (call.checkpoint(32, 0x1beaf0u)) return; goto L_1beaf0;
    call.jumpGuest(0x1beb48u); return; // falls through
}
TMB_RESUMES(0x1bea20, 0x1bea80u, 0x1bea88u, 0x1bea90u, 0x1bea98u, 0x1beae0u, 0x1beaf0u, 0x1beb18u, 0x1beb38u);

// evaluateBetweenKeyframes__FP8_animkeyf
TMB_ROUTINE(0x1beb48, "evaluateBetweenKeyframes__FP8_animkeyf", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(4) + 0xcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x10u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    { BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(0)); return; }
}

// animationChannelEvaluate__FP12_animchannelfPUsP21_animationOutputBlock
TMB_ROUTINE(0x1beb80, "animationChannelEvaluate__FP12_animchannelfPUsP21_animationOutputBlock", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bec04u: goto L_1bec04;
    case 0x1bec44u: goto L_1bec44;
    case 0x1bec50u: goto L_1bec50;
    case 0x1bec74u: goto L_1bec74;
    case 0x1bec7cu: goto L_1bec7c;
    case 0x1bec84u: goto L_1bec84;
    case 0x1beca4u: goto L_1beca4;
    case 0x1becacu: goto L_1becac;
    case 0x1becb4u: goto L_1becb4;
    case 0x1becbcu: goto L_1becbc;
    case 0x1becd8u: goto L_1becd8;
    case 0x1bece0u: goto L_1bece0;
    case 0x1bececu: goto L_1becec;
    case 0x1becf4u: goto L_1becf4;
    case 0x1bed00u: goto L_1bed00;
    case 0x1bed44u: goto L_1bed44;
    case 0x1bed5cu: goto L_1bed5c;
    case 0x1bed84u: goto L_1bed84;
    case 0x1bed8cu: goto L_1bed8c;
    case 0x1bed94u: goto L_1bed94;
    case 0x1bedb0u: goto L_1bedb0;
    case 0x1bedbcu: goto L_1bedbc;
    case 0x1bedc4u: goto L_1bedc4;
    case 0x1bedccu: goto L_1bedcc;
    case 0x1bedd4u: goto L_1bedd4;
    case 0x1bedf0u: goto L_1bedf0;
    case 0x1bedf8u: goto L_1bedf8;
    case 0x1bee04u: goto L_1bee04;
    case 0x1bee1cu: goto L_1bee1c;
    case 0x1bee24u: goto L_1bee24;
    case 0x1bee3cu: goto L_1bee3c;
    case 0x1bee5cu: goto L_1bee5c;
    case 0x1bee60u: goto L_1bee60;
    case 0x1beea8u: goto L_1beea8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(24));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(23));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_F(21) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(16))));
    BZ_F(24) = BZ_W(0);
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = ld<uint16_t>(call, BZ_W(19));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_F(23) = BZ_F(24);
    BZ_D(3) = BZ_SD(3) < BZ_SD(17) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_F(22) = bozo::fsub(ctx, BZ_F(0), BZ_F(20)); if (c) { goto L_1bec04; } }
    st<uint16_t>(call, BZ_W(19), static_cast<uint16_t>(BZ_W(0)));
L_1bec04:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1bed00; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x2u));
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = BZ_D(3) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = bozo::fsub(ctx, BZ_F(20), BZ_F(21)); if (c) { goto L_1bee24; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1e80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1bec44u: goto L_1bec44; case 0x1bec50u: goto L_1bec50; case 0x1beca4u: goto L_1beca4; case 0x1bec74u: goto L_1bec74; case 0x1becb4u: goto L_1becb4; default: break; } call.jumpGuest(target); return; }
L_1bec44:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(20) = BZ_D(0) + BZ_D(0); goto L_1bee24;
L_1bec50:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(23) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); goto L_1bee24;
L_1bec74:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x217838u, 0x1bec7cu)) return; // __fixsfdi
L_1bec7c:;
    BZ_D(4) = BZ_D(2) + 0x1ull; if (call.callGuest(8, 0x217a08u, 0x1bec84u)) return; // __floatdisf
L_1bec84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x18u)); goto L_1bedb0;
L_1beca4:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x217838u, 0x1becacu)) return; // __fixsfdi
L_1becac:;
    BZ_D(4) = BZ_D(2) + 0x1ull; goto L_1becd8;
L_1becb4:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x217838u, 0x1becbcu)) return; // __fixsfdi
L_1becbc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(21)); goto L_1becec; } }
    BZ_D(4) = BZ_D(4) + 0x1ull;
L_1becd8:;
     if (call.callGuest(8, 0x217a08u, 0x1bece0u)) return; // __floatdisf
L_1bece0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0)); goto L_1bee24;
L_1becec:;
     if (call.callGuest(8, 0x217a08u, 0x1becf4u)) return; // __floatdisf
L_1becf4:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(20), BZ_F(0)); goto L_1bee24;
L_1bed00:;
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1bee24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 20);
    BZ_D(4) = BZ_D(2) & 0xfull;
    BZ_D(3) = BZ_D(4) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(12) = bozo::fsub(ctx, BZ_F(21), BZ_F(0)); if (c) { goto L_1bee24; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1ea0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1bed44u: goto L_1bed44; case 0x1bed5cu: goto L_1bed5c; case 0x1bedbcu: goto L_1bedbc; case 0x1bed84u: goto L_1bed84; case 0x1bedccu: goto L_1bedcc; default: break; } call.jumpGuest(target); return; }
L_1bed44:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(2) + 0x18u)); goto L_1bee24;
L_1bed5c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(23) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_1bee24;
L_1bed84:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x217838u, 0x1bed8cu)) return; // __fixsfdi
L_1bed8c:;
    BZ_D(4) = BZ_D(2) + 0x1ull; if (call.callGuest(8, 0x217a08u, 0x1bed94u)) return; // __floatdisf
L_1bed94:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(21), BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
L_1bedb0:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(24) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1bee24;
L_1bedbc:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x217838u, 0x1bedc4u)) return; // __fixsfdi
L_1bedc4:;
    BZ_D(4) = BZ_D(2) + 0x1ull; goto L_1bedf0;
L_1bedcc:;
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x217838u, 0x1bedd4u)) return; // __fixsfdi
L_1bedd4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_1bee04; } }
    BZ_D(4) = BZ_D(4) + 0x1ull;
L_1bedf0:;
     if (call.callGuest(8, 0x217a08u, 0x1bedf8u)) return; // __floatdisf
L_1bedf8:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(21), BZ_F(0)); goto L_1bee24;
L_1bee04:;
    BZ_D(4) = BZ_D(4) + 0x1ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_F(20) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(21)); if (call.callGuest(8, 0x217a08u, 0x1bee1cu)) return; // __floatdisf
L_1bee1c:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
L_1bee24:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_F(13) = BZ_F(22); if (c) { goto L_1bee60; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1bea20u, 0x1bee3cu)) return; // findCurrentKeyframe__FP12_animchannelffPUs
L_1bee3c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_1bee60; } }
    BZ_D(4) = ld<uint16_t>(call, BZ_W(19));
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1beb48u, 0x1bee5cu)) return; // evaluateBetweenKeyframes__FP8_animkeyf
L_1bee5c:;
    BZ_F(23) = bozo::fadd(ctx, BZ_F(0), BZ_F(24));
L_1bee60:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, BZ_W(3), BZ_F(23)); if (c) { goto L_1beea8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 3));
    BZ_D(5) = BZ_D(5) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(5) & 31u));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
L_1beea8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1beb80, 0x1bec04u, 0x1bec44u, 0x1bec50u, 0x1bec74u, 0x1bec7cu, 0x1bec84u, 0x1beca4u, 0x1becacu, 0x1becb4u, 0x1becbcu, 0x1becd8u, 0x1bece0u, 0x1bececu, 0x1becf4u, 0x1bed00u, 0x1bed44u, 0x1bed5cu, 0x1bed84u, 0x1bed8cu, 0x1bed94u, 0x1bedb0u, 0x1bedbcu, 0x1bedc4u, 0x1bedccu, 0x1bedd4u, 0x1bedf0u, 0x1bedf8u, 0x1bee04u, 0x1bee1cu, 0x1bee24u, 0x1bee3cu, 0x1bee5cu, 0x1bee60u, 0x1beea8u);

TMB_WAITS(0x1beb80);
// animationUpdateFromControlNode__FP16_animControlNodeP17_animCharInstance
TMB_ROUTINE(0x1beee0, "animationUpdateFromControlNode__FP16_animControlNodeP17_animCharInstance", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bef2cu: goto L_1bef2c;
    case 0x1bef78u: goto L_1bef78;
    case 0x1bef80u: goto L_1bef80;
    case 0x1befbcu: goto L_1befbc;
    case 0x1befc4u: goto L_1befc4;
    case 0x1befccu: goto L_1befcc;
    case 0x1befd4u: goto L_1befd4;
    case 0x1befdcu: goto L_1befdc;
    case 0x1befe4u: goto L_1befe4;
    case 0x1befe8u: goto L_1befe8;
    case 0x1befecu: goto L_1befec;
    case 0x1bf000u: goto L_1bf000;
    case 0x1bf020u: goto L_1bf020;
    case 0x1bf034u: goto L_1bf034;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x28u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (c) { goto L_1bf034; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x10u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(5));
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x8u);
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(18)); if (call.callGuest(8, 0x1bdd58u, 0x1bef2cu)) return; // animationGetCurrentTime__FR11_animHandle
L_1bef2c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x8u));
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u)); goto L_1bef80; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x1cu));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u)); goto L_1bef80; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x29u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1befbc; } }
    st<uint8_t>(call, (BZ_W(18) + 0x28u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1be468u, 0x1bef78u)) return; // animationSetToEnd__FR11_animHandleb
L_1bef78:;
     goto L_1befc4;
L_1bef80:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0xcu)); goto L_1befec; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x1cu));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0xcu)); goto L_1befec; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x29u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1befd4; } }
    st<uint8_t>(call, (BZ_W(18) + 0x28u), static_cast<uint8_t>(BZ_W(0)));
L_1befbc:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1be3c8u, 0x1befc4u)) return; // animationSetToBeginning__FR11_animHandleb
L_1befc4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdd58u, 0x1befccu)) return; // animationGetCurrentTime__FR11_animHandle
L_1befcc:;
    BZ_F(20) = BZ_F(0); goto L_1befe8;
L_1befd4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1be468u, 0x1befdcu)) return; // animationSetToEnd__FR11_animHandleb
L_1befdc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdd58u, 0x1befe4u)) return; // animationGetCurrentTime__FR11_animHandle
L_1befe4:;
    BZ_F(20) = BZ_F(0);
L_1befe8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0xcu));
L_1befec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bf034; } }
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x18u);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_1bf000:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1beb80u, 0x1bf020u)) return; // animationChannelEvaluate__FP12_animchannelfPUsP21_animationOutputBlock
L_1bf020:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0xcu));
    BZ_D(2) = BZ_D(16) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x1bf000u)) return; goto L_1bf000; } }
L_1bf034:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1beee0, 0x1bef2cu, 0x1bef78u, 0x1bef80u, 0x1befbcu, 0x1befc4u, 0x1befccu, 0x1befd4u, 0x1befdcu, 0x1befe4u, 0x1befe8u, 0x1befecu, 0x1bf000u, 0x1bf020u, 0x1bf034u);

TMB_WAITS(0x1beee0);
// animationUpdateActiveTree__FP9_hierheadP17_animCharInstance
TMB_ROUTINE(0x1bf058, "animationUpdateActiveTree__FP9_hierheadP17_animCharInstance", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bf0a0u: goto L_1bf0a0;
    case 0x1bf0c4u: goto L_1bf0c4;
    case 0x1bf0f4u: goto L_1bf0f4;
    case 0x1bf0f8u: goto L_1bf0f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1bf0c4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2)); if (call.callGuest(8, 0x1bf108u, 0x1bf0a0u)) return; // animationProcessActiveTree__FP9_hierheadP17_animCharInstance
L_1bf0a0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x28u));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1bf0f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(17));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x10u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(3))); goto L_1bf0f8;
L_1bf0c4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1bf0f8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1bf108u, 0x1bf0f4u)) return; // animationProcessActiveTree__FP9_hierheadP17_animCharInstance
L_1bf0f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1bf0f8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bf058, 0x1bf0a0u, 0x1bf0c4u, 0x1bf0f4u, 0x1bf0f8u);

TMB_WAITS(0x1bf058);
// animationProcessActiveTree__FP9_hierheadP17_animCharInstance
TMB_ROUTINE(0x1bf108, "animationProcessActiveTree__FP9_hierheadP17_animCharInstance", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    switch (call.from)
    {
    case 0x1bf160u: goto L_1bf160;
    case 0x1bf16cu: goto L_1bf16c;
    case 0x1bf174u: goto L_1bf174;
    case 0x1bf17cu: goto L_1bf17c;
    case 0x1bf1ccu: goto L_1bf1cc;
    case 0x1bf214u: goto L_1bf214;
    case 0x1bf240u: goto L_1bf240;
    case 0x1bf248u: goto L_1bf248;
    case 0x1bf24cu: goto L_1bf24c;
    case 0x1bf264u: goto L_1bf264;
    case 0x1bf30cu: goto L_1bf30c;
    case 0x1bf314u: goto L_1bf314;
    case 0x1bf374u: goto L_1bf374;
    case 0x1bf3f8u: goto L_1bf3f8;
    case 0x1bf400u: goto L_1bf400;
    case 0x1bf460u: goto L_1bf460;
    case 0x1bf468u: goto L_1bf468;
    case 0x1bf474u: goto L_1bf474;
    case 0x1bf4a8u: goto L_1bf4a8;
    case 0x1bf514u: goto L_1bf514;
    case 0x1bf518u: goto L_1bf518;
    case 0x1bf528u: goto L_1bf528;
    case 0x1bf53cu: goto L_1bf53c;
    case 0x1bf554u: goto L_1bf554;
    case 0x1bf55cu: goto L_1bf55c;
    case 0x1bf59cu: goto L_1bf59c;
    case 0x1bf5a0u: goto L_1bf5a0;
    case 0x1bf620u: goto L_1bf620;
    case 0x1bf628u: goto L_1bf628;
    case 0x1bf684u: goto L_1bf684;
    case 0x1bf68cu: goto L_1bf68c;
    case 0x1bf6a0u: goto L_1bf6a0;
    case 0x1bf6c0u: goto L_1bf6c0;
    case 0x1bf6d4u: goto L_1bf6d4;
    case 0x1bf6dcu: goto L_1bf6dc;
    case 0x1bf6e0u: goto L_1bf6e0;
    case 0x1bf6f4u: goto L_1bf6f4;
    case 0x1bf700u: goto L_1bf700;
    case 0x1bf704u: goto L_1bf704;
    default: break;
    }
L_1bf108:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(16) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(16) == BZ_D(21); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1bf160; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1bf174; } }
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1bf704;
L_1bf160:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1beee0u, 0x1bf16cu)) return; // animationUpdateFromControlNode__FP16_animControlNodeP17_animCharInstance
L_1bf16c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1bf700;
L_1bf174:;
    BZ_D(20) = 0x490000ull; if (call.callGuest(8, 0x1f6a28u, 0x1bf17cu)) return; // timerGetCurTics__Fv
L_1bf17c:;
    BZ_F(20) = BZ_W(2);
    BZ_F(20) = bozo::ps2f::fromInt(BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2cu));
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x30u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(1) = 0x44100000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_F(21) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4)); if (c) { goto L_1bf1cc; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_F(20));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bf1cc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x34u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1bf264; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(21); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1bf214; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x10u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(6));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2))); goto L_1bf240;
L_1bf214:;
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_1bf24c; } }
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
L_1bf240:;
     if (call.callGuest(8, 0x1be128u, 0x1bf248u)) return; // animationGetCurrentPercent__FR11_animHandle
L_1bf248:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x34u));
L_1bf24c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1bf264; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2cu), BZ_F(20));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bf264:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(20) + 0xffffa6a0u); if (c) { goto L_1bf6e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bf53c; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u); if (c) { goto L_1bf314; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x2u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(5));
    BZ_D(2) = BZ_D(2) & BZ_D(8);
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(8);
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16)); if (call.callGuest(8, 0x1be210u, 0x1bf30cu)) return; // animationResume__FR11_animHandle
L_1bf30c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u))); goto L_1bf374;
L_1bf314:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u))); goto L_1bf374; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
L_1bf374:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u); if (c) { goto L_1bf400; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x2u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(5));
    BZ_D(2) = BZ_D(2) & BZ_D(8);
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(8);
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16)); if (call.callGuest(8, 0x1be210u, 0x1bf3f8u)) return; // animationResume__FR11_animHandle
L_1bf3f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_1bf460;
L_1bf400:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_1bf460; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_1bf460:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); recursed = true; if (call.callGuest(8, 0x1bf108u, 0x1bf468u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1bf468u); if (ctx->leaving) return; } // animationProcessActiveTree__FP9_hierheadP17_animCharInstance
L_1bf468:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0); recursed = true; if (call.callGuest(8, 0x1bf108u, 0x1bf474u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1bf474u); if (ctx->leaving) return; } // animationProcessActiveTree__FP9_hierheadP17_animCharInstance
L_1bf474:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(21), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0)); if (c) { goto L_1bf528; } }
    BZ_F(4) = BZ_F(3);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
L_1bf4a8:;
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u)); goto L_1bf518; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(7) << 2); if (c) { goto L_1bf514; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    BZ_D(3) = BZ_D(7) & 0x7ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(8) << (BZ_W(3) & 31u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
L_1bf514:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
L_1bf518:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bf4a8u)) return; goto L_1bf4a8; } }
L_1bf528:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2)); goto L_1bf6dc;
L_1bf53c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(17) + 0x1cu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1bf554; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(2)); goto L_1bf55c;
L_1bf554:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(2));
L_1bf55c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x21u); if (c) { goto L_1bf59c; } }
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u))); goto L_1bf5a0; } }
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1be190u, 0x1bf59cu)) return; // animationPause__FR11_animHandle
L_1bf59c:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
L_1bf5a0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x22u); if (c) { goto L_1bf628; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x2u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4u)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(10) + 0x8u), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(5) + 0x10u));
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    st<uint32_t>(call, (BZ_W(10) + 0x10u), BZ_W(5));
    BZ_D(2) = BZ_D(2) & BZ_D(8);
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(8);
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(10)); if (call.callGuest(8, 0x1be210u, 0x1bf620u)) return; // animationResume__FR11_animHandle
L_1bf620:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u))); goto L_1bf684;
L_1bf628:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u))); goto L_1bf684; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(7) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    st<uint32_t>(call, (BZ_W(10) + 0xcu), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
L_1bf684:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); recursed = true; if (call.callGuest(8, 0x1bf108u, 0x1bf68cu)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1bf68cu); if (ctx->leaving) return; } // animationProcessActiveTree__FP9_hierheadP17_animCharInstance
L_1bf68c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(20) + 0xffffa6a0u); goto L_1bf6c0; } }
L_1bf6a0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1bf6a0u)) return; goto L_1bf6a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
L_1bf6c0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x21ac58u, 0x1bf6d4u)) return; // __builtin_delete
L_1bf6d4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::okToBlend), BZ_W(2));
L_1bf6dc:;
    BZ_D(7) = bozo::sx32(BZ_W(20) + 0xffffa6a0u);
L_1bf6e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(4)); goto L_1bf6f4; } }
L_1bf6f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1bf700:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1bf704:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); if (recursed && target != 0x1bf468u && target != 0x1bf474u && target != 0x1bf68cu && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1bf108, 0x1bf160u, 0x1bf16cu, 0x1bf174u, 0x1bf17cu, 0x1bf1ccu, 0x1bf214u, 0x1bf240u, 0x1bf248u, 0x1bf24cu, 0x1bf264u, 0x1bf30cu, 0x1bf314u, 0x1bf374u, 0x1bf3f8u, 0x1bf400u, 0x1bf460u, 0x1bf468u, 0x1bf474u, 0x1bf4a8u, 0x1bf514u, 0x1bf518u, 0x1bf528u, 0x1bf53cu, 0x1bf554u, 0x1bf55cu, 0x1bf59cu, 0x1bf5a0u, 0x1bf620u, 0x1bf628u, 0x1bf684u, 0x1bf68cu, 0x1bf6a0u, 0x1bf6c0u, 0x1bf6d4u, 0x1bf6dcu, 0x1bf6e0u, 0x1bf6f4u, 0x1bf700u, 0x1bf704u);

TMB_WAITS(0x1bf108);
// animationAddToActiveTree__FR11_animHandle
TMB_ROUTINE(0x1bf728, "animationAddToActiveTree__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bf780u: goto L_1bf780;
    case 0x1bf784u: goto L_1bf784;
    case 0x1bf78cu: goto L_1bf78c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1bf78c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u); if (c) { goto L_1bf780; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_1bf784; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(16));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x10u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2))); if (call.callGuest(8, 0x1be190u, 0x1bf780u)) return; // animationPause__FR11_animHandle
L_1bf780:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_1bf784:;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1bf78c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bf728, 0x1bf780u, 0x1bf784u, 0x1bf78cu);

TMB_WAITS(0x1bf728);
// animationRemoveFromActiveTree__FR11_animHandle
TMB_ROUTINE(0x1bf7a0, "animationRemoveFromActiveTree__FR11_animHandle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bf7e4u: goto L_1bf7e4;
    case 0x1bf7e8u: goto L_1bf7e8;
    case 0x1bf7ecu: goto L_1bf7ec;
    case 0x1bf7f0u: goto L_1bf7f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(16) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1bf7e8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x21u); if (c) { goto L_1bf7e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1bf7ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_1bf7f0; } }
     if (call.callGuest(8, 0x1be190u, 0x1bf7e4u)) return; // animationPause__FR11_animHandle
L_1bf7e4:;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
L_1bf7e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_1bf7ec:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_1bf7f0:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1bf7a0, 0x1bf7e4u, 0x1bf7e8u, 0x1bf7ecu, 0x1bf7f0u);

TMB_WAITS(0x1bf7a0);
// animationDoBlend__FP17_animCharInstanceiif
TMB_ROUTINE(0x1bf7f8, "animationDoBlend__FP17_animCharInstanceiif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bf8acu: goto L_1bf8ac;
    case 0x1bf918u: goto L_1bf918;
    case 0x1bf938u: goto L_1bf938;
    case 0x1bf950u: goto L_1bf950;
    case 0x1bf970u: goto L_1bf970;
    case 0x1bf9d8u: goto L_1bf9d8;
    case 0x1bfa00u: goto L_1bfa00;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = 0x490000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(23) + 0xffffa6a0u); // blendStack
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(20));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_F(20) = BZ_F(12);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x10u)));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(3) = BZ_D(3) & 0xffffull;
    BZ_D(22) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x3u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & BZ_D(18);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(22) + 0x10u), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(2) = BZ_D(2) & BZ_D(18);
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(22) + 0x28u), static_cast<uint8_t>(BZ_W(17)));
    st<uint8_t>(call, (BZ_W(22) + 0x29u), static_cast<uint8_t>(BZ_W(17)));
    st<uint32_t>(call, (BZ_W(22) + 0xcu), BZ_W(3)); if (call.callGuest(8, 0x1beee0u, 0x1bf8acu)) return; // animationUpdateFromControlNode__FP16_animControlNodeP17_animCharInstance
L_1bf8ac:;
    st<uint8_t>(call, (BZ_W(22) + 0x28u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(20));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x10u)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 3);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(6));
    BZ_D(2) = BZ_D(2) & BZ_D(18);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(3) = BZ_D(3) & BZ_D(18);
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(3));
    st<uint8_t>(call, (BZ_W(16) + 0x29u), static_cast<uint8_t>(BZ_W(17)));
    st<uint8_t>(call, (BZ_W(16) + 0x28u), static_cast<uint8_t>(BZ_W(17)));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1beee0u, 0x1bf918u)) return; // animationUpdateFromControlNode__FP16_animControlNodeP17_animCharInstance
L_1bf918:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); st<uint8_t>(call, (BZ_W(16) + 0x28u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1bf938; } }
    BZ_F(20) = BZ_F(1);
L_1bf938:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_1bf950; } }
L_1bf950:;
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x2u));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(2) = bozo::fsub(ctx, BZ_F(1), BZ_F(12)); if (c) { goto L_1bf9d8; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
L_1bf970:;
    BZ_D(5) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 3));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x8u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_D(3) = BZ_D(7) & 0x7ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(8) << (BZ_W(3) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20u)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u))); if (call.checkpoint(32, 0x1bf970u)) return; goto L_1bf970; } }
L_1bf9d8:;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0xffffa6a0u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1bfa00:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1bf7f8, 0x1bf8acu, 0x1bf918u, 0x1bf938u, 0x1bf950u, 0x1bf970u, 0x1bf9d8u, 0x1bfa00u);

TMB_WAITS(0x1bf7f8);
// animationUpdate__FP10_animationP17_animCharInstance
TMB_ROUTINE(0x1bfa18, "animationUpdate__FP10_animationP17_animCharInstance", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bfa64u: goto L_1bfa64;
    case 0x1bfa84u: goto L_1bfa84;
    case 0x1bfaa0u: goto L_1bfaa0;
    case 0x1bfabcu: goto L_1bfabc;
    case 0x1bfb10u: goto L_1bfb10;
    case 0x1bfb20u: goto L_1bfb20;
    case 0x1bfb60u: goto L_1bfb60;
    case 0x1bfb6cu: goto L_1bfb6c;
    case 0x1bfb74u: goto L_1bfb74;
    case 0x1bfb7cu: goto L_1bfb7c;
    case 0x1bfb80u: goto L_1bfb80;
    case 0x1bfb90u: goto L_1bfb90;
    case 0x1bfbb0u: goto L_1bfbb0;
    case 0x1bfbc4u: goto L_1bfbc4;
    case 0x1bfbc8u: goto L_1bfbc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x28u));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1bfbc8; } }
    BZ_D(20) = bozo::sx32(BZ_W(5) + 0x4u); if (call.callGuest(8, 0x1f6a48u, 0x1bfa64u)) return; // timerGetFieldCount__Fv
L_1bfa64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(3)); if (c) { goto L_1bfa84; } }
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(4));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(3));
L_1bfa84:;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(2) >> 1); if (c) { goto L_1bfaa0; } }
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1cu)); goto L_1bfabc;
L_1bfaa0:;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1cu));
L_1bfabc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); goto L_1bfb20; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); goto L_1bfb20; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x29u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(1) = bozo::fsub(ctx, BZ_F(20), BZ_F(12)); goto L_1bfb10; } }
    st<uint8_t>(call, (BZ_W(17) + 0x28u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u)); goto L_1bfb74;
L_1bfb10:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_1bfb60;
L_1bfb20:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0xcu)); goto L_1bfb80; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0xcu)); goto L_1bfb80; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x29u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(1)); goto L_1bfb6c; } }
    st<uint8_t>(call, (BZ_W(17) + 0x28u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
L_1bfb60:;
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(0));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0x4u)); goto L_1bfb7c;
L_1bfb6c:;
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(12), BZ_F(0));
L_1bfb74:;
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_F(0));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
L_1bfb7c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0xcu));
L_1bfb80:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bfbc4; } }
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x18u);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_1bfb90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(16) << 1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1beb80u, 0x1bfbb0u)) return; // animationChannelEvaluate__FP12_animchannelfPUsP21_animationOutputBlock
L_1bfbb0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0xcu));
    BZ_D(2) = BZ_D(16) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x1bfb90u)) return; goto L_1bfb90; } }
L_1bfbc4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1bfbc8:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1bfa18, 0x1bfa64u, 0x1bfa84u, 0x1bfaa0u, 0x1bfabcu, 0x1bfb10u, 0x1bfb20u, 0x1bfb60u, 0x1bfb6cu, 0x1bfb74u, 0x1bfb7cu, 0x1bfb80u, 0x1bfb90u, 0x1bfbb0u, 0x1bfbc4u, 0x1bfbc8u);

TMB_WAITS(0x1bfa18);
// animationManager__FP8_animmgr
TMB_ROUTINE(0x1bfbe8, "animationManager__FP8_animmgr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bfc10u: goto L_1bfc10;
    case 0x1bfc28u: goto L_1bfc28;
    case 0x1bfc2cu: goto L_1bfc2c;
    case 0x1bfc38u: goto L_1bfc38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x8u); if (c) { goto L_1bfc38; } }
L_1bfc10:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x24u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { goto L_1bfc2c; } }
     if (call.callGuest(8, 0x1bf058u, 0x1bfc28u)) return; // animationUpdateActiveTree__FP9_hierheadP17_animCharInstance
L_1bfc28:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_1bfc2c:;
    BZ_D(2) = BZ_D(17) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1bfc10u)) return; goto L_1bfc10; } }
L_1bfc38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bfbe8, 0x1bfc10u, 0x1bfc28u, 0x1bfc2cu, 0x1bfc38u);

TMB_WAITS(0x1bfbe8);
// animationSetInstance__FP8_animmgri
TMB_ROUTINE(0x1bfc50, "animationSetInstance__FP8_animmgri", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bfc70u: goto L_1bfc70;
    case 0x1bfca8u: goto L_1bfca8;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bfca8; } }
    BZ_D(9) = BZ_D(5) & 0x7ffull;
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
L_1bfc70:;
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0x7full;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(9) << 7);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(3) = BZ_D(6) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 2); if (c) { if (call.checkpoint(32, 0x1bfc70u)) return; goto L_1bfc70; } }
L_1bfca8:;
    { return; }
}
TMB_RESUMES(0x1bfc50, 0x1bfc70u, 0x1bfca8u);

TMB_WAITS(0x1bfc50);
// animationRunGlobal__Fv
TMB_ROUTINE(0x1bfcb0, "animationRunGlobal__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bfcd0u: goto L_1bfcd0;
    case 0x1bfce4u: goto L_1bfce4;
    case 0x1bfcecu: goto L_1bfcec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = 0x500000ull; goto L_1bfce4;
L_1bfcd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_1bfce4; } }
     if (call.callGuest(8, 0x1bfbe8u, 0x1bfce4u)) return; // animationManager__FP8_animmgr
L_1bfce4:;
     if (call.callGuest(8, 0x1c25a0u, 0x1bfcecu)) return; // getNgpFilesLoaded__Fv
L_1bfcec:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xfffff3a0u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { if (call.checkpoint(32, 0x1bfcd0u)) return; goto L_1bfcd0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1bfcb0, 0x1bfcd0u, 0x1bfce4u, 0x1bfcecu);

TMB_WAITS(0x1bfcb0);
// animationInitialize__FP10_animationP17_animCharInstancei
TMB_ROUTINE(0x1bfd18, "animationInitialize__FP10_animationP17_animCharInstancei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bfdacu: goto L_1bfdac;
    case 0x1bfdc0u: goto L_1bfdc0;
    case 0x1bfdd0u: goto L_1bfdd0;
    case 0x1bfdd8u: goto L_1bfdd8;
    case 0x1bfdfcu: goto L_1bfdfc;
    case 0x1bfe08u: goto L_1bfe08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(17) + 0x10u), static_cast<uint16_t>(BZ_W(6)));
    BZ_D(4) = 0x30000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x10u)));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(6) = 0x30000ull;
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = BZ_D(6) | 0xff80ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_D(5) | 0x7full;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(16) + 0x28u));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 18);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(3)); if (c) { goto L_1bfdd8; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(8) + 0x10u));
    st<uint32_t>(call, BZ_W(29), BZ_W(9));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16)); if (call.callGuest(8, 0x1f6a48u, 0x1bfdacu)) return; // timerGetFieldCount__Fv
L_1bfdac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1bdde8u, 0x1bfdc0u)) return; // animationCalculatePlayTime__FR11_animHandle
L_1bfdc0:;
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1bf728u, 0x1bfdd0u)) return; // animationAddToActiveTree__FR11_animHandle
L_1bfdd0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_1bfe08;
L_1bfdd8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(8) + 0x10u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, BZ_W(29), BZ_W(9));
    st<uint16_t>(call, (BZ_W(29) + 0x8u), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(16)); if (call.callGuest(8, 0x1bdde8u, 0x1bfdfcu)) return; // animationCalculatePlayTime__FR11_animHandle
L_1bfdfc:;
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1bfe08:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1bfd18, 0x1bfdacu, 0x1bfdc0u, 0x1bfdd0u, 0x1bfdd8u, 0x1bfdfcu, 0x1bfe08u);

TMB_WAITS(0x1bfd18);
// animationInitGlobal__Fv
TMB_ROUTINE(0x1bfe18, "animationInitGlobal__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bfe28u: goto L_1bfe28;
    default: break;
    }
    BZ_D(2) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffff3a0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x34u);
L_1bfe28:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1bfe28u)) return; goto L_1bfe28; } }
    { return; }
}
TMB_RESUMES(0x1bfe18, 0x1bfe28u);

// animationSetGlobal__FP9_hierheadi
TMB_ROUTINE(0x1bfe50, "animationSetGlobal__FP9_hierheadi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1bfeb0u: goto L_1bfeb0;
    case 0x1bfee0u: goto L_1bfee0;
    case 0x1bff0cu: goto L_1bff0c;
    case 0x1bff34u: goto L_1bff34;
    case 0x1bff3cu: goto L_1bff3c;
    case 0x1bff50u: goto L_1bff50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xfffff3a0u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(7));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bff50; } }
    BZ_D(22) = BZ_D(3) + BZ_D(0);
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(22));
    BZ_D(30) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_1bfeb0:;
    BZ_D(19) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(20) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_W(0));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(4));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1bff34; } }
    BZ_D(21) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(23));
L_1bfee0:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = BZ_D(19) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1bfd18u, 0x1bff0cu)) return; // animationInitialize__FP10_animationP17_animCharInstancei
L_1bff0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
    BZ_D(2) = ld<uint16_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(18) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(23)); if (c) { if (call.checkpoint(32, 0x1bfee0u)) return; goto L_1bfee0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_1bff3c;
L_1bff34:;
    BZ_D(21) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_1bff3c:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(6) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { if (call.checkpoint(32, 0x1bfeb0u)) return; goto L_1bfeb0; } }
L_1bff50:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1bfe50, 0x1bfeb0u, 0x1bfee0u, 0x1bff0cu, 0x1bff34u, 0x1bff3cu, 0x1bff50u);

TMB_WAITS(0x1bfe50);
// _GLOBAL_$I$blendStack
TMB_ROUTINE(0x1bff80, "_GLOBAL_$I$blendStack", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x490000ull;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffa6a0u); // blendStack
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffff3d8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5000u); call.jumpGuest(0x1ded00u); return; /* __11MemoryStackPvUi */
    call.jumpGuest(0x1bff98u); return; // falls through
}

}
