// TMB decompilation: sifcmd, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// _set_sreg
TMB_ROUTINE(0x225620, "_set_sreg", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    { st<uint32_t>(call, BZ_W(2), BZ_W(3)); return; }
}

// _change_addr
TMB_ROUTINE(0x225640, "_change_addr", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    { st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(2)); return; }
}

// sceSifGetDataTable
TMB_ROUTINE(0x225688, "sceSifGetDataTable", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x750000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffecd8u); return; }
}

// sceSifSetCmdBuffer
TMB_ROUTINE(0x225970, "sceSifSetCmdBuffer", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffecd8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_W(5));
    { st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(4)); return; }
}

// sceSifSetSysCmdBuffer
TMB_ROUTINE(0x225988, "sceSifSetSysCmdBuffer", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffecd8u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(5));
    { st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(4)); return; }
}

// sceSifAddCmdHandler
TMB_ROUTINE(0x2259a0, "sceSifAddCmdHandler", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2259b4u: goto L_2259b4;
    case 0x2259bcu: goto L_2259bc;
    default: break;
    }
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(4) << 3); if (c) { goto L_2259b4; } }
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffece4u))); goto L_2259bc;
L_2259b4:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffececu)));
L_2259bc:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    { st<uint32_t>(call, BZ_W(3), BZ_W(5)); return; }
}
TMB_RESUMES(0x2259a0, 0x2259b4u, 0x2259bcu);

// sceSifRemoveCmdHandler
TMB_ROUTINE(0x2259d0, "sceSifRemoveCmdHandler", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2259e4u: goto L_2259e4;
    case 0x2259ecu: goto L_2259ec;
    default: break;
    }
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(4) << 3); if (c) { goto L_2259e4; } }
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffece4u))); goto L_2259ec;
L_2259e4:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffececu)));
L_2259ec:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    { st<uint32_t>(call, BZ_W(3), BZ_W(0)); return; }
}
TMB_RESUMES(0x2259d0, 0x2259e4u, 0x2259ecu);

// _sceSifSendCmd
TMB_ROUTINE(0x2259f8, "_sceSifSendCmd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x225a40u: goto L_225a40;
    case 0x225a80u: goto L_225a80;
    case 0x225a88u: goto L_225a88;
    case 0x225a94u: goto L_225a94;
    case 0x225a98u: goto L_225a98;
    case 0x225ae8u: goto L_225ae8;
    case 0x225afcu: goto L_225afc;
    case 0x225b04u: goto L_225b04;
    case 0x225b0cu: goto L_225b0c;
    case 0x225b10u: goto L_225b10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xfffffff0u);
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x61ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(10) + BZ_D(0); if (c) { goto L_225a40; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_225b0c;
L_225a40:;
    { const bool c = BZ_SD(5) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_225a88; } }
    BZ_D(2) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 8);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(9));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(3) = BZ_D(19) & 0x4ull;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(5));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0)); if (c) { goto L_225a94; } }
     if (call.callGuest(8, 0x225cd0u, 0x225a80u)) return;
L_225a80:;
    BZ_D(5) = bozo::sx32(BZ_W(18) << 4); goto L_225a98;
L_225a88:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(16));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
L_225a94:;
    BZ_D(5) = bozo::sx32(BZ_W(18) << 4);
L_225a98:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffece0u)));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(5));
    st<uint32_t>(call, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint32_t>(call, BZ_W(3), BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(20));
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x225cd0u, 0x225ae8u)) return;
L_225ae8:;
    BZ_D(2) = BZ_D(19) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_225b04; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x223970u, 0x225afcu)) return; // isceSifSetDma
L_225afc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_225b10;
L_225b04:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x223960u, 0x225b0cu)) return;
L_225b0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_225b10:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x2259f8, 0x225a40u, 0x225a80u, 0x225a88u, 0x225a94u, 0x225a98u, 0x225ae8u, 0x225afcu, 0x225b04u, 0x225b0cu, 0x225b10u);

// sceSifSendCmd
TMB_ROUTINE(0x225b30, "sceSifSendCmd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x225b60u: goto L_225b60;
    default: break;
    }
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(11) = BZ_D(8) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(10) = BZ_D(9) + BZ_D(0);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = BZ_D(11) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2259f8u, 0x225b60u)) return; // _sceSifSendCmd
L_225b60:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x225b30, 0x225b60u);

// isceSifSendCmd
TMB_ROUTINE(0x225b70, "isceSifSendCmd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x225ba0u: goto L_225ba0;
    default: break;
    }
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = BZ_D(7) + BZ_D(0);
    BZ_D(11) = BZ_D(8) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(10) = BZ_D(9) + BZ_D(0);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = BZ_D(11) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2259f8u, 0x225ba0u)) return; // _sceSifSendCmd
L_225ba0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x225b70, 0x225ba0u);

// _sceSifCmdIntrHdlr
TMB_ROUTINE(0x225bb0, "_sceSifCmdIntrHdlr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x225c08u: goto L_225c08;
    case 0x225c24u: goto L_225c24;
    case 0x225c2cu: goto L_225c2c;
    case 0x225c78u: goto L_225c78;
    case 0x225c80u: goto L_225c80;
    case 0x225cb4u: goto L_225cb4;
    case 0x225cc0u: goto L_225cc0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffecd8u);
    ctx->pc = 0x225bc4u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffecd8u)));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(7));
    BZ_D(5) = BZ_D(2) & 0xffull;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_225cc0; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x1eu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(3) != 0) BZ_D(4) = BZ_D(2);
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 4));
    st<uint8_t>(call, BZ_W(7), static_cast<uint8_t>(BZ_W(0)));
    { const bool c = BZ_SD(5) <= 0; BZ_D(4) = BZ_D(5) + BZ_D(0); if (c) { goto L_225c24; } }
    BZ_D(3) = BZ_D(29) + BZ_D(0);
L_225c08:;
    ld128(call, BZ_W(6), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u);
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x225c08u)) return; goto L_225c08; } }
L_225c24:;
     if (call.callGuest(8, 0x223990u, 0x225c2cu)) return;
L_225c2c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    { const bool c = BZ_SD(3) >= 0;  if (c) { goto L_225c80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(5) = BZ_D(2) & BZ_D(3);
    BZ_D(4) = BZ_SD(5) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 3); if (c) { goto L_225cb4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { goto L_225cb4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const uint32_t target = BZ_W(6); BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, target, 0x225c78u)) return; }
L_225c78:;
     goto L_225cb4;
L_225c80:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 3); if (c) { goto L_225cb4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { goto L_225cb4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const uint32_t target = BZ_W(6); BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, target, 0x225cb4u)) return; }
L_225cb4:;
    /* no caches, no pipeline to drain */
    ctx->pc = 0x225cb8u; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_225cc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x225bb0, 0x225c08u, 0x225c24u, 0x225c2cu, 0x225c78u, 0x225c80u, 0x225cb4u, 0x225cc0u);

}
