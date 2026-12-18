// TMB decompilation: eecdvd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// CB_DelayTh
TMB_ROUTINE(0x2107b8, "CB_DelayTh", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(6) + BZ_D(0); call.tailGuest(0x2235d0u); return;
}

TMB_WAITS(0x2107b8);
// sceCdDelayThread
TMB_ROUTINE(0x2107c0, "sceCdDelayThread", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2107ecu: goto L_2107ec;
    case 0x210804u: goto L_210804;
    case 0x21080cu: goto L_21080c;
    case 0x210814u: goto L_210814;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = BZ_D(4) & 0xffffull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2235a0u, 0x2107ecu)) return;
L_2107ec:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = 0x210000ull;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x7b8u); if (call.callGuest(8, 0x2241c8u, 0x210804u)) return;
L_210804:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2235e0u, 0x21080cu)) return;
L_21080c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2235b0u, 0x210814u)) return;
L_210814:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x2107c0, 0x2107ecu, 0x210804u, 0x21080cu, 0x210814u);

TMB_WAITS(0x2107c0);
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
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(3)); // sceCdCbfunc_num
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c48u))); // sceCdCbfunc_num
    st<uint32_t>(call, (BZ_W(4) + 0x2c4cu), BZ_W(2)); // sceCdCbfunc_number
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2c18u))); // Init_seq
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c48u))); // sceCdCbfunc_num
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108c0; } }
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(0)); // sceCdCbfunc_num
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2c14u), BZ_W(0)); // c_cb_sem
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_21090c;
L_2108c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u)));
     if (call.callGuest(8, 0x2235d0u, 0x2108ccu)) return;
L_2108cc:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c04u))); // cb_thid
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c44u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2108fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c10u)));
     if (call.callGuest(8, 0x2235d0u, 0x2108f4u)) return;
L_2108f4:;
     goto L_210904;
L_2108fc:;
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2c14u), BZ_W(0)); // c_cb_sem
L_210904:;
    st<uint32_t>(call, (BZ_W(16) + 0x2c48u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_21090c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x210868, 0x2108c0u, 0x2108ccu, 0x2108f4u, 0x2108fcu, 0x210904u, 0x21090cu);

TMB_WAITS(0x210868);
// _Cdvd_cbLoop
TMB_ROUTINE(0x210918, "_Cdvd_cbLoop", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210960u: goto L_210960;
    case 0x210968u: goto L_210968;
    case 0x210988u: goto L_210988;
    case 0x21098cu: goto L_21098c;
    case 0x2109a0u: goto L_2109a0;
    case 0x2109c0u: goto L_2109c0;
    case 0x2109d8u: goto L_2109d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull;
L_210960:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x2c10u))); if (call.callGuest(8, 0x2235e0u, 0x210968u)) return;
L_210968:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2c48u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2bf8u))); if (c) { goto L_21098c; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2c14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(22) + 0x2c04u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x2c48u), BZ_W(0)); if (call.callGuest(8, 0x2233e0u, 0x210988u)) return;
L_210988:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2bf8u)));
L_21098c:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = bozo::sx32(BZ_W(20) + 0x53d0u); if (c) { goto L_2109a0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2c44u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c4cu))); if (call.callGuest(8, 0x21d1c8u, 0x2109a0u)) return;
L_2109a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2c44u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_2109c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c4cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2109c0; } }
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c4cu))); if (call.callGuest(8, target, 0x2109c0u)) return; }
L_2109c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c4cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_2109d8; } }
     if (call.callGuest(8, 0x210d80u, 0x2109d8u)) return; // PowerOffCB
L_2109d8:;
    st<uint32_t>(call, (BZ_W(18) + 0x2c14u), BZ_W(0)); if (call.checkpoint(32, 0x210960u)) return; goto L_210960;
    call.tailGuest(0x2109e0u); return; // falls through
}
TMB_RESUMES(0x210918, 0x210960u, 0x210968u, 0x210988u, 0x21098cu, 0x2109a0u, 0x2109c0u, 0x2109d8u);

TMB_WAITS(0x210918);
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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2c08u))); // ncmd_semid
    { const bool c = BZ_D(2) == BZ_D(3); st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16)); if (c) { goto L_210b90; } }
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c0cu))); // scmd_semid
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
    st<uint32_t>(call, (BZ_W(3) + 0x2c10u), BZ_W(2)); // cb_semid
    BZ_D(2) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x2c14u), BZ_W(0)); // c_cb_sem
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_210bdc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x210b58, 0x210b90u, 0x210b98u, 0x210bacu, 0x210bb8u, 0x210bc8u, 0x210bdcu);

// cdvd_exit
TMB_ROUTINE(0x210bf0, "cdvd_exit", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210c20u: goto L_210c20;
    case 0x210c28u: goto L_210c28;
    case 0x210c30u: goto L_210c30;
    case 0x210c38u: goto L_210c38;
    case 0x210c44u: goto L_210c44;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c04u))); // cb_thid
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_210c28; } }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(3) + 0x2c48u), BZ_W(2)); // sceCdCbfunc_num
    BZ_D(16) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c10u))); if (call.callGuest(8, 0x2235c0u, 0x210c20u)) return; // cb_semid
L_210c20:;
    BZ_D(2) = 0x4e0000ull; goto L_210c30;
L_210c28:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = 0x4e0000ull;
L_210c30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235b0u, 0x210c38u)) return;
L_210c38:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c0cu))); if (call.callGuest(8, 0x2235b0u, 0x210c44u)) return; // scmd_semid
L_210c44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c10u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.tailGuest(0x2235b0u); return;
}
TMB_RESUMES(0x210bf0, 0x210c20u, 0x210c28u, 0x210c30u, 0x210c38u, 0x210c44u);

TMB_WAITS(0x210bf0);
// sceCdIntToPos
TMB_ROUTINE(0x210c58, "sceCdIntToPos", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210c98u: goto L_210c98;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4bu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x96u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x4bu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x210c94u; bozo_break(rdram, ctx, rt, 0x7u); goto L_210c98; } }
L_210c98:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    BZ_D(12) = ctx->hi;
    BZ_D(4) = ctx->lo;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(10));
    BZ_D(4) = ctx->lo;
    BZ_D(6) = ctx->hi;
    bozo::div(ctx->hi, ctx->lo, BZ_W(12), BZ_W(7));
    BZ_D(9) = ctx->hi;
    BZ_D(3) = ctx->lo;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    st<uint8_t>(call, (BZ_W(5) + 0x2u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(11) = ctx->hi;
    BZ_D(8) = ctx->lo;
    BZ_D(8) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(11));
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(7));
    st<uint8_t>(call, (BZ_W(5) + 0x1u), static_cast<uint8_t>(BZ_W(8)));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = ctx->lo;
    BZ_D(12) = ctx->hi;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(12));
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(4)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x210c58, 0x210c98u);

TMB_WAITS(0x210c58);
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
// PowerOffCB
TMB_ROUTINE(0x210d80, "PowerOffCB", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x210da4u: goto L_210da4;
    case 0x210db8u: goto L_210db8;
    case 0x210dc0u: goto L_210dc0;
    case 0x210df4u: goto L_210df4;
    case 0x210df8u: goto L_210df8;
    case 0x210e0cu: goto L_210e0c;
    case 0x210e30u: goto L_210e30;
    case 0x210e34u: goto L_210e34;
    case 0x210e38u: goto L_210e38;
    case 0x210e5cu: goto L_210e5c;
    case 0x210e68u: goto L_210e68;
    case 0x210ea4u: goto L_210ea4;
    case 0x210eacu: goto L_210eac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x225d80u, 0x210da4u)) return;
L_210da4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2c1cu)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(19) = 0x750000ull; if (c) { goto L_210e68; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_210df4;
L_210db8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_210dc0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x210dc0u)) return; goto L_210dc0; } }
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = BZ_SD(2) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_210df4; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_210eac;
L_210df4:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xffffc9e0u);
L_210df8:;
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0x596ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x226410u, 0x210e0cu)) return;
L_210e0c:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u))); goto L_210e5c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bf8u))); // SCE_CD_debug
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = 0x100000ull; if (c) { goto L_210e34; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x53f8u); if (call.callGuest(8, 0x21d1c8u, 0x210e30u)) return;
L_210e30:;
    BZ_D(2) = 0x100000ull;
L_210e34:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_210e38:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x210e38u)) return; goto L_210e38; } }
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0xffffc9e0u); if (call.checkpoint(32, 0x210df8u)) return; goto L_210df8;
L_210e5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x100000ull; if (c) { if (call.checkpoint(32, 0x210db8u)) return; goto L_210db8; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2c1cu), BZ_W(0));
L_210e68:;
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffca08u); // func_num
    BZ_D(11) = 0x210000ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xffffc9e0u);
    st<uint32_t>(call, (BZ_W(2) + 0xffffca08u), BZ_W(3)); // func_num
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x868u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x210ea4u)) return;
L_210ea4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
L_210eac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x210d80, 0x210da4u, 0x210db8u, 0x210dc0u, 0x210df4u, 0x210df8u, 0x210e0cu, 0x210e30u, 0x210e34u, 0x210e38u, 0x210e5cu, 0x210e68u, 0x210ea4u, 0x210eacu);

TMB_WAITS(0x210d80);
// ncmd_prechk
TMB_ROUTINE(0x2111b8, "ncmd_prechk", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2111d8u: goto L_2111d8;
    case 0x2111e4u: goto L_2111e4;
    case 0x211210u: goto L_211210;
    case 0x211218u: goto L_211218;
    case 0x211234u: goto L_211234;
    case 0x21123cu: goto L_21123c;
    case 0x211250u: goto L_211250;
    case 0x211258u: goto L_211258;
    case 0x211260u: goto L_211260;
    case 0x211278u: goto L_211278;
    case 0x211280u: goto L_211280;
    case 0x21129cu: goto L_21129c;
    case 0x2112a0u: goto L_2112a0;
    case 0x2112b4u: goto L_2112b4;
    case 0x2112d8u: goto L_2112d8;
    case 0x2112dcu: goto L_2112dc;
    case 0x2112e0u: goto L_2112e0;
    case 0x211304u: goto L_211304;
    case 0x211310u: goto L_211310;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (call.callGuest(8, 0x210b58u, 0x2111d8u)) return; // cmd_sem_init
L_2111d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c08u)));
     if (call.callGuest(8, 0x2235f0u, 0x2111e4u)) return;
L_2111e4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c08u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_211218; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bf8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = 0x4e0000ull; if (c) { goto L_211250; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c00u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5488u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x211210u)) return;
L_211210:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_211310;
L_211218:;
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffc900u))); // my_thid
    BZ_D(5) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x2c00u), BZ_W(17)); // ncmd_sema_keep_cmd
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc908u); if (call.callGuest(8, 0x2234a0u, 0x211234u)) return; // my_th_info
L_211234:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x211f50u, 0x21123cu)) return;
L_21123c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_211258; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c08u)));
     if (call.callGuest(8, 0x2235c0u, 0x211250u)) return;
L_211250:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_211310;
L_211258:;
    BZ_D(18) = 0x4e0000ull; if (call.callGuest(8, 0x225d80u, 0x211260u)) return;
L_211260:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2c24u)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_211310; } }
    BZ_D(17) = 0x750000ull; goto L_21129c;
L_211278:;
    BZ_D(2) = 0x100000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_211280:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x211280u)) return; goto L_211280; } }
L_21129c:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffcc00u);
L_2112a0:;
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0x595ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x226410u, 0x2112b4u)) return;
L_2112b4:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u))); goto L_211304; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bf8u))); // SCE_CD_debug
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = 0x100000ull; if (c) { goto L_2112dc; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x54b0u); if (call.callGuest(8, 0x21d1c8u, 0x2112d8u)) return;
L_2112d8:;
    BZ_D(2) = 0x100000ull;
L_2112dc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_2112e0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x2112e0u)) return; goto L_2112e0; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffcc00u); if (call.checkpoint(32, 0x2112a0u)) return; goto L_2112a0;
L_211304:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x211278u)) return; goto L_211278; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2c24u), BZ_W(0));
L_211310:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x2111b8, 0x2111d8u, 0x2111e4u, 0x211210u, 0x211218u, 0x211234u, 0x21123cu, 0x211250u, 0x211258u, 0x211260u, 0x211278u, 0x211280u, 0x21129cu, 0x2112a0u, 0x2112b4u, 0x2112d8u, 0x2112dcu, 0x2112e0u, 0x211304u, 0x211310u);

TMB_WAITS(0x2111b8);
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
// sceCdGetToc
TMB_ROUTINE(0x2119e0, "sceCdGetToc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x211a0cu: goto L_211a0c;
    case 0x211a1cu: goto L_211a1c;
    case 0x211a3cu: goto L_211a3c;
    case 0x211a4cu: goto L_211a4c;
    case 0x211a84u: goto L_211a84;
    case 0x211a9cu: goto L_211a9c;
    case 0x211aa4u: goto L_211aa4;
    case 0x211ad0u: goto L_211ad0;
    case 0x211b2cu: goto L_211b2c;
    case 0x211b30u: goto L_211b30;
    case 0x211b6cu: goto L_211b6c;
    case 0x211b8cu: goto L_211b8c;
    case 0x211be8u: goto L_211be8;
    case 0x211becu: goto L_211bec;
    case 0x211c20u: goto L_211c20;
    case 0x211c40u: goto L_211c40;
    case 0x211c48u: goto L_211c48;
    case 0x211c4cu: goto L_211c4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x2111b8u, 0x211a0cu)) return; // ncmd_prechk
L_211a0c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_211a1c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_211c4c;
L_211a1c:;
    BZ_D(3) = 0x750000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0xffffd100u);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffd0d0u); // o_gt_data
    st<uint32_t>(call, (BZ_W(3) + 0xffffd0d0u), BZ_W(18)); // o_gt_data
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x810u);
    BZ_D(21) = 0x750000ull; if (call.callGuest(8, 0x225cd0u, 0x211a3cu)) return;
L_211a3c:;
    BZ_D(20) = bozo::sx32(BZ_W(21) + 0xffffc980u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu); if (call.callGuest(8, 0x225cd0u, 0x211a4cu)) return;
L_211a4c:;
    BZ_D(17) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2c48u), BZ_W(2)); // sceCdCbfunc_num
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u); // cdrd
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x211a84u)) return;
L_211a84:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u))); goto L_211aa4; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2c48u), BZ_W(0));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211a9cu)) return; // ncmd_semid
L_211a9c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_211c4c;
L_211aa4:;
    st<uint32_t>(call, (BZ_W(17) + 0x2c48u), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0xffffc980u))); if (c) { goto L_211b6c; } }
    BZ_D(3) = 0x20000000ull;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) | BZ_D(3);
    BZ_D(2) = BZ_D(4) | BZ_D(5);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x400u); if (c) { goto L_211b2c; } }
    BZ_D(3) = 0x4e0000ull;
L_211ad0:;
    BZ_D(6) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(4), BZ_D(6));
    BZ_D(7) = ldl(call, (BZ_W(4) + 0xfu), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(4) + 0x8u), BZ_D(7));
    BZ_D(8) = ldl(call, (BZ_W(4) + 0x17u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(4) + 0x10u), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(4) + 0x1fu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(4) + 0x18u), BZ_D(9));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(6));
    sdr(call, BZ_W(5), BZ_D(6));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(7));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(7));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(8));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(8));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(9));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x211ad0u)) return; goto L_211ad0; } }
     goto L_211c40;
L_211b2c:;
    BZ_D(3) = 0x4e0000ull;
L_211b30:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(6));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x211b30u)) return; goto L_211b30; } }
     goto L_211c40;
L_211b6c:;
    BZ_D(3) = 0x20000000ull;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(18) | BZ_D(3);
    BZ_D(2) = BZ_D(4) | BZ_D(5);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x800u); if (c) { goto L_211be8; } }
    BZ_D(3) = 0x4e0000ull;
L_211b8c:;
    BZ_D(6) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(6));
    BZ_D(6) = ldr(call, BZ_W(4), BZ_D(6));
    BZ_D(7) = ldl(call, (BZ_W(4) + 0xfu), BZ_D(7));
    BZ_D(7) = ldr(call, (BZ_W(4) + 0x8u), BZ_D(7));
    BZ_D(8) = ldl(call, (BZ_W(4) + 0x17u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(4) + 0x10u), BZ_D(8));
    BZ_D(9) = ldl(call, (BZ_W(4) + 0x1fu), BZ_D(9));
    BZ_D(9) = ldr(call, (BZ_W(4) + 0x18u), BZ_D(9));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(6));
    sdr(call, BZ_W(5), BZ_D(6));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(7));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(7));
    sdl(call, (BZ_W(5) + 0x17u), BZ_D(8));
    sdr(call, (BZ_W(5) + 0x10u), BZ_D(8));
    sdl(call, (BZ_W(5) + 0x1fu), BZ_D(9));
    sdr(call, (BZ_W(5) + 0x18u), BZ_D(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x211b8cu)) return; goto L_211b8c; } }
     goto L_211c20;
L_211be8:;
    BZ_D(3) = 0x4e0000ull;
L_211bec:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(6));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x211becu)) return; goto L_211bec; } }
L_211c20:;
    BZ_D(2) = ldl(call, (BZ_W(4) + 0x7u), BZ_D(2));
    BZ_D(2) = ldr(call, BZ_W(4), BZ_D(2));
    BZ_D(6) = ldl(call, (BZ_W(4) + 0xfu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(4) + 0x8u), BZ_D(6));
    sdl(call, (BZ_W(5) + 0x7u), BZ_D(2));
    sdr(call, BZ_W(5), BZ_D(2));
    sdl(call, (BZ_W(5) + 0xfu), BZ_D(6));
    sdr(call, (BZ_W(5) + 0x8u), BZ_D(6));
L_211c40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x211c48u)) return;
L_211c48:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_211c4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x2119e0, 0x211a0cu, 0x211a1cu, 0x211a3cu, 0x211a4cu, 0x211a84u, 0x211a9cu, 0x211aa4u, 0x211ad0u, 0x211b2cu, 0x211b30u, 0x211b6cu, 0x211b8cu, 0x211be8u, 0x211becu, 0x211c20u, 0x211c40u, 0x211c48u, 0x211c4cu);

TMB_WAITS(0x2119e0);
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
// scmd_prechk
TMB_ROUTINE(0x212060, "scmd_prechk", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x212080u: goto L_212080;
    case 0x21208cu: goto L_21208c;
    case 0x2120b8u: goto L_2120b8;
    case 0x2120c0u: goto L_2120c0;
    case 0x2120dcu: goto L_2120dc;
    case 0x2120e4u: goto L_2120e4;
    case 0x2120f8u: goto L_2120f8;
    case 0x212100u: goto L_212100;
    case 0x212108u: goto L_212108;
    case 0x212120u: goto L_212120;
    case 0x212128u: goto L_212128;
    case 0x212144u: goto L_212144;
    case 0x212148u: goto L_212148;
    case 0x21215cu: goto L_21215c;
    case 0x212180u: goto L_212180;
    case 0x212184u: goto L_212184;
    case 0x212188u: goto L_212188;
    case 0x2121acu: goto L_2121ac;
    case 0x2121b8u: goto L_2121b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18)); if (call.callGuest(8, 0x210b58u, 0x212080u)) return; // cmd_sem_init
L_212080:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c0cu)));
     if (call.callGuest(8, 0x2235f0u, 0x21208cu)) return;
L_21208c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c0cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2120c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bf8u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = 0x4e0000ull; if (c) { goto L_2120f8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bfcu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5588u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x2120b8u)) return;
L_2120b8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_2121b8;
L_2120c0:;
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffc900u))); // my_thid
    BZ_D(5) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x2bfcu), BZ_W(17)); // scmd_sema_keep_cmd
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc908u); if (call.callGuest(8, 0x2234a0u, 0x2120dcu)) return; // my_th_info
L_2120dc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x211ff0u, 0x2120e4u)) return;
L_2120e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_212100; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c0cu)));
     if (call.callGuest(8, 0x2235c0u, 0x2120f8u)) return;
L_2120f8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_2121b8;
L_212100:;
    BZ_D(18) = 0x4e0000ull; if (call.callGuest(8, 0x225d80u, 0x212108u)) return;
L_212108:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2c2cu)));
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2121b8; } }
    BZ_D(17) = 0x750000ull; goto L_212144;
L_212120:;
    BZ_D(2) = 0x100000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_212128:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x212128u)) return; goto L_212128; } }
L_212144:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffdd60u);
L_212148:;
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0x593ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x226410u, 0x21215cu)) return;
L_21215c:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u))); goto L_2121ac; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bf8u))); // SCE_CD_debug
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = 0x100000ull; if (c) { goto L_212184; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x55b0u); if (call.callGuest(8, 0x21d1c8u, 0x212180u)) return;
L_212180:;
    BZ_D(2) = 0x100000ull;
L_212184:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_212188:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x212188u)) return; goto L_212188; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffdd60u); if (call.checkpoint(32, 0x212148u)) return; goto L_212148;
L_2121ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x212120u)) return; goto L_212120; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2c2cu), BZ_W(0));
L_2121b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x212060, 0x212080u, 0x21208cu, 0x2120b8u, 0x2120c0u, 0x2120dcu, 0x2120e4u, 0x2120f8u, 0x212100u, 0x212108u, 0x212120u, 0x212128u, 0x212144u, 0x212148u, 0x21215cu, 0x212180u, 0x212184u, 0x212188u, 0x2121acu, 0x2121b8u);

TMB_WAITS(0x212060);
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
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdd60u); // cdrc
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c0cu))); if (call.callGuest(8, 0x2235c0u, 0x2129c8u)) return; // scmd_semid
L_2129c8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_212a10;
L_2129d0:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = ldl(call, (BZ_W(2) + 0x7u), BZ_D(4));
    BZ_D(4) = ldr(call, BZ_W(2), BZ_D(4));
    sdl(call, (BZ_W(17) + 0x7u), BZ_D(4));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    sdr(call, BZ_W(17), BZ_D(4));
    BZ_D(5) = BZ_D(16) | BZ_D(5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2c0cu))); // scmd_semid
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
// _sceCdRM
TMB_ROUTINE(0x212a28, "_sceCdRM", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x212a4cu: goto L_212a4c;
    case 0x212a5cu: goto L_212a5c;
    case 0x212a8cu: goto L_212a8c;
    case 0x212aa0u: goto L_212aa0;
    case 0x212aa8u: goto L_212aa8;
    case 0x212af4u: goto L_212af4;
    case 0x212af8u: goto L_212af8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x212060u, 0x212a4cu)) return; // scmd_prechk
L_212a4c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_212a5c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_212af8;
L_212a5c:;
    BZ_D(4) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffd940u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdd60u); // cdrc
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x212a8cu)) return;
L_212a8c:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(5) = 0x20000000ull; if (c) { goto L_212aa8; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c0cu))); if (call.callGuest(8, 0x2235c0u, 0x212aa0u)) return; // scmd_semid
L_212aa0:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_212af8;
L_212aa8:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x8u);
    BZ_D(2) = BZ_D(2) | BZ_D(5);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = ldl(call, (BZ_W(2) + 0x7u), BZ_D(4));
    BZ_D(4) = ldr(call, BZ_W(2), BZ_D(4));
    BZ_D(6) = ldl(call, (BZ_W(2) + 0xfu), BZ_D(6));
    BZ_D(6) = ldr(call, (BZ_W(2) + 0x8u), BZ_D(6));
    sdl(call, (BZ_W(17) + 0x7u), BZ_D(4));
    sdr(call, BZ_W(17), BZ_D(4));
    sdl(call, (BZ_W(17) + 0xfu), BZ_D(6));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    sdr(call, (BZ_W(17) + 0x8u), BZ_D(6));
    BZ_D(5) = BZ_D(16) | BZ_D(5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2c0cu))); // scmd_semid
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (call.callGuest(8, 0x2235c0u, 0x212af4u)) return;
L_212af4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_212af8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x212a28, 0x212a4cu, 0x212a5cu, 0x212a8cu, 0x212aa0u, 0x212aa8u, 0x212af4u, 0x212af8u);

TMB_WAITS(0x212a28);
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
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffd940u); // scmdrdata
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdd60u); // cdrc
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c0cu))); if (call.callGuest(8, 0x2235c0u, 0x212c58u)) return; // scmd_semid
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); // ncmd_semid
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
    st<uint32_t>(call, (BZ_W(3) + 0x2c00u), BZ_W(2)); // ncmd_sema_keep_cmd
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x212f54u)) return; // ncmd_semid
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
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffd940u); // scmdrdata
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdd60u); // cdrc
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c0cu))); // scmd_semid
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
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2c50u); // dum_mode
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
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2c50u); // dum_mode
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
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2bf8u))); // SCE_CD_debug
    { const bool c = BZ_SD(3) <= 0; st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_2133a8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x57a0u); if (call.callGuest(8, 0x21d1c8u, 0x2133a8u)) return;
L_2133a8:;
    BZ_D(8) = 0x4e0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x2c50u); // dum_mode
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
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffc980u); // ncmdrdata
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffcc00u); // cdrd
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c08u))); if (call.callGuest(8, 0x2235c0u, 0x2134d4u)) return; // ncmd_semid
L_2134d4:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_213508;
L_2134dc:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = 0x4f0000ull; if (c) { goto L_2134ec; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5540u); if (call.callGuest(8, 0x21d1c8u, 0x2134ecu)) return;
L_2134ec:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = 0x20000000ull;
    BZ_D(2) = BZ_D(17) | BZ_D(2);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c08u))); // ncmd_semid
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
