// TMB decompilation: animChan, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
}
