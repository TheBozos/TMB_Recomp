// TMB decompilation: utilities, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// loadShellTextureFile__10BlitMasterPCc
TMB_ROUTINE(0x1fbd08, "loadShellTextureFile__10BlitMasterPCc", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = 0x1200000ull; call.jumpGuest(0x1c21d0u); return; /* fileReadf__FPcPv */
    call.jumpGuest(0x1fbd14u); return; // falls through
}

TMB_WAITS(0x1fbd08);
// preloadShellTextureFile__10BlitMasterPCc
TMB_ROUTINE(0x1fbd18, "preloadShellTextureFile__10BlitMasterPCc", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1fbd18);
// blitToZBuffer__10BlitMasteriiibi
TMB_ROUTINE(0x1fbd20, "blitToZBuffer__10BlitMasteriiibi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fbda0u: goto L_1fbda0;
    case 0x1fbda8u: goto L_1fbda8;
    case 0x1fbe08u: goto L_1fbe08;
    case 0x1fbe5cu: goto L_1fbe5c;
    case 0x1fbee8u: goto L_1fbee8;
    case 0x1fbefcu: goto L_1fbefc;
    case 0x1fbf64u: goto L_1fbf64;
    case 0x1fbf70u: goto L_1fbf70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = 0x1200000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(2) = BZ_D(2) | 0x4ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(3) = 0x1200000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(8) == BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (c) { goto L_1fbda0; } }
    BZ_D(2) = BZ_D(9) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(2) = BZ_D(2) << 8;
    BZ_D(3) = 0x12000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(4); goto L_1fbda8;
L_1fbda0:;
    BZ_D(3) = 0x12000000ull;
    BZ_D(2) = BZ_D(0) | 0xff03ull;
L_1fbda8:;
    st<uint64_t>(call, BZ_W(3), BZ_D(2));
    BZ_D(2) = 0x12000000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1400u);
    BZ_D(2) = BZ_D(2) | 0x70ull;
    BZ_D(3) = 0x12000000ull;
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(3) = BZ_D(3) | 0x80ull;
    BZ_D(2) = 0x1c0000ull;
    BZ_D(2) = BZ_D(2) | 0xa00ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x183ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x227cull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    st<uint64_t>(call, BZ_W(3), BZ_D(2));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1fbee8; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x32u);
    BZ_D(23) = bozo::sx32(BZ_W(10) << 2);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(19) + 0x8u);
    BZ_D(21) = bozo::sx32(BZ_W(10) << 16);
    BZ_D(30) = BZ_D(20) + BZ_D(0);
L_1fbe08:;
    BZ_D(11) = ld<uint16_t>(call, (BZ_W(19) + 0x6u));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(3) = 0x1200000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(11), BZ_W(18));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(11) = bozo::sx32(BZ_W(11) << 16);
    BZ_D(10) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(19) + 0x4u))));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(11) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 16));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1180u);
    BZ_D(9) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(9) >> 16));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(21) >> 16));
    st128(call, (BZ_W(29) + 0x10u), &BZ_Q(12)); if (call.callGuest(8, 0x203f30u, 0x1fbe5cu)) return;
L_1fbe5c:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(3) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffff8000u);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x50u));
    BZ_D(6) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffau);
    BZ_D(7) = 0xfffffffff3ff0000ull;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    BZ_D(3) = BZ_D(3) & 0x7fffull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(5) = BZ_D(0) | 0x8000ull;
    BZ_D(5) = BZ_D(5) << 44;
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(17) + 0x30u));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = BZ_D(4) >> 32;
    st<uint64_t>(call, (BZ_W(17) + 0x50u), BZ_D(2));
    BZ_D(3) = BZ_D(3) & 0xffffull;
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(4) = BZ_D(4) & 0xfffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(6) = BZ_D(4) << 32;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    ld128(call, (BZ_W(29) + 0x10u), &BZ_Q(12));
    BZ_D(2) = BZ_D(18) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(12) + BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1fbe08u)) return; goto L_1fbe08; } }
    BZ_D(10) = BZ_D(23) + BZ_D(0); goto L_1fbefc;
L_1fbee8:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x32u);
    BZ_D(23) = bozo::sx32(BZ_W(10) << 2);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(30) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(23) + BZ_D(0);
L_1fbefc:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0xffffffffu);
    BZ_D(8) = BZ_D(6) << 32;
    BZ_D(3) = BZ_D(3) << 44;
    BZ_D(5) = bozo::sx32(BZ_W(10) + 0x27cu);
    BZ_D(4) = 0x1800000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_D(8) = BZ_D(8) | BZ_D(4);
    BZ_D(6) = BZ_D(30) << 43;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x148cu);
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(4) = BZ_D(10) << 32;
    BZ_D(3) = 0x12000000ull;
    BZ_D(4) = BZ_D(4) | BZ_D(6);
    BZ_D(5) = BZ_D(5) | BZ_D(8);
    BZ_D(7) = BZ_D(7) << 12;
    BZ_D(3) = BZ_D(3) | 0x90ull;
    BZ_D(2) = 0x12000000ull;
    st<uint64_t>(call, BZ_W(3), BZ_D(4));
    BZ_D(5) = BZ_D(5) | BZ_D(7);
    BZ_D(2) = BZ_D(2) | 0xa0ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(5));
     if (call.callGuest(8, 0x223820u, 0x1fbf64u)) return;
L_1fbf64:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1fbf70u)) return;
L_1fbf70:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(4) | 0xa030ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); call.tailGuest(0x203c18u); return;
}
TMB_RESUMES(0x1fbd20, 0x1fbda0u, 0x1fbda8u, 0x1fbe08u, 0x1fbe5cu, 0x1fbee8u, 0x1fbefcu, 0x1fbf64u, 0x1fbf70u);

TMB_WAITS(0x1fbd20);
// blitToFrameBuffer__10BlitMasteriii
TMB_ROUTINE(0x1fbff0, "blitToFrameBuffer__10BlitMasteriii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc058u: goto L_1fc058;
    case 0x1fc0a8u: goto L_1fc0a8;
    case 0x1fc108u: goto L_1fc108;
    case 0x1fc110u: goto L_1fc110;
    case 0x1fc11cu: goto L_1fc11c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x1200000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(2) = BZ_D(2) | 0x4ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = 0x1200000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(22) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (c) { goto L_1fc108; } }
    BZ_D(21) = bozo::sx32(BZ_W(6) << 16);
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(11) = ld<uint16_t>(call, (BZ_W(18) + 0x6u));
L_1fc058:;
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = 0x1200000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(11), BZ_W(19));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(11) = bozo::sx32(BZ_W(11) << 16);
    BZ_D(10) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x4u))));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(11) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 16));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(4) + BZ_W(22));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 16);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(9) >> 16));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(21) >> 16));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (call.callGuest(8, 0x203f30u, 0x1fc0a8u)) return;
L_1fc0a8:;
    BZ_D(2) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffff8000u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(17) + 0x50u));
    BZ_D(6) = BZ_D(0) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffau);
    BZ_D(5) = 0xfffffffff3ff0000ull;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    BZ_D(2) = BZ_D(2) & 0x7fffull;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = BZ_D(0) | 0x8000ull;
    BZ_D(4) = BZ_D(4) << 44;
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(17) + 0x50u), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(19) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(11) = ld<uint16_t>(call, (BZ_W(18) + 0x6u)); if (call.checkpoint(32, 0x1fc058u)) return; goto L_1fc058; } }
L_1fc108:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1fc110u)) return;
L_1fc110:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1fc11cu)) return;
L_1fc11c:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = BZ_D(23) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0xa030ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.tailGuest(0x203c18u); return;
}
TMB_RESUMES(0x1fbff0, 0x1fc058u, 0x1fc0a8u, 0x1fc108u, 0x1fc110u, 0x1fc11cu);

TMB_WAITS(0x1fbff0);
// DMAToScratchPad__FP6QwDatai
TMB_ROUTINE(0x1fc198, "DMAToScratchPad__FP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc210u: goto L_1fc210;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(7) = 0x10000000ull;
    BZ_D(2) = 0xffffffffffff0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = BZ_D(7) | 0xe020ull;
    BZ_D(2) = BZ_D(2) | 0xfc00ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd410ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0xd420ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd480ull;
    BZ_D(3) = 0x70000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xd400ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(2) | 0x200ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
     if (call.callGuest(8, 0x1fc290u, 0x1fc210u)) return; // WaitDMA__Fv
L_1fc210:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = 0x70000000ull;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1fc198, 0x1fc210u);

// DMARestoreFromScratchPad__FP6QwDataT0i
TMB_ROUTINE(0x1fc220, "DMARestoreFromScratchPad__FP6QwDataT0i", calls, none)
{
    TMB_LIFTED;
    BZ_D(7) = 0x10000000ull;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(7) = BZ_D(7) | 0xe020ull;
    BZ_D(2) = BZ_D(2) | 0xfc00ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(8));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd010ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = BZ_D(3) | 0xd020ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd080ull;
    BZ_D(3) = 0x70000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xd000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(2) | 0x100ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(8));
     call.jumpGuest(0x1fc290u); return; /* WaitDMA__Fv */
    call.jumpGuest(0x1fc28cu); return; // falls through
}

// getLoadbarPacket__Fv
TMB_ROUTINE(0x1fc520, "getLoadbarPacket__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffee30u); return; }
}

}
