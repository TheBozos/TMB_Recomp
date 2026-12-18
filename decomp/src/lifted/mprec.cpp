// TMB decompilation: mprec, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _Balloc
TMB_ROUTINE(0x221f90, "_Balloc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221fbcu: goto L_221fbc;
    case 0x221fc8u: goto L_221fc8;
    case 0x221fe8u: goto L_221fe8;
    case 0x222000u: goto L_222000;
    case 0x22200cu: goto L_22200c;
    case 0x222014u: goto L_222014;
    case 0x222018u: goto L_222018;
    case 0x222024u: goto L_222024;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_221fc8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x223058u, 0x221fbcu)) return;
L_221fbc:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(2)); if (c) { goto L_22200c; } }
    BZ_D(3) = BZ_D(2) + BZ_D(0);
L_221fc8:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_221fe8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_222018;
L_221fe8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(2) << (BZ_W(17) & 31u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x14u); if (call.callGuest(8, 0x223058u, 0x222000u)) return;
L_222000:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(17)); goto L_222014; } }
L_22200c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_222024;
L_222014:;
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(16));
L_222018:;
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(0));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
L_222024:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x221f90, 0x221fbcu, 0x221fc8u, 0x221fe8u, 0x222000u, 0x22200cu, 0x222014u, 0x222018u, 0x222024u);

// _Bfree
TMB_ROUTINE(0x222038, "_Bfree", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22205cu: goto L_22205c;
    default: break;
    }
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_22205c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
L_22205c:;
    { return; }
}
TMB_RESUMES(0x222038, 0x22205cu);

// _multadd
TMB_ROUTINE(0x222068, "_multadd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2220a8u: goto L_2220a8;
    case 0x222114u: goto L_222114;
    case 0x222130u: goto L_222130;
    case 0x22213cu: goto L_22213c;
    case 0x222148u: goto L_222148;
    case 0x22215cu: goto L_22215c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(10) = bozo::sx32(BZ_W(17) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(7) = BZ_D(10) + BZ_D(0);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
L_2220a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(6) = BZ_SD(9) < BZ_SD(18) ? 1u : 0u;
    BZ_D(4) = BZ_D(3) & 0xffffull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 16);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(4) >> 16);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = BZ_D(4) & 0xffffull;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(19) = bozo::sx32(BZ_W(3) >> 16);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x2220a8u)) return; goto L_2220a8; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_22215c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_222148; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.callGuest(8, 0x221f90u, 0x222114u)) return; // _Balloc
L_222114:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x8u); if (call.callGuest(8, 0x21d008u, 0x222130u)) return;
L_222130:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x22213cu)) return; // _Bfree
L_22213c:;
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(17) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(18) << 2);
L_222148:;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(18));
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_22215c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x222068, 0x2220a8u, 0x222114u, 0x222130u, 0x22213cu, 0x222148u, 0x22215cu);

// _s2b
TMB_ROUTINE(0x222180, "_s2b", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2221ccu: goto L_2221cc;
    case 0x2221e8u: goto L_2221e8;
    case 0x22220cu: goto L_22220c;
    case 0x222214u: goto L_222214;
    case 0x22221cu: goto L_22221c;
    case 0x222238u: goto L_222238;
    case 0x222250u: goto L_222250;
    case 0x222268u: goto L_222268;
    case 0x22226cu: goto L_22226c;
    case 0x222278u: goto L_222278;
    case 0x222294u: goto L_222294;
    case 0x22229cu: goto L_22229c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x2221c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2221cc; } }
L_2221cc:;
    BZ_D(22) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = ctx->lo;
    BZ_D(2) = BZ_SD(7) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_22220c; } }
    BZ_D(18) = BZ_SD(19) < 10ll ? 1u : 0u;
L_2221e8:;
    BZ_D(7) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(7) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2221e8u)) return; goto L_2221e8; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); goto L_222214;
L_22220c:;
    BZ_D(18) = BZ_SD(19) < 10ll ? 1u : 0u;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_222214:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x221f90u, 0x22221cu)) return; // _Balloc
L_22221c:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(22));
    { const bool c = BZ_D(18) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(2)); if (c) { goto L_222268; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x9u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
L_222238:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffd0u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x222068u, 0x222250u)) return; // _multadd
L_222250:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16)))); if (call.checkpoint(32, 0x222238u)) return; goto L_222238; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_22226c;
L_222268:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xau);
L_22226c:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(21) - BZ_W(17)); if (c) { goto L_22229c; } }
L_222278:;
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffd0u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x222068u, 0x222294u)) return; // _multadd
L_222294:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(5) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x222278u)) return; goto L_222278; } }
L_22229c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x222180, 0x2221ccu, 0x2221e8u, 0x22220cu, 0x222214u, 0x22221cu, 0x222238u, 0x222250u, 0x222268u, 0x22226cu, 0x222278u, 0x222294u, 0x22229cu);

// _hi0bits
TMB_ROUTINE(0x2222c8, "_hi0bits", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2222e0u: goto L_2222e0;
    case 0x2222f8u: goto L_2222f8;
    case 0x222310u: goto L_222310;
    case 0x222328u: goto L_222328;
    case 0x222340u: goto L_222340;
    case 0x222344u: goto L_222344;
    default: break;
    }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_2222e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 16);
L_2222e0:;
    BZ_D(2) = 0xffffffffff000000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_2222f8; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 8);
L_2222f8:;
    BZ_D(2) = 0xfffffffff0000000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_222310; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
L_222310:;
    BZ_D(2) = 0xffffffffc0000000ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_222328; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
L_222328:;
    { const bool c = BZ_SD(4) < 0; BZ_D(3) = 0x40000000ull; if (c) { goto L_222340; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = BZ_D(4) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_222344; } }
L_222340:;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
L_222344:;
    { return; }
}
TMB_RESUMES(0x2222c8, 0x2222e0u, 0x2222f8u, 0x222310u, 0x222328u, 0x222340u, 0x222344u);

// _lo0bits
TMB_ROUTINE(0x222350, "_lo0bits", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222370u: goto L_222370;
    case 0x222388u: goto L_222388;
    case 0x222394u: goto L_222394;
    case 0x2223a8u: goto L_2223a8;
    case 0x2223c0u: goto L_2223c0;
    case 0x2223d4u: goto L_2223d4;
    case 0x2223e8u: goto L_2223e8;
    case 0x222404u: goto L_222404;
    case 0x222408u: goto L_222408;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(3) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x1ull; if (c) { goto L_222394; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x2ull; if (c) { goto L_222370; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_222370:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) >> 2); goto L_222388; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
L_222388:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
L_222394:;
    BZ_D(2) = BZ_D(3) & 0xffffull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_2223a8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 16);
L_2223a8:;
    BZ_D(2) = BZ_D(3) & 0xffull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) & 0xfull; if (c) { goto L_2223c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 8);
    BZ_D(2) = BZ_D(3) & 0xfull;
L_2223c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) & 0x3ull; if (c) { goto L_2223d4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 4);
    BZ_D(2) = BZ_D(3) & 0x3ull;
L_2223d4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) & 0x1ull; if (c) { goto L_2223e8; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 2);
    BZ_D(2) = BZ_D(3) & 0x1ull;
L_2223e8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); goto L_222408; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { goto L_222404; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); return; }
L_222404:;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
L_222408:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x222350, 0x222370u, 0x222388u, 0x222394u, 0x2223a8u, 0x2223c0u, 0x2223d4u, 0x2223e8u, 0x222404u, 0x222408u);

// _i2b
TMB_ROUTINE(0x222410, "_i2b", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222428u: goto L_222428;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x221f90u, 0x222428u)) return; // _Balloc
L_222428:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x222410, 0x222428u);

// _multiply
TMB_ROUTINE(0x222448, "_multiply", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222494u: goto L_222494;
    case 0x2224acu: goto L_2224ac;
    case 0x2224d8u: goto L_2224d8;
    case 0x2224fcu: goto L_2224fc;
    case 0x222510u: goto L_222510;
    case 0x222528u: goto L_222528;
    case 0x222548u: goto L_222548;
    case 0x2225a4u: goto L_2225a4;
    case 0x2225acu: goto L_2225ac;
    case 0x2225c8u: goto L_2225c8;
    case 0x22261cu: goto L_22261c;
    case 0x22262cu: goto L_22262c;
    case 0x222630u: goto L_222630;
    case 0x22264cu: goto L_22264c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(25) = BZ_D(16) + BZ_D(0); if (c) { goto L_222494; } }
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = BZ_D(25) + BZ_D(0);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
L_222494:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(20) = bozo::sx32(BZ_W(18) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = BZ_SD(5) < BZ_SD(20) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x221f90u, 0x2224acu)) return; // _Balloc
L_2224ac:;
    BZ_D(25) = BZ_D(2) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(24) = bozo::sx32(BZ_W(25) + 0x14u);
    BZ_D(4) = bozo::sx32(BZ_W(24) + BZ_W(21));
    BZ_D(2) = BZ_D(24) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = BZ_D(24) + BZ_D(0); if (c) { goto L_2224fc; } }
    BZ_D(14) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x14u);
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
L_2224d8:;
    st<uint32_t>(call, BZ_W(9), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = BZ_D(9) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2224d8u)) return; goto L_2224d8; } }
    BZ_D(12) = BZ_D(6) + BZ_D(0); goto L_222510;
L_2224fc:;
    BZ_D(14) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x14u);
    BZ_D(3) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(12) = BZ_D(6) + BZ_D(0);
L_222510:;
    BZ_D(17) = bozo::sx32(BZ_W(14) + BZ_W(5));
    BZ_D(18) = bozo::sx32(BZ_W(12) + BZ_W(3));
    BZ_D(2) = BZ_D(12) < BZ_D(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(13) = BZ_D(24) + BZ_D(0); if (c) { goto L_22262c; } }
L_222528:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(10) = BZ_D(2) & 0xffffull;
    { const bool c = BZ_D(10) == BZ_D(0); BZ_D(8) = BZ_D(13) + BZ_D(0); if (c) { goto L_2225a4; } }
    BZ_D(9) = BZ_D(14) + BZ_D(0);
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(12) + 0x4u);
    BZ_D(15) = bozo::sx32(BZ_W(8) + 0x4u);
L_222548:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = BZ_D(3) & 0xffffull;
    BZ_D(6) = BZ_D(9) < BZ_D(17) ? 1u : 0u;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 16);
    BZ_D(3) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(10));
    BZ_D(5) = BZ_D(4) & 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 16);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(11) = bozo::sx32(BZ_W(2) >> 16);
    st<uint16_t>(call, BZ_W(8), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(11));
    st<uint16_t>(call, (BZ_W(8) + 0x2u), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(11) = bozo::sx32(BZ_W(7) >> 16);
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u); if (c) { if (call.checkpoint(32, 0x222548u)) return; goto L_222548; } }
    st<uint32_t>(call, BZ_W(8), BZ_W(11));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(12))); goto L_2225ac;
L_2225a4:;
    BZ_D(16) = bozo::sx32(BZ_W(12) + 0x4u);
    BZ_D(15) = bozo::sx32(BZ_W(13) + 0x4u);
L_2225ac:;
    BZ_D(10) = bozo::sx32(BZ_W(2) >> 16);
    { const bool c = BZ_D(10) == BZ_D(0); BZ_D(8) = BZ_D(13) + BZ_D(0); if (c) { goto L_22261c; } }
    BZ_D(9) = BZ_D(14) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(7) + BZ_D(0);
L_2225c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 16);
    st<uint16_t>(call, BZ_W(8), static_cast<uint16_t>(BZ_W(7)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(2) = BZ_D(4) & 0xffffull;
    BZ_D(5) = BZ_D(9) < BZ_D(17) ? 1u : 0u;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 16);
    BZ_D(4) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(4), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(11));
    st<uint16_t>(call, (BZ_W(8) + 0x2u), static_cast<uint16_t>(BZ_W(2)));
    BZ_D(11) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(3) = BZ_D(2) & 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(11));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(7) >> 16); if (c) { if (call.checkpoint(32, 0x2225c8u)) return; goto L_2225c8; } }
    st<uint32_t>(call, BZ_W(8), BZ_W(7));
L_22261c:;
    BZ_D(12) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = BZ_D(12) < BZ_D(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(13) = BZ_D(15) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x222528u)) return; goto L_222528; } }
L_22262c:;
    BZ_D(8) = bozo::sx32(BZ_W(24) + BZ_W(21));
L_222630:;
    { const bool c = BZ_SD(20) <= 0; if (c) { st<uint32_t>(call, (BZ_W(25) + 0x10u), BZ_W(20)); goto L_22264c; } }
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xfffffffcu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (call.checkpoint(32, 0x222630u)) return; goto L_222630; } }
    st<uint32_t>(call, (BZ_W(25) + 0x10u), BZ_W(20));
L_22264c:;
    BZ_D(2) = BZ_D(25) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x222448, 0x222494u, 0x2224acu, 0x2224d8u, 0x2224fcu, 0x222510u, 0x222528u, 0x222548u, 0x2225a4u, 0x2225acu, 0x2225c8u, 0x22261cu, 0x22262cu, 0x222630u, 0x22264cu);

// _pow5mult
TMB_ROUTINE(0x222678, "_pow5mult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2226c4u: goto L_2226c4;
    case 0x2226c8u: goto L_2226c8;
    case 0x2226ecu: goto L_2226ec;
    case 0x222700u: goto L_222700;
    case 0x222718u: goto L_222718;
    case 0x222724u: goto L_222724;
    case 0x222728u: goto L_222728;
    case 0x22273cu: goto L_22273c;
    case 0x22274cu: goto L_22274c;
    case 0x22275cu: goto L_22275c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(3) = BZ_D(17) & 0x3ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_2226c8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x65d0u); // p05_27
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x222068u, 0x2226c4u)) return; // _multadd
L_2226c4:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
L_2226c8:;
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 2));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_22275c; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x48u)));
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = BZ_D(17) & 0x1ull; if (c) { goto L_222728; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x271u); if (call.callGuest(8, 0x222410u, 0x2226ecu)) return; // _i2b
L_2226ec:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x48u), BZ_W(2));
    st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_222724;
L_222700:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(2) + BZ_D(0); goto L_222724; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x222448u, 0x222718u)) return; // _multiply
L_222718:;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_222724:;
    BZ_D(2) = BZ_D(17) & 0x1ull;
L_222728:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_22274c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x222448u, 0x22273cu)) return; // _multiply
L_22273c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x22274cu)) return; // _Bfree
L_22274c:;
    BZ_D(17) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 1));
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x222700u)) return; goto L_222700; } }
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_22275c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x222678, 0x2226c4u, 0x2226c8u, 0x2226ecu, 0x222700u, 0x222718u, 0x222724u, 0x222728u, 0x22273cu, 0x22274cu, 0x22275cu);

// _lshift
TMB_ROUTINE(0x222778, "_lshift", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2227d0u: goto L_2227d0;
    case 0x2227f4u: goto L_2227f4;
    case 0x2227fcu: goto L_2227fc;
    case 0x222804u: goto L_222804;
    case 0x222818u: goto L_222818;
    case 0x222834u: goto L_222834;
    case 0x222858u: goto L_222858;
    case 0x222890u: goto L_222890;
    case 0x222898u: goto L_222898;
    case 0x2228b4u: goto L_2228b4;
    case 0x2228c4u: goto L_2228c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 5));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(7) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); if (c) { goto L_2227f4; } }
    BZ_D(19) = BZ_D(6) & 0x1full;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x14u);
L_2227d0:;
    BZ_D(7) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(7) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x2227d0u)) return; goto L_2227d0; } }
     goto L_2227fc;
L_2227f4:;
    BZ_D(19) = BZ_D(6) & 0x1full;
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x14u);
L_2227fc:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x221f90u, 0x222804u)) return; // _Balloc
L_222804:;
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(20) <= 0; BZ_D(6) = bozo::sx32(BZ_W(21) + 0x14u); if (c) { goto L_222834; } }
    BZ_D(7) = BZ_D(20) + BZ_D(0);
L_222818:;
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    { const bool c = BZ_D(7) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x222818u)) return; goto L_222818; } }
L_222834:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_222890; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) - BZ_W(19));
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0x1u);
L_222858:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(19) & 31u));
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = BZ_D(4) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) >> (BZ_W(5) & 31u)); if (c) { if (call.checkpoint(32, 0x222858u)) return; goto L_222858; } }
    if (BZ_D(3) != 0) BZ_D(16) = BZ_D(8);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); goto L_2228b4;
L_222890:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu);
L_222898:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(3) = BZ_D(4) < BZ_D(7) ? 1u : 0u;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x222898u)) return; goto L_222898; } }
L_2228b4:;
    st<uint32_t>(call, (BZ_W(21) + 0x10u), BZ_W(5));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x222038u, 0x2228c4u)) return; // _Bfree
L_2228c4:;
    BZ_D(2) = BZ_D(21) + BZ_D(0);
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
TMB_RESUMES(0x222778, 0x2227d0u, 0x2227f4u, 0x2227fcu, 0x222804u, 0x222818u, 0x222834u, 0x222858u, 0x222890u, 0x222898u, 0x2228b4u, 0x2228c4u);

// __mcmp
TMB_ROUTINE(0x2228f0, "__mcmp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22290cu: goto L_22290c;
    case 0x22291cu: goto L_22291c;
    case 0x222930u: goto L_222930;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_22291c; } }
    { return; }
L_22290c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { if (BZ_D(4) == 0) BZ_D(2) = BZ_D(3); return; }
L_22291c:;
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffcu);
L_222930:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffcu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(4) = BZ_D(2) < BZ_D(4) ? 1u : 0u; if (call.checkpoint(32, 0x22290cu)) return; goto L_22290c; } }
    BZ_D(2) = BZ_D(7) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffcu); if (c) { if (call.checkpoint(32, 0x222930u)) return; goto L_222930; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x2228f0, 0x22290cu, 0x22291cu, 0x222930u);

// __mdiff
TMB_ROUTINE(0x222958, "__mdiff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222988u: goto L_222988;
    case 0x22299cu: goto L_22299c;
    case 0x2229b0u: goto L_2229b0;
    case 0x2229c8u: goto L_2229c8;
    case 0x2229d4u: goto L_2229d4;
    case 0x222a08u: goto L_222a08;
    case 0x222a60u: goto L_222a60;
    case 0x222a98u: goto L_222a98;
    case 0x222aa8u: goto L_222aa8;
    case 0x222ac8u: goto L_222ac8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x2228f0u, 0x222988u)) return; // __mcmp
L_222988:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_2229b0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x221f90u, 0x22299cu)) return; // _Balloc
L_22299c:;
    BZ_D(11) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(11) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(11) + 0x10u), BZ_W(2)); goto L_222ac8;
L_2229b0:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_2229c8; } }
    BZ_D(11) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = BZ_D(18) + BZ_D(0);
    BZ_D(18) = BZ_D(11) + BZ_D(0);
L_2229c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x221f90u, 0x2229d4u)) return; // _Balloc
L_2229d4:;
    BZ_D(11) = BZ_D(2) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x14u);
    st<uint32_t>(call, (BZ_W(11) + 0xcu), BZ_W(16));
    BZ_D(9) = bozo::sx32(BZ_W(18) + 0x14u);
    BZ_D(7) = bozo::sx32(BZ_W(11) + 0x14u);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(12) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(13) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(9) + BZ_W(2));
L_222a08:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(3) = BZ_D(5) & 0xffffull;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_D(4) = BZ_D(2) & 0xffffull;
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 16);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(10));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(2));
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 16));
    st<uint16_t>(call, BZ_W(7), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(10));
    BZ_D(2) = BZ_D(9) < BZ_D(6) ? 1u : 0u;
    st<uint16_t>(call, (BZ_W(7) + 0x2u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x222a08u)) return; goto L_222a08; } }
    BZ_D(2) = BZ_D(8) < BZ_D(13) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) + 0xfffffffcu); goto L_222a98; } }
L_222a60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(3) = BZ_D(2) & 0xffffull;
    BZ_D(4) = BZ_D(8) < BZ_D(13) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 16);
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 16));
    st<uint16_t>(call, BZ_W(7), static_cast<uint16_t>(BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(10));
    st<uint16_t>(call, (BZ_W(7) + 0x2u), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(10) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 16));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u); if (c) { if (call.checkpoint(32, 0x222a60u)) return; goto L_222a60; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xfffffffcu);
L_222a98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(11) + 0x10u), BZ_W(12)); goto L_222ac8; } }
L_222aa8:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xfffffffcu);
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x222aa8u)) return; goto L_222aa8; } }
    st<uint32_t>(call, (BZ_W(11) + 0x10u), BZ_W(12));
L_222ac8:;
    BZ_D(2) = BZ_D(11) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x222958, 0x222988u, 0x22299cu, 0x2229b0u, 0x2229c8u, 0x2229d4u, 0x222a08u, 0x222a60u, 0x222a98u, 0x222aa8u, 0x222ac8u);

// _ulp
TMB_ROUTINE(0x222ae8, "_ulp", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222b0cu: goto L_222b0c;
    case 0x222b2cu: goto L_222b2c;
    case 0x222b58u: goto L_222b58;
    case 0x222b5cu: goto L_222b5c;
    case 0x222b74u: goto L_222b74;
    default: break;
    }
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(2) = 0x7ff00000ull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = 0xfffffffffcc00000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    { const bool c = BZ_SD(4) <= 0; BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u); if (c) { goto L_222b0c; } }
    BZ_D(5) = BZ_D(4) << 32; goto L_222b74;
L_222b0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(4));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 20));
    BZ_D(3) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x80000ull; if (c) { goto L_222b2c; } }
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(4) & 31u)));
    BZ_D(5) = BZ_D(2) << 32; goto L_222b74;
L_222b2c:;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) >> 32;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffecu);
    BZ_D(2) = BZ_SD(4) < 31ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(5) & BZ_D(3); if (c) { goto L_222b58; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) << (BZ_W(2) & 31u)); goto L_222b5c;
L_222b58:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_222b5c:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
L_222b74:;
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x222ae8, 0x222b0cu, 0x222b2cu, 0x222b58u, 0x222b5cu, 0x222b74u);

// _b2d
TMB_ROUTINE(0x222b80, "_b2d", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222bc0u: goto L_222bc0;
    case 0x222c10u: goto L_222c10;
    case 0x222c3cu: goto L_222c3c;
    case 0x222c50u: goto L_222c50;
    case 0x222c94u: goto L_222c94;
    case 0x222cb4u: goto L_222cb4;
    case 0x222cc0u: goto L_222cc0;
    case 0x222cd8u: goto L_222cd8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(4) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(18) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xfffffffcu);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2222c8u, 0x222bc0u)) return; // _hi0bits
L_222bc0:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(3) = BZ_SD(6) < 11ll ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_222c3c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = 0x3ff00000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) >> 32;
    BZ_D(2) = bozo::sx32(BZ_W(19) >> (BZ_W(2) & 31u));
    BZ_D(17) = BZ_D(17) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(3) = BZ_D(20) < BZ_D(18) ? 1u : 0u;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(17) = BZ_D(17) | BZ_D(2);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_222c10; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xfffffffcu)));
L_222c10:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x15u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(19) << (BZ_W(3) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> (BZ_W(2) & 31u));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(17) = BZ_D(17) & BZ_D(4); goto L_222cb4;
L_222c3c:;
    BZ_D(2) = BZ_D(20) < BZ_D(18) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_222c50; } }
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xfffffffcu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_222c50:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffff5u);
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(6)); if (c) { goto L_222cc0; } }
    BZ_D(5) = 0x3ff00000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) >> (BZ_W(2) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(19) << (BZ_W(6) & 31u));
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(17) = BZ_D(17) & BZ_D(4);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = BZ_D(20) < BZ_D(18) ? 1u : 0u;
    BZ_D(17) = BZ_D(17) | BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_222c94; } }
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xfffffffcu)));
L_222c94:;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(7) << (BZ_W(6) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(19) >> (BZ_W(2) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(17) = BZ_D(17) & BZ_D(4);
    BZ_D(3) = BZ_D(3) << 32;
L_222cb4:;
    BZ_D(3) = BZ_D(3) >> 32;
    BZ_D(17) = BZ_D(17) | BZ_D(3); goto L_222cd8;
L_222cc0:;
    BZ_D(3) = 0x3ff00000ull;
    BZ_D(3) = BZ_D(19) | BZ_D(3);
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(17) = BZ_D(3) << 32;
    BZ_D(17) = BZ_D(17) | BZ_D(2);
L_222cd8:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x222b80, 0x222bc0u, 0x222c10u, 0x222c3cu, 0x222c50u, 0x222c94u, 0x222cb4u, 0x222cc0u, 0x222cd8u);

// _d2b
TMB_ROUTINE(0x222d00, "_d2b", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222d34u: goto L_222d34;
    case 0x222d84u: goto L_222d84;
    case 0x222d9cu: goto L_222d9c;
    case 0x222dccu: goto L_222dcc;
    case 0x222dd4u: goto L_222dd4;
    case 0x222df4u: goto L_222df4;
    case 0x222e00u: goto L_222e00;
    case 0x222e14u: goto L_222e14;
    case 0x222e30u: goto L_222e30;
    case 0x222e48u: goto L_222e48;
    case 0x222e50u: goto L_222e50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x221f90u, 0x222d34u)) return; // _Balloc
L_222d34:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(16) >> 32);
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = 0xf0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    BZ_D(16) = BZ_D(16) & BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    BZ_D(5) = BZ_D(5) & BZ_D(3);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x14u);
    BZ_D(18) = BZ_D(16) >> 52;
    { const bool c = BZ_D(18) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5)); if (c) { goto L_222d84; } }
    BZ_D(2) = 0x100000ull;
    BZ_D(2) = BZ_D(5) | BZ_D(2);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
L_222d84:;
    BZ_D(2) = BZ_D(16) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (c) { goto L_222df4; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x222350u, 0x222d9cu)) return; // _lo0bits
L_222d9c:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_222dcc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(4) & 31u));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> (BZ_W(5) & 31u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); goto L_222dd4;
L_222dcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(2));
L_222dd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(4);
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(2));
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3)); goto L_222e14;
L_222df4:;
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x222350u, 0x222e00u)) return; // _lo0bits
L_222e00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x20u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(4));
L_222e14:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffbcdu); if (c) { goto L_222e30; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x35u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    st<uint32_t>(call, BZ_W(20), BZ_W(2)); goto L_222e50;
L_222e30:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xfffffbceu);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    st<uint32_t>(call, BZ_W(20), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfffffffcu))); if (call.callGuest(8, 0x2222c8u, 0x222e48u)) return; // _hi0bits
L_222e48:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 5);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
L_222e50:;
    st<uint32_t>(call, BZ_W(21), BZ_W(3));
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x222d00, 0x222d34u, 0x222d84u, 0x222d9cu, 0x222dccu, 0x222dd4u, 0x222df4u, 0x222e00u, 0x222e14u, 0x222e30u, 0x222e48u, 0x222e50u);

// _ratio
TMB_ROUTINE(0x222e80, "_ratio", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222ea4u: goto L_222ea4;
    case 0x222eb4u: goto L_222eb4;
    case 0x222f00u: goto L_222f00;
    case 0x222f1cu: goto L_222f1c;
    case 0x222f28u: goto L_222f28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x222b80u, 0x222ea4u)) return; // _b2d
L_222ea4:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x222b80u, 0x222eb4u)) return; // _b2d
L_222eb4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(2) << 20); if (c) { goto L_222f00; } }
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(18) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(18) = BZ_D(18) & BZ_D(4);
    BZ_D(18) = BZ_D(18) | BZ_D(3); goto L_222f1c;
L_222f00:;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(6) = BZ_D(6) & BZ_D(4);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
L_222f1c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x222f28u)) return; // dpdiv
L_222f28:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x222e80, 0x222ea4u, 0x222eb4u, 0x222f00u, 0x222f1cu, 0x222f28u);

// _mprec_log10
TMB_ROUTINE(0x222f40, "_mprec_log10", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x222f78u: goto L_222f78;
    case 0x222f80u: goto L_222f80;
    case 0x222f90u: goto L_222f90;
    case 0x222f9cu: goto L_222f9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(0) | 0xffc0ull;
    BZ_D(4) = BZ_D(4) << 46;
    BZ_D(2) = BZ_SD(16) < 24ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_222f78; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x65e0u); // o__mprec_tens
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(3)); goto L_222f9c;
L_222f78:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = BZ_D(4) + BZ_D(0); if (c) { goto L_222f9c; } }
L_222f80:;
    BZ_D(5) = BZ_D(0) | 0x8048ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (call.callGuest(8, 0x218018u, 0x222f90u)) return; // dpmul
L_222f90:;
    { const bool c = BZ_SD(16) > 0; BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x222f80u)) return; goto L_222f80; } }
    BZ_D(2) = BZ_D(4) + BZ_D(0);
L_222f9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x222f40, 0x222f78u, 0x222f80u, 0x222f90u, 0x222f9cu);

}
