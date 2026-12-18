// TMB decompilation: csc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _doCSC
TMB_ROUTINE(0x20ebf0, "_doCSC", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ec08u: goto L_20ec08;
    case 0x20ec64u: goto L_20ec64;
    case 0x20ec7cu: goto L_20ec7c;
    case 0x20ec88u: goto L_20ec88;
    case 0x20ecb0u: goto L_20ecb0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20ec08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20ec08u)) return; goto L_20ec08; } }
    BZ_D(2) = 0xfff0000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = BZ_D(4) | 0xb010ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xb020ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(7));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(4) = 0x70000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(5) | BZ_D(4); if (call.callGuest(8, 0x20ce48u, 0x20ec64u)) return; // _sendIpuCommand
L_20ec64:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3)); if (call.callGuest(8, 0x208be8u, 0x20ec7cu)) return; // _dispatchMpegCallback
L_20ec7c:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xb000ull;
L_20ec88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20ec88u)) return; goto L_20ec88; } }
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20ecb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20ecb0u)) return; goto L_20ecb0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x20ebf0, 0x20ec08u, 0x20ec64u, 0x20ec7cu, 0x20ec88u, 0x20ecb0u);

// _ch3dmaCSC
TMB_ROUTINE(0x20ecd8, "_ch3dmaCSC", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ed14u: goto L_20ed14;
    case 0x20ed24u: goto L_20ed24;
    case 0x20ed74u: goto L_20ed74;
    default: break;
    }
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xb020ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20ed14; } }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x100ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20ed24; } }
L_20ed14:;
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x2a78u), BZ_W(2)); // isCSCerror
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_20ed24:;
    BZ_D(8) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2a80u))); // o_cscDma
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(8) + 0x2a80u); if (c) { goto L_20ed74; } } // o_cscDma
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb010ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x100u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = 0x10000000ull;
    BZ_D(5) = 0x70000000ull;
    BZ_D(3) = BZ_D(3) | 0x2000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
    BZ_D(1) = 0x10010000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffb020u), BZ_W(4));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(1) = 0x10010000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffb000u), BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_20ed74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2a80u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(8) + 0x2a80u), BZ_W(2));
    /* no caches, no pipeline to drain */
    ctx->pc = 0x20ed84u; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x20ecd8, 0x20ed14u, 0x20ed24u, 0x20ed74u);

// _doCSC2
TMB_ROUTINE(0x20ed90, "_doCSC2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ee00u: goto L_20ee00;
    case 0x20ee30u: goto L_20ee30;
    case 0x20ee4cu: goto L_20ee4c;
    case 0x20eeacu: goto L_20eeac;
    case 0x20eeb0u: goto L_20eeb0;
    case 0x20eee4u: goto L_20eee4;
    case 0x20eee8u: goto L_20eee8;
    case 0x20eef0u: goto L_20eef0;
    case 0x20ef14u: goto L_20ef14;
    case 0x20ef20u: goto L_20ef20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0xfff0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(5) + 0xfffffc01u);
    BZ_D(6) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) << 10);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x2a80u); // o_cscDma
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3ffu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(5) = BZ_D(0) | 0xffc0ull;
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(2));
    BZ_D(20) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(6) + 0x2a80u), BZ_W(0)); // o_cscDma
    BZ_D(18) = bozo::sx32(BZ_W(16) << 6);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
    BZ_D(6) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(5));
    BZ_D(6) = BZ_D(6) | 0x2010ull;
    st<uint32_t>(call, (BZ_W(20) + 0x2a78u), BZ_W(0)); // isCSCerror
L_20ee00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20ee00u)) return; goto L_20ee00; } }
    BZ_D(5) = 0x210000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffecd8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2232b0u, 0x20ee30u)) return;
L_20ee30:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0xe010ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x224160u, 0x20ee4cu)) return;
L_20ee4c:;
    BZ_D(3) = 0xfff0000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(4) | 0xb010ull;
    BZ_D(3) = BZ_D(17) & BZ_D(3);
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xb020ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(18));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xb000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = 0x70000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = BZ_D(16) | BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0x2000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); if (call.callGuest(8, 0x208be8u, 0x20eeacu)) return; // _dispatchMpegCallback
L_20eeac:;
    BZ_D(3) = 0x4e0000ull;
L_20eeb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2a80u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20eeb0u)) return; goto L_20eeb0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2a78u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x10000000ull; if (c) { goto L_20eee8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4e88u); if (call.callGuest(8, 0x209470u, 0x20eee4u)) return; // _Error
L_20eee4:;
    BZ_D(3) = 0x10000000ull;
L_20eee8:;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20eef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20eef0u)) return; goto L_20eef0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x2240f8u, 0x20ef14u)) return;
L_20ef14:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x2232d0u, 0x20ef20u)) return;
L_20ef20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x20ed90, 0x20ee00u, 0x20ee30u, 0x20ee4cu, 0x20eeacu, 0x20eeb0u, 0x20eee4u, 0x20eee8u, 0x20eef0u, 0x20ef14u, 0x20ef20u);

// _csc_storeRefImage
TMB_ROUTINE(0x20ef40, "_csc_storeRefImage", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ef88u: goto L_20ef88;
    case 0x20efa8u: goto L_20efa8;
    case 0x20efb8u: goto L_20efb8;
    case 0x20efdcu: goto L_20efdc;
    case 0x20efe8u: goto L_20efe8;
    case 0x20f050u: goto L_20f050;
    case 0x20f058u: goto L_20f058;
    case 0x20f060u: goto L_20f060;
    case 0x20f064u: goto L_20f064;
    case 0x20f074u: goto L_20f074;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(20) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20acu))); // o_theSceMpeg
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2)); if (call.callGuest(8, 0x208be8u, 0x20ef88u)) return; // _dispatchMpegCallback
L_20ef88:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & 0x4000ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x40000000ull; if (c) { goto L_20efa8; } }
    BZ_D(1) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2010u), BZ_W(2));
L_20efa8:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(18) = BZ_SD(17) < 1024ll ? 1u : 0u;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20efb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20efb8u)) return; goto L_20efb8; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20ce48u, 0x20efdcu)) return; // _sendIpuCommand
L_20efdc:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20efe8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20efe8u)) return; goto L_20efe8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(4) = 0xfff0000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(5));
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = BZ_D(6) & BZ_D(4);
    BZ_D(2) = BZ_D(2) | 0xb410ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0xb420ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb400ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xd8u))); if (c) { goto L_20f058; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x20ebf0u, 0x20f050u)) return; // _doCSC
L_20f050:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20acu))); goto L_20f064;
L_20f058:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x20ed90u, 0x20f060u)) return; // _doCSC2
L_20f060:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20acu)));
L_20f064:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x208be8u, 0x20f074u)) return; // _dispatchMpegCallback
L_20f074:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x20ef40, 0x20ef88u, 0x20efa8u, 0x20efb8u, 0x20efdcu, 0x20efe8u, 0x20f050u, 0x20f058u, 0x20f060u, 0x20f064u, 0x20f074u);

}
