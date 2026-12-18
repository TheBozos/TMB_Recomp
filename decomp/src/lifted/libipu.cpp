// TMB decompilation: libipu, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// sceIpuStopDMA
TMB_ROUTINE(0x20f2a8, "sceIpuStopDMA", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f2b0u: goto L_20f2b0;
    case 0x20f358u: goto L_20f358;
    case 0x20f378u: goto L_20f378;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = 0x10000ull;
L_20f2b0:;
    ctx->pc = 0x20f2b0u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x20f2b8u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20f2b0u)) return; goto L_20f2b0; } }
    BZ_D(6) = 0x10000000ull;
    BZ_D(3) = 0x10000ull;
    BZ_D(6) = BZ_D(6) | 0xf520ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xf590ull;
    BZ_D(7) = 0x10000000ull;
    BZ_D(4) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(7) = BZ_D(7) | 0xb400ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(3));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x20f310u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb410ull;
    BZ_D(3) = BZ_D(3) | 0xb430ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    BZ_D(6) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(8), BZ_W(5));
    BZ_D(6) = BZ_D(6) | 0x2010ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    st<uint32_t>(call, (BZ_W(8) + 0xcu), BZ_W(2));
L_20f358:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & 0xf0ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20f358u)) return; goto L_20f358; } }
    BZ_D(3) = 0x10000ull;
L_20f378:;
    ctx->pc = 0x20f378u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x20f380u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20f378u)) return; goto L_20f378; } }
    BZ_D(5) = 0x10000000ull;
    BZ_D(6) = 0x10000ull;
    BZ_D(5) = BZ_D(5) | 0xf520ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = BZ_D(4) | 0xf590ull;
    BZ_D(7) = 0x10000000ull;
    BZ_D(3) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(7) = BZ_D(7) | 0xb000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    st<uint32_t>(call, BZ_W(7), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    ctx->pc = 0x20f3d4u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb010ull;
    BZ_D(3) = BZ_D(3) | 0xb020ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0x2020ull;
    BZ_D(5) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(8) + 0x10u), BZ_W(6));
    BZ_D(5) = BZ_D(5) | 0x2010ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(8) + 0x14u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    st<uint32_t>(call, (BZ_W(8) + 0x18u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(8) + 0x1cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(3)); return; }
}
TMB_RESUMES(0x20f2a8, 0x20f2b0u, 0x20f358u, 0x20f378u);

// sceIpuRestartDMA
TMB_ROUTINE(0x20f428, "sceIpuRestartDMA", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f498u: goto L_20f498;
    case 0x20f4f8u: goto L_20f4f8;
    case 0x20f500u: goto L_20f500;
    case 0x20f530u: goto L_20f530;
    case 0x20f590u: goto L_20f590;
    case 0x20f5f0u: goto L_20f5f0;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x1cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(12) = BZ_D(2) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x10u)));
    BZ_D(11) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(5) - BZ_W(2)); if (c) { goto L_20f4f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20f4f8; } }
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb010ull;
    BZ_D(4) = BZ_D(4) | 0xb020ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(5) = 0x10000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x14u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x18u)));
    BZ_D(9) = BZ_D(3) | 0x100ull;
L_20f498:;
    ctx->pc = 0x20f498u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x20f4a0u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20f498u)) return; goto L_20f498; } }
    BZ_D(6) = 0x10000000ull;
    BZ_D(7) = 0x10000ull;
    BZ_D(6) = BZ_D(6) | 0xf520ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xf590ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = BZ_D(3) | 0xb000ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, BZ_W(3), BZ_W(9));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x20f4f4u; bozo_set_interrupts(rdram, ctx, rt, true);
L_20f4f8:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20f500:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20f500u)) return; goto L_20f500; } }
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(12));
L_20f530:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20f530u)) return; goto L_20f530; } }
    { const bool c = BZ_D(10) == BZ_D(0);  if (c) { goto L_20f5f0; } }
    { const bool c = BZ_D(11) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20f5f0; } }
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb410ull;
    BZ_D(4) = BZ_D(4) | 0xb430ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xb420ull;
    BZ_D(5) = 0x10000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(11));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xcu)));
    BZ_D(8) = BZ_D(2) | 0x100ull;
L_20f590:;
    ctx->pc = 0x20f590u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x20f598u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20f590u)) return; goto L_20f590; } }
    BZ_D(6) = 0x10000000ull;
    BZ_D(7) = 0x10000ull;
    BZ_D(6) = BZ_D(6) | 0xf520ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xf590ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = BZ_D(3) | 0xb400ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    st<uint32_t>(call, BZ_W(3), BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x20f5ecu; bozo_set_interrupts(rdram, ctx, rt, true);
L_20f5f0:;
    { return; }
}
TMB_RESUMES(0x20f428, 0x20f498u, 0x20f4f8u, 0x20f500u, 0x20f530u, 0x20f590u, 0x20f5f0u);

// sceIpuSync
TMB_ROUTINE(0x20f5f8, "sceIpuSync", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f614u: goto L_20f614;
    case 0x20f620u: goto L_20f620;
    case 0x20f644u: goto L_20f644;
    case 0x20f654u: goto L_20f654;
    case 0x20f658u: goto L_20f658;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_20f614; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_20f644; } }
     goto L_20f658;
L_20f614:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20f620:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20f620u)) return; goto L_20f620; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0); goto L_20f654;
L_20f644:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 31);
L_20f654:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
L_20f658:;
    { return; }
}
TMB_RESUMES(0x20f5f8, 0x20f614u, 0x20f620u, 0x20f644u, 0x20f654u, 0x20f658u);

}
