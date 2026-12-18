// TMB decompilation: disp, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
}
