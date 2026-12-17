// TMB decompilation: stl_alloc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd34u)));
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
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcd34u))); if (call.checkpoint(32, 0x1fa920u)) return; goto L_1fa920; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fa900, 0x1fa920u, 0x1fa930u, 0x1fa938u, 0x1fa940u, 0x1fa948u);

TMB_WAITS(0x1fa900);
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
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x18f0u);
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
