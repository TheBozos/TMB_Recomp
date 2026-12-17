// TMB decompilation: filestub, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// new_iob
TMB_ROUTINE(0x226ca8, "new_iob", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226cb0u: goto L_226cb0;
    case 0x226ce8u: goto L_226ce8;
    case 0x226d00u: goto L_226d00;
    case 0x226d0cu: goto L_226d0c;
    default: break;
    }
    BZ_D(4) = 0x750000ull;
L_226cb0:;
    ctx->pc = 0x226cb0u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x226cb8u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(3) = 0x10000ull;
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x226cb0u)) return; goto L_226cb0; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x13d0u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x100u);
    BZ_D(2) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x10000000ull; if (c) { goto L_226d0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
L_226ce8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x10u); goto L_226d00; } }
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    ctx->pc = 0x226cf4u; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
L_226d00:;
    BZ_D(2) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u))); if (call.checkpoint(32, 0x226ce8u)) return; goto L_226ce8; } }
L_226d0c:;
    ctx->pc = 0x226d0cu; bozo_set_interrupts(rdram, ctx, rt, true);
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x226ca8, 0x226cb0u, 0x226ce8u, 0x226d00u, 0x226d0cu);

// get_iob
TMB_ROUTINE(0x226d18, "get_iob", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226d2cu: goto L_226d2c;
    default: break;
    }
    BZ_D(2) = BZ_D(4) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_226d2c; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_226d2c:;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x13d0u);
    { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2)); return; }
}
TMB_RESUMES(0x226d18, 0x226d2cu);

// _sceFsSemInit
TMB_ROUTINE(0x226d40, "_sceFsSemInit", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// _sceFsSemExit
TMB_ROUTINE(0x226d48, "_sceFsSemExit", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// _sceFsDbChk
TMB_ROUTINE(0x226d50, "_sceFsDbChk", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// _sceFsSigSema
TMB_ROUTINE(0x226d58, "_sceFsSigSema", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// _sceFsIntrSigSema
TMB_ROUTINE(0x226d60, "_sceFsIntrSigSema", calls, none)
{
    TMB_LIFTED;
    { return; }
}

// _fs_version
TMB_ROUTINE(0x226eb0, "_fs_version", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226ee0u: goto L_226ee0;
    case 0x226ef8u: goto L_226ef8;
    case 0x226efcu: goto L_226efc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x14f8u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x471cu);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x22a2c8u, 0x226ee0u)) return; // memcmp
L_226ee0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_226efc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4744u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x22a2c8u, 0x226ef8u)) return; // memcmp
L_226ef8:;
    BZ_D(16) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_226efc:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x226eb0, 0x226ee0u, 0x226ef8u, 0x226efcu);

// fs_read_intr
TMB_ROUTINE(0x227358, "fs_read_intr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x227388u: goto L_227388;
    case 0x2273a8u: goto L_2273a8;
    case 0x2273acu: goto L_2273ac;
    case 0x2273c8u: goto L_2273c8;
    case 0x2273e8u: goto L_2273e8;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = 0x20000000ull;
    BZ_D(6) = BZ_D(3) | BZ_D(2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u))); goto L_2273ac; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_2273a8; } }
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5));
L_227388:;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x227388u)) return; goto L_227388; } }
L_2273a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
L_2273ac:;
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_2273e8; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_2273e8; } }
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x50u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5));
L_2273c8:;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5)); if (c) { if (call.checkpoint(32, 0x2273c8u)) return; goto L_2273c8; } }
L_2273e8:;
    { return; }
}
TMB_RESUMES(0x227358, 0x227388u, 0x2273a8u, 0x2273acu, 0x2273c8u, 0x2273e8u);

}
