// TMB decompilation: mpeg, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// sceMpegGetPictureRAW8
TMB_ROUTINE(0x208a28, "sceMpegGetPictureRAW8", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208a60u: goto L_208a60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = 0xfff0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(3) = 0x20000000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    st<uint32_t>(call, (BZ_W(7) + 0xe4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(7) + 0xd8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(7) + 0xdcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0xb0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0xe0u), BZ_W(0)); if (call.callGuest(8, 0x208dc0u, 0x208a60u)) return; // _getpic
L_208a60:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x208a28, 0x208a60u);

// sceMpegGetPictureRAW8xy
TMB_ROUTINE(0x208a70, "sceMpegGetPictureRAW8xy", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208ab4u: goto L_208ab4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = 0xfff0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(7));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(2) = 0x20000000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(5) = BZ_D(5) | BZ_D(2);
    st<uint32_t>(call, (BZ_W(3) + 0xe0u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(3) + 0xd8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0xe4u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(3) + 0xdcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(3) + 0xb0u), BZ_W(0)); if (call.callGuest(8, 0x208dc0u, 0x208ab4u)) return; // _getpic
L_208ab4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x208a70, 0x208ab4u);

// sceMpegSetDecodeMode
TMB_ROUTINE(0x208ac0, "sceMpegSetDecodeMode", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    st<uint32_t>(call, (BZ_W(2) + 0x9cu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x94u), BZ_W(5));
    { st<uint32_t>(call, (BZ_W(2) + 0x98u), BZ_W(6)); return; }
}

// sceMpegGetDecodeMode
TMB_ROUTINE(0x208ad8, "sceMpegGetDecodeMode", calls, none)
{
    TMB_LIFTED;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x94u)));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x98u)));
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x9cu)));
    { st<uint32_t>(call, BZ_W(7), BZ_W(2)); return; }
}

// sceMpegIsRefBuffEmpty
TMB_ROUTINE(0x208b08, "sceMpegIsRefBuffEmpty", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u; return; }
}

// sceMpegClearRefBuff
TMB_ROUTINE(0x208b58, "sceMpegClearRefBuff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208b68u: goto L_208b68;
    case 0x208b78u: goto L_208b78;
    case 0x208b88u: goto L_208b88;
    case 0x208b98u: goto L_208b98;
    case 0x208ba8u: goto L_208ba8;
    case 0x208bb8u: goto L_208bb8;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0)); goto L_208b68; } }
L_208b68:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20ccu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0)); goto L_208b78; } }
L_208b78:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0)); goto L_208b88; } }
L_208b88:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0)); goto L_208b98; } }
L_208b98:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0)); goto L_208ba8; } }
L_208ba8:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20dcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(0)); goto L_208bb8; } }
L_208bb8:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}
TMB_RESUMES(0x208b58, 0x208b68u, 0x208b78u, 0x208b88u, 0x208b98u, 0x208ba8u, 0x208bb8u);

// _dispatchMpegCallback
TMB_ROUTINE(0x208be8, "_dispatchMpegCallback", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208c24u: goto L_208c24;
    case 0x208c28u: goto L_208c28;
    case 0x208c2cu: goto L_208c2c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_208c28; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_208c2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (c) { goto L_208c2c; } }
    { const uint32_t target = BZ_W(3); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u))); if (call.callGuest(8, target, 0x208c24u)) return; }
L_208c24:;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
L_208c28:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_208c2c:;
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x208be8, 0x208c24u, 0x208c28u, 0x208c2cu);

// _dispatchMpegCbNodata
TMB_ROUTINE(0x208c38, "_dispatchMpegCbNodata", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208c50u: goto L_208c50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.callGuest(8, 0x208be8u, 0x208c50u)) return; // _dispatchMpegCallback
L_208c50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x208c38, 0x208c50u);

// sceMpegSetDefaultPtsGap
TMB_ROUTINE(0x208c60, "sceMpegSetDefaultPtsGap", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x78u), BZ_D(5));
    { st<uint32_t>(call, (BZ_W(2) + 0x70u), BZ_W(3)); return; }
}

// sceMpegResetDefaultPtsGap
TMB_ROUTINE(0x208c78, "sceMpegResetDefaultPtsGap", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    st<uint64_t>(call, (BZ_W(2) + 0x78u), BZ_D(0));
    { st<uint32_t>(call, (BZ_W(2) + 0x70u), BZ_W(0)); return; }
}

// sceMpegSetImageBuff
TMB_ROUTINE(0x208c88, "sceMpegSetImageBuff", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x40u)));
    { st<uint32_t>(call, (BZ_W(5) + 0xd8u), BZ_W(4)); return; }
}

// sceMpegDispWidth
TMB_ROUTINE(0x208ca0, "sceMpegDispWidth", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xccu))); return; }
}

// sceMpegDispHeight
TMB_ROUTINE(0x208cb0, "sceMpegDispHeight", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xd0u))); return; }
}

// sceMpegDispCenterOffX
TMB_ROUTINE(0x208cc0, "sceMpegDispCenterOffX", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb4u); return; }
}

// sceMpegDispCenterOffY
TMB_ROUTINE(0x208cd0, "sceMpegDispCenterOffY", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb4u); return; }
}

// sceSetBrokenLink
TMB_ROUTINE(0x208ce0, "sceSetBrokenLink", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xe8u)));
    { st<uint32_t>(call, (BZ_W(3) + 0xe8u), BZ_W(5)); return; }
}

// sceSetPtm
TMB_ROUTINE(0x208cf0, "sceSetPtm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0xf8u), BZ_W(2));
    { st<uint64_t>(call, (BZ_W(3) + 0xf0u), BZ_D(5)); return; }
}

// _alalcInit
TMB_ROUTINE(0x208d08, "_alalcInit", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6));
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5)); return; }
}

// _alalcSetDynamic
TMB_ROUTINE(0x208d20, "_alalcSetDynamic", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2)); return; }
}

// _alalcFree
TMB_ROUTINE(0x208d30, "_alalcFree", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2)); return; }
}

// _alalcAlloc
TMB_ROUTINE(0x208d40, "_alalcAlloc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208d54u: goto L_208d54;
    case 0x208d90u: goto L_208d90;
    case 0x208d98u: goto L_208d98;
    case 0x208d9cu: goto L_208d9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x208d50u; bozo_break(rdram, ctx, rt, 0x7u); goto L_208d54; } }
L_208d54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ctx->lo;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(6));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(4) = 0x4f0000ull; goto L_208d90; } }
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(4)); goto L_208d9c;
L_208d90:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a28u); if (call.callGuest(8, 0x209470u, 0x208d98u)) return; // _Error
L_208d98:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_208d9c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x208d40, 0x208d54u, 0x208d90u, 0x208d98u, 0x208d9cu);

// _alalcRest
TMB_ROUTINE(0x208da8, "_alalcRest", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(5)); return; }
}

// _getpic
TMB_ROUTINE(0x208dc0, "_getpic", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208e0cu: goto L_208e0c;
    case 0x208e14u: goto L_208e14;
    case 0x208e20u: goto L_208e20;
    case 0x208e30u: goto L_208e30;
    case 0x208e38u: goto L_208e38;
    case 0x208e50u: goto L_208e50;
    case 0x208e54u: goto L_208e54;
    case 0x208e74u: goto L_208e74;
    case 0x208e7cu: goto L_208e7c;
    case 0x208e88u: goto L_208e88;
    case 0x208ea4u: goto L_208ea4;
    case 0x208eb8u: goto L_208eb8;
    case 0x208ec8u: goto L_208ec8;
    case 0x208edcu: goto L_208edc;
    case 0x208eecu: goto L_208eec;
    case 0x208efcu: goto L_208efc;
    case 0x208f0cu: goto L_208f0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x40u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd8u)));
    BZ_D(2) = BZ_D(5) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(0)); if (c) { goto L_208e14; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a48u); if (call.callGuest(8, 0x209440u, 0x208e0cu)) return; // _Error1
L_208e0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_208f0c;
L_208e14:;
    BZ_D(21) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(21) + 0x2940u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_208e20:;
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = BZ_D(20) < 0x5ull ? 1u : 0u; if (c) { goto L_208e54; } }
    BZ_D(17) = 0x4e0000ull;
L_208e30:;
     if (call.callGuest(8, 0x20d618u, 0x208e38u)) return; // _nextHeader
L_208e38:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x226cu))); if (c) { goto L_208e50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd4u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x208e30u)) return; goto L_208e30; } }
L_208e50:;
    BZ_D(2) = BZ_D(20) < 0x5ull ? 1u : 0u;
L_208e54:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_208efc; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4a90u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x208e74u: goto L_208e74; case 0x208e88u: goto L_208e88; case 0x208eb8u: goto L_208eb8; case 0x208edcu: goto L_208edc; default: break; } call.jumpGuest(target); return; }
L_208e74:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x209208u, 0x208e7cu)) return; // _sceMpegFlush
L_208e7c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_208efc;
L_208e88:;
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_W(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x94u))); if (call.callGuest(8, 0x209058u, 0x208ea4u)) return; // _decodeOrSkip
L_208ea4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa0u)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xa0u), BZ_W(3)); goto L_208efc;
L_208eb8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa4u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x98u))); if (call.callGuest(8, 0x209058u, 0x208ec8u)) return; // _decodeOrSkip
L_208ec8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa4u)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xa4u), BZ_W(3)); goto L_208efc;
L_208edc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x9cu))); if (call.callGuest(8, 0x209058u, 0x208eecu)) return; // _decodeOrSkip
L_208eec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(3));
L_208efc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2940u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x208e20u)) return; goto L_208e20; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_208f0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x208dc0, 0x208e0cu, 0x208e14u, 0x208e20u, 0x208e30u, 0x208e38u, 0x208e50u, 0x208e54u, 0x208e74u, 0x208e7cu, 0x208e88u, 0x208ea4u, 0x208eb8u, 0x208ec8u, 0x208edcu, 0x208eecu, 0x208efcu, 0x208f0cu);

// _decodeOrSkipFrame
TMB_ROUTINE(0x208f30, "_decodeOrSkipFrame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x208f6cu: goto L_208f6c;
    case 0x208f80u: goto L_208f80;
    case 0x208f88u: goto L_208f88;
    case 0x208fa0u: goto L_208fa0;
    case 0x208fa8u: goto L_208fa8;
    case 0x208facu: goto L_208fac;
    case 0x208fb4u: goto L_208fb4;
    case 0x208fbcu: goto L_208fbc;
    case 0x208fccu: goto L_208fcc;
    case 0x208fd8u: goto L_208fd8;
    case 0x209004u: goto L_209004;
    case 0x209008u: goto L_209008;
    case 0x209030u: goto L_209030;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(6) == BZ_D(2); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x40u))); if (c) { goto L_208f6c; } }
    BZ_D(2) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_208fb4; } }
L_208f6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_208f80; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
L_208f80:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20e0d8u, 0x208f88u)) return; // _updateRefImage
L_208f88:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_208fa8; } }
    BZ_D(19) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x21c4u))); if (call.callGuest(8, 0x20df40u, 0x208fa0u)) return; // _decPicture
L_208fa0:;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_208fac;
L_208fa8:;
    BZ_D(19) = 0x4e0000ull;
L_208fac:;
    BZ_D(18) = BZ_D(3) + BZ_D(0); goto L_208fcc;
L_208fb4:;
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20e0d8u, 0x208fbcu)) return; // _updateRefImage
L_208fbc:;
    BZ_D(19) = 0x4e0000ull;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x208c38u, 0x208fccu)) return; // _dispatchMpegCbNodata
L_208fcc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x21c4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); if (call.callGuest(8, 0x20e020u, 0x208fd8u)) return; // _outputFrame
L_208fd8:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(3) = 0x4e0000ull; if (c) { goto L_209004; } }
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x21c4u))); if (c) { goto L_209008; } }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21dcu)));
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(3) + 0x21dcu), BZ_W(2));
L_209004:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x21c4u)));
L_209008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2)); if (c) { goto L_209030; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x21c4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
L_209030:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x208f30, 0x208f6cu, 0x208f80u, 0x208f88u, 0x208fa0u, 0x208fa8u, 0x208facu, 0x208fb4u, 0x208fbcu, 0x208fccu, 0x208fd8u, 0x209004u, 0x209008u, 0x209030u);

// _decodeOrSkip
TMB_ROUTINE(0x209058, "_decodeOrSkip", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209078u: goto L_209078;
    case 0x209080u: goto L_209080;
    case 0x209088u: goto L_209088;
    case 0x20908cu: goto L_20908c;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_209080; } }
     if (call.callGuest(8, 0x209098u, 0x209078u)) return; // _decodeOrSkipField
L_209078:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_20908c;
L_209080:;
     if (call.callGuest(8, 0x208f30u, 0x209088u)) return; // _decodeOrSkipFrame
L_209088:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_20908c:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x209058, 0x209078u, 0x209080u, 0x209088u, 0x20908cu);

// _decodeOrSkipField
TMB_ROUTINE(0x209098, "_decodeOrSkipField", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2090e4u: goto L_2090e4;
    case 0x2090ecu: goto L_2090ec;
    case 0x2090fcu: goto L_2090fc;
    case 0x209104u: goto L_209104;
    case 0x209124u: goto L_209124;
    case 0x209128u: goto L_209128;
    case 0x209130u: goto L_209130;
    case 0x209140u: goto L_209140;
    case 0x20914cu: goto L_20914c;
    case 0x209174u: goto L_209174;
    case 0x209198u: goto L_209198;
    case 0x20919cu: goto L_20919c;
    case 0x2091a0u: goto L_2091a0;
    case 0x2091a8u: goto L_2091a8;
    case 0x2091dcu: goto L_2091dc;
    case 0x2091e0u: goto L_2091e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x40u)));
    { const bool c = BZ_D(6) == BZ_D(2); st<uint32_t>(call, (BZ_W(21) + 0x21dcu), BZ_W(0)); if (c) { goto L_2090e4; } }
    BZ_D(2) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_2090ec; } }
L_2090e4:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
L_2090ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2090fc; } }
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
L_2090fc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20e0d8u, 0x209104u)) return; // _updateRefImage
L_209104:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_209128; } }
    { const bool c = BZ_D(19) == BZ_D(0);  if (c) { goto L_209128; } }
    BZ_D(20) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x21c4u))); if (call.callGuest(8, 0x20df40u, 0x209124u)) return; // _decPicture
L_209124:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_209128:;
    st<uint32_t>(call, (BZ_W(21) + 0x21dcu), BZ_W(17)); if (call.callGuest(8, 0x20d618u, 0x209130u)) return; // _nextHeader
L_209130:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd4u))); goto L_20914c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x209208u, 0x209140u)) return; // _sceMpegFlush
L_209140:;
    st<uint32_t>(call, BZ_W(16), BZ_W(17));
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_2091e0;
L_20914c:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x226cu)));
    BZ_D(4) = BZ_D(4) ^ 0x1ull;
    if (BZ_D(4) != 0) BZ_D(2) = BZ_D(17);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_2091e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(22) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x20e0d8u, 0x209174u)) return; // _updateRefImage
L_209174:;
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    if (BZ_D(2) != 0) BZ_D(3) = BZ_D(17);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(20) = 0x4e0000ull; if (c) { goto L_20919c; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x21c4u))); if (c) { goto L_2091a0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x21c4u))); if (call.callGuest(8, 0x20df40u, 0x209198u)) return; // _decPicture
L_209198:;
    if (BZ_D(2) != 0) BZ_D(22) = BZ_D(17);
L_20919c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x21c4u)));
L_2091a0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); if (call.callGuest(8, 0x20e020u, 0x2091a8u)) return; // _outputFrame
L_2091a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x21c4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(21) + 0x21dcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(20) + 0x21c4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); if (c) { goto L_2091dc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x208c38u, 0x2091dcu)) return; // _dispatchMpegCbNodata
L_2091dc:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
L_2091e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x209098, 0x2090e4u, 0x2090ecu, 0x2090fcu, 0x209104u, 0x209124u, 0x209128u, 0x209130u, 0x209140u, 0x20914cu, 0x209174u, 0x209198u, 0x20919cu, 0x2091a0u, 0x2091a8u, 0x2091dcu, 0x2091e0u);

// _sceMpegFlush
TMB_ROUTINE(0x209208, "_sceMpegFlush", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209244u: goto L_209244;
    case 0x20925cu: goto L_20925c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x40u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_20925c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4e0000ull; if (c) { goto L_20925c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x21c4u))); if (call.callGuest(8, 0x209288u, 0x209244u)) return; // _lastFrame
L_209244:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x21c4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0));
L_20925c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x209208, 0x209244u, 0x20925cu);

}
