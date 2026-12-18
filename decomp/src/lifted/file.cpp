// TMB decompilation: file, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// filePrintCdFiles__FP13_cdFileSystemi
TMB_ROUTINE(0x1c3420, "filePrintCdFiles__FP13_cdFileSystemi", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    switch (call.from)
    {
    case 0x1c3458u: goto L_1c3458;
    case 0x1c346cu: goto L_1c346c;
    case 0x1c3470u: goto L_1c3470;
    case 0x1c3480u: goto L_1c3480;
    case 0x1c3498u: goto L_1c3498;
    case 0x1c34a0u: goto L_1c34a0;
    case 0x1c34b4u: goto L_1c34b4;
    case 0x1c34c0u: goto L_1c34c0;
    case 0x1c34e0u: goto L_1c34e0;
    case 0x1c34ecu: goto L_1c34ec;
    case 0x1c34f8u: goto L_1c34f8;
    case 0x1c3500u: goto L_1c3500;
    case 0x1c3508u: goto L_1c3508;
    case 0x1c3530u: goto L_1c3530;
    case 0x1c3534u: goto L_1c3534;
    case 0x1c3544u: goto L_1c3544;
    default: break;
    }
L_1c3420:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(20) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1c3458; } }
    BZ_D(2) = 0x490000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0x6c00u); // cdFileSystemToc
L_1c3458:;
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u)); goto L_1c3470; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7c8u); if (call.callGuest(8, 0x21d1c8u, 0x1c346cu)) return;
L_1c346c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u));
L_1c3470:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c3544; } }
    BZ_D(22) = bozo::sx32(BZ_W(20) + 0x1cu);
L_1c3480:;
    { const bool c = BZ_SD(19) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c34b4; } }
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(18) = 0x500000ull;
    BZ_D(17) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffb7d0u);
L_1c3498:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x21d1c8u, 0x1c34a0u)) return;
L_1c34a0:;
    BZ_D(3) = BZ_SD(16) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffb7d0u); if (c) { if (call.checkpoint(32, 0x1c3498u)) return; goto L_1c3498; } }
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(17)); goto L_1c34c0;
L_1c34b4:;
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(17));
L_1c34c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(5) + 0x14u));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = 0x500000ull; if (c) { goto L_1c3500; } }
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7d8u); if (call.callGuest(8, 0x21d1c8u, 0x1c34e0u)) return;
L_1c34e0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x21f0u); if (call.callGuest(8, 0x21d1c8u, 0x1c34ecu)) return;
L_1c34ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u); recursed = true; if (call.callGuest(8, 0x1c3420u, 0x1c34f8u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1c34f8u); if (ctx->leaving) return; } // filePrintCdFiles__FP13_cdFileSystemi
L_1c34f8:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u)); goto L_1c3534;
L_1c3500:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffb7e0u); if (call.callGuest(8, 0x21d1c8u, 0x1c3508u)) return;
L_1c3508:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2200u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x18u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x10u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 11);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 11); if (call.callGuest(8, 0x21d1c8u, 0x1c3530u)) return;
L_1c3530:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(20) + 0x16u));
L_1c3534:;
    BZ_D(3) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c3480u)) return; goto L_1c3480; } }
L_1c3544:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); if (recursed && target != 0x1c34f8u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1c3420, 0x1c3458u, 0x1c346cu, 0x1c3470u, 0x1c3480u, 0x1c3498u, 0x1c34a0u, 0x1c34b4u, 0x1c34c0u, 0x1c34e0u, 0x1c34ecu, 0x1c34f8u, 0x1c3500u, 0x1c3508u, 0x1c3530u, 0x1c3534u, 0x1c3544u);

TMB_WAITS(0x1c3420);
}
