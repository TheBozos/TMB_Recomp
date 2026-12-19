// TMB decompilation: eecdvd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// sceCdReadChain
TMB_ROUTINE(0x2113f0, "sceCdReadChain", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x211428u: goto L_211428;
    case 0x21143cu: goto L_21143c;
    case 0x21145cu: goto L_21145c;
    case 0x211478u: goto L_211478;
    case 0x2114b4u: goto L_2114b4;
    case 0x2114bcu: goto L_2114bc;
    case 0x2114c0u: goto L_2114c0;
    case 0x2114d0u: goto L_2114d0;
    case 0x21155cu: goto L_21155c;
    case 0x211560u: goto L_211560;
    case 0x211564u: goto L_211564;
    case 0x211578u: goto L_211578;
    case 0x211598u: goto L_211598;
    case 0x2115c8u: goto L_2115c8;
    case 0x2115ccu: goto L_2115cc;
    case 0x2115dcu: goto L_2115dc;
    case 0x2115e0u: goto L_2115e0;
    case 0x2115ecu: goto L_2115ec;
    case 0x2115fcu: goto L_2115fc;
    case 0x211608u: goto L_211608;
    case 0x21161cu: goto L_21161c;
    case 0x211664u: goto L_211664;
    case 0x211688u: goto L_211688;
    case 0x211690u: goto L_211690;
    case 0x2116a4u: goto L_2116a4;
    case 0x2116a8u: goto L_2116a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17)); if (call.callGuest(8, 0x211328u, 0x211428u)) return;
L_211428:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_2116a8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x2111b8u, 0x21143cu)) return; // ncmd_prechk
L_21143c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(30) = 0x4e0000ull; if (c) { goto L_211688; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x2bf8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(21) = BZ_D(30) + BZ_D(0); if (c) { goto L_21145c; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x54c8u); if (call.callGuest(8, 0x21d1c8u, 0x21145cu)) return;
L_21145c:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_2114b4; } }
    BZ_D(22) = 0x750000ull;
    BZ_D(23) = 0x750000ull;
L_211478:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0xffffcd80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(2) = BZ_SD(17) < 192ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { goto L_2114bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(3) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x211478u)) return; goto L_211478; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_2114c0;
L_2114b4:;
    BZ_D(22) = 0x750000ull;
    BZ_D(23) = 0x750000ull;
L_2114bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_2114c0:;
    BZ_D(5) = bozo::sx32(BZ_W(22) + 0xffffcd80u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x2114ccu; bozo_break(rdram, ctx, rt, 0x7u); goto L_2114d0; } }
L_2114d0:;
    BZ_D(6) = 0xffffffffffff0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(23) + 0xffffd0c0u);
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = ctx->lo;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0x2u);
    st<uint32_t>(call, BZ_W(4), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(18));
    st<uint8_t>(call, (BZ_W(5) + 0x30cu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(18) + 0x1u));
    st<uint8_t>(call, (BZ_W(5) + 0x30du), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x2u));
    st<uint32_t>(call, (BZ_W(5) + 0x310u), BZ_W(7));
    st<uint8_t>(call, (BZ_W(5) + 0x30eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x2u));
    { const bool c = BZ_D(3) == BZ_D(8); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_21155c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_211560; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x924u); goto L_211560; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2bf8u))); goto L_211564;
L_21155c:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x918u);
L_211560:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2bf8u)));
L_211564:;
    { const bool c = BZ_SD(2) <= 0; st<uint32_t>(call, (BZ_W(23) + 0xffffd0c0u), BZ_W(0)); if (c) { goto L_211578; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x54e0u); if (call.callGuest(8, 0x21d1c8u, 0x211578u)) return;
L_211578:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_2115ec; } }
    BZ_D(20) = 0x4f0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffcd80u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x8u);
L_211598:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x3u); goto L_2115e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2bf8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfffffffcu))); goto L_2115cc; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfffffffcu)));
    bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(18));
    BZ_D(6) = ctx->lo;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x54f8u); if (call.callGuest(8, 0x21d1c8u, 0x2115c8u)) return;
L_2115c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xfffffffcu)));
L_2115cc:;
    bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(18));
    BZ_D(5) = ctx->lo;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x225cd0u, 0x2115dcu)) return;
L_2115dc:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x3u);
L_2115e0:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); if (c) { if (call.checkpoint(32, 0x211598u)) return; goto L_211598; } }
L_2115ec:;
    BZ_D(16) = bozo::sx32(BZ_W(22) + 0xffffcd80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x225cd0u, 0x2115fcu)) return;
L_2115fc:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0xffffd0c0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x225cd0u, 0x211608u)) return;
L_211608:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2bf8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_21161c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5528u); if (call.callGuest(8, 0x21d1c8u, 0x21161cu)) return;
L_21161c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x2c48u), BZ_W(2)); // sceCdCbfunc_num
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x2c48u); // sceCdCbfunc_num
    BZ_D(5) = 0x750000ull;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0xffffcc00u); // cdrd
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = 0x4e0000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x314u);
    st<uint32_t>(call, (BZ_W(5) + 0x2c14u), BZ_W(2)); // c_cb_sem
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = 0x210000ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(11) = bozo::sx32(BZ_W(2) + 0x868u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x211664u)) return;
L_211664:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x2bf8u))); goto L_211690; } }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x2c48u), BZ_W(0)); // sceCdCbfunc_num
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x2c14u), BZ_W(0)); // c_cb_sem
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211688u)) return; // ncmd_semid
L_211688:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_2116a8;
L_211690:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2116a8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5540u); if (call.callGuest(8, 0x21d1c8u, 0x2116a4u)) return;
L_2116a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_2116a8:;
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
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x2113f0, 0x211428u, 0x21143cu, 0x21145cu, 0x211478u, 0x2114b4u, 0x2114bcu, 0x2114c0u, 0x2114d0u, 0x21155cu, 0x211560u, 0x211564u, 0x211578u, 0x211598u, 0x2115c8u, 0x2115ccu, 0x2115dcu, 0x2115e0u, 0x2115ecu, 0x2115fcu, 0x211608u, 0x21161cu, 0x211664u, 0x211688u, 0x211690u, 0x2116a4u, 0x2116a8u);

TMB_WAITS(0x2113f0);
// sceCdStandby
TMB_ROUTINE(0x211d40, "sceCdStandby", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x211d54u: goto L_211d54;
    case 0x211d68u: goto L_211d68;
    case 0x211db8u: goto L_211db8;
    case 0x211dd4u: goto L_211dd4;
    case 0x211dd8u: goto L_211dd8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x211328u, 0x211d54u)) return;
L_211d54:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_211dd8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x2111b8u, 0x211d68u)) return; // ncmd_prechk
L_211d68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4e0000ull; if (c) { goto L_211dd4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x2c48u);
    BZ_D(17) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x750000ull;
    BZ_D(11) = 0x210000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2c14u), BZ_W(2)); // c_cb_sem
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u); // cdrd
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x868u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x211db8u)) return;
L_211db8:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_211dd8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(0));
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2c14u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211dd4u)) return; // ncmd_semid
L_211dd4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_211dd8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x211d40, 0x211d54u, 0x211d68u, 0x211db8u, 0x211dd4u, 0x211dd8u);

TMB_WAITS(0x211d40);
// sceCdStop
TMB_ROUTINE(0x211df0, "sceCdStop", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x211e0cu: goto L_211e0c;
    case 0x211e1cu: goto L_211e1c;
    case 0x211e68u: goto L_211e68;
    case 0x211e84u: goto L_211e84;
    case 0x211e88u: goto L_211e88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x211328u, 0x211e0cu)) return;
L_211e0c:;
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_211e88; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); if (call.callGuest(8, 0x2111b8u, 0x211e1cu)) return; // ncmd_prechk
L_211e1c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4e0000ull; if (c) { goto L_211e84; } }
    BZ_D(18) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x2c48u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x750000ull;
    BZ_D(11) = 0x210000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x2c14u), BZ_W(2)); // c_cb_sem
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u); // cdrd
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x868u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x211e68u)) return;
L_211e68:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_211e88; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(0));
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x2c14u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211e84u)) return; // ncmd_semid
L_211e84:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_211e88:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x211df0, 0x211e0cu, 0x211e1cu, 0x211e68u, 0x211e84u, 0x211e88u);

TMB_WAITS(0x211df0);
// sceCdPause
TMB_ROUTINE(0x211ea0, "sceCdPause", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x211eb4u: goto L_211eb4;
    case 0x211ec8u: goto L_211ec8;
    case 0x211f18u: goto L_211f18;
    case 0x211f34u: goto L_211f34;
    case 0x211f38u: goto L_211f38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x211328u, 0x211eb4u)) return;
L_211eb4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_211f38; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); if (call.callGuest(8, 0x2111b8u, 0x211ec8u)) return; // ncmd_prechk
L_211ec8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4e0000ull; if (c) { goto L_211f34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x2c48u);
    BZ_D(17) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = 0x750000ull;
    BZ_D(11) = 0x210000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2c14u), BZ_W(2)); // c_cb_sem
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u); // cdrd
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x868u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x211f18u)) return;
L_211f18:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_211f38; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(0));
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2c14u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211f34u)) return; // ncmd_semid
L_211f34:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_211f38:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x211ea0, 0x211eb4u, 0x211ec8u, 0x211f18u, 0x211f34u, 0x211f38u);

TMB_WAITS(0x211ea0);
}
