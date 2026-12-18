// TMB decompilation: mpc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _motionComp0
TMB_ROUTINE(0x209e70, "_motionComp0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209ea8u: goto L_209ea8;
    case 0x209ed0u: goto L_209ed0;
    case 0x209f08u: goto L_209f08;
    case 0x209f28u: goto L_209f28;
    case 0x209f3cu: goto L_209f3c;
    case 0x209f44u: goto L_209f44;
    case 0x209f58u: goto L_209f58;
    case 0x209fb0u: goto L_209fb0;
    case 0x20a030u: goto L_20a030;
    case 0x20a090u: goto L_20a090;
    case 0x20a0c0u: goto L_20a0c0;
    case 0x20a0d4u: goto L_20a0d4;
    case 0x20a130u: goto L_20a130;
    case 0x20a148u: goto L_20a148;
    case 0x20a14cu: goto L_20a14c;
    case 0x20a180u: goto L_20a180;
    case 0x20a184u: goto L_20a184;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21e8u))); // o_widthMB
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x209ea4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_209ea8; } }
L_209ea8:;
    BZ_D(20) = BZ_D(16) & 0x1ull;
    BZ_D(2) = ctx->hi;
    BZ_D(18) = ctx->lo;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) << 4);
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) << 4); if (c) { goto L_209f08; } }
    BZ_D(15) = 0x4e0000ull;
    BZ_D(25) = 0x4e0000ull;
L_209ed0:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd400ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 8);
    BZ_D(3) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x209ed0u)) return; goto L_209ed0; } }
    BZ_D(2) = bozo::sx32(BZ_W(15) + 0x26b8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x138u), BZ_W(0)); goto L_20a090;
L_209f08:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x3ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_209f3c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4bf0u); if (call.callGuest(8, 0x209440u, 0x209f28u)) return; // _Error1
L_209f28:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x21c8u), BZ_W(2)); // o_isError
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_20a184;
L_209f3c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x20a1a8u, 0x209f44u)) return; // _getAllRefs
L_209f44:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(24) = 0x4e0000ull;
    BZ_D(15) = 0x4e0000ull;
    BZ_D(25) = 0x4e0000ull;
    BZ_D(3) = BZ_D(3) | 0xd400ull;
L_209f58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x209f58u)) return; goto L_209f58; } }
    BZ_D(6) = bozo::sx32(BZ_W(15) + 0x26b8u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x280u)));
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x20a4u)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(7));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(5) = 0x20000000ull;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x12cu)));
    { const bool c = BZ_SD(13) <= 0; BZ_D(12) = BZ_D(3) | BZ_D(5); if (c) { goto L_20a030; } }
    BZ_D(14) = bozo::sx32(BZ_W(13) + 0xffffffffu);
L_209fb0:;
    BZ_D(6) = bozo::sx32(BZ_W(15) + 0x26b8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x280u)));
    BZ_D(3) = bozo::sx32(BZ_W(11) << 2);
    BZ_D(7) = 0xfff0000ull;
    BZ_D(8) = BZ_D(11) ^ BZ_D(14);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(10) = 0x30000000ull;
    BZ_D(10) = BZ_D(10) | 0x30ull;
    if (BZ_D(8) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(5) = BZ_D(5) << 28;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(8) = BZ_SD(11) < BZ_SD(13) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(3) = BZ_D(3) & BZ_D(7);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | BZ_D(10);
    BZ_D(2) = BZ_D(2) | BZ_D(9);
    st<uint64_t>(call, BZ_W(12), BZ_D(3));
    st<uint64_t>(call, (BZ_W(12) + 0x10u), BZ_D(2));
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(12) + 0x20u); if (c) { if (call.checkpoint(32, 0x209fb0u)) return; goto L_209fb0; } }
L_20a030:;
    /* no caches, no pipeline to drain */
    BZ_D(9) = bozo::sx32(BZ_W(15) + 0x26b8u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x280u)));
    BZ_D(7) = 0x10000000ull;
    BZ_D(7) = BZ_D(7) | 0xd480ull;
    BZ_D(8) = 0x10000000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(8) = BZ_D(8) | 0xd430ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(6) = 0x10000000ull;
    BZ_D(5) = BZ_D(5) | 0xd420ull;
    BZ_D(6) = BZ_D(6) | 0xd400ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x105u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(4));
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0x20a4u)));
    st<uint32_t>(call, BZ_W(8), BZ_W(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    st<uint32_t>(call, BZ_W(6), BZ_W(10));
    st<uint32_t>(call, (BZ_W(9) + 0x138u), BZ_W(11));
L_20a090:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(15) + 0x26b8u); if (c) { goto L_20a0c0; } }
    BZ_D(2) = BZ_D(16) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(15) + 0x26b8u); if (c) { goto L_20a0c0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x134u), BZ_W(19)); goto L_20a0d4;
L_20a0c0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x134u), BZ_W(0));
L_20a0d4:;
    BZ_D(7) = bozo::sx32(BZ_W(15) + 0x26b8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x280u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(25) + 0x226cu)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(2) + 0x130u), BZ_W(20)); if (c) { goto L_20a130; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x280u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2304u))); // o_curFrame
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x128u), BZ_W(3)); goto L_20a180;
L_20a130:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = 0x4e0000ull; goto L_20a148; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x230cu))); goto L_20a14c; // o_curBot
L_20a148:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2308u)));
L_20a14c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(6) = bozo::sx32(BZ_W(15) + 0x26b8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x280u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(7));
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(5) + 0x128u), BZ_W(2));
L_20a180:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_20a184:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x209e70, 0x209ea8u, 0x209ed0u, 0x209f08u, 0x209f28u, 0x209f3cu, 0x209f44u, 0x209f58u, 0x209fb0u, 0x20a030u, 0x20a090u, 0x20a0c0u, 0x20a0d4u, 0x20a130u, 0x20a148u, 0x20a14cu, 0x20a180u, 0x20a184u);

// _getAllRefs
TMB_ROUTINE(0x20a1a8, "_getAllRefs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20a22cu: goto L_20a22c;
    case 0x20a258u: goto L_20a258;
    case 0x20a284u: goto L_20a284;
    case 0x20a2c4u: goto L_20a2c4;
    case 0x20a2fcu: goto L_20a2fc;
    case 0x20a304u: goto L_20a304;
    case 0x20a328u: goto L_20a328;
    case 0x20a360u: goto L_20a360;
    case 0x20a394u: goto L_20a394;
    case 0x20a3ccu: goto L_20a3cc;
    case 0x20a3fcu: goto L_20a3fc;
    case 0x20a408u: goto L_20a408;
    case 0x20a410u: goto L_20a410;
    case 0x20a474u: goto L_20a474;
    case 0x20a478u: goto L_20a478;
    case 0x20a48cu: goto L_20a48c;
    case 0x20a4c0u: goto L_20a4c0;
    case 0x20a514u: goto L_20a514;
    case 0x20a544u: goto L_20a544;
    case 0x20a548u: goto L_20a548;
    case 0x20a588u: goto L_20a588;
    case 0x20a5b4u: goto L_20a5b4;
    case 0x20a5f4u: goto L_20a5f4;
    case 0x20a624u: goto L_20a624;
    case 0x20a62cu: goto L_20a62c;
    case 0x20a630u: goto L_20a630;
    case 0x20a638u: goto L_20a638;
    case 0x20a640u: goto L_20a640;
    case 0x20a64cu: goto L_20a64c;
    case 0x20a650u: goto L_20a650;
    case 0x20a654u: goto L_20a654;
    case 0x20a69cu: goto L_20a69c;
    case 0x20a6d8u: goto L_20a6d8;
    case 0x20a710u: goto L_20a710;
    case 0x20a718u: goto L_20a718;
    case 0x20a734u: goto L_20a734;
    case 0x20a73cu: goto L_20a73c;
    case 0x20a750u: goto L_20a750;
    case 0x20a76cu: goto L_20a76c;
    case 0x20a774u: goto L_20a774;
    case 0x20a790u: goto L_20a790;
    case 0x20a798u: goto L_20a798;
    case 0x20a7c8u: goto L_20a7c8;
    case 0x20a7dcu: goto L_20a7dc;
    case 0x20a7e4u: goto L_20a7e4;
    case 0x20a814u: goto L_20a814;
    case 0x20a81cu: goto L_20a81c;
    case 0x20a828u: goto L_20a828;
    case 0x20a82cu: goto L_20a82c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x26b8u); // o_mbcont
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x140u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    BZ_D(22) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(6));
    BZ_D(17) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(30));
    BZ_D(12) = BZ_D(6) & 0x8ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { const bool c = BZ_D(12) != BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x12cu), BZ_W(0)); if (c) { goto L_20a22c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x223cu))); // o_picture_coding_type
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_20a654; } }
L_20a22c:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20a410; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(19) == BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_20a258; } }
    { const bool c = BZ_D(12) != BZ_D(0);  if (c) { goto L_20a284; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_20a258:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c0u))); // o_forwFrame
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0)); goto L_20a62c;
L_20a284:;
    { const bool c = BZ_D(19) != BZ_D(23); BZ_D(16) = 0x4e0000ull; if (c) { goto L_20a304; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(19));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a2c4u)) return; // _getRef0
L_20a2c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(19));
    BZ_D(10) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0)); if (call.callGuest(8, 0x20a858u, 0x20a2fcu)) return; // _getRef0
L_20a2fc:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20a650;
L_20a304:;
    { const bool c = BZ_D(19) != BZ_D(6); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20a3fc; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1));
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20be20u, 0x20a328u)) return; // _dualPrimeVector
L_20a328:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a360u)) return; // _getRef0
L_20a360:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(23));
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a394u)) return; // _getRef0
L_20a394:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a3ccu)) return; // _getRef0
L_20a3cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(23));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23)); goto L_20a630;
L_20a3fc:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4c18u); if (call.callGuest(8, 0x209440u, 0x20a408u)) return; // _Error1
L_20a408:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20a650;
L_20a410:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20ccu)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20d8u))); // o_forwBot
    BZ_D(2) = BZ_D(6) ^ 0x2ull;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20dcu))); // o_backBot
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20d0u))); // o_backTop
    BZ_D(23) = BZ_D(2) < 0x1ull ? 1u : 0u;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x223cu))); // o_picture_coding_type
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(6));
    { const bool c = BZ_D(2) != BZ_D(4); st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(3)); if (c) { goto L_20a474; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21dcu))); // o_isSecondField
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20a478; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(2) = BZ_D(23) ^ BZ_D(2);
    BZ_D(18) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_20a474:;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
L_20a478:;
    { const bool c = BZ_D(19) == BZ_D(30); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_20a48c; } }
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_20a4c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_20a48c:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 3);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x30u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0)); goto L_20a624;
L_20a4c0:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_20a588; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(4) = bozo::sx32(BZ_W(18) << 3);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a514u)) return; // _getRef0
L_20a514:;
    BZ_D(6) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x223cu))); // o_picture_coding_type
    { const bool c = BZ_D(2) != BZ_D(19); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_20a544; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21dcu))); // o_isSecondField
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u))); if (c) { goto L_20a548; } }
    BZ_D(18) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_D(23) ^ BZ_D(3);
    if (BZ_D(2) == 0) BZ_D(18) = BZ_D(0); goto L_20a548;
L_20a544:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
L_20a548:;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 3);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, BZ_W(29), BZ_W(6));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0)); goto L_20a630;
L_20a588:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20a640; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(18) = BZ_D(30) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21dcu))); // o_isSecondField
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    if (BZ_D(3) == 0) BZ_D(18) = BZ_D(0); if (call.callGuest(8, 0x20be20u, 0x20a5b4u)) return; // _dualPrimeVector
L_20a5b4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a5f4u)) return; // _getRef0
L_20a5f4:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 3);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(30));
    if (BZ_D(23) != 0) BZ_D(2) = BZ_D(3);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_20a624:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x10u);
L_20a62c:;
    BZ_D(9) = BZ_D(20) + BZ_D(0);
L_20a630:;
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a638u)) return; // _getRef0
L_20a638:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20a650;
L_20a640:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4c38u); if (call.callGuest(8, 0x209440u, 0x20a64cu)) return; // _Error1
L_20a64c:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_20a650:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
L_20a654:;
    BZ_D(2) = BZ_D(3) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20a828; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20a718; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20a69c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c4u))); // o_backFrame
    BZ_D(10) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3)); goto L_20a750;
L_20a69c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(16) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c4u))); // o_backFrame
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(18));
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a6d8u)) return; // _getRef0
L_20a6d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0xcu)));
    BZ_D(10) = BZ_D(21) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(18)); if (call.callGuest(8, 0x20a858u, 0x20a710u)) return; // _getRef0
L_20a710:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_20a82c;
L_20a718:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_20a774; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20a734; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20dcu))); goto L_20a73c;
L_20a734:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u))); // o_backTop
L_20a73c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(10) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
L_20a750:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(18));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x20a858u, 0x20a76cu)) return; // _getRef0
L_20a76c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_20a82c;
L_20a774:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20a81c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20a790; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20dcu))); goto L_20a798;
L_20a790:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u))); // o_backTop
L_20a798:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(18));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x20a858u, 0x20a7c8u)) return; // _getRef0
L_20a7c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20a7dc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20dcu))); goto L_20a7e4;
L_20a7dc:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u))); // o_backTop
L_20a7e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(10) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(18));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20a858u, 0x20a814u)) return; // _getRef0
L_20a814:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u)); goto L_20a82c;
L_20a81c:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4c58u); if (call.callGuest(8, 0x209440u, 0x20a828u)) return; // _Error1
L_20a828:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
L_20a82c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x20a1a8, 0x20a22cu, 0x20a258u, 0x20a284u, 0x20a2c4u, 0x20a2fcu, 0x20a304u, 0x20a328u, 0x20a360u, 0x20a394u, 0x20a3ccu, 0x20a3fcu, 0x20a408u, 0x20a410u, 0x20a474u, 0x20a478u, 0x20a48cu, 0x20a4c0u, 0x20a514u, 0x20a544u, 0x20a548u, 0x20a588u, 0x20a5b4u, 0x20a5f4u, 0x20a624u, 0x20a62cu, 0x20a630u, 0x20a638u, 0x20a640u, 0x20a64cu, 0x20a650u, 0x20a654u, 0x20a69cu, 0x20a6d8u, 0x20a710u, 0x20a718u, 0x20a734u, 0x20a73cu, 0x20a750u, 0x20a76cu, 0x20a774u, 0x20a790u, 0x20a798u, 0x20a7c8u, 0x20a7dcu, 0x20a7e4u, 0x20a814u, 0x20a81cu, 0x20a828u, 0x20a82cu);

// _getRef0
TMB_ROUTINE(0x20a858, "_getRef0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20a910u: goto L_20a910;
    case 0x20a918u: goto L_20a918;
    case 0x20a9a8u: goto L_20a9a8;
    case 0x20a9dcu: goto L_20a9dc;
    case 0x20a9e0u: goto L_20a9e0;
    case 0x20aa94u: goto L_20aa94;
    case 0x20aaa8u: goto L_20aaa8;
    case 0x20ab24u: goto L_20ab24;
    case 0x20ab58u: goto L_20ab58;
    case 0x20ab5cu: goto L_20ab5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(12) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x26b8u); // o_mbcont
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(14) = bozo::sx32(BZ_W(3) + 0x48u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(11) = bozo::sx32(BZ_W(3) + 0xb8u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    BZ_D(15) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb8u)));
    BZ_D(24) = BZ_D(8) + BZ_D(0);
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x280u)));
    BZ_D(19) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(9));
    BZ_D(13) = bozo::mult(ctx->hi, ctx->lo, BZ_W(13), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(6));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u))); // o_refBlockp
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u)));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(13));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x12cu)));
    BZ_D(25) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(12) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(12));
    BZ_D(11) = bozo::sx32(BZ_W(12) + BZ_W(11));
    BZ_D(12) = bozo::sx32(BZ_W(12) + BZ_W(14));
    BZ_D(16) = bozo::sx32(BZ_W(13) + BZ_W(11));
    { const bool c = BZ_D(15) == BZ_D(0); BZ_D(13) = bozo::sx32(BZ_W(13) + BZ_W(12)); if (c) { goto L_20a910; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(21) >> 1));
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1); goto L_20a918;
L_20a910:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(21) >> 1));
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(20));
L_20a918:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x10u)));
    BZ_D(11) = bozo::sx32(static_cast<uint32_t>(BZ_SW(25) >> 4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(14) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 4));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(11), BZ_W(5));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(14) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(11) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(25) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(12) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(13) + 0x4u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(14));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(2));
    st<uint32_t>(call, BZ_W(13), BZ_W(4));
    BZ_D(25) = BZ_D(21) & 0x1ull;
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(12) = BZ_D(17) & 0x1ull; if (c) { goto L_20a9a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(24) << (BZ_W(15) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 16ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(13) + 0x8u), BZ_W(24)); goto L_20a9dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(24) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(13) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(13) + 0xcu), BZ_W(3)); goto L_20a9e0;
L_20a9a8:;
    BZ_D(2) = bozo::sx32(BZ_W(24) << (BZ_W(15) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(13) + 0x8u), BZ_W(24)); goto L_20a9dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(24) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(13) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(13) + 0xcu), BZ_W(4)); goto L_20a9e0;
L_20a9dc:;
    st<uint32_t>(call, (BZ_W(13) + 0xcu), BZ_W(0));
L_20a9e0:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x600u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x26b8u); // o_mbcont
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(9) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x300u);
    BZ_D(3) = bozo::sx32(BZ_W(12) << 1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << (BZ_W(15) & 31u));
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc0u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) >> 31);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(30) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    BZ_D(3) = BZ_D(30) | BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(21) >> 31);
    BZ_D(3) = BZ_D(3) | BZ_D(25);
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(3));
    BZ_D(12) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(10) = bozo::sx32(BZ_W(5) + BZ_W(10));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 2));
    BZ_D(9) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(21) = bozo::sx32(static_cast<uint32_t>(BZ_SW(12) >> 1));
    st<uint32_t>(call, (BZ_W(13) + 0x10u), BZ_W(6));
    BZ_D(25) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(13) + 0x14u), BZ_W(9));
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(18) >> 1));
    st<uint32_t>(call, (BZ_W(13) + 0x18u), BZ_W(10));
    { const bool c = BZ_D(15) == BZ_D(0); BZ_D(8) = bozo::sx32(static_cast<uint32_t>(BZ_SW(24) >> 1)); if (c) { goto L_20aa94; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(12) >> 2));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(19) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3)); goto L_20aaa8;
L_20aa94:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(12) >> 2));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(19) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(20));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_20aaa8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(9) = bozo::sx32(static_cast<uint32_t>(BZ_SW(25) >> 3));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(9) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(25) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x200u);
    BZ_D(4) = bozo::sx32(BZ_W(10) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(4));
    BZ_D(12) = BZ_D(17) & 0x1ull;
    BZ_D(25) = BZ_D(21) & 0x1ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    { const bool c = BZ_D(25) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_20ab24; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) << (BZ_W(15) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(8)); goto L_20ab58; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(8) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(3)); goto L_20ab5c;
L_20ab24:;
    BZ_D(2) = bozo::sx32(BZ_W(8) << (BZ_W(15) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(2) = BZ_SD(2) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(8)); goto L_20ab58; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(15) & 31u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(8) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(4)); goto L_20ab5c;
L_20ab58:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
L_20ab5c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(17) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(15) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x26b8u); // o_mbcont
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(10) - BZ_W(14));
    BZ_D(4) = bozo::sx32(BZ_W(9) - BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x280u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(10) = bozo::mult(ctx->hi, ctx->lo, BZ_W(10), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(11));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x10u)));
    BZ_D(15) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(11));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(6) + 0x400u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2988u); // o_rix
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x100u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(12) << 1);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = BZ_D(30) | BZ_D(2);
    BZ_D(14) = bozo::sx32(BZ_W(5) + BZ_W(14));
    BZ_D(2) = BZ_D(2) | BZ_D(25);
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(14), BZ_W(11));
    BZ_D(8) = bozo::sx32(BZ_W(12) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(5) = 0x4e0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(4) + BZ_W(9));
    BZ_D(12) = bozo::sx32(BZ_W(7) + 0x12cu);
    BZ_D(3) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x29a8u); // o_ri0
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(10));
    BZ_D(12) = bozo::sx32(BZ_W(10) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(14) = bozo::sx32(BZ_W(17) + BZ_W(13));
    BZ_D(6) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(4));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(13) = bozo::sx32(BZ_W(13) + BZ_W(15));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(9));
    BZ_D(10) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(13));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(8) + 0x28u), BZ_W(11));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(7) + 0x18u), BZ_W(14));
    st<uint32_t>(call, (BZ_W(10) + 0x38u), BZ_W(4));
    st<uint32_t>(call, BZ_W(12), BZ_W(5));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x20a858, 0x20a910u, 0x20a918u, 0x20a9a8u, 0x20a9dcu, 0x20a9e0u, 0x20aa94u, 0x20aaa8u, 0x20ab24u, 0x20ab58u, 0x20ab5cu);

// _doMC
TMB_ROUTINE(0x20ac78, "_doMC", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ace8u: goto L_20ace8;
    case 0x20acf4u: goto L_20acf4;
    case 0x20ad08u: goto L_20ad08;
    case 0x20ad18u: goto L_20ad18;
    case 0x20ad48u: goto L_20ad48;
    case 0x20ad50u: goto L_20ad50;
    case 0x20ad94u: goto L_20ad94;
    case 0x20adccu: goto L_20adcc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(2));
    BZ_D(21) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x26b8u); // o_mbcont
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x138u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) + 0x12cu); if (c) { goto L_20ad18; } }
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_20ad18; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x48u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x38u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfffffff0u)));
L_20ace8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    { const uint32_t target = BZ_W(2); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, target, 0x20acf4u)) return; }
L_20acf4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x70u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    { const uint32_t target = BZ_W(3); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1cu); if (call.callGuest(8, target, 0x20ad08u)) return; }
L_20ad08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfffffff0u))); if (call.checkpoint(32, 0x20ace8u)) return; goto L_20ace8; } }
L_20ad18:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x26b8u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_20ad50; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x13cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20ad48; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4c78u); if (call.callGuest(8, 0x209470u, 0x20ad48u)) return; // _Error
L_20ad48:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x26b8u);
L_20ad50:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x13cu))); goto L_20ad94; } }
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x128u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x20bb78u); return; /* _copyRefImage */
L_20ad94:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(4)); goto L_20adcc; } }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x128u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u))); // o_refBlockp
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x20bb78u); return; /* _copyRefImage */
L_20adcc:;
    BZ_D(6) = 0x4e0000ull;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20a8u))); // o_refBlockp
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x128u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x20bb18u); return; /* _copyAddRefImage */
    call.jumpGuest(0x20ae04u); return; // falls through
}
TMB_RESUMES(0x20ac78, 0x20ace8u, 0x20acf4u, 0x20ad08u, 0x20ad18u, 0x20ad48u, 0x20ad50u, 0x20ad94u, 0x20adccu);

// _rix_000
TMB_ROUTINE(0x20ae08, "_rix_000", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ae2cu: goto L_20ae2c;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(11) = bozo::sx32(BZ_W(12) << 1);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
L_20ae2c:;
    ld128(call, BZ_W(5), &BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    ld128(call, BZ_W(6), &BZ_Q(9));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(9), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_Q(9) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(10));
    st128(call, BZ_W(14), &BZ_Q(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12));
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(9));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(11)); if (c) { if (call.checkpoint(32, 0x20ae2cu)) return; goto L_20ae2c; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(15) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(15) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20ae2cu)) return; goto L_20ae2c; } }
    { return; }
}
TMB_RESUMES(0x20ae08, 0x20ae2cu);

// _ri0_000
TMB_ROUTINE(0x20ae80, "_ri0_000", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20aea0u: goto L_20aea0;
    case 0x20aea8u: goto L_20aea8;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(11) = bozo::sx32(BZ_W(12) << 1);
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20aea0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20aea8:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    BZ_Q(9) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(9));
    st128(call, BZ_W(14), &BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(11));
    { const bool c = BZ_SD(7) > 0; BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12)); if (c) { if (call.checkpoint(32, 0x20aea8u)) return; goto L_20aea8; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(15) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(15) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20aea8u)) return; goto L_20aea8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    { const bool c = BZ_D(24) != BZ_D(0); BZ_D(24) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20aea0u)) return; goto L_20aea0; } }
    { return; }
}
TMB_RESUMES(0x20ae80, 0x20aea0u, 0x20aea8u);

// _rix_001
TMB_ROUTINE(0x20af18, "_rix_001", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20af5cu: goto L_20af5c;
    case 0x20afacu: goto L_20afac;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    ld128(call, BZ_W(5), &BZ_Q(8));
    BZ_D(12) = bozo::sx32(BZ_W(24) << 1);
    ld128(call, BZ_W(6), &BZ_Q(9));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(9), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(9) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(10)); if (c) { goto L_20afac; } }
L_20af5c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(24));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(24));
    ld128(call, BZ_W(5), &BZ_Q(10));
    ld128(call, BZ_W(6), &BZ_Q(15));
    BZ_Q(2) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(2));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(8), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(15));
    BZ_Q(8) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::por(BZ_Q(15), BZ_Q(0));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(25));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(25));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(2), 1);
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(3), 1);
    st128(call, BZ_W(14), &BZ_Q(2));
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(12)); if (c) { if (call.checkpoint(32, 0x20af5cu)) return; goto L_20af5c; } }
L_20afac:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20af5cu)) return; goto L_20af5c; } }
    { return; }
}
TMB_RESUMES(0x20af18, 0x20af5cu, 0x20afacu);

// _ri0_001
TMB_ROUTINE(0x20afd0, "_ri0_001", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20aff8u: goto L_20aff8;
    case 0x20b018u: goto L_20b018;
    case 0x20b054u: goto L_20b054;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(24) = bozo::sx32(BZ_W(12) << 1);
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
L_20aff8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_D(11) = BZ_D(11) | 0x8000ull;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(15) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8)); if (c) { goto L_20b054; } }
L_20b018:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(9) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(15));
    BZ_Q(15) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(25));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(10));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(24)); if (c) { if (call.checkpoint(32, 0x20b018u)) return; goto L_20b018; } }
L_20b054:;
    BZ_Q(10) = bozo::mmi::psrah(BZ_Q(11), 15);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(10) = BZ_D(10) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0x7fffull; if (c) { if (call.checkpoint(32, 0x20b018u)) return; goto L_20b018; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    BZ_D(10) = BZ_D(11) & 0x1ull;
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0xfffeull; if (c) { if (call.checkpoint(32, 0x20aff8u)) return; goto L_20aff8; } }
    { return; }
}
TMB_RESUMES(0x20afd0, 0x20aff8u, 0x20b018u, 0x20b054u);

// _rix_010
TMB_ROUTINE(0x20b0a0, "_rix_010", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b0ccu: goto L_20b0cc;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(8) = bozo::sx32(BZ_W(9) << 1);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20b0cc:;
    ld128(call, BZ_W(5), &BZ_Q(10));
    ld128(call, BZ_W(6), &BZ_Q(15));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(2) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(10), BZ_Q(15), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(2));
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(3), BZ_Q(2), ctx->sa);
    BZ_Q(2) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(3));
    BZ_Q(3) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(3));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(2));
    BZ_Q(15) = bozo::mmi::paddh(BZ_Q(15), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(25));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(15), BZ_Q(25));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(2), 1);
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(3), 1);
    st128(call, BZ_W(14), &BZ_Q(2));
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(9));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(8)); if (c) { if (call.checkpoint(32, 0x20b0ccu)) return; goto L_20b0cc; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(12) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b0ccu)) return; goto L_20b0cc; } }
    { return; }
}
TMB_RESUMES(0x20b0a0, 0x20b0ccu);

// _ri0_010
TMB_ROUTINE(0x20b150, "_ri0_010", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b178u: goto L_20b178;
    case 0x20b180u: goto L_20b180;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
L_20b178:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20b180:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(9) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(0), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(8));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(25));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(10));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x20b180u)) return; goto L_20b180; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b180u)) return; goto L_20b180; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(12) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b178u)) return; goto L_20b178; } }
    { return; }
}
TMB_RESUMES(0x20b150, 0x20b178u, 0x20b180u);

// _rix_011
TMB_ROUTINE(0x20b208, "_rix_011", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b26cu: goto L_20b26c;
    case 0x20b2e0u: goto L_20b2e0;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_Q(25) = bozo::mmi::psllh(BZ_Q(25), 1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    ld128(call, BZ_W(5), &BZ_Q(8));
    ld128(call, BZ_W(6), &BZ_Q(9));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(9), BZ_Q(8), ctx->sa);
    BZ_Q(15) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(9), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_Q(9) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(10));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(15) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(15));
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(15));
    BZ_Q(8) = bozo::mmi::paddh(BZ_Q(8), BZ_Q(10));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(9) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(15)); if (c) { goto L_20b2e0; } }
L_20b26c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12));
    ld128(call, BZ_W(5), &BZ_Q(10));
    ld128(call, BZ_W(6), &BZ_Q(15));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(2) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(10), BZ_Q(15), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(2));
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(3), BZ_Q(2), ctx->sa);
    BZ_Q(2) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(3));
    BZ_Q(3) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(3));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(2));
    BZ_Q(15) = bozo::mmi::paddh(BZ_Q(15), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(8), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(15));
    BZ_Q(8) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::por(BZ_Q(15), BZ_Q(0));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(25));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(25));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(2), 2);
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(3), 2);
    st128(call, BZ_W(14), &BZ_Q(2));
    BZ_D(10) = bozo::sx32(BZ_W(12) << 1);
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(10)); if (c) { if (call.checkpoint(32, 0x20b26cu)) return; goto L_20b26c; } }
L_20b2e0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b26cu)) return; goto L_20b26c; } }
    { return; }
}
TMB_RESUMES(0x20b208, 0x20b26cu, 0x20b2e0u);

// _ri0_011
TMB_ROUTINE(0x20b300, "_ri0_011", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b328u: goto L_20b328;
    case 0x20b360u: goto L_20b360;
    case 0x20b3b4u: goto L_20b3b4;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_Q(25) = bozo::mmi::psllh(BZ_Q(25), 1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
L_20b328:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(9) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(11) = BZ_D(11) | 0x8000ull;
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(0), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(15) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(8)); if (c) { goto L_20b3b4; } }
L_20b360:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(9) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(0), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(8));
    BZ_Q(9) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(15));
    BZ_Q(15) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(25));
    BZ_D(8) = bozo::sx32(BZ_W(12) << 1);
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 2);
    st128(call, BZ_W(14), &BZ_Q(10));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(8)); if (c) { if (call.checkpoint(32, 0x20b360u)) return; goto L_20b360; } }
L_20b3b4:;
    BZ_Q(10) = bozo::mmi::psrah(BZ_Q(11), 15);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(10) = BZ_D(10) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0x7fffull; if (c) { if (call.checkpoint(32, 0x20b360u)) return; goto L_20b360; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    BZ_D(10) = BZ_D(11) & 0x1ull;
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0xfffeull; if (c) { if (call.checkpoint(32, 0x20b328u)) return; goto L_20b328; } }
    { return; }
}
TMB_RESUMES(0x20b300, 0x20b328u, 0x20b360u, 0x20b3b4u);

// _rix_100
TMB_ROUTINE(0x20b400, "_rix_100", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b424u: goto L_20b424;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(8) = bozo::sx32(BZ_W(9) << 1);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
L_20b424:;
    ld128(call, BZ_W(5), &BZ_Q(10));
    ld128(call, BZ_W(6), &BZ_Q(15));
    BZ_Q(2) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(2));
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(2));
    ld128(call, BZ_W(14), &BZ_Q(2));
    ld128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(15));
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(2), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(10), 1);
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(3), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(2));
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(8));
    { const bool c = BZ_SD(7) > 0; BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(9)); if (c) { if (call.checkpoint(32, 0x20b424u)) return; goto L_20b424; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(12) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b424u)) return; goto L_20b424; } }
    { return; }
}
TMB_RESUMES(0x20b400, 0x20b424u);

// _ri0_100
TMB_ROUTINE(0x20b4a8, "_ri0_100", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b4c8u: goto L_20b4c8;
    case 0x20b4d0u: goto L_20b4d0;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
L_20b4c8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20b4d0:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(9) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    ld128(call, BZ_W(14), &BZ_Q(8));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(8));
    BZ_Q(9) = bozo::mmi::pcgth(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::psrlh(BZ_Q(9), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(9));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(10));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x20b4d0u)) return; goto L_20b4d0; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b4d0u)) return; goto L_20b4d0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(12) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b4c8u)) return; goto L_20b4c8; } }
    { return; }
}
TMB_RESUMES(0x20b4a8, 0x20b4c8u, 0x20b4d0u);

// _rix_101
TMB_ROUTINE(0x20b558, "_rix_101", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b59cu: goto L_20b59c;
    case 0x20b61cu: goto L_20b61c;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    ld128(call, BZ_W(5), &BZ_Q(8));
    ld128(call, BZ_W(6), &BZ_Q(9));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(9), BZ_Q(8), ctx->sa);
    BZ_D(24) = bozo::sx32(BZ_W(12) << 1);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(9) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(10)); if (c) { goto L_20b61c; } }
L_20b59c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12));
    ld128(call, BZ_W(5), &BZ_Q(10));
    ld128(call, BZ_W(6), &BZ_Q(15));
    BZ_Q(2) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(2));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(8), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(15));
    BZ_Q(8) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::por(BZ_Q(15), BZ_Q(0));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(25));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(25));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(2), 1);
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(3), 1);
    ld128(call, BZ_W(14), &BZ_Q(10));
    ld128(call, (BZ_W(14) + 0x10u), &BZ_Q(15));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(15));
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(2), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(10), 1);
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(3), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(2));
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(24)); if (c) { if (call.checkpoint(32, 0x20b59cu)) return; goto L_20b59c; } }
L_20b61c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b59cu)) return; goto L_20b59c; } }
    { return; }
}
TMB_RESUMES(0x20b558, 0x20b59cu, 0x20b61cu);

// _ri0_101
TMB_ROUTINE(0x20b640, "_ri0_101", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b668u: goto L_20b668;
    case 0x20b688u: goto L_20b688;
    case 0x20b6dcu: goto L_20b6dc;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(24) = bozo::sx32(BZ_W(12) << 1);
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
L_20b668:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_D(11) = BZ_D(11) | 0x8000ull;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(15) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8)); if (c) { goto L_20b6dc; } }
L_20b688:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(9) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(15));
    BZ_Q(15) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(25));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    ld128(call, BZ_W(14), &BZ_Q(8));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(8));
    BZ_Q(9) = bozo::mmi::pcgth(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::psrlh(BZ_Q(9), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(9));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(10));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(24)); if (c) { if (call.checkpoint(32, 0x20b688u)) return; goto L_20b688; } }
L_20b6dc:;
    BZ_Q(10) = bozo::mmi::psrah(BZ_Q(11), 15);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(10) = BZ_D(10) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0x7fffull; if (c) { if (call.checkpoint(32, 0x20b688u)) return; goto L_20b688; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    BZ_D(10) = BZ_D(11) & 0x1ull;
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0xfffeull; if (c) { if (call.checkpoint(32, 0x20b668u)) return; goto L_20b668; } }
    { return; }
}
TMB_RESUMES(0x20b640, 0x20b668u, 0x20b688u, 0x20b6dcu);

// _rix_110
TMB_ROUTINE(0x20b728, "_rix_110", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b754u: goto L_20b754;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(8) = bozo::sx32(BZ_W(9) << 1);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20b754:;
    ld128(call, BZ_W(5), &BZ_Q(10));
    ld128(call, BZ_W(6), &BZ_Q(15));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(2) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(10), BZ_Q(15), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(2));
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(3), BZ_Q(2), ctx->sa);
    BZ_Q(2) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(3));
    BZ_Q(3) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(3));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(2));
    BZ_Q(15) = bozo::mmi::paddh(BZ_Q(15), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(25));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(15), BZ_Q(25));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(2), 1);
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(3), 1);
    ld128(call, BZ_W(14), &BZ_Q(10));
    ld128(call, (BZ_W(14) + 0x10u), &BZ_Q(15));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(15));
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(2), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(10), 1);
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(3), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(2));
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(9));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(8)); if (c) { if (call.checkpoint(32, 0x20b754u)) return; goto L_20b754; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(12) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b754u)) return; goto L_20b754; } }
    { return; }
}
TMB_RESUMES(0x20b728, 0x20b754u);

// _ri0_110
TMB_ROUTINE(0x20b808, "_ri0_110", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b830u: goto L_20b830;
    case 0x20b838u: goto L_20b838;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
L_20b830:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20b838:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(9) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(0), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(8));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(25));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    ld128(call, BZ_W(14), &BZ_Q(8));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(8));
    BZ_Q(9) = bozo::mmi::pcgth(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::psrlh(BZ_Q(9), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(9));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(10));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x20b838u)) return; goto L_20b838; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b838u)) return; goto L_20b838; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(12) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b830u)) return; goto L_20b830; } }
    { return; }
}
TMB_RESUMES(0x20b808, 0x20b830u, 0x20b838u);

// _rix_111
TMB_ROUTINE(0x20b8d8, "_rix_111", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20b93cu: goto L_20b93c;
    case 0x20b9e0u: goto L_20b9e0;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_Q(25) = bozo::mmi::psllh(BZ_Q(25), 1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x1u);
    ld128(call, BZ_W(5), &BZ_Q(8));
    ld128(call, BZ_W(6), &BZ_Q(9));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(9), BZ_Q(8), ctx->sa);
    BZ_Q(15) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(9), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_Q(9) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(10));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    ctx->sa = ((BZ_W(12) ^ 0x0u) & 15u) * 8u;
    BZ_Q(15) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(15));
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(15));
    BZ_Q(8) = bozo::mmi::paddh(BZ_Q(8), BZ_Q(10));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(9) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(15)); if (c) { goto L_20b9e0; } }
L_20b93c:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(24));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(24));
    ld128(call, BZ_W(5), &BZ_Q(10));
    ld128(call, BZ_W(6), &BZ_Q(15));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(2) = bozo::mmi::qfsrv(BZ_Q(15), BZ_Q(10), ctx->sa);
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(10), BZ_Q(15), ctx->sa);
    BZ_Q(10) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_Q(15) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(2));
    ctx->sa = ((BZ_W(12) ^ 0x0u) & 15u) * 8u;
    BZ_Q(3) = bozo::mmi::qfsrv(BZ_Q(3), BZ_Q(2), ctx->sa);
    BZ_Q(2) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(3));
    BZ_Q(3) = bozo::mmi::pextub(BZ_Q(0), BZ_Q(3));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(2));
    BZ_Q(15) = bozo::mmi::paddh(BZ_Q(15), BZ_Q(3));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(8), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(15));
    BZ_Q(8) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::por(BZ_Q(15), BZ_Q(0));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(25));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(25));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(2), 2);
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(3), 2);
    ld128(call, BZ_W(14), &BZ_Q(10));
    ld128(call, (BZ_W(14) + 0x10u), &BZ_Q(15));
    BZ_Q(2) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(15));
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(2), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(2), BZ_Q(10));
    BZ_Q(2) = bozo::mmi::psrlh(BZ_Q(10), 1);
    BZ_Q(10) = bozo::mmi::pcgth(BZ_Q(3), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(3), BZ_Q(10));
    BZ_Q(3) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(2));
    BZ_D(10) = bozo::sx32(BZ_W(24) << 1);
    st128(call, (BZ_W(14) + 0x10u), &BZ_Q(3));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(10)); if (c) { if (call.checkpoint(32, 0x20b93cu)) return; goto L_20b93c; } }
L_20b9e0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x80u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x80u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(10) = BZ_D(11) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(0) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20b93cu)) return; goto L_20b93c; } }
    { return; }
}
TMB_RESUMES(0x20b8d8, 0x20b93cu, 0x20b9e0u);

// _ri0_111
TMB_ROUTINE(0x20ba00, "_ri0_111", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ba28u: goto L_20ba28;
    case 0x20ba60u: goto L_20ba60;
    case 0x20baccu: goto L_20bacc;
    default: break;
    }
    BZ_Q(25) = bozo::mmi::pnor(BZ_Q(0), BZ_Q(0));
    BZ_Q(25) = bozo::mmi::psrlh(BZ_Q(25), 15);
    BZ_Q(25) = bozo::mmi::psllh(BZ_Q(25), 1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
L_20ba28:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(9) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    BZ_D(11) = BZ_D(11) | 0x8000ull;
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(0), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    { const bool c = BZ_D(7) == BZ_D(0); BZ_Q(15) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(8)); if (c) { goto L_20bacc; } }
L_20ba60:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(12));
    BZ_D(8) = ld<uint64_t>(call, BZ_W(5));
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_Q(8) = bozo::mmi::pcpyld(BZ_Q(9), BZ_Q(8));
    ctx->sa = ((BZ_W(13) ^ 0x0u) & 15u) * 8u;
    BZ_Q(8) = bozo::mmi::qfsrv(BZ_Q(8), BZ_Q(8), ctx->sa);
    BZ_Q(9) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(8));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(12));
    ctx->sa = ((BZ_W(24) ^ 0x0u) & 15u) * 8u;
    BZ_Q(10) = bozo::mmi::qfsrv(BZ_Q(0), BZ_Q(8), ctx->sa);
    BZ_Q(8) = bozo::mmi::pextlb(BZ_Q(0), BZ_Q(10));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(8));
    BZ_Q(9) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(15));
    BZ_Q(15) = bozo::mmi::por(BZ_Q(10), BZ_Q(0));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(25));
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 2);
    ld128(call, BZ_W(14), &BZ_Q(8));
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(8));
    BZ_Q(9) = bozo::mmi::pcgth(BZ_Q(10), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::psrlh(BZ_Q(9), 15);
    BZ_Q(10) = bozo::mmi::paddh(BZ_Q(10), BZ_Q(9));
    BZ_D(8) = bozo::sx32(BZ_W(12) << 1);
    BZ_Q(10) = bozo::mmi::psrlh(BZ_Q(10), 1);
    st128(call, BZ_W(14), &BZ_Q(10));
    { const bool c = BZ_SD(7) > 0; BZ_D(14) = bozo::sx32(BZ_W(14) + BZ_W(8)); if (c) { if (call.checkpoint(32, 0x20ba60u)) return; goto L_20ba60; } }
L_20bacc:;
    BZ_Q(10) = bozo::mmi::psrah(BZ_Q(11), 15);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x140u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x140u);
    BZ_D(10) = BZ_D(10) & BZ_D(7);
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0x7fffull; if (c) { if (call.checkpoint(32, 0x20ba60u)) return; goto L_20ba60; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x18u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x40u);
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x80u);
    BZ_D(10) = BZ_D(11) & 0x1ull;
    { const bool c = BZ_D(10) != BZ_D(0); BZ_D(11) = BZ_D(11) & 0xfffeull; if (c) { if (call.checkpoint(32, 0x20ba28u)) return; goto L_20ba28; } }
    { return; }
}
TMB_RESUMES(0x20ba00, 0x20ba28u, 0x20ba60u, 0x20baccu);

// _copyAddRefImage
TMB_ROUTINE(0x20bb18, "_copyAddRefImage", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20bb28u: goto L_20bb28;
    default: break;
    }
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(10) = 0x210000ull;
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffbbc0u);
    ld128(call, BZ_W(10), &BZ_Q(11));
L_20bb28:;
    ld128(call, BZ_W(5), &BZ_Q(8));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0xffffffffu);
    ld128(call, BZ_W(6), &BZ_Q(13));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    ld128(call, (BZ_W(5) + 0x10u), &BZ_Q(9));
    BZ_Q(8) = bozo::mmi::paddh(BZ_Q(8), BZ_Q(13));
    ld128(call, (BZ_W(6) + 0x10u), &BZ_Q(2));
    BZ_Q(8) = bozo::mmi::pminh(BZ_Q(8), BZ_Q(11));
    BZ_Q(9) = bozo::mmi::paddh(BZ_Q(9), BZ_Q(2));
    BZ_Q(8) = bozo::mmi::pmaxh(BZ_Q(8), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::pminh(BZ_Q(9), BZ_Q(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_Q(9) = bozo::mmi::pmaxh(BZ_Q(9), BZ_Q(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_Q(10) = bozo::mmi::ppacb(BZ_Q(9), BZ_Q(8));
    { const bool c = BZ_D(12) != BZ_D(0); st128(call, (BZ_W(4) + 0xfffffff0u), &BZ_Q(10)); if (c) { if (call.checkpoint(32, 0x20bb28u)) return; goto L_20bb28; } }
    { return; }
}
TMB_RESUMES(0x20bb18, 0x20bb28u);

// _copyRefImage
TMB_ROUTINE(0x20bb78, "_copyRefImage", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20bb88u: goto L_20bb88;
    case 0x20bbc0u: goto L_20bbc0;
    default: break;
    }
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(10) = 0x210000ull;
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffbbc0u);
    ld128(call, BZ_W(10), &BZ_Q(11));
L_20bb88:;
    ld128(call, BZ_W(5), &BZ_Q(8));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0xffffffffu);
    BZ_Q(8) = bozo::mmi::pminh(BZ_Q(8), BZ_Q(11));
    ld128(call, (BZ_W(5) + 0x10u), &BZ_Q(9));
    BZ_Q(8) = bozo::mmi::pmaxh(BZ_Q(8), BZ_Q(0));
    BZ_Q(9) = bozo::mmi::pminh(BZ_Q(9), BZ_Q(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_Q(9) = bozo::mmi::pmaxh(BZ_Q(9), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_Q(10) = bozo::mmi::ppacb(BZ_Q(9), BZ_Q(8));
    { const bool c = BZ_D(12) != BZ_D(0); st128(call, (BZ_W(4) + 0xfffffff0u), &BZ_Q(10)); if (c) { if (call.checkpoint(32, 0x20bb88u)) return; goto L_20bb88; } }
L_20bbc0:;
    { return; }
}
TMB_RESUMES(0x20bb78, 0x20bb88u, 0x20bbc0u);

// _ipuSetMPEG1
TMB_ROUTINE(0x20bbd8, "_ipuSetMPEG1", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x10000000ull;
    BZ_D(3) = 0xffffffffff7f0000ull;
    BZ_D(5) = BZ_D(5) | 0x2010ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 23);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
}

// _waitBdecOut
TMB_ROUTINE(0x20bc00, "_waitBdecOut", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20bc1cu: goto L_20bc1c;
    case 0x20bc48u: goto L_20bc48;
    case 0x20bc88u: goto L_20bc88;
    case 0x20bc8cu: goto L_20bc8c;
    case 0x20bcb8u: goto L_20bcb8;
    case 0x20bcbcu: goto L_20bcbc;
    case 0x20bcc0u: goto L_20bcc0;
    case 0x20bcc4u: goto L_20bcc4;
    case 0x20bcfcu: goto L_20bcfc;
    case 0x20bd00u: goto L_20bd00;
    case 0x20bd08u: goto L_20bd08;
    case 0x20bd10u: goto L_20bd10;
    case 0x20bd34u: goto L_20bd34;
    case 0x20bd4cu: goto L_20bd4c;
    case 0x20bd6cu: goto L_20bd6c;
    case 0x20bd70u: goto L_20bd70;
    case 0x20bde0u: goto L_20bde0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (call.callGuest(8, 0x20ce78u, 0x20bc1cu)) return; // _waitIpuIdle
L_20bc1c:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb020ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20bcb8; } }
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x4000ull;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(17) = 0x4e0000ull; if (c) { goto L_20bcbc; } }
    BZ_D(16) = 0x4e0000ull;
L_20bc48:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb420ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20bc8c; } }
    BZ_D(2) = BZ_D(2) | 0xb400ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x100ull;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20bc8c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(3)); if (call.callGuest(8, 0x208be8u, 0x20bc88u)) return; // _dispatchMpegCallback
L_20bc88:;
    BZ_D(2) = 0x10000000ull;
L_20bc8c:;
    BZ_D(2) = BZ_D(2) | 0xb020ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20bcc0; } }
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x4000ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { if (call.checkpoint(32, 0x20bc48u)) return; goto L_20bc48; } }
     goto L_20bcc4;
L_20bcb8:;
    BZ_D(17) = 0x4e0000ull;
L_20bcbc:;
    BZ_D(16) = 0x4e0000ull;
L_20bcc0:;
    BZ_D(2) = 0x10000000ull;
L_20bcc4:;
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(4) + 0x2030u));
    BZ_D(2) = BZ_D(2) | 0x2020ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(4) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    { const bool c = BZ_SD(4) >= 0; st<uint32_t>(call, (BZ_W(17) + 0x2958u), BZ_W(3)); if (c) { goto L_20bd08; } }
    BZ_D(3) = BZ_D(2) & 0x1full;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x295cu); if (c) { goto L_20bcfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3)); goto L_20bd00;
L_20bcfc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_20bd00:;
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_20bd10;
L_20bd08:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x295cu), BZ_W(2));
L_20bd10:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x4000ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20bde0; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4c90u); if (call.callGuest(8, 0x209470u, 0x20bd34u)) return; // _Error
L_20bd34:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2)); if (call.callGuest(8, 0x208be8u, 0x20bd4cu)) return; // _dispatchMpegCallback
L_20bd4c:;
    BZ_D(3) = 0x40000000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(1) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2010u), BZ_W(3));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2)); if (call.callGuest(8, 0x208be8u, 0x20bd6cu)) return; // _dispatchMpegCallback
L_20bd6c:;
    BZ_D(3) = 0x10000ull;
L_20bd70:;
    ctx->pc = 0x20bd70u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x20bd78u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20bd70u)) return; goto L_20bd70; } }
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
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x20bdccu; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = 0x10000000ull;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0xb020ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_20bde0:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x20bc00, 0x20bc1cu, 0x20bc48u, 0x20bc88u, 0x20bc8cu, 0x20bcb8u, 0x20bcbcu, 0x20bcc0u, 0x20bcc4u, 0x20bcfcu, 0x20bd00u, 0x20bd08u, 0x20bd10u, 0x20bd34u, 0x20bd4cu, 0x20bd6cu, 0x20bd70u, 0x20bde0u);

// _dmVector
TMB_ROUTINE(0x20be00, "_dmVector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20be10u: goto L_20be10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20cfd0u, 0x20be10u)) return; // _ipuVdec
L_20be10:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x20be00, 0x20be10u);

// _dualPrimeVector
TMB_ROUTINE(0x20be20, "_dualPrimeVector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20be54u: goto L_20be54;
    case 0x20be58u: goto L_20be58;
    case 0x20be74u: goto L_20be74;
    case 0x20be78u: goto L_20be78;
    case 0x20be98u: goto L_20be98;
    case 0x20beb8u: goto L_20beb8;
    case 0x20bebcu: goto L_20bebc;
    case 0x20beccu: goto L_20becc;
    case 0x20bedcu: goto L_20bedc;
    case 0x20befcu: goto L_20befc;
    case 0x20bf20u: goto L_20bf20;
    case 0x20bf24u: goto L_20bf24;
    case 0x20bf3cu: goto L_20bf3c;
    case 0x20bf44u: goto L_20bf44;
    case 0x20bf58u: goto L_20bf58;
    case 0x20bf5cu: goto L_20bf5c;
    case 0x20bf78u: goto L_20bf78;
    case 0x20bf7cu: goto L_20bf7c;
    case 0x20bf9cu: goto L_20bf9c;
    default: break;
    }
    BZ_D(8) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20bf44; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2270u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(6) << 1); goto L_20becc; } }
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (c) { goto L_20be54; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_20be58;
L_20be54:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
L_20be58:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    { const bool c = BZ_SD(7) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); if (c) { goto L_20be74; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_20be78;
L_20be74:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1));
L_20be78:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (c) { goto L_20be98; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
L_20be98:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    { const bool c = BZ_SD(7) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); if (c) { goto L_20beb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
L_20beb8:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
L_20bebc:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2)); return; }
L_20becc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_SD(6) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6)); if (c) { goto L_20bedc; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
L_20bedc:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    { const bool c = BZ_SD(7) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); if (c) { goto L_20befc; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
L_20befc:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (c) { goto L_20bf20; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_20bf24;
L_20bf20:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
L_20bf24:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
    { const bool c = BZ_SD(7) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); if (c) { goto L_20bf3c; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1u); if (call.checkpoint(32, 0x20beb8u)) return; goto L_20beb8;
L_20bf3c:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1)); if (call.checkpoint(32, 0x20bebcu)) return; goto L_20bebc;
L_20bf44:;
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (c) { goto L_20bf58; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_20bf5c;
L_20bf58:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
L_20bf5c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    { const bool c = BZ_SD(7) <= 0; BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); if (c) { goto L_20bf78; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_20bf7c;
L_20bf78:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1));
L_20bf7c:;
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x226cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(5)); if (c) { goto L_20bf9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2)); return; }
L_20bf9c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1u);
    { st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2)); return; }
}
TMB_RESUMES(0x20be20, 0x20be54u, 0x20be58u, 0x20be74u, 0x20be78u, 0x20be98u, 0x20beb8u, 0x20bebcu, 0x20beccu, 0x20bedcu, 0x20befcu, 0x20bf20u, 0x20bf24u, 0x20bf3cu, 0x20bf44u, 0x20bf58u, 0x20bf5cu, 0x20bf78u, 0x20bf7cu, 0x20bf9cu);

// _mbAddressIncrement
TMB_ROUTINE(0x20bfa8, "_mbAddressIncrement", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20bff8u: goto L_20bff8;
    case 0x20c000u: goto L_20c000;
    case 0x20c024u: goto L_20c024;
    case 0x20c038u: goto L_20c038;
    case 0x20c040u: goto L_20c040;
    case 0x20c060u: goto L_20c060;
    case 0x20c068u: goto L_20c068;
    case 0x20c070u: goto L_20c070;
    case 0x20c07cu: goto L_20c07c;
    case 0x20c080u: goto L_20c080;
    case 0x20c088u: goto L_20c088;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x23u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
L_20bff8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20cfd0u, 0x20c000u)) return; // _ipuVdec
L_20c000:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(30); BZ_D(2) = BZ_D(16) < 0x23ull ? 1u : 0u; if (c) { goto L_20c060; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_20c024; } }
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_20c038; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(16)); goto L_20c07c;
L_20c024:;
    { const bool c = BZ_D(16) != BZ_D(23); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(16)); goto L_20c07c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x21u); goto L_20c080;
L_20c038:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); if (call.callGuest(8, 0x20d188u, 0x20c040u)) return; // _peepBit
L_20c040:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2970u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(19) + 0x4cb0u); if (c) { goto L_20c068; } }
    { const bool c = BZ_D(3) != BZ_D(18);  if (c) { goto L_20c068; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); if (call.callGuest(8, 0x20d2c0u, 0x20c060u)) return; // _flushBuf
L_20c060:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20c080;
L_20c068:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x209440u, 0x20c070u)) return; // _Error1
L_20c070:;
    st<uint32_t>(call, (BZ_W(22) + 0x21c8u), BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20c088;
L_20c07c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_20c080:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20bff8u)) return; goto L_20bff8; } }
L_20c088:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x20bfa8, 0x20bff8u, 0x20c000u, 0x20c024u, 0x20c038u, 0x20c040u, 0x20c060u, 0x20c068u, 0x20c070u, 0x20c07cu, 0x20c080u, 0x20c088u);

// _pictureData0
TMB_ROUTINE(0x20c0b8, "_pictureData0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20c120u: goto L_20c120;
    case 0x20c124u: goto L_20c124;
    case 0x20c12cu: goto L_20c12c;
    case 0x20c148u: goto L_20c148;
    case 0x20c150u: goto L_20c150;
    case 0x20c168u: goto L_20c168;
    case 0x20c19cu: goto L_20c19c;
    case 0x20c1a0u: goto L_20c1a0;
    case 0x20c1b4u: goto L_20c1b4;
    case 0x20c1b8u: goto L_20c1b8;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21e8u))); // o_widthMB
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21ecu))); // o_heightMB
    BZ_D(5) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(6));
    BZ_D(21) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x26b8u); // o_mbcont
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x226cu))); // o_picture_structure
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = BZ_D(3) ^ 0x3ull;
    st<uint32_t>(call, (BZ_W(2) + 0x284u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x280u), BZ_W(0));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 1));
    if (BZ_D(3) != 0) BZ_D(17) = BZ_D(2);
L_20c120:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_20c124:;
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x20c308u, 0x20c12cu)) return; // _slice0
L_20c12c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(20); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20c124u)) return; goto L_20c124; } }
    { const bool c = BZ_D(16) == BZ_D(19);  if (c) { if (call.checkpoint(32, 0x20c120u)) return; goto L_20c120; } }
     if (call.callGuest(8, 0x20ce78u, 0x20c148u)) return; // _waitIpuIdle
L_20c148:;
     if (call.callGuest(8, 0x20bc00u, 0x20c150u)) return; // _waitBdecOut
L_20c150:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = 0x10000000ull;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(3);
    BZ_D(4) = BZ_D(4) | 0xd400ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(18) = BZ_D(16) < 0x1ull ? 1u : 0u;
L_20c168:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 8);
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20c168u)) return; goto L_20c168; } }
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = BZ_D(17) < 0x2ull ? 1u : 0u; if (c) { goto L_20c1a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x26b8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(4) = BZ_D(4) < 0x1ull ? 1u : 0u; if (call.callGuest(8, 0x20ac78u, 0x20c19cu)) return; // _doMC
L_20c19c:;
    BZ_D(2) = BZ_D(17) < 0x2ull ? 1u : 0u;
L_20c1a0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_20c1b8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ce8u); if (call.callGuest(8, 0x209470u, 0x20c1b4u)) return; // _Error
L_20c1b4:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_20c1b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x20c0b8, 0x20c120u, 0x20c124u, 0x20c12cu, 0x20c148u, 0x20c150u, 0x20c168u, 0x20c19cu, 0x20c1a0u, 0x20c1b4u, 0x20c1b8u);

// _sliceA0
TMB_ROUTINE(0x20c1e0, "_sliceA0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20c218u: goto L_20c218;
    case 0x20c220u: goto L_20c220;
    case 0x20c240u: goto L_20c240;
    case 0x20c248u: goto L_20c248;
    case 0x20c250u: goto L_20c250;
    case 0x20c258u: goto L_20c258;
    case 0x20c260u: goto L_20c260;
    case 0x20c27cu: goto L_20c27c;
    case 0x20c284u: goto L_20c284;
    case 0x20c2e0u: goto L_20c2e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(20) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(20) + 0x21c8u), BZ_W(0)); if (call.callGuest(8, 0x20d540u, 0x20c218u)) return; // _nextStartCode
L_20c218:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20d188u, 0x20c220u)) return; // _peepBit
L_20c220:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xfffffeffu);
    BZ_D(2) = BZ_D(2) < 0xafull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20c248; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4d08u); if (call.callGuest(8, 0x209440u, 0x20c240u)) return; // _Error1
L_20c240:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_20c2e0;
L_20c248:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20d2c0u, 0x20c250u)) return; // _flushBuf
L_20c250:;
     if (call.callGuest(8, 0x20d5a8u, 0x20c258u)) return; // _sliceB
L_20c258:;
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x20bfa8u, 0x20c260u)) return; // _mbAddressIncrement
L_20c260:;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x21c8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20c284; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4d30u); if (call.callGuest(8, 0x209470u, 0x20c27cu)) return; // _Error
L_20c27c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20c2e0;
L_20c284:;
    BZ_D(2) = BZ_D(17) & 0xffull;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 7);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x21e8u))); // o_widthMB
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(6) = 0x4e0000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(21), BZ_W(3));
    st<uint32_t>(call, BZ_W(19), BZ_W(4));
    st<uint32_t>(call, (BZ_W(6) + 0x22fcu), BZ_W(4)); // o_sp_dcr
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
L_20c2e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x20c1e0, 0x20c218u, 0x20c220u, 0x20c240u, 0x20c248u, 0x20c250u, 0x20c258u, 0x20c260u, 0x20c27cu, 0x20c284u, 0x20c2e0u);

// _slice0
TMB_ROUTINE(0x20c308, "_slice0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20c348u: goto L_20c348;
    case 0x20c360u: goto L_20c360;
    case 0x20c378u: goto L_20c378;
    case 0x20c394u: goto L_20c394;
    case 0x20c3a4u: goto L_20c3a4;
    case 0x20c3b4u: goto L_20c3b4;
    case 0x20c3c4u: goto L_20c3c4;
    case 0x20c3d0u: goto L_20c3d0;
    case 0x20c3d8u: goto L_20c3d8;
    case 0x20c3f0u: goto L_20c3f0;
    case 0x20c3f4u: goto L_20c3f4;
    case 0x20c40cu: goto L_20c40c;
    case 0x20c414u: goto L_20c414;
    case 0x20c440u: goto L_20c440;
    case 0x20c454u: goto L_20c454;
    case 0x20c468u: goto L_20c468;
    case 0x20c474u: goto L_20c474;
    case 0x20c490u: goto L_20c490;
    case 0x20c498u: goto L_20c498;
    case 0x20c4a4u: goto L_20c4a4;
    case 0x20c4b8u: goto L_20c4b8;
    case 0x20c4bcu: goto L_20c4bc;
    case 0x20c4e4u: goto L_20c4e4;
    case 0x20c4e8u: goto L_20c4e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x44u);
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(0));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16)); if (call.callGuest(8, 0x20c1e0u, 0x20c348u)) return; // _sliceA0
L_20c348:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_20c4e8; } }
    BZ_D(18) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x21c8u), BZ_W(0)); // o_isError
    BZ_D(21) = BZ_D(18) + BZ_D(0);
L_20c360:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = 0x4e0000ull; if (c) { goto L_20c378; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_20c4e4;
L_20c378:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x26b8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x280u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x13cu), BZ_W(0)); if (call.callGuest(8, 0x20bc00u, 0x20c394u)) return; // _waitBdecOut
L_20c394:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u))); if (c) { goto L_20c3a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_20c4e4;
L_20c3a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_20c3f4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x17u); if (call.callGuest(8, 0x20d188u, 0x20c3b4u)) return; // _peepBit
L_20c3b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x21c8u))); if (c) { goto L_20c3c4; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_20c3d0; } }
L_20c3c4:;
    st<uint32_t>(call, (BZ_W(18) + 0x21c8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_20c4e4;
L_20c3d0:;
     if (call.callGuest(8, 0x20bfa8u, 0x20c3d8u)) return; // _mbAddressIncrement
L_20c3d8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x21c8u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(2)); if (c) { goto L_20c3f0; } }
    st<uint32_t>(call, (BZ_W(21) + 0x21c8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20c4e4;
L_20c3f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
L_20c3f4:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u))); if (c) { goto L_20c414; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4d50u); if (call.callGuest(8, 0x209470u, 0x20c40cu)) return; // _Error
L_20c40c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_20c4e4;
L_20c414:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_20c454; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x48u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x4cu);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(7) = BZ_D(29) + BZ_D(0);
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x20c5d8u, 0x20c440u)) return; // _decMB0
L_20c440:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_20c474; } }
    st<uint32_t>(call, (BZ_W(18) + 0x21c8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20c4e4;
L_20c454:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x4cu);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x48u); if (call.callGuest(8, 0x20c508u, 0x20c468u)) return; // _skipMB0
L_20c468:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_20c498; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
L_20c474:;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(8) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu))); if (call.callGuest(8, 0x209e70u, 0x20c490u)) return; // _motionComp0
L_20c490:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_20c4a4; } }
L_20c498:;
    st<uint32_t>(call, (BZ_W(18) + 0x21c8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_20c4e4;
L_20c4a4:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + 0x26b8u); if (c) { goto L_20c4bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(4) = BZ_D(4) ^ 0x1ull; if (call.callGuest(8, 0x20ac78u, 0x20c4b8u)) return; // _doMC
L_20c4b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
L_20c4bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x26b8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x280u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(4));
    BZ_D(3) = BZ_D(3) ^ 0x1ull;
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x280u), BZ_W(3)); if (call.checkpoint(32, 0x20c360u)) return; goto L_20c360;
L_20c4e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_20c4e8:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x20c308, 0x20c348u, 0x20c360u, 0x20c378u, 0x20c394u, 0x20c3a4u, 0x20c3b4u, 0x20c3c4u, 0x20c3d0u, 0x20c3d8u, 0x20c3f0u, 0x20c3f4u, 0x20c40cu, 0x20c414u, 0x20c440u, 0x20c454u, 0x20c468u, 0x20c474u, 0x20c490u, 0x20c498u, 0x20c4a4u, 0x20c4b8u, 0x20c4bcu, 0x20c4e4u, 0x20c4e8u);

// _skipMB0
TMB_ROUTINE(0x20c508, "_skipMB0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20c560u: goto L_20c560;
    case 0x20c57cu: goto L_20c57c;
    case 0x20c590u: goto L_20c590;
    case 0x20c5acu: goto L_20c5ac;
    case 0x20c5b4u: goto L_20c5b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x26b8u); // o_mbcont
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(12) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(9) = 0x4e0000ull;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x223cu))); // o_picture_coding_type
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    BZ_D(13) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(8));
    st<uint32_t>(call, (BZ_W(9) + 0x22fcu), BZ_W(11)); // o_sp_dcr
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(13) + BZ_W(2));
    { const bool c = BZ_D(10) != BZ_D(7); st<uint32_t>(call, (BZ_W(3) + 0x13cu), BZ_W(11)); if (c) { goto L_20c560; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(0));
L_20c560:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { st<uint32_t>(call, BZ_W(5), BZ_W(11)); goto L_20c57c; } }
    st<uint32_t>(call, BZ_W(5), BZ_W(7)); goto L_20c590;
L_20c57c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x226cu)));
    BZ_D(2) = BZ_D(2) ^ 0x2ull;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
L_20c590:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x223cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); goto L_20c5b4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4d70u); if (call.callGuest(8, 0x209470u, 0x20c5acu)) return; // _Error
L_20c5ac:;
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_20c5b4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(11) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x20c508, 0x20c560u, 0x20c57cu, 0x20c590u, 0x20c5acu, 0x20c5b4u);

// _decMB0
TMB_ROUTINE(0x20c5d8, "_decMB0", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20c650u: goto L_20c650;
    case 0x20c668u: goto L_20c668;
    case 0x20c674u: goto L_20c674;
    case 0x20c67cu: goto L_20c67c;
    case 0x20c6a4u: goto L_20c6a4;
    case 0x20c6acu: goto L_20c6ac;
    case 0x20c6b4u: goto L_20c6b4;
    case 0x20c6e0u: goto L_20c6e0;
    case 0x20c6e4u: goto L_20c6e4;
    case 0x20c714u: goto L_20c714;
    case 0x20c728u: goto L_20c728;
    case 0x20c748u: goto L_20c748;
    case 0x20c784u: goto L_20c784;
    case 0x20c78cu: goto L_20c78c;
    case 0x20c790u: goto L_20c790;
    case 0x20c7b0u: goto L_20c7b0;
    case 0x20c7bcu: goto L_20c7bc;
    case 0x20c7dcu: goto L_20c7dc;
    case 0x20c820u: goto L_20c820;
    case 0x20c828u: goto L_20c828;
    case 0x20c854u: goto L_20c854;
    case 0x20c858u: goto L_20c858;
    case 0x20c8b8u: goto L_20c8b8;
    case 0x20c8c0u: goto L_20c8c0;
    case 0x20c8ecu: goto L_20c8ec;
    case 0x20c8f0u: goto L_20c8f0;
    case 0x20c91cu: goto L_20c91c;
    case 0x20c920u: goto L_20c920;
    case 0x20c924u: goto L_20c924;
    case 0x20c98cu: goto L_20c98c;
    case 0x20c9d0u: goto L_20c9d0;
    case 0x20c9d8u: goto L_20c9d8;
    case 0x20ca00u: goto L_20ca00;
    case 0x20ca30u: goto L_20ca30;
    case 0x20ca5cu: goto L_20ca5c;
    case 0x20ca60u: goto L_20ca60;
    case 0x20caa8u: goto L_20caa8;
    case 0x20cac8u: goto L_20cac8;
    case 0x20caccu: goto L_20cacc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(11) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(11) = BZ_D(11) | 0x2010ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(22) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x223cu))); // o_picture_coding_type
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(2) = 0xfffffffff8ff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(10) = bozo::sx32(BZ_W(10) << 24);
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(3) = BZ_D(3) | BZ_D(10);
    st<uint32_t>(call, BZ_W(11), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(8)); if (call.callGuest(8, 0x20cfd0u, 0x20c650u)) return; // _ipuVdec
L_20c650:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(18), BZ_W(3)); if (c) { goto L_20c67c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4da0u); if (call.callGuest(8, 0x209470u, 0x20c668u)) return; // _Error
L_20c668:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x21c8u), BZ_W(2)); // o_isError
L_20c674:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_20cacc;
L_20c67c:;
    BZ_D(2) = BZ_D(3) & 0xcull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_20c6b4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x226cu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c6a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2274u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_20c6e0; } }
L_20c6a4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x20d3d8u, 0x20c6acu)) return; // _nextBit
L_20c6ac:;
    st<uint32_t>(call, BZ_W(21), BZ_W(2)); goto L_20c6e4;
L_20c6b4:;
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c6e4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2278u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = 0x4e0000ull; if (c) { goto L_20c6e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x226cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = BZ_D(3) ^ 0x3ull;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(4);
L_20c6e0:;
    st<uint32_t>(call, BZ_W(21), BZ_W(2));
L_20c6e4:;
    BZ_D(6) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); if (c) { goto L_20c714; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = BZ_D(5) ^ 0x1ull;
    BZ_D(4) = BZ_D(5) ^ 0x2ull;
    if (BZ_D(3) == 0) BZ_D(19) = BZ_D(2);
    BZ_D(20) = BZ_D(4) < 0x1ull ? 1u : 0u; goto L_20c728;
L_20c714:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(5) ^ 0x2ull;
    if (BZ_D(2) == 0) BZ_D(19) = BZ_D(3);
L_20c728:;
    BZ_D(2) = BZ_D(5) ^ 0x3ull;
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(30) = BZ_D(2) < 0x1ull ? 1u : 0u; if (c) { goto L_20c748; } }
    BZ_D(7) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x226cu))); // o_picture_structure
    BZ_D(2) = BZ_D(2) ^ 0x3ull;
    BZ_D(23) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_20c748:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu))); // o_picture_structure
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_20c78c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2274u))); // o_frame_pred_frame_dct
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_20c78c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) & 0x3ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_20c78c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20c784u)) return; // _nextBit
L_20c784:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); goto L_20c790;
L_20c78c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_20c790:;
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(4) & 0x10ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) & 0x8ull; if (c) { goto L_20c7bc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20c7b0u)) return; // _nextBit
L_20c7b0:;
    st<uint32_t>(call, (BZ_W(16) + 0x2300u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(4) & 0x8ull;
L_20c7bc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c7dc; } }
    BZ_D(2) = BZ_D(4) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c854; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2278u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c854; } }
L_20c7dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2970u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c828; } }
    st<uint32_t>(call, BZ_W(29), BZ_W(30));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x2258u);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2258u)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x20cb88u, 0x20c820u)) return; // _motionVectors
L_20c820:;
    BZ_D(30) = 0x4e0000ull; goto L_20c858;
L_20c828:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2248u))); // o_forward_f_code
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2244u))); // o_full_pel_forward_vector
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x20cd08u, 0x20c854u)) return; // _motionVector
L_20c854:;
    BZ_D(30) = 0x4e0000ull;
L_20c858:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x21c8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_20cacc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) & 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c8ec; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2970u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c8c0; } }
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2258u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(8) = BZ_D(19) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffffffu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20cb88u, 0x20c8b8u)) return; // _motionVectors
L_20c8b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x21c8u))); goto L_20c8f0;
L_20c8c0:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2250u))); // o_backward_f_code
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x224cu))); // o_full_pel_backward_vector
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x20cd08u, 0x20c8ecu)) return; // _motionVector
L_20c8ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x21c8u)));
L_20c8f0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_20cacc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(4) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c920; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2278u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(4) & 0x3ull; if (c) { goto L_20c924; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d2c0u, 0x20c91cu)) return; // _flushBuf
L_20c91c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_20c920:;
    BZ_D(2) = BZ_D(4) & 0x3ull;
L_20c924:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20c9d8; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x26b8u);
    BZ_D(7) = 0xfff0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x280u)));
    BZ_D(7) = BZ_D(7) | 0xffffull;
    BZ_D(10) = 0xffffffff80000000ull;
    BZ_D(6) = 0x10000000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(6) = BZ_D(6) | 0xb010ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xb000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(16) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xb020ull;
    BZ_D(2) = BZ_D(2) & BZ_D(7);
    BZ_D(2) = BZ_D(2) | BZ_D(10);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(9));
    st<uint32_t>(call, BZ_W(3), BZ_W(8)); if (call.callGuest(8, 0x20ce78u, 0x20c98cu)) return; // _waitIpuIdle
L_20c98c:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2300u))); // o_qscqsc
    BZ_D(6) = 0x20000000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x22fcu)));
    BZ_D(4) = BZ_D(4) & 0x1ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 27);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 16);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 26);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(4) = BZ_D(4) | BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 25);
    BZ_D(4) = BZ_D(4) | BZ_D(2); if (call.callGuest(8, 0x20ce48u, 0x20c9d0u)) return; // _sendIpuCommand
L_20c9d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x21c8u))); goto L_20ca00;
L_20c9d8:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x26b8u); // o_mbcont
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x280u)));
    BZ_D(16) = 0x4e0000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x13cu), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x21c8u)));
L_20ca00:;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x22fcu), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x20c674u)) return; goto L_20c674; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20ca30; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x22fcu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20ca5c; } }
L_20ca30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2278u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(7) = 0x4e0000ull; if (c) { goto L_20ca60; } }
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0));
L_20ca5c:;
    BZ_D(7) = 0x4e0000ull;
L_20ca60:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x223cu)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20cacc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) & 0x9ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20cacc; } }
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    BZ_D(5) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); if (c) { goto L_20caa8; } }
    st<uint32_t>(call, BZ_W(21), BZ_W(4)); goto L_20cac8;
L_20caa8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(21), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x226cu))); // o_picture_structure
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = BZ_D(2) ^ 0x2ull;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
L_20cac8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_20cacc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x20c5d8, 0x20c650u, 0x20c668u, 0x20c674u, 0x20c67cu, 0x20c6a4u, 0x20c6acu, 0x20c6b4u, 0x20c6e0u, 0x20c6e4u, 0x20c714u, 0x20c728u, 0x20c748u, 0x20c784u, 0x20c78cu, 0x20c790u, 0x20c7b0u, 0x20c7bcu, 0x20c7dcu, 0x20c820u, 0x20c828u, 0x20c854u, 0x20c858u, 0x20c8b8u, 0x20c8c0u, 0x20c8ecu, 0x20c8f0u, 0x20c91cu, 0x20c920u, 0x20c924u, 0x20c98cu, 0x20c9d0u, 0x20c9d8u, 0x20ca00u, 0x20ca30u, 0x20ca5cu, 0x20ca60u, 0x20caa8u, 0x20cac8u, 0x20caccu);

// decode_motion_vector
TMB_ROUTINE(0x20cb00, "decode_motion_vector", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20cb48u: goto L_20cb48;
    case 0x20cb78u: goto L_20cb78;
    case 0x20cb7cu: goto L_20cb7c;
    default: break;
    }
    BZ_D(10) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(9) = bozo::sx32(BZ_W(2) << (BZ_W(5) & 31u));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    { const bool c = BZ_SD(6) <= 0; if (BZ_D(8) != 0) BZ_D(4) = BZ_D(3); if (c) { goto L_20cb48; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = BZ_SD(4) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) << 1); if (c) { goto L_20cb7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(9) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2)); goto L_20cb78;
L_20cb48:;
    { const bool c = BZ_SD(6) >= 0; BZ_D(2) = bozo::sx32(BZ_W(4) << 1); if (c) { goto L_20cb7c; } }
    BZ_D(2) = ~(BZ_D(0) | BZ_D(6));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(5) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(2));
    BZ_D(3) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(9) << 1); if (c) { goto L_20cb78; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_20cb78:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 1);
L_20cb7c:;
    if (BZ_D(8) == 0) BZ_D(2) = BZ_D(4);
    { st<uint32_t>(call, BZ_W(10), BZ_W(2)); return; }
}
TMB_RESUMES(0x20cb00, 0x20cb48u, 0x20cb78u, 0x20cb7cu);

// _motionVectors
TMB_ROUTINE(0x20cb88, "_motionVectors", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20cbf4u: goto L_20cbf4;
    case 0x20cc08u: goto L_20cc08;
    case 0x20cc14u: goto L_20cc14;
    case 0x20cc40u: goto L_20cc40;
    case 0x20cc48u: goto L_20cc48;
    case 0x20cc9cu: goto L_20cc9c;
    case 0x20cca0u: goto L_20cca0;
    case 0x20ccc4u: goto L_20ccc4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa0u)));
    { const bool c = BZ_D(8) != BZ_D(2); BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xa8u))); if (c) { goto L_20cc08; } }
    { const bool c = BZ_D(9) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) << 3); goto L_20cca0; } }
    { const bool c = BZ_D(18) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) << 3); goto L_20cca0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20cbf4u)) return; // _nextBit
L_20cbf4:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(30));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_20cc9c;
L_20cc08:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(16) << 3); if (call.callGuest(8, 0x20d3d8u, 0x20cc14u)) return; // _nextBit
L_20cc14:;
    BZ_D(16) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(30));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20cd08u, 0x20cc40u)) return; // _motionVector
L_20cc40:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20cc48u)) return; // _nextBit
L_20cc48:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(22) + BZ_W(17));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); call.jumpGuest(0x20cd08u); return; /* _motionVector */
L_20cc9c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) << 3);
L_20cca0:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(22) + BZ_W(16));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = BZ_D(18) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20cd08u, 0x20ccc4u)) return; // _motionVector
L_20ccc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x20cb88, 0x20cbf4u, 0x20cc08u, 0x20cc14u, 0x20cc40u, 0x20cc48u, 0x20cc9cu, 0x20cca0u, 0x20ccc4u);

// _motionVector
TMB_ROUTINE(0x20cd08, "_motionVector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20cd54u: goto L_20cd54;
    case 0x20cd6cu: goto L_20cd6c;
    case 0x20cd74u: goto L_20cd74;
    case 0x20cd78u: goto L_20cd78;
    case 0x20cd8cu: goto L_20cd8c;
    case 0x20cd9cu: goto L_20cd9c;
    case 0x20cda0u: goto L_20cda0;
    case 0x20cda8u: goto L_20cda8;
    case 0x20cdc0u: goto L_20cdc0;
    case 0x20cdc8u: goto L_20cdc8;
    case 0x20cdccu: goto L_20cdcc;
    case 0x20cde0u: goto L_20cde0;
    case 0x20cdf0u: goto L_20cdf0;
    case 0x20ce04u: goto L_20ce04;
    case 0x20ce14u: goto L_20ce14;
    case 0x20ce1cu: goto L_20ce1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x20cfd0u, 0x20cd54u)) return; // _ipuVdec
L_20cd54:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { goto L_20cd74; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_20cd78; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x20d3d8u, 0x20cd6cu)) return; // _nextBit
L_20cd6c:;
    BZ_D(7) = BZ_D(2) + BZ_D(0); goto L_20cd78;
L_20cd74:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_20cd78:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x20cb00u, 0x20cd8cu)) return; // decode_motion_vector
L_20cd8c:;
    { const bool c = BZ_D(22) == BZ_D(0);  if (c) { goto L_20cda0; } }
     if (call.callGuest(8, 0x20be00u, 0x20cd9cu)) return; // _dmVector
L_20cd9c:;
    st<uint32_t>(call, BZ_W(23), BZ_W(2));
L_20cda0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x20cfd0u, 0x20cda8u)) return; // _ipuVdec
L_20cda8:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { goto L_20cdc8; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_20cdcc; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x20d3d8u, 0x20cdc0u)) return; // _nextBit
L_20cdc0:;
    BZ_D(7) = BZ_D(2) + BZ_D(0); goto L_20cdcc;
L_20cdc8:;
    BZ_D(7) = BZ_D(0) + BZ_D(0);
L_20cdcc:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_20cde0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
L_20cde0:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4u); if (call.callGuest(8, 0x20cb00u, 0x20cdf0u)) return; // decode_motion_vector
L_20cdf0:;
    { const bool c = BZ_D(21) == BZ_D(0);  if (c) { goto L_20ce04; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
L_20ce04:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_20ce1c; } }
     if (call.callGuest(8, 0x20be00u, 0x20ce14u)) return; // _dmVector
L_20ce14:;
    st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_20ce1c:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x20cd08, 0x20cd54u, 0x20cd6cu, 0x20cd74u, 0x20cd78u, 0x20cd8cu, 0x20cd9cu, 0x20cda0u, 0x20cda8u, 0x20cdc0u, 0x20cdc8u, 0x20cdccu, 0x20cde0u, 0x20cdf0u, 0x20ce04u, 0x20ce14u, 0x20ce1cu);

// _sendIpuCommand
TMB_ROUTINE(0x20ce48, "_sendIpuCommand", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x10000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) >> 28);
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x29c8u); // o_isDirty
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { st<uint32_t>(call, (BZ_W(4) + 0x20e4u), BZ_W(2)); return; } // o_isTop32dirty
}

// _waitIpuIdle
TMB_ROUTINE(0x20ce78, "_waitIpuIdle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ced8u: goto L_20ced8;
    case 0x20ceecu: goto L_20ceec;
    case 0x20cef0u: goto L_20cef0;
    case 0x20cf04u: goto L_20cf04;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(4) = 0xffffffff80000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_20cf04; } }
    BZ_D(17) = 0x10000000ull;
    BZ_D(16) = 0xffffffff80000000ull;
    BZ_D(19) = 0x4e0000ull;
    BZ_D(17) = BZ_D(17) | 0x2010ull;
    BZ_D(16) = BZ_D(16) | 0x4000ull;
    BZ_D(18) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
L_20ced8:;
    BZ_D(2) = BZ_SD(2) < 5001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_20cef0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20acu))); if (call.callGuest(8, 0x208c38u, 0x20ceecu)) return; // _dispatchMpegCbNodata
L_20ceec:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_20cef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & BZ_D(16);
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(2) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20ced8u)) return; goto L_20ced8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_20cf04:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x20ce78, 0x20ced8u, 0x20ceecu, 0x20cef0u, 0x20cf04u);

// _waitIpuIdle64
TMB_ROUTINE(0x20cf20, "_waitIpuIdle64", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20cf80u: goto L_20cf80;
    case 0x20cf94u: goto L_20cf94;
    case 0x20cf98u: goto L_20cf98;
    case 0x20cfb8u: goto L_20cfb8;
    case 0x20cfbcu: goto L_20cfbc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(2));
    { const bool c = BZ_SD(4) >= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_20cfb8; } }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x4000ull;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = BZ_D(4) + BZ_D(0); if (c) { goto L_20cfbc; } }
    BZ_D(17) = 0x10000000ull;
    BZ_D(16) = 0x10000000ull;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(17) = BZ_D(17) | 0x2000ull;
    BZ_D(16) = BZ_D(16) | 0x2010ull;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
L_20cf80:;
    BZ_D(2) = BZ_SD(2) < 5001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_20cf98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20acu))); if (call.callGuest(8, 0x208c38u, 0x20cf94u)) return; // _dispatchMpegCbNodata
L_20cf94:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_20cf98:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(17));
    { const bool c = BZ_SD(4) >= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_20cfb8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(2) & 0x4000ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20cf80u)) return; goto L_20cf80; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_20cfb8:;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
L_20cfbc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x20cf20, 0x20cf80u, 0x20cf94u, 0x20cf98u, 0x20cfb8u, 0x20cfbcu);

// _ipuVdec
TMB_ROUTINE(0x20cfd0, "_ipuVdec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d038u: goto L_20d038;
    case 0x20d054u: goto L_20d054;
    case 0x20d058u: goto L_20d058;
    case 0x20d084u: goto L_20d084;
    case 0x20d0a0u: goto L_20d0a0;
    case 0x20d0e0u: goto L_20d0e0;
    case 0x20d0f8u: goto L_20d0f8;
    case 0x20d104u: goto L_20d104;
    case 0x20d138u: goto L_20d138;
    case 0x20d13cu: goto L_20d13c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(5) = 0xffffffff80000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(5) = BZ_D(5) | 0x4000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(4) << 26); if (c) { goto L_20d084; } }
    BZ_D(19) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(21) = 0x4e0000ull;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(22) = 0x4e0000ull;
L_20d038:;
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_SD(2) < 5001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_20d058; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); if (call.callGuest(8, 0x208c38u, 0x20d054u)) return; // _dispatchMpegCbNodata
L_20d054:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_20d058:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(3) = 0x30000000ull; if (c) { if (call.checkpoint(32, 0x20d038u)) return; goto L_20d038; } }
    BZ_D(4) = 0x10000000ull; goto L_20d0a0;
L_20d084:;
    BZ_D(19) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(21) = 0x4e0000ull;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(22) = 0x4e0000ull;
    BZ_D(3) = 0x30000000ull;
    BZ_D(4) = 0x10000000ull;
L_20d0a0:;
    BZ_D(3) = BZ_D(16) | BZ_D(3);
    BZ_D(4) = BZ_D(4) | 0x2000ull;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 28));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x29c8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(6) >= 0; st<uint32_t>(call, (BZ_W(19) + 0x20e4u), BZ_W(3)); if (c) { goto L_20d104; } }
    BZ_D(16) = 0x10000000ull;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(16) = BZ_D(16) | 0x2000ull;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_20d0e0:;
    BZ_D(2) = BZ_SD(2) < 5001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { goto L_20d0f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20acu)));
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x208c38u, 0x20d0f8u)) return; // _dispatchMpegCbNodata
L_20d0f8:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(16));
    { const bool c = BZ_SD(6) < 0; BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20d0e0u)) return; goto L_20d0e0; } }
L_20d104:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(4) + 0x2030u));
    BZ_D(2) = BZ_D(2) | 0x2020ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(4) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    { const bool c = BZ_SD(4) >= 0; st<uint32_t>(call, (BZ_W(21) + 0x2958u), BZ_W(3)); if (c) { goto L_20d138; } }
    BZ_D(2) = BZ_D(2) & 0x1full;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(2) = BZ_D(2) & 0x1full; goto L_20d13c;
L_20d138:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
L_20d13c:;
    st<uint32_t>(call, (BZ_W(20) + 0x295cu), BZ_W(2));
    BZ_D(3) = BZ_D(6) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(2) = BZ_D(6) & 0xffffull;
    BZ_D(3) = BZ_D(3) < 0x1ull ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    st<uint32_t>(call, (BZ_W(22) + 0x21c8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x20cfd0, 0x20d038u, 0x20d054u, 0x20d058u, 0x20d084u, 0x20d0a0u, 0x20d0e0u, 0x20d0f8u, 0x20d104u, 0x20d138u, 0x20d13cu);

// _peepBit
TMB_ROUTINE(0x20d188, "_peepBit", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d1d0u: goto L_20d1d0;
    case 0x20d1d8u: goto L_20d1d8;
    case 0x20d200u: goto L_20d200;
    case 0x20d21cu: goto L_20d21c;
    case 0x20d220u: goto L_20d220;
    case 0x20d24cu: goto L_20d24c;
    case 0x20d25cu: goto L_20d25c;
    case 0x20d274u: goto L_20d274;
    case 0x20d28cu: goto L_20d28c;
    case 0x20d290u: goto L_20d290;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20e4u))); // o_isTop32dirty
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_20d1d0; } }
    BZ_D(19) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x295cu))); // o_top32len
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20d28c; } }
     goto L_20d1d8;
L_20d1d0:;
    BZ_D(19) = 0x4e0000ull;
    BZ_D(2) = 0x10000000ull;
L_20d1d8:;
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_20d24c; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
L_20d200:;
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_SD(2) < 5001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_20d220; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); if (call.callGuest(8, 0x208c38u, 0x20d21cu)) return; // _dispatchMpegCbNodata
L_20d21c:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_20d220:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(2) = 0x10000000ull; if (c) { if (call.checkpoint(32, 0x20d200u)) return; goto L_20d200; } }
    BZ_D(5) = 0x40000000ull; goto L_20d25c;
L_20d24c:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(2) = 0x10000000ull;
    BZ_D(5) = 0x40000000ull;
L_20d25c:;
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x29c8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    st<uint32_t>(call, (BZ_W(20) + 0x20e4u), BZ_W(3)); if (call.callGuest(8, 0x20cf20u, 0x20d274u)) return; // _waitIpuIdle64
L_20d274:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint32_t>(call, (BZ_W(19) + 0x295cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x2958u), BZ_W(2)); goto L_20d290;
L_20d28c:;
    BZ_D(18) = 0x4e0000ull;
L_20d290:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2958u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(17));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> (BZ_W(2) & 31u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x20d188, 0x20d1d0u, 0x20d1d8u, 0x20d200u, 0x20d21cu, 0x20d220u, 0x20d24cu, 0x20d25cu, 0x20d274u, 0x20d28cu, 0x20d290u);

// _flushBuf
TMB_ROUTINE(0x20d2c0, "_flushBuf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d318u: goto L_20d318;
    case 0x20d334u: goto L_20d334;
    case 0x20d338u: goto L_20d338;
    case 0x20d364u: goto L_20d364;
    case 0x20d378u: goto L_20d378;
    case 0x20d3a0u: goto L_20d3a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = 0xffffffff80000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(5) = BZ_D(5) | 0x4000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = 0x4e0000ull; if (c) { goto L_20d364; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
L_20d318:;
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_SD(2) < 5001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_20d338; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); if (call.callGuest(8, 0x208c38u, 0x20d334u)) return; // _dispatchMpegCbNodata
L_20d334:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_20d338:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(3) = 0x40000000ull; if (c) { if (call.checkpoint(32, 0x20d318u)) return; goto L_20d318; } }
    BZ_D(4) = 0x10000000ull; goto L_20d378;
L_20d364:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(3) = 0x40000000ull;
    BZ_D(4) = 0x10000000ull;
L_20d378:;
    BZ_D(3) = BZ_D(17) | BZ_D(3);
    BZ_D(4) = BZ_D(4) | 0x2000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> 28);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x29c8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(19) + 0x20e4u), BZ_W(4)); if (call.callGuest(8, 0x20cf20u, 0x20d3a0u)) return; // _waitIpuIdle64
L_20d3a0:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint32_t>(call, (BZ_W(20) + 0x2958u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x295cu), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x20d2c0, 0x20d318u, 0x20d334u, 0x20d338u, 0x20d364u, 0x20d378u, 0x20d3a0u);

// _nextBit
TMB_ROUTINE(0x20d3d8, "_nextBit", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d430u: goto L_20d430;
    case 0x20d44cu: goto L_20d44c;
    case 0x20d450u: goto L_20d450;
    case 0x20d47cu: goto L_20d47c;
    case 0x20d48cu: goto L_20d48c;
    case 0x20d4a4u: goto L_20d4a4;
    case 0x20d4c0u: goto L_20d4c0;
    case 0x20d4ccu: goto L_20d4cc;
    case 0x20d510u: goto L_20d510;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = 0xffffffff80000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(5) = BZ_D(5) | 0x4000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = 0x4e0000ull; if (c) { goto L_20d47c; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
L_20d430:;
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = BZ_SD(2) < 5001ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_20d450; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); if (call.callGuest(8, 0x208c38u, 0x20d44cu)) return; // _dispatchMpegCbNodata
L_20d44c:;
    BZ_D(6) = BZ_D(0) + BZ_D(0);
L_20d450:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(4);
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20e4u))); if (c) { if (call.checkpoint(32, 0x20d430u)) return; goto L_20d430; } }
     goto L_20d48c;
L_20d47c:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20e4u)));
L_20d48c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20d4a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x295cu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_20d4cc; } }
L_20d4a4:;
    BZ_D(5) = 0x40000000ull;
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x29c8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    st<uint32_t>(call, (BZ_W(19) + 0x20e4u), BZ_W(3)); if (call.callGuest(8, 0x20cf20u, 0x20d4c0u)) return; // _waitIpuIdle64
L_20d4c0:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, (BZ_W(18) + 0x2958u), BZ_W(2));
L_20d4cc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = 0x40000000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x295cu), BZ_W(5));
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = BZ_D(17) | BZ_D(4);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2958u)));
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 28);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x29c8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, (BZ_W(19) + 0x20e4u), BZ_W(2)); if (call.callGuest(8, 0x20cf20u, 0x20d510u)) return; // _waitIpuIdle64
L_20d510:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, (BZ_W(18) + 0x2958u), BZ_W(2));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x20d3d8, 0x20d430u, 0x20d44cu, 0x20d450u, 0x20d47cu, 0x20d48cu, 0x20d4a4u, 0x20d4c0u, 0x20d4ccu, 0x20d510u);

// _nextStartCode
TMB_ROUTINE(0x20d540, "_nextStartCode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d550u: goto L_20d550;
    case 0x20d578u: goto L_20d578;
    case 0x20d580u: goto L_20d580;
    case 0x20d588u: goto L_20d588;
    case 0x20d590u: goto L_20d590;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x20ce78u, 0x20d550u)) return; // _waitIpuIdle
L_20d550:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2020ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(3) & 0x7ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(3));
    BZ_D(4) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20d588; } }
     if (call.callGuest(8, 0x20d2c0u, 0x20d578u)) return; // _flushBuf
L_20d578:;
     goto L_20d588;
L_20d580:;
     if (call.callGuest(8, 0x20d2c0u, 0x20d588u)) return; // _flushBuf
L_20d588:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x20d188u, 0x20d590u)) return; // _peepBit
L_20d590:;
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { if (call.checkpoint(32, 0x20d580u)) return; goto L_20d580; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x20d540, 0x20d550u, 0x20d578u, 0x20d580u, 0x20d588u, 0x20d590u);

// _sliceB
TMB_ROUTINE(0x20d5a8, "_sliceB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d5c0u: goto L_20d5c0;
    case 0x20d5ccu: goto L_20d5cc;
    case 0x20d5dcu: goto L_20d5dc;
    case 0x20d5e8u: goto L_20d5e8;
    case 0x20d5f0u: goto L_20d5f0;
    case 0x20d5f8u: goto L_20d5f8;
    case 0x20d604u: goto L_20d604;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20d5c0u)) return; // _nextBit
L_20d5c0:;
    st<uint32_t>(call, (BZ_W(16) + 0x2300u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20d5ccu)) return; // _nextBit
L_20d5cc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20d5f8; } }
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20d5dcu)) return; // _nextBit
L_20d5dc:;
    st<uint32_t>(call, (BZ_W(16) + 0x2980u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x20d2c0u, 0x20d5e8u)) return; // _flushBuf
L_20d5e8:;
     if (call.callGuest(8, 0x20daf0u, 0x20d5f0u)) return; // _extrainfo
L_20d5f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_20d604;
L_20d5f8:;
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2980u), BZ_W(0)); // o_intra_slice
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_20d604:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x20d5a8, 0x20d5c0u, 0x20d5ccu, 0x20d5dcu, 0x20d5e8u, 0x20d5f0u, 0x20d5f8u, 0x20d604u);

// _nextHeader
TMB_ROUTINE(0x20d618, "_nextHeader", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d668u: goto L_20d668;
    case 0x20d670u: goto L_20d670;
    case 0x20d678u: goto L_20d678;
    case 0x20d69cu: goto L_20d69c;
    case 0x20d6b4u: goto L_20d6b4;
    case 0x20d6bcu: goto L_20d6bc;
    case 0x20d6c4u: goto L_20d6c4;
    case 0x20d6ccu: goto L_20d6cc;
    case 0x20d6d4u: goto L_20d6d4;
    case 0x20d6dcu: goto L_20d6dc;
    case 0x20d6f4u: goto L_20d6f4;
    case 0x20d70cu: goto L_20d70c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(30) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(23) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1b3u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x100u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1b7u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1b8u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_20d668:;
     if (call.callGuest(8, 0x20d540u, 0x20d670u)) return; // _nextStartCode
L_20d670:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20d3d8u, 0x20d678u)) return; // _nextBit
L_20d678:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(22); BZ_D(2) = BZ_D(3) < 0x1b4ull ? 1u : 0u; if (c) { goto L_20d6b4; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_20d69c; } }
    { const bool c = BZ_D(3) == BZ_D(20);  if (c) { goto L_20d6d4; } }
     if (call.checkpoint(32, 0x20d668u)) return; goto L_20d668;
L_20d69c:;
    { const bool c = BZ_D(3) == BZ_D(19); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_20d70c; } }
    { const bool c = BZ_D(3) == BZ_D(18);  if (c) { goto L_20d6c4; } }
     if (call.checkpoint(32, 0x20d668u)) return; goto L_20d668;
L_20d6b4:;
     if (call.callGuest(8, 0x2095c0u, 0x20d6bcu)) return; // _sequenceHeader
L_20d6bc:;
     if (call.checkpoint(32, 0x20d668u)) return; goto L_20d668;
L_20d6c4:;
     if (call.callGuest(8, 0x20dc08u, 0x20d6ccu)) return; // _groupOfPicturesHeader
L_20d6cc:;
     if (call.checkpoint(32, 0x20d668u)) return; goto L_20d668;
L_20d6d4:;
     if (call.callGuest(8, 0x20d740u, 0x20d6dcu)) return; // _pictureHeader
L_20d6dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20acu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(16)); if (call.callGuest(8, 0x208be8u, 0x20d6f4u)) return; // _dispatchMpegCallback
L_20d6f4:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, (BZ_W(23) + 0x2948u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(30) + 0x2950u), BZ_D(2));
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x223cu))); // o_picture_coding_type
L_20d70c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x20d618, 0x20d668u, 0x20d670u, 0x20d678u, 0x20d69cu, 0x20d6b4u, 0x20d6bcu, 0x20d6c4u, 0x20d6ccu, 0x20d6d4u, 0x20d6dcu, 0x20d6f4u, 0x20d70cu);

// _pictureHeader
TMB_ROUTINE(0x20d740, "_pictureHeader", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d764u: goto L_20d764;
    case 0x20d770u: goto L_20d770;
    case 0x20d780u: goto L_20d780;
    case 0x20d7a4u: goto L_20d7a4;
    case 0x20d7b4u: goto L_20d7b4;
    case 0x20d7c0u: goto L_20d7c0;
    case 0x20d7d0u: goto L_20d7d0;
    case 0x20d7e0u: goto L_20d7e0;
    case 0x20d7e4u: goto L_20d7e4;
    case 0x20d7ecu: goto L_20d7ec;
    case 0x20d7f4u: goto L_20d7f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17)); if (call.callGuest(8, 0x20d3d8u, 0x20d764u)) return; // _nextBit
L_20d764:;
    st<uint32_t>(call, (BZ_W(16) + 0x2238u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20d3d8u, 0x20d770u)) return; // _nextBit
L_20d770:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x223cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x20d3d8u, 0x20d780u)) return; // _nextBit
L_20d780:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x223cu)));
    st<uint32_t>(call, (BZ_W(16) + 0x2240u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_20d7c0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20d7a4u)) return; // _nextBit
L_20d7a4:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2244u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20d3d8u, 0x20d7b4u)) return; // _nextBit
L_20d7b4:;
    st<uint32_t>(call, (BZ_W(17) + 0x2248u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x223cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_20d7c0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20d7e4; } }
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20d7d0u)) return; // _nextBit
L_20d7d0:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x224cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20d3d8u, 0x20d7e0u)) return; // _nextBit
L_20d7e0:;
    st<uint32_t>(call, (BZ_W(17) + 0x2250u), BZ_W(2));
L_20d7e4:;
     if (call.callGuest(8, 0x20daf0u, 0x20d7ecu)) return; // _extrainfo
L_20d7ec:;
     if (call.callGuest(8, 0x20d810u, 0x20d7f4u)) return; // _extensionAndUserData
L_20d7f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x20db28u); return; /* _updateTempTackData */
    call.jumpGuest(0x20d80cu); return; // falls through
}
TMB_RESUMES(0x20d740, 0x20d764u, 0x20d770u, 0x20d780u, 0x20d7a4u, 0x20d7b4u, 0x20d7c0u, 0x20d7d0u, 0x20d7e0u, 0x20d7e4u, 0x20d7ecu, 0x20d7f4u);

// _extensionAndUserData
TMB_ROUTINE(0x20d810, "_extensionAndUserData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d824u: goto L_20d824;
    case 0x20d830u: goto L_20d830;
    case 0x20d838u: goto L_20d838;
    case 0x20d840u: goto L_20d840;
    case 0x20d848u: goto L_20d848;
    case 0x20d86cu: goto L_20d86c;
    case 0x20d874u: goto L_20d874;
    case 0x20d87cu: goto L_20d87c;
    case 0x20d884u: goto L_20d884;
    case 0x20d88cu: goto L_20d88c;
    case 0x20d894u: goto L_20d894;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d540u, 0x20d824u)) return; // _nextStartCode
L_20d824:;
     goto L_20d88c;
L_20d830:;
    { const bool c = BZ_D(3) != BZ_D(6);  if (c) { goto L_20d87c; } }
L_20d838:;
     if (call.callGuest(8, 0x20d2c0u, 0x20d840u)) return; // _flushBuf
L_20d840:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x20d3d8u, 0x20d848u)) return; // _nextBit
L_20d848:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2a00u);
    BZ_D(3) = BZ_D(3) < BZ_D(2) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(3);  if (call.callGuest(8, target, 0x20d86cu)) return; }
L_20d86c:;
     if (call.callGuest(8, 0x20d540u, 0x20d874u)) return; // _nextStartCode
L_20d874:;
     goto L_20d88c;
L_20d87c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20d2c0u, 0x20d884u)) return; // _flushBuf
L_20d884:;
     if (call.callGuest(8, 0x20d540u, 0x20d88cu)) return; // _nextStartCode
L_20d88c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x20d188u, 0x20d894u)) return; // _peepBit
L_20d894:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1b5u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1b5u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1b2u); if (c) { if (call.checkpoint(32, 0x20d838u)) return; goto L_20d838; } }
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { if (call.checkpoint(32, 0x20d830u)) return; goto L_20d830; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x20d810, 0x20d824u, 0x20d830u, 0x20d838u, 0x20d840u, 0x20d848u, 0x20d86cu, 0x20d874u, 0x20d87cu, 0x20d884u, 0x20d88cu, 0x20d894u);

// _pictureCodingExtension
TMB_ROUTINE(0x20d8c0, "_pictureCodingExtension", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20d8f4u: goto L_20d8f4;
    case 0x20d908u: goto L_20d908;
    case 0x20d914u: goto L_20d914;
    case 0x20d920u: goto L_20d920;
    case 0x20d92cu: goto L_20d92c;
    case 0x20d95cu: goto L_20d95c;
    case 0x20d970u: goto L_20d970;
    case 0x20d97cu: goto L_20d97c;
    case 0x20d98cu: goto L_20d98c;
    case 0x20d99cu: goto L_20d99c;
    case 0x20d9acu: goto L_20d9ac;
    case 0x20d9e4u: goto L_20d9e4;
    case 0x20da1cu: goto L_20da1c;
    case 0x20da4cu: goto L_20da4c;
    case 0x20da58u: goto L_20da58;
    case 0x20da68u: goto L_20da68;
    case 0x20da78u: goto L_20da78;
    case 0x20da8cu: goto L_20da8c;
    case 0x20da9cu: goto L_20da9c;
    case 0x20daacu: goto L_20daac;
    case 0x20dabcu: goto L_20dabc;
    case 0x20daccu: goto L_20dacc;
    case 0x20dad0u: goto L_20dad0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u))); if (call.callGuest(8, 0x20d3d8u, 0x20d8f4u)) return; // _nextBit
L_20d8f4:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x2258u), BZ_W(2)); // o_f_code
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2258u); if (call.callGuest(8, 0x20d3d8u, 0x20d908u)) return; // _nextBit
L_20d908:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x20d3d8u, 0x20d914u)) return; // _nextBit
L_20d914:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x20d3d8u, 0x20d920u)) return; // _nextBit
L_20d920:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x20d3d8u, 0x20d92cu)) return; // _nextBit
L_20d92c:;
    st<uint32_t>(call, (BZ_W(17) + 0x2268u), BZ_W(2));
    BZ_D(6) = 0x10000000ull;
    BZ_D(6) = BZ_D(6) | 0x2010ull;
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(6), BZ_W(3)); if (call.callGuest(8, 0x20d3d8u, 0x20d95cu)) return; // _nextBit
L_20d95c:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xd4u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x226cu), BZ_W(3)); if (c) { goto L_20d970; } }
    st<uint32_t>(call, (BZ_W(19) + 0xd4u), BZ_W(3));
L_20d970:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20d97cu)) return; // _nextBit
L_20d97c:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2270u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20d98cu)) return; // _nextBit
L_20d98c:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2274u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20d99cu)) return; // _nextBit
L_20d99c:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2278u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20d9acu)) return; // _nextBit
L_20d9ac:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2010u)));
    BZ_D(3) = 0xffffffffffbf0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 22);
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(17) + 0x2974u), BZ_W(2));
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    BZ_D(18) = 0x4e0000ull;
    BZ_D(1) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2010u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20d9e4u)) return; // _nextBit
L_20d9e4:;
    BZ_D(17) = 0x4e0000ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2010u)));
    BZ_D(3) = 0xffffffffffdf0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 21);
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(16) + 0x227cu), BZ_W(2));
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    BZ_D(16) = 0x4e0000ull;
    BZ_D(1) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2010u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20da1cu)) return; // _nextBit
L_20da1c:;
    BZ_D(5) = 0x10000000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2010u)));
    BZ_D(3) = 0xffffffffffef0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 20);
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    st<uint32_t>(call, (BZ_W(18) + 0x2978u), BZ_W(2));
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    BZ_D(1) = 0x10000000ull;
    st<uint32_t>(call, (BZ_W(1) + 0x2010u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20da4cu)) return; // _nextBit
L_20da4c:;
    st<uint32_t>(call, (BZ_W(17) + 0x2280u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20da58u)) return; // _nextBit
L_20da58:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2284u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20da68u)) return; // _nextBit
L_20da68:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2288u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20da78u)) return; // _nextBit
L_20da78:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x228cu), BZ_W(2)); if (c) { goto L_20dad0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20da8cu)) return; // _nextBit
L_20da8c:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2290u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x20d3d8u, 0x20da9cu)) return; // _nextBit
L_20da9c:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2294u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20daacu)) return; // _nextBit
L_20daac:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2298u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x20d3d8u, 0x20dabcu)) return; // _nextBit
L_20dabc:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x229cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20d3d8u, 0x20daccu)) return; // _nextBit
L_20dacc:;
    st<uint32_t>(call, (BZ_W(16) + 0x22a0u), BZ_W(2));
L_20dad0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x20d8c0, 0x20d8f4u, 0x20d908u, 0x20d914u, 0x20d920u, 0x20d92cu, 0x20d95cu, 0x20d970u, 0x20d97cu, 0x20d98cu, 0x20d99cu, 0x20d9acu, 0x20d9e4u, 0x20da1cu, 0x20da4cu, 0x20da58u, 0x20da68u, 0x20da78u, 0x20da8cu, 0x20da9cu, 0x20daacu, 0x20dabcu, 0x20daccu, 0x20dad0u);

// _extrainfo
TMB_ROUTINE(0x20daf0, "_extrainfo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20db00u: goto L_20db00;
    case 0x20db08u: goto L_20db08;
    case 0x20db10u: goto L_20db10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31)); goto L_20db08;
L_20db00:;
     if (call.callGuest(8, 0x20d2c0u, 0x20db08u)) return; // _flushBuf
L_20db08:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20db10u)) return; // _nextBit
L_20db10:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { if (call.checkpoint(32, 0x20db00u)) return; goto L_20db00; } }
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x20daf0, 0x20db00u, 0x20db08u, 0x20db10u);

// _updateTempTackData
TMB_ROUTINE(0x20db28, "_updateTempTackData", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20db78u: goto L_20db78;
    case 0x20db7cu: goto L_20db7c;
    case 0x20db9cu: goto L_20db9c;
    case 0x20dba0u: goto L_20dba0;
    case 0x20dbacu: goto L_20dbac;
    case 0x20dbb4u: goto L_20dbb4;
    case 0x20dbecu: goto L_20dbec;
    case 0x20dbf0u: goto L_20dbf0;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x223cu))); // o_picture_coding_type
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(5) = 0x4e0000ull; if (c) { goto L_20dbac; } }
    BZ_D(7) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2238u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x2a30u))); // tempRefOld_194
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(9) = BZ_D(5) + BZ_D(0); if (c) { goto L_20dbac; } }
    BZ_D(8) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2a2cu))); // tempRefWrap_193
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(8) + BZ_D(0); if (c) { goto L_20db78; } }
    BZ_D(10) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(8) + 0x2a2cu), BZ_W(0)); // tempRefWrap_193
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x29f0u))); // o_tmpRefBase
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x400u);
    st<uint32_t>(call, (BZ_W(10) + 0x29f0u), BZ_W(2)); goto L_20db7c; // o_tmpRefBase
L_20db78:;
    BZ_D(10) = 0x4e0000ull;
L_20db7c:;
    BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x4e0000ull; if (c) { goto L_20db9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x29f8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x2238u))); if (c) { goto L_20dba0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x2a2cu), BZ_W(2));
L_20db9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x2238u)));
L_20dba0:;
    st<uint32_t>(call, (BZ_W(3) + 0x29f8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x2a30u), BZ_W(2)); goto L_20dbb4;
L_20dbac:;
    BZ_D(8) = 0x4e0000ull;
    BZ_D(10) = 0x4e0000ull;
L_20dbb4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x29f0u)));
    BZ_D(6) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2238u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2a2cu)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x22f8u), BZ_W(5)); if (c) { goto L_20dbec; } } // o_trFrameNumber
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2a30u))); // tempRefOld_194
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = 0x4e0000ull; goto L_20dbf0; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x400u);
    st<uint32_t>(call, (BZ_W(6) + 0x22f8u), BZ_W(2)); // o_trFrameNumber
L_20dbec:;
    BZ_D(5) = 0x4e0000ull;
L_20dbf0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x22f8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x29f4u)));
    BZ_D(3) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(4);
    { st<uint32_t>(call, (BZ_W(5) + 0x29f4u), BZ_W(2)); return; }
}
TMB_RESUMES(0x20db28, 0x20db78u, 0x20db7cu, 0x20db9cu, 0x20dba0u, 0x20dbacu, 0x20dbb4u, 0x20dbecu, 0x20dbf0u);

// _groupOfPicturesHeader
TMB_ROUTINE(0x20dc08, "_groupOfPicturesHeader", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20dc70u: goto L_20dc70;
    case 0x20dc7cu: goto L_20dc7c;
    case 0x20dc8cu: goto L_20dc8c;
    case 0x20dc9cu: goto L_20dc9c;
    case 0x20dca4u: goto L_20dca4;
    case 0x20dcb0u: goto L_20dcb0;
    case 0x20dcbcu: goto L_20dcbc;
    case 0x20dcc8u: goto L_20dcc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(6) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(7) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x29f4u))); // o_trFrameNumberA
    BZ_D(20) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(19) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0xe8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x29f0u), BZ_W(2)); // o_tmpRefBase
    st<uint32_t>(call, (BZ_W(7) + 0x29f8u), BZ_W(5)); if (call.callGuest(8, 0x20d3d8u, 0x20dc70u)) return; // _nextBit
L_20dc70:;
    st<uint32_t>(call, (BZ_W(16) + 0x22dcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x20d3d8u, 0x20dc7cu)) return; // _nextBit
L_20dc7c:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x22e0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x20d3d8u, 0x20dc8cu)) return; // _nextBit
L_20dc8c:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x22e4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20dc9cu)) return; // _nextBit
L_20dc9c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x20d3d8u, 0x20dca4u)) return; // _nextBit
L_20dca4:;
    st<uint32_t>(call, (BZ_W(20) + 0x22e8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x20d3d8u, 0x20dcb0u)) return; // _nextBit
L_20dcb0:;
    st<uint32_t>(call, (BZ_W(19) + 0x22ecu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20dcbcu)) return; // _nextBit
L_20dcbc:;
    st<uint32_t>(call, (BZ_W(17) + 0x22f0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20dcc8u)) return; // _nextBit
L_20dcc8:;
    st<uint32_t>(call, (BZ_W(16) + 0x22f4u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x20d810u); return; /* _extensionAndUserData */
    call.jumpGuest(0x20dcecu); return; // falls through
}
TMB_RESUMES(0x20dc08, 0x20dc70u, 0x20dc7cu, 0x20dc8cu, 0x20dc9cu, 0x20dca4u, 0x20dcb0u, 0x20dcbcu, 0x20dcc8u);

// _quantMatrixExtension
TMB_ROUTINE(0x20dcf0, "_quantMatrixExtension", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20dd08u: goto L_20dd08;
    case 0x20dd18u: goto L_20dd18;
    case 0x20dd20u: goto L_20dd20;
    case 0x20dd28u: goto L_20dd28;
    case 0x20dd34u: goto L_20dd34;
    case 0x20dd44u: goto L_20dd44;
    case 0x20dd4cu: goto L_20dd4c;
    case 0x20dd54u: goto L_20dd54;
    case 0x20dd5cu: goto L_20dd5c;
    case 0x20dd6cu: goto L_20dd6c;
    case 0x20dd74u: goto L_20dd74;
    case 0x20dd90u: goto L_20dd90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20dd08u)) return; // _nextBit
L_20dd08:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2960u), BZ_W(2)); if (c) { goto L_20dd28; } }
     if (call.callGuest(8, 0x20ce78u, 0x20dd18u)) return; // _waitIpuIdle
L_20dd18:;
    BZ_D(4) = 0x50000000ull; if (call.callGuest(8, 0x20ce48u, 0x20dd20u)) return; // _sendIpuCommand
L_20dd20:;
     if (call.callGuest(8, 0x20ce78u, 0x20dd28u)) return; // _waitIpuIdle
L_20dd28:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20dd34u)) return; // _nextBit
L_20dd34:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2964u), BZ_W(2)); if (c) { goto L_20dd54; } }
     if (call.callGuest(8, 0x20ce78u, 0x20dd44u)) return; // _waitIpuIdle
L_20dd44:;
    BZ_D(4) = 0x58000000ull; if (call.callGuest(8, 0x20ce48u, 0x20dd4cu)) return; // _sendIpuCommand
L_20dd4c:;
     if (call.callGuest(8, 0x20ce78u, 0x20dd54u)) return; // _waitIpuIdle
L_20dd54:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20dd5cu)) return; // _nextBit
L_20dd5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4f0000ull; if (c) { goto L_20dd6c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4dc0u); if (call.callGuest(8, 0x209470u, 0x20dd6cu)) return; // _Error
L_20dd6c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20dd74u)) return; // _nextBit
L_20dd74:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_20dd90; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4de8u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x209470u); return; /* _Error */
L_20dd90:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x20dcf0, 0x20dd08u, 0x20dd18u, 0x20dd20u, 0x20dd28u, 0x20dd34u, 0x20dd44u, 0x20dd4cu, 0x20dd54u, 0x20dd5cu, 0x20dd6cu, 0x20dd74u, 0x20dd90u);

// _pictureDisplayExtension
TMB_ROUTINE(0x20dda0, "_pictureDisplayExtension", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ddecu: goto L_20ddec;
    case 0x20de00u: goto L_20de00;
    case 0x20de08u: goto L_20de08;
    case 0x20de14u: goto L_20de14;
    case 0x20de28u: goto L_20de28;
    case 0x20de30u: goto L_20de30;
    case 0x20de48u: goto L_20de48;
    case 0x20de50u: goto L_20de50;
    case 0x20de64u: goto L_20de64;
    case 0x20de70u: goto L_20de70;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2208u))); // o_progressive_sequence
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_20ddec; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2280u))); // o_repeat_first_field
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20de00; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2270u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    if (BZ_D(4) != 0) BZ_D(18) = BZ_D(3); goto L_20de14;
L_20ddec:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(3) = 0x4e0000ull; if (c) { goto L_20de08; } }
L_20de00:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20de14;
L_20de08:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2280u)));
    if (BZ_D(2) != 0) BZ_D(18) = BZ_D(4);
L_20de14:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_20de70; } }
    BZ_D(20) = 0x4e0000ull;
    BZ_D(19) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
L_20de28:;
    BZ_D(16) = bozo::sx32(BZ_W(17) << 2); if (call.callGuest(8, 0x20d3d8u, 0x20de30u)) return; // _nextBit
L_20de30:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x22a8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (call.callGuest(8, 0x20d3d8u, 0x20de48u)) return; // _nextBit
L_20de48:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x20d3d8u, 0x20de50u)) return; // _nextBit
L_20de50:;
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x22b8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x20d3d8u, 0x20de64u)) return; // _nextBit
L_20de64:;
    BZ_D(3) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { if (call.checkpoint(32, 0x20de28u)) return; goto L_20de28; } }
L_20de70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x20dda0, 0x20ddecu, 0x20de00u, 0x20de08u, 0x20de14u, 0x20de28u, 0x20de30u, 0x20de48u, 0x20de50u, 0x20de64u, 0x20de70u);

// _copyrightExtension
TMB_ROUTINE(0x20de90, "_copyrightExtension", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20deb8u: goto L_20deb8;
    case 0x20dec4u: goto L_20dec4;
    case 0x20ded4u: goto L_20ded4;
    case 0x20dee4u: goto L_20dee4;
    case 0x20def0u: goto L_20def0;
    case 0x20def8u: goto L_20def8;
    case 0x20df04u: goto L_20df04;
    case 0x20df0cu: goto L_20df0c;
    case 0x20df18u: goto L_20df18;
    case 0x20df20u: goto L_20df20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x20deb8u)) return; // _nextBit
L_20deb8:;
    st<uint32_t>(call, (BZ_W(16) + 0x22c4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20d3d8u, 0x20dec4u)) return; // _nextBit
L_20dec4:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x22c8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20ded4u)) return; // _nextBit
L_20ded4:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x22ccu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x20d3d8u, 0x20dee4u)) return; // _nextBit
L_20dee4:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20def0u)) return; // _nextBit
L_20def0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x20d3d8u, 0x20def8u)) return; // _nextBit
L_20def8:;
    st<uint32_t>(call, (BZ_W(17) + 0x22d0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20df04u)) return; // _nextBit
L_20df04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x20d3d8u, 0x20df0cu)) return; // _nextBit
L_20df0c:;
    st<uint32_t>(call, (BZ_W(16) + 0x22d4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x20df18u)) return; // _nextBit
L_20df18:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x20d3d8u, 0x20df20u)) return; // _nextBit
L_20df20:;
    st<uint32_t>(call, (BZ_W(18) + 0x22d8u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x20de90, 0x20deb8u, 0x20dec4u, 0x20ded4u, 0x20dee4u, 0x20def0u, 0x20def8u, 0x20df04u, 0x20df0cu, 0x20df18u, 0x20df20u);

// _decPicture
TMB_ROUTINE(0x20df40, "_decPicture", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20df84u: goto L_20df84;
    case 0x20df88u: goto L_20df88;
    case 0x20df8cu: goto L_20df8c;
    case 0x20dfb0u: goto L_20dfb0;
    case 0x20dfc4u: goto L_20dfc4;
    case 0x20dfd0u: goto L_20dfd0;
    case 0x20dfdcu: goto L_20dfdc;
    case 0x20dfe0u: goto L_20dfe0;
    case 0x20dfecu: goto L_20dfec;
    case 0x20dff4u: goto L_20dff4;
    case 0x20e004u: goto L_20e004;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x226cu))); // o_picture_structure
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_20df88; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x21dcu))); // o_isSecondField
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x226cu))); if (c) { goto L_20df8c; } } // o_picture_structure
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4e18u); if (call.callGuest(8, 0x209470u, 0x20df84u)) return; // _Error
L_20df84:;
    st<uint32_t>(call, (BZ_W(16) + 0x21dcu), BZ_W(0));
L_20df88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x226cu)));
L_20df8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_20dfd0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20dfb0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20dfc4; } }
    BZ_D(4) = 0x4f0000ull; goto L_20dfe0;
L_20dfb0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20dfdc; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2304u))); goto L_20dfec;
L_20dfc4:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2308u))); goto L_20dfec; // o_curTop
L_20dfd0:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x230cu))); goto L_20dfec; // o_curBot
L_20dfdc:;
    BZ_D(4) = 0x4f0000ull;
L_20dfe0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2304u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4e38u); if (call.callGuest(8, 0x209470u, 0x20dfecu)) return; // _Error
L_20dfec:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x20c0b8u, 0x20dff4u)) return; // _pictureData0
L_20dff4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20e004; } }
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(2));
L_20e004:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x20df40, 0x20df84u, 0x20df88u, 0x20df8cu, 0x20dfb0u, 0x20dfc4u, 0x20dfd0u, 0x20dfdcu, 0x20dfe0u, 0x20dfecu, 0x20dff4u, 0x20e004u);

// _outputFrame
TMB_ROUTINE(0x20e020, "_outputFrame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20e06cu: goto L_20e06c;
    case 0x20e070u: goto L_20e070;
    case 0x20e078u: goto L_20e078;
    case 0x20e080u: goto L_20e080;
    case 0x20e0a0u: goto L_20e0a0;
    case 0x20e0acu: goto L_20e0ac;
    case 0x20e0b4u: goto L_20e0b4;
    case 0x20e0b8u: goto L_20e0b8;
    case 0x20e0ccu: goto L_20e0cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20acu))); // o_theSceMpeg
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x40u))); if (c) { goto L_20e0b4; } }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e080; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x223cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e06c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c8u))); goto L_20e070; // o_zFrame
L_20e06c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c0u)));
L_20e070:;
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (call.callGuest(8, 0x20e918u, 0x20e078u)) return; // _dispRefImage
L_20e078:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf8u))); goto L_20e0b8;
L_20e080:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x223cu)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e0a0; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d4u))); // o_zTop
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20e0u))); goto L_20e0ac; // o_zBot
L_20e0a0:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20ccu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20d8u))); // o_forwBot
L_20e0ac:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (call.callGuest(8, 0x20ea30u, 0x20e0b4u)) return; // _dispRefImageField
L_20e0b4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xf8u)));
L_20e0b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_20e0cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(16) + 0xf8u), BZ_W(2));
L_20e0cc:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x20e020, 0x20e06cu, 0x20e070u, 0x20e078u, 0x20e080u, 0x20e0a0u, 0x20e0acu, 0x20e0b4u, 0x20e0b8u, 0x20e0ccu);

// _updateRefImage
TMB_ROUTINE(0x20e0d8, "_updateRefImage", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20e190u: goto L_20e190;
    case 0x20e194u: goto L_20e194;
    case 0x20e1acu: goto L_20e1ac;
    case 0x20e1dcu: goto L_20e1dc;
    case 0x20e1e0u: goto L_20e1e0;
    case 0x20e214u: goto L_20e214;
    case 0x20e230u: goto L_20e230;
    case 0x20e25cu: goto L_20e25c;
    case 0x20e268u: goto L_20e268;
    case 0x20e29cu: goto L_20e29c;
    case 0x20e2ecu: goto L_20e2ec;
    case 0x20e2f4u: goto L_20e2f4;
    case 0x20e344u: goto L_20e344;
    case 0x20e370u: goto L_20e370;
    case 0x20e394u: goto L_20e394;
    case 0x20e398u: goto L_20e398;
    case 0x20e39cu: goto L_20e39c;
    case 0x20e3c0u: goto L_20e3c0;
    case 0x20e3d4u: goto L_20e3d4;
    case 0x20e3dcu: goto L_20e3dc;
    case 0x20e3e0u: goto L_20e3e0;
    case 0x20e3e4u: goto L_20e3e4;
    case 0x20e3e8u: goto L_20e3e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu))); // o_picture_structure
    BZ_D(19) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(14) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    BZ_D(15) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = BZ_D(10) ^ 0x3ull;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x223cu))); // o_picture_coding_type
    if (BZ_D(2) == 0) BZ_D(11) = BZ_D(17);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u)));
    BZ_D(24) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(13) != BZ_D(16); BZ_D(25) = BZ_D(0) + BZ_D(0); if (c) { goto L_20e29c; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(8) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u))); // o_zFrame
    BZ_D(6) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0xa0u)));
    BZ_D(20) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0xa4u)));
    BZ_D(12) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20e0u))); // o_zBot
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20d4u))); // o_zTop
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(8) = 0x4e0000ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(11) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(20) + 0x2304u), BZ_W(7)); // o_curFrame
    st<uint32_t>(call, (BZ_W(12) + 0x2308u), BZ_W(5)); // o_curTop
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(8) + 0x230cu), BZ_W(4)); if (c) { goto L_20e190; } } // o_curBot
    st<uint32_t>(call, (BZ_W(9) + 0xe8u), BZ_W(0));
    BZ_D(7) = 0x4e0000ull;
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(7) + 0x22f4u), BZ_W(0)); // o_broken_link
    st<uint32_t>(call, (BZ_W(2) + 0x22f0u), BZ_W(0)); goto L_20e194; // o_closed_gop
L_20e190:;
    BZ_D(7) = 0x4e0000ull;
L_20e194:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0xe8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e1ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x22f4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e1dc; } }
L_20e1ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22f0u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(9) + 0xe8u), BZ_W(0)); goto L_20e1e0; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c0u))); // o_forwFrame
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20ccu))); // o_forwTop
    st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20d8u))); // o_forwBot
    st<uint32_t>(call, (BZ_W(6) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0));
L_20e1dc:;
    st<uint32_t>(call, (BZ_W(9) + 0xe8u), BZ_W(0));
L_20e1e0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu)));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(7) + 0x22f4u), BZ_W(0)); if (c) { goto L_20e230; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c0u))); // o_forwFrame
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e214; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22f0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu))); if (c) { goto L_20e39c; } }
L_20e214:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(25) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c4u))); // o_backFrame
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    if (BZ_D(2) != 0) BZ_D(25) = BZ_D(0); goto L_20e398;
L_20e230:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20ccu))); // o_forwTop
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    { const bool c = BZ_D(5) != BZ_D(4); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e25c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d8u))); // o_forwBot
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    { const bool c = BZ_D(4) == BZ_D(5); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e268; } }
L_20e25c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22f0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu))); if (c) { goto L_20e39c; } }
L_20e268:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u))); // o_backTop
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    { const bool c = BZ_D(5) != BZ_D(4); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu))); if (c) { goto L_20e39c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(25) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20dcu))); // o_backBot
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    BZ_D(3) = BZ_D(3) ^ 0x1ull;
    if (BZ_D(3) != 0) BZ_D(25) = BZ_D(0); goto L_20e398;
L_20e29c:;
    { const bool c = BZ_D(14) != BZ_D(0); BZ_D(12) = 0x4e0000ull; if (c) { goto L_20e2ec; } }
    BZ_D(6) = 0x4e0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20c0u))); // o_forwFrame
    BZ_D(5) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x20c4u)));
    BZ_D(11) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(12) + 0x20c4u), BZ_W(8));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20ccu))); // o_forwTop
    BZ_D(9) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x20d0u))); // o_backTop
    st<uint32_t>(call, (BZ_W(11) + 0x20d0u), BZ_W(8)); // o_backTop
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20d8u))); // o_forwBot
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x20dcu))); // o_backBot
    st<uint32_t>(call, (BZ_W(6) + 0x20c0u), BZ_W(7)); // o_forwFrame
    st<uint32_t>(call, (BZ_W(5) + 0x20ccu), BZ_W(3)); // o_forwTop
    st<uint32_t>(call, (BZ_W(4) + 0x20d8u), BZ_W(2)); // o_forwBot
    st<uint32_t>(call, (BZ_W(9) + 0x20dcu), BZ_W(8)); goto L_20e2f4; // o_backBot
L_20e2ec:;
    BZ_D(11) = 0x4e0000ull;
    BZ_D(9) = 0x4e0000ull;
L_20e2f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x20c4u)));
    BZ_D(20) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x20d0u)));
    BZ_D(12) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x20dcu)));
    BZ_D(8) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(20) + 0x2304u), BZ_W(2)); // o_curFrame
    st<uint32_t>(call, (BZ_W(12) + 0x2308u), BZ_W(5)); // o_curTop
    { const bool c = BZ_D(15) != BZ_D(16); st<uint32_t>(call, (BZ_W(8) + 0x230cu), BZ_W(4)); if (c) { goto L_20e344; } } // o_curBot
    { const bool c = BZ_D(13) != BZ_D(17); if (c) { BZ_D(25) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20e398; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c0u))); // o_forwFrame
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu))); if (c) { goto L_20e39c; } }
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20e39c;
L_20e344:;
    BZ_D(2) = BZ_D(10) ^ 0x1ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x223cu)));
    if (BZ_D(2) != 0) BZ_D(4) = BZ_D(5);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20e394; } }
    { const bool c = BZ_D(14) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e370; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    { const bool c = BZ_D(2) == BZ_D(6); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e394; } }
L_20e370:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20ccu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    { const bool c = BZ_D(5) != BZ_D(6); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu))); if (c) { goto L_20e39c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d8u))); // o_forwBot
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x28u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu))); if (c) { goto L_20e39c; } }
L_20e394:;
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x1u);
L_20e398:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu)));
L_20e39c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u; if (c) { goto L_20e3dc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20e3c0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(3) = 0x4e0000ull; if (c) { goto L_20e3d4; } }
    BZ_D(2) = 0x4e0000ull; goto L_20e3e8;
L_20e3c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2304u))); goto L_20e3e0; } }
    BZ_D(3) = 0x4e0000ull; goto L_20e3e4;
L_20e3d4:;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x2308u))); goto L_20e3e0;
L_20e3dc:;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x230cu)));
L_20e3e0:;
    BZ_D(3) = 0x4e0000ull;
L_20e3e4:;
    BZ_D(2) = 0x4e0000ull;
L_20e3e8:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2288u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x223cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2280u))); // o_repeat_first_field
    BZ_D(6) = 0x4e0000ull;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x226cu)));
    BZ_D(7) = 0x4e0000ull;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2208u)));
    BZ_D(9) = 0x4e0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2270u))); // o_top_field_first
    BZ_D(5) = 0x4e0000ull;
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(6) + 0x2948u)); // o_headerPts
    BZ_D(4) = 0x4e0000ull;
    BZ_D(15) = ld<uint64_t>(call, (BZ_W(7) + 0x2950u)); // o_headerDts
    BZ_D(16) = bozo::sx32(BZ_W(9) + 0x22a8u); // o_frame_center_horizontal_offset
    st<uint32_t>(call, (BZ_W(24) + 0x2cu), BZ_W(12));
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(24) + 0x30u), BZ_W(13));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x22b8u); // o_frame_center_vertical_offset
    st<uint32_t>(call, (BZ_W(24) + 0x34u), BZ_W(11));
    BZ_D(2) = BZ_D(25) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(24) + 0x38u), BZ_W(10));
    st<uint32_t>(call, (BZ_W(24) + 0x3cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(24) + 0x40u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(24) + 0x28u), BZ_W(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2230u))); // o_display_horizontal_size
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x22a8u))); // o_frame_center_horizontal_offset
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2234u))); // o_display_vertical_size
    st<uint32_t>(call, (BZ_W(24) + 0x44u), BZ_W(3));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(24) + 0x48u), BZ_W(4));
    st<uint64_t>(call, (BZ_W(24) + 0x18u), BZ_D(14));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(24) + 0x4cu), BZ_W(3));
    st<uint64_t>(call, (BZ_W(24) + 0x20u), BZ_D(15));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22b8u))); // o_frame_center_vertical_offset
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(24) + 0x50u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    st<uint32_t>(call, (BZ_W(24) + 0x54u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(24) + 0x60u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(24) + 0x58u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(24) + 0x5cu), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x20e0d8, 0x20e190u, 0x20e194u, 0x20e1acu, 0x20e1dcu, 0x20e1e0u, 0x20e214u, 0x20e230u, 0x20e25cu, 0x20e268u, 0x20e29cu, 0x20e2ecu, 0x20e2f4u, 0x20e344u, 0x20e370u, 0x20e394u, 0x20e398u, 0x20e39cu, 0x20e3c0u, 0x20e3d4u, 0x20e3dcu, 0x20e3e0u, 0x20e3e4u, 0x20e3e8u);

// _isOutSizeOK
TMB_ROUTINE(0x20e4b8, "_isOutSizeOK", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20e504u: goto L_20e504;
    case 0x20e518u: goto L_20e518;
    case 0x20e538u: goto L_20e538;
    case 0x20e540u: goto L_20e540;
    case 0x20e544u: goto L_20e544;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20acu))); // o_theSceMpeg
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x40u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xe0u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu))); goto L_20e504; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xdcu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_20e518; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    BZ_D(16) = BZ_D(2) ^ 0x1ull; goto L_20e518;
L_20e504:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xe4u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    BZ_D(16) = BZ_D(2) ^ 0x1ull;
L_20e518:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_20e544; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4e58u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x20e538u)) return;
L_20e538:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x209470u, 0x20e540u)) return; // _Error
L_20e540:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_20e544:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x20e4b8, 0x20e504u, 0x20e518u, 0x20e538u, 0x20e540u, 0x20e544u);

// _cpr8
TMB_ROUTINE(0x20e558, "_cpr8", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20e5a4u: goto L_20e5a4;
    case 0x20e5acu: goto L_20e5ac;
    case 0x20e5c8u: goto L_20e5c8;
    case 0x20e5ccu: goto L_20e5cc;
    case 0x20e5d4u: goto L_20e5d4;
    case 0x20e5f8u: goto L_20e5f8;
    case 0x20e608u: goto L_20e608;
    case 0x20e618u: goto L_20e618;
    case 0x20e660u: goto L_20e660;
    case 0x20e6c0u: goto L_20e6c0;
    case 0x20e6e8u: goto L_20e6e8;
    case 0x20e71cu: goto L_20e71c;
    case 0x20e724u: goto L_20e724;
    case 0x20e73cu: goto L_20e73c;
    default: break;
    }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(12) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20acu))); // o_theSceMpeg
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x226cu))); // o_picture_structure
    BZ_D(9) = BZ_D(5) & BZ_D(2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0xd8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(6) == BZ_D(4); BZ_D(15) = BZ_D(3) & BZ_D(2); if (c) { goto L_20e5a4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0xe0u)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_20e5d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x10u))); goto L_20e5ac;
L_20e5a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0xe0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x10u)));
L_20e5ac:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(11) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 4)); if (c) { goto L_20e5c8; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 4));
    BZ_D(14) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4)); goto L_20e5cc;
L_20e5c8:;
    BZ_D(14) = BZ_D(11) + BZ_D(0);
L_20e5cc:;
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x1u); goto L_20e5f8;
L_20e5d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xc0u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(14) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(11) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(2), BZ_W(5));
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 4));
L_20e5f8:;
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_20e73c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0xcu)));
L_20e608:;
    BZ_D(8) = BZ_D(15) + BZ_D(0);
    { const bool c = BZ_SD(7) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_20e71c; } }
    BZ_D(13) = bozo::sx32(BZ_W(5) + 0x1u);
L_20e618:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd480ull;
    BZ_D(4) = BZ_D(4) | 0xd410ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(9));
    BZ_D(3) = BZ_D(3) | 0xd420ull;
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(10));
    BZ_D(4) = BZ_D(4) | 0xd400ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x101u);
    BZ_D(3) = 0x10000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(9) + BZ_W(11));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(8) + BZ_W(14));
    BZ_D(3) = BZ_D(3) | 0xd400ull;
L_20e660:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20e660u)) return; goto L_20e660; } }
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd080ull;
    BZ_D(4) = BZ_D(4) | 0xd010ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(8));
    BZ_D(3) = BZ_D(3) | 0xd020ull;
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(10));
    BZ_D(4) = BZ_D(4) | 0xd000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xd000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0xcu)));
L_20e6c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20e6c0u)) return; goto L_20e6c0; } }
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xd020ull;
L_20e6e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x20e6e8u)) return; goto L_20e6e8; } }
    BZ_D(8) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = BZ_SD(6) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(9) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x20e618u)) return; goto L_20e618; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0xe4u))); goto L_20e724;
L_20e71c:;
    BZ_D(13) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(24) + 0xe4u)));
L_20e724:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xc0u);
    BZ_D(5) = BZ_D(13) + BZ_D(0);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_SD(5) < BZ_SD(25) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(15) = bozo::sx32(BZ_W(6) + BZ_W(15)); if (c) { if (call.checkpoint(32, 0x20e608u)) return; goto L_20e608; } }
L_20e73c:;
    { return; }
}
TMB_RESUMES(0x20e558, 0x20e5a4u, 0x20e5acu, 0x20e5c8u, 0x20e5ccu, 0x20e5d4u, 0x20e5f8u, 0x20e608u, 0x20e618u, 0x20e660u, 0x20e6c0u, 0x20e6e8u, 0x20e71cu, 0x20e724u, 0x20e73cu);

// _markOutput
TMB_ROUTINE(0x20e748, "_markOutput", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20e770u: goto L_20e770;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(2) = 0x4e0000ull; if (c) { goto L_20e770; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21c4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0xacu), BZ_W(3));
L_20e770:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(3) + 0x2940u), BZ_W(2)); return; } // o_isOutputPicture
}
TMB_RESUMES(0x20e748, 0x20e770u);

// _getPtsDtsFlags
TMB_ROUTINE(0x20e780, "_getPtsDtsFlags", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20e808u: goto L_20e808;
    case 0x20e818u: goto L_20e818;
    case 0x20e82cu: goto L_20e82c;
    case 0x20e850u: goto L_20e850;
    case 0x20e860u: goto L_20e860;
    case 0x20e868u: goto L_20e868;
    case 0x20e898u: goto L_20e898;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    st<uint32_t>(call, BZ_W(29), BZ_W(7));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x70u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = BZ_D(4) + BZ_D(0); if (c) { goto L_20e860; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(20) + 0x18u));
    { const bool c = BZ_SD(2) >= 0; if (c) { st<uint64_t>(call, BZ_W(21), BZ_D(2)); goto L_20e868; } }
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x80u)));
    { const bool c = BZ_SD(23) < 0; if (c) { st<uint64_t>(call, BZ_W(21), BZ_D(2)); goto L_20e868; } }
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(19) + 0x88u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(19) + 0x78u));
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = static_cast<uint64_t>(BZ_SD(16) >> 32);
    BZ_D(18) = BZ_D(16) & 0x1ull;
    BZ_D(5) = BZ_D(5) & 0x1ull;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x20e808u)) return; // __muldi3
L_20e808:;
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x90u)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(22) & 0x1ull; if (call.callGuest(8, 0x217ae8u, 0x20e818u)) return; // __muldi3
L_20e818:;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(19) + 0x78u));
    BZ_D(17) = BZ_D(2) << 32;
    BZ_D(17) = static_cast<uint64_t>(BZ_SD(17) >> 32);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217ae8u, 0x20e82cu)) return; // __muldi3
L_20e82c:;
    BZ_D(2) = BZ_D(2) << 31;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    st<uint64_t>(call, BZ_W(21), BZ_D(2));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(19) + 0x78u));
    BZ_D(5) = BZ_D(5) & 0x1ull; if (call.callGuest(8, 0x217ae8u, 0x20e850u)) return; // __muldi3
L_20e850:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(22) + 0x1u); if (c) { goto L_20e868; } }
    st<uint32_t>(call, (BZ_W(19) + 0x90u), BZ_W(2)); goto L_20e868;
L_20e860:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(20) + 0x18u));
    st<uint64_t>(call, BZ_W(21), BZ_D(2));
L_20e868:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xf8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x40u))); goto L_20e898; } }
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(19) + 0xf0u));
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x40u))); goto L_20e898; } }
    st<uint64_t>(call, BZ_W(21), BZ_D(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(19) + 0xf8u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(19) + 0xf0u), BZ_D(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x40u)));
L_20e898:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x3cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x34u)));
    BZ_D(5) = BZ_D(5) << 5;
    BZ_D(4) = BZ_D(4) << 6;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x30u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2cu)));
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x38u)));
    BZ_D(2) = BZ_D(2) << 8;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(20) + 0x20u));
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(6) = BZ_D(6) << 3;
    BZ_D(3) = BZ_D(3) << 7;
    st<uint64_t>(call, BZ_W(30), BZ_D(4));
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint64_t>(call, BZ_W(3), BZ_D(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x20e780, 0x20e808u, 0x20e818u, 0x20e82cu, 0x20e850u, 0x20e860u, 0x20e868u, 0x20e898u);

// _dispRefImage
TMB_ROUTINE(0x20e918, "_dispRefImage", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20e94cu: goto L_20e94c;
    case 0x20e9c8u: goto L_20e9c8;
    case 0x20e9f0u: goto L_20e9f0;
    case 0x20e9f8u: goto L_20e9f8;
    case 0x20ea00u: goto L_20ea00;
    case 0x20ea04u: goto L_20ea04;
    case 0x20ea18u: goto L_20ea18;
    case 0x20ea1cu: goto L_20ea1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu))); // o_theSceMpeg
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x40u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x18u); if (call.callGuest(8, 0x20e780u, 0x20e94cu)) return; // _getPtsDtsFlags
L_20e94c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    BZ_D(5) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2a38u); // o_showCount
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    BZ_D(2) = BZ_D(2) << 27;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    st<uint32_t>(call, (BZ_W(17) + 0x80u), BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0xfull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(5) = ld<uint32_t>(call, BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0xccu), BZ_W(3));
    st<uint64_t>(call, (BZ_W(17) + 0x88u), BZ_D(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x60u)));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x44u)));
    st<uint32_t>(call, (BZ_W(17) + 0xb4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x48u)));
    st<uint32_t>(call, (BZ_W(17) + 0xb8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4cu)));
    st<uint32_t>(call, (BZ_W(17) + 0xbcu), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x54u)));
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x58u)));
    st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_W(2)); if (call.callGuest(8, 0x20e4b8u, 0x20e9c8u)) return; // _isOutSizeOK
L_20e9c8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20ea18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_20ea1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_20e9f8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x20ef40u, 0x20e9f0u)) return; // _csc_storeRefImage
L_20e9f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_20ea04;
L_20e9f8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x20e558u, 0x20ea00u)) return; // _cpr8
L_20ea00:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_20ea04:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x20e748u); return; /* _markOutput */
L_20ea18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_20ea1c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x20e918, 0x20e94cu, 0x20e9c8u, 0x20e9f0u, 0x20e9f8u, 0x20ea00u, 0x20ea04u, 0x20ea18u, 0x20ea1cu);

// _dispRefImageField
TMB_ROUTINE(0x20ea30, "_dispRefImageField", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20ea90u: goto L_20ea90;
    case 0x20ea98u: goto L_20ea98;
    case 0x20eab4u: goto L_20eab4;
    case 0x20ead8u: goto L_20ead8;
    case 0x20eb3cu: goto L_20eb3c;
    case 0x20eb7cu: goto L_20eb7c;
    case 0x20eb84u: goto L_20eb84;
    case 0x20eb8cu: goto L_20eb8c;
    case 0x20eb90u: goto L_20eb90;
    case 0x20ebc4u: goto L_20ebc4;
    case 0x20ebc8u: goto L_20ebc8;
    case 0x20ebccu: goto L_20ebcc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(21) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20acu))); // o_theSceMpeg
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu))); // o_picture_structure
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u))); if (c) { goto L_20ea90; } }
    BZ_D(19) = BZ_D(18) + BZ_D(0);
    BZ_D(20) = BZ_D(22) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x40u); goto L_20ea98;
L_20ea90:;
    BZ_D(19) = BZ_D(22) + BZ_D(0);
    BZ_D(20) = BZ_D(18) + BZ_D(0);
L_20ea98:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20acu)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x18u); if (call.callGuest(8, 0x20e780u, 0x20eab4u)) return; // _getPtsDtsFlags
L_20eab4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20acu)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x38u);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x28u);
    st<uint64_t>(call, (BZ_W(17) + 0x88u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(17) + 0x80u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x30u); if (call.callGuest(8, 0x20e780u, 0x20ead8u)) return; // _getPtsDtsFlags
L_20ead8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20acu)));
    BZ_D(7) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x28u)));
    st<uint64_t>(call, (BZ_W(17) + 0x88u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(17) + 0x80u), BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5cu)));
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x38u));
    st<uint32_t>(call, (BZ_W(17) + 0xccu), BZ_W(5));
    st<uint64_t>(call, (BZ_W(6) + 0x20u), BZ_D(2));
    BZ_D(3) = BZ_D(3) | BZ_D(7);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x60u)));
    st<uint64_t>(call, (BZ_W(6) + 0x38u), BZ_D(3));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x44u)));
    st<uint32_t>(call, (BZ_W(17) + 0xb4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x48u)));
    st<uint32_t>(call, (BZ_W(17) + 0xb8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x50u)));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x54u)));
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(3)); if (call.callGuest(8, 0x20e4b8u, 0x20eb3cu)) return; // _isOutSizeOK
L_20eb3c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_20ebc4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_20ebc8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x28u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_20ebcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_20eb84; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x20ef40u, 0x20eb7cu)) return; // _csc_storeRefImage
L_20eb7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u))); goto L_20eb90;
L_20eb84:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x20e558u, 0x20eb8cu)) return; // _cpr8
L_20eb8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
L_20eb90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); call.jumpGuest(0x20e748u); return; /* _markOutput */
L_20ebc4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_20ebc8:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_20ebcc:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x20ea30, 0x20ea90u, 0x20ea98u, 0x20eab4u, 0x20ead8u, 0x20eb3cu, 0x20eb7cu, 0x20eb84u, 0x20eb8cu, 0x20eb90u, 0x20ebc4u, 0x20ebc8u, 0x20ebccu);

}
