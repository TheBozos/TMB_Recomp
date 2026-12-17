// TMB decompilation: dbs, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance
TMB_ROUTINE(0x1c01d0, "dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c0224u: goto L_1c0224;
    case 0x1c0238u: goto L_1c0238;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc920u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(3) = 0x490000ull;
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffa6c0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x50u), BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x58u), BZ_W(8));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daff8u, 0x1c0224u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c0224:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc920u)));
    BZ_D(2) = BZ_SD(3) < 150ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_1c0238; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffc920u), BZ_W(2));
L_1c0238:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c01d0, 0x1c0224u, 0x1c0238u);

// dbsPop__FP9_dbsstackPP9_hierhead
TMB_ROUTINE(0x1c0248, "dbsPop__FP9_dbsstackPP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c02b4u: goto L_1c02b4;
    case 0x1c02ccu: goto L_1c02cc;
    case 0x1c02e0u: goto L_1c02e0;
    case 0x1c02e8u: goto L_1c02e8;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc920u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(2) = 0x490000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa6c0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_SD(6) <= 0; BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1c02e0; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    st<uint32_t>(call, BZ_W(7), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x58u)));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_F(0));
    st<uint32_t>(call, BZ_W(8), BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(7) + 0x58u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1daff8u, 0x1c02b4u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c02b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(2)); if (c) { goto L_1c02cc; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc920u))); goto L_1c02e0;
L_1c02cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc920u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(2)); goto L_1c02e8;
L_1c02e0:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc920u), BZ_W(6));
L_1c02e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1c0248, 0x1c02b4u, 0x1c02ccu, 0x1c02e0u, 0x1c02e8u);

// dbsTraverse__FPP9_hierheadPFP9_hierheadP8_fvectorPA3_f_vP8_fvector
TMB_ROUTINE(0x1c0300, "dbsTraverse__FPP9_hierheadPFP9_hierheadP8_fvectorPA3_f_vP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c0348u: goto L_1c0348;
    case 0x1c0360u: goto L_1c0360;
    case 0x1c03a0u: goto L_1c03a0;
    case 0x1c03a4u: goto L_1c03a4;
    case 0x1c03d4u: goto L_1c03d4;
    case 0x1c0428u: goto L_1c0428;
    case 0x1c042cu: goto L_1c042c;
    case 0x1c0440u: goto L_1c0440;
    case 0x1c0444u: goto L_1c0444;
    case 0x1c0454u: goto L_1c0454;
    case 0x1c046cu: goto L_1c046c;
    case 0x1c0488u: goto L_1c0488;
    case 0x1c04b8u: goto L_1c04b8;
    case 0x1c04bcu: goto L_1c04bc;
    case 0x1c04dcu: goto L_1c04dc;
    case 0x1c04e4u: goto L_1c04e4;
    case 0x1c050cu: goto L_1c050c;
    case 0x1c0538u: goto L_1c0538;
    case 0x1c0558u: goto L_1c0558;
    case 0x1c0584u: goto L_1c0584;
    case 0x1c05a8u: goto L_1c05a8;
    case 0x1c05c0u: goto L_1c05c0;
    case 0x1c05d4u: goto L_1c05d4;
    case 0x1c0624u: goto L_1c0624;
    case 0x1c0644u: goto L_1c0644;
    case 0x1c0684u: goto L_1c0684;
    case 0x1c0690u: goto L_1c0690;
    case 0x1c06a0u: goto L_1c06a0;
    case 0x1c06c4u: goto L_1c06c4;
    case 0x1c06e4u: goto L_1c06e4;
    case 0x1c071cu: goto L_1c071c;
    case 0x1c0738u: goto L_1c0738;
    case 0x1c0754u: goto L_1c0754;
    case 0x1c0770u: goto L_1c0770;
    case 0x1c078cu: goto L_1c078c;
    case 0x1c07a8u: goto L_1c07a8;
    case 0x1c07d8u: goto L_1c07d8;
    case 0x1c0804u: goto L_1c0804;
    case 0x1c0814u: goto L_1c0814;
    case 0x1c081cu: goto L_1c081c;
    case 0x1c0828u: goto L_1c0828;
    case 0x1c0834u: goto L_1c0834;
    case 0x1c083cu: goto L_1c083c;
    case 0x1c0850u: goto L_1c0850;
    case 0x1c0860u: goto L_1c0860;
    case 0x1c0864u: goto L_1c0864;
    case 0x1c0874u: goto L_1c0874;
    case 0x1c0884u: goto L_1c0884;
    case 0x1c0890u: goto L_1c0890;
    case 0x1c08a0u: goto L_1c08a0;
    case 0x1c08c4u: goto L_1c08c4;
    case 0x1c08e4u: goto L_1c08e4;
    case 0x1c0904u: goto L_1c0904;
    case 0x1c0924u: goto L_1c0924;
    case 0x1c0944u: goto L_1c0944;
    case 0x1c094cu: goto L_1c094c;
    case 0x1c0980u: goto L_1c0980;
    case 0x1c0984u: goto L_1c0984;
    case 0x1c0990u: goto L_1c0990;
    case 0x1c09acu: goto L_1c09ac;
    case 0x1c09c4u: goto L_1c09c4;
    case 0x1c09e0u: goto L_1c09e0;
    case 0x1c09e8u: goto L_1c09e8;
    case 0x1c0a00u: goto L_1c0a00;
    case 0x1c0a08u: goto L_1c0a08;
    case 0x1c0a10u: goto L_1c0a10;
    case 0x1c0a18u: goto L_1c0a18;
    case 0x1c0a24u: goto L_1c0a24;
    case 0x1c0a40u: goto L_1c0a40;
    case 0x1c0a48u: goto L_1c0a48;
    case 0x1c0a70u: goto L_1c0a70;
    case 0x1c0a80u: goto L_1c0a80;
    case 0x1c0a8cu: goto L_1c0a8c;
    case 0x1c0ab0u: goto L_1c0ab0;
    case 0x1c0ad0u: goto L_1c0ad0;
    case 0x1c0ad8u: goto L_1c0ad8;
    case 0x1c0ae0u: goto L_1c0ae0;
    case 0x1c0b6cu: goto L_1c0b6c;
    case 0x1c0b7cu: goto L_1c0b7c;
    case 0x1c0ba0u: goto L_1c0ba0;
    case 0x1c0bc8u: goto L_1c0bc8;
    case 0x1c0bccu: goto L_1c0bcc;
    case 0x1c0bd4u: goto L_1c0bd4;
    case 0x1c0bdcu: goto L_1c0bdc;
    case 0x1c0be4u: goto L_1c0be4;
    case 0x1c0be8u: goto L_1c0be8;
    case 0x1c0bf0u: goto L_1c0bf0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe20u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffc920u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(17));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(31));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1c0348u)) return; // mathfUnitMatrix__FPA3_f
L_1c0348:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c01d0u, 0x1c0360u)) return; // dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance
L_1c0360:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffe0u);
    BZ_D(2) = BZ_D(2) < 0xb98ull ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x134u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0xe0u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x130u);
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0xb0u);
    st<uint32_t>(call, (BZ_W(29) + 0x13cu), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0xf0u);
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_W(4)); goto L_1c0be4;
L_1c03a0:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u)));
L_1c03a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & 0x3full;
    BZ_D(3) = BZ_D(2) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = BZ_D(17) + BZ_D(0); if (c) { goto L_1c0be4; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x1f70u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x1c03d4u: goto L_1c03d4; case 0x1c04e4u: goto L_1c04e4; case 0x1c0558u: goto L_1c0558; case 0x1c05d4u: goto L_1c05d4; case 0x1c0644u: goto L_1c0644; case 0x1c0bdcu: goto L_1c0bdc; case 0x1c08e4u: goto L_1c08e4; case 0x1c0be4u: goto L_1c0be4; case 0x1c09c4u: goto L_1c09c4; case 0x1c09e0u: goto L_1c09e0; case 0x1c0a08u: goto L_1c0a08; case 0x1c06e4u: goto L_1c06e4; case 0x1c0a48u: goto L_1c0a48; case 0x1c0a18u: goto L_1c0a18; case 0x1c0a24u: goto L_1c0a24; case 0x1c0ad8u: goto L_1c0ad8; case 0x1c0924u: goto L_1c0924; default: break; } call.jumpGuest(target); return; }
L_1c03d4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x30u))));
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x30u)); if (c) { goto L_1c0440; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x32u))));
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x32u)); if (c) { goto L_1c0428; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x34u))));
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(4) << 16); if (c) { goto L_1c042c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x36u))));
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(4) << 16); if (c) { goto L_1c042c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x38u))));
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(4) << 16); if (c) { goto L_1c042c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x3au))));
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(4) << 16); if (c) { goto L_1c042c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x3cu))));
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = ld<uint64_t>(call, BZ_W(18)); goto L_1c04bc; } }
L_1c0428:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 16);
L_1c042c:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x8u)); goto L_1c0444; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) << 16);
    { const bool c = BZ_SD(2) < 0; if (c) { BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x8u)); goto L_1c0454; } }
L_1c0440:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x8u));
L_1c0444:;
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 28;
    BZ_D(2) = BZ_D(2) | BZ_D(3); goto L_1c046c;
L_1c0454:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffff7ffu);
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
L_1c046c:;
    st<uint64_t>(call, (BZ_W(18) + 0x8u), BZ_D(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint64_t>(call, BZ_W(18)); goto L_1c04bc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1ef0u); if (call.callGuest(8, 0x21d1c8u, 0x1c0488u)) return;
L_1c0488:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(18));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffc920u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1f28u);
    BZ_D(7) = BZ_D(6) << 25;
    BZ_D(7) = static_cast<uint64_t>(BZ_SD(7) >> 32);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(6) << 14;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(7) = BZ_D(7) & 0x7ffull;
    BZ_D(6) = BZ_D(6) & 0x3fffull; if (call.callGuest(8, 0x21d1c8u, 0x1c04b8u)) return;
L_1c04b8:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(18));
L_1c04bc:;
    BZ_D(3) = BZ_D(0) | 0xfffcull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c0be4; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c04dcu)) return; }
L_1c04dc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); goto L_1c0be8;
L_1c04e4:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xau));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(28) + 0xffffc8f8u));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffc0u); if (c) { goto L_1c050c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0x9ull;
    st<uint32_t>(call, BZ_W(18), BZ_W(2)); goto L_1c0be4;
L_1c050c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); if (c) { goto L_1c0be8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c0538; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c0538u)) return; }
L_1c0538:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x24u); goto L_1c0bc8;
L_1c0558:;
    BZ_D(19) = ld<uint16_t>(call, (BZ_W(17) + 0x4u));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); if (c) { goto L_1c0be8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c0584; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c0584u)) return; }
L_1c0584:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x28u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x38u);
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_1c05a8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1c01d0u, 0x1c05c0u)) return; // dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance
L_1c05c0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { if (call.checkpoint(32, 0x1c05a8u)) return; goto L_1c05a8; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (call.checkpoint(32, 0x1c03a4u)) return; goto L_1c03a4;
L_1c05d4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c0624; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c0624u)) return; }
L_1c0624:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x20u); goto L_1c0bc8;
L_1c0644:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0xa4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(3)); if (call.callGuest(8, 0x1da1e8u, 0x1c0684u)) return;
L_1c0684:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1c0690u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c0690:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x10u); if (call.callGuest(8, 0x1da4e0u, 0x1c06a0u)) return; // mathfMulMatrixTP3x3__FPA3_fT0T0
L_1c06a0:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(3) = BZ_D(0) | 0xfffcull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c06c4; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c06c4u)) return; }
L_1c06c4:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x50u)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x54u); goto L_1c0bc8;
L_1c06e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 6);
    BZ_D(19) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(17) + 0x12u))));
    { const bool c = BZ_SD(3) < 0; if (BZ_D(2) == 0) BZ_D(4) = BZ_D(0); if (c) { goto L_1c071c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_F(0));
L_1c071c:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x14u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c0738; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_F(0));
L_1c0738:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x16u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c0754; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x28u), BZ_F(0));
L_1c0754:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x18u))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c0770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x30u), BZ_F(0));
L_1c0770:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x1au))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c078c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x34u), BZ_F(0));
L_1c078c:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x1cu))));
    { const bool c = BZ_SD(3) < 0; BZ_D(3) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_1c07a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x38u), BZ_F(0));
L_1c07a8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x20u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x13cu)));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0xe4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x28u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(1)); if (call.callGuest(8, 0x1db370u, 0x1c07d8u)) return; // mathfRotMatrixPRH__FPA3_fP8_fvector
L_1c07d8:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0xc0u));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x20000ull; if (c) { goto L_1c083c; } }
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_1c081c; } }
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1c0804u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c0804:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1c0814u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c0814:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u); goto L_1c0864;
L_1c081c:;
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x40u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x1c0828u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c0828:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1c0834u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c0834:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u); goto L_1c0864;
L_1c083c:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_1c0860; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1c0850u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c0850:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x80u); if (call.callGuest(8, 0x1da318u, 0x1c0860u)) return; // mathfMulMatrix__FPA3_fT0T0
L_1c0860:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x30u);
L_1c0864:;
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x30u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c0874u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c0874:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c0884u)) return;
L_1c0884:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1c0890u)) return; // mathfCopyMatrix__FPA3_fT0
L_1c0890:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1da4e0u, 0x1c08a0u)) return; // mathfMulMatrixTP3x3__FPA3_fT0T0
L_1c08a0:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(18));
    BZ_D(3) = BZ_D(0) | 0xfffcull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c08c4; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c08c4u)) return; }
L_1c08c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xccu)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xd0u); goto L_1c0bc8;
L_1c08e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c0904; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c0904u)) return; }
L_1c0904:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0xbu));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u))); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x10u); goto L_1c0bc8;
L_1c0924:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c094c; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c0944u)) return; }
L_1c0944:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x9u)); goto L_1c0984;
L_1c094c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x134u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x9u)); goto L_1c0984; } }
    BZ_D(2) = 0x30000ull;
    BZ_D(3) = 0x65900000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    { const uint32_t target = BZ_W(21); st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (call.callGuest(8, target, 0x1c0980u)) return; }
L_1c0980:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x9u));
L_1c0984:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c0be4; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0xcu);
L_1c0990:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(20) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1c01d0u, 0x1c09acu)) return; // dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance
L_1c09ac:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x9u));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x14u); if (c) { if (call.checkpoint(32, 0x1c0990u)) return; goto L_1c0990; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); goto L_1c0be8;
L_1c09c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1c0bcc;
L_1c09e0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ef3c0u, 0x1c09e8u)) return; // terrainAddTerrainNode__FP12_terrainnode
L_1c09e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
L_1c0a00:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xc0u); goto L_1c0bc8;
L_1c0a08:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1c8780u, 0x1c0a10u)) return; // hdSaveColGrid__FP18_HierCollisionGrid
L_1c0a10:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); goto L_1c0be8;
L_1c0a18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2)); if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0;
L_1c0a24:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(8) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c0be4; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x2cu);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c01d0u, 0x1c0a40u)) return; // dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance
L_1c0a40:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); goto L_1c0be8;
L_1c0a48:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(17) + 0x58u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 20;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x10u); if (c) { goto L_1c0be4; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x1c0a70u)) return;
L_1c0a70:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1c0a80u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1c0a80:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1e6980u, 0x1c0a8cu)) return; // particleCreateModeledFx__FP8_fvectorP19HierParticleEmitter
L_1c0a8c:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); goto L_1c0be8; } }
    BZ_D(4) = ld<uint64_t>(call, BZ_W(18));
    BZ_D(4) = BZ_D(4) << 14;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(4) = BZ_D(4) & 0x3fffull; if (call.callGuest(8, 0x1d4400u, 0x1c0ab0u)) return; // hierRegisterLocator__FUii
L_1c0ab0:;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x58u));
    BZ_D(3) = BZ_D(0) | 0x8000ull;
    BZ_D(3) = BZ_D(3) << 21;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint64_t>(call, (BZ_W(18) + 0x58u), BZ_D(2)); if (call.callGuest(8, 0x1daf88u, 0x1c0ad0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1c0ad0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); goto L_1c0be8;
L_1c0ad8:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1c0ae0u)) return; // mathfUnitMatrix__FPA3_f
L_1c0ae0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0xb4u), BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x13cu)));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x20u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(5), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(5), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x28u));
    BZ_F(5) = bozo::fdiv(ctx, BZ_F(5), BZ_F(0));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(5));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(4)); if (call.callGuest(8, 0x1daff8u, 0x1c0b6cu)) return; // mathfCopyMatrix__FPA3_fT0
L_1c0b6c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x13cu)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1da428u, 0x1c0b7cu)) return; // mathfMulMatrix3x3__FPA3_fT0T0
L_1c0b7c:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(17));
    BZ_D(3) = BZ_D(0) | 0xfffcull;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1c0ba0; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    { const uint32_t target = BZ_W(21); BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, target, 0x1c0ba0u)) return; }
L_1c0ba0:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (c) { if (call.checkpoint(32, 0x1c03a4u)) return; goto L_1c03a4; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_SD(6) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1c03a0u)) return; goto L_1c03a0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x30u);
L_1c0bc8:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
L_1c0bcc:;
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c01d0u, 0x1c0bd4u)) return; // dbsPush__FPP9_hierheadP8_fvectorUiPA3_fP17_animCharInstance
L_1c0bd4:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (call.checkpoint(32, 0x1c03a4u)) return; goto L_1c03a4;
L_1c0bdc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dfba0u, 0x1c0be4u)) return; // particleLensFlareAddToDeBounceList__FP9HierLight
L_1c0be4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u)));
L_1c0be8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c0248u, 0x1c0bf0u)) return; // dbsPop__FP9_dbsstackPP9_hierhead
L_1c0bf0:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); if (c) { if (call.checkpoint(32, 0x1c03a4u)) return; goto L_1c03a4; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1e0u); return; }
}
TMB_RESUMES(0x1c0300, 0x1c0348u, 0x1c0360u, 0x1c03a0u, 0x1c03a4u, 0x1c03d4u, 0x1c0428u, 0x1c042cu, 0x1c0440u, 0x1c0444u, 0x1c0454u, 0x1c046cu, 0x1c0488u, 0x1c04b8u, 0x1c04bcu, 0x1c04dcu, 0x1c04e4u, 0x1c050cu, 0x1c0538u, 0x1c0558u, 0x1c0584u, 0x1c05a8u, 0x1c05c0u, 0x1c05d4u, 0x1c0624u, 0x1c0644u, 0x1c0684u, 0x1c0690u, 0x1c06a0u, 0x1c06c4u, 0x1c06e4u, 0x1c071cu, 0x1c0738u, 0x1c0754u, 0x1c0770u, 0x1c078cu, 0x1c07a8u, 0x1c07d8u, 0x1c0804u, 0x1c0814u, 0x1c081cu, 0x1c0828u, 0x1c0834u, 0x1c083cu, 0x1c0850u, 0x1c0860u, 0x1c0864u, 0x1c0874u, 0x1c0884u, 0x1c0890u, 0x1c08a0u, 0x1c08c4u, 0x1c08e4u, 0x1c0904u, 0x1c0924u, 0x1c0944u, 0x1c094cu, 0x1c0980u, 0x1c0984u, 0x1c0990u, 0x1c09acu, 0x1c09c4u, 0x1c09e0u, 0x1c09e8u, 0x1c0a00u, 0x1c0a08u, 0x1c0a10u, 0x1c0a18u, 0x1c0a24u, 0x1c0a40u, 0x1c0a48u, 0x1c0a70u, 0x1c0a80u, 0x1c0a8cu, 0x1c0ab0u, 0x1c0ad0u, 0x1c0ad8u, 0x1c0ae0u, 0x1c0b6cu, 0x1c0b7cu, 0x1c0ba0u, 0x1c0bc8u, 0x1c0bccu, 0x1c0bd4u, 0x1c0bdcu, 0x1c0be4u, 0x1c0be8u, 0x1c0bf0u);

TMB_WAITS(0x1c0300);
// dbsRelocateViaPtrListFile__Fi10_vramAddrs
TMB_ROUTINE(0x1c0c28, "dbsRelocateViaPtrListFile__Fi10_vramAddrs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c0ce0u: goto L_1c0ce0;
    case 0x1c0cfcu: goto L_1c0cfc;
    case 0x1c0d0cu: goto L_1c0d0c;
    case 0x1c0d38u: goto L_1c0d38;
    case 0x1c0d48u: goto L_1c0d48;
    case 0x1c0d58u: goto L_1c0d58;
    case 0x1c0d64u: goto L_1c0d64;
    case 0x1c0d6cu: goto L_1c0d6c;
    case 0x1c0d78u: goto L_1c0d78;
    case 0x1c0d7cu: goto L_1c0d7c;
    case 0x1c0d98u: goto L_1c0d98;
    case 0x1c0dc8u: goto L_1c0dc8;
    case 0x1c0ddcu: goto L_1c0ddc;
    case 0x1c0de4u: goto L_1c0de4;
    case 0x1c0df8u: goto L_1c0df8;
    case 0x1c0e20u: goto L_1c0e20;
    case 0x1c0e28u: goto L_1c0e28;
    case 0x1c0e30u: goto L_1c0e30;
    case 0x1c0e48u: goto L_1c0e48;
    case 0x1c0e4cu: goto L_1c0e4c;
    case 0x1c0e78u: goto L_1c0e78;
    case 0x1c0e7cu: goto L_1c0e7c;
    case 0x1c0ed0u: goto L_1c0ed0;
    case 0x1c0ee4u: goto L_1c0ee4;
    case 0x1c0f00u: goto L_1c0f00;
    case 0x1c0f30u: goto L_1c0f30;
    case 0x1c0f34u: goto L_1c0f34;
    case 0x1c0f50u: goto L_1c0f50;
    case 0x1c0f94u: goto L_1c0f94;
    case 0x1c0fb8u: goto L_1c0fb8;
    case 0x1c0fc0u: goto L_1c0fc0;
    case 0x1c0fe4u: goto L_1c0fe4;
    case 0x1c0fe8u: goto L_1c0fe8;
    case 0x1c0ff4u: goto L_1c0ff4;
    default: break;
    }
    BZ_D(12) = 0x10000ull;
    BZ_D(2) = 0x10000ull;
    BZ_D(12) = BZ_D(12) | 0x110ull;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) - BZ_W(12));
    BZ_D(13) = bozo::sx32(BZ_W(12) + BZ_W(29));
    st<uint64_t>(call, (BZ_W(13) + 0xffffffc0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(13) + 0xffffff70u), BZ_D(17));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(13) + 0xffffffb0u), BZ_D(21));
    BZ_D(17) = bozo::sx32(BZ_W(29) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(13) + 0xfffffff0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(13) + 0xffffffe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(13) + 0xffffffd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(13) + 0xffffffa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(13) + 0xffffff90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(13) + 0xffffff80u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(13) + 0xffffff60u), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x1ff0u);
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(4));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x17u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x10u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(17), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0xfu), BZ_D(4));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x8u), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x17u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x10u), BZ_D(5));
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x1ff0u);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(6), BZ_D(7));
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(2));
    BZ_D(5) = bozo::ldl(rdram, ctx, rt, (BZ_W(6) + 0x17u), BZ_D(5));
    BZ_D(5) = bozo::ldr(rdram, ctx, rt, (BZ_W(6) + 0x10u), BZ_D(5));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x27u), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x20u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x2fu), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x28u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x37u), BZ_D(5));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x30u), BZ_D(5));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1c2620u, 0x1c0ce0u)) return; // getNgpAddr__Fi
L_1c0ce0:;
    BZ_D(3) = 0xffffffffff680000ull;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_1c0ff4; } }
    BZ_D(16) = 0x4f0000ull;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2008u); if (call.callGuest(8, 0x1c26b0u, 0x1c0cfcu)) return; // getGenericName__Fi
L_1c0cfc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1c0d0cu)) return;
L_1c0d0c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x3u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 24);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 24));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x41u); if (c) { goto L_1c0d38; } }
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(4) | 0x20ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb770u); goto L_1c0d58;
L_1c0d38:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x42u); if (c) { goto L_1c0d48; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = 0x4f0000ull; if (c) { goto L_1c0d6c; } }
L_1c0d48:;
    BZ_D(4) = 0x10000ull;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(4) | 0x20ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb778u);
L_1c0d58:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(4));
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1c0d64u)) return;
L_1c0d64:;
    BZ_D(3) = 0x10000ull; goto L_1c0d7c;
L_1c0d6c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2018u); if (call.callGuest(8, 0x21d1c8u, 0x1c0d78u)) return;
L_1c0d78:;
    BZ_D(3) = 0x10000ull;
L_1c0d7c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x20ull;
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_1c0d98:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(6);  if (c) { if (call.checkpoint(32, 0x1c0d98u)) return; goto L_1c0d98; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x1c0dc8u)) return;
L_1c0dc8:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_1c0ddc; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2038u); if (call.callGuest(8, 0x21d1c8u, 0x1c0ddcu)) return;
L_1c0ddc:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1c2620u, 0x1c0de4u)) return; // getNgpAddr__Fi
L_1c0de4:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1c0e20; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x4u);
L_1c0df8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = BZ_D(4) < BZ_D(5) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c0df8u)) return; goto L_1c0df8; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0); goto L_1c0e28;
L_1c0e20:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
L_1c0e28:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c2620u, 0x1c0e30u)) return; // getNgpAddr__Fi
L_1c0e30:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(18) = BZ_D(2) + BZ_D(0); if (c) { goto L_1c0e78; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u); goto L_1c0e4c;
L_1c0e48:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x4u);
L_1c0e4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) < BZ_D(20) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1c0e48u)) return; goto L_1c0e48; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x4u); goto L_1c0e7c;
L_1c0e78:;
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u);
L_1c0e7c:;
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(19) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = BZ_D(19) < BZ_D(20) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(17) = BZ_D(16) + BZ_D(0); if (c) { goto L_1c0ff4; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(7) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x40ull;
    BZ_D(7) = BZ_D(7) | 0x60ull;
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(29));
    BZ_D(4) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x50ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(29) + BZ_W(4));
    BZ_D(23) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(30) = 0x4d0000ull;
L_1c0ed0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(18)); if (c) { goto L_1c0f30; } }
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0xffffffffu); if (call.callGuest(8, 0x1c26e0u, 0x1c0ee4u)) return; // getMaxTexId__Fi
L_1c0ee4:;
    BZ_D(3) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0x18e0u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x1c12a0u, 0x1c0f00u)) return; // find__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsRCUs
L_1c0f00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x18e0u)));
    st<uint32_t>(call, BZ_W(23), BZ_W(2));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x60ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); goto L_1c0f34; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(3) + 0x12u));
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(2)));
L_1c0f30:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
L_1c0f34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(18)); if (c) { goto L_1c0fe4; } }
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_D(2) = ld<uint64_t>(call, BZ_W(16)); goto L_1c0f94; } }
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0xffffffffu); if (call.callGuest(8, 0x1c26f8u, 0x1c0f50u)) return; // getMaxTexAddr__Fi
L_1c0f50:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(5) = 0xfffffffffff80000ull;
    BZ_D(5) = BZ_D(5) | 0x1full;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(3) = BZ_D(4) >> 37;
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    BZ_D(3) = BZ_D(3) + BZ_D(2);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(3) = BZ_D(3) << 37;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    st<uint64_t>(call, BZ_W(16), BZ_D(4));
    BZ_D(2) = ld<uint64_t>(call, BZ_W(16));
L_1c0f94:;
    BZ_D(3) = 0x3f00000ull;
    BZ_D(4) = 0x1b00000ull;
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x2c00000ull; if (c) { goto L_1c0fb8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x2400000ull; if (c) { goto L_1c0fb8; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_1c0fe8; } }
L_1c0fb8:;
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0xffffffffu); if (call.callGuest(8, 0x1c2710u, 0x1c0fc0u)) return; // getMaxResAddr__Fi
L_1c0fc0:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(16));
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(3) = BZ_D(4) & 0x3fffull;
    BZ_D(3) = BZ_D(3) + BZ_D(2);
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    BZ_D(3) = BZ_D(3) & 0x3fffull;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    st<uint64_t>(call, BZ_W(16), BZ_D(4));
L_1c0fe4:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_1c0fe8:;
    BZ_D(2) = BZ_D(19) < BZ_D(20) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x1c0ed0u)) return; goto L_1c0ed0; } }
L_1c0ff4:;
    BZ_D(12) = 0x10000ull;
    BZ_D(12) = BZ_D(12) | 0x110ull;
    BZ_D(13) = bozo::sx32(BZ_W(12) + BZ_W(29));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(13) + 0xfffffff0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(13) + 0xffffffe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(13) + 0xffffffd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(13) + 0xffffffc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(13) + 0xffffffb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(13) + 0xffffffa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(13) + 0xffffff90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(13) + 0xffffff80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(13) + 0xffffff70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(13) + 0xffffff60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + BZ_W(12)); return; }
}
TMB_RESUMES(0x1c0c28, 0x1c0ce0u, 0x1c0cfcu, 0x1c0d0cu, 0x1c0d38u, 0x1c0d48u, 0x1c0d58u, 0x1c0d64u, 0x1c0d6cu, 0x1c0d78u, 0x1c0d7cu, 0x1c0d98u, 0x1c0dc8u, 0x1c0ddcu, 0x1c0de4u, 0x1c0df8u, 0x1c0e20u, 0x1c0e28u, 0x1c0e30u, 0x1c0e48u, 0x1c0e4cu, 0x1c0e78u, 0x1c0e7cu, 0x1c0ed0u, 0x1c0ee4u, 0x1c0f00u, 0x1c0f30u, 0x1c0f34u, 0x1c0f50u, 0x1c0f94u, 0x1c0fb8u, 0x1c0fc0u, 0x1c0fe4u, 0x1c0fe8u, 0x1c0ff4u);

TMB_WAITS(0x1c0c28);
// dbsRelocateFileZero__F10_vramAddrsb
TMB_ROUTINE(0x1c1030, "dbsRelocateFileZero__F10_vramAddrsb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1050u: goto L_1c1050;
    case 0x1c107cu: goto L_1c107c;
    case 0x1c1084u: goto L_1c1084;
    case 0x1c1090u: goto L_1c1090;
    case 0x1c10a0u: goto L_1c10a0;
    case 0x1c10b0u: goto L_1c10b0;
    case 0x1c10c0u: goto L_1c10c0;
    case 0x1c10ccu: goto L_1c10cc;
    case 0x1c10d8u: goto L_1c10d8;
    case 0x1c10e0u: goto L_1c10e0;
    case 0x1c10ecu: goto L_1c10ec;
    case 0x1c10fcu: goto L_1c10fc;
    case 0x1c1104u: goto L_1c1104;
    case 0x1c1110u: goto L_1c1110;
    case 0x1c1128u: goto L_1c1128;
    case 0x1c112cu: goto L_1c112c;
    case 0x1c1178u: goto L_1c1178;
    case 0x1c11a8u: goto L_1c11a8;
    case 0x1c11b4u: goto L_1c11b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); if (call.callGuest(8, 0x1c25c0u, 0x1c1050u)) return; // getNextNgpLoadAddr__Fv
L_1c1050:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) | 0x2ull;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0x2060u);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(9))));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(9) + 0x1u))));
    st<uint8_t>(call, BZ_W(29), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(29) + 0x1u), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x16u); if (call.callGuest(8, 0x21d0b8u, 0x1c107cu)) return;
L_1c107c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c2620u, 0x1c1084u)) return; // getNgpAddr__Fi
L_1c1084:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c26b0u, 0x1c1090u)) return; // getGenericName__Fi
L_1c1090:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb780u); if (call.callGuest(8, 0x21db8cu, 0x1c10a0u)) return;
L_1c10a0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = 0x4f0000ull; goto L_1c10cc; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c26b0u, 0x1c10b0u)) return; // getGenericName__Fi
L_1c10b0:;
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb788u); if (call.callGuest(8, 0x21db8cu, 0x1c10c0u)) return;
L_1c10c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = 0x4f0000ull; if (c) { goto L_1c10e0; } }
    BZ_D(5) = 0x4f0000ull;
L_1c10cc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2068u); if (call.callGuest(8, 0x21d6f0u, 0x1c10d8u)) return;
L_1c10d8:;
     goto L_1c10fc;
L_1c10e0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2080u); if (call.callGuest(8, 0x1c26b0u, 0x1c10ecu)) return; // getGenericName__Fi
L_1c10ec:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1c10fcu)) return;
L_1c10fc:;
     if (call.callGuest(8, 0x1c25c0u, 0x1c1104u)) return; // getNextNgpLoadAddr__Fv
L_1c1104:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c21d0u, 0x1c1110u)) return;
L_1c1110:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1c112c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2090u); if (call.callGuest(8, 0x21d1c8u, 0x1c1128u)) return;
L_1c1128:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1c112c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(6) = bozo::sx32(BZ_W(2) + 0x8u); if (c) { goto L_1c11b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x3fu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(17);
    BZ_D(8) = 0xfffffffffff80000ull;
    BZ_D(8) = BZ_D(8) | 0x1full;
    BZ_D(8) = BZ_D(8) << 16;
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(8) = BZ_D(8) << 16;
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 6));
    BZ_D(7) = BZ_D(3) + BZ_D(0);
L_1c1178:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19)); if (c) { goto L_1c11a8; } }
    BZ_D(3) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(3) >> 37;
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) & BZ_D(8);
    BZ_D(2) = BZ_D(2) + BZ_D(7);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(2) = BZ_D(2) << 37;
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, BZ_W(4), BZ_D(3));
L_1c11a8:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x8u); if (c) { if (call.checkpoint(32, 0x1c1178u)) return; goto L_1c1178; } }
L_1c11b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1c1030, 0x1c1050u, 0x1c107cu, 0x1c1084u, 0x1c1090u, 0x1c10a0u, 0x1c10b0u, 0x1c10c0u, 0x1c10ccu, 0x1c10d8u, 0x1c10e0u, 0x1c10ecu, 0x1c10fcu, 0x1c1104u, 0x1c1110u, 0x1c1128u, 0x1c112cu, 0x1c1178u, 0x1c11a8u, 0x1c11b4u);

TMB_WAITS(0x1c1030);
}
