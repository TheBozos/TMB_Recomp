// TMB decompilation: eecdvd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// cd_callback
TMB_ROUTINE(0x210868, "cd_callback", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2108c0u: goto L_2108c0;
    case 0x2108ccu: goto L_2108cc;
    case 0x2108f4u: goto L_2108f4;
    case 0x2108fcu: goto L_2108fc;
    case 0x210904u: goto L_210904;
    case 0x21090cu: goto L_21090c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(4) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c48u)));
    st<uint32_t>(call, (BZ_W(4) + 0x2c4cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2c18u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c48u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108c0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(0));
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2c14u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_21090c;
L_2108c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u)));
     if (call.callGuest(8, 0x2235d0u, 0x2108ccu)) return;
L_2108cc:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c04u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c44u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c10u)));
     if (call.callGuest(8, 0x2235d0u, 0x2108f4u)) return;
L_2108f4:;
     goto L_210904;
L_2108fc:;
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2c14u), BZ_W(0));
L_210904:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_21090c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x210868, 0x2108c0u, 0x2108ccu, 0x2108f4u, 0x2108fcu, 0x210904u, 0x21090cu);

TMB_WAITS(0x210868);
// cd_read_intr
TMB_ROUTINE(0x210ab8, "cd_read_intr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210ae8u: goto L_210ae8;
    case 0x210b10u: goto L_210b10;
    case 0x210b14u: goto L_210b14;
    case 0x210b30u: goto L_210b30;
    case 0x210b50u: goto L_210b50;
    default: break;
    }
    BZ_D(2) = 0x20000000ull;
    BZ_D(6) = BZ_D(4) | BZ_D(2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(9) = 0x4e0000ull; if (c) { goto L_210b10; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_210b10; } }
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(9) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5));
L_210ae8:;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x210ae8u)) return; goto L_210ae8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_210b14;
L_210b10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
L_210b14:;
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_210b50; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_210b50; } }
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5));
L_210b30:;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x210b30u)) return; goto L_210b30; } }
L_210b50:;
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0x2c48u); call.jumpGuest(0x210868u); return; /* cd_callback */
    call.jumpGuest(0x210b58u); return; // falls through
}
TMB_RESUMES(0x210ab8, 0x210ae8u, 0x210b10u, 0x210b14u, 0x210b30u, 0x210b50u);

TMB_WAITS(0x210ab8);
// cmd_sem_init
TMB_ROUTINE(0x210b58, "cmd_sem_init", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210b90u: goto L_210b90;
    case 0x210b98u: goto L_210b98;
    case 0x210bacu: goto L_210bac;
    case 0x210bb8u: goto L_210bb8;
    case 0x210bc8u: goto L_210bc8;
    case 0x210bdcu: goto L_210bdc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2c08u)));
    { const bool c = BZ_D(2) == BZ_D(3); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); if (c) { goto L_210b90; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c0cu)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_210bdc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_210b98;
L_210b90:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_210b98:;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x2235a0u, 0x210bacu)) return;
L_210bac:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x2c08u), BZ_W(2)); if (call.callGuest(8, 0x2235a0u, 0x210bb8u)) return;
L_210bb8:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c0cu), BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x2235a0u, 0x210bc8u)) return;
L_210bc8:;
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x2c10u), BZ_W(2));
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2c14u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_210bdc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x210b58, 0x210b90u, 0x210b98u, 0x210bacu, 0x210bb8u, 0x210bc8u, 0x210bdcu);

// sceCdPosToInt
TMB_ROUTINE(0x210d20, "sceCdPosToInt", leaf, none)
{
    TMB_LIFTED;
    BZ_D(7) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(8) = ld<uint8_t>(call, (BZ_W(4) + 0x1u));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(BZ_W(7) >> 4);
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(4) + 0x2u));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(8) >> 4);
    BZ_D(7) = BZ_D(7) & 0xfull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(9));
    BZ_D(8) = BZ_D(8) & 0xfull;
    BZ_D(3) = bozo::sx32(BZ_W(5) >> 4);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x4bu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(5) = BZ_D(5) & 0xfull;
    BZ_D(2) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(2), BZ_W(10));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffff6au); return; }
}

TMB_WAITS(0x210d20);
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
    st<uint32_t>(call, (BZ_W(17) + 0x2c14u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u);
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211dd4u)) return;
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
    st<uint32_t>(call, (BZ_W(18) + 0x2c14u), BZ_W(2));
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u);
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211e84u)) return;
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
    st<uint32_t>(call, (BZ_W(17) + 0x2c14u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u);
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211f34u)) return;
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
// _sceCdRI
TMB_ROUTINE(0x212950, "_sceCdRI", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x212974u: goto L_212974;
    case 0x212984u: goto L_212984;
    case 0x2129b4u: goto L_2129b4;
    case 0x2129c8u: goto L_2129c8;
    case 0x2129d0u: goto L_2129d0;
    case 0x212a0cu: goto L_212a0c;
    case 0x212a10u: goto L_212a10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x212060u, 0x212974u)) return; // scmd_prechk
L_212974:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_212984; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_212a10;
L_212984:;
    BZ_D(4) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffd940u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdd60u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x2129b4u)) return;
L_2129b4:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = 0x20000000ull; if (c) { goto L_2129d0; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c0cu))); if (call.callGuest(8, 0x2235c0u, 0x2129c8u)) return;
L_2129c8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_212a10;
L_2129d0:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = bozo::ldl(rdram, ctx, rt, (BZ_W(2) + 0x7u), BZ_D(4));
    BZ_D(4) = bozo::ldr(rdram, ctx, rt, BZ_W(2), BZ_D(4));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x7u), BZ_D(4));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    bozo::sdr(rdram, ctx, rt, BZ_W(17), BZ_D(4));
    BZ_D(5) = BZ_D(16) | BZ_D(5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2c0cu)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (call.callGuest(8, 0x2235c0u, 0x212a0cu)) return;
L_212a0c:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_212a10:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x212950, 0x212974u, 0x212984u, 0x2129b4u, 0x2129c8u, 0x2129d0u, 0x212a0cu, 0x212a10u);

TMB_WAITS(0x212950);
// sceCdChangeThreadPriority
TMB_ROUTINE(0x212bd0, "sceCdChangeThreadPriority", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x212becu: goto L_212bec;
    case 0x212bfcu: goto L_212bfc;
    case 0x212c10u: goto L_212c10;
    case 0x212c44u: goto L_212c44;
    case 0x212c58u: goto L_212c58;
    case 0x212c60u: goto L_212c60;
    case 0x212c74u: goto L_212c74;
    case 0x212c78u: goto L_212c78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x23u); if (call.callGuest(8, 0x212060u, 0x212becu)) return; // scmd_prechk
L_212bec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_212bfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_212c78;
L_212bfc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffde80u);
    st<uint32_t>(call, (BZ_W(2) + 0xffffde80u), BZ_W(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x225cd0u, 0x212c10u)) return;
L_212c10:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffd940u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdd60u);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x212c44u)) return;
L_212c44:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = 0x4e0000ull; if (c) { goto L_212c60; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c0cu))); if (call.callGuest(8, 0x2235c0u, 0x212c58u)) return;
L_212c58:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_212c78;
L_212c60:;
    BZ_D(2) = 0x20000000ull;
    BZ_D(2) = BZ_D(17) | BZ_D(2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c0cu)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x2235c0u, 0x212c74u)) return;
L_212c74:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_212c78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x212bd0, 0x212becu, 0x212bfcu, 0x212c10u, 0x212c44u, 0x212c58u, 0x212c60u, 0x212c74u, 0x212c78u);

TMB_WAITS(0x212bd0);
// sceCdApplyNCmd
TMB_ROUTINE(0x212d88, "sceCdApplyNCmd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x212dd0u: goto L_212dd0;
    case 0x212de4u: goto L_212de4;
    case 0x212df8u: goto L_212df8;
    case 0x212e04u: goto L_212e04;
    case 0x212e20u: goto L_212e20;
    case 0x212e28u: goto L_212e28;
    case 0x212e44u: goto L_212e44;
    case 0x212e48u: goto L_212e48;
    case 0x212e5cu: goto L_212e5c;
    case 0x212e7cu: goto L_212e7c;
    case 0x212e80u: goto L_212e80;
    case 0x212e88u: goto L_212e88;
    case 0x212eacu: goto L_212eac;
    case 0x212ebcu: goto L_212ebc;
    case 0x212ec4u: goto L_212ec4;
    case 0x212ee0u: goto L_212ee0;
    case 0x212ef4u: goto L_212ef4;
    case 0x212f00u: goto L_212f00;
    case 0x212f08u: goto L_212f08;
    case 0x212f2cu: goto L_212f2c;
    case 0x212f48u: goto L_212f48;
    case 0x212f54u: goto L_212f54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(30) = BZ_D(4) & 0xffull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u)));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2235e0u, 0x212dd0u)) return;
L_212dd0:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xeu);
    st<uint32_t>(call, (BZ_W(3) + 0x2c00u), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x211f50u, 0x212de4u)) return;
L_212de4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2bf8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_212df8; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5690u); if (call.callGuest(8, 0x21d1c8u, 0x212df8u)) return;
L_212df8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = 0x4e0000ull; if (call.callGuest(8, 0x225d80u, 0x212e04u)) return;
L_212e04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2c24u)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(20) = 0x750000ull; if (c) { goto L_212ebc; } }
    BZ_D(19) = 0x750000ull;
    BZ_D(22) = 0x750000ull; goto L_212e44;
L_212e20:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_212e28:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x212e28u)) return; goto L_212e28; } }
L_212e44:;
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffcc00u);
L_212e48:;
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0x595ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x226410u, 0x212e5cu)) return;
L_212e5c:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u))); goto L_212eac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2bf8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = 0x100000ull; if (c) { goto L_212e80; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x56a0u); if (call.callGuest(8, 0x21d1c8u, 0x212e7cu)) return;
L_212e7c:;
    BZ_D(2) = 0x100000ull;
L_212e80:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_212e88:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x212e88u)) return; goto L_212e88; } }
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xffffcc00u); if (call.checkpoint(32, 0x212e48u)) return; goto L_212e48;
L_212eac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x100000ull; if (c) { if (call.checkpoint(32, 0x212e20u)) return; goto L_212e20; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2c24u), BZ_W(0)); goto L_212ec4;
L_212ebc:;
    BZ_D(19) = 0x750000ull;
    BZ_D(22) = 0x750000ull;
L_212ec4:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xffffde90u);
    st<uint16_t>(call, (BZ_W(19) + 0xffffde90u), static_cast<uint16_t>(BZ_W(30)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(16) + 0x2u), static_cast<uint16_t>(BZ_W(21)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x21d008u, 0x212ee0u)) return;
L_212ee0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2bf8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_212ef4; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x56b8u); if (call.callGuest(8, 0x21d1c8u, 0x212ef4u)) return;
L_212ef4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x84u); if (call.callGuest(8, 0x225cd0u, 0x212f00u)) return;
L_212f00:;
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
L_212f08:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xffffcc00u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0xffffde90u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x84u);
    BZ_D(9) = bozo::sx32(BZ_W(22) + 0xffffc980u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x212f2cu)) return;
L_212f2c:;
    { const bool c = BZ_SD(2) < 0; if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(0)); if (call.checkpoint(32, 0x212f08u)) return; goto L_212f08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2bf8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_212f48; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x56c8u); if (call.callGuest(8, 0x21d1c8u, 0x212f48u)) return;
L_212f48:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x212f54u)) return;
L_212f54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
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
TMB_RESUMES(0x212d88, 0x212dd0u, 0x212de4u, 0x212df8u, 0x212e04u, 0x212e20u, 0x212e28u, 0x212e44u, 0x212e48u, 0x212e5cu, 0x212e7cu, 0x212e80u, 0x212e88u, 0x212eacu, 0x212ebcu, 0x212ec4u, 0x212ee0u, 0x212ef4u, 0x212f00u, 0x212f08u, 0x212f2cu, 0x212f48u, 0x212f54u);

TMB_WAITS(0x212d88);
// sceCdTrayReq
TMB_ROUTINE(0x212f88, "sceCdTrayReq", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x212facu: goto L_212fac;
    case 0x212fbcu: goto L_212fbc;
    case 0x212fd0u: goto L_212fd0;
    case 0x213004u: goto L_213004;
    case 0x213018u: goto L_213018;
    case 0x213020u: goto L_213020;
    case 0x213038u: goto L_213038;
    case 0x213050u: goto L_213050;
    case 0x213054u: goto L_213054;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1au); if (call.callGuest(8, 0x212060u, 0x212facu)) return; // scmd_prechk
L_212fac:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_212fbc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_213054;
L_212fbc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffdf20u);
    st<uint32_t>(call, (BZ_W(2) + 0xffffdf20u), BZ_W(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x225cd0u, 0x212fd0u)) return;
L_212fd0:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffd940u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdd60u);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x213004u)) return;
L_213004:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = 0x4e0000ull; if (c) { goto L_213020; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c0cu)));
     if (call.callGuest(8, 0x2235c0u, 0x213018u)) return;
L_213018:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_213054;
L_213020:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { goto L_213038; } }
    BZ_D(3) = 0x20000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(18), BZ_W(4));
L_213038:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = 0x20000000ull;
    BZ_D(2) = BZ_D(17) | BZ_D(2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c0cu)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x2235c0u, 0x213050u)) return;
L_213050:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_213054:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x212f88, 0x212facu, 0x212fbcu, 0x212fd0u, 0x213004u, 0x213018u, 0x213020u, 0x213038u, 0x213050u, 0x213054u);

TMB_WAITS(0x212f88);
// sceCdStSeekF
TMB_ROUTINE(0x2130d8, "sceCdStSeekF", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2130f8u: goto L_2130f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(8) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2c50u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x9u); if (call.callGuest(8, 0x2133d0u, 0x2130f8u)) return; // sceCdStream
L_2130f8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2130d8, 0x2130f8u);

TMB_WAITS(0x2130d8);
// sceCdStSeek
TMB_ROUTINE(0x213108, "sceCdStSeek", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213128u: goto L_213128;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(8) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2c50u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x2133d0u, 0x213128u)) return; // sceCdStream
L_213128:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x213108, 0x213128u);

TMB_WAITS(0x213108);
// sceCdStStat
TMB_ROUTINE(0x213388, "sceCdStStat", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2133a8u: goto L_2133a8;
    case 0x2133c4u: goto L_2133c4;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bf8u)));
    { const bool c = BZ_SD(3) <= 0; st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_2133a8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x57a0u); if (call.callGuest(8, 0x21d1c8u, 0x2133a8u)) return;
L_2133a8:;
    BZ_D(8) = 0x4e0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2c50u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x2133d0u, 0x2133c4u)) return; // sceCdStream
L_2133c4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x213388, 0x2133a8u, 0x2133c4u);

TMB_WAITS(0x213388);
// sceCdStream
TMB_ROUTINE(0x2133d0, "sceCdStream", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x213410u: goto L_213410;
    case 0x213420u: goto L_213420;
    case 0x213438u: goto L_213438;
    case 0x213440u: goto L_213440;
    case 0x213470u: goto L_213470;
    case 0x213480u: goto L_213480;
    case 0x21348cu: goto L_21348c;
    case 0x2134c0u: goto L_2134c0;
    case 0x2134d4u: goto L_2134d4;
    case 0x2134dcu: goto L_2134dc;
    case 0x2134ecu: goto L_2134ec;
    case 0x213504u: goto L_213504;
    case 0x213508u: goto L_213508;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(17) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2111b8u, 0x213410u)) return; // ncmd_prechk
L_213410:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = 0x4e0000ull; if (c) { goto L_213420; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_213508;
L_213420:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x2bf8u)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(2) = 0x750000ull; if (c) { goto L_213440; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x57b8u); if (call.callGuest(8, 0x21d1c8u, 0x213438u)) return;
L_213438:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x2bf8u)));
    BZ_D(2) = 0x750000ull;
L_213440:;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffdf30u);
    st<uint32_t>(call, (BZ_W(2) + 0xffffdf30u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(20));
    { const bool c = BZ_D(17) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(21)); if (c) { goto L_213470; } }
    BZ_D(2) = ld<uint8_t>(call, BZ_W(17));
    st<uint8_t>(call, (BZ_W(16) + 0x10u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x1u));
    st<uint8_t>(call, (BZ_W(16) + 0x11u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x2u));
    st<uint8_t>(call, (BZ_W(16) + 0x12u), static_cast<uint8_t>(BZ_W(2)));
L_213470:;
    { const bool c = BZ_SD(4) <= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_213480; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x57d0u); if (call.callGuest(8, 0x21d1c8u, 0x213480u)) return;
L_213480:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x225cd0u, 0x21348cu)) return;
L_21348c:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = 0x750000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc980u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x2134c0u)) return;
L_2134c0:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x2bf8u))); goto L_2134dc; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x2134d4u)) return;
L_2134d4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_213508;
L_2134dc:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_2134ec; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5540u); if (call.callGuest(8, 0x21d1c8u, 0x2134ecu)) return;
L_2134ec:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = 0x20000000ull;
    BZ_D(2) = BZ_D(17) | BZ_D(2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c08u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x2235c0u, 0x213504u)) return;
L_213504:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_213508:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x2133d0, 0x213410u, 0x213420u, 0x213438u, 0x213440u, 0x213470u, 0x213480u, 0x21348cu, 0x2134c0u, 0x2134d4u, 0x2134dcu, 0x2134ecu, 0x213504u, 0x213508u);

TMB_WAITS(0x2133d0);
}
