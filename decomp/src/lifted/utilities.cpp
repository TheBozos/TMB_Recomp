// TMB decompilation: utilities, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// loadShellTextureFile__10BlitMasterPCc
TMB_ROUTINE(0x1fbd08, "loadShellTextureFile__10BlitMasterPCc", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = 0x1200000ull; call.jumpOriginal(0x1c21d0u); return; /* fileReadf__FPcPv */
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

// WaitDMA__Fv
TMB_ROUTINE(0x1fc290, "WaitDMA__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc294u: goto L_1fc294;
    default: break;
    }
    /* no caches, no pipeline to drain */
L_1fc294:;
    { const bool c = !bozo_cop0_condition(ctx, rt);  if (c) { if (call.checkpoint(32, 0x1fc294u)) return; goto L_1fc294; } }
    { return; }
}
TMB_RESUMES(0x1fc290, 0x1fc294u);

// buildProgressBar__FUi
TMB_ROUTINE(0x1fc2a8, "buildProgressBar__FUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc2e4u: goto L_1fc2e4;
    case 0x1fc2f4u: goto L_1fc2f4;
    case 0x1fc314u: goto L_1fc314;
    case 0x1fc3d8u: goto L_1fc3d8;
    case 0x1fc3e0u: goto L_1fc3e0;
    case 0x1fc45cu: goto L_1fc45c;
    case 0x1fc464u: goto L_1fc464;
    case 0x1fc494u: goto L_1fc494;
    case 0x1fc4acu: goto L_1fc4ac;
    case 0x1fc4fcu: goto L_1fc4fc;
    case 0x1fc500u: goto L_1fc500;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = BZ_D(4) < 0x401ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x400u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_GP(sym::globalPercentDone), BZ_W(19)); if (call.callGuest(8, 0x1fddb0u, 0x1fc2e4u)) return; // viewGetCenter__FiPiT1
L_1fc2e4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x1fc2f4u)) return; // viewGetWH__FiPiT1
L_1fc2f4:;
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::updateWithVSyncCallback)));
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_1fc314; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffau);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(3));
L_1fc314:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(25) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(18) >> 1));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = BZ_D(0) | 0xc00dull;
    BZ_D(2) = BZ_D(2) << 46;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(2) = BZ_D(4) | BZ_D(2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(15) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(12) = bozo::sx32(BZ_W(20) + 0xffffee30u); // loadbarBuf
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 1));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x551u);
    st<uint64_t>(call, (BZ_W(20) + 0xffffee30u), BZ_D(2)); // loadbarBuf
    BZ_D(24) = bozo::sx32(BZ_W(6) - BZ_W(4));
    st<uint64_t>(call, (BZ_W(12) + 0x8u), BZ_D(3));
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1fc3d8; } }
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x13u);
    st<uint32_t>(call, (BZ_W(12) + 0x10u), BZ_W(9));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(10));
    BZ_D(7) = bozo::sx32(BZ_W(12) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(15) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(0));
    BZ_D(8) = 0xff0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(24) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(12) + 0x30u);
    st<uint32_t>(call, (BZ_W(12) + 0x30u), BZ_W(5));
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6));
    BZ_D(14) = bozo::sx32(BZ_W(15) << 4);
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    BZ_D(13) = bozo::sx32(BZ_W(24) << 4);
    st<uint32_t>(call, (BZ_W(12) + 0x20u), BZ_W(14));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(8)); goto L_1fc3e0;
L_1fc3d8:;
    BZ_D(14) = bozo::sx32(BZ_W(15) << 4);
    BZ_D(13) = bozo::sx32(BZ_W(24) << 4);
L_1fc3e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = 0xff0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 10);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(11) = bozo::sx32(BZ_W(16) << 4);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(2));
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(10) = bozo::sx32(BZ_W(11) + BZ_W(12));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    st<uint32_t>(call, BZ_W(4), BZ_W(14));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5));
    { const bool c = BZ_D(25) == BZ_D(0); st<uint32_t>(call, BZ_W(10), BZ_W(2)); if (c) { goto L_1fc45c; } }
    BZ_D(2) = bozo::sx32(BZ_W(24) + BZ_W(17)); goto L_1fc464;
L_1fc45c:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(24) + BZ_W(2));
L_1fc464:;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0xffffee30u);
    BZ_D(2) = 0xff0000ull;
    st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(17));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1fc494u)) return;
L_1fc494:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::updateWithVSyncCallback)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1fc500; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1fc4acu)) return;
L_1fc4ac:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    BZ_D(4) = BZ_D(4) | 0xa010ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4bcu)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4c4u)) { st<uint32_t>(call, BZ_W(4), BZ_W(17)); }
    BZ_D(2) = BZ_D(2) | 0xa030ull;
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4d0u)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4dcu)) { st<uint32_t>(call, BZ_W(3), BZ_W(4)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4ecu)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1fc4fcu)) return;
L_1fc4fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1fc500:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1fc2a8, 0x1fc2e4u, 0x1fc2f4u, 0x1fc314u, 0x1fc3d8u, 0x1fc3e0u, 0x1fc45cu, 0x1fc464u, 0x1fc494u, 0x1fc4acu, 0x1fc4fcu, 0x1fc500u);

TMB_PORT_ORIGINAL(0x1fc2a8);
TMB_WAITS(0x1fc2a8);
// getLoadbarPacket__Fv
TMB_ROUTINE(0x1fc520, "getLoadbarPacket__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffee30u); return; } // loadbarBuf
}

// initProgressBar__Fiiib
TMB_ROUTINE(0x1fc530, "initProgressBar__Fiiib", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc5a8u: goto L_1fc5a8;
    case 0x1fc5b8u: goto L_1fc5b8;
    case 0x1fc5f4u: goto L_1fc5f4;
    case 0x1fc608u: goto L_1fc608;
    case 0x1fc648u: goto L_1fc648;
    case 0x1fc688u: goto L_1fc688;
    case 0x1fc6bcu: goto L_1fc6bc;
    case 0x1fc750u: goto L_1fc750;
    case 0x1fc76cu: goto L_1fc76c;
    case 0x1fc7a0u: goto L_1fc7a0;
    case 0x1fc7c0u: goto L_1fc7c0;
    case 0x1fc7d4u: goto L_1fc7d4;
    case 0x1fc7f8u: goto L_1fc7f8;
    case 0x1fc830u: goto L_1fc830;
    case 0x1fc858u: goto L_1fc858;
    case 0x1fc870u: goto L_1fc870;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(7) = BZ_D(7) ^ 0x1ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0xau);
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(20) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(22) = bozo::sx32(BZ_W(16) << 1);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(16) << 4);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0xffff87f8u);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(30) = 0x750000ull;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x3ffu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(12), BZ_W(5));
L_1fc5a8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4cu);
L_1fc5b8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x1fc5b8u)) return; goto L_1fc5b8; } }
    BZ_D(12) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_SD(12) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(12), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1fc5a8u)) return; goto L_1fc5a8; } }
    { const bool c = BZ_D(7) == BZ_D(0); st<uint32_t>(call, BZ_GP(sym::updateWithVSyncCallback), BZ_W(7)); if (c) { goto L_1fc608; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203b80u, 0x1fc5f4u)) return;
L_1fc5f4:;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(4) = 0x200000ull;
    st<uint32_t>(call, BZ_GP(sym::evenOdd), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2238u); if (call.callGuest(8, 0x204a68u, 0x1fc608u)) return;
L_1fc608:;
    BZ_D(3) = bozo::sx32(BZ_W(18) - BZ_W(16));
    BZ_D(1) = 0x43c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x190u);
    BZ_D(2) = bozo::sx32(BZ_W(21) << 1);
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(5) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(30) + 0xffff87e0u), BZ_W(2));
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0xffff8988u), BZ_W(21));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_SD(16) <= 0; st<uint32_t>(call, (BZ_W(20) + 0xffff87f8u), BZ_F(0)); if (c) { goto L_1fc688; } }
L_1fc648:;
    BZ_D(2) = bozo::sx32(BZ_W(18) - BZ_W(16));
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x190u);
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffff87f8u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(12) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = BZ_SD(12) < BZ_SD(16) ? 1u : 0u;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x1fc648u)) return; goto L_1fc648; } }
L_1fc688:;
    BZ_D(4) = 0x30000ull;
    BZ_D(5) = BZ_D(0) | 0xea60ull;
    BZ_D(4) = BZ_D(4) | 0x2000ull;
    BZ_D(3) = 0x10000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0x3880ull;
    bozo::div(ctx->hi, ctx->lo, BZ_W(17), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(23), BZ_W(3));
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(17);
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1fc6b8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1fc6bc; } }
L_1fc6bc:;
    BZ_D(2) = 0x750000ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xc8u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffff8988u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9f4u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(13) = bozo::sx32(BZ_W(20) + 0xffff87f8u);
    st<uint32_t>(call, (BZ_W(8) + 0x4u), BZ_W(2));
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(19) >> 10));
    st<uint32_t>(call, (BZ_W(13) + 0x50u), BZ_F(1));
    BZ_F(0) = BZ_W(9);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9f8u));
    BZ_D(10) = bozo::sx32(BZ_W(30) + 0xffff87e0u);
    BZ_D(3) = BZ_D(0) | 0xea60ull;
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(13) + 0x54u), BZ_F(2));
    BZ_D(7) = ctx->lo;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(11) = ctx->lo1;
    st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(21));
    BZ_D(4) = ctx->lo;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(10) + 0x8u), BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_F(1) = BZ_W(6);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_SD(16) <= 0; st<uint32_t>(call, (BZ_W(13) + 0xa0u), BZ_F(0)); if (c) { goto L_1fc76c; } }
    BZ_D(1) = 0x43480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(13) + 0xa4u);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1fc750:;
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_SD(12) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fc750u)) return; goto L_1fc750; } }
L_1fc76c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = 0x750000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0xffff8988u);
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(30) + 0xffff87e0u);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(2));
    { const bool c = BZ_SD(22) <= 0; st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(22)); if (c) { goto L_1fc7f8; } }
    BZ_F(2) = BZ_W(16);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(2) = BZ_SD(12) < BZ_SD(16) ? 1u : 0u;
L_1fc7a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) + 0xffff87f8u); if (c) { goto L_1fc7c0; } }
    BZ_D(1) = 0x43fe0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(12) << 2); goto L_1fc7d4;
L_1fc7c0:;
    BZ_D(1) = 0x43fe0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(12) << 2);
L_1fc7d4:;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0xf0u), BZ_F(0));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_D(2) = BZ_SD(12) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(12) < BZ_SD(16) ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x1fc7a0u)) return; goto L_1fc7a0; } }
    BZ_D(5) = 0x750000ull;
L_1fc7f8:;
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0xffff87e0u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0xffff8988u);
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x19u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(12) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    { const bool c = BZ_SD(5) <= 0; st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(5)); if (c) { goto L_1fc858; } }
    BZ_D(2) = 0x750000ull;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff87f8u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x140u);
L_1fc830:;
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x1u);
    BZ_D(2) = BZ_SD(12) < BZ_SD(5) ? 1u : 0u;
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fc830u)) return; goto L_1fc830; } }
L_1fc858:;
    BZ_D(2) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd14cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffff87e0u);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x5u);
L_1fc870:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffd14cu), BZ_W(3));
    { const bool c = BZ_SD(12) >= 0;  if (c) { if (call.checkpoint(32, 0x1fc870u)) return; goto L_1fc870; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_GP(sym::gWhichMacroSection), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::gOkToDrawProgressBar), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::gWhichMicroSection), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1fc530, 0x1fc5a8u, 0x1fc5b8u, 0x1fc5f4u, 0x1fc608u, 0x1fc648u, 0x1fc688u, 0x1fc6bcu, 0x1fc750u, 0x1fc76cu, 0x1fc7a0u, 0x1fc7c0u, 0x1fc7d4u, 0x1fc7f8u, 0x1fc830u, 0x1fc858u, 0x1fc870u);

TMB_WAITS(0x1fc530);
// informProgressBar__Ff
TMB_ROUTINE(0x1fc8d0, "informProgressBar__Ff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc8f4u: goto L_1fc8f4;
    case 0x1fc918u: goto L_1fc918;
    case 0x1fc940u: goto L_1fc940;
    case 0x1fc950u: goto L_1fc950;
    case 0x1fc970u: goto L_1fc970;
    case 0x1fc98cu: goto L_1fc98c;
    case 0x1fc9a4u: goto L_1fc9a4;
    case 0x1fc9f4u: goto L_1fc9f4;
    default: break;
    }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = BZ_F(12);
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(10) = BZ_D(0) + BZ_D(0); if (c) { goto L_1fc8f4; } }
    BZ_F(3) = BZ_F(0);
L_1fc8f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gOkToDrawProgressBar)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMacroSection))); if (c) { goto L_1fc9f4; } }
    { const bool c = BZ_SD(8) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1fc940; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMicroSection)));
    BZ_D(11) = 0x750000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd14cu)));
    BZ_D(6) = 0x750000ull;
L_1fc918:;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(11) + 0xffff87e0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_SD(5) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1fc918u)) return; goto L_1fc918; } }
     goto L_1fc950;
L_1fc940:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::gWhichMicroSection)));
    BZ_D(11) = 0x750000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd14cu)));
    BZ_D(6) = 0x750000ull;
L_1fc950:;
    { const bool c = BZ_SD(7) <= 0; BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u); if (c) { goto L_1fc98c; } }
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff87f8u);
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_1fc970:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fc970u)) return; goto L_1fc970; } }
L_1fc98c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffff87f8u);
    { const bool c = BZ_D(9) == BZ_D(0); if (c) { ctx->pc = 0x1fc9a0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1fc9a4; } }
L_1fc9a4:;
    BZ_D(4) = bozo::sx32(BZ_W(11) + 0xffff87e0u);
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(10) << 10);
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(9));
    BZ_D(4) = ctx->lo;
     call.jumpOriginal(0x1fc2a8u); return; /* buildProgressBar__FUi */
L_1fc9f4:;
    { return; }
}
TMB_RESUMES(0x1fc8d0, 0x1fc8f4u, 0x1fc918u, 0x1fc940u, 0x1fc950u, 0x1fc970u, 0x1fc98cu, 0x1fc9a4u, 0x1fc9f4u);

TMB_PORT_ORIGINAL(0x1fc8d0);
TMB_WAITS(0x1fc8d0);
}
