// TMB decompilation: ieGs, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// calcFrameBufferPositions__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsssRsT5T5
TMB_ROUTINE(0x1d61a8, "calcFrameBufferPositions__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsssRsT5T5", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint16_t>(call, BZ_W(10), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x7ffu);
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(5);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 11));
    st<uint16_t>(call, BZ_W(8), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    { st<uint16_t>(call, BZ_W(9), static_cast<uint16_t>(BZ_W(2))); return; }
}

// ieGsSetDefDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsP8_viewdefsss
TMB_ROUTINE(0x1d61e8, "ieGsSetDefDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsP8_viewdefsss", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6254u: goto L_1d6254;
    case 0x1d6278u: goto L_1d6278;
    case 0x1d627cu: goto L_1d627c;
    case 0x1d62a0u: goto L_1d62a0;
    case 0x1d6378u: goto L_1d6378;
    case 0x1d6394u: goto L_1d6394;
    case 0x1d63e0u: goto L_1d63e0;
    case 0x1d63f8u: goto L_1d63f8;
    case 0x1d64b4u: goto L_1d64b4;
    case 0x1d64d0u: goto L_1d64d0;
    case 0x1d65a8u: goto L_1d65a8;
    case 0x1d65c4u: goto L_1d65c4;
    case 0x1d6608u: goto L_1d6608;
    case 0x1d6620u: goto L_1d6620;
    case 0x1d66d4u: goto L_1d66d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 16);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 16);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(19) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(18) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(20) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 16));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
    BZ_D(2) = BZ_D(6) < 0x105ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_1d6254; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x173u);
    st<uint16_t>(call, (BZ_W(29) + 0x24u), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(29) + 0x22u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(29) + 0x20u), static_cast<uint16_t>(BZ_W(2))); goto L_1d627c;
L_1d6254:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x22u);
    BZ_D(10) = bozo::sx32(BZ_W(29) + 0x24u); if (call.callGuest(8, 0x1d61a8u, 0x1d6278u)) return; // calcFrameBufferPositions__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsssRsT5T5
L_1d6278:;
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
L_1d627c:;
    BZ_D(7) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 16));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xfffffe00u); if (call.callGuest(8, 0x203538u, 0x1d62a0u)) return;
L_1d62a0:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint8_t>(call, (BZ_W(16) + 0x1u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = 0xffffffffff800000ull;
    BZ_D(6) = BZ_D(6) | 0xfffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(2) = BZ_D(4) >> 44;
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x20u))));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(5) = BZ_D(5) & 0x1ffull;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(7) = BZ_D(7) & BZ_D(21);
    BZ_D(2) = BZ_D(2) << 44;
    BZ_D(7) = BZ_D(7) | BZ_D(5);
    BZ_D(4) = BZ_D(4) & BZ_D(6);
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(8) = 0xffffffffffc00000ull;
    BZ_D(8) = BZ_D(8) | 0x7ffull;
    BZ_D(8) = BZ_D(8) << 16;
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(8) = BZ_D(8) << 16;
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfffff000u);
    BZ_D(2) = BZ_D(7) & BZ_D(8);
    BZ_D(6) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(6) = BZ_D(6) | BZ_D(8);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) << 28;
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    st<uint64_t>(call, (BZ_W(16) + 0x30u), BZ_D(4));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x90u);
    st<uint64_t>(call, BZ_W(16), BZ_D(6));
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(7));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xau)))); if (call.callGuest(8, 0x2037a8u, 0x1d6378u)) return;
L_1d6378:;
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x110u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xau))));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x204b50u, 0x1d6394u)) return;
L_1d6394:;
    BZ_D(4) = BZ_D(20) & 0xfull;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x20u))));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(16) + 0x90u));
    BZ_D(22) = BZ_D(4) << 24;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x110u));
    BZ_D(2) = BZ_D(2) & 0x1ffull;
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x24u))));
    BZ_D(5) = BZ_D(5) & BZ_D(21);
    BZ_D(3) = BZ_D(3) & BZ_D(21);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = BZ_D(4) | BZ_D(22);
    st<uint64_t>(call, (BZ_W(16) + 0x110u), BZ_D(3));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(18) != BZ_D(0); st<uint64_t>(call, (BZ_W(16) + 0x90u), BZ_D(5)); if (c) { goto L_1d63e0; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 17;
    BZ_D(2) = BZ_D(4) | BZ_D(2);
L_1d63e0:;
    st<uint64_t>(call, (BZ_W(16) + 0xa0u), BZ_D(2));
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_1d63f8; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 17;
    BZ_D(5) = BZ_D(5) | BZ_D(2);
L_1d63f8:;
    BZ_Q(6) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffff8000u);
    st128(call, (BZ_W(16) + 0x80u), &BZ_Q(6));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) >> 4;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x80u));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0xfffffff0u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x88u));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    st<uint64_t>(call, (BZ_W(16) + 0x120u), BZ_D(5));
    BZ_D(2) = BZ_D(2) | BZ_D(8);
    BZ_D(3) = BZ_D(3) & BZ_D(30);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(7) = BZ_D(0) | 0x8000ull;
    BZ_D(7) = BZ_D(7) << 45;
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(3) = BZ_D(3) | BZ_D(23);
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    st<uint64_t>(call, (BZ_W(16) + 0x88u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(16) + 0x80u), BZ_D(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x190u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(17) + 0x6u));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(17) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(8) >> 1);
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(17) + 0x1cu));
    BZ_D(3) = bozo::sx32(BZ_W(9) >> 1);
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 16);
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 16));
    BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 16));
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(9) >> 16));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0)); if (call.callGuest(8, 0x203990u, 0x1d64b4u)) return;
L_1d64b4:;
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xau))));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203538u, 0x1d64d0u)) return;
L_1d64d0:;
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(16) + 0x58u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint8_t>(call, (BZ_W(16) + 0x41u), static_cast<uint8_t>(BZ_W(8)));
    BZ_D(7) = 0xffffffffff800000ull;
    BZ_D(7) = BZ_D(7) | 0xfffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(2) = BZ_D(6) >> 44;
    BZ_D(8) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x22u))));
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(16) + 0x50u));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(8) = BZ_D(8) & 0x1ffull;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(10) = BZ_D(10) & BZ_D(21);
    BZ_D(10) = BZ_D(10) | BZ_D(8);
    BZ_D(6) = BZ_D(6) & BZ_D(7);
    BZ_D(2) = BZ_D(2) << 44;
    BZ_D(8) = 0xffffffffffc00000ull;
    BZ_D(8) = BZ_D(8) | 0x7ffull;
    BZ_D(8) = BZ_D(8) << 16;
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(8) = BZ_D(8) << 16;
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(16) + 0x40u));
    BZ_D(2) = BZ_D(10) & BZ_D(8);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfffff000u);
    st<uint64_t>(call, (BZ_W(16) + 0x50u), BZ_D(10));
    BZ_D(6) = BZ_D(6) & BZ_D(8);
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(7) = BZ_D(7) | BZ_D(8);
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(7) = BZ_D(7) | BZ_D(8);
    st<uint64_t>(call, (BZ_W(16) + 0x70u), BZ_D(6));
    BZ_D(8) = BZ_D(0) | 0x8000ull;
    BZ_D(8) = BZ_D(8) << 28;
    st<uint64_t>(call, (BZ_W(16) + 0x40u), BZ_D(7));
    BZ_D(2) = BZ_D(2) | BZ_D(8);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x200u);
    st<uint64_t>(call, (BZ_W(16) + 0x68u), BZ_D(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xau)))); if (call.callGuest(8, 0x2037a8u, 0x1d65a8u)) return;
L_1d65a8:;
    BZ_D(6) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x8u))));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0xau))));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x280u);
    BZ_D(8) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x204b50u, 0x1d65c4u)) return;
L_1d65c4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x22u))));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(16) + 0x200u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x280u));
    BZ_D(2) = BZ_D(2) & 0x1ffull;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(29) + 0x24u))));
    BZ_D(4) = BZ_D(4) & BZ_D(21);
    BZ_D(3) = BZ_D(3) & BZ_D(21);
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(5) = BZ_D(5) | BZ_D(22);
    st<uint64_t>(call, (BZ_W(16) + 0x280u), BZ_D(3));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(18) != BZ_D(0); st<uint64_t>(call, (BZ_W(16) + 0x200u), BZ_D(4)); if (c) { goto L_1d6608; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 17;
    BZ_D(2) = BZ_D(5) | BZ_D(2);
L_1d6608:;
    st<uint64_t>(call, (BZ_W(16) + 0x210u), BZ_D(2));
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d6620; } }
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 17;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
L_1d6620:;
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffff8000u);
    st128(call, (BZ_W(16) + 0x1f0u), &BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x16u);
    st<uint64_t>(call, (BZ_W(16) + 0x290u), BZ_D(4));
    BZ_D(8) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(16) + 0x1f0u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x300u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = BZ_D(3) & BZ_D(30);
    BZ_D(3) = BZ_D(3) | BZ_D(23);
    BZ_D(2) = BZ_D(2) | BZ_D(8);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) >> 4;
    st<uint64_t>(call, (BZ_W(16) + 0x1f8u), BZ_D(3));
    BZ_D(2) = BZ_D(2) & BZ_D(6);
    BZ_D(7) = BZ_D(0) | 0x8000ull;
    BZ_D(7) = BZ_D(7) << 45;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    st<uint64_t>(call, (BZ_W(16) + 0x1f0u), BZ_D(2));
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(17) + 0x6u));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(17) + 0x1cu));
    BZ_D(3) = bozo::sx32(BZ_W(8) >> 1);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(17) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(9) >> 1);
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 16);
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 16));
    BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 16));
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(9) >> 16)); if (call.callGuest(8, 0x203990u, 0x1d66d4u)) return;
L_1d66d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1d61e8, 0x1d6254u, 0x1d6278u, 0x1d627cu, 0x1d62a0u, 0x1d6378u, 0x1d6394u, 0x1d63e0u, 0x1d63f8u, 0x1d64b4u, 0x1d64d0u, 0x1d65a8u, 0x1d65c4u, 0x1d6608u, 0x1d6620u, 0x1d66d4u);

// ieGsPutDispEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
TMB_ROUTINE(0x1d6708, "ieGsPutDispEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d679cu: goto L_1d679c;
    default: break;
    }
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(10) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(9) = 0x12000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(4) = BZ_D(0) < BZ_D(6) ? 1u : 0u;
    BZ_D(8) = 0x12000000ull;
    BZ_D(7) = 0x12000000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(8) = BZ_D(8) | 0x20ull;
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(7) = BZ_D(7) | 0x90ull;
    BZ_D(2) = BZ_D(2) | 0x2ull;
    BZ_D(4) = 0x12000000ull;
    st<uint32_t>(call, BZ_W(10), BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xa0ull;
    BZ_D(5) = 0x12000000ull;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(10));
    BZ_D(5) = BZ_D(5) | 0xe0ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d6754u)) { st<uint64_t>(call, BZ_W(9), BZ_D(3)); }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(10) + 0x8u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d675cu)) { st<uint64_t>(call, BZ_W(8), BZ_D(2)); }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(10) + 0x10u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d6764u)) { st<uint64_t>(call, BZ_W(7), BZ_D(3)); }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(10) + 0x18u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d676cu)) { st<uint64_t>(call, BZ_W(4), BZ_D(2)); }
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(10) + 0x20u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d6774u)) { st<uint64_t>(call, BZ_W(5), BZ_D(3)); }
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = 0x12000000ull; if (c) { goto L_1d679c; } }
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(10) + 0x30u));
    BZ_D(2) = BZ_D(2) | 0x80ull;
    BZ_D(3) = 0x12000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d678cu)) { st<uint64_t>(call, BZ_W(2), BZ_D(4)); }
    BZ_D(3) = BZ_D(3) | 0x70ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(10) + 0x28u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d6798u)) { st<uint64_t>(call, BZ_W(3), BZ_D(2)); }
L_1d679c:;
    { return; }
}
TMB_RESUMES(0x1d6708, 0x1d679cu);

// ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
TMB_ROUTINE(0x1d67a8, "ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii", calls, none)
{
    TMB_LIFTED;
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(9) + 0x1f0u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffff8000u);
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(9) + 0x80u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    if (BZ_D(6) != 0) BZ_D(3) = BZ_D(2);
    BZ_D(7) = BZ_D(7) & BZ_D(4);
    BZ_D(8) = BZ_D(8) & BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x80u);
    BZ_D(8) = BZ_D(8) | BZ_D(3);
    BZ_D(7) = BZ_D(7) | BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0x1f0u);
    st<uint64_t>(call, (BZ_W(9) + 0x1f0u), BZ_D(7));
    if (BZ_D(5) == 0) BZ_D(4) = BZ_D(2);
    st<uint64_t>(call, (BZ_W(9) + 0x80u), BZ_D(8)); call.tailGuest(0x203a98u); return;
}

// ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii
TMB_ROUTINE(0x1d67f0, "ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6814u: goto L_1d6814;
    case 0x1d6820u: goto L_1d6820;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x1d6708u, 0x1d6814u)) return; // ieGsPutDispEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii
L_1d6814:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1d6820u)) return;
L_1d6820:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) < 0x1ull ? 1u : 0u;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d67a8u); return; /* ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii */
    call.jumpGuest(0x1d6844u); return; // falls through
}
TMB_RESUMES(0x1d67f0, 0x1d6814u, 0x1d6820u);

TMB_WAITS(0x1d67f0);
// ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii
TMB_ROUTINE(0x1d6848, "ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6888u: goto L_1d6888;
    case 0x1d68d4u: goto L_1d68d4;
    case 0x1d6920u: goto L_1d6920;
    case 0x1d6960u: goto L_1d6960;
    case 0x1d6968u: goto L_1d6968;
    case 0x1d6970u: goto L_1d6970;
    case 0x1d698cu: goto L_1d698c;
    case 0x1d69acu: goto L_1d69ac;
    case 0x1d69dcu: goto L_1d69dc;
    case 0x1d69ecu: goto L_1d69ec;
    case 0x1d6a10u: goto L_1d6a10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(22) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x200u); if (call.callGuest(8, 0x1fe560u, 0x1d6888u)) return; // viewGetDef__Fi
L_1d6888:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x110u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_D(17) = BZ_D(17) & 0x1ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x280u);
    if (BZ_D(17) != 0) BZ_D(20) = BZ_D(2);
    BZ_D(18) = BZ_SD(18) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(18) != BZ_D(0); if (BZ_D(17) != 0) BZ_D(16) = BZ_D(3); if (c) { goto L_1d6920; } }
    { const bool c = BZ_D(21) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d68d4; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(19) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x6u));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 1); goto L_1d698c;
L_1d68d4:;
    { const bool c = BZ_D(21) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1d6970; } }
    { const bool c = BZ_D(21) != BZ_D(2); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x8u)); goto L_1d69ac; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x18u));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0xau));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    st<uint16_t>(call, (BZ_W(16) + 0x20u), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint16_t>(call, (BZ_W(20) + 0x20u), static_cast<uint16_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(16) + 0x24u), static_cast<uint16_t>(BZ_W(5)));
    st<uint16_t>(call, (BZ_W(20) + 0x24u), static_cast<uint16_t>(BZ_W(5))); goto L_1d69dc;
L_1d6920:;
    { const bool c = BZ_D(21) != BZ_D(0);  if (c) { goto L_1d6960; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(19) + 0x18u));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x6u));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 1);
    st<uint16_t>(call, (BZ_W(16) + 0x20u), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(20) + 0x20u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x1cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    st<uint16_t>(call, (BZ_W(16) + 0x24u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(20) + 0x24u), static_cast<uint16_t>(BZ_W(2)));
L_1d6960:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1fdc20u, 0x1d6968u)) return; // viewIsRearViewLarge__Fi
L_1d6968:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x8u)); goto L_1d69ac; } }
L_1d6970:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0x6u));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
L_1d698c:;
    st<uint16_t>(call, (BZ_W(16) + 0x20u), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(20) + 0x20u), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x1cu));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    st<uint16_t>(call, (BZ_W(16) + 0x24u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(20) + 0x24u), static_cast<uint16_t>(BZ_W(2))); goto L_1d69dc;
L_1d69ac:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(19) + 0xau));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    st<uint16_t>(call, (BZ_W(16) + 0x20u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    st<uint16_t>(call, (BZ_W(20) + 0x20u), static_cast<uint16_t>(BZ_W(2)));
    st<uint16_t>(call, (BZ_W(16) + 0x24u), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(20) + 0x24u), static_cast<uint16_t>(BZ_W(3)));
L_1d69dc:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d6a10; } }
     if (call.callGuest(8, 0x1f6a40u, 0x1d69ecu)) return; // timerGetUpdateRate__Fv
L_1d69ec:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d6a10; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x24u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x8u);
    st<uint16_t>(call, (BZ_W(20) + 0x24u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x24u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    st<uint16_t>(call, (BZ_W(16) + 0x24u), static_cast<uint16_t>(BZ_W(3)));
L_1d6a10:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1d6848, 0x1d6888u, 0x1d68d4u, 0x1d6920u, 0x1d6960u, 0x1d6968u, 0x1d6970u, 0x1d698cu, 0x1d69acu, 0x1d69dcu, 0x1d69ecu, 0x1d6a10u);

TMB_WAITS(0x1d6848);
// ieGsInitAA__24IncognitoEntertainmentGSb
TMB_ROUTINE(0x1d6a38, "ieGsInitAA__24IncognitoEntertainmentGSb", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6a4cu: goto L_1d6a4c;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d6a4c; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffca88u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffca84u), BZ_W(2)); return; }
L_1d6a4c:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffca84u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffca88u), BZ_W(2)); return; }
}
TMB_RESUMES(0x1d6a38, 0x1d6a4cu);

// ieGsTweakInit__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a58, "ieGsTweakInit__24IncognitoEntertainmentGSv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// tweakSetGsStuff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a60, "tweakSetGsStuff__24IncognitoEntertainmentGSv", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// ieGs2CircuitOnOff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a68, "ieGs2CircuitOnOff__24IncognitoEntertainmentGSv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca84u))); return; }
}

// ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a70, "ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffca88u))); return; }
}

}
