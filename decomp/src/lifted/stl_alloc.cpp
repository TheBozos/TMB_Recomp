// TMB decompilation: stl_alloc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _S_oom_malloc__t23__malloc_alloc_template1i0Ui
TMB_ROUTINE(0x1fa900, "_S_oom_malloc__t23__malloc_alloc_template1i0Ui", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fa920u: goto L_1fa920;
    case 0x1fa930u: goto L_1fa930;
    case 0x1fa938u: goto L_1fa938;
    case 0x1fa940u: goto L_1fa940;
    case 0x1fa948u: goto L_1fa948;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o_t23__malloc_alloc_template1i0___malloc_alloc_oom_handler)));
L_1fa920:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1fa938; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x35a0u); if (call.callGuest(8, 0x21d1c8u, 0x1fa930u)) return;
L_1fa930:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x217808u, 0x1fa938u)) return; // exit
L_1fa938:;
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x1fa940u)) return; }
L_1fa940:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21c600u, 0x1fa948u)) return;
L_1fa948:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o_t23__malloc_alloc_template1i0___malloc_alloc_oom_handler))); if (call.checkpoint(32, 0x1fa920u)) return; goto L_1fa920; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fa900, 0x1fa920u, 0x1fa930u, 0x1fa938u, 0x1fa940u, 0x1fa948u);

TMB_WAITS(0x1fa900);
// _S_chunk_alloc__t24__default_alloc_template2b0i0UiRi
TMB_ROUTINE(0x1fa968, "_S_chunk_alloc__t24__default_alloc_template2b0i0UiRi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fa988u: goto L_1fa988;
    case 0x1fa9b4u: goto L_1fa9b4;
    case 0x1fa9ccu: goto L_1fa9cc;
    case 0x1fa9e4u: goto L_1fa9e4;
    case 0x1faa00u: goto L_1faa00;
    case 0x1faa48u: goto L_1faa48;
    case 0x1faa50u: goto L_1faa50;
    case 0x1faa78u: goto L_1faa78;
    case 0x1faaa4u: goto L_1faaa4;
    case 0x1faab0u: goto L_1faab0;
    case 0x1faac0u: goto L_1faac0;
    case 0x1faac4u: goto L_1faac4;
    case 0x1faae4u: goto L_1faae4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
L_1fa988:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_end_free)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_D(2) = BZ_D(5) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(6) + BZ_D(0); if (c) { goto L_1fa9cc; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free), BZ_W(6)); goto L_1faae4;
L_1fa9b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free), BZ_W(6));
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_end_free), BZ_W(3)); if (call.checkpoint(32, 0x1fa988u)) return; goto L_1fa988;
L_1fa9cc:;
    BZ_D(2) = BZ_D(5) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_heap_size))); if (c) { goto L_1faa00; } }
    bozo::divu(ctx->hi, ctx->lo, BZ_W(5), BZ_W(16));
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { ctx->pc = 0x1fa9e0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1fa9e4; } }
L_1fa9e4:;
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = ctx->lo;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(3));
    st<uint32_t>(call, BZ_W(18), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free), BZ_W(6)); goto L_1faae4;
L_1faa00:;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(3) = BZ_D(3) | 0xfff8ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7u);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_1faa48; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x7u);
    BZ_D(4) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x18f0u); // o_t24__default_alloc_template2b0i0__S_free_list
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
L_1faa48:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21c600u, 0x1faa50u)) return;
L_1faa50:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free), BZ_W(6)); if (c) { goto L_1faac4; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = BZ_D(5) < 0x81ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4d0000ull; if (c) { goto L_1faaa4; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x7u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x18f0u);
L_1faa78:;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x1fa9b4u)) return; goto L_1fa9b4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x8u);
    BZ_D(2) = BZ_D(5) < 0x81ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) + 0x7u); if (c) { if (call.checkpoint(32, 0x1faa78u)) return; goto L_1faa78; } }
L_1faaa4:;
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_end_free), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21c600u, 0x1faab0u)) return;
L_1faab0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free), BZ_W(2)); goto L_1faac4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fa900u, 0x1faac0u)) return; // _S_oom_malloc__t23__malloc_alloc_template1i0Ui
L_1faac0:;
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free), BZ_W(2));
L_1faac4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_start_free)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_heap_size)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(17));
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_heap_size), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::o_t24__default_alloc_template2b0i0__S_end_free), BZ_W(2)); if (call.checkpoint(32, 0x1fa988u)) return; goto L_1fa988;
L_1faae4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1fa968, 0x1fa988u, 0x1fa9b4u, 0x1fa9ccu, 0x1fa9e4u, 0x1faa00u, 0x1faa48u, 0x1faa50u, 0x1faa78u, 0x1faaa4u, 0x1faab0u, 0x1faac0u, 0x1faac4u, 0x1faae4u);

TMB_WAITS(0x1fa968);
// _S_refill__t24__default_alloc_template2b0i0Ui
TMB_ROUTINE(0x1fab00, "_S_refill__t24__default_alloc_template2b0i0Ui", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fab20u: goto L_1fab20;
    case 0x1fab68u: goto L_1fab68;
    case 0x1fab88u: goto L_1fab88;
    case 0x1fab8cu: goto L_1fab8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.callGuest(8, 0x1fa968u, 0x1fab20u)) return; // _S_chunk_alloc__t24__default_alloc_template2b0i0UiRi
L_1fab20:;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(16) + 0x7u); if (c) { goto L_1fab8c; } }
    BZ_D(3) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x18f0u); // o_t24__default_alloc_template2b0i0__S_free_list
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(7) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(16)); if (c) { goto L_1fab88; } }
L_1fab68:;
    st<uint32_t>(call, BZ_W(5), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x1fab68u)) return; goto L_1fab68; } }
L_1fab88:;
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
L_1fab8c:;
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fab00, 0x1fab20u, 0x1fab68u, 0x1fab88u, 0x1fab8cu);

TMB_WAITS(0x1fab00);
}
