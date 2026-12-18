// TMB decompilation: death3, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Death3Update__Fv
TMB_ROUTINE(0x120078, "Death3Update__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1200d8u: goto L_1200d8;
    case 0x1200f8u: goto L_1200f8;
    case 0x120130u: goto L_120130;
    case 0x120144u: goto L_120144;
    case 0x120168u: goto L_120168;
    case 0x120178u: goto L_120178;
    case 0x120188u: goto L_120188;
    case 0x120198u: goto L_120198;
    case 0x1201b8u: goto L_1201b8;
    case 0x1201c0u: goto L_1201c0;
    case 0x1201f8u: goto L_1201f8;
    case 0x1201fcu: goto L_1201fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x294cu)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_120144; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(19) = bozo::sx32(BZ_W(2) + 0x5110u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = BZ_D(17) ^ 0x3ull;
L_1200d8:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = BZ_D(17) ^ 0xbull;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(0);
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(20);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(19)); if (call.callGuest(8, 0x21d228u, 0x1200f8u)) return;
L_1200f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fa980)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ae4u));
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1e74c0u, 0x120130u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_120130:;
    BZ_D(3) = BZ_SD(17) < 12ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_D(17) ^ 0x3ull; if (c) { if (call.checkpoint(32, 0x1200d8u)) return; goto L_1200d8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1201fc;
L_120144:;
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x41200000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(22) = BZ_W(0);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x120168u)) return; // mathfRandf__Fff
L_120168:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x120178u)) return; // mathfRandf__Fff
L_120178:;
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x120188u)) return; // mathfRandf__Fff
L_120188:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x120198u)) return; // mathfRand__Fii
L_120198:;
    BZ_D(3) = 0x230000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5110u); // conductorPos
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1201b8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1201b8:;
     if (call.callGuest(8, 0x21d228u, 0x1201c0u)) return;
L_1201c0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blueWhite_4fa97c)));
    BZ_F(12) = BZ_F(22);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(15) = BZ_W(1);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x1201f8u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_1201f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1201fc:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x120078, 0x1200d8u, 0x1200f8u, 0x120130u, 0x120144u, 0x120168u, 0x120178u, 0x120188u, 0x120198u, 0x1201b8u, 0x1201c0u, 0x1201f8u, 0x1201fcu);

}
