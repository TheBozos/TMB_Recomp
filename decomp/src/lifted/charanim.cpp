// TMB decompilation: charanim, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// skeletonPush__FPP9_hierheadsPA3_A3_f
TMB_ROUTINE(0x201708, "skeletonPush__FPP9_hierheadsPA3_A3_f", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curStackIndex)));
    BZ_D(7) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1db0u); // skelNodeStack
    BZ_D(8) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x15b0u); // animMatStack
    st<uint32_t>(call, BZ_GP(sym::curStackIndex), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(7) = ld<uint16_t>(call, BZ_GP(sym::curStackIndex));
    st<uint16_t>(call, (BZ_W(3) + 0x6u), static_cast<uint16_t>(BZ_W(5)));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(8));
    st<uint16_t>(call, (BZ_W(3) + 0x4u), static_cast<uint16_t>(BZ_W(7))); call.jumpGuest(0x1daff8u); return; /* mathfCopyMatrix__FPA3_fT0 */
    call.jumpGuest(0x20174cu); return; // falls through
}

// skeletonPop__FPP14_skeletonStackPP9_hierhead
TMB_ROUTINE(0x201750, "skeletonPop__FPP14_skeletonStackPP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2017a4u: goto L_2017a4;
    case 0x2017a8u: goto L_2017a8;
    case 0x2017acu: goto L_2017ac;
    default: break;
    }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::curStackIndex)));
    { const bool c = BZ_SD(7) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_2017ac; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1db0u); // skelNodeStack
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint32_t>(call, BZ_W(4), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(6) + 0x6u));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(6) + 0x6u))));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_2017a4; } }
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(6) + 0x6u), static_cast<uint16_t>(BZ_W(2)));
    st<uint32_t>(call, BZ_W(6), BZ_W(3)); goto L_2017a8;
L_2017a4:;
    st<uint32_t>(call, BZ_GP(sym::curStackIndex), BZ_W(2));
L_2017a8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_2017ac:;
    { return; }
}
TMB_RESUMES(0x201750, 0x2017a4u, 0x2017a8u, 0x2017acu);

// skeletonTraverse
TMB_ROUTINE(0x2017b8, "skeletonTraverse", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x201808u: goto L_201808;
    case 0x201818u: goto L_201818;
    case 0x201858u: goto L_201858;
    case 0x201884u: goto L_201884;
    case 0x2018a4u: goto L_2018a4;
    case 0x2018c0u: goto L_2018c0;
    case 0x2018ccu: goto L_2018cc;
    case 0x201920u: goto L_201920;
    case 0x201924u: goto L_201924;
    case 0x201944u: goto L_201944;
    case 0x201948u: goto L_201948;
    case 0x201968u: goto L_201968;
    case 0x20196cu: goto L_20196c;
    case 0x20198cu: goto L_20198c;
    case 0x201990u: goto L_201990;
    case 0x2019b0u: goto L_2019b0;
    case 0x2019b4u: goto L_2019b4;
    case 0x2019d4u: goto L_2019d4;
    case 0x2019d8u: goto L_2019d8;
    case 0x201a04u: goto L_201a04;
    case 0x201a30u: goto L_201a30;
    case 0x201a40u: goto L_201a40;
    case 0x201a48u: goto L_201a48;
    case 0x201a54u: goto L_201a54;
    case 0x201a60u: goto L_201a60;
    case 0x201a68u: goto L_201a68;
    case 0x201a7cu: goto L_201a7c;
    case 0x201a8cu: goto L_201a8c;
    case 0x201a90u: goto L_201a90;
    case 0x201a9cu: goto L_201a9c;
    case 0x201ac0u: goto L_201ac0;
    case 0x201af8u: goto L_201af8;
    case 0x201b04u: goto L_201b04;
    case 0x201b18u: goto L_201b18;
    case 0x201b38u: goto L_201b38;
    case 0x201b70u: goto L_201b70;
    case 0x201b84u: goto L_201b84;
    case 0x201b94u: goto L_201b94;
    case 0x201ba4u: goto L_201ba4;
    case 0x201bc0u: goto L_201bc0;
    case 0x201bf8u: goto L_201bf8;
    case 0x201c0cu: goto L_201c0c;
    case 0x201c30u: goto L_201c30;
    case 0x201c68u: goto L_201c68;
    case 0x201c78u: goto L_201c78;
    case 0x201c7cu: goto L_201c7c;
    case 0x201c84u: goto L_201c84;
    case 0x201c8cu: goto L_201c8c;
    case 0x201c90u: goto L_201c90;
    case 0x201c98u: goto L_201c98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe70u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(30));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(16));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(22));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(21));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(17));
    st<uint32_t>(call, BZ_GP(sym::curStackIndex), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x4u); if (call.callGuest(8, 0x1db098u, 0x201808u)) return; // mathfUnitMatrix__FPA3_f
L_201808:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x201708u, 0x201818u)) return; // skeletonPush__FPP9_hierheadsPA3_A3_f
L_201818:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(30) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xdcu), BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0xd0u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0xd4u);
    st<uint32_t>(call, (BZ_W(29) + 0xe4u), BZ_W(16));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xecu), BZ_W(3)); goto L_201c8c;
L_201858:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_D(4) < 0x4ull ? 1u : 0u; if (c) { goto L_201b84; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_201884; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe8u))); if (c) { goto L_201b18; } }
     goto L_201c90;
L_201884:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_201c0c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe8u))); if (c) { goto L_201c90; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be768u, 0x2018a4u)) return; // animationCheckDirty__FP17_animCharInstanceP14_animtransform
L_2018a4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x10u))));
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_2018c0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
     goto L_2018cc;
L_2018c0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
L_2018cc:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe8u))); if (c) { goto L_201c90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xc0u));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_201a9c; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u)))); goto L_201924; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_201920; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
L_201920:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x14u))));
L_201924:;
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u)))); goto L_201948; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_201944; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
L_201944:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x16u))));
L_201948:;
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u)))); goto L_20196c; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_201968; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(0));
L_201968:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x18u))));
L_20196c:;
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au)))); goto L_201990; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_20198c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x30u), BZ_F(0));
L_20198c:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1au))));
L_201990:;
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu)))); goto L_2019b4; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_2019b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
L_2019b0:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x1cu))));
L_2019b4:;
    { const bool c = BZ_SD(3) < 0; if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x20u)); goto L_2019d8; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_2019d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_2019d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
L_2019d8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe0u)));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(1)); if (call.callGuest(8, 0x1db370u, 0x201a04u)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_201a04:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_201a68; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_201a48; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x201a30u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201a30:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x201a40u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201a40:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u); goto L_201a90;
L_201a48:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x201a54u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201a54:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x201a60u)) return; // mathfCopyMatrix__FPA3_fT0
L_201a60:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u); goto L_201a90;
L_201a68:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_201a8c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x201a7cu)) return; // mathfCopyMatrix__FPA3_fT0
L_201a7c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x201a8cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_201a8c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
L_201a90:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x201a9cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_201a9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x4u))));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x15b0u); // animMatStack
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3)); if (call.callGuest(8, 0x1da318u, 0x201ac0u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201ac0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(22));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_SD(4) < 0; BZ_D(4) = bozo::sx32(BZ_W(4) << 6); if (c) { goto L_201af8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1da318u, 0x201af8u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201af8:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be8c0u, 0x201b04u)) return; // animationClearDirty__FP17_animCharInstanceP14_animtransform
L_201b04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0xccu); if (c) { goto L_201c84; } }
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x4u)))); goto L_201c7c;
L_201b18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x15b0u); // animMatStack
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x4u))));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (call.callGuest(8, 0x1daff8u, 0x201b38u)) return; // mathfCopyMatrix__FPA3_fT0
L_201b38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(22));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_SD(4) < 0; BZ_D(4) = bozo::sx32(BZ_W(4) << 6); if (c) { goto L_201b70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1da318u, 0x201b70u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201b70:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) << 16); if (c) { goto L_201c84; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x20u); goto L_201c78;
L_201b84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x4u)))); if (call.callGuest(8, 0x1db098u, 0x201b94u)) return; // mathfUnitMatrix__FPA3_f
L_201b94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd8u)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x201ba4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_201ba4:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x15b0u); // animMatStack
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x201bc0u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201bc0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(22));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_SD(4) < 0; BZ_D(4) = bozo::sx32(BZ_W(4) << 6); if (c) { goto L_201bf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1da318u, 0x201bf8u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201bf8:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) << 16); if (c) { goto L_201c84; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1cu); goto L_201c78;
L_201c0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x15b0u); // animMatStack
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x4u))));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) << 6);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3)); if (call.callGuest(8, 0x1da318u, 0x201c30u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201c30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(22));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_SD(4) < 0; BZ_D(4) = bozo::sx32(BZ_W(4) << 6); if (c) { goto L_201c68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x14u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe4u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1da318u, 0x201c68u)) return; // mathfMulMatrix__FPA3_fT0T0
L_201c68:;
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(17) + 0x8u));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) << 16); if (c) { goto L_201c84; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x50u);
L_201c78:;
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
L_201c7c:;
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201708u, 0x201c84u)) return; // skeletonPush__FPP9_hierheadsPA3_A3_f
L_201c84:;
    BZ_D(22) = BZ_D(21) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
L_201c8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xe8u)));
L_201c90:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xecu))); if (call.callGuest(8, 0x201750u, 0x201c98u)) return; // skeletonPop__FPP14_skeletonStackPP9_hierhead
L_201c98:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u))); if (c) { if (call.checkpoint(32, 0x201858u)) return; goto L_201858; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x190u); return; }
}
TMB_RESUMES(0x2017b8, 0x201808u, 0x201818u, 0x201858u, 0x201884u, 0x2018a4u, 0x2018c0u, 0x2018ccu, 0x201920u, 0x201924u, 0x201944u, 0x201948u, 0x201968u, 0x20196cu, 0x20198cu, 0x201990u, 0x2019b0u, 0x2019b4u, 0x2019d4u, 0x2019d8u, 0x201a04u, 0x201a30u, 0x201a40u, 0x201a48u, 0x201a54u, 0x201a60u, 0x201a68u, 0x201a7cu, 0x201a8cu, 0x201a90u, 0x201a9cu, 0x201ac0u, 0x201af8u, 0x201b04u, 0x201b18u, 0x201b38u, 0x201b70u, 0x201b84u, 0x201b94u, 0x201ba4u, 0x201bc0u, 0x201bf8u, 0x201c0cu, 0x201c30u, 0x201c68u, 0x201c78u, 0x201c7cu, 0x201c84u, 0x201c8cu, 0x201c90u, 0x201c98u);

}
