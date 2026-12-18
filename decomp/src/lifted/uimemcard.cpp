// TMB decompilation: uimemcard, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// __9UiMemCard
TMB_ROUTINE(0x19e358, "__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e370u: goto L_19e370;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x19e388u, 0x19e370u)) return; // reset__9UiMemCardb
L_19e370:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19e358, 0x19e370u);

TMB_WAITS(0x19e358);
// reset__9UiMemCardb
TMB_ROUTINE(0x19e388, "reset__9UiMemCardb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e3b0u: goto L_19e3b0;
    case 0x19e44cu: goto L_19e44c;
    case 0x19e460u: goto L_19e460;
    case 0x19e470u: goto L_19e470;
    case 0x19e47cu: goto L_19e47c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x148u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xcd0u); if (call.callGuest(8, 0x21d6f0u, 0x19e3b0u)) return;
L_19e3b0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x54u);
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xbcu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x108u), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x110u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xf8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x114u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x138u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x13cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x140u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xfcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x130u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xe4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x100u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x134u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x104u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xe8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xf4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0xb4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xccu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xdcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xd8u), BZ_W(3)); if (call.callGuest(8, 0x19f118u, 0x19e44cu)) return; // textSize__9UiMemCardbbb
L_19e44c:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { goto L_19e47c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x124u), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_19e460:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u); if (call.callGuest(8, 0x21d0b8u, 0x19e470u)) return;
L_19e470:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_SD(17) >= 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x19e460u)) return; goto L_19e460; } }
L_19e47c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x19e388, 0x19e3b0u, 0x19e44cu, 0x19e460u, 0x19e470u, 0x19e47cu);

TMB_WAITS(0x19e388);
// loop__9UiMemCard
TMB_ROUTINE(0x19e490, "loop__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e54cu: goto L_19e54c;
    case 0x19e554u: goto L_19e554;
    case 0x19e59cu: goto L_19e59c;
    case 0x19e5b0u: goto L_19e5b0;
    case 0x19e5d4u: goto L_19e5d4;
    case 0x19e5f0u: goto L_19e5f0;
    case 0x19e608u: goto L_19e608;
    case 0x19e610u: goto L_19e610;
    case 0x19e618u: goto L_19e618;
    case 0x19e628u: goto L_19e628;
    case 0x19e630u: goto L_19e630;
    case 0x19e650u: goto L_19e650;
    case 0x19e670u: goto L_19e670;
    case 0x19e69cu: goto L_19e69c;
    case 0x19e6a4u: goto L_19e6a4;
    case 0x19e6acu: goto L_19e6ac;
    case 0x19e6d8u: goto L_19e6d8;
    case 0x19e6e0u: goto L_19e6e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0xacu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x130u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xce8u);
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(5));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0xfu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x8u), BZ_D(6));
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x17u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x10u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x16fu), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x168u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x177u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x170u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x17fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x178u), BZ_D(7));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x1fu), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x18u), BZ_D(5));
    BZ_D(6) = bozo::lwl(rdram, ctx, rt, (BZ_W(8) + 0x23u), BZ_D(6));
    BZ_D(6) = bozo::lwr(rdram, ctx, rt, (BZ_W(8) + 0x20u), BZ_D(6));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(8) + 0x24u))));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x187u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x180u), BZ_D(5));
    bozo::swl(rdram, ctx, rt, (BZ_W(16) + 0x18bu), BZ_D(6));
    bozo::swr(rdram, ctx, rt, (BZ_W(16) + 0x188u), BZ_D(6));
    st<uint8_t>(call, (BZ_W(16) + 0x18cu), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(8) + 0x25u))));
    st<uint8_t>(call, (BZ_W(16) + 0x18du), static_cast<uint8_t>(BZ_W(5)));
    st<uint32_t>(call, (BZ_W(16) + 0x1e8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_19e54c; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x9e48ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x40u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_19e5b0; } }
    BZ_D(2) = BZ_D(2) | 0x9e48ull; goto L_19e554;
L_19e54c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x9e48ull;
L_19e554:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x40u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_19e59c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_19e59c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(2) = 0x10000ull; goto L_19e59c; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xd8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0xd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(0));
    BZ_D(2) = 0x10000ull;
L_19e59c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x9e48ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_W(0)); if (call.callGuest(8, 0x19f408u, 0x19e5b0u)) return; // calcCurSaveSize__9UiMemCard
L_19e5b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_19e5d4; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xd30u); goto L_19e608;
L_19e5d4:;
    { const bool c = BZ_D(3) != BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_19e5f0; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd58u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xd70u); goto L_19e608;
L_19e5f0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_19e618; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xd80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xd98u);
L_19e608:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19f4f0u, 0x19e610u)) return; // ErrorScreen__9UiMemCardPcT1
L_19e610:;
     goto L_19e69c;
L_19e618:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u))); goto L_19e630; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19f658u, 0x19e628u)) return; // cardPulledOutScreen__9UiMemCard
L_19e628:;
     goto L_19e69c;
L_19e630:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_19e650; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    st<uint32_t>(call, (BZ_W(16) + 0xe8u), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xfull;
    st<uint8_t>(call, (BZ_W(16) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0xacu), BZ_W(3)); goto L_19e69c;
L_19e650:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x8u))));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, target, 0x19e670u)) return; }
L_19e670:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_19e69c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xe8u), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x80u)));
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(3));
L_19e69c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19e6f8u, 0x19e6a4u)) return; // showButtonPrompt__9UiMemCard
L_19e6a4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19ee30u, 0x19e6acu)) return; // handleInput__9UiMemCard
L_19e6ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0xau))));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_19e6e0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x120u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x19e6d8u)) return; // reset__9UiMemCardb
L_19e6d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xc8u)));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_19e6e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x19e490, 0x19e54cu, 0x19e554u, 0x19e59cu, 0x19e5b0u, 0x19e5d4u, 0x19e5f0u, 0x19e608u, 0x19e610u, 0x19e618u, 0x19e628u, 0x19e630u, 0x19e650u, 0x19e670u, 0x19e69cu, 0x19e6a4u, 0x19e6acu, 0x19e6d8u, 0x19e6e0u);

TMB_WAITS(0x19e490);
// showButtonPrompt__9UiMemCard
TMB_ROUTINE(0x19e6f8, "showButtonPrompt__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e724u: goto L_19e724;
    case 0x19e744u: goto L_19e744;
    case 0x19e764u: goto L_19e764;
    case 0x19e778u: goto L_19e778;
    case 0x19e794u: goto L_19e794;
    case 0x19e7c8u: goto L_19e7c8;
    case 0x19e7e4u: goto L_19e7e4;
    case 0x19e7ecu: goto L_19e7ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x168u)))); goto L_19e744; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x19e724u)) return; // textSize__9UiMemCardbbb
L_19e724:;
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x168u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcfu);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpOriginal(0x1c44d8u); return; /* fontSpritePrintCenteredXY__FiiiPc */
L_19e744:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1e8u))); goto L_19e764; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1du);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x19e2d8u); return; /* uiSetPov__Fib */
L_19e764:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_19e794; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19e2d8u, 0x19e778u)) return; // uiSetPov__Fib
L_19e778:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_19e794:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x51u); if (c) { goto L_19e7e4; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0xau))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x1a0000ull; if (c) { goto L_19e7e4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3040u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_19e7e4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19e2d8u, 0x19e7c8u)) return; // uiSetPov__Fib
L_19e7c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
L_19e7e4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19e2d8u, 0x19e7ecu)) return; // uiSetPov__Fib
L_19e7ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e8u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
    call.jumpGuest(0x19e808u); return; // falls through
}
TMB_RESUMES(0x19e6f8, 0x19e724u, 0x19e744u, 0x19e764u, 0x19e778u, 0x19e794u, 0x19e7c8u, 0x19e7e4u, 0x19e7ecu);

TMB_WAITS(0x19e6f8);
// initialStartup__9UiMemCard
TMB_ROUTINE(0x19e808, "initialStartup__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e830u: goto L_19e830;
    case 0x19e840u: goto L_19e840;
    case 0x19e890u: goto L_19e890;
    case 0x19e898u: goto L_19e898;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_19e890; } }
    st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(2)); if (call.callGuest(8, 0x19edd0u, 0x19e830u)) return; // prep__9UiMemCard
L_19e830:;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x58u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
L_19e840:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x19e840u)) return; goto L_19e840; } }
    st<uint32_t>(call, (BZ_W(16) + 0x118u), BZ_W(0));
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb3e8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x8u), BZ_D(3));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffb3f0u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x10u), BZ_D(2));
L_19e890:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19e490u, 0x19e898u)) return; // loop__9UiMemCard
L_19e898:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19e808, 0x19e830u, 0x19e840u, 0x19e890u, 0x19e898u);

TMB_WAITS(0x19e808);
// savePrefs__9UiMemCardi
TMB_ROUTINE(0x19e8a8, "savePrefs__9UiMemCardi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e8ccu: goto L_19e8cc;
    case 0x19e8e0u: goto L_19e8e0;
    case 0x19e98cu: goto L_19e98c;
    case 0x19e994u: goto L_19e994;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_19e98c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(0)); if (call.callGuest(8, 0x19edd0u, 0x19e8ccu)) return; // prep__9UiMemCard
L_19e8cc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x58u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
L_19e8e0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x19e8e0u)) return; goto L_19e8e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb3f8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x8u), BZ_D(3));
    BZ_D(3) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xffffb400u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x10u), BZ_D(2));
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_W(0));
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x84u), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb408u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x1fu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x18u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(0));
    BZ_D(2) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb410u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x27u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x20u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(16) + 0x8cu), BZ_W(4));
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb418u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x2fu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x28u), BZ_D(3));
L_19e98c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19e490u, 0x19e994u)) return; // loop__9UiMemCard
L_19e994:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19e8a8, 0x19e8ccu, 0x19e8e0u, 0x19e98cu, 0x19e994u);

TMB_WAITS(0x19e8a8);
// loadPrefs__9UiMemCardi
TMB_ROUTINE(0x19e9a8, "loadPrefs__9UiMemCardi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19e9ccu: goto L_19e9cc;
    case 0x19e9e0u: goto L_19e9e0;
    case 0x19ea30u: goto L_19ea30;
    case 0x19ea38u: goto L_19ea38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_19ea30; } }
    st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(0)); if (call.callGuest(8, 0x19edd0u, 0x19e9ccu)) return; // prep__9UiMemCard
L_19e9cc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x58u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
L_19e9e0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x19e9e0u)) return; goto L_19e9e0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb3f8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x8u), BZ_D(3));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffb3f0u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x10u), BZ_D(2));
L_19ea30:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19e490u, 0x19ea38u)) return; // loop__9UiMemCard
L_19ea38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19e9a8, 0x19e9ccu, 0x19e9e0u, 0x19ea30u, 0x19ea38u);

TMB_WAITS(0x19e9a8);
// saveEndurance__9UiMemCardi
TMB_ROUTINE(0x19ea48, "saveEndurance__9UiMemCardi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19ea9cu: goto L_19ea9c;
    case 0x19eaa8u: goto L_19eaa8;
    case 0x19eab8u: goto L_19eab8;
    case 0x19eb60u: goto L_19eb60;
    case 0x19eb68u: goto L_19eb68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_19eb60; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1e3cu)));
    BZ_D(4) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(0)); goto L_19ea9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x124u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(0)); goto L_19ea9c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(3)); goto L_19eb68;
L_19ea9c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xecu), BZ_W(5)); if (call.callGuest(8, 0x19edd0u, 0x19eaa8u)) return; // prep__9UiMemCard
L_19eaa8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x58u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
L_19eab8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x19eab8u)) return; goto L_19eab8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb420u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x8u), BZ_D(3));
    BZ_D(3) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0xffffb3f8u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x10u), BZ_D(2));
    BZ_D(2) = 0x500000ull;
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xffffb400u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(7) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(7), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x1fu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x18u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_W(4));
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb408u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x27u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x20u), BZ_D(3));
    BZ_D(3) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffb418u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(5) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(5), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x2fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x28u), BZ_D(7));
L_19eb60:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19e490u, 0x19eb68u)) return; // loop__9UiMemCard
L_19eb68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19ea48, 0x19ea9cu, 0x19eaa8u, 0x19eab8u, 0x19eb60u, 0x19eb68u);

TMB_WAITS(0x19ea48);
// saveGame__9UiMemCardi
TMB_ROUTINE(0x19eb78, "saveGame__9UiMemCardi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19eb9cu: goto L_19eb9c;
    case 0x19ebb0u: goto L_19ebb0;
    case 0x19ebecu: goto L_19ebec;
    case 0x19ecb4u: goto L_19ecb4;
    case 0x19ecbcu: goto L_19ecbc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_19ecb4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(0)); if (call.callGuest(8, 0x19edd0u, 0x19eb9cu)) return; // prep__9UiMemCard
L_19eb9c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x58u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
L_19ebb0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x19ebb0u)) return; goto L_19ebb0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_19ebec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_19ebec:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb428u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x8u), BZ_D(3));
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb3f8u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x17u), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x10u), BZ_D(7));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffb400u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x1fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x18u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_W(4));
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb408u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x27u), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x20u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(0));
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb430u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x2fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x28u), BZ_D(7));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffb410u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x37u), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x30u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0x6cu), BZ_W(0));
    BZ_D(2) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb438u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x3fu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x38u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(4));
L_19ecb4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19e490u, 0x19ecbcu)) return; // loop__9UiMemCard
L_19ecbc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19eb78, 0x19eb9cu, 0x19ebb0u, 0x19ebecu, 0x19ecb4u, 0x19ecbcu);

TMB_WAITS(0x19eb78);
// loadGame__9UiMemCard
TMB_ROUTINE(0x19ecd0, "loadGame__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19ed08u: goto L_19ed08;
    case 0x19ed18u: goto L_19ed18;
    case 0x19edb4u: goto L_19edb4;
    case 0x19edbcu: goto L_19edbc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0xau))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_19edb4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x100u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x104u), BZ_W(2)); if (call.callGuest(8, 0x19edd0u, 0x19ed08u)) return; // prep__9UiMemCard
L_19ed08:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x58u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u);
L_19ed18:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x19ed18u)) return; goto L_19ed18; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffb3f8u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0xfu), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x8u), BZ_D(2));
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb440u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x17u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x10u), BZ_D(3));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffb448u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x1fu), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x18u), BZ_D(2));
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffb450u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x27u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x20u), BZ_D(3));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffb3f0u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(16) + 0x2fu), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(16) + 0x28u), BZ_D(2));
L_19edb4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19e490u, 0x19edbcu)) return; // loop__9UiMemCard
L_19edbc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19ecd0, 0x19ed08u, 0x19ed18u, 0x19edb4u, 0x19edbcu);

TMB_WAITS(0x19ecd0);
// prep__9UiMemCard
TMB_ROUTINE(0x19edd0, "prep__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19ee00u: goto L_19ee00;
    case 0x19ee10u: goto L_19ee10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = BZ_D(16) | 0x9e48ull;
    st<uint32_t>(call, (BZ_W(17) + 0x120u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x140u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x18bd20u, 0x19ee00u)) return; // prep__17TwistedMemoryCard
L_19ee00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1dcfe0u, 0x19ee10u)) return; // getCardInfo__10MemoryCardPi
L_19ee10:;
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x19f408u); return; /* calcCurSaveSize__9UiMemCard */
    call.jumpGuest(0x19ee2cu); return; // falls through
}
TMB_RESUMES(0x19edd0, 0x19ee00u, 0x19ee10u);

TMB_WAITS(0x19edd0);
// handleInput__9UiMemCard
TMB_ROUTINE(0x19ee30, "handleInput__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19ee6cu: goto L_19ee6c;
    case 0x19ee84u: goto L_19ee84;
    case 0x19eec8u: goto L_19eec8;
    case 0x19eed0u: goto L_19eed0;
    case 0x19eee0u: goto L_19eee0;
    case 0x19eee4u: goto L_19eee4;
    case 0x19eefcu: goto L_19eefc;
    case 0x19ef14u: goto L_19ef14;
    case 0x19ef58u: goto L_19ef58;
    case 0x19ef60u: goto L_19ef60;
    case 0x19ef70u: goto L_19ef70;
    case 0x19ef74u: goto L_19ef74;
    case 0x19ef88u: goto L_19ef88;
    case 0x19efa0u: goto L_19efa0;
    case 0x19efb8u: goto L_19efb8;
    case 0x19efc0u: goto L_19efc0;
    case 0x19eff0u: goto L_19eff0;
    case 0x19eff8u: goto L_19eff8;
    case 0x19f064u: goto L_19f064;
    case 0x19f06cu: goto L_19f06c;
    case 0x19f07cu: goto L_19f07c;
    case 0x19f080u: goto L_19f080;
    case 0x19f0ccu: goto L_19f0cc;
    case 0x19f0d4u: goto L_19f0d4;
    case 0x19f0e4u: goto L_19f0e4;
    case 0x19f0ecu: goto L_19f0ec;
    case 0x19f0fcu: goto L_19f0fc;
    case 0x19f100u: goto L_19f100;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x130u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19f100; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc4f8u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(0)); if (c) { goto L_19ee6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x138u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc4fcu))); if (c) { goto L_19eee4; } }
L_19ee6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(2)); if (c) { goto L_19ee84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(2));
L_19ee84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_19eee0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u))); goto L_19eed0; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x19eec8u)) return; // playShellSFXSound__10ShellSoundi
L_19eec8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc4fcu))); goto L_19eee4;
L_19eed0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc4fcu))); if (c) { goto L_19eee4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2bu); if (call.callGuest(8, 0x179768u, 0x19eee0u)) return; // playRTShellSound__Fi
L_19eee0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc4fcu)));
L_19eee4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu))); goto L_19eefc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x13cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc504u))); if (c) { goto L_19ef74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
L_19eefc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(2)); if (c) { goto L_19ef14; } }
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(0));
L_19ef14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc504u))); if (c) { goto L_19ef74; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u))); goto L_19ef60; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x19ef58u)) return; // playShellSFXSound__10ShellSoundi
L_19ef58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc504u))); goto L_19ef74;
L_19ef60:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc504u))); if (c) { goto L_19ef74; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2cu); if (call.callGuest(8, 0x179768u, 0x19ef70u)) return; // playRTShellSound__Fi
L_19ef70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc504u)));
L_19ef74:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = 0x10000ull; if (c) { goto L_19ef88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x140u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc50cu))); if (c) { goto L_19f080; } }
L_19ef88:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x58u);
L_19efa0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_19efb8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu); if (c) { goto L_19eff8; } }
L_19efb8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x19efc0u)) return; // reset__9UiMemCardb
L_19efc0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x120u), BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(4) = 0x10000ull; if (c) { goto L_19f0d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19f100; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du); if (call.callGuest(8, 0x179768u, 0x19eff0u)) return; // playRTShellSound__Fi
L_19eff0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_19f100;
L_19eff8:;
    BZ_D(3) = bozo::sx32(BZ_W(2) << 2);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xe8u), BZ_W(9));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_W(8)); if (c) { if (call.checkpoint(32, 0x19efa0u)) return; goto L_19efa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(2) = BZ_D(2) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc50cu))); if (c) { goto L_19f080; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u))); goto L_19f06c; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x19f064u)) return; // playShellSFXSound__10ShellSoundi
L_19f064:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc50cu))); goto L_19f080;
L_19f06c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc50cu))); if (c) { goto L_19f080; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du); if (call.callGuest(8, 0x179768u, 0x19f07cu)) return; // playRTShellSound__Fi
L_19f07c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc50cu)));
L_19f080:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19f100; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x144u), BZ_W(4)); if (c) { goto L_19f100; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u))); goto L_19f0ec; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x19f0ccu)) return; // playShellSFXSound__10ShellSoundi
L_19f0cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_19f100;
L_19f0d4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(4) | 0xa144ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); if (call.callGuest(8, 0x179720u, 0x19f0e4u)) return; // playShellSFXSound__10ShellSoundi
L_19f0e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_19f100;
L_19f0ec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19f100; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2au); if (call.callGuest(8, 0x179768u, 0x19f0fcu)) return; // playRTShellSound__Fi
L_19f0fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_19f100:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x19ee30, 0x19ee6cu, 0x19ee84u, 0x19eec8u, 0x19eed0u, 0x19eee0u, 0x19eee4u, 0x19eefcu, 0x19ef14u, 0x19ef58u, 0x19ef60u, 0x19ef70u, 0x19ef74u, 0x19ef88u, 0x19efa0u, 0x19efb8u, 0x19efc0u, 0x19eff0u, 0x19eff8u, 0x19f064u, 0x19f06cu, 0x19f07cu, 0x19f080u, 0x19f0ccu, 0x19f0d4u, 0x19f0e4u, 0x19f0ecu, 0x19f0fcu, 0x19f100u);

TMB_WAITS(0x19ee30);
// textSize__9UiMemCardbbb
TMB_ROUTINE(0x19f118, "textSize__9UiMemCardbbb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f168u: goto L_19f168;
    case 0x19f174u: goto L_19f174;
    case 0x19f184u: goto L_19f184;
    case 0x19f18cu: goto L_19f18c;
    case 0x19f1a8u: goto L_19f1a8;
    case 0x19f1b4u: goto L_19f1b4;
    case 0x19f1c4u: goto L_19f1c4;
    case 0x19f1ccu: goto L_19f1cc;
    case 0x19f1e4u: goto L_19f1e4;
    case 0x19f1f0u: goto L_19f1f0;
    case 0x19f200u: goto L_19f200;
    case 0x19f208u: goto L_19f208;
    case 0x19f224u: goto L_19f224;
    case 0x19f234u: goto L_19f234;
    case 0x19f24cu: goto L_19f24c;
    case 0x19f2acu: goto L_19f2ac;
    case 0x19f2ccu: goto L_19f2cc;
    case 0x19f32cu: goto L_19f32c;
    case 0x19f338u: goto L_19f338;
    case 0x19f39cu: goto L_19f39c;
    case 0x19f3a8u: goto L_19f3a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(0) | 0xff80ull;
    BZ_D(16) = BZ_D(16) << 46;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa764u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u))); if (call.callGuest(8, 0x218590u, 0x19f168u)) return; // litodp
L_19f168:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x19f174u)) return; // dpmul
L_19f174:;
    BZ_D(5) = BZ_D(0) | 0x8076ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x19f184u)) return; // dpmul
L_19f184:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x19f18cu)) return; // dptoli
L_19f18c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    st<uint32_t>(call, (BZ_W(17) + 0x11cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x128u), BZ_W(5)); if (call.callGuest(8, 0x218590u, 0x19f1a8u)) return; // litodp
L_19f1a8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x19f1b4u)) return; // dpmul
L_19f1b4:;
    BZ_D(1) = 0x4f0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0xdb8u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x19f1c4u)) return; // dpmul
L_19f1c4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x19f1ccu)) return; // dptoli
L_19f1cc:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xaau);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x12cu), BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x19f1e4u)) return; // litodp
L_19f1e4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x19f1f0u)) return; // dpmul
L_19f1f0:;
    BZ_D(5) = BZ_D(0) | 0x804cull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x19f200u)) return; // dpmul
L_19f200:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x19f208u)) return; // dptoli
L_19f208:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) - BZ_W(2)); if (c) { goto L_19f234; } }
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x19f220u; bozo_break(rdram, ctx, rt, 0x7u); goto L_19f224; } }
L_19f224:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
    BZ_D(4) = ctx->lo;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x11cu), BZ_W(2));
L_19f234:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_19f2ac; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x56u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x1c4258u, 0x19f24cu)) return; // fontSetColor__Fiiii
L_19f24c:;
    BZ_F(0) = BZ_W(19);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x41800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffd0u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1c4700u); return; /* fontSetCharSizesInSubPixels__Fiiiii */
L_19f2ac:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2bu); if (c) { goto L_19f39c; } }
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x56u); if (c) { goto L_19f32c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x1c4258u, 0x19f2ccu)) return; // fontSetColor__Fiiii
L_19f2cc:;
    BZ_F(0) = BZ_W(19);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x41800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd8u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffd0u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1c4700u); return; /* fontSetCharSizesInSubPixels__Fiiiii */
L_19f32c:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x1c4258u, 0x19f338u)) return; // fontSetColor__Fiiii
L_19f338:;
    BZ_F(0) = BZ_W(19);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffa768u));
    BZ_D(1) = 0x41800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffd0u);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1c4700u); return; /* fontSetCharSizesInSubPixels__Fiiiii */
L_19f39c:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x1c4258u, 0x19f3a8u)) return; // fontSetColor__Fiiii
L_19f3a8:;
    BZ_F(0) = BZ_W(19);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x41800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xd8u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffd0u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x1c4700u); return; /* fontSetCharSizesInSubPixels__Fiiiii */
    call.jumpGuest(0x19f408u); return; // falls through
}
TMB_RESUMES(0x19f118, 0x19f168u, 0x19f174u, 0x19f184u, 0x19f18cu, 0x19f1a8u, 0x19f1b4u, 0x19f1c4u, 0x19f1ccu, 0x19f1e4u, 0x19f1f0u, 0x19f200u, 0x19f208u, 0x19f224u, 0x19f234u, 0x19f24cu, 0x19f2acu, 0x19f2ccu, 0x19f32cu, 0x19f338u, 0x19f39cu, 0x19f3a8u);

TMB_WAITS(0x19f118);
// calcCurSaveSize__9UiMemCard
TMB_ROUTINE(0x19f408, "calcCurSaveSize__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f438u: goto L_19f438;
    case 0x19f458u: goto L_19f458;
    case 0x19f464u: goto L_19f464;
    case 0x19f48cu: goto L_19f48c;
    case 0x19f490u: goto L_19f490;
    case 0x19f4a0u: goto L_19f4a0;
    case 0x19f4c4u: goto L_19f4c4;
    case 0x19f4d4u: goto L_19f4d4;
    case 0x19f4d8u: goto L_19f4d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = BZ_D(17) | 0x9e48ull;
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x18bd68u, 0x19f438u)) return; // doesTwistedDirectoryExist__17TwistedMemoryCardR9_MCStatus
L_19f438:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4fu); if (c) { goto L_19f4d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(2)); if (c) { goto L_19f458; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x54u); goto L_19f4d4;
L_19f458:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x18bef8u, 0x19f464u)) return; // doesGlobalDataExist__17TwistedMemoryCard
L_19f464:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_19f490; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(4); st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(2)); if (c) { goto L_19f48c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x54u); goto L_19f4d4;
L_19f48c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_19f490:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18bf98u, 0x19f4a0u)) return; // doesCoopSaveExist__17TwistedMemoryCard
L_19f4a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_19f4c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(4); st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(2)); if (c) { goto L_19f4c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x54u); goto L_19f4d4;
L_19f4c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x52u);
    BZ_D(3) = BZ_SD(2) < 83ll ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(4);
L_19f4d4:;
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(2));
L_19f4d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x19f408, 0x19f438u, 0x19f458u, 0x19f464u, 0x19f48cu, 0x19f490u, 0x19f4a0u, 0x19f4c4u, 0x19f4d4u, 0x19f4d8u);

TMB_WAITS(0x19f408);
// ErrorScreen__9UiMemCardPcT1
TMB_ROUTINE(0x19f4f0, "ErrorScreen__9UiMemCardPcT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f51cu: goto L_19f51c;
    case 0x19f530u: goto L_19f530;
    case 0x19f548u: goto L_19f548;
    case 0x19f554u: goto L_19f554;
    case 0x19f578u: goto L_19f578;
    case 0x19f584u: goto L_19f584;
    case 0x19f598u: goto L_19f598;
    case 0x19f5bcu: goto L_19f5bc;
    case 0x19f5c8u: goto L_19f5c8;
    case 0x19f5e0u: goto L_19f5e0;
    case 0x19f608u: goto L_19f608;
    case 0x19f618u: goto L_19f618;
    case 0x19f638u: goto L_19f638;
    case 0x19f640u: goto L_19f640;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(5) = 0x4f0000ull;
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe00u); if (call.callGuest(8, 0x1a3b68u, 0x19f51cu)) return; // setButtonPrompt__9UiMemCardPCc
L_19f51c:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x19f530u)) return; // textSize__9UiMemCardbbb
L_19f530:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19f548u)) return; // fontSetCursorAtSubPixel__Fiii
L_19f548:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19f554u)) return; // fontSpritePrintCentered__FiPc
L_19f554:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_19f5c8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19f578u)) return; // fontSetCursorAtSubPixel__Fiii
L_19f578:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19f584u)) return; // fontSpritePrintCentered__FiPc
L_19f584:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb460u);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x148u); if (call.callGuest(8, 0x21d6f0u, 0x19f598u)) return;
L_19f598:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19f5bcu)) return; // fontSetCursorAtSubPixel__Fiii
L_19f5bc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x19f5c8u)) return; // fontSpritePrintCentered__FiPc
L_19f5c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(28) + 0xffffc5e8u);
    BZ_D(2) = BZ_D(2) | 0x3ull;
    st<uint32_t>(call, (BZ_W(17) + 0xacu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_19f5e0:;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19f608u)) return; // fontSetCursorAtSubPixel__Fiii
L_19f608:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x19f618u)) return; // fontSpritePrintCentered__FiPc
L_19f618:;
    BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); if (call.checkpoint(32, 0x19f5e0u)) return; goto L_19f5e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_19f640; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x19edd0u, 0x19f638u)) return; // prep__9UiMemCard
L_19f638:;
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_19f640:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x19f4f0, 0x19f51cu, 0x19f530u, 0x19f548u, 0x19f554u, 0x19f578u, 0x19f584u, 0x19f598u, 0x19f5bcu, 0x19f5c8u, 0x19f5e0u, 0x19f608u, 0x19f618u, 0x19f638u, 0x19f640u);

TMB_WAITS(0x19f4f0);
// cardPulledOutScreen__9UiMemCard
TMB_ROUTINE(0x19f658, "cardPulledOutScreen__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f680u: goto L_19f680;
    case 0x19f698u: goto L_19f698;
    case 0x19f6b0u: goto L_19f6b0;
    case 0x19f6b8u: goto L_19f6b8;
    case 0x19f6c8u: goto L_19f6c8;
    case 0x19f6ccu: goto L_19f6cc;
    case 0x19f6f0u: goto L_19f6f0;
    case 0x19f700u: goto L_19f700;
    case 0x19f734u: goto L_19f734;
    case 0x19f73cu: goto L_19f73c;
    case 0x19f740u: goto L_19f740;
    case 0x19f75cu: goto L_19f75c;
    case 0x19f768u: goto L_19f768;
    case 0x19f774u: goto L_19f774;
    case 0x19f77cu: goto L_19f77c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(5) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe00u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a3b68u, 0x19f680u)) return; // setButtonPrompt__9UiMemCardPCc
L_19f680:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(3) = 0x480000ull;
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x6ba0u);
    BZ_D(2) = BZ_D(2) | 0x3ull;
    st<uint32_t>(call, (BZ_W(16) + 0xacu), BZ_W(2));
    BZ_D(2) = BZ_SD(17) < 2ll ? 1u : 0u;
L_19f698:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_19f6b8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x19f6b0u)) return; // textSize__9UiMemCardbbb
L_19f6b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu))); goto L_19f6cc;
L_19f6b8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x19f6c8u)) return; // textSize__9UiMemCardbbb
L_19f6c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu)));
L_19f6cc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x128u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19f6f0u)) return; // fontSetCursorAtSubPixel__Fiii
L_19f6f0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x19f700u)) return; // fontSpritePrintCentered__FiPc
L_19f700:;
    BZ_D(2) = BZ_SD(17) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(17) < 2ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x19f698u)) return; goto L_19f698; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x140u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_19f740; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u)));
    { const bool c = BZ_D(2) == BZ_D(3); st<uint32_t>(call, (BZ_W(16) + 0x140u), BZ_W(0)); if (c) { goto L_19f734; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
L_19f734:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19edd0u, 0x19f73cu)) return; // prep__9UiMemCard
L_19f73c:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
L_19f740:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u))); goto L_19f75c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x140u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_19f77c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u)));
L_19f75c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(3)); goto L_19f768; } }
L_19f768:;
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19edd0u, 0x19f774u)) return; // prep__9UiMemCard
L_19f774:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_19f77c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x19f658, 0x19f680u, 0x19f698u, 0x19f6b0u, 0x19f6b8u, 0x19f6c8u, 0x19f6ccu, 0x19f6f0u, 0x19f700u, 0x19f734u, 0x19f73cu, 0x19f740u, 0x19f75cu, 0x19f768u, 0x19f774u, 0x19f77cu);

TMB_WAITS(0x19f658);
// finishShellLoop__Fv
TMB_ROUTINE(0x19f790, "finishShellLoop__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f7c8u: goto L_19f7c8;
    case 0x19f7d8u: goto L_19f7d8;
    case 0x19f7e0u: goto L_19f7e0;
    case 0x19f7f0u: goto L_19f7f0;
    case 0x19f874u: goto L_19f874;
    case 0x19f87cu: goto L_19f87c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = 0x30230000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x551u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffe490u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(16) + 0x18u), BZ_D(2)); if (call.callGuest(8, 0x1fd230u, 0x19f7c8u)) return; // viewGetCurView__Fv
L_19f7c8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x19f7d8u)) return; // viewGetCenter__FiPiT1
L_19f7d8:;
     if (call.callGuest(8, 0x1fd230u, 0x19f7e0u)) return; // viewGetCurView__Fv
L_19f7e0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x19f7f0u)) return; // viewGetWH__FiPiT1
L_19f7f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = 0x70000000ull;
    st128(call, (BZ_W(16) + 0x30u), &BZ_Q(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(2));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x280u);
    st128(call, (BZ_W(16) + 0x40u), &BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x70u);
    BZ_D(4) = BZ_D(4) | 0x4ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0xffffe490u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffff90u);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(0)); if (call.callGuest(8, 0x203c18u, 0x19f874u)) return;
L_19f874:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x19f87cu)) return;
L_19f87c:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f88cu)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f894u)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f8a4u)) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); }
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f8bcu)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}

TMB_PORT_ORIGINAL(0x19f790);
TMB_WAITS(0x19f790);
// startInterupt__9UiMemCard
TMB_ROUTINE(0x19f8c8, "startInterupt__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f8ecu: goto L_19f8ec;
    case 0x19f8f4u: goto L_19f8f4;
    case 0x19f8fcu: goto L_19f8fc;
    case 0x19f910u: goto L_19f910;
    case 0x19f918u: goto L_19f918;
    case 0x19f920u: goto L_19f920;
    case 0x19f92cu: goto L_19f92c;
    case 0x19f934u: goto L_19f934;
    case 0x19f940u: goto L_19f940;
    case 0x19f950u: goto L_19f950;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x114u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_19f950; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x12acc8u, 0x19f8ecu)) return; // setFlipBufActive__Fb
L_19f8ec:;
     if (call.callGuest(8, 0x168150u, 0x19f8f4u)) return; // shellOverlaysGetOddEven__Fv
L_19f8f4:;
    BZ_D(4) = BZ_D(2) ^ 0x1ull; if (call.callGuest(8, 0x12ad08u, 0x19f8fcu)) return; // setFlipOddEven__Fi
L_19f8fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ecu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x130000ull; if (c) { goto L_19f918; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffad48u); if (call.callGuest(8, 0x204a68u, 0x19f910u)) return;
L_19f910:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x1ecu), BZ_W(3));
L_19f918:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e9540u, 0x19f920u)) return;
L_19f920:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x19f92cu)) return;
L_19f92c:;
     if (call.callGuest(8, 0x1c3fb8u, 0x19f934u)) return;
L_19f934:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x19f940u)) return;
L_19f940:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpOriginal(0x19f790u); return; /* finishShellLoop__Fv */
L_19f950:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x19f8c8, 0x19f8ecu, 0x19f8f4u, 0x19f8fcu, 0x19f910u, 0x19f918u, 0x19f920u, 0x19f92cu, 0x19f934u, 0x19f940u, 0x19f950u);

TMB_WAITS(0x19f8c8);
// disableInterupt__9UiMemCard
TMB_ROUTINE(0x19f960, "disableInterupt__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x12acc8u); return; /* setFlipBufActive__Fb */
    call.jumpGuest(0x19f968u); return; // falls through
}

TMB_WAITS(0x19f960);
// saveGameData__9UiMemCard
TMB_ROUTINE(0x19f968, "saveGameData__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f9d4u: goto L_19f9d4;
    case 0x19f9d8u: goto L_19f9d8;
    case 0x19f9f0u: goto L_19f9f0;
    case 0x19f9f8u: goto L_19f9f8;
    case 0x19fa08u: goto L_19fa08;
    case 0x19fa0cu: goto L_19fa0c;
    case 0x19fa34u: goto L_19fa34;
    case 0x19fa44u: goto L_19fa44;
    case 0x19fa6cu: goto L_19fa6c;
    case 0x19fa78u: goto L_19fa78;
    case 0x19fad0u: goto L_19fad0;
    case 0x19fb48u: goto L_19fb48;
    case 0x19fbc0u: goto L_19fbc0;
    case 0x19fc38u: goto L_19fc38;
    case 0x19fcb0u: goto L_19fcb0;
    case 0x19fd58u: goto L_19fd58;
    case 0x19fde8u: goto L_19fde8;
    case 0x19fe48u: goto L_19fe48;
    case 0x19fe88u: goto L_19fe88;
    case 0x19feb4u: goto L_19feb4;
    case 0x19fedcu: goto L_19fedc;
    case 0x1a00a8u: goto L_1a00a8;
    case 0x1a00e4u: goto L_1a00e4;
    case 0x1a00ecu: goto L_1a00ec;
    case 0x1a0104u: goto L_1a0104;
    case 0x1a012cu: goto L_1a012c;
    case 0x1a014cu: goto L_1a014c;
    case 0x1a02d0u: goto L_1a02d0;
    case 0x1a047cu: goto L_1a047c;
    case 0x1a0480u: goto L_1a0480;
    case 0x1a0494u: goto L_1a0494;
    case 0x1a049cu: goto L_1a049c;
    case 0x1a04acu: goto L_1a04ac;
    case 0x1a04b0u: goto L_1a04b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(19));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfa8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5));
    st<uint8_t>(call, (BZ_W(18) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x140u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb460u);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x148u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (call.callGuest(8, 0x21d6f0u, 0x19f9d4u)) return;
L_19f9d4:;
    BZ_D(17) = BZ_D(29) + BZ_D(0);
L_19f9d8:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_19f9f8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x19f9f0u)) return; // textSize__9UiMemCardbbb
L_19f9f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu))); goto L_19fa0c;
L_19f9f8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x19fa08u)) return; // textSize__9UiMemCardbbb
L_19fa08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu)));
L_19fa0c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x128u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x12cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = BZ_D(5) | 0x1ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x19fa34u)) return; // fontSetCursorAtSubPixel__Fiii
L_19fa34:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x19fa44u)) return; // fontSpritePrintCentered__FiPc
L_19fa44:;
    BZ_D(2) = BZ_SD(16) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x19f9d8u)) return; goto L_19f9d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xc0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(2)); if (c) { goto L_1a04ac; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x19f8c8u, 0x19fa6cu)) return; // startInterupt__9UiMemCard
L_19fa6c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x19fa78u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_19fa78:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a04b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xc0u)));
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a04b0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(3));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa2c8ull;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xecu)));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(12) = BZ_D(14) + BZ_D(0);
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_D(15) = bozo::sx32(BZ_W(29) + 0x44u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x54u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
L_19fad0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x40ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x19fad0u)) return; goto L_19fad0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(5) = BZ_D(8) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(6) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(8) = BZ_D(5) + BZ_D(0);
L_19fb48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x160ull;
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x19fb48u)) return; goto L_19fb48; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(5) = BZ_D(8) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(6) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 33;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(8) = BZ_D(5) + BZ_D(0);
L_19fbc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x180ull;
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x19fbc0u)) return; goto L_19fbc0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffbu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(5) = BZ_D(8) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(6) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 34;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(8) = BZ_D(5) + BZ_D(0);
L_19fc38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x1c0ull;
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x19fc38u)) return; goto L_19fc38; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffff7u);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(5) = BZ_D(8) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(7) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 35;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(8) = BZ_D(5) + BZ_D(0);
L_19fcb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x1e0ull;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(6);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(6) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x19fcb0u)) return; goto L_19fcb0; } }
    BZ_D(5) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(5) = BZ_D(5) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffefu);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(5));
    BZ_D(4) = BZ_D(8) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(12) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x218cu)));
    BZ_D(6) = 0xfffffffffffc0000ull;
    BZ_D(6) = BZ_D(6) | 0x3ull;
    BZ_D(2) = 0x10000ull;
    BZ_D(6) = BZ_D(9) & BZ_D(6);
    BZ_D(3) = BZ_D(3) < 0x1ull ? 1u : 0u;
    BZ_D(2) = BZ_D(2) | 0xa290ull;
    BZ_D(3) = BZ_D(3) << 36;
    BZ_D(7) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(11) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(4));
    BZ_D(10) = BZ_D(15) + BZ_D(0);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1e3cu)));
    BZ_D(3) = BZ_SD(13) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(13);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_D(2) << 2;
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(6));
L_19fd58:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(7) + 0xffffff90u));
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(9) + BZ_W(8));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(5) = BZ_SD(8) < 14ll ? 1u : 0u;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(7) + 0xffffffc8u));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(7));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(0); st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x19fd58u)) return; goto L_19fd58; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = 0xfffffffff0000000ull;
    BZ_D(4) = BZ_D(4) | 0x1full;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = 0x10000ull;
    BZ_D(6) = 0x7f0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | 0xa1ccull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(2));
    BZ_D(5) = bozo::sx32(BZ_W(12) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(9) = 0x7f0000ull;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(7) = 0xfffffffff0000000ull;
    BZ_D(7) = BZ_D(7) | 0x1full;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
L_19fde8:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(4) >> 37;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(8) & 31u));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = BZ_D(4) & BZ_D(7);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(3) = BZ_SD(8) < 23ll ? 1u : 0u;
    BZ_D(2) = BZ_D(2) & BZ_D(9);
    BZ_D(2) = BZ_D(2) << 37;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(4)); if (c) { if (call.checkpoint(32, 0x19fde8u)) return; goto L_19fde8; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(12) + BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x18c038u, 0x19fe48u)) return; // saveGlobalData__17TwistedMemoryCardP19TmGlobalMemCardDatabb
L_19fe48:;
    BZ_D(16) = 0x10000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x124u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a0494; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1a00ec; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x21d0b8u, 0x19fe88u)) return;
L_19fe88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x114u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_19feb4; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) | 0x7ffull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7000u);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(2)); goto L_19fedc;
L_19feb4:;
    BZ_D(5) = 0xffffffffffff0000ull;
    BZ_D(5) = BZ_D(5) | 0x7ffull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(3) = bozo::sx32(BZ_W(14) + BZ_W(16));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(3) + 0x2354u));
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(2) = BZ_D(2) << 11;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(4));
L_19fedc:;
    BZ_D(2) = 0x10000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffff800u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1da4u)));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = 0x1a0000ull;
    BZ_D(6) = BZ_SD(6) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1fu);
    if (BZ_D(6) != 0) BZ_D(2) = BZ_D(4);
    BZ_D(7) = BZ_D(7) | 0x8000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(7) = bozo::sx32(BZ_W(8) + BZ_W(7));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0x3fffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(7) + 0x6654u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xfffffffbu);
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0xffffull;
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xfffffff7u);
    BZ_D(11) = BZ_D(11) << 16;
    BZ_D(11) = BZ_D(11) | 0xffffull;
    BZ_D(11) = BZ_D(11) << 16;
    BZ_D(11) = BZ_D(11) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffffffefu);
    BZ_D(12) = BZ_D(12) << 16;
    BZ_D(12) = BZ_D(12) | 0xffffull;
    BZ_D(12) = BZ_D(12) << 16;
    BZ_D(12) = BZ_D(12) | 0xffffull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xffffffdfu);
    BZ_D(13) = BZ_D(13) << 16;
    BZ_D(13) = BZ_D(13) | 0xffffull;
    BZ_D(13) = BZ_D(13) << 16;
    BZ_D(13) = BZ_D(13) | 0xffffull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(15) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(7) + 0x6658u));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x78u);
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(2) = BZ_D(2) << 30;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x489u))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(9);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x48bu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 33;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(10);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x48cu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 34;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(11);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x48du))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 35;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(12);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x48eu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 36;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(13);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b0u)));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(4) + 0x2234u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 37;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(3));
L_1a00a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(15) + 0x28b0u)));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x22c4u));
    BZ_D(4) = BZ_SD(6) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x1a00a8u)) return; goto L_1a00a8; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xf8u)));
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(14) + BZ_W(4)); if (call.callGuest(8, 0x18c740u, 0x1a00e4u)) return; // spSaveGame__17TwistedMemoryCardUiP15TmSpMemCardData
L_1a00e4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a0480;
L_1a00ec:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x90u); if (c) { goto L_1a0494; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u); if (call.callGuest(8, 0x21d0b8u, 0x1a0104u)) return;
L_1a0104:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x114u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a012c; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffe0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(2)); goto L_1a014c;
L_1a012c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffe0u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(4) = bozo::sx32(BZ_W(14) + BZ_W(16));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(4) + 0x2354u));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(3));
L_1a014c:;
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(9) = 0x1a0000ull;
    BZ_D(9) = BZ_D(9) | 0x8000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(9) = bozo::sx32(BZ_W(15) + BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff9fu);
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(9) + 0x6654u));
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    BZ_D(4) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffe0u);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 5;
    BZ_D(4) = bozo::sx32(BZ_W(14) + BZ_W(4));
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(5));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffcfffu);
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0xffffull;
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0xffffull;
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    BZ_D(7) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1da4u)));
    BZ_D(7) = bozo::sx32(BZ_W(15) + BZ_W(7));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x98u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(8) = BZ_SD(8) < BZ_SD(3) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1fu);
    if (BZ_D(8) != 0) BZ_D(2) = BZ_D(3);
    BZ_D(4) = BZ_D(4) & BZ_D(6);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfffffffbu);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xfffffff7u);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffffffefu);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(5));
    BZ_D(13) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(5) & BZ_D(10);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x9cu);
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(9) + 0x6658u));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffffffdfu);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xa8u);
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(2) = BZ_D(2) << 44;
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x489u))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(4));
    BZ_D(4) = BZ_D(4) & BZ_D(6);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x48bu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 1;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(4));
    BZ_D(4) = BZ_D(4) & BZ_D(8);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x48cu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 2;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(4));
    BZ_D(4) = BZ_D(4) & BZ_D(11);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x48du))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 3;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(4));
    BZ_D(4) = BZ_D(4) & BZ_D(12);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28b0u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x48eu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 4;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(4));
    BZ_D(4) = BZ_D(4) & BZ_D(10);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28b0u)));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(3) + 0x2234u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 5;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(4));
L_1a02d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x28b0u)));
    BZ_D(4) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(9));
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x22c4u));
    BZ_D(6) = BZ_SD(9) < 9ll ? 1u : 0u;
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x28b4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x22c4u));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x1a02d0u)) return; goto L_1a02d0; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(4) = 0xfffffffffff80000ull;
    BZ_D(4) = BZ_D(4) | 0x3fffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1da8u)));
    BZ_D(5) = BZ_D(5) & BZ_D(4);
    BZ_D(7) = 0x1a0000ull;
    BZ_D(9) = 0xfffffffff3ff0000ull;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(6) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1fu);
    if (BZ_D(6) != 0) BZ_D(2) = BZ_D(3);
    BZ_D(7) = BZ_D(7) | 0x8000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(7) = bozo::sx32(BZ_W(15) + BZ_W(7));
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(8) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) << 46;
    BZ_D(8) = bozo::sx32(BZ_W(15) + BZ_W(8));
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x98u));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffbfu);
    BZ_D(5) = BZ_D(5) & BZ_D(9);
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(7) + 0x665cu));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffff7fu);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xfffffeffu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xfffffdffu);
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xfffffbffu);
    BZ_D(2) = BZ_D(2) << 58;
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xfffff7ffu);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(4) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(5));
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xf8u)));
    BZ_D(4) = bozo::sx32(BZ_W(14) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b4u)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x489u))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 6;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(9);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b4u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x48bu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 7;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(10);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b4u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x48cu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 8;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(11);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b4u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x48du))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 9;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(12);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b4u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(7) + 0x48eu))));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 10;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(3));
    BZ_D(3) = BZ_D(3) & BZ_D(13);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x28b0u)));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(7) + 0x2234u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 11;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x98u), BZ_D(3)); if (call.callGuest(8, 0x18caf8u, 0x1a047cu)) return; // coopSaveGame__17TwistedMemoryCardUiP17TmCoopMemCardData
L_1a047c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_1a0480:;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1a0494; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(3)); goto L_1a04b0;
L_1a0494:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x19f960u, 0x1a049cu)) return; // disableInterupt__9UiMemCard
L_1a049c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xc8u), BZ_W(3)); goto L_1a04b0;
L_1a04ac:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a04b0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x19f968, 0x19f9d4u, 0x19f9d8u, 0x19f9f0u, 0x19f9f8u, 0x19fa08u, 0x19fa0cu, 0x19fa34u, 0x19fa44u, 0x19fa6cu, 0x19fa78u, 0x19fad0u, 0x19fb48u, 0x19fbc0u, 0x19fc38u, 0x19fcb0u, 0x19fd58u, 0x19fde8u, 0x19fe48u, 0x19fe88u, 0x19feb4u, 0x19fedcu, 0x1a00a8u, 0x1a00e4u, 0x1a00ecu, 0x1a0104u, 0x1a012cu, 0x1a014cu, 0x1a02d0u, 0x1a047cu, 0x1a0480u, 0x1a0494u, 0x1a049cu, 0x1a04acu, 0x1a04b0u);

TMB_WAITS(0x19f968);
// saveGlobalData__9UiMemCard
TMB_ROUTINE(0x1a04d0, "saveGlobalData__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a0534u: goto L_1a0534;
    case 0x1a0540u: goto L_1a0540;
    case 0x1a0558u: goto L_1a0558;
    case 0x1a0560u: goto L_1a0560;
    case 0x1a0570u: goto L_1a0570;
    case 0x1a0574u: goto L_1a0574;
    case 0x1a0598u: goto L_1a0598;
    case 0x1a05a8u: goto L_1a05a8;
    case 0x1a05d0u: goto L_1a05d0;
    case 0x1a05dcu: goto L_1a05dc;
    case 0x1a07b8u: goto L_1a07b8;
    case 0x1a0830u: goto L_1a0830;
    case 0x1a08a8u: goto L_1a08a8;
    case 0x1a0920u: goto L_1a0920;
    case 0x1a0998u: goto L_1a0998;
    case 0x1a0a10u: goto L_1a0a10;
    case 0x1a0a90u: goto L_1a0a90;
    case 0x1a0b28u: goto L_1a0b28;
    case 0x1a0b8cu: goto L_1a0b8c;
    case 0x1a0ba8u: goto L_1a0ba8;
    case 0x1a0bb0u: goto L_1a0bb0;
    case 0x1a0bbcu: goto L_1a0bbc;
    case 0x1a0bc0u: goto L_1a0bc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xff8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(4));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0x140u), BZ_W(0));
    BZ_D(5) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb460u);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x148u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (call.callGuest(8, 0x21d6f0u, 0x1a0534u)) return;
L_1a0534:;
    st<uint8_t>(call, (BZ_W(18) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(17) = BZ_D(29) + BZ_D(0);
L_1a0540:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1a0560; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a0558u)) return; // textSize__9UiMemCardbbb
L_1a0558:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu))); goto L_1a0574;
L_1a0560:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a0570u)) return; // textSize__9UiMemCardbbb
L_1a0570:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu)));
L_1a0574:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a0598u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a0598:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a05a8u)) return; // fontSpritePrintCentered__FiPc
L_1a05a8:;
    BZ_D(2) = BZ_SD(16) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a0540u)) return; goto L_1a0540; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xc0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(2)); if (c) { goto L_1a0bbc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x19f8c8u, 0x1a05d0u)) return; // startInterupt__9UiMemCard
L_1a05d0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a05dcu)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a05dc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a0bbc; } }
    BZ_D(8) = 0x10000ull;
    BZ_D(8) = BZ_D(8) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = bozo::sx32(BZ_W(14) + BZ_W(8));
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(8) + 0x2188u), BZ_W(0));
    BZ_D(3) = 0x480000ull;
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x6b60u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xfffffe7fu);
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(5) = ld<uint32_t>(call, (BZ_W(3) + 0x6b60u));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xfffff9ffu);
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0xffffull;
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(10) = BZ_D(10) | 0xffffull;
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(5) = BZ_D(5) & 0x3ull;
    BZ_D(4) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(2) = BZ_D(2) & BZ_D(9);
    BZ_D(3) = BZ_D(3) << 39;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = BZ_D(4) & 0x3ull;
    BZ_D(3) = ld<uint32_t>(call, (BZ_W(6) + 0xcu));
    BZ_D(2) = BZ_D(2) & BZ_D(10);
    BZ_D(4) = BZ_D(4) << 41;
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffe7ffu);
    BZ_D(11) = BZ_D(11) << 16;
    BZ_D(11) = BZ_D(11) | 0xffffull;
    BZ_D(11) = BZ_D(11) << 16;
    BZ_D(11) = BZ_D(11) | 0xffffull;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc4b8u)));
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(2) = BZ_D(2) & BZ_D(11);
    BZ_D(3) = BZ_D(3) << 43;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffc003u);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(5) = BZ_D(5) & 0xfffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc4b0u)));
    BZ_D(5) = BZ_D(5) << 2;
    BZ_D(2) = BZ_D(2) & BZ_D(9);
    BZ_D(10) = 0xfffffffffc000000ull;
    BZ_D(10) = BZ_D(10) | 0x3fffull;
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(4) = BZ_D(4) & 0xfffull;
    BZ_D(4) = BZ_D(4) << 14;
    BZ_D(2) = BZ_D(2) & BZ_D(10);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(6) = 0xfffffffffbff0000ull;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffffc4a8u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x6668u)));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfffffffcu);
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(4) = BZ_D(4) & 0x3ull;
    BZ_D(3) = BZ_D(3) & 0x1ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(3) = BZ_D(3) << 26;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xecu)));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(11) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & BZ_D(9);
    BZ_D(6) = 0xfffffffffffc0000ull;
    BZ_D(6) = BZ_D(6) | 0x3ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2170u)));
    BZ_D(7) = BZ_D(7) & BZ_D(6);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(8) + 0x2174u));
    BZ_D(13) = BZ_D(14) + BZ_D(0);
    BZ_D(4) = BZ_D(4) & 0xfffull;
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = BZ_D(4) << 2;
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(10);
    BZ_D(15) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x216cu)));
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0x44u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x54u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(3) = BZ_D(3) << 14;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x1e3cu)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(3);
    BZ_D(5) = BZ_D(5) & 0xffffull;
    BZ_D(5) = BZ_D(5) << 2;
    BZ_D(7) = BZ_D(7) | BZ_D(5);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(7));
L_1a07b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x40ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(9);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(2) = BZ_SD(9) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a07b8u)) return; goto L_1a07b8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(5) = BZ_D(12) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(12) = BZ_D(5) + BZ_D(0);
L_1a0830:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x160ull;
    if (BZ_D(2) == 0) BZ_D(8) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a0830u)) return; goto L_1a0830; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffdu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = BZ_D(12) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 33;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(12) = BZ_D(5) + BZ_D(0);
L_1a08a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x180ull;
    if (BZ_D(2) == 0) BZ_D(8) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a08a8u)) return; goto L_1a08a8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffffbu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = BZ_D(12) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 34;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(12) = BZ_D(5) + BZ_D(0);
L_1a0920:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x1c0ull;
    if (BZ_D(2) == 0) BZ_D(8) = BZ_D(3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a0920u)) return; goto L_1a0920; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffffff7u);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = BZ_D(12) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) | 0xa2c8ull;
    BZ_D(8) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(4) << 35;
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    BZ_D(12) = BZ_D(5) + BZ_D(0);
L_1a0998:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = BZ_D(2) ^ 0x1e0ull;
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(7);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = BZ_SD(7) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a0998u)) return; goto L_1a0998; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = BZ_D(2) | 0xa18cull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffefu);
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(5) = BZ_D(12) & BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(4) | 0xa290ull;
    BZ_D(11) = BZ_D(15) + BZ_D(0);
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = BZ_D(3) < 0x1ull ? 1u : 0u;
    BZ_D(7) = bozo::sx32(BZ_W(14) + BZ_W(4));
    BZ_D(3) = BZ_D(3) << 36;
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
L_1a0a10:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(7) + 0xffffff90u));
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(9) + BZ_W(8));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(5) = BZ_SD(8) < 14ll ? 1u : 0u;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(7) + 0xffffffc8u));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(7));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(0); st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(3))); if (c) { if (call.checkpoint(32, 0x1a0a10u)) return; goto L_1a0a10; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0x7ffull;
    BZ_D(4) = BZ_D(4) << 16;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(3) = 0x10000ull;
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(3) = BZ_D(3) | 0xa178ull;
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(5) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0x7ffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
L_1a0a90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = BZ_D(4) >> 27;
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(8) & 31u));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = BZ_D(4) & BZ_D(6);
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = BZ_D(2) << 27;
    BZ_D(3) = BZ_SD(8) < 4ll ? 1u : 0u;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(4)); if (c) { if (call.checkpoint(32, 0x1a0a90u)) return; goto L_1a0a90; } }
    BZ_D(2) = 0xfffffffff0000000ull;
    BZ_D(2) = BZ_D(2) | 0x1full;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(12) & BZ_D(2);
    BZ_D(6) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xa1ccull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(2));
    BZ_D(5) = bozo::sx32(BZ_W(14) + BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(9) = 0x7f0000ull;
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(7) = 0xfffffffff0000000ull;
    BZ_D(7) = BZ_D(7) | 0x1full;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
L_1a0b28:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(4) >> 37;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(3) = BZ_D(3) & 0x1ull;
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = bozo::sx32(BZ_W(3) << (BZ_W(8) & 31u));
    BZ_D(4) = BZ_D(4) & BZ_D(7);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_SD(8) < 23ll ? 1u : 0u;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(2) = BZ_D(2) & BZ_D(9);
    BZ_D(2) = BZ_D(2) << 37;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(4)); if (c) { if (call.checkpoint(32, 0x1a0b28u)) return; goto L_1a0b28; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(14) + BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x18c038u, 0x1a0b8cu)) return; // saveGlobalData__17TwistedMemoryCardP19TmGlobalMemCardDatabb
L_1a0b8c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1a0ba8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(3)); goto L_1a0bc0;
L_1a0ba8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x19f960u, 0x1a0bb0u)) return; // disableInterupt__9UiMemCard
L_1a0bb0:;
    st<uint32_t>(call, (BZ_W(18) + 0xc8u), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a0bc0;
L_1a0bbc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a0bc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1a04d0, 0x1a0534u, 0x1a0540u, 0x1a0558u, 0x1a0560u, 0x1a0570u, 0x1a0574u, 0x1a0598u, 0x1a05a8u, 0x1a05d0u, 0x1a05dcu, 0x1a07b8u, 0x1a0830u, 0x1a08a8u, 0x1a0920u, 0x1a0998u, 0x1a0a10u, 0x1a0a90u, 0x1a0b28u, 0x1a0b8cu, 0x1a0ba8u, 0x1a0bb0u, 0x1a0bbcu, 0x1a0bc0u);

TMB_WAITS(0x1a04d0);
// loadGlobalData__9UiMemCard
TMB_ROUTINE(0x1a0bd8, "loadGlobalData__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a0cb0u: goto L_1a0cb0;
    case 0x1a0cb4u: goto L_1a0cb4;
    case 0x1a0cb8u: goto L_1a0cb8;
    case 0x1a0cccu: goto L_1a0ccc;
    case 0x1a0cdcu: goto L_1a0cdc;
    case 0x1a0cf0u: goto L_1a0cf0;
    case 0x1a0d10u: goto L_1a0d10;
    case 0x1a0d30u: goto L_1a0d30;
    case 0x1a0d38u: goto L_1a0d38;
    case 0x1a0d54u: goto L_1a0d54;
    case 0x1a0d6cu: goto L_1a0d6c;
    case 0x1a0d70u: goto L_1a0d70;
    case 0x1a0d80u: goto L_1a0d80;
    case 0x1a0d98u: goto L_1a0d98;
    case 0x1a0da0u: goto L_1a0da0;
    case 0x1a0db0u: goto L_1a0db0;
    case 0x1a0db4u: goto L_1a0db4;
    case 0x1a0dd8u: goto L_1a0dd8;
    case 0x1a0de8u: goto L_1a0de8;
    case 0x1a0e18u: goto L_1a0e18;
    case 0x1a0e20u: goto L_1a0e20;
    case 0x1a0e30u: goto L_1a0e30;
    case 0x1a0e48u: goto L_1a0e48;
    case 0x1a0e50u: goto L_1a0e50;
    case 0x1a0e60u: goto L_1a0e60;
    case 0x1a0e64u: goto L_1a0e64;
    case 0x1a0e88u: goto L_1a0e88;
    case 0x1a0e98u: goto L_1a0e98;
    case 0x1a0ee8u: goto L_1a0ee8;
    case 0x1a0f08u: goto L_1a0f08;
    case 0x1a0f20u: goto L_1a0f20;
    case 0x1a0fb4u: goto L_1a0fb4;
    case 0x1a1030u: goto L_1a1030;
    case 0x1a1068u: goto L_1a1068;
    case 0x1a1090u: goto L_1a1090;
    case 0x1a10f0u: goto L_1a10f0;
    case 0x1a110cu: goto L_1a110c;
    case 0x1a1110u: goto L_1a1110;
    case 0x1a111cu: goto L_1a111c;
    case 0x1a1148u: goto L_1a1148;
    case 0x1a1164u: goto L_1a1164;
    case 0x1a1168u: goto L_1a1168;
    case 0x1a1174u: goto L_1a1174;
    case 0x1a11a0u: goto L_1a11a0;
    case 0x1a11bcu: goto L_1a11bc;
    case 0x1a11c0u: goto L_1a11c0;
    case 0x1a11ccu: goto L_1a11cc;
    case 0x1a11f8u: goto L_1a11f8;
    case 0x1a1214u: goto L_1a1214;
    case 0x1a1218u: goto L_1a1218;
    case 0x1a1224u: goto L_1a1224;
    case 0x1a1250u: goto L_1a1250;
    case 0x1a126cu: goto L_1a126c;
    case 0x1a1270u: goto L_1a1270;
    case 0x1a127cu: goto L_1a127c;
    case 0x1a1288u: goto L_1a1288;
    case 0x1a128cu: goto L_1a128c;
    case 0x1a12dcu: goto L_1a12dc;
    case 0x1a12e8u: goto L_1a12e8;
    case 0x1a12f8u: goto L_1a12f8;
    case 0x1a12fcu: goto L_1a12fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    BZ_D(3) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x12u))));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x1040u);
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(4));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0xfu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x8u), BZ_D(6));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x10u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(6));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(3) + 0x10d0u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(2));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0xfu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x8u), BZ_D(6));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x10u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x27u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x2fu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x28u), BZ_D(6));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(7));
    BZ_D(4) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0xffffb470u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x47u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x40u), BZ_D(3));
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a0cb0; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xbd8u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = 0x500000ull; if (c) { goto L_1a0cb4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0xau))));
    { const bool c = BZ_D(2) != BZ_D(5); BZ_D(17) = bozo::sx32(BZ_W(18) + 0x148u); if (c) { goto L_1a0cb8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x19f0u);
    BZ_D(3) = BZ_D(3) ^ BZ_D(2);
    BZ_D(19) = BZ_D(3) < 0x1ull ? 1u : 0u;
L_1a0cb0:;
    BZ_D(16) = 0x500000ull;
L_1a0cb4:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x148u);
L_1a0cb8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffb460u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1a0cccu)) return;
L_1a0ccc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1a0cdcu)) return;
L_1a0cdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x100u)));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint8_t>(call, (BZ_W(18) + 0x168u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1a0cf0; } }
    BZ_D(2) = BZ_D(19) ^ 0x1ull;
L_1a0cf0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.callGuest(8, 0x1a39e8u, 0x1a0d10u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a0d10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a0d30; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x9e48ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xf4u))); goto L_1a0d38; } }
L_1a0d30:;
    st<uint32_t>(call, (BZ_W(18) + 0xf4u), BZ_W(0)); goto L_1a12f8;
L_1a0d38:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc608u))); if (c) { goto L_1a0d70; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffc608u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xf4u), BZ_W(16));
    BZ_D(4) = BZ_D(3) + BZ_D(0); if (call.callGuest(8, 0x18bef8u, 0x1a0d54u)) return; // doesGlobalDataExist__17TwistedMemoryCard
L_1a0d54:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc608u))); if (c) { goto L_1a0d70; } }
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(28) + 0xffffc608u), BZ_W(16)); goto L_1a0d6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a12fc;
L_1a0d6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc608u)));
L_1a0d70:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a0e20; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
L_1a0d80:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1a0da0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a0d98u)) return; // textSize__9UiMemCardbbb
L_1a0d98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu))); goto L_1a0db4;
L_1a0da0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a0db0u)) return; // textSize__9UiMemCardbbb
L_1a0db0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu)));
L_1a0db4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a0dd8u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a0dd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a0de8u)) return; // fontSpritePrintCentered__FiPc
L_1a0de8:;
    BZ_D(2) = BZ_SD(16) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a0d80u)) return; goto L_1a0d80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1a12f8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xd8u)));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(18) + 0xf0u), BZ_W(0)); goto L_1a0e18; } }
    st<uint32_t>(call, (BZ_W(18) + 0xa8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xf0u), BZ_W(0));
L_1a0e18:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffc608u), BZ_W(0)); goto L_1a12f8;
L_1a0e20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x130u), BZ_W(2));
    BZ_D(17) = BZ_D(29) + BZ_D(0);
L_1a0e30:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1a0e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a0e48u)) return; // textSize__9UiMemCardbbb
L_1a0e48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu))); goto L_1a0e64;
L_1a0e50:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a0e60u)) return; // textSize__9UiMemCardbbb
L_1a0e60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu)));
L_1a0e64:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a0e88u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a0e88:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a0e98u)) return; // fontSpritePrintCentered__FiPc
L_1a0e98:;
    BZ_D(2) = BZ_SD(16) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a0e30u)) return; goto L_1a0e30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xc0u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(2) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(4)); if (c) { goto L_1a0ee8; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x12u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a12fc; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x24f0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a12fc; } }
    BZ_D(2) = BZ_SD(4) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a12fc; } }
L_1a0ee8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u); if (call.callGuest(8, 0x18c4a8u, 0x1a0f08u)) return; // loadGlobalData__17TwistedMemoryCardP19TmGlobalMemCardData
L_1a0f08:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1a0f20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xf4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(18), BZ_W(2)); goto L_1a12f8;
L_1a0f20:;
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x2ull; if (c) { goto L_1a1068; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x100u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1a0fb4; } }
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(29) + 0x5cu));
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, (BZ_W(4) + 0x6654u), BZ_W(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, (BZ_W(4) + 0x6658u), BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(2) = BZ_D(2) >> 39;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, (BZ_W(4) + 0x665cu), BZ_W(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(3) = BZ_D(3) >> 41;
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, (BZ_W(4) + 0x6660u), BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(2) = BZ_D(2) >> 43;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, (BZ_W(4) + 0x6664u), BZ_W(2));
L_1a0fb4:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = BZ_D(2) >> 26;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x6668u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(2) = 0x10000ull;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(2) = BZ_D(2) | 0xa178ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = BZ_D(3) >> 14;
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, (BZ_W(4) + 0x216cu), BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    st<uint32_t>(call, (BZ_W(4) + 0x2174u), BZ_F(0));
    BZ_D(2) = BZ_D(2) >> 2;
    BZ_D(2) = BZ_D(2) & 0xfffull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, (BZ_W(4) + 0x2170u), BZ_W(2));
L_1a1030:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x58u));
    BZ_D(2) = BZ_D(2) >> 27;
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(2) = BZ_D(2) >> (BZ_W(16) & 63u);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = BZ_SD(16) < 4ll ? 1u : 0u;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a1030u)) return; goto L_1a1030; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = BZ_D(3) & 0x2ull;
L_1a1068:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a12dc; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa290ull;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(11) = bozo::sx32(BZ_W(29) + 0x64u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0x74u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x84u);
L_1a1090:;
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(16));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(9) + BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(7) + 0xffffff90u), BZ_W(3));
    BZ_D(6) = BZ_SD(16) < 14ll ? 1u : 0u;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    st<uint32_t>(call, (BZ_W(7) + 0xffffffc8u), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(5));
    st<uint32_t>(call, BZ_W(7), BZ_W(3));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a1090u)) return; goto L_1a1090; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 17;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1a111c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
L_1a10f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_1a1110; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_1a110c; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1a110c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_1a1110:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a10f0u)) return; goto L_1a10f0; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1a111c:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 18;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1a1174; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x160u);
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
L_1a1148:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_1a1168; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_1a1164; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1a1164:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_1a1168:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a1148u)) return; goto L_1a1148; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1a1174:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 19;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1a11cc; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
L_1a11a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_1a11c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_1a11bc; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1a11bc:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_1a11c0:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a11a0u)) return; goto L_1a11a0; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1a11cc:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 20;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1a1224; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1c0u);
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
L_1a11f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_1a1218; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_1a1214; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1a1214:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_1a1218:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a11f8u)) return; goto L_1a11f8; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1a1224:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 21;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1a127c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1e0u);
    BZ_D(2) = BZ_D(2) | 0xa220ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
L_1a1250:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(6); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu); goto L_1a1270; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); st<uint32_t>(call, (BZ_W(3) + 0xffffff6cu), BZ_W(0)); if (c) { goto L_1a126c; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1a126c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
L_1a1270:;
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a1250u)) return; goto L_1a1250; } }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1a127c:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_1a128c;
L_1a1288:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1a128c:;
    BZ_D(4) = BZ_D(3) >> 37;
    BZ_D(2) = 0x7f0000ull;
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> (BZ_W(16) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(4) = BZ_D(4) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < 23ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x21ccu), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x1a1288u)) return; goto L_1a1288; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = BZ_D(2) << 30;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    st<uint32_t>(call, (BZ_W(5) + 0x1e3cu), BZ_W(2));
L_1a12dc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19e388u, 0x1a12e8u)) return; // reset__9UiMemCardb
L_1a12e8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xc8u), BZ_W(3)); goto L_1a12fc;
L_1a12f8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a12fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1a0bd8, 0x1a0cb0u, 0x1a0cb4u, 0x1a0cb8u, 0x1a0cccu, 0x1a0cdcu, 0x1a0cf0u, 0x1a0d10u, 0x1a0d30u, 0x1a0d38u, 0x1a0d54u, 0x1a0d6cu, 0x1a0d70u, 0x1a0d80u, 0x1a0d98u, 0x1a0da0u, 0x1a0db0u, 0x1a0db4u, 0x1a0dd8u, 0x1a0de8u, 0x1a0e18u, 0x1a0e20u, 0x1a0e30u, 0x1a0e48u, 0x1a0e50u, 0x1a0e60u, 0x1a0e64u, 0x1a0e88u, 0x1a0e98u, 0x1a0ee8u, 0x1a0f08u, 0x1a0f20u, 0x1a0fb4u, 0x1a1030u, 0x1a1068u, 0x1a1090u, 0x1a10f0u, 0x1a110cu, 0x1a1110u, 0x1a111cu, 0x1a1148u, 0x1a1164u, 0x1a1168u, 0x1a1174u, 0x1a11a0u, 0x1a11bcu, 0x1a11c0u, 0x1a11ccu, 0x1a11f8u, 0x1a1214u, 0x1a1218u, 0x1a1224u, 0x1a1250u, 0x1a126cu, 0x1a1270u, 0x1a127cu, 0x1a1288u, 0x1a128cu, 0x1a12dcu, 0x1a12e8u, 0x1a12f8u, 0x1a12fcu);

TMB_WAITS(0x1a0bd8);
// checkSizeOnAllCards__9UiMemCard
TMB_ROUTINE(0x1a1318, "checkSizeOnAllCards__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a1368u: goto L_1a1368;
    case 0x1a1384u: goto L_1a1384;
    case 0x1a13a0u: goto L_1a13a0;
    case 0x1a13b8u: goto L_1a13b8;
    case 0x1a13c0u: goto L_1a13c0;
    case 0x1a13c8u: goto L_1a13c8;
    case 0x1a13dcu: goto L_1a13dc;
    case 0x1a13e8u: goto L_1a13e8;
    case 0x1a13f8u: goto L_1a13f8;
    case 0x1a13fcu: goto L_1a13fc;
    case 0x1a1408u: goto L_1a1408;
    case 0x1a1414u: goto L_1a1414;
    case 0x1a1428u: goto L_1a1428;
    case 0x1a1460u: goto L_1a1460;
    case 0x1a1480u: goto L_1a1480;
    case 0x1a1488u: goto L_1a1488;
    case 0x1a14a4u: goto L_1a14a4;
    case 0x1a14acu: goto L_1a14ac;
    case 0x1a14bcu: goto L_1a14bc;
    case 0x1a14c4u: goto L_1a14c4;
    case 0x1a14f8u: goto L_1a14f8;
    case 0x1a1500u: goto L_1a1500;
    case 0x1a1504u: goto L_1a1504;
    case 0x1a1510u: goto L_1a1510;
    case 0x1a152cu: goto L_1a152c;
    case 0x1a1534u: goto L_1a1534;
    case 0x1a1540u: goto L_1a1540;
    case 0x1a1564u: goto L_1a1564;
    case 0x1a1570u: goto L_1a1570;
    case 0x1a1580u: goto L_1a1580;
    case 0x1a1598u: goto L_1a1598;
    case 0x1a15b4u: goto L_1a15b4;
    case 0x1a15bcu: goto L_1a15bc;
    case 0x1a15ccu: goto L_1a15cc;
    case 0x1a15d4u: goto L_1a15d4;
    case 0x1a15e4u: goto L_1a15e4;
    case 0x1a1628u: goto L_1a1628;
    case 0x1a1640u: goto L_1a1640;
    case 0x1a1648u: goto L_1a1648;
    case 0x1a1658u: goto L_1a1658;
    case 0x1a165cu: goto L_1a165c;
    case 0x1a1680u: goto L_1a1680;
    case 0x1a1690u: goto L_1a1690;
    case 0x1a16a4u: goto L_1a16a4;
    case 0x1a16b8u: goto L_1a16b8;
    case 0x1a16d0u: goto L_1a16d0;
    case 0x1a16d8u: goto L_1a16d8;
    case 0x1a16e8u: goto L_1a16e8;
    case 0x1a16ecu: goto L_1a16ec;
    case 0x1a1710u: goto L_1a1710;
    case 0x1a1720u: goto L_1a1720;
    case 0x1a1730u: goto L_1a1730;
    case 0x1a1750u: goto L_1a1750;
    case 0x1a1760u: goto L_1a1760;
    case 0x1a1764u: goto L_1a1764;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xf0u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(18) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0)); if (call.callGuest(8, 0x1d86b8u, 0x1a1368u)) return; // inputIsMtapConnected__Fv
L_1a1368:;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x118u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (BZ_D(2) != 0) BZ_D(23) = BZ_D(3); if (c) { goto L_1a15d4; } }
    BZ_D(19) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d7208u, 0x1a1384u)) return; // inputUpdate__Fv
L_1a1384:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(23) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x118u), BZ_W(2)); if (c) { goto L_1a1510; } }
    BZ_D(20) = 0x10000ull;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(20) = BZ_D(20) | 0x9e48ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1a13a0:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a13c0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20)); if (call.callGuest(8, 0x1de350u, 0x1a13b8u)) return; // setSlot__10MemoryCardii
L_1a13b8:;
    BZ_D(17) = 0x10000ull; goto L_1a13fc;
L_1a13c0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x1a13c8u)) return; // inputGetPlayerPad__Fi
L_1a13c8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(20)); if (call.callGuest(8, 0x1d91c0u, 0x1a13dcu)) return; // inputGetPadPort__Fi
L_1a13dc:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1d91d8u, 0x1a13e8u)) return; // inputGetPadSlot__Fi
L_1a13e8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1de350u, 0x1a13f8u)) return; // setSlot__10MemoryCardii
L_1a13f8:;
    BZ_D(17) = 0x10000ull;
L_1a13fc:;
    BZ_D(17) = BZ_D(17) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_1a1408:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1dcfe0u, 0x1a1414u)) return; // getCardInfo__10MemoryCardPi
L_1a1414:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1dcfe0u, 0x1a1428u)) return; // getCardInfo__10MemoryCardPi
L_1a1428:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { if (call.checkpoint(32, 0x1a1408u)) return; goto L_1a1408; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(16) ^ 0x2ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xfffffffeu);
    if (BZ_D(3) == 0) BZ_D(4) = BZ_D(5);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4)); if (c) { goto L_1a1500; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc60cu), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20)); if (call.callGuest(8, 0x18bef8u, 0x1a1460u)) return; // doesGlobalDataExist__17TwistedMemoryCard
L_1a1460:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1a14c4; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1a1488; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x148u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x12b0u); if (call.callGuest(8, 0x21d6f0u, 0x1a1480u)) return;
L_1a1480:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a1764;
L_1a1488:;
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1a14ac; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x148u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x12c8u);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0xau); if (call.callGuest(8, 0x21d6f0u, 0x1a14a4u)) return;
L_1a14a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a1764;
L_1a14ac:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x148u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x12e0u);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x1u); if (call.callGuest(8, 0x21d6f0u, 0x1a14bcu)) return;
L_1a14bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a1764;
L_1a14c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc614u))); if (c) { goto L_1a14f8; } }
    { const bool c = BZ_D(22) != BZ_D(30); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1a1504; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(22) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(4)); goto L_1a1500;
L_1a14f8:;
    { const bool c = BZ_D(2) == BZ_D(30); if (c) { st<uint32_t>(call, (BZ_W(28) + 0xffffc614u), BZ_W(19)); goto L_1a1500; } }
L_1a1500:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_1a1504:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(23) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a13a0u)) return; goto L_1a13a0; } }
L_1a1510:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc60cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_1a152c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc610u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a1534; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
L_1a152c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a1540; } }
L_1a1534:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x120u), BZ_W(3)); goto L_1a1764;
L_1a1540:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a15d4; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x9e48ull;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1d91c0u, 0x1a1564u)) return; // inputGetPadPort__Fi
L_1a1564:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1d91d8u, 0x1a1570u)) return; // inputGetPadSlot__Fi
L_1a1570:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1de350u, 0x1a1580u)) return; // setSlot__10MemoryCardii
L_1a1580:;
    { const bool c = BZ_D(22) != BZ_D(19); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x148u); if (c) { goto L_1a1598; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x12b0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1a1598u)) return;
L_1a1598:;
    { const bool c = BZ_D(23) != BZ_D(19); BZ_D(5) = 0x4f0000ull; if (c) { goto L_1a15bc; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x12c8u);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0xau); if (call.callGuest(8, 0x21d6f0u, 0x1a15b4u)) return;
L_1a15b4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a1764;
L_1a15bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x12e0u);
    BZ_D(6) = bozo::sx32(BZ_W(22) + 0x1u); if (call.callGuest(8, 0x21d6f0u, 0x1a15ccu)) return;
L_1a15cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a1764;
L_1a15d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xacu)));
    BZ_D(2) = BZ_D(2) | 0x3ull;
    st<uint32_t>(call, (BZ_W(18) + 0xacu), BZ_W(2)); if (call.callGuest(8, 0x1d86b8u, 0x1a15e4u)) return; // inputIsMtapConnected__Fv
L_1a15e4:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc614u))); if (c) { goto L_1a16a4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) << 1);
    BZ_D(3) = 0x480000ull;
    BZ_D(4) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6bf0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6bb8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(3));
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
L_1a1628:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1a1648; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1640u)) return; // textSize__9UiMemCardbbb
L_1a1640:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu))); goto L_1a165c;
L_1a1648:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a1658u)) return; // textSize__9UiMemCardbbb
L_1a1658:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu)));
L_1a165c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a1680u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a1680:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a1690u)) return; // fontSpritePrintCentered__FiPc
L_1a1690:;
    BZ_D(2) = BZ_SD(16) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1a1628u)) return; goto L_1a1628; } }
    st<uint8_t>(call, (BZ_W(18) + 0x168u), static_cast<uint8_t>(BZ_W(0))); goto L_1a1730;
L_1a16a4:;
    BZ_D(2) = 0x480000ull;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6bd0u);
    BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u;
L_1a16b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1a16d8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a16d0u)) return; // textSize__9UiMemCardbbb
L_1a16d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu))); goto L_1a16ec;
L_1a16d8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a16e8u)) return; // textSize__9UiMemCardbbb
L_1a16e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x11cu)));
L_1a16ec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a1710u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a1710:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a1720u)) return; // fontSpritePrintCentered__FiPc
L_1a1720:;
    BZ_D(2) = BZ_SD(16) < 7ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1a16b8u)) return; goto L_1a16b8; } }
    st<uint32_t>(call, (BZ_W(18) + 0x1e8u), BZ_W(0));
L_1a1730:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc60cu))); if (c) { goto L_1a1760; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x118u), BZ_W(0)); goto L_1a1750; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc610u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x118u), BZ_W(0));
L_1a1750:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc60cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xf0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc614u), BZ_W(22));
L_1a1760:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a1764:;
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
TMB_RESUMES(0x1a1318, 0x1a1368u, 0x1a1384u, 0x1a13a0u, 0x1a13b8u, 0x1a13c0u, 0x1a13c8u, 0x1a13dcu, 0x1a13e8u, 0x1a13f8u, 0x1a13fcu, 0x1a1408u, 0x1a1414u, 0x1a1428u, 0x1a1460u, 0x1a1480u, 0x1a1488u, 0x1a14a4u, 0x1a14acu, 0x1a14bcu, 0x1a14c4u, 0x1a14f8u, 0x1a1500u, 0x1a1504u, 0x1a1510u, 0x1a152cu, 0x1a1534u, 0x1a1540u, 0x1a1564u, 0x1a1570u, 0x1a1580u, 0x1a1598u, 0x1a15b4u, 0x1a15bcu, 0x1a15ccu, 0x1a15d4u, 0x1a15e4u, 0x1a1628u, 0x1a1640u, 0x1a1648u, 0x1a1658u, 0x1a165cu, 0x1a1680u, 0x1a1690u, 0x1a16a4u, 0x1a16b8u, 0x1a16d0u, 0x1a16d8u, 0x1a16e8u, 0x1a16ecu, 0x1a1710u, 0x1a1720u, 0x1a1730u, 0x1a1750u, 0x1a1760u, 0x1a1764u);

TMB_WAITS(0x1a1318);
// DEBUGCheckedUnformat__9UiMemCard
TMB_ROUTINE(0x1a1798, "DEBUGCheckedUnformat__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a17f0u: goto L_1a17f0;
    case 0x1a17fcu: goto L_1a17fc;
    case 0x1a1808u: goto L_1a1808;
    case 0x1a1828u: goto L_1a1828;
    case 0x1a184cu: goto L_1a184c;
    case 0x1a185cu: goto L_1a185c;
    case 0x1a1880u: goto L_1a1880;
    case 0x1a188cu: goto L_1a188c;
    case 0x1a189cu: goto L_1a189c;
    case 0x1a18a8u: goto L_1a18a8;
    case 0x1a18ccu: goto L_1a18cc;
    case 0x1a18dcu: goto L_1a18dc;
    case 0x1a18f4u: goto L_1a18f4;
    case 0x1a1908u: goto L_1a1908;
    case 0x1a191cu: goto L_1a191c;
    case 0x1a1930u: goto L_1a1930;
    case 0x1a1938u: goto L_1a1938;
    case 0x1a1948u: goto L_1a1948;
    case 0x1a194cu: goto L_1a194c;
    case 0x1a1970u: goto L_1a1970;
    case 0x1a1980u: goto L_1a1980;
    case 0x1a19a0u: goto L_1a19a0;
    case 0x1a19ccu: goto L_1a19cc;
    case 0x1a19d4u: goto L_1a19d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1368u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(4));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(0));
    BZ_D(5) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb488u);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x148u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (call.callGuest(8, 0x21d6f0u, 0x1a17f0u)) return;
L_1a17f0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1a3b50u, 0x1a17fcu)) return; // setMaxSelect__9UiMemCardi
L_1a17fc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a1808u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a1808:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a19d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a189c; } }
    BZ_D(18) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a1828:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a184cu)) return; // fontSetCursorAtSubPixel__Fiii
L_1a184c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a185cu)) return; // fontSpritePrintCentered__FiPc
L_1a185c:;
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); if (call.checkpoint(32, 0x1a1828u)) return; goto L_1a1828; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x9e48ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1dcfe0u, 0x1a1880u)) return; // getCardInfo__10MemoryCardPi
L_1a1880:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1dde20u, 0x1a188cu)) return; // unformatMemoryCard__10MemoryCard
L_1a188c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(3)); goto L_1a19d4;
L_1a189c:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(29) + BZ_D(0); if (c) { goto L_1a18f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a18a8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a18ccu)) return; // fontSetCursorAtSubPixel__Fiii
L_1a18cc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a18dcu)) return; // fontSpritePrintCentered__FiPc
L_1a18dc:;
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); if (call.checkpoint(32, 0x1a18a8u)) return; goto L_1a18a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); goto L_1a19cc;
L_1a18f4:;
    BZ_D(2) = 0x480000ull;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x6c10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
L_1a1908:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_1a191c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a1938; } }
L_1a191c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1930u)) return; // textSize__9UiMemCardbbb
L_1a1930:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); goto L_1a194c;
L_1a1938:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1948u)) return; // textSize__9UiMemCardbbb
L_1a1948:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a194c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a1970u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a1970:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a1980u)) return; // fontSpritePrintCentered__FiPc
L_1a1980:;
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu))); if (call.checkpoint(32, 0x1a1908u)) return; goto L_1a1908; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a19a0u)) return; // textSize__9UiMemCardbbb
L_1a19a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a19d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a19d4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a19d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_1a19cc:;
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(2));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a19d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1a1798, 0x1a17f0u, 0x1a17fcu, 0x1a1808u, 0x1a1828u, 0x1a184cu, 0x1a185cu, 0x1a1880u, 0x1a188cu, 0x1a189cu, 0x1a18a8u, 0x1a18ccu, 0x1a18dcu, 0x1a18f4u, 0x1a1908u, 0x1a191cu, 0x1a1930u, 0x1a1938u, 0x1a1948u, 0x1a194cu, 0x1a1970u, 0x1a1980u, 0x1a19a0u, 0x1a19ccu, 0x1a19d4u);

TMB_WAITS(0x1a1798);
// selectPort__9UiMemCard
TMB_ROUTINE(0x1a19f0, "selectPort__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a1a6cu: goto L_1a1a6c;
    case 0x1a1a88u: goto L_1a1a88;
    case 0x1a1ab8u: goto L_1a1ab8;
    case 0x1a1accu: goto L_1a1acc;
    case 0x1a1ae8u: goto L_1a1ae8;
    case 0x1a1af4u: goto L_1a1af4;
    case 0x1a1b04u: goto L_1a1b04;
    case 0x1a1b0cu: goto L_1a1b0c;
    case 0x1a1b24u: goto L_1a1b24;
    case 0x1a1b28u: goto L_1a1b28;
    case 0x1a1b38u: goto L_1a1b38;
    case 0x1a1b44u: goto L_1a1b44;
    case 0x1a1b58u: goto L_1a1b58;
    case 0x1a1b98u: goto L_1a1b98;
    case 0x1a1b9cu: goto L_1a1b9c;
    case 0x1a1bb0u: goto L_1a1bb0;
    case 0x1a1be4u: goto L_1a1be4;
    case 0x1a1bf8u: goto L_1a1bf8;
    case 0x1a1c20u: goto L_1a1c20;
    case 0x1a1c34u: goto L_1a1c34;
    case 0x1a1c60u: goto L_1a1c60;
    case 0x1a1c74u: goto L_1a1c74;
    case 0x1a1c8cu: goto L_1a1c8c;
    case 0x1a1c94u: goto L_1a1c94;
    case 0x1a1c9cu: goto L_1a1c9c;
    case 0x1a1cb8u: goto L_1a1cb8;
    case 0x1a1cc0u: goto L_1a1cc0;
    case 0x1a1cd0u: goto L_1a1cd0;
    case 0x1a1cd4u: goto L_1a1cd4;
    case 0x1a1cd8u: goto L_1a1cd8;
    case 0x1a1d00u: goto L_1a1d00;
    case 0x1a1d10u: goto L_1a1d10;
    case 0x1a1d1cu: goto L_1a1d1c;
    case 0x1a1d30u: goto L_1a1d30;
    case 0x1a1d50u: goto L_1a1d50;
    case 0x1a1d64u: goto L_1a1d64;
    case 0x1a1d84u: goto L_1a1d84;
    case 0x1a1d90u: goto L_1a1d90;
    case 0x1a1da8u: goto L_1a1da8;
    case 0x1a1db0u: goto L_1a1db0;
    case 0x1a1dc0u: goto L_1a1dc0;
    case 0x1a1dc4u: goto L_1a1dc4;
    case 0x1a1de8u: goto L_1a1de8;
    case 0x1a1df8u: goto L_1a1df8;
    case 0x1a1e04u: goto L_1a1e04;
    case 0x1a1e08u: goto L_1a1e08;
    case 0x1a1e38u: goto L_1a1e38;
    case 0x1a1e5cu: goto L_1a1e5c;
    case 0x1a1e70u: goto L_1a1e70;
    case 0x1a1e78u: goto L_1a1e78;
    case 0x1a1e90u: goto L_1a1e90;
    case 0x1a1eacu: goto L_1a1eac;
    case 0x1a1ec8u: goto L_1a1ec8;
    case 0x1a1ed0u: goto L_1a1ed0;
    case 0x1a1ee0u: goto L_1a1ee0;
    case 0x1a1ee8u: goto L_1a1ee8;
    case 0x1a1f04u: goto L_1a1f04;
    case 0x1a1f10u: goto L_1a1f10;
    case 0x1a1f1cu: goto L_1a1f1c;
    case 0x1a1f24u: goto L_1a1f24;
    case 0x1a1f2cu: goto L_1a1f2c;
    case 0x1a1f30u: goto L_1a1f30;
    case 0x1a1f34u: goto L_1a1f34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(19) + 0x108u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0xd4u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x13c8u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x17u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x10u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x18u)));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(3));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d86b8u, 0x1a1a6cu)) return; // inputIsMtapConnected__Fv
L_1a1a6c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc630u)));
    if (BZ_D(2) != 0) BZ_D(22) = BZ_D(3);
    st<uint32_t>(call, (BZ_W(19) + 0xf0u), BZ_W(0));
    { const bool c = BZ_D(4) == BZ_D(22); st<uint32_t>(call, (BZ_W(19) + 0xf4u), BZ_W(0)); if (c) { goto L_1a1a88; } }
    st<uint32_t>(call, (BZ_W(19) + 0xd0u), BZ_W(0));
L_1a1a88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xd0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc62cu))); if (c) { goto L_1a1b98; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffc630u), BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0xd0u), BZ_W(2));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc62cu), BZ_W(0));
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a1b98; } }
    BZ_D(23) = 0x500000ull;
L_1a1ab8:;
    BZ_D(2) = BZ_SD(20) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a1b0c; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x1a1accu)) return; // inputGetPlayerPad__Fi
L_1a1acc:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) | 0x9e48ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d91c0u, 0x1a1ae8u)) return; // inputGetPadPort__Fi
L_1a1ae8:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d91d8u, 0x1a1af4u)) return; // inputGetPadSlot__Fi
L_1a1af4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1de350u, 0x1a1b04u)) return; // setSlot__10MemoryCardii
L_1a1b04:;
    BZ_D(16) = 0x10000ull; goto L_1a1b28;
L_1a1b0c:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1de350u, 0x1a1b24u)) return; // setSlot__10MemoryCardii
L_1a1b24:;
    BZ_D(16) = 0x10000ull;
L_1a1b28:;
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(16) = BZ_D(16) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_1a1b38:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1dcfe0u, 0x1a1b44u)) return; // getCardInfo__10MemoryCardPi
L_1a1b44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x1dcfe0u, 0x1a1b58u)) return; // getCardInfo__10MemoryCardPi
L_1a1b58:;
    { const bool c = BZ_D(17) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.checkpoint(32, 0x1a1b38u)) return; goto L_1a1b38; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xfffffffdu);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc62cu)));
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0xffffe4e0u);
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(20) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(17));
    BZ_D(2) = BZ_SD(20) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffc62cu), BZ_W(8)); if (c) { if (call.checkpoint(32, 0x1a1ab8u)) return; goto L_1a1ab8; } }
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_1a1b9c;
L_1a1b98:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_1a1b9c:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(8) + 0xffffffffu); if (c) { goto L_1a1c20; } }
    BZ_D(23) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0xffffe4e0u);
L_1a1bb0:;
    BZ_D(6) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + 0x2u); if (c) { goto L_1a1be4; } }
    BZ_D(4) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(22) ^ 0x2ull;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6c40u); goto L_1a1bf8;
L_1a1be4:;
    BZ_D(4) = 0x480000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(22) ^ 0x2ull;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6c20u);
L_1a1bf8:;
    if (BZ_D(5) == 0) BZ_D(3) = BZ_D(6);
    BZ_D(6) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = BZ_SD(7) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(23) + 0xffffe4e0u); if (c) { if (call.checkpoint(32, 0x1a1bb0u)) return; goto L_1a1bb0; } }
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xffffffffu);
L_1a1c20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0); if (call.callGuest(8, 0x1a3b50u, 0x1a1c34u)) return; // setMaxSelect__9UiMemCardi
L_1a1c34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc62cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a1d50; } }
    BZ_D(20) = bozo::sx32(BZ_W(22) + 0x2u);
    { const bool c = BZ_SD(20) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a1d1c; } }
    BZ_D(2) = 0x500000ull;
    BZ_D(16) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe4e0u);
    BZ_D(21) = bozo::sx32(BZ_W(2) + 0xfffffff8u);
    BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u;
L_1a1c60:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1a1c74; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a1c8c;
L_1a1c74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffdu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a1c9c; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_1a1c8c:;
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1c94u)) return; // textSize__9UiMemCardbbb
L_1a1c94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x11cu))); goto L_1a1cd8;
L_1a1c9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xbcu)));
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1a1cc0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1cb8u)) return; // textSize__9UiMemCardbbb
L_1a1cb8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1a1cd4;
L_1a1cc0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1cd0u)) return; // textSize__9UiMemCardbbb
L_1a1cd0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1a1cd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x11cu)));
L_1a1cd8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x12cu)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x128u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a1d00u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a1d00:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a1d10u)) return; // fontSpritePrintCentered__FiPc
L_1a1d10:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(18) < 2ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1a1c60u)) return; goto L_1a1c60; } }
L_1a1d1c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1d30u)) return; // textSize__9UiMemCardbbb
L_1a1d30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc62cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x144u))); goto L_1a1e08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xacu)));
    BZ_D(2) = BZ_D(2) | 0x3ull;
    st<uint32_t>(call, (BZ_W(19) + 0xacu), BZ_W(2)); goto L_1a1e04;
L_1a1d50:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe00u);
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a3b68u, 0x1a1d64u)) return; // setButtonPrompt__9UiMemCardPCc
L_1a1d64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xacu)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x3ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0xacu), BZ_W(2)); if (call.callGuest(8, 0x19f118u, 0x1a1d84u)) return; // textSize__9UiMemCardbbb
L_1a1d84:;
    BZ_D(2) = 0x480000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x6c60u);
    BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u;
L_1a1d90:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1a1db0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a1da8u)) return; // textSize__9UiMemCardbbb
L_1a1da8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x11cu))); goto L_1a1dc4;
L_1a1db0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a1dc0u)) return; // textSize__9UiMemCardbbb
L_1a1dc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x11cu)));
L_1a1dc4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a1de8u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a1de8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a1df8u)) return; // fontSpritePrintCentered__FiPc
L_1a1df8:;
    BZ_D(2) = BZ_SD(16) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1a1d90u)) return; goto L_1a1d90; } }
L_1a1e04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x144u)));
L_1a1e08:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc62cu))); if (c) { goto L_1a1f30; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a1f2c; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xbcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xa8u)));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_SD(16) < 0; st<uint32_t>(call, (BZ_W(19) + 0xd8u), BZ_W(2)); if (c) { goto L_1a1e70; } }
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x148u);
    BZ_D(23) = 0x500000ull;
L_1a1e38:;
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xffffe4e0u);
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffdu);
    BZ_D(4) = BZ_D(4) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1a1e5c; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_1a1e5c:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { if (call.checkpoint(32, 0x1a1e38u)) return; goto L_1a1e38; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_1a1e78;
L_1a1e70:;
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x148u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_1a1e78:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1a1eac; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x12b0u); if (call.callGuest(8, 0x21d6f0u, 0x1a1e90u)) return;
L_1a1e90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(6) = BZ_D(0) + BZ_D(0); goto L_1a1f1c;
L_1a1eac:;
    { const bool c = BZ_D(22) != BZ_D(2); BZ_D(5) = 0x4f0000ull; if (c) { goto L_1a1ed0; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x12c8u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0xau); if (call.callGuest(8, 0x21d6f0u, 0x1a1ec8u)) return;
L_1a1ec8:;
     goto L_1a1ee0;
L_1a1ed0:;
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x12e0u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21d6f0u, 0x1a1ee0u)) return;
L_1a1ee0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8658u, 0x1a1ee8u)) return; // inputGetPlayerPad__Fi
L_1a1ee8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) | 0x9e48ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d91c0u, 0x1a1f04u)) return; // inputGetPadPort__Fi
L_1a1f04:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d91d8u, 0x1a1f10u)) return; // inputGetPadSlot__Fi
L_1a1f10:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
L_1a1f1c:;
     if (call.callGuest(8, 0x1de350u, 0x1a1f24u)) return; // setSlot__10MemoryCardii
L_1a1f24:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a1f34;
L_1a1f2c:;
    st<uint32_t>(call, (BZ_W(19) + 0xd0u), BZ_W(0));
L_1a1f30:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a1f34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1a19f0, 0x1a1a6cu, 0x1a1a88u, 0x1a1ab8u, 0x1a1accu, 0x1a1ae8u, 0x1a1af4u, 0x1a1b04u, 0x1a1b0cu, 0x1a1b24u, 0x1a1b28u, 0x1a1b38u, 0x1a1b44u, 0x1a1b58u, 0x1a1b98u, 0x1a1b9cu, 0x1a1bb0u, 0x1a1be4u, 0x1a1bf8u, 0x1a1c20u, 0x1a1c34u, 0x1a1c60u, 0x1a1c74u, 0x1a1c8cu, 0x1a1c94u, 0x1a1c9cu, 0x1a1cb8u, 0x1a1cc0u, 0x1a1cd0u, 0x1a1cd4u, 0x1a1cd8u, 0x1a1d00u, 0x1a1d10u, 0x1a1d1cu, 0x1a1d30u, 0x1a1d50u, 0x1a1d64u, 0x1a1d84u, 0x1a1d90u, 0x1a1da8u, 0x1a1db0u, 0x1a1dc0u, 0x1a1dc4u, 0x1a1de8u, 0x1a1df8u, 0x1a1e04u, 0x1a1e08u, 0x1a1e38u, 0x1a1e5cu, 0x1a1e70u, 0x1a1e78u, 0x1a1e90u, 0x1a1eacu, 0x1a1ec8u, 0x1a1ed0u, 0x1a1ee0u, 0x1a1ee8u, 0x1a1f04u, 0x1a1f10u, 0x1a1f1cu, 0x1a1f24u, 0x1a1f2cu, 0x1a1f30u, 0x1a1f34u);

TMB_WAITS(0x1a19f0);
// handleFormat__9UiMemCard
TMB_ROUTINE(0x1a1f60, "handleFormat__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a1ff0u: goto L_1a1ff0;
    case 0x1a2004u: goto L_1a2004;
    case 0x1a2010u: goto L_1a2010;
    case 0x1a2028u: goto L_1a2028;
    case 0x1a2040u: goto L_1a2040;
    case 0x1a2064u: goto L_1a2064;
    case 0x1a2074u: goto L_1a2074;
    case 0x1a2088u: goto L_1a2088;
    case 0x1a2094u: goto L_1a2094;
    case 0x1a20b0u: goto L_1a20b0;
    case 0x1a20c0u: goto L_1a20c0;
    case 0x1a20d0u: goto L_1a20d0;
    case 0x1a20e8u: goto L_1a20e8;
    case 0x1a20f8u: goto L_1a20f8;
    case 0x1a210cu: goto L_1a210c;
    case 0x1a2118u: goto L_1a2118;
    case 0x1a213cu: goto L_1a213c;
    case 0x1a214cu: goto L_1a214c;
    case 0x1a216cu: goto L_1a216c;
    case 0x1a2184u: goto L_1a2184;
    case 0x1a21a0u: goto L_1a21a0;
    case 0x1a21acu: goto L_1a21ac;
    case 0x1a21c0u: goto L_1a21c0;
    case 0x1a21f0u: goto L_1a21f0;
    case 0x1a21f8u: goto L_1a21f8;
    case 0x1a2210u: goto L_1a2210;
    case 0x1a2218u: goto L_1a2218;
    case 0x1a223cu: goto L_1a223c;
    case 0x1a2244u: goto L_1a2244;
    case 0x1a2250u: goto L_1a2250;
    case 0x1a2254u: goto L_1a2254;
    case 0x1a2278u: goto L_1a2278;
    case 0x1a2288u: goto L_1a2288;
    case 0x1a22a8u: goto L_1a22a8;
    case 0x1a22e4u: goto L_1a22e4;
    case 0x1a2304u: goto L_1a2304;
    case 0x1a230cu: goto L_1a230c;
    case 0x1a2318u: goto L_1a2318;
    case 0x1a231cu: goto L_1a231c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    BZ_D(3) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x148u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x1540u);
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0x7u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, BZ_W(8), BZ_D(5));
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(8) + 0xfu), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, (BZ_W(8) + 0x8u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(6));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x15b8u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x1fu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x18u), BZ_D(4));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(0));
    BZ_D(5) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb460u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (call.callGuest(8, 0x21d6f0u, 0x1a1ff0u)) return;
L_1a1ff0:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb4a8u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1a2004u)) return;
L_1a2004:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1a3b50u, 0x1a2010u)) return; // setMaxSelect__9UiMemCardi
L_1a2010:;
    st<uint32_t>(call, (BZ_W(17) + 0x118u), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a2028u)) return; // textSize__9UiMemCardbbb
L_1a2028:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a210c; } }
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(16) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a2040:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a2064u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a2064:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a2074u)) return; // fontSpritePrintCentered__FiPc
L_1a2074:;
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); if (call.checkpoint(32, 0x1a2040u)) return; goto L_1a2040; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x19f8c8u, 0x1a2088u)) return; // startInterupt__9UiMemCard
L_1a2088:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a2094u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a2094:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (c) { goto L_1a2318; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a20c0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x19f960u, 0x1a20b0u)) return; // disableInterupt__9UiMemCard
L_1a20b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(2)); goto L_1a2318;
L_1a20c0:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1ddd78u, 0x1a20d0u)) return; // formatMemoryCard__10MemoryCard
L_1a20d0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1a20e8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(17), BZ_W(3)); goto L_1a231c;
L_1a20e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(2)); if (call.callGuest(8, 0x19f960u, 0x1a20f8u)) return; // disableInterupt__9UiMemCard
L_1a20f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(3)); goto L_1a231c;
L_1a210c:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(29) + BZ_D(0); if (c) { goto L_1a216c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a2118:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a213cu)) return; // fontSetCursorAtSubPixel__Fiii
L_1a213c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a214cu)) return; // fontSpritePrintCentered__FiPc
L_1a214c:;
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); if (call.checkpoint(32, 0x1a2118u)) return; goto L_1a2118; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u)));
    st<uint8_t>(call, (BZ_W(17) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(2)); goto L_1a2318;
L_1a216c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a21f0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a2184u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a2184:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a2318; } }
    BZ_D(18) = 0x10000ull;
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(2));
    BZ_D(18) = BZ_D(18) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_1a21a0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1dcfe0u, 0x1a21acu)) return; // getCardInfo__10MemoryCardPi
L_1a21ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1dcfe0u, 0x1a21c0u)) return; // getCardInfo__10MemoryCardPi
L_1a21c0:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (call.checkpoint(32, 0x1a21a0u)) return; goto L_1a21a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a22a8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x58u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x168u), static_cast<uint8_t>(BZ_W(0))); goto L_1a231c;
L_1a21f0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u;
L_1a21f8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a2218; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a2210u)) return; // textSize__9UiMemCardbbb
L_1a2210:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); goto L_1a2254;
L_1a2218:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a2244; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a223cu)) return; // textSize__9UiMemCardbbb
L_1a223c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); goto L_1a2254;
L_1a2244:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2250u)) return; // textSize__9UiMemCardbbb
L_1a2250:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a2254:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a2278u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a2278:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a2288u)) return; // fontSpritePrintCentered__FiPc
L_1a2288:;
    BZ_D(2) = BZ_SD(18) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1a21f8u)) return; goto L_1a21f8; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a22a8u)) return; // textSize__9UiMemCardbbb
L_1a22a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a231c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a2304; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a231c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x34u); if (call.callGuest(8, 0x1a39e8u, 0x1a22e4u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a22e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (c) { goto L_1a2318; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a2318; } }
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(0)); goto L_1a231c;
L_1a2304:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19e388u, 0x1a230cu)) return; // reset__9UiMemCardb
L_1a230c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10cu), BZ_W(2));
L_1a2318:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a231c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1a1f60, 0x1a1ff0u, 0x1a2004u, 0x1a2010u, 0x1a2028u, 0x1a2040u, 0x1a2064u, 0x1a2074u, 0x1a2088u, 0x1a2094u, 0x1a20b0u, 0x1a20c0u, 0x1a20d0u, 0x1a20e8u, 0x1a20f8u, 0x1a210cu, 0x1a2118u, 0x1a213cu, 0x1a214cu, 0x1a216cu, 0x1a2184u, 0x1a21a0u, 0x1a21acu, 0x1a21c0u, 0x1a21f0u, 0x1a21f8u, 0x1a2210u, 0x1a2218u, 0x1a223cu, 0x1a2244u, 0x1a2250u, 0x1a2254u, 0x1a2278u, 0x1a2288u, 0x1a22a8u, 0x1a22e4u, 0x1a2304u, 0x1a230cu, 0x1a2318u, 0x1a231cu);

TMB_WAITS(0x1a1f60);
// checkSizeRemaining__9UiMemCard
TMB_ROUTINE(0x1a2338, "checkSizeRemaining__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a239cu: goto L_1a239c;
    case 0x1a23b4u: goto L_1a23b4;
    case 0x1a23c8u: goto L_1a23c8;
    case 0x1a23d4u: goto L_1a23d4;
    case 0x1a23e8u: goto L_1a23e8;
    case 0x1a23fcu: goto L_1a23fc;
    case 0x1a2428u: goto L_1a2428;
    case 0x1a2440u: goto L_1a2440;
    case 0x1a2448u: goto L_1a2448;
    case 0x1a2458u: goto L_1a2458;
    case 0x1a245cu: goto L_1a245c;
    case 0x1a2480u: goto L_1a2480;
    case 0x1a2490u: goto L_1a2490;
    case 0x1a24a8u: goto L_1a24a8;
    case 0x1a24bcu: goto L_1a24bc;
    case 0x1a24d0u: goto L_1a24d0;
    case 0x1a24d4u: goto L_1a24d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x1608u);
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(3));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x17u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x10u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(5));
    BZ_D(5) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x148u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb460u); if (call.callGuest(8, 0x21d6f0u, 0x1a239cu)) return;
L_1a239c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x118u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u))); goto L_1a23fc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a23b4u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a23b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = 0x10000ull; if (c) { goto L_1a24d0; } }
    BZ_D(18) = BZ_D(18) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_1a23c8:;
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffcfb4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1dcfe0u, 0x1a23d4u)) return; // getCardInfo__10MemoryCardPi
L_1a23d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(28) + 0xffffcfb4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18)); if (call.callGuest(8, 0x1dcfe0u, 0x1a23e8u)) return; // getCardInfo__10MemoryCardPi
L_1a23e8:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { if (call.checkpoint(32, 0x1a23c8u)) return; goto L_1a23c8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x118u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
L_1a23fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcfb4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a24bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_D(18) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x3ull;
    st<uint32_t>(call, (BZ_W(17) + 0xacu), BZ_W(2));
L_1a2428:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a2448; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2440u)) return; // textSize__9UiMemCardbbb
L_1a2440:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); goto L_1a245c;
L_1a2448:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a2458u)) return; // textSize__9UiMemCardbbb
L_1a2458:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a245c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a2480u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a2480:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a2490u)) return; // fontSpritePrintCentered__FiPc
L_1a2490:;
    BZ_D(2) = BZ_SD(16) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1a2428u)) return; goto L_1a2428; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xe00u); if (call.callGuest(8, 0x1a3b68u, 0x1a24a8u)) return; // setButtonPrompt__9UiMemCardPCc
L_1a24a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x118u), BZ_W(0)); goto L_1a24d0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1a24d4;
L_1a24bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(17) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0xdcu), BZ_W(3)); goto L_1a24d4;
L_1a24d0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a24d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1a2338, 0x1a239cu, 0x1a23b4u, 0x1a23c8u, 0x1a23d4u, 0x1a23e8u, 0x1a23fcu, 0x1a2428u, 0x1a2440u, 0x1a2448u, 0x1a2458u, 0x1a245cu, 0x1a2480u, 0x1a2490u, 0x1a24a8u, 0x1a24bcu, 0x1a24d0u, 0x1a24d4u);

TMB_WAITS(0x1a2338);
// chooseSpOrCoop__9UiMemCard
TMB_ROUTINE(0x1a24f0, "chooseSpOrCoop__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a2520u: goto L_1a2520;
    case 0x1a2534u: goto L_1a2534;
    case 0x1a2560u: goto L_1a2560;
    case 0x1a2570u: goto L_1a2570;
    case 0x1a2580u: goto L_1a2580;
    case 0x1a25a0u: goto L_1a25a0;
    case 0x1a25b0u: goto L_1a25b0;
    case 0x1a25c4u: goto L_1a25c4;
    case 0x1a25ccu: goto L_1a25cc;
    case 0x1a25e0u: goto L_1a25e0;
    case 0x1a25f4u: goto L_1a25f4;
    case 0x1a2608u: goto L_1a2608;
    case 0x1a2610u: goto L_1a2610;
    case 0x1a2620u: goto L_1a2620;
    case 0x1a2624u: goto L_1a2624;
    case 0x1a2648u: goto L_1a2648;
    case 0x1a2658u: goto L_1a2658;
    case 0x1a2678u: goto L_1a2678;
    case 0x1a2680u: goto L_1a2680;
    case 0x1a26a4u: goto L_1a26a4;
    case 0x1a26b0u: goto L_1a26b0;
    case 0x1a26c8u: goto L_1a26c8;
    case 0x1a26d0u: goto L_1a26d0;
    case 0x1a26e0u: goto L_1a26e0;
    case 0x1a26e4u: goto L_1a26e4;
    case 0x1a2708u: goto L_1a2708;
    case 0x1a2718u: goto L_1a2718;
    case 0x1a272cu: goto L_1a272c;
    case 0x1a2758u: goto L_1a2758;
    case 0x1a278cu: goto L_1a278c;
    case 0x1a2790u: goto L_1a2790;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(5) = 0x500000ull;
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6c90u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb460u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x148u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x21d6f0u, 0x1a2520u)) return;
L_1a2520:;
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a2534u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a2534:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a2790; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x108u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc640u))); if (c) { goto L_1a2580; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x9e48ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x18be18u, 0x1a2560u)) return; // doesTwistedSaveExist__17TwistedMemoryCardR9_MCStatus
L_1a2560:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffc640u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x18bf98u, 0x1a2570u)) return; // doesCoopSaveExist__17TwistedMemoryCard
L_1a2570:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc644u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x108u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc640u)));
L_1a2580:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc644u))); if (c) { goto L_1a25a0; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a25c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x110u), BZ_W(0)); goto L_1a25b0;
L_1a25a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a2680; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x110u), BZ_W(2));
L_1a25b0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(3) + 0x58u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x168u), static_cast<uint8_t>(BZ_W(0))); goto L_1a2790;
L_1a25c4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1a3b50u, 0x1a25ccu)) return; // setMaxSelect__9UiMemCardi
L_1a25cc:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = 0x480000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x6c78u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
L_1a25e0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(2) = BZ_SD(16) < 2ll ? 1u : 0u; if (c) { goto L_1a25f4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a2610; } }
L_1a25f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2608u)) return; // textSize__9UiMemCardbbb
L_1a2608:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); goto L_1a2624;
L_1a2610:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2620u)) return; // textSize__9UiMemCardbbb
L_1a2620:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a2624:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a2648u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a2648:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a2658u)) return; // fontSpritePrintCentered__FiPc
L_1a2658:;
    BZ_D(2) = BZ_SD(16) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu))); if (call.checkpoint(32, 0x1a25e0u)) return; goto L_1a25e0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2678u)) return; // textSize__9UiMemCardbbb
L_1a2678:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u))); goto L_1a272c;
L_1a2680:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x3ull;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0xacu), BZ_W(2));
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a26a4u)) return; // textSize__9UiMemCardbbb
L_1a26a4:;
    BZ_D(2) = 0x480000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x6c88u);
L_1a26b0:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a26d0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a26c8u)) return; // textSize__9UiMemCardbbb
L_1a26c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu))); goto L_1a26e4;
L_1a26d0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a26e0u)) return; // textSize__9UiMemCardbbb
L_1a26e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x11cu)));
L_1a26e4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a2708u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a2708:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x1c4568u, 0x1a2718u)) return; // fontSpritePrintCentered__FiPc
L_1a2718:;
    BZ_D(2) = BZ_SD(16) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1a26b0u)) return; goto L_1a26b0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x1e8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x144u)));
L_1a272c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc640u))); if (c) { goto L_1a278c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc644u))); if (c) { goto L_1a2758; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a2758; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    st<uint32_t>(call, (BZ_W(17) + 0xbcu), BZ_W(0));
    BZ_D(3) = BZ_D(0) < BZ_D(3) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(17) + 0x110u), BZ_W(3)); goto L_1a2790;
L_1a2758:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a2790; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc644u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a2790; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x108u), BZ_W(0)); goto L_1a278c; } }
    st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x108u), BZ_W(0));
L_1a278c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a2790:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1a24f0, 0x1a2520u, 0x1a2534u, 0x1a2560u, 0x1a2570u, 0x1a2580u, 0x1a25a0u, 0x1a25b0u, 0x1a25c4u, 0x1a25ccu, 0x1a25e0u, 0x1a25f4u, 0x1a2608u, 0x1a2610u, 0x1a2620u, 0x1a2624u, 0x1a2648u, 0x1a2658u, 0x1a2678u, 0x1a2680u, 0x1a26a4u, 0x1a26b0u, 0x1a26c8u, 0x1a26d0u, 0x1a26e0u, 0x1a26e4u, 0x1a2708u, 0x1a2718u, 0x1a272cu, 0x1a2758u, 0x1a278cu, 0x1a2790u);

TMB_WAITS(0x1a24f0);
// selectGame__9UiMemCard
TMB_ROUTINE(0x1a27a8, "selectGame__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a27e8u: goto L_1a27e8;
    case 0x1a2814u: goto L_1a2814;
    case 0x1a2990u: goto L_1a2990;
    case 0x1a29c0u: goto L_1a29c0;
    case 0x1a2c20u: goto L_1a2c20;
    case 0x1a2c24u: goto L_1a2c24;
    case 0x1a2c7cu: goto L_1a2c7c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffe660u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0xffffe4f8u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a3230u, 0x1a27e8u)) return; // printSavedGameList__9UiMemCardRbP17TmCoopMemCardDataP15TmSpMemCardDatab
L_1a27e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a2c7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u))); goto L_1a2814; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(3)); goto L_1a2c7c;
L_1a2814:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a2c7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x110u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu))); goto L_1a29c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = 0x1a0000ull;
    BZ_D(6) = BZ_D(6) | 0x8000ull;
    BZ_D(9) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(6) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(9));
    BZ_D(10) = 0x1b0000ull;
    BZ_D(14) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(10) = BZ_D(10) | 0x28f4ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x1da4u), BZ_W(2));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 11);
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(3) = BZ_D(3) & 0x1full;
    st<uint32_t>(call, (BZ_W(5) + 0x2354u), BZ_W(3));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(2) = BZ_D(2) & 0x3ull;
    st<uint32_t>(call, (BZ_W(6) + 0x6654u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = BZ_D(3) & 0x1ull;
    st<uint8_t>(call, (BZ_W(8) + 0x28ecu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(5) + 0x28eeu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28efu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28f0u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 4);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28f1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28f2u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(10));
L_1a2990:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(13));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(14));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(4) = BZ_SD(12) < 9ll ? 1u : 0u;
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a2990u)) return; goto L_1a2990; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a2c7c;
L_1a29c0:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(8) = 0x10000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(8) = BZ_D(8) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = 0x1b0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(9) = 0x1a0000ull;
    BZ_D(9) = BZ_D(9) | 0x8000ull;
    BZ_D(13) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & 0x1full;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    st<uint32_t>(call, (BZ_W(4) + 0x1da4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = BZ_D(3) & 0x1ull;
    st<uint8_t>(call, (BZ_W(5) + 0x28ecu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(5) + 0x28eeu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 2);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28efu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28f0u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 4);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28f1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 5);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x28f2u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(8));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 9);
    BZ_D(2) = BZ_D(2) & 0x3e0ull;
    st<uint32_t>(call, (BZ_W(4) + 0x1da8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 6);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(5) + 0x2940u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(2) = BZ_D(2) >> 7;
    st<uint8_t>(call, (BZ_W(4) + 0x2942u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x2943u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 9);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x2944u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 10);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x2945u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 11);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    st<uint8_t>(call, (BZ_W(4) + 0x2946u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(10));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(8));
    st<uint32_t>(call, (BZ_W(4) + 0x2360u), BZ_W(12));
    BZ_D(9) = bozo::sx32(BZ_W(10) + BZ_W(9));
    st<uint32_t>(call, (BZ_W(4) + 0x235cu), BZ_W(11));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & 0x1full;
    st<uint32_t>(call, (BZ_W(4) + 0x2354u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 5);
    BZ_D(3) = BZ_D(3) & 0x3ull;
    st<uint32_t>(call, (BZ_W(9) + 0x6654u), BZ_W(3)); goto L_1a2c24;
L_1a2c20:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
L_1a2c24:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0xffffe4f8u);
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(13));
    BZ_D(2) = bozo::sx32(BZ_W(13) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu));
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x28f4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(13));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0x18u));
    BZ_D(6) = BZ_SD(13) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x2948u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1a2c20u)) return; goto L_1a2c20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1a2c7c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1a27a8, 0x1a27e8u, 0x1a2814u, 0x1a2990u, 0x1a29c0u, 0x1a2c20u, 0x1a2c24u, 0x1a2c7cu);

TMB_WAITS(0x1a27a8);
// selectLevel__9UiMemCard
TMB_ROUTINE(0x1a2c98, "selectLevel__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a2d08u: goto L_1a2d08;
    case 0x1a2d18u: goto L_1a2d18;
    case 0x1a2d20u: goto L_1a2d20;
    case 0x1a2d48u: goto L_1a2d48;
    case 0x1a2d58u: goto L_1a2d58;
    case 0x1a2d7cu: goto L_1a2d7c;
    case 0x1a2d98u: goto L_1a2d98;
    case 0x1a2da4u: goto L_1a2da4;
    case 0x1a2dacu: goto L_1a2dac;
    case 0x1a2dc8u: goto L_1a2dc8;
    case 0x1a2dd0u: goto L_1a2dd0;
    case 0x1a2de0u: goto L_1a2de0;
    case 0x1a2de4u: goto L_1a2de4;
    case 0x1a2df4u: goto L_1a2df4;
    case 0x1a2df8u: goto L_1a2df8;
    case 0x1a2e18u: goto L_1a2e18;
    case 0x1a2e54u: goto L_1a2e54;
    case 0x1a2e58u: goto L_1a2e58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(5) = 0x420000ull;
    BZ_D(17) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x64f0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 3);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x4ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    { const bool c = BZ_D(4) == BZ_D(6); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (c) { goto L_1a2d08; } }
    { const bool c = BZ_D(2) != BZ_D(6); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1a2d18; } }
L_1a2d08:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1a2e58;
L_1a2d18:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1a3b50u, 0x1a2d20u)) return; // setMaxSelect__9UiMemCardi
L_1a2d20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = 0x420000ull; if (c) { goto L_1a2d48; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x2354u), BZ_W(4)); goto L_1a2e58;
L_1a2d48:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x6250u);
    BZ_D(19) = 0x4f0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0xfffffffcu);
L_1a2d58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x128u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a2d7cu)) return; // fontSetCursorAtSubPixel__Fiii
L_1a2d7c:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu))); goto L_1a2dac; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2d98u)) return; // textSize__9UiMemCardbbb
L_1a2d98:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1688u); if (call.callGuest(8, 0x1c4568u, 0x1a2da4u)) return; // fontSpritePrintCentered__FiPc
L_1a2da4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1a2df8;
L_1a2dac:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1a2dd0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2dc8u)) return; // textSize__9UiMemCardbbb
L_1a2dc8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1a2de4;
L_1a2dd0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2de0u)) return; // textSize__9UiMemCardbbb
L_1a2de0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1a2de4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(20)); if (call.callGuest(8, 0x1c4568u, 0x1a2df4u)) return; // fontSpritePrintCentered__FiPc
L_1a2df4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1a2df8:;
    BZ_D(2) = BZ_SD(17) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a2d58u)) return; goto L_1a2d58; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2e18u)) return; // textSize__9UiMemCardbbb
L_1a2e18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x10000ull; if (c) { goto L_1a2e54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(5) + 0x2354u), BZ_W(6)); goto L_1a2e58;
L_1a2e54:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a2e58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1a2c98, 0x1a2d08u, 0x1a2d18u, 0x1a2d20u, 0x1a2d48u, 0x1a2d58u, 0x1a2d7cu, 0x1a2d98u, 0x1a2da4u, 0x1a2dacu, 0x1a2dc8u, 0x1a2dd0u, 0x1a2de0u, 0x1a2de4u, 0x1a2df4u, 0x1a2df8u, 0x1a2e18u, 0x1a2e54u, 0x1a2e58u);

TMB_WAITS(0x1a2c98);
// askToSaveEndurance__9UiMemCard
TMB_ROUTINE(0x1a2e78, "askToSaveEndurance__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a2f08u: goto L_1a2f08;
    case 0x1a2f1cu: goto L_1a2f1c;
    case 0x1a2f28u: goto L_1a2f28;
    case 0x1a2f40u: goto L_1a2f40;
    case 0x1a2f54u: goto L_1a2f54;
    case 0x1a2f5cu: goto L_1a2f5c;
    case 0x1a2f6cu: goto L_1a2f6c;
    case 0x1a2f70u: goto L_1a2f70;
    case 0x1a2f90u: goto L_1a2f90;
    case 0x1a2fa8u: goto L_1a2fa8;
    case 0x1a2fb0u: goto L_1a2fb0;
    case 0x1a2fb8u: goto L_1a2fb8;
    case 0x1a2fbcu: goto L_1a2fbc;
    case 0x1a2fe0u: goto L_1a2fe0;
    case 0x1a3000u: goto L_1a3000;
    case 0x1a301cu: goto L_1a301c;
    case 0x1a3020u: goto L_1a3020;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(5) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xecu)));
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0x16d0u);
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0x7u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, BZ_W(9), BZ_D(4));
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0xfu), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, (BZ_W(9) + 0x8u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x7u), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, BZ_W(29), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0xfu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x8u), BZ_D(7));
    BZ_D(4) = BZ_SD(6) < 2ll ? 1u : 0u;
    BZ_D(9) = bozo::sx32(BZ_W(5) + 0xffffb4b8u);
    BZ_D(10) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0x7u), BZ_D(10));
    BZ_D(10) = bozo::ldr(rdram, ctx, rt, BZ_W(9), BZ_D(10));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x17u), BZ_D(10));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x10u), BZ_D(10));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u);
    if (BZ_D(4) != 0) BZ_D(3) = BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (c) { goto L_1a2f08; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1730u); if (call.callGuest(8, 0x21d6f0u, 0x1a2f08u)) return;
L_1a2f08:;
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a3b50u, 0x1a2f1cu)) return; // setMaxSelect__9UiMemCardi
L_1a2f1c:;
    BZ_D(2) = 0x480000ull;
    BZ_D(18) = BZ_D(29) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6ca0u);
L_1a2f28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = BZ_SD(17) < 2ll ? 1u : 0u; if (c) { goto L_1a2f40; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1a2f5c; } }
L_1a2f40:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2f54u)) return; // textSize__9UiMemCardbbb
L_1a2f54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu))); goto L_1a2f70;
L_1a2f5c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2f6cu)) return; // textSize__9UiMemCardbbb
L_1a2f6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu)));
L_1a2f70:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x128u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a2f90u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a2f90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x124u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1a2fb0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x1a2fa8u)) return; // fontSpritePrintCentered__FiPc
L_1a2fa8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1a2fbc;
L_1a2fb0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x1a2fb8u)) return; // fontSpritePrintCentered__FiPc
L_1a2fb8:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1a2fbc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a2f28u)) return; goto L_1a2f28; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a2fe0u)) return; // textSize__9UiMemCardbbb
L_1a2fe0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a3020; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x124u))); goto L_1a3000; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a3020;
L_1a3000:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(0)); if (c) { goto L_1a301c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(0));
L_1a301c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a3020:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1a2e78, 0x1a2f08u, 0x1a2f1cu, 0x1a2f28u, 0x1a2f40u, 0x1a2f54u, 0x1a2f5cu, 0x1a2f6cu, 0x1a2f70u, 0x1a2f90u, 0x1a2fa8u, 0x1a2fb0u, 0x1a2fb8u, 0x1a2fbcu, 0x1a2fe0u, 0x1a3000u, 0x1a301cu, 0x1a3020u);

TMB_WAITS(0x1a2e78);
// chooseToSave__9UiMemCard
TMB_ROUTINE(0x1a3040, "chooseToSave__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a30d8u: goto L_1a30d8;
    case 0x1a30f0u: goto L_1a30f0;
    case 0x1a30f8u: goto L_1a30f8;
    case 0x1a3110u: goto L_1a3110;
    case 0x1a3124u: goto L_1a3124;
    case 0x1a312cu: goto L_1a312c;
    case 0x1a313cu: goto L_1a313c;
    case 0x1a3140u: goto L_1a3140;
    case 0x1a3160u: goto L_1a3160;
    case 0x1a3178u: goto L_1a3178;
    case 0x1a3180u: goto L_1a3180;
    case 0x1a3188u: goto L_1a3188;
    case 0x1a318cu: goto L_1a318c;
    case 0x1a31b0u: goto L_1a31b0;
    case 0x1a31d8u: goto L_1a31d8;
    case 0x1a31fcu: goto L_1a31fc;
    case 0x1a3210u: goto L_1a3210;
    case 0x1a3214u: goto L_1a3214;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(10) = 0x480000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(6) = bozo::sx32(BZ_W(10) + 0x6cb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x17a8u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = 0x480000ull;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x134u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6cc0u);
    BZ_D(2) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(10) + 0x6cb0u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1a3b68u, 0x1a30d8u)) return; // setButtonPrompt__9UiMemCardPCc
L_1a30d8:;
    st<uint32_t>(call, (BZ_W(16) + 0x140u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc504u), BZ_W(0)); if (call.callGuest(8, 0x1a3b50u, 0x1a30f0u)) return; // setMaxSelect__9UiMemCardi
L_1a30f0:;
    BZ_D(2) = 0x480000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x6ce0u);
L_1a30f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = BZ_SD(17) < 2ll ? 1u : 0u; if (c) { goto L_1a3110; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1a312c; } }
L_1a3110:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a3124u)) return; // textSize__9UiMemCardbbb
L_1a3124:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu))); goto L_1a3140;
L_1a312c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a313cu)) return; // textSize__9UiMemCardbbb
L_1a313c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu)));
L_1a3140:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x128u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a3160u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a3160:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x124u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_1a3180; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x1a3178u)) return; // fontSpritePrintCentered__FiPc
L_1a3178:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1a318c;
L_1a3180:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x1a3188u)) return; // fontSpritePrintCentered__FiPc
L_1a3188:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1a318c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a30f8u)) return; goto L_1a30f8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a31b0u)) return; // textSize__9UiMemCardbbb
L_1a31b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a3214; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x134u))); if (c) { goto L_1a31d8; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(0)); goto L_1a3210; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a3214;
L_1a31d8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x134u), BZ_W(0)); goto L_1a3210; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x124u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a31fc; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x134u), BZ_W(3)); goto L_1a3214;
L_1a31fc:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(0));
L_1a3210:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a3214:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1a3040, 0x1a30d8u, 0x1a30f0u, 0x1a30f8u, 0x1a3110u, 0x1a3124u, 0x1a312cu, 0x1a313cu, 0x1a3140u, 0x1a3160u, 0x1a3178u, 0x1a3180u, 0x1a3188u, 0x1a318cu, 0x1a31b0u, 0x1a31d8u, 0x1a31fcu, 0x1a3210u, 0x1a3214u);

TMB_WAITS(0x1a3040);
// printSavedGameList__9UiMemCardRbP17TmCoopMemCardDataP15TmSpMemCardDatab
TMB_ROUTINE(0x1a3230, "printSavedGameList__9UiMemCardRbP17TmCoopMemCardDataP15TmSpMemCardDatab", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3290u: goto L_1a3290;
    case 0x1a32b8u: goto L_1a32b8;
    case 0x1a32e4u: goto L_1a32e4;
    case 0x1a32fcu: goto L_1a32fc;
    case 0x1a3314u: goto L_1a3314;
    case 0x1a331cu: goto L_1a331c;
    case 0x1a332cu: goto L_1a332c;
    case 0x1a3334u: goto L_1a3334;
    case 0x1a3338u: goto L_1a3338;
    case 0x1a3340u: goto L_1a3340;
    case 0x1a3350u: goto L_1a3350;
    case 0x1a3354u: goto L_1a3354;
    case 0x1a336cu: goto L_1a336c;
    case 0x1a3374u: goto L_1a3374;
    case 0x1a3398u: goto L_1a3398;
    case 0x1a33c4u: goto L_1a33c4;
    case 0x1a33ccu: goto L_1a33cc;
    case 0x1a33e4u: goto L_1a33e4;
    case 0x1a33e8u: goto L_1a33e8;
    case 0x1a3408u: goto L_1a3408;
    case 0x1a3420u: goto L_1a3420;
    case 0x1a3428u: goto L_1a3428;
    case 0x1a3438u: goto L_1a3438;
    case 0x1a343cu: goto L_1a343c;
    case 0x1a345cu: goto L_1a345c;
    case 0x1a346cu: goto L_1a346c;
    case 0x1a348cu: goto L_1a348c;
    case 0x1a3494u: goto L_1a3494;
    case 0x1a34b0u: goto L_1a34b0;
    case 0x1a34b8u: goto L_1a34b8;
    case 0x1a34e0u: goto L_1a34e0;
    case 0x1a34fcu: goto L_1a34fc;
    case 0x1a3504u: goto L_1a3504;
    case 0x1a3534u: goto L_1a3534;
    case 0x1a353cu: goto L_1a353c;
    case 0x1a3558u: goto L_1a3558;
    case 0x1a3574u: goto L_1a3574;
    case 0x1a357cu: goto L_1a357c;
    case 0x1a35bcu: goto L_1a35bc;
    case 0x1a35c0u: goto L_1a35c0;
    case 0x1a35f4u: goto L_1a35f4;
    case 0x1a3618u: goto L_1a3618;
    case 0x1a361cu: goto L_1a361c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc650u)));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(16));
    BZ_D(16) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(20));
    BZ_D(3) = BZ_D(2) < 0xaull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(30));
    if (BZ_D(3) != 0) BZ_D(5) = BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(23));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(22));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0x1b0u), BZ_F(20)); if (call.callGuest(8, 0x1a3b50u, 0x1a3290u)) return; // setMaxSelect__9UiMemCardi
L_1a3290:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(3) = BZ_D(16) ^ 0x1ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (c) { goto L_1a3374; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a32b8u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a32b8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(18), BZ_W(0)); goto L_1a3338; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); goto L_1a331c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18be18u, 0x1a32e4u)) return; // doesTwistedSaveExist__17TwistedMemoryCardR9_MCStatus
L_1a32e4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a32fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a3334; } }
L_1a32fc:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(28) + 0xffffc650u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18c5a8u, 0x1a3314u)) return; // spGetGameListing__17TwistedMemoryCardP15TmSpMemCardDataRUi
L_1a3314:;
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_W(2)); goto L_1a3354;
L_1a331c:;
    BZ_D(16) = 0x10000ull;
    BZ_D(16) = BZ_D(16) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x18bf98u, 0x1a332cu)) return; // doesCoopSaveExist__17TwistedMemoryCard
L_1a332c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a3340; } }
L_1a3334:;
    st<uint32_t>(call, BZ_W(18), BZ_W(0));
L_1a3338:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1a361c;
L_1a3340:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(28) + 0xffffc650u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16)); if (call.callGuest(8, 0x18c958u, 0x1a3350u)) return; // coopGetGameListing__17TwistedMemoryCardP17TmCoopMemCardDataRUi
L_1a3350:;
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_W(2));
L_1a3354:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x100u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, BZ_W(18), BZ_W(2)); goto L_1a336c; } }
    st<uint32_t>(call, BZ_W(17), BZ_W(3)); if (call.checkpoint(32, 0x1a3338u)) return; goto L_1a3338;
L_1a336c:;
    st<uint32_t>(call, (BZ_W(17) + 0xf0u), BZ_W(2)); goto L_1a3618;
L_1a3374:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x12cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x128u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a3398u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a3398:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28u); if (c) { goto L_1a33cc; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(7) = 0x4f0000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x17c0u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(3) - BZ_W(6)); if (call.callGuest(8, 0x1c44d8u, 0x1a33c4u)) return;
L_1a33c4:;
    BZ_D(2) = 0x440000ull; goto L_1a33e8;
L_1a33cc:;
    BZ_D(7) = 0x4f0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x17d8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u); if (call.callGuest(8, 0x1c44d8u, 0x1a33e4u)) return;
L_1a33e4:;
    BZ_D(2) = 0x440000ull;
L_1a33e8:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0x64a0u);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x24u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
L_1a3408:;
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1a3428; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a3420u)) return; // textSize__9UiMemCardbbb
L_1a3420:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1a343c;
L_1a3428:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x19f118u, 0x1a3438u)) return; // textSize__9UiMemCardbbb
L_1a3438:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u)));
L_1a343c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(30)); if (c) { goto L_1a346c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = BZ_D(5) & 0x1full; if (call.callGuest(8, 0x1a3650u, 0x1a345cu)) return; // getLevelNames__9UiMemCardiPc
L_1a345c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc650u))); if (c) { goto L_1a3494; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1a361c;
L_1a346c:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(22));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 11);
    BZ_D(5) = BZ_D(5) & 0x1full; if (call.callGuest(8, 0x1a3650u, 0x1a348cu)) return; // getLevelNames__9UiMemCardiPc
L_1a348c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc650u))); if (c) { if (call.checkpoint(32, 0x1a3338u)) return; goto L_1a3338; } }
L_1a3494:;
    BZ_D(2) = BZ_D(16) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x110u))); goto L_1a34b8; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x17f0u); if (call.callGuest(8, 0x21d6f0u, 0x1a34b0u)) return;
L_1a34b0:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1a35c0;
L_1a34b8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1a353c; } }
    BZ_D(2) = 0x4f0000ull;
    { const bool c = BZ_SD(16) < 0; BZ_D(18) = bozo::sx32(BZ_W(2) + 0x1800u); if (c) { goto L_1a34e0; } }
    BZ_F(12) = BZ_W(16);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_1a34fc;
L_1a34e0:;
    BZ_D(2) = BZ_D(16) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_1a34fc:;
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x1a3504u)) return; // fptodp
L_1a3504:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(22));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x1a3534u)) return;
L_1a3534:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1a35c0;
L_1a353c:;
    { const bool c = BZ_SD(16) < 0; BZ_D(18) = bozo::sx32(BZ_W(2) + 0x1818u); if (c) { goto L_1a3558; } }
    BZ_F(12) = BZ_W(16);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_1a3574;
L_1a3558:;
    BZ_D(2) = BZ_D(16) & 0x1ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_1a3574:;
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x1a357cu)) return; // fptodp
L_1a357c:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(30));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(2) >> 12);
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(10) = BZ_D(10) & 0x7cull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21d6f0u, 0x1a35bcu)) return;
L_1a35bc:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1u);
L_1a35c0:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x114u)));
    BZ_D(8) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(2), BZ_W(22));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x3cu);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffff88u);
    BZ_D(6) = bozo::sx32(BZ_W(8) - BZ_W(6)); if (call.callGuest(8, 0x1c44a8u, 0x1a35f4u)) return;
L_1a35f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(2) = BZ_D(2) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu))); if (call.checkpoint(32, 0x1a3408u)) return; goto L_1a3408; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a3618u)) return; // textSize__9UiMemCardbbb
L_1a3618:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc650u)));
L_1a361c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1b0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1c0u); return; }
}
TMB_RESUMES(0x1a3230, 0x1a3290u, 0x1a32b8u, 0x1a32e4u, 0x1a32fcu, 0x1a3314u, 0x1a331cu, 0x1a332cu, 0x1a3334u, 0x1a3338u, 0x1a3340u, 0x1a3350u, 0x1a3354u, 0x1a336cu, 0x1a3374u, 0x1a3398u, 0x1a33c4u, 0x1a33ccu, 0x1a33e4u, 0x1a33e8u, 0x1a3408u, 0x1a3420u, 0x1a3428u, 0x1a3438u, 0x1a343cu, 0x1a345cu, 0x1a346cu, 0x1a348cu, 0x1a3494u, 0x1a34b0u, 0x1a34b8u, 0x1a34e0u, 0x1a34fcu, 0x1a3504u, 0x1a3534u, 0x1a353cu, 0x1a3558u, 0x1a3574u, 0x1a357cu, 0x1a35bcu, 0x1a35c0u, 0x1a35f4u, 0x1a3618u, 0x1a361cu);

TMB_WAITS(0x1a3230);
// getLevelNames__9UiMemCardiPc
TMB_ROUTINE(0x1a3650, "getLevelNames__9UiMemCardiPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3698u: goto L_1a3698;
    case 0x1a36a8u: goto L_1a36a8;
    case 0x1a36d0u: goto L_1a36d0;
    case 0x1a36d8u: goto L_1a36d8;
    case 0x1a3710u: goto L_1a3710;
    case 0x1a3718u: goto L_1a3718;
    case 0x1a374cu: goto L_1a374c;
    case 0x1a3750u: goto L_1a3750;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(2) = 0x420000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x64f0u);
    BZ_D(3) = BZ_D(3) | 0x4ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x15u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(7));
    { const bool c = BZ_D(5) == BZ_D(2); st<uint32_t>(call, BZ_W(29), BZ_W(5)); if (c) { goto L_1a3698; } }
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x110u))); goto L_1a36a8; } }
L_1a3698:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(3)); goto L_1a3750;
L_1a36a8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x420000ull; if (c) { goto L_1a36d8; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6570u);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = BZ_D(10) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1838u); if (call.callGuest(8, 0x21d6f0u, 0x1a36d0u)) return;
L_1a36d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a3750;
L_1a36d8:;
    { const bool c = BZ_D(5) != BZ_D(7); BZ_D(3) = bozo::sx32(BZ_W(5) << 2); if (c) { goto L_1a3718; } }
    BZ_D(2) = 0x420000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6570u);
    BZ_D(6) = 0x420000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x6250u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(4) = BZ_D(10) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1848u); if (call.callGuest(8, 0x21d6f0u, 0x1a3710u)) return;
L_1a3710:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1a3750;
L_1a3718:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6570u);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(9) = 0x420000ull;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x6250u);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 5);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = 0x4f0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(9));
    BZ_D(4) = BZ_D(10) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1858u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(9)); if (call.callGuest(8, 0x21d6f0u, 0x1a374cu)) return;
L_1a374c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1a3750:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1a3650, 0x1a3698u, 0x1a36a8u, 0x1a36d0u, 0x1a36d8u, 0x1a3710u, 0x1a3718u, 0x1a374cu, 0x1a3750u);

// selectSaveSlot__9UiMemCard
TMB_ROUTINE(0x1a3760, "selectSaveSlot__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a37a8u: goto L_1a37a8;
    case 0x1a37c8u: goto L_1a37c8;
    case 0x1a37fcu: goto L_1a37fc;
    case 0x1a3810u: goto L_1a3810;
    case 0x1a3818u: goto L_1a3818;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(2) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x235cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x124u)));
    BZ_D(2) = BZ_D(2) ^ 0x4ull;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x110u), BZ_W(2)); if (c) { goto L_1a37a8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(3)); goto L_1a3818;
L_1a37a8:;
    BZ_D(6) = 0x500000ull;
    BZ_D(7) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffe728u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffe890u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1a3230u, 0x1a37c8u)) return; // printSavedGameList__9UiMemCardRbP17TmCoopMemCardDataP15TmSpMemCardDatab
L_1a37c8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a3818; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu))); goto L_1a37fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu))); goto L_1a37fc; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a3818; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
L_1a37fc:;
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { st<uint32_t>(call, (BZ_W(16) + 0xf8u), BZ_W(3)); goto L_1a3810; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xf8u), BZ_W(3));
L_1a3810:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x168u), static_cast<uint8_t>(BZ_W(0)));
L_1a3818:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1a3760, 0x1a37a8u, 0x1a37c8u, 0x1a37fcu, 0x1a3810u, 0x1a3818u);

TMB_WAITS(0x1a3760);
// askOverwrite__9UiMemCard
TMB_ROUTINE(0x1a3828, "askOverwrite__9UiMemCard", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a386cu: goto L_1a386c;
    case 0x1a3874u: goto L_1a3874;
    case 0x1a3878u: goto L_1a3878;
    case 0x1a3888u: goto L_1a3888;
    case 0x1a3894u: goto L_1a3894;
    case 0x1a38a8u: goto L_1a38a8;
    case 0x1a38c0u: goto L_1a38c0;
    case 0x1a38d4u: goto L_1a38d4;
    case 0x1a38dcu: goto L_1a38dc;
    case 0x1a38ecu: goto L_1a38ec;
    case 0x1a38f0u: goto L_1a38f0;
    case 0x1a3910u: goto L_1a3910;
    case 0x1a3928u: goto L_1a3928;
    case 0x1a3930u: goto L_1a3930;
    case 0x1a3938u: goto L_1a3938;
    case 0x1a393cu: goto L_1a393c;
    case 0x1a3960u: goto L_1a3960;
    case 0x1a3984u: goto L_1a3984;
    case 0x1a39a4u: goto L_1a39a4;
    case 0x1a39b4u: goto L_1a39b4;
    case 0x1a39bcu: goto L_1a39bc;
    case 0x1a39c8u: goto L_1a39c8;
    case 0x1a39ccu: goto L_1a39cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfcu))); goto L_1a3878; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(4) = 0x10000ull;
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(17));
    BZ_D(4) = BZ_D(4) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x18bef8u, 0x1a386cu)) return; // doesGlobalDataExist__17TwistedMemoryCard
L_1a386c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(17)); goto L_1a3874; } }
L_1a3874:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfcu)));
L_1a3878:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a3888; } }
    st<uint8_t>(call, (BZ_W(16) + 0x168u), static_cast<uint8_t>(BZ_W(0))); goto L_1a39cc;
L_1a3888:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1a3b50u, 0x1a3894u)) return; // setMaxSelect__9UiMemCardi
L_1a3894:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = 0x480000ull;
    BZ_D(2) = 0x480000ull;
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x6cf0u);
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x6d00u);
L_1a38a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = BZ_SD(17) < 2ll ? 1u : 0u; if (c) { goto L_1a38c0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1a38dc; } }
L_1a38c0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a38d4u)) return; // textSize__9UiMemCardbbb
L_1a38d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu))); goto L_1a38f0;
L_1a38dc:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a38ecu)) return; // textSize__9UiMemCardbbb
L_1a38ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x11cu)));
L_1a38f0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x12cu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x128u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x1c47b8u, 0x1a3910u)) return; // fontSetCursorAtSubPixel__Fiii
L_1a3910:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_1a3930; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x1a3928u)) return; // fontSpritePrintCentered__FiPc
L_1a3928:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_1a393c;
L_1a3930:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4568u, 0x1a3938u)) return; // fontSpritePrintCentered__FiPc
L_1a3938:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_1a393c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(2) = BZ_SD(17) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u); if (c) { if (call.checkpoint(32, 0x1a38a8u)) return; goto L_1a38a8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19f118u, 0x1a3960u)) return; // textSize__9UiMemCardbbb
L_1a3960:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x144u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1a39cc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xbcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe4u))); goto L_1a39a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1a39e8u, 0x1a3984u)) return; // doStandardAccessChecks__9UiMemCardP9_MCStatus
L_1a3984:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { goto L_1a39c8; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x9e48ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull; goto L_1a39cc;
L_1a39a4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1a39bc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x19e388u, 0x1a39b4u)) return; // reset__9UiMemCardb
L_1a39b4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1a39cc;
L_1a39bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
L_1a39c8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1a39cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1a3828, 0x1a386cu, 0x1a3874u, 0x1a3878u, 0x1a3888u, 0x1a3894u, 0x1a38a8u, 0x1a38c0u, 0x1a38d4u, 0x1a38dcu, 0x1a38ecu, 0x1a38f0u, 0x1a3910u, 0x1a3928u, 0x1a3930u, 0x1a3938u, 0x1a393cu, 0x1a3960u, 0x1a3984u, 0x1a39a4u, 0x1a39b4u, 0x1a39bcu, 0x1a39c8u, 0x1a39ccu);

TMB_WAITS(0x1a3828);
// doStandardAccessChecks__9UiMemCardP9_MCStatus
TMB_ROUTINE(0x1a39e8, "doStandardAccessChecks__9UiMemCardP9_MCStatus", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3a18u: goto L_1a3a18;
    case 0x1a3a24u: goto L_1a3a24;
    case 0x1a3a38u: goto L_1a3a38;
    case 0x1a3a48u: goto L_1a3a48;
    case 0x1a3a70u: goto L_1a3a70;
    case 0x1a3a74u: goto L_1a3a74;
    case 0x1a3a94u: goto L_1a3a94;
    case 0x1a3ae8u: goto L_1a3ae8;
    case 0x1a3b30u: goto L_1a3b30;
    case 0x1a3b34u: goto L_1a3b34;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(17) = 0x10000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(17) | 0x9e48ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
L_1a3a18:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1dcfe0u, 0x1a3a24u)) return; // getCardInfo__10MemoryCardPi
L_1a3a24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17)); if (call.callGuest(8, 0x1dcfe0u, 0x1a3a38u)) return; // getCardInfo__10MemoryCardPi
L_1a3a38:;
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u))); if (c) { if (call.checkpoint(32, 0x1a3a18u)) return; goto L_1a3a18; } }
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(19), BZ_W(18)); goto L_1a3a48; } }
L_1a3a48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb8u)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x9e48ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x40u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(18) + 0xfffffffdu); goto L_1a3a74; } }
    st<uint32_t>(call, (BZ_W(2) + 0x40u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x19f408u, 0x1a3a70u)) return; // calcCurSaveSize__9UiMemCard
L_1a3a70:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xfffffffdu);
L_1a3a74:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1a3a94; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xc0u), BZ_W(3)); goto L_1a3b34;
L_1a3a94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1a3ae8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xdcu)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1a3ae8; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x118u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x80u)));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xdcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(0)); goto L_1a3b34;
L_1a3ae8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1a3b34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1a3b30; } }
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xfcu), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x80u)));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xe0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xd4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(0)); goto L_1a3b34;
L_1a3b30:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1a3b34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1a39e8, 0x1a3a18u, 0x1a3a24u, 0x1a3a38u, 0x1a3a48u, 0x1a3a70u, 0x1a3a74u, 0x1a3a94u, 0x1a3ae8u, 0x1a3b30u, 0x1a3b34u);

TMB_WAITS(0x1a39e8);
// setMaxSelect__9UiMemCardi
TMB_ROUTINE(0x1a3b50, "setMaxSelect__9UiMemCardi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xbcu)));
    st<uint32_t>(call, (BZ_W(4) + 0xb8u), BZ_W(5));
    BZ_D(3) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(5);
    { st<uint32_t>(call, (BZ_W(4) + 0xbcu), BZ_W(2)); return; }
}

// setButtonPrompt__9UiMemCardPCc
TMB_ROUTINE(0x1a3b68, "setButtonPrompt__9UiMemCardPCc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1a3b80u: goto L_1a3b80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x168u); if (call.callGuest(8, 0x21dcd0u, 0x1a3b80u)) return;
L_1a3b80:;
    st<uint32_t>(call, (BZ_W(16) + 0x1e8u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1a3b68, 0x1a3b80u);

}
