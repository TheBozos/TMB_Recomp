// TMB decompilation: cache, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _sceSDC
TMB_ROUTINE(0x223db8, "_sceSDC", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223dc8u: goto L_223dc8;
    case 0x223e04u: goto L_223e04;
    case 0x223e40u: goto L_223e40;
    default: break;
    }
    BZ_D(7) = 0xffffffffffff0000ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(7) | 0xf000ull;
L_223dc8:;
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x223dd4u, bozo_cop0_read(ctx, rt, 28)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = BZ_D(5) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_223e04; } }
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_223e04; } }
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
L_223e04:;
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x223e10u, bozo_cop0_read(ctx, rt, 28)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = BZ_D(5) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_223e40; } }
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_223e40; } }
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
L_223e40:;
    /* no caches, no pipeline to drain */
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(2) = BZ_SD(6) < 4096ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x223dc8u)) return; goto L_223dc8; } }
    { return; }
}
TMB_RESUMES(0x223db8, 0x223dc8u, 0x223e04u, 0x223e40u);

// _sceIDC
TMB_ROUTINE(0x223ef0, "_sceIDC", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223f00u: goto L_223f00;
    case 0x223f3cu: goto L_223f3c;
    case 0x223f78u: goto L_223f78;
    default: break;
    }
    BZ_D(7) = 0xffffffffffff0000ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(7) | 0xf000ull;
L_223f00:;
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x223f0cu, bozo_cop0_read(ctx, rt, 28)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = BZ_D(5) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_223f3c; } }
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_223f3c; } }
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
L_223f3c:;
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x223f48u, bozo_cop0_read(ctx, rt, 28)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = BZ_D(5) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_223f78; } }
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_223f78; } }
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
    /* no caches, no pipeline to drain */
L_223f78:;
    /* no caches, no pipeline to drain */
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(2) = BZ_SD(6) < 4096ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x223f00u)) return; goto L_223f00; } }
    { return; }
}
TMB_RESUMES(0x223ef0, 0x223f00u, 0x223f3cu, 0x223f78u);

}
