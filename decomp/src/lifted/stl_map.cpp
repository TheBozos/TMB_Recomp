// TMB decompilation: stl_map, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _$_t3map4ZUsZUsZt4less1ZUsZt9allocator1ZUs
TMB_ROUTINE(0x1fb730, "_$_t3map4ZUsZUsZt4less1ZUsZt9allocator1ZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb750u: goto L_1fb750;
    case 0x1fb770u: goto L_1fb770;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fb6c8u, 0x1fb750u)) return; // ___t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUs
L_1fb750:;
    BZ_D(16) = BZ_D(16) & 0x1ull;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1fb770; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_1fb770:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fb730, 0x1fb750u, 0x1fb770u);

TMB_WAITS(0x1fb730);
// _GLOBAL_$D$texmDupMap
TMB_ROUTINE(0x1fb780, "_GLOBAL_$D$texmDupMap", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x4d0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x18e0u); call.jumpGuest(0x1fb730u); return; /* ___t3map4ZUsZUsZt4less1ZUsZt9allocator1ZUs */ // texmDupMap
    call.jumpGuest(0x1fb790u); return; // falls through
}

TMB_WAITS(0x1fb780);
// _$_t9allocator1Zt4pair2ZCUsZUs
TMB_ROUTINE(0x1fb790, "_$_t9allocator1Zt4pair2ZCUsZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb7a4u: goto L_1fb7a4;
    default: break;
    }
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_1fb7a4; } }
     call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_1fb7a4:;
    { return; }
}
TMB_RESUMES(0x1fb790, 0x1fb7a4u);

TMB_WAITS(0x1fb790);
// _GLOBAL_$I$texmDupMap
TMB_ROUTINE(0x1fb7b0, "_GLOBAL_$I$texmDupMap", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb7ecu: goto L_1fb7ec;
    case 0x1fb7f4u: goto L_1fb7f4;
    case 0x1fb800u: goto L_1fb800;
    case 0x1fb834u: goto L_1fb834;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x18f0u); // o_t24__default_alloc_template2b0i0__S_free_list
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x18e0u); // texmDupMap
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x18e0u), BZ_W(0)); // texmDupMap
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint8_t>(call, (BZ_W(29) + 0x10u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_1fb7f4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x1fab00u, 0x1fb7ecu)) return; // _S_refill__t24__default_alloc_template2b0i0Ui
L_1fb7ec:;
    BZ_D(6) = BZ_D(2) + BZ_D(0); goto L_1fb800;
L_1fb7f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(2));
L_1fb800:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(17));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(16) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1fb790u, 0x1fb834u)) return; // ___t9allocator1Zt4pair2ZCUsZUs
L_1fb834:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1fb7b0, 0x1fb7ecu, 0x1fb7f4u, 0x1fb800u, 0x1fb834u);

TMB_WAITS(0x1fb7b0);
// _$_t9allocator1Zt4pair2ZCUiZUs
TMB_ROUTINE(0x1fb848, "_$_t9allocator1Zt4pair2ZCUiZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb85cu: goto L_1fb85c;
    default: break;
    }
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_1fb85c; } }
     call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_1fb85c:;
    { return; }
}
TMB_RESUMES(0x1fb848, 0x1fb85cu);

TMB_WAITS(0x1fb848);
// _M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUiZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUiZUs
TMB_ROUTINE(0x1fb868, "_M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUiZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUiZUs", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); call.jumpGuest(0x1fb878u); return; /* deallocate__t12simple_alloc2Zt13_Rb_tree_node1Zt4pair2ZCUiZUsZt24__default_alloc_template2b0i0Pt13_Rb_tree_node1Zt4pair2ZCUiZUsUi */
    call.jumpGuest(0x1fb874u); return; // falls through
}

TMB_WAITS(0x1fb868);
// deallocate__t12simple_alloc2Zt13_Rb_tree_node1Zt4pair2ZCUiZUsZt24__default_alloc_template2b0i0Pt13_Rb_tree_node1Zt4pair2ZCUiZUsUi
TMB_ROUTINE(0x1fb878, "deallocate__t12simple_alloc2Zt13_Rb_tree_node1Zt4pair2ZCUiZUsZt24__default_alloc_template2b0i0Pt13_Rb_tree_node1Zt4pair2ZCUiZUsUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb894u: goto L_1fb894;
    default: break;
    }
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1fb894; } }
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
     call.jumpGuest(0x1fb8a0u); return; /* deallocate__t24__default_alloc_template2b0i0PvUi */
L_1fb894:;
    { return; }
}
TMB_RESUMES(0x1fb878, 0x1fb894u);

TMB_WAITS(0x1fb878);
// deallocate__t24__default_alloc_template2b0i0PvUi
TMB_ROUTINE(0x1fb8a0, "deallocate__t24__default_alloc_template2b0i0PvUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb8b4u: goto L_1fb8b4;
    default: break;
    }
    BZ_D(2) = BZ_D(5) < 0x81ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_1fb8b4; } }
     call.jumpGuest(0x1fb8e0u); return; /* deallocate__t23__malloc_alloc_template1i0PvUi */
L_1fb8b4:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x7u);
    BZ_D(4) = 0x4d0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x18f0u); // o_t24__default_alloc_template2b0i0__S_free_list
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    { st<uint32_t>(call, BZ_W(2), BZ_W(6)); return; }
}
TMB_RESUMES(0x1fb8a0, 0x1fb8b4u);

TMB_WAITS(0x1fb8a0);
// deallocate__t23__malloc_alloc_template1i0PvUi
TMB_ROUTINE(0x1fb8e0, "deallocate__t23__malloc_alloc_template1i0PvUi", calls, none)
{
    TMB_LIFTED;
     call.tailGuest(0x21c628u); return;
}

TMB_WAITS(0x1fb8e0);
// _$_t3map4ZUiZUsZt4less1ZUiZt9allocator1ZUs
TMB_ROUTINE(0x1fb8e8, "_$_t3map4ZUiZUsZt4less1ZUiZt9allocator1ZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb908u: goto L_1fb908;
    case 0x1fb928u: goto L_1fb928;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1fb938u, 0x1fb908u)) return; // ___t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUs
L_1fb908:;
    BZ_D(16) = BZ_D(16) & 0x1ull;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1fb928; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_1fb928:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fb8e8, 0x1fb908u, 0x1fb928u);

TMB_WAITS(0x1fb8e8);
// _$_t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUs
TMB_ROUTINE(0x1fb938, "_$_t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb964u: goto L_1fb964;
    case 0x1fb980u: goto L_1fb980;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1fb980; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1faba8u, 0x1fb964u)) return; // _M_erase__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs
L_1fb964:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(2));
L_1fb980:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fb9a0u); return; /* ___t13_Rb_tree_base2Zt4pair2ZCUiZUsZt9allocator1ZUs */
    call.jumpGuest(0x1fb99cu); return; // falls through
}
TMB_RESUMES(0x1fb938, 0x1fb964u, 0x1fb980u);

TMB_WAITS(0x1fb938);
// _$_t13_Rb_tree_base2Zt4pair2ZCUiZUsZt9allocator1ZUs
TMB_ROUTINE(0x1fb9a0, "_$_t13_Rb_tree_base2Zt4pair2ZCUiZUsZt9allocator1ZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb9c0u: goto L_1fb9c0;
    case 0x1fb9e0u: goto L_1fb9e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.callGuest(8, 0x1fb868u, 0x1fb9c0u)) return; // _M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUiZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUiZUs
L_1fb9c0:;
    BZ_D(16) = BZ_D(16) & 0x1ull;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1fb9e0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_1fb9e0:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fb9a0, 0x1fb9c0u, 0x1fb9e0u);

TMB_WAITS(0x1fb9a0);
}
