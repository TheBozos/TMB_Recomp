// TMB decompilation: init, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _clearEach
TMB_ROUTINE(0x209360, "_clearEach", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209378u: goto L_209378;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x22fcu), BZ_W(0)); // o_sp_dcr
    st<uint32_t>(call, (BZ_W(4) + 0x20e4u), BZ_W(3)); // o_isTop32dirty
    BZ_D(3) = 0x10000ull;
L_209378:;
    ctx->pc = 0x209378u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x209380u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x209378u)) return; goto L_209378; } }
    BZ_D(6) = 0x10000000ull;
    BZ_D(7) = 0x10000ull;
    BZ_D(6) = BZ_D(6) | 0xf520ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xf590ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = BZ_D(3) | 0xb000ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xb400ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0xd400ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = 0xfffffffffffe0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x2093ecu; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb020ull;
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(3) = BZ_D(3) | 0xd420ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = 0x40000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x20f5f8u); return; /* sceIpuSync */
    call.jumpGuest(0x209430u); return; // falls through
}
TMB_RESUMES(0x209360, 0x209378u);

// _sendDataToIPU
TMB_ROUTINE(0x2094c8, "_sendDataToIPU", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209508u: goto L_209508;
    case 0x209560u: goto L_209560;
    default: break;
    }
    BZ_D(15) = 0x750000ull;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(15) + 0xffffc000u); // o_bstag
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(6) = 0x20000000ull;
    BZ_D(11) = BZ_D(3) | BZ_D(6);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_SD(8) <= 0; BZ_D(10) = BZ_D(4) + BZ_D(0); if (c) { goto L_209560; } }
    BZ_D(9) = 0xf0000ull;
    BZ_D(12) = 0xfff0000ull;
    BZ_D(9) = BZ_D(9) | 0xff40ull;
    BZ_D(12) = BZ_D(12) | 0xffffull;
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_209508:;
    BZ_D(2) = BZ_SD(9) < BZ_SD(8) ? 1u : 0u;
    BZ_D(7) = BZ_D(9) + BZ_D(0);
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(8);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xfu);
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1eu);
    BZ_D(5) = BZ_SD(13) < BZ_SD(6) ? 1u : 0u;
    BZ_D(8) = bozo::sx32(BZ_W(8) - BZ_W(7));
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(6);
    BZ_D(4) = BZ_D(10) & BZ_D(12);
    if (BZ_D(8) != 0) BZ_D(3) = BZ_D(14);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(3) = BZ_D(3) << 28;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(7));
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, BZ_W(11), BZ_D(4));
    { const bool c = BZ_SD(8) > 0; BZ_D(11) = bozo::sx32(BZ_W(11) + 0x10u); if (c) { if (call.checkpoint(32, 0x209508u)) return; goto L_209508; } }
L_209560:;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(15) + 0xffffc000u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = BZ_D(3) | 0xb430ull;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xb420ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = BZ_D(3) | 0xb400ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x105u);
    { st<uint32_t>(call, BZ_W(3), BZ_W(2)); return; }
}
TMB_RESUMES(0x2094c8, 0x209508u, 0x209560u);

// _setDefaultQM
TMB_ROUTINE(0x209b48, "_setDefaultQM", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209b7cu: goto L_209b7c;
    case 0x209b84u: goto L_209b84;
    case 0x209b94u: goto L_209b94;
    case 0x209bd4u: goto L_209bd4;
    case 0x209bdcu: goto L_209bdc;
    case 0x209bf0u: goto L_209bf0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20acu))); // o_theSceMpeg
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x208be8u, 0x209b7cu)) return; // _dispatchMpegCallback
L_209b7c:;
     if (call.callGuest(8, 0x20ce78u, 0x209b84u)) return; // _waitIpuIdle
L_209b84:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); if (call.callGuest(8, 0x20ce78u, 0x209b94u)) return; // _waitIpuIdle
L_209b94:;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) | 0xb410ull;
    BZ_D(16) = BZ_D(16) & BZ_D(2);
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xb400ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x20ce48u, 0x209bd4u)) return; // _sendIpuCommand
L_209bd4:;
     if (call.callGuest(8, 0x20ce78u, 0x209bdcu)) return; // _waitIpuIdle
L_209bdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20acu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x208be8u, 0x209bf0u)) return; // _dispatchMpegCallback
L_209bf0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x209b48, 0x209b7cu, 0x209b84u, 0x209b94u, 0x209bd4u, 0x209bdcu, 0x209bf0u);

}
