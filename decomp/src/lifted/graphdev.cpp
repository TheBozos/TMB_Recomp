// TMB decompilation: graphdev, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// sceGsGetGParam
TMB_ROUTINE(0x2034c0, "sceGsGetGParam", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1f30u); return; }
}

// sceGsSetHalfOffset
TMB_ROUTINE(0x204ac8, "sceGsSetHalfOffset", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x204b40u: goto L_204b40;
    case 0x204b44u: goto L_204b44;
    default: break;
    }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x30u));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    BZ_D(3) = BZ_D(2) >> 16;
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(2) = BZ_D(2) >> 48;
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(6) = BZ_D(6) << 48;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(5) = BZ_D(5) << 48;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_D(2) >> 1;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 48);
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 48);
    BZ_D(3) = BZ_D(3) >> 1;
    BZ_D(6) = BZ_D(6) - BZ_D(2);
    BZ_D(5) = BZ_D(5) - BZ_D(3);
    BZ_D(2) = BZ_D(6) << 4;
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(5) = BZ_D(5) << 4; if (c) { goto L_204b40; } }
    BZ_D(2) = BZ_D(2) + 0x8ull;
    BZ_D(2) = BZ_D(2) << 32; goto L_204b44;
L_204b40:;
    BZ_D(2) = BZ_D(6) << 36;
L_204b44:;
    BZ_D(2) = BZ_D(5) | BZ_D(2);
    { st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2)); return; }
}
TMB_RESUMES(0x204ac8, 0x204b40u, 0x204b44u);

// sceGsSetHalfOffset2
TMB_ROUTINE(0x204d30, "sceGsSetHalfOffset2", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x204da8u: goto L_204da8;
    case 0x204dacu: goto L_204dac;
    default: break;
    }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x30u));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    BZ_D(3) = BZ_D(2) >> 16;
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16));
    BZ_D(2) = BZ_D(2) >> 48;
    BZ_D(3) = BZ_D(3) & 0x7ffull;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(6) = BZ_D(6) << 48;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(5) = BZ_D(5) << 48;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_D(2) >> 1;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 48);
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 48);
    BZ_D(3) = BZ_D(3) >> 1;
    BZ_D(6) = BZ_D(6) - BZ_D(2);
    BZ_D(5) = BZ_D(5) - BZ_D(3);
    BZ_D(2) = BZ_D(6) << 4;
    BZ_D(7) = bozo::sx32(BZ_W(7) << 16);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(5) = BZ_D(5) << 4; if (c) { goto L_204da8; } }
    BZ_D(2) = BZ_D(2) + 0x8ull;
    BZ_D(2) = BZ_D(2) << 32; goto L_204dac;
L_204da8:;
    BZ_D(2) = BZ_D(6) << 36;
L_204dac:;
    BZ_D(2) = BZ_D(5) | BZ_D(2);
    { st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2)); return; }
}
TMB_RESUMES(0x204d30, 0x204da8u, 0x204dacu);

// sceGszbufaddr
TMB_ROUTINE(0x204db8, "sceGszbufaddr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x204de8u: goto L_204de8;
    case 0x204e24u: goto L_204e24;
    case 0x204e38u: goto L_204e38;
    case 0x204e60u: goto L_204e60;
    case 0x204e64u: goto L_204e64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 16);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(4) << 16);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(16) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 16));
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 16)); if (call.callGuest(8, 0x2034c0u, 0x204de8u)) return; // sceGsGetGParam
L_204de8:;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3fu);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x7eu);
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    BZ_D(17) = BZ_D(17) & 0x2ull;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(16) >> 6)); if (c) { goto L_204e24; } }
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x3fu);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x7eu);
    BZ_D(4) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(4) != 0) BZ_D(3) = BZ_D(2);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6)); goto L_204e38;
L_204e24:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x1fu);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0x3eu);
    BZ_D(4) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(4) != 0) BZ_D(3) = BZ_D(2);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 5));
L_204e38:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(3) = BZ_D(0) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(6)); if (c) { goto L_204e60; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16); goto L_204e64;
L_204e60:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 17);
L_204e64:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x204db8, 0x204de8u, 0x204e24u, 0x204e38u, 0x204e60u, 0x204e64u);

}
