// TMB decompilation: glue, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// VSync2
TMB_ROUTINE(0x223a60, "VSync2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223a74u: goto L_223a74;
    case 0x223a88u: goto L_223a88;
    case 0x223aa8u: goto L_223aa8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x223910u, 0x223a74u)) return;
L_223a74:;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0xf000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_223a88:;
    BZ_D(2) = 0x10010000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfffff000u)));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_223aa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { if (call.checkpoint(32, 0x223a88u)) return; goto L_223a88; } }
L_223aa8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(1) = 0x10010000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xfffff000u), BZ_W(2));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x223a60, 0x223a74u, 0x223a88u, 0x223aa8u);

// sbrk
TMB_ROUTINE(0x223bf8, "sbrk", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x223c20u: goto L_223c20;
    case 0x223c44u: goto L_223c44;
    case 0x223c48u: goto L_223c48;
    case 0x223c50u: goto L_223c50;
    case 0x223c64u: goto L_223c64;
    case 0x223c74u: goto L_223c74;
    case 0x223c80u: goto L_223c80;
    case 0x223c8cu: goto L_223c8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32((ctx->pc = 0x223c0cu, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = 0x10000ull;
    BZ_D(17) = BZ_D(17) & BZ_D(2);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(18) = 0x4e0000ull; if (c) { goto L_223c44; } }
L_223c20:;
    ctx->pc = 0x223c20u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x223c28u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x223c20u)) return; goto L_223c20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4724u))); goto L_223c48;
L_223c44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4724u)));
L_223c48:;
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x223580u, 0x223c50u)) return;
L_223c50:;
    BZ_D(2) = BZ_D(2) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4724u))); if (c) { goto L_223c80; } }
     if (call.callGuest(8, 0x21c300u, 0x223c64u)) return; // __errno
L_223c64:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (c) { goto L_223c74; } }
    ctx->pc = 0x223c70u; bozo_set_interrupts(rdram, ctx, rt, true);
L_223c74:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_223c8c;
L_223c80:;
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x4724u), BZ_W(16)); if (c) { goto L_223c8c; } }
    ctx->pc = 0x223c88u; bozo_set_interrupts(rdram, ctx, rt, true);
L_223c8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x223bf8, 0x223c20u, 0x223c44u, 0x223c48u, 0x223c50u, 0x223c64u, 0x223c74u, 0x223c80u, 0x223c8cu);

}
