// TMB decompilation: stl_tree, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// find__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsRCUs
TMB_ROUTINE(0x1c12a0, "find__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsRCUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c12c0u: goto L_1c12c0;
    case 0x1c12d4u: goto L_1c12d4;
    case 0x1c12dcu: goto L_1c12dc;
    case 0x1c12fcu: goto L_1c12fc;
    case 0x1c1300u: goto L_1c1300;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { goto L_1c12dc; } }
    BZ_D(8) = ld<uint16_t>(call, BZ_W(6));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x10u));
L_1c12c0:;
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu))); goto L_1c12d4; } }
    BZ_D(7) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
L_1c12d4:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x10u)); if (call.checkpoint(32, 0x1c12c0u)) return; goto L_1c12c0; } }
L_1c12dc:;
    st<uint32_t>(call, BZ_W(29), BZ_W(7));
    { const bool c = BZ_D(7) == BZ_D(5); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(5)); if (c) { goto L_1c12fc; } }
    BZ_D(2) = ld<uint16_t>(call, BZ_W(6));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(4), BZ_W(7)); goto L_1c1300; } }
L_1c12fc:;
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
L_1c1300:;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c12a0, 0x1c12c0u, 0x1c12d4u, 0x1c12dcu, 0x1c12fcu, 0x1c1300u);

// destroy_node__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs
TMB_ROUTINE(0x1faba0, "destroy_node__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x1fb868u); return; /* _M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUiZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUiZUs */
    call.jumpGuest(0x1faba8u); return; // falls through
}

TMB_WAITS(0x1faba0);
// _M_erase__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs
TMB_ROUTINE(0x1faba8, "_M_erase__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    switch (call.from)
    {
    case 0x1fabd0u: goto L_1fabd0;
    case 0x1fabd8u: goto L_1fabd8;
    case 0x1fabe8u: goto L_1fabe8;
    case 0x1fabf4u: goto L_1fabf4;
    default: break;
    }
L_1faba8:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1fabf4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
L_1fabd0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); recursed = true; if (call.callGuest(8, 0x1faba8u, 0x1fabd8u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1fabd8u); if (ctx->leaving) return; } // _M_erase__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs
L_1fabd8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1faba0u, 0x1fabe8u)) return; // destroy_node__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUiZUs
L_1fabe8:;
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu))); if (call.checkpoint(32, 0x1fabd0u)) return; goto L_1fabd0; } }
L_1fabf4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); if (recursed && target != 0x1fabd8u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1faba8, 0x1fabd0u, 0x1fabd8u, 0x1fabe8u, 0x1fabf4u);

TMB_WAITS(0x1faba8);
// deallocate__t12simple_alloc2Zt13_Rb_tree_node1Zt4pair2ZCUsZUsZt24__default_alloc_template2b0i0Pt13_Rb_tree_node1Zt4pair2ZCUsZUsUi
TMB_ROUTINE(0x1fac10, "deallocate__t12simple_alloc2Zt13_Rb_tree_node1Zt4pair2ZCUsZUsZt24__default_alloc_template2b0i0Pt13_Rb_tree_node1Zt4pair2ZCUsZUsUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fac2cu: goto L_1fac2c;
    default: break;
    }
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_1fac2c; } }
    bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(5) = ctx->lo;
     call.jumpGuest(0x1fb8a0u); return; /* deallocate__t24__default_alloc_template2b0i0PvUi */
L_1fac2c:;
    { return; }
}
TMB_RESUMES(0x1fac10, 0x1fac2cu);

TMB_WAITS(0x1fac10);
// _M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUsZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUsZUs
TMB_ROUTINE(0x1fac38, "_M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUsZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUsZUs", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); call.jumpGuest(0x1fac10u); return; /* deallocate__t12simple_alloc2Zt13_Rb_tree_node1Zt4pair2ZCUsZUsZt24__default_alloc_template2b0i0Pt13_Rb_tree_node1Zt4pair2ZCUsZUsUi */
    call.jumpGuest(0x1fac44u); return; // falls through
}

TMB_WAITS(0x1fac38);
// destroy_node__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs
TMB_ROUTINE(0x1fac48, "destroy_node__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x1fac38u); return; /* _M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUsZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUsZUs */
    call.jumpGuest(0x1fac50u); return; // falls through
}

TMB_WAITS(0x1fac48);
// _M_erase__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs
TMB_ROUTINE(0x1fac50, "_M_erase__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    switch (call.from)
    {
    case 0x1fac78u: goto L_1fac78;
    case 0x1fac80u: goto L_1fac80;
    case 0x1fac90u: goto L_1fac90;
    case 0x1fac9cu: goto L_1fac9c;
    default: break;
    }
L_1fac50:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(17) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1fac9c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
L_1fac78:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); recursed = true; if (call.callGuest(8, 0x1fac50u, 0x1fac80u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1fac80u); if (ctx->leaving) return; } // _M_erase__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs
L_1fac80:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1fac48u, 0x1fac90u)) return; // destroy_node__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs
L_1fac90:;
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu))); if (call.checkpoint(32, 0x1fac78u)) return; goto L_1fac78; } }
L_1fac9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); if (recursed && target != 0x1fac80u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1fac50, 0x1fac78u, 0x1fac80u, 0x1fac90u, 0x1fac9cu);

TMB_WAITS(0x1fac50);
// _M_insert__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUiZUs
TMB_ROUTINE(0x1facb8, "_M_insert__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUiZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fad04u: goto L_1fad04;
    case 0x1fad08u: goto L_1fad08;
    case 0x1fad20u: goto L_1fad20;
    case 0x1fad28u: goto L_1fad28;
    case 0x1fad2cu: goto L_1fad2c;
    case 0x1fad48u: goto L_1fad48;
    case 0x1fad68u: goto L_1fad68;
    case 0x1fad78u: goto L_1fad78;
    case 0x1fad90u: goto L_1fad90;
    case 0x1fad98u: goto L_1fad98;
    case 0x1fad9cu: goto L_1fad9c;
    case 0x1fadb8u: goto L_1fadb8;
    case 0x1fadccu: goto L_1fadcc;
    case 0x1fadd0u: goto L_1fadd0;
    case 0x1fae00u: goto L_1fae00;
    case 0x1fae2cu: goto L_1fae2c;
    case 0x1fae4cu: goto L_1fae4c;
    case 0x1fae68u: goto L_1fae68;
    case 0x1fae78u: goto L_1fae78;
    case 0x1fae84u: goto L_1fae84;
    case 0x1faeacu: goto L_1faeac;
    case 0x1faec8u: goto L_1faec8;
    case 0x1faed8u: goto L_1faed8;
    case 0x1faee0u: goto L_1faee0;
    case 0x1faef8u: goto L_1faef8;
    case 0x1faf0cu: goto L_1faf0c;
    case 0x1faf2cu: goto L_1faf2c;
    case 0x1faf48u: goto L_1faf48;
    case 0x1faf58u: goto L_1faf58;
    case 0x1faf64u: goto L_1faf64;
    case 0x1faf8cu: goto L_1faf8c;
    case 0x1fafa8u: goto L_1fafa8;
    case 0x1fafb8u: goto L_1fafb8;
    case 0x1fafbcu: goto L_1fafbc;
    case 0x1fafc0u: goto L_1fafc0;
    case 0x1fafe8u: goto L_1fafe8;
    case 0x1faff4u: goto L_1faff4;
    case 0x1faff8u: goto L_1faff8;
    case 0x1faffcu: goto L_1faffc;
    case 0x1fb000u: goto L_1fb000;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = BZ_D(8) + BZ_D(0); if (c) { goto L_1fad04; } }
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1fad08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1fad78; } }
L_1fad04:;
    BZ_D(2) = 0x4d0000ull;
L_1fad08:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x18f0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); goto L_1fad28; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x1fab00u, 0x1fad20u)) return; // _S_refill__t24__default_alloc_template2b0i0Ui
L_1fad20:;
    BZ_D(3) = BZ_D(2) + BZ_D(0); goto L_1fad2c;
L_1fad28:;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
L_1fad2c:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x10u);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fad48; } }
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(17) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(17), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(3) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(3) + 0x10u), BZ_D(2));
L_1fad48:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(16) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u))); goto L_1fad68; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(9));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9)); goto L_1fadcc;
L_1fad68:;
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(9)); goto L_1fadcc; } }
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(16)); goto L_1fadd0;
L_1fad78:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x18f0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); goto L_1fad98; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x1fab00u, 0x1fad90u)) return; // _S_refill__t24__default_alloc_template2b0i0Ui
L_1fad90:;
    BZ_D(3) = BZ_D(2) + BZ_D(0); goto L_1fad9c;
L_1fad98:;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
L_1fad9c:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x10u);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fadb8; } }
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(17) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(17), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(3) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(3) + 0x10u), BZ_D(2));
L_1fadb8:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(9)); goto L_1fadcc; } }
L_1fadcc:;
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(16));
L_1fadd0:;
    BZ_D(8) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_W(9), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(9) == BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { goto L_1fafe8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (c) { goto L_1faff4; } }
    BZ_D(7) = BZ_D(16) + BZ_D(0);
L_1fae00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(7) != BZ_D(3);  if (c) { goto L_1faee0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu))); goto L_1fae2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1faef8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
L_1fae2c:;
    { const bool c = BZ_D(8) != BZ_D(4); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fae84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fae4c; } }
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(7));
L_1fae4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(7) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u))); goto L_1fae68; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(4)); goto L_1fae78;
L_1fae68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(4)); goto L_1fae78; } }
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(4));
L_1fae78:;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_1fae84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4)); goto L_1faeac; } }
L_1faeac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_1faec8; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(5)); goto L_1faed8;
L_1faec8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(5)); goto L_1faed8; } }
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(5));
L_1faed8:;
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(4)); goto L_1fafbc;
L_1faee0:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u))); goto L_1faf0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u))); goto L_1faf0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1faef8:;
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(0)); goto L_1fafc0;
L_1faf0c:;
    { const bool c = BZ_D(8) != BZ_D(4); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_1faf64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_1faf2c; } }
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(7));
L_1faf2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(7) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u))); goto L_1faf48; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(4)); goto L_1faf58;
L_1faf48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(4)); goto L_1faf58; } }
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(4));
L_1faf58:;
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_1faf64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4)); goto L_1faf8c; } }
L_1faf8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_1fafa8; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(5)); goto L_1fafb8;
L_1fafa8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(5)); goto L_1fafb8; } }
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(5));
L_1fafb8:;
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4));
L_1fafbc:;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(5));
L_1fafc0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(8) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1faffc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x1fae00u)) return; goto L_1fae00; } }
    BZ_D(3) = bozo::sx32(BZ_W(10) + 0x1u); goto L_1fb000;
L_1fafe8:;
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_1faff8;
L_1faff4:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
L_1faff8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1faffc:;
    BZ_D(3) = bozo::sx32(BZ_W(10) + 0x1u);
L_1fb000:;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(19), BZ_W(9));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1facb8, 0x1fad04u, 0x1fad08u, 0x1fad20u, 0x1fad28u, 0x1fad2cu, 0x1fad48u, 0x1fad68u, 0x1fad78u, 0x1fad90u, 0x1fad98u, 0x1fad9cu, 0x1fadb8u, 0x1fadccu, 0x1fadd0u, 0x1fae00u, 0x1fae2cu, 0x1fae4cu, 0x1fae68u, 0x1fae78u, 0x1fae84u, 0x1faeacu, 0x1faec8u, 0x1faed8u, 0x1faee0u, 0x1faef8u, 0x1faf0cu, 0x1faf2cu, 0x1faf48u, 0x1faf58u, 0x1faf64u, 0x1faf8cu, 0x1fafa8u, 0x1fafb8u, 0x1fafbcu, 0x1fafc0u, 0x1fafe8u, 0x1faff4u, 0x1faff8u, 0x1faffcu, 0x1fb000u);

TMB_WAITS(0x1facb8);
// insert_unique__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsRCt4pair2ZCUiZUs
TMB_ROUTINE(0x1fb030, "insert_unique__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsRCt4pair2ZCUiZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb060u: goto L_1fb060;
    case 0x1fb074u: goto L_1fb074;
    case 0x1fb07cu: goto L_1fb07c;
    case 0x1fb098u: goto L_1fb098;
    case 0x1fb0a0u: goto L_1fb0a0;
    case 0x1fb0ccu: goto L_1fb0cc;
    case 0x1fb0d0u: goto L_1fb0d0;
    case 0x1fb0e8u: goto L_1fb0e8;
    case 0x1fb10cu: goto L_1fb10c;
    case 0x1fb120u: goto L_1fb120;
    case 0x1fb144u: goto L_1fb144;
    case 0x1fb14cu: goto L_1fb14c;
    case 0x1fb150u: goto L_1fb150;
    case 0x1fb16cu: goto L_1fb16c;
    case 0x1fb170u: goto L_1fb170;
    case 0x1fb180u: goto L_1fb180;
    case 0x1fb184u: goto L_1fb184;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(3) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fb07c; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
L_1fb060:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x10u)));
    BZ_D(2) = BZ_D(9) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu))); goto L_1fb074; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
L_1fb074:;
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(7) = BZ_D(6) + BZ_D(0); if (call.checkpoint(32, 0x1fb060u)) return; goto L_1fb060; } }
L_1fb07c:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(7)); if (c) { goto L_1fb14c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(7) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (c) { goto L_1fb0a0; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1facb8u, 0x1fb098u)) return; // _M_insert__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUiZUs
L_1fb098:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); goto L_1fb170;
L_1fb0a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = BZ_D(29) + BZ_D(0); if (c) { goto L_1fb0cc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(7); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(10))); goto L_1fb0d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); goto L_1fb150;
L_1fb0cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
L_1fb0d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_1fb10c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(8))); if (c) { goto L_1fb144; } }
L_1fb0e8:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fb0e8u)) return; goto L_1fb0e8; } }
    st<uint32_t>(call, BZ_W(10), BZ_W(4)); goto L_1fb150;
L_1fb10c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(8))); if (c) { goto L_1fb144; } }
L_1fb120:;
    st<uint32_t>(call, BZ_W(10), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1fb120u)) return; goto L_1fb120; } }
    st<uint32_t>(call, BZ_W(10), BZ_W(4)); goto L_1fb150;
L_1fb144:;
    st<uint32_t>(call, BZ_W(10), BZ_W(4)); goto L_1fb150;
L_1fb14c:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
L_1fb150:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x10u)));
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1fb180; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1facb8u, 0x1fb16cu)) return; // _M_insert__t8_Rb_tree5ZUiZt4pair2ZCUiZUsZt10_Select1st1Zt4pair2ZCUiZUsZt4less1ZUiZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUiZUs
L_1fb16c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1fb170:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1fb184;
L_1fb180:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
L_1fb184:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1fb030, 0x1fb060u, 0x1fb074u, 0x1fb07cu, 0x1fb098u, 0x1fb0a0u, 0x1fb0ccu, 0x1fb0d0u, 0x1fb0e8u, 0x1fb10cu, 0x1fb120u, 0x1fb144u, 0x1fb14cu, 0x1fb150u, 0x1fb16cu, 0x1fb170u, 0x1fb180u, 0x1fb184u);

TMB_WAITS(0x1fb030);
// _M_insert__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUsZUs
TMB_ROUTINE(0x1fb198, "_M_insert__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUsZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb1e4u: goto L_1fb1e4;
    case 0x1fb1e8u: goto L_1fb1e8;
    case 0x1fb200u: goto L_1fb200;
    case 0x1fb208u: goto L_1fb208;
    case 0x1fb20cu: goto L_1fb20c;
    case 0x1fb228u: goto L_1fb228;
    case 0x1fb248u: goto L_1fb248;
    case 0x1fb258u: goto L_1fb258;
    case 0x1fb270u: goto L_1fb270;
    case 0x1fb278u: goto L_1fb278;
    case 0x1fb27cu: goto L_1fb27c;
    case 0x1fb298u: goto L_1fb298;
    case 0x1fb2acu: goto L_1fb2ac;
    case 0x1fb2b0u: goto L_1fb2b0;
    case 0x1fb2e0u: goto L_1fb2e0;
    case 0x1fb30cu: goto L_1fb30c;
    case 0x1fb32cu: goto L_1fb32c;
    case 0x1fb348u: goto L_1fb348;
    case 0x1fb358u: goto L_1fb358;
    case 0x1fb364u: goto L_1fb364;
    case 0x1fb38cu: goto L_1fb38c;
    case 0x1fb3a8u: goto L_1fb3a8;
    case 0x1fb3b8u: goto L_1fb3b8;
    case 0x1fb3c0u: goto L_1fb3c0;
    case 0x1fb3d8u: goto L_1fb3d8;
    case 0x1fb3ecu: goto L_1fb3ec;
    case 0x1fb40cu: goto L_1fb40c;
    case 0x1fb428u: goto L_1fb428;
    case 0x1fb438u: goto L_1fb438;
    case 0x1fb444u: goto L_1fb444;
    case 0x1fb46cu: goto L_1fb46c;
    case 0x1fb488u: goto L_1fb488;
    case 0x1fb498u: goto L_1fb498;
    case 0x1fb49cu: goto L_1fb49c;
    case 0x1fb4a0u: goto L_1fb4a0;
    case 0x1fb4c8u: goto L_1fb4c8;
    case 0x1fb4d4u: goto L_1fb4d4;
    case 0x1fb4d8u: goto L_1fb4d8;
    case 0x1fb4dcu: goto L_1fb4dc;
    case 0x1fb4e0u: goto L_1fb4e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(17) = BZ_D(8) + BZ_D(0); if (c) { goto L_1fb1e4; } }
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1fb1e8; } }
    BZ_D(2) = ld<uint16_t>(call, BZ_W(17));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4d0000ull; if (c) { goto L_1fb258; } }
L_1fb1e4:;
    BZ_D(2) = 0x4d0000ull;
L_1fb1e8:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x18f0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); goto L_1fb208; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x1fab00u, 0x1fb200u)) return; // _S_refill__t24__default_alloc_template2b0i0Ui
L_1fb200:;
    BZ_D(3) = BZ_D(2) + BZ_D(0); goto L_1fb20c;
L_1fb208:;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
L_1fb20c:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x10u);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fb228; } }
    BZ_D(2) = bozo::lwl(rdram, ctx, rt, (BZ_W(17) + 0x3u), BZ_D(2));
    BZ_D(2) = bozo::lwr(rdram, ctx, rt, BZ_W(17), BZ_D(2));
    bozo::swl(rdram, ctx, rt, (BZ_W(3) + 0x13u), BZ_D(2));
    bozo::swr(rdram, ctx, rt, (BZ_W(3) + 0x10u), BZ_D(2));
L_1fb228:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(16) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u))); goto L_1fb248; } }
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(9));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9)); goto L_1fb2ac;
L_1fb248:;
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(9)); goto L_1fb2ac; } }
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(16)); goto L_1fb2b0;
L_1fb258:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x18f0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); goto L_1fb278; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x1fab00u, 0x1fb270u)) return; // _S_refill__t24__default_alloc_template2b0i0Ui
L_1fb270:;
    BZ_D(3) = BZ_D(2) + BZ_D(0); goto L_1fb27c;
L_1fb278:;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
L_1fb27c:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x10u);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = BZ_D(3) + BZ_D(0); if (c) { goto L_1fb298; } }
    BZ_D(2) = bozo::lwl(rdram, ctx, rt, (BZ_W(17) + 0x3u), BZ_D(2));
    BZ_D(2) = bozo::lwr(rdram, ctx, rt, BZ_W(17), BZ_D(2));
    bozo::swl(rdram, ctx, rt, (BZ_W(3) + 0x13u), BZ_D(2));
    bozo::swr(rdram, ctx, rt, (BZ_W(3) + 0x10u), BZ_D(2));
L_1fb298:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(9)); goto L_1fb2ac; } }
L_1fb2ac:;
    st<uint32_t>(call, (BZ_W(9) + 0x4u), BZ_W(16));
L_1fb2b0:;
    BZ_D(8) = BZ_D(9) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(9) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0xcu), BZ_W(0));
    st<uint32_t>(call, BZ_W(9), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(9) == BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { goto L_1fb4c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (c) { goto L_1fb4d4; } }
    BZ_D(7) = BZ_D(16) + BZ_D(0);
L_1fb2e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(7) != BZ_D(3);  if (c) { goto L_1fb3c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu))); goto L_1fb30c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1fb3d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
L_1fb30c:;
    { const bool c = BZ_D(8) != BZ_D(4); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fb364; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fb32c; } }
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(7));
L_1fb32c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(7) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u))); goto L_1fb348; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(4)); goto L_1fb358;
L_1fb348:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(4)); goto L_1fb358; } }
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(4));
L_1fb358:;
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_1fb364:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4)); goto L_1fb38c; } }
L_1fb38c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_1fb3a8; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(5)); goto L_1fb3b8;
L_1fb3a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(5)); goto L_1fb3b8; } }
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(5));
L_1fb3b8:;
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(4)); goto L_1fb49c;
L_1fb3c0:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u))); goto L_1fb3ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u))); goto L_1fb3ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1fb3d8:;
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(0)); goto L_1fb4a0;
L_1fb3ec:;
    { const bool c = BZ_D(8) != BZ_D(4); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fb444; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fb40c; } }
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(7));
L_1fb40c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(7) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u))); goto L_1fb428; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(4)); goto L_1fb438;
L_1fb428:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(7) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(4)); goto L_1fb438; } }
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(4));
L_1fb438:;
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_1fb444:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4)); goto L_1fb46c; } }
L_1fb46c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(4) != BZ_D(3); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_1fb488; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(5)); goto L_1fb498;
L_1fb488:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(5)); goto L_1fb498; } }
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(5));
L_1fb498:;
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4));
L_1fb49c:;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(5));
L_1fb4a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(8) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1fb4dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x1fb2e0u)) return; goto L_1fb2e0; } }
    BZ_D(3) = bozo::sx32(BZ_W(10) + 0x1u); goto L_1fb4e0;
L_1fb4c8:;
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_1fb4d8;
L_1fb4d4:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
L_1fb4d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1fb4dc:;
    BZ_D(3) = bozo::sx32(BZ_W(10) + 0x1u);
L_1fb4e0:;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(19), BZ_W(9));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1fb198, 0x1fb1e4u, 0x1fb1e8u, 0x1fb200u, 0x1fb208u, 0x1fb20cu, 0x1fb228u, 0x1fb248u, 0x1fb258u, 0x1fb270u, 0x1fb278u, 0x1fb27cu, 0x1fb298u, 0x1fb2acu, 0x1fb2b0u, 0x1fb2e0u, 0x1fb30cu, 0x1fb32cu, 0x1fb348u, 0x1fb358u, 0x1fb364u, 0x1fb38cu, 0x1fb3a8u, 0x1fb3b8u, 0x1fb3c0u, 0x1fb3d8u, 0x1fb3ecu, 0x1fb40cu, 0x1fb428u, 0x1fb438u, 0x1fb444u, 0x1fb46cu, 0x1fb488u, 0x1fb498u, 0x1fb49cu, 0x1fb4a0u, 0x1fb4c8u, 0x1fb4d4u, 0x1fb4d8u, 0x1fb4dcu, 0x1fb4e0u);

TMB_WAITS(0x1fb198);
// insert_unique__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsRCt4pair2ZCUsZUs
TMB_ROUTINE(0x1fb510, "insert_unique__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsRCt4pair2ZCUsZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb540u: goto L_1fb540;
    case 0x1fb554u: goto L_1fb554;
    case 0x1fb55cu: goto L_1fb55c;
    case 0x1fb578u: goto L_1fb578;
    case 0x1fb580u: goto L_1fb580;
    case 0x1fb5acu: goto L_1fb5ac;
    case 0x1fb5b0u: goto L_1fb5b0;
    case 0x1fb5c8u: goto L_1fb5c8;
    case 0x1fb5ecu: goto L_1fb5ec;
    case 0x1fb600u: goto L_1fb600;
    case 0x1fb624u: goto L_1fb624;
    case 0x1fb62cu: goto L_1fb62c;
    case 0x1fb630u: goto L_1fb630;
    case 0x1fb64cu: goto L_1fb64c;
    case 0x1fb650u: goto L_1fb650;
    case 0x1fb660u: goto L_1fb660;
    case 0x1fb664u: goto L_1fb664;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(3) = BZ_D(7) + BZ_D(0); if (c) { goto L_1fb55c; } }
    BZ_D(9) = ld<uint16_t>(call, BZ_W(8));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
L_1fb540:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(7) + 0x10u));
    BZ_D(2) = BZ_D(9) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu))); goto L_1fb554; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
L_1fb554:;
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(7) = BZ_D(6) + BZ_D(0); if (call.checkpoint(32, 0x1fb540u)) return; goto L_1fb540; } }
L_1fb55c:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(7)); if (c) { goto L_1fb62c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(7) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2)); if (c) { goto L_1fb580; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1fb198u, 0x1fb578u)) return; // _M_insert__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUsZUs
L_1fb578:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); goto L_1fb650;
L_1fb580:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = BZ_D(29) + BZ_D(0); if (c) { goto L_1fb5ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(7); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(10))); goto L_1fb5b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xcu)));
    BZ_D(9) = ld<uint16_t>(call, BZ_W(8));
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); goto L_1fb630;
L_1fb5ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
L_1fb5b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(2) + BZ_D(0); if (c) { goto L_1fb5ec; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(9) = ld<uint16_t>(call, BZ_W(8)); if (c) { goto L_1fb624; } }
L_1fb5c8:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fb5c8u)) return; goto L_1fb5c8; } }
    st<uint32_t>(call, BZ_W(10), BZ_W(4)); goto L_1fb630;
L_1fb5ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(9) = ld<uint16_t>(call, BZ_W(8)); if (c) { goto L_1fb624; } }
L_1fb600:;
    st<uint32_t>(call, BZ_W(10), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { if (call.checkpoint(32, 0x1fb600u)) return; goto L_1fb600; } }
    st<uint32_t>(call, BZ_W(10), BZ_W(4)); goto L_1fb630;
L_1fb624:;
    st<uint32_t>(call, BZ_W(10), BZ_W(4)); goto L_1fb630;
L_1fb62c:;
    BZ_D(9) = ld<uint16_t>(call, BZ_W(8));
L_1fb630:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1fb660; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1fb198u, 0x1fb64cu)) return; // _M_insert__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsP18_Rb_tree_node_baseT1RCt4pair2ZCUsZUs
L_1fb64c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1fb650:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1fb664;
L_1fb660:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
L_1fb664:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1fb510, 0x1fb540u, 0x1fb554u, 0x1fb55cu, 0x1fb578u, 0x1fb580u, 0x1fb5acu, 0x1fb5b0u, 0x1fb5c8u, 0x1fb5ecu, 0x1fb600u, 0x1fb624u, 0x1fb62cu, 0x1fb630u, 0x1fb64cu, 0x1fb650u, 0x1fb660u, 0x1fb664u);

TMB_WAITS(0x1fb510);
// _$_t13_Rb_tree_base2Zt4pair2ZCUsZUsZt9allocator1ZUs
TMB_ROUTINE(0x1fb678, "_$_t13_Rb_tree_base2Zt4pair2ZCUsZUsZt9allocator1ZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb698u: goto L_1fb698;
    case 0x1fb6b8u: goto L_1fb6b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.callGuest(8, 0x1fac38u, 0x1fb698u)) return; // _M_put_node__t19_Rb_tree_alloc_base3Zt4pair2ZCUsZUsZt9allocator1ZUsb1Pt13_Rb_tree_node1Zt4pair2ZCUsZUs
L_1fb698:;
    BZ_D(16) = BZ_D(16) & 0x1ull;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1fb6b8; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x21ac58u); return; /* __builtin_delete */
L_1fb6b8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fb678, 0x1fb698u, 0x1fb6b8u);

TMB_WAITS(0x1fb678);
// _$_t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUs
TMB_ROUTINE(0x1fb6c8, "_$_t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fb6f4u: goto L_1fb6f4;
    case 0x1fb710u: goto L_1fb710;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_1fb710; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u))); if (call.callGuest(8, 0x1fac50u, 0x1fb6f4u)) return; // _M_erase__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsPt13_Rb_tree_node1Zt4pair2ZCUsZUs
L_1fb6f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(2));
L_1fb710:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fb678u); return; /* ___t13_Rb_tree_base2Zt4pair2ZCUsZUsZt9allocator1ZUs */
    call.jumpGuest(0x1fb72cu); return; // falls through
}
TMB_RESUMES(0x1fb6c8, 0x1fb6f4u, 0x1fb710u);

TMB_WAITS(0x1fb6c8);
}
