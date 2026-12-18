// TMB decompilation: disp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// dispCreate__FP8_Displayii
TMB_ROUTINE(0x1c1310, "dispCreate__FP8_Displayii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1398u: goto L_1c1398;
    default: break;
    }
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(10) + 0x1fu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = BZ_SD(5) < BZ_SD(7) ? 1u : 0u;
    BZ_D(6) = bozo::sx32(BZ_W(9) + 0x3fu);
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x3eu);
    BZ_D(5) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    if (BZ_D(8) != 0) BZ_D(2) = BZ_D(7);
    BZ_D(3) = bozo::sx32(BZ_W(9) + 0x7eu);
    if (BZ_D(5) != 0) BZ_D(3) = BZ_D(6);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 11);
    st<uint32_t>(call, BZ_GP(sym::isCountVblank), BZ_W(0));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::isFrameEnd), BZ_W(0));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::isUp), BZ_W(0));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 11));
    st<uint32_t>(call, BZ_GP(sym::handler_error), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x280u);
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1c0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(3));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(10));
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203538u, 0x1c1398u)) return;
L_1c1398:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffff81ffu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0x1400ull;
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c1310, 0x1c1398u);

// dispSetTags__FP8_DisplayPUiPviiiiiii
TMB_ROUTINE(0x1c13c0, "dispSetTags__FP8_DisplayPUiPviiiiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1428u: goto L_1c1428;
    case 0x1c144cu: goto L_1c144c;
    case 0x1c1460u: goto L_1c1460;
    case 0x1c1470u: goto L_1c1470;
    case 0x1c1480u: goto L_1c1480;
    case 0x1c1498u: goto L_1c1498;
    case 0x1c14b0u: goto L_1c14b0;
    case 0x1c14d4u: goto L_1c14d4;
    case 0x1c14e8u: goto L_1c14e8;
    case 0x1c14f8u: goto L_1c14f8;
    case 0x1c151cu: goto L_1c151c;
    case 0x1c1548u: goto L_1c1548;
    case 0x1c1560u: goto L_1c1560;
    case 0x1c1568u: goto L_1c1568;
    case 0x1c1574u: goto L_1c1574;
    case 0x1c1590u: goto L_1c1590;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0xfff0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x78u)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x70u)));
    BZ_D(20) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 4));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(2) = 0x20000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(21) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 4));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = BZ_D(5) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(7) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1c1574; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1c15d8u, 0x1c1428u)) return; // setDMAscTag__FPUiUiPvUiUiUiUi
L_1c1428:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c1630u, 0x1c144cu)) return; // setGIFtag__FPUiUlUiUiUiUiUiUi
L_1c144c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1180u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c16b8u, 0x1c1460u)) return; // setBITBLTBUF__FPUiUiUiUi
L_1c1460:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1c1718u, 0x1c1470u)) return; // setTRXREG__FPUiUiUi
L_1c1470:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(21) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c1574; } }
L_1c1480:;
    { const bool c = BZ_SD(20) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c1560; } }
    BZ_D(18) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_1c1498:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1c15d8u, 0x1c14b0u)) return; // setDMAscTag__FPUiUiPvUiUiUiUi
L_1c14b0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c1630u, 0x1c14d4u)) return; // setGIFtag__FPUiUlUiUiUiUiUiUi
L_1c14d4:;
    BZ_D(7) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1c16e8u, 0x1c14e8u)) return; // setTRXPOS__FPUiUiUiUi
L_1c14e8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c1748u, 0x1c14f8u)) return; // setTRXDIR__FPUiUi
L_1c14f8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x1c1630u, 0x1c151cu)) return; // setGIFtag__FPUiUlUiUiUiUiUiUi
L_1c151c:;
    BZ_D(6) = 0xfff0000ull;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(17) & BZ_D(6);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x400u); if (call.callGuest(8, 0x1c15d8u, 0x1c1548u)) return; // setDMAscTag__FPUiUiPvUiUiUiUi
L_1c1548:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1c1498u)) return; goto L_1c1498; } }
    BZ_D(6) = BZ_D(18) + BZ_D(0); goto L_1c1568;
L_1c1560:;
    BZ_D(18) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
L_1c1568:;
    BZ_D(2) = BZ_SD(6) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c1480u)) return; goto L_1c1480; } }
L_1c1574:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c15d8u, 0x1c1590u)) return; // setDMAscTag__FPUiUiPvUiUiUiUi
L_1c1590:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1c1630u); return; /* setGIFtag__FPUiUlUiUiUiUiUiUi */
    call.jumpGuest(0x1c15d4u); return; // falls through
}
TMB_RESUMES(0x1c13c0, 0x1c1428u, 0x1c144cu, 0x1c1460u, 0x1c1470u, 0x1c1480u, 0x1c1498u, 0x1c14b0u, 0x1c14d4u, 0x1c14e8u, 0x1c14f8u, 0x1c151cu, 0x1c1548u, 0x1c1560u, 0x1c1568u, 0x1c1574u, 0x1c1590u);

// setDMAscTag__FPUiUiPvUiUiUiUi
TMB_ROUTINE(0x1c15d8, "setDMAscTag__FPUiUiPvUiUiUiUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(10) = BZ_D(10) << 32;
    BZ_D(2) = BZ_D(2) | 0xfff0ull;
    BZ_D(8) = BZ_D(8) << 32;
    BZ_D(7) = BZ_D(7) << 32;
    BZ_D(6) = BZ_D(6) & BZ_D(2);
    BZ_D(5) = BZ_D(5) << 63;
    BZ_D(10) = BZ_D(10) >> 32;
    BZ_D(8) = BZ_D(8) >> 4;
    BZ_D(7) = BZ_D(7) >> 1;
    BZ_D(9) = BZ_D(9) << 32;
    BZ_D(5) = BZ_D(5) | BZ_D(10);
    BZ_D(8) = BZ_D(8) | BZ_D(7);
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(9) = BZ_D(9) >> 6;
    BZ_D(5) = BZ_D(5) | BZ_D(8);
    BZ_D(6) = BZ_D(6) | BZ_D(9);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(5) | BZ_D(6);
    { st<uint64_t>(call, BZ_W(4), BZ_D(5)); return; }
}

// setGIFtag__FPUiUlUiUiUiUiUiUi
TMB_ROUTINE(0x1c1630, "setGIFtag__FPUiUlUiUiUiUiUiUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(9) = bozo::sx32(BZ_W(9) << 14);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 28);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 26);
    BZ_D(8) = bozo::sx32(BZ_W(8) << 15);
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) >> 32;
    BZ_D(9) = BZ_D(9) | BZ_D(6);
    BZ_D(3) = BZ_D(5) & BZ_D(3);
    BZ_D(7) = BZ_D(7) | BZ_D(8);
    BZ_D(10) = bozo::sx32(BZ_W(10) << 15);
    BZ_D(9) = BZ_D(9) | BZ_D(7);
    BZ_D(10) = BZ_D(10) | BZ_D(11);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    st<uint32_t>(call, BZ_W(4), BZ_W(10));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(5)); return; }
}

// setGIFad__FPUiUiUl
TMB_ROUTINE(0x1c1688, "setGIFad__FPUiUiUl", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) >> 32;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5));
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x10u);
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6)); return; }
}

// setBITBLTBUF__FPUiUiUiUi
TMB_ROUTINE(0x1c16b8, "setBITBLTBUF__FPUiUiUiUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c16dcu: goto L_1c16dc;
    default: break;
    }
    BZ_D(7) = BZ_D(7) << 56;
    BZ_D(6) = BZ_D(6) << 48;
    BZ_D(7) = BZ_D(7) | BZ_D(6);
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(7) | BZ_D(5);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u); if (call.callGuest(8, 0x1c1688u, 0x1c16dcu)) return; // setGIFad__FPUiUiUl
L_1c16dc:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c16b8, 0x1c16dcu);

// setTRXPOS__FPUiUiUiUi
TMB_ROUTINE(0x1c16e8, "setTRXPOS__FPUiUiUiUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c170cu: goto L_1c170c;
    default: break;
    }
    BZ_D(5) = BZ_D(5) << 59;
    BZ_D(7) = BZ_D(7) << 48;
    BZ_D(5) = BZ_D(5) | BZ_D(7);
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(5) | BZ_D(6);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x51u); if (call.callGuest(8, 0x1c1688u, 0x1c170cu)) return; // setGIFad__FPUiUiUl
L_1c170c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c16e8, 0x1c170cu);

// setTRXREG__FPUiUiUi
TMB_ROUTINE(0x1c1718, "setTRXREG__FPUiUiUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1738u: goto L_1c1738;
    default: break;
    }
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(5) = BZ_D(5) >> 32;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(6) | BZ_D(5);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x52u); if (call.callGuest(8, 0x1c1688u, 0x1c1738u)) return; // setGIFad__FPUiUiUl
L_1c1738:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c1718, 0x1c1738u);

// setTRXDIR__FPUiUi
TMB_ROUTINE(0x1c1748, "setTRXDIR__FPUiUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1760u: goto L_1c1760;
    default: break;
    }
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(5) >> 32;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x53u); if (call.callGuest(8, 0x1c1688u, 0x1c1760u)) return; // setGIFad__FPUiUiUl
L_1c1760:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c1748, 0x1c1760u);

// setPMODE__F12PMODESetting
TMB_ROUTINE(0x1c1770, "setPMODE__F12PMODESetting", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1780u: goto L_1c1780;
    case 0x1c17a0u: goto L_1c17a0;
    case 0x1c17a8u: goto L_1c17a8;
    case 0x1c17c8u: goto L_1c17c8;
    case 0x1c17d8u: goto L_1c17d8;
    case 0x1c17dcu: goto L_1c17dc;
    case 0x1c1884u: goto L_1c1884;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieIsPlaying)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c1780; } }
    st<uint32_t>(call, BZ_GP(sym::movieHasPlayed_45), BZ_W(2));
L_1c1780:;
    BZ_D(6) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x170u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x4a30u); // videoDec
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = BZ_D(2) ^ 0x1b0ull; if (c) { goto L_1c17a0; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u); goto L_1c17a8;
L_1c17a0:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(7) = BZ_D(0);
L_1c17a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::movieHasPlayed_45)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1c1884; } }
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c17c8; } }
    st<uint32_t>(call, BZ_GP(sym::chan2), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::chan1), BZ_W(2)); goto L_1c17dc;
L_1c17c8:;
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, BZ_GP(sym::chan2), BZ_W(2)); if (c) { goto L_1c17d8; } }
    st<uint32_t>(call, BZ_GP(sym::chan1), BZ_W(2)); goto L_1c17dc;
L_1c17d8:;
    st<uint32_t>(call, BZ_GP(sym::chan1), BZ_W(0));
L_1c17dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::chan2)));
    BZ_D(5) = BZ_D(0) | 0xff00ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::chan1)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x4a30u);
    BZ_D(2) = BZ_D(2) << 1;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4a30u)));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(2) = 0x12000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1804u)) { st<uint64_t>(call, BZ_W(2), BZ_D(3)); }
    BZ_D(5) = 0x12000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x32u);
    BZ_D(5) = BZ_D(5) | 0x70ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1573u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c181cu)) { st<uint64_t>(call, BZ_W(5), BZ_D(2)); }
    BZ_D(7) = 0x12000000ull;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = BZ_D(2) | 0xfa00ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x183ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x227cull;
    BZ_D(5) = 0x1800000ull;
    BZ_D(5) = BZ_D(5) | 0x27cull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(6) = BZ_D(6) << 32;
    BZ_D(7) = BZ_D(7) | 0x80ull;
    BZ_D(6) = BZ_D(6) | BZ_D(5);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1854u)) { st<uint64_t>(call, BZ_W(7), BZ_D(2)); }
    BZ_D(4) = BZ_D(4) << 12;
    BZ_D(8) = BZ_D(8) << 44;
    BZ_D(3) = 0x12000000ull;
    BZ_D(4) = BZ_D(4) | BZ_D(8);
    BZ_D(3) = BZ_D(3) | 0x90ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x148cu);
    BZ_D(2) = 0x12000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1874u)) { st<uint64_t>(call, BZ_W(3), BZ_D(5)); }
    BZ_D(4) = BZ_D(4) | BZ_D(6);
    BZ_D(2) = BZ_D(2) | 0xa0ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1880u)) { st<uint64_t>(call, BZ_W(2), BZ_D(4)); }
L_1c1884:;
    { return; }
}
TMB_RESUMES(0x1c1770, 0x1c1780u, 0x1c17a0u, 0x1c17a8u, 0x1c17c8u, 0x1c17d8u, 0x1c17dcu, 0x1c1884u);

// vblankHandler__Fi
TMB_ROUTINE(0x1c1890, "vblankHandler__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c18dcu: goto L_1c18dc;
    case 0x1c18f8u: goto L_1c18f8;
    case 0x1c1910u: goto L_1c1910;
    case 0x1c1928u: goto L_1c1928;
    case 0x1c195cu: goto L_1c195c;
    case 0x1c1968u: goto L_1c1968;
    case 0x1c1974u: goto L_1c1974;
    case 0x1c1994u: goto L_1c1994;
    case 0x1c19a0u: goto L_1c19a0;
    case 0x1c19a8u: goto L_1c19a8;
    case 0x1c19b4u: goto L_1c19b4;
    case 0x1c19c0u: goto L_1c19c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x12000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_D(2) | 0x1000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c18b0u)) { BZ_D(3) = ld<uint64_t>(call, BZ_W(2)); }
    BZ_D(3) = BZ_D(3) >> 13;
    BZ_D(3) = BZ_D(3) & 0x1ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, BZ_GP(sym::isUp), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isCountVblank)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c19a8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c18dcu)) return;
L_1c18dc:;
    st<uint32_t>(call, BZ_GP(sym::handler_error), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::handler_error)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4c0000ull; if (c) { goto L_1c19a8; } }
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x4a18u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1feef0u, 0x1c18f8u)) return; // voBufGetTag__FP5VoBuf
L_1c18f8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0);  if (c) { goto L_1c1910; } }
    ctx->pc = 0x1c1904u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1c19c0;
L_1c1910:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1c1924u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1c1928; } }
L_1c1928:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isUp)));
    BZ_D(4) = ctx->hi;
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::lastWriteValue), BZ_W(4)); if (c) { goto L_1c1974; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = 0x10000ull; if (c) { goto L_1c1974; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xab40ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1df838u, 0x1c195cu)) return;
L_1c195c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1968u)) return;
L_1c1968:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1c19a8;
L_1c1974:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isUp)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c19a8; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { goto L_1c19a8; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1df838u, 0x1c1994u)) return;
L_1c1994:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c19a0u)) return;
L_1c19a0:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::isFrameEnd), BZ_W(17));
L_1c19a8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1c19b4; } }
    st<uint32_t>(call, BZ_GP(sym::movieIsPlaying), BZ_W(2));
L_1c19b4:;
    /* no caches, no pipeline to drain */
    ctx->pc = 0x1c19b8u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1c19c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1c1890, 0x1c18dcu, 0x1c18f8u, 0x1c1910u, 0x1c1928u, 0x1c195cu, 0x1c1968u, 0x1c1974u, 0x1c1994u, 0x1c19a0u, 0x1c19a8u, 0x1c19b4u, 0x1c19c0u);

TMB_PORT_ORIGINAL(0x1c1890);
TMB_WAITS(0x1c1890);
// handler_endimage__Fi
TMB_ROUTINE(0x1c19d8, "handler_endimage__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c19f4u: goto L_1c19f4;
    case 0x1c19f8u: goto L_1c19f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isFrameEnd)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1c19f8; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); if (call.callGuest(8, 0x1fef58u, 0x1c19f4u)) return; // voBufDecCount__FP5VoBuf
L_1c19f4:;
    st<uint32_t>(call, BZ_GP(sym::isFrameEnd), BZ_W(0));
L_1c19f8:;
    /* no caches, no pipeline to drain */
    ctx->pc = 0x1c19fcu; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c19d8, 0x1c19f4u, 0x1c19f8u);

TMB_WAITS(0x1c19d8);
// startDisplay__Fi
TMB_ROUTINE(0x1c1a10, "startDisplay__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1a20u: goto L_1c1a20;
    case 0x1c1a28u: goto L_1c1a28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
L_1c1a20:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1c1a28u)) return;
L_1c1a28:;
    { const bool c = BZ_D(2) == BZ_D(16); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x1c1a20u)) return; goto L_1c1a20; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::isCountVblank), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c1a10, 0x1c1a20u, 0x1c1a28u);

TMB_WAITS(0x1c1a10);
// endDisplay__Fv
TMB_ROUTINE(0x1c1a48, "endDisplay__Fv", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, BZ_GP(sym::isCountVblank), BZ_W(0));
    { return; }
}

// blitLastMovieFrame__Fv
TMB_ROUTINE(0x1c1a58, "blitLastMovieFrame__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1ab0u: goto L_1c1ab0;
    case 0x1c1ab8u: goto L_1c1ab8;
    case 0x1c1ad4u: goto L_1c1ad4;
    case 0x1c1adcu: goto L_1c1adc;
    case 0x1c1ae8u: goto L_1c1ae8;
    case 0x1c1af8u: goto L_1c1af8;
    case 0x1c1b00u: goto L_1c1b00;
    case 0x1c1b0cu: goto L_1c1b0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x12000000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = BZ_D(3) | 0x1000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4c0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::lastWriteValue)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4a18u); // voBuf
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1a78u)) { BZ_D(2) = ld<uint64_t>(call, BZ_W(3)); }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a30u); // videoDec
    BZ_D(2) = BZ_D(2) >> 13;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, BZ_GP(sym::isUp), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(3));
     if (call.callGuest(8, 0x1fe728u, 0x1c1ab0u)) return; // videoDecSetState__FP8VideoDecUi
L_1c1ab0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1feef0u, 0x1c1ab8u)) return; // voBufGetTag__FP5VoBuf
L_1c1ab8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::tempflag_61)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1c1ad4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::tempflag_61), BZ_W(3));
L_1c1ad4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c1adcu)) return;
L_1c1adc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1ae8u)) return;
L_1c1ae8:;
    BZ_D(4) = 0x10000ull;
    BZ_D(4) = BZ_D(4) | 0xab40ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1df838u, 0x1c1af8u)) return;
L_1c1af8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u); if (call.callGuest(8, 0x1df838u, 0x1c1b00u)) return;
L_1c1b00:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1b0cu)) return;
L_1c1b0c:;
    ctx->pc = 0x1c1b0cu; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c1a58, 0x1c1ab0u, 0x1c1ab8u, 0x1c1ad4u, 0x1c1adcu, 0x1c1ae8u, 0x1c1af8u, 0x1c1b00u, 0x1c1b0cu);

TMB_WAITS(0x1c1a58);
}
