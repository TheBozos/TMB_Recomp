// TMB decompilation: init, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _initSeqAgain
TMB_ROUTINE(0x209278, "_initSeqAgain", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x2970u), BZ_W(0)); call.jumpGuest(0x20bbd8u); return; /* _ipuSetMPEG1 */ // o_isMpeg2
    call.jumpGuest(0x209288u); return; // falls through
}

// _lastFrame
TMB_ROUTINE(0x209288, "_lastFrame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2092b0u: goto L_2092b0;
    case 0x2092b8u: goto L_2092b8;
    case 0x2092dcu: goto L_2092dc;
    case 0x2092e4u: goto L_2092e4;
    case 0x2092f8u: goto L_2092f8;
    case 0x2092fcu: goto L_2092fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x21dcu))); // o_isSecondField
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_2092b8; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4aa8u); if (call.callGuest(8, 0x209470u, 0x2092b0u)) return; // _Error
L_2092b0:;
    st<uint32_t>(call, (BZ_W(16) + 0x21dcu), BZ_W(0)); goto L_2092fc;
L_2092b8:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x226cu))); // o_picture_structure
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = 0x4e0000ull; if (c) { goto L_2092e4; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20c4u))); if (call.callGuest(8, 0x20e918u, 0x2092dcu)) return; // _dispRefImage
L_2092dc:;
    st<uint32_t>(call, (BZ_W(16) + 0x21dcu), BZ_W(0)); goto L_2092fc;
L_2092e4:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20dcu))); if (call.callGuest(8, 0x20ea30u, 0x2092f8u)) return; // _dispRefImageField
L_2092f8:;
    st<uint32_t>(call, (BZ_W(16) + 0x21dcu), BZ_W(0));
L_2092fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x209288, 0x2092b0u, 0x2092b8u, 0x2092dcu, 0x2092e4u, 0x2092f8u, 0x2092fcu);

// _clearOnce
TMB_ROUTINE(0x209310, "_clearOnce", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209320u: goto L_209320;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20bbd8u, 0x209320u)) return; // _ipuSetMPEG1
L_209320:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(6) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a0u))); // o_buffbase
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x26b8u); // o_mbcont
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0x3300u);
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1800u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x1b00u);
    st<uint32_t>(call, (BZ_W(6) + 0x26b8u), BZ_W(2)); // o_mbcont
    st<uint32_t>(call, (BZ_W(3) + 0x280u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x140u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x144u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x209310, 0x209320u);

// _clearEach
TMB_ROUTINE(0x209360, "_clearEach", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209378u: goto L_209378;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x22fcu), BZ_W(0)); // o_sp_dcr
    st<uint32_t>(call, (BZ_W(4) + 0x20e4u), BZ_W(3)); // o_isTop32dirty
    BZ_D(3) = 0x10000ull;
L_209378:;
    ctx->pc = 0x209378u; bozo_set_interrupts(rdram, ctx, rt, false);
    /* no caches, no pipeline to drain */
    BZ_D(2) = bozo::sx32((ctx->pc = 0x209380u, bozo_cop0_read(ctx, rt, 12)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x209378u)) return; goto L_209378; } }
    BZ_D(6) = 0x10000000ull;
    BZ_D(7) = 0x10000ull;
    BZ_D(6) = BZ_D(6) | 0xf520ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = BZ_D(5) | 0xf590ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | BZ_D(7);
    BZ_D(3) = BZ_D(3) | 0xb000ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(4) = BZ_D(4) | 0xb400ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0xd400ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = 0xfffffffffffe0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    ctx->pc = 0x2093ecu; bozo_set_interrupts(rdram, ctx, rt, true);
    BZ_D(2) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xb020ull;
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(3) = BZ_D(3) | 0xd420ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = 0x40000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x20f5f8u); return; /* sceIpuSync */
    call.jumpGuest(0x209430u); return; // falls through
}
TMB_RESUMES(0x209360, 0x209378u);

// _ErrMessage
TMB_ROUTINE(0x209430, "_ErrMessage", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ac8u); call.tailGuest(0x21d1c8u); return;
}

// _Error1
TMB_ROUTINE(0x209440, "_Error1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209458u: goto L_209458;
    case 0x209460u: goto L_209460;
    default: break;
    }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x209458u)) return;
L_209458:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x209470u, 0x209460u)) return; // _Error
L_209460:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x209440, 0x209458u, 0x209460u);

// _Error
TMB_ROUTINE(0x209470, "_Error", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2094acu: goto L_2094ac;
    case 0x2094b4u: goto L_2094b4;
    case 0x2094bcu: goto L_2094bc;
    case 0x2094c0u: goto L_2094c0;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20acu))); // o_theSceMpeg
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_2094b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x40u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2094b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_2094b4; } }
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(29), BZ_W(0)); if (call.callGuest(8, 0x208be8u, 0x2094acu)) return; // _dispatchMpegCallback
L_2094ac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2094c0;
L_2094b4:;
    BZ_D(4) = BZ_D(3) + BZ_D(0); if (call.callGuest(8, 0x209430u, 0x2094bcu)) return; // _ErrMessage
L_2094bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_2094c0:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x209470, 0x2094acu, 0x2094b4u, 0x2094bcu, 0x2094c0u);

// _sendDataToIPU
TMB_ROUTINE(0x2094c8, "_sendDataToIPU", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209508u: goto L_209508;
    case 0x209560u: goto L_209560;
    default: break;
    }
    BZ_D(15) = 0x750000ull;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(15) + 0xffffc000u); // o_bstag
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(6) = 0x20000000ull;
    BZ_D(11) = BZ_D(3) | BZ_D(6);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_SD(8) <= 0; BZ_D(10) = BZ_D(4) + BZ_D(0); if (c) { goto L_209560; } }
    BZ_D(9) = 0xf0000ull;
    BZ_D(12) = 0xfff0000ull;
    BZ_D(9) = BZ_D(9) | 0xff40ull;
    BZ_D(12) = BZ_D(12) | 0xffffull;
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_209508:;
    BZ_D(2) = BZ_SD(9) < BZ_SD(8) ? 1u : 0u;
    BZ_D(7) = BZ_D(9) + BZ_D(0);
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(8);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xfu);
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x1eu);
    BZ_D(5) = BZ_SD(13) < BZ_SD(6) ? 1u : 0u;
    BZ_D(8) = bozo::sx32(BZ_W(8) - BZ_W(7));
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(6);
    BZ_D(4) = BZ_D(10) & BZ_D(12);
    if (BZ_D(8) != 0) BZ_D(3) = BZ_D(14);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(3) = BZ_D(3) << 28;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(7));
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    st<uint64_t>(call, BZ_W(11), BZ_D(4));
    { const bool c = BZ_SD(8) > 0; BZ_D(11) = bozo::sx32(BZ_W(11) + 0x10u); if (c) { if (call.checkpoint(32, 0x209508u)) return; goto L_209508; } }
L_209560:;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(15) + 0xffffc000u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = BZ_D(3) | 0xb430ull;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = BZ_D(2) | 0xb420ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = BZ_D(3) | 0xb400ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x105u);
    { st<uint32_t>(call, BZ_W(3), BZ_W(2)); return; }
}
TMB_RESUMES(0x2094c8, 0x209508u, 0x209560u);

// _RefImageInit
TMB_ROUTINE(0x2095a0, "_RefImageInit", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 4));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 4));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(5));
    { st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6)); return; }
}

// _sequenceHeader
TMB_ROUTINE(0x2095c0, "_sequenceHeader", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2095e8u: goto L_2095e8;
    case 0x209638u: goto L_209638;
    case 0x209644u: goto L_209644;
    case 0x209678u: goto L_209678;
    case 0x209688u: goto L_209688;
    case 0x209690u: goto L_209690;
    case 0x209698u: goto L_209698;
    case 0x2096a0u: goto L_2096a0;
    case 0x2096b0u: goto L_2096b0;
    case 0x2096b4u: goto L_2096b4;
    case 0x2096bcu: goto L_2096bc;
    case 0x2096ccu: goto L_2096cc;
    case 0x2096d4u: goto L_2096d4;
    case 0x2096dcu: goto L_2096dc;
    case 0x2096e4u: goto L_2096e4;
    case 0x2096f4u: goto L_2096f4;
    case 0x2096fcu: goto L_2096fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20acu))); // o_theSceMpeg
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x40u)));
    st<uint32_t>(call, (BZ_W(3) + 0xd4u), BZ_W(0)); if (call.callGuest(8, 0x20d3d8u, 0x2095e8u)) return; // _nextBit
L_2095e8:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(9) = 0x4e0000ull;
    BZ_D(4) = BZ_D(5) & 0xfull;
    BZ_D(3) = bozo::sx32(BZ_W(5) >> 4);
    BZ_D(2) = bozo::sx32(BZ_W(5) >> 8);
    BZ_D(8) = bozo::sx32(BZ_W(5) >> 20);
    BZ_D(2) = BZ_D(2) & 0xfffull;
    BZ_D(3) = BZ_D(3) & 0xfull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(7) = 0x4e0000ull;
    BZ_D(6) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(9) + 0x21f4u), BZ_W(4)); // o_frame_rate_code
    st<uint32_t>(call, (BZ_W(5) + 0x21f0u), BZ_W(3)); // o_aspect_ratio_information
    BZ_D(4) = BZ_SD(2) < 2801ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(6) + 0x21e0u), BZ_W(8)); // o_horizontal_size
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0x21e4u), BZ_W(2)); if (c) { goto L_209638; } } // o_vertical_size
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ad8u); if (call.callGuest(8, 0x209470u, 0x209638u)) return; // _Error
L_209638:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x209644u)) return; // _nextBit
L_209644:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) >> 1);
    BZ_D(7) = bozo::sx32(BZ_W(5) >> 12);
    BZ_D(3) = BZ_D(5) & 0x1ull;
    BZ_D(2) = BZ_D(2) & 0x3ffull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(4) + 0x2200u), BZ_W(3)); // o_constrained_parameters_flag
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x21fcu), BZ_W(2)); // o_vbv_buffer_size_value
    st<uint32_t>(call, (BZ_W(6) + 0x21f8u), BZ_W(7)); if (call.callGuest(8, 0x20d3d8u, 0x209678u)) return; // _nextBit
L_209678:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2960u), BZ_W(2)); if (c) { goto L_2096a0; } }
     if (call.callGuest(8, 0x20ce78u, 0x209688u)) return; // _waitIpuIdle
L_209688:;
    BZ_D(4) = 0x50000000ull; if (call.callGuest(8, 0x20ce48u, 0x209690u)) return; // _sendIpuCommand
L_209690:;
     if (call.callGuest(8, 0x20ce78u, 0x209698u)) return; // _waitIpuIdle
L_209698:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_2096b4;
L_2096a0:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = 0x50000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2140u); if (call.callGuest(8, 0x209b48u, 0x2096b0u)) return; // _setDefaultQM
L_2096b0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
L_2096b4:;
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x2096bcu)) return; // _nextBit
L_2096bc:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2964u), BZ_W(2)); if (c) { goto L_2096e4; } }
     if (call.callGuest(8, 0x20ce78u, 0x2096ccu)) return; // _waitIpuIdle
L_2096cc:;
    BZ_D(4) = 0x58000000ull; if (call.callGuest(8, 0x20ce48u, 0x2096d4u)) return; // _sendIpuCommand
L_2096d4:;
     if (call.callGuest(8, 0x20ce78u, 0x2096dcu)) return; // _waitIpuIdle
L_2096dc:;
     goto L_2096f4;
L_2096e4:;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(4) = 0x58000000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2180u); if (call.callGuest(8, 0x209b48u, 0x2096f4u)) return; // _setDefaultQM
L_2096f4:;
     if (call.callGuest(8, 0x20d810u, 0x2096fcu)) return; // _extensionAndUserData
L_2096fc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20acu)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x209718u); return; /* _initSeq */
    call.jumpGuest(0x209714u); return; // falls through
}
TMB_RESUMES(0x2095c0, 0x2095e8u, 0x209638u, 0x209644u, 0x209678u, 0x209688u, 0x209690u, 0x209698u, 0x2096a0u, 0x2096b0u, 0x2096b4u, 0x2096bcu, 0x2096ccu, 0x2096d4u, 0x2096dcu, 0x2096e4u, 0x2096f4u, 0x2096fcu);

// _initSeq
TMB_ROUTINE(0x209718, "_initSeq", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209794u: goto L_209794;
    case 0x2097dcu: goto L_2097dc;
    case 0x2097e0u: goto L_2097e0;
    case 0x2097ecu: goto L_2097ec;
    case 0x209824u: goto L_209824;
    case 0x209860u: goto L_209860;
    case 0x209870u: goto L_209870;
    case 0x209884u: goto L_209884;
    case 0x209898u: goto L_209898;
    case 0x209920u: goto L_209920;
    case 0x209930u: goto L_209930;
    case 0x209940u: goto L_209940;
    case 0x209950u: goto L_209950;
    case 0x20996cu: goto L_20996c;
    case 0x209988u: goto L_209988;
    case 0x2099a4u: goto L_2099a4;
    case 0x2099c4u: goto L_2099c4;
    case 0x2099e4u: goto L_2099e4;
    case 0x209a30u: goto L_209a30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(11) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2970u))); // o_isMpeg2
    { const bool c = BZ_D(12) != BZ_D(0); BZ_D(30) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x40u))); if (c) { goto L_209794; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = 0x4e0000ull;
    BZ_D(9) = 0x4e0000ull;
    BZ_D(10) = 0x4e0000ull;
    BZ_D(7) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(7) + 0x226cu), BZ_W(4)); // o_picture_structure
    st<uint32_t>(call, (BZ_W(5) + 0x2274u), BZ_W(2)); // o_frame_pred_frame_dct
    st<uint32_t>(call, (BZ_W(6) + 0x222cu), BZ_W(3)); // o_matrix_coefficients
    st<uint32_t>(call, (BZ_W(8) + 0x2208u), BZ_W(2)); // o_progressive_sequence
    st<uint32_t>(call, (BZ_W(9) + 0x220cu), BZ_W(2)); // o_chroma_format
    st<uint32_t>(call, (BZ_W(10) + 0x2288u), BZ_W(2)); // o_progressive_frame
L_209794:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21e0u))); // o_horizontal_size
    BZ_D(5) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x21ecu); // o_heightMB
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfu);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    { const bool c = BZ_D(12) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x21e8u), BZ_W(2)); if (c) { goto L_2097dc; } } // o_widthMB
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2208u))); // o_progressive_sequence
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = 0x4e0000ull; if (c) { goto L_2097e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21e4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1fu);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 5));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1); goto L_2097ec;
L_2097dc:;
    BZ_D(3) = 0x4e0000ull;
L_2097e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x21e4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfu);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
L_2097ec:;
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(22) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x21e8u)));
    BZ_D(23) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x21ecu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(6) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(22) + 0x21ccu), BZ_W(6)); // o_picWidth
    { const bool c = BZ_D(6) != BZ_D(4); st<uint32_t>(call, (BZ_W(23) + 0x21d0u), BZ_W(3)); if (c) { goto L_209824; } } // o_picHeight
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_209a30; } }
L_209824:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x180u);
    st<uint32_t>(call, (BZ_W(11) + 0x4u), BZ_W(3));
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    st<uint32_t>(call, BZ_W(11), BZ_W(6));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(30) + 0x108u);
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(2) + 0x21d4u), BZ_W(4)); // o_cWidth
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(16));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x21d8u), BZ_W(5)); // o_cHeight
    BZ_D(16) = bozo::sx32(BZ_W(16) >> 8); if (call.callGuest(8, 0x208d30u, 0x209860u)) return; // _alalcFree
L_209860:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x208d40u, 0x209870u)) return; // _alalcAlloc
L_209870:;
    st<uint32_t>(call, (BZ_W(30) + 0xfcu), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x208d40u, 0x209884u)) return; // _alalcAlloc
L_209884:;
    st<uint32_t>(call, (BZ_W(30) + 0x100u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x208d40u, 0x209898u)) return; // _alalcAlloc
L_209898:;
    st<uint32_t>(call, (BZ_W(30) + 0x104u), BZ_W(2));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2650u);
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(18) = 0x4e0000ull;
    BZ_D(19) = 0x4e0000ull;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0xfcu)));
    BZ_D(21) = 0x4e0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2310u); // o_refFrame0
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x2378u); // o_refFrame1
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x23e0u); // o_refFrame2
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2448u); // o_refTop0
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x24b0u); // o_refTop1
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x100u)));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x2518u); // o_refTop2
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(9) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x104u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(10) = 0x4e0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x2580u); // o_refBot0
    BZ_D(11) = 0x4e0000ull;
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x25e8u); // o_refBot1
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2)); if (call.callGuest(8, 0x209a60u, 0x209920u)) return; // _initRefImages
L_209920:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u))); if (call.callGuest(8, 0x2095a0u, 0x209930u)) return; // _RefImageInit
L_209930:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u))); if (call.callGuest(8, 0x2095a0u, 0x209940u)) return; // _RefImageInit
L_209940:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u))); if (call.callGuest(8, 0x2095a0u, 0x209950u)) return; // _RefImageInit
L_209950:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 31);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1)); if (call.callGuest(8, 0x2095a0u, 0x20996cu)) return; // _RefImageInit
L_20996c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 31);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1)); if (call.callGuest(8, 0x2095a0u, 0x209988u)) return; // _RefImageInit
L_209988:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 31);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1)); if (call.callGuest(8, 0x2095a0u, 0x2099a4u)) return; // _RefImageInit
L_2099a4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2580u); // o_refBot0
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 31);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1)); if (call.callGuest(8, 0x2095a0u, 0x2099c4u)) return; // _RefImageInit
L_2099c4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x25e8u); // o_refBot1
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 31);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1)); if (call.callGuest(8, 0x2095a0u, 0x2099e4u)) return; // _RefImageInit
L_2099e4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x21d0u)));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2650u); // o_refBot2
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x21ccu)));
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 31);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 1));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); call.jumpGuest(0x2095a0u); return; /* _RefImageInit */
L_209a30:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x209718, 0x209794u, 0x2097dcu, 0x2097e0u, 0x2097ecu, 0x209824u, 0x209860u, 0x209870u, 0x209884u, 0x209898u, 0x209920u, 0x209930u, 0x209940u, 0x209950u, 0x20996cu, 0x209988u, 0x2099a4u, 0x2099c4u, 0x2099e4u, 0x209a30u);

// _initRefImages
TMB_ROUTINE(0x209a60, "_initRefImages", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(12) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x21ccu))); // o_picWidth
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x21d0u))); // o_picHeight
    BZ_D(14) = 0xfff0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(14) = BZ_D(14) | 0xffffull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x180u);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1ffu);
    if (BZ_D(16) != 0) BZ_D(2) = BZ_D(3);
    BZ_D(17) = BZ_D(12) & BZ_D(14);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 9));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(19) = 0x20000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x68u)));
    BZ_D(17) = BZ_D(17) | BZ_D(19);
    BZ_D(15) = BZ_D(13) & BZ_D(14);
    st<uint32_t>(call, BZ_W(4), BZ_W(17));
    BZ_D(12) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(15) = BZ_D(15) | BZ_D(19);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(18));
    st<uint32_t>(call, BZ_W(5), BZ_W(15));
    BZ_D(12) = BZ_D(12) & BZ_D(14);
    BZ_D(12) = BZ_D(12) | BZ_D(19);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(13) = bozo::sx32(BZ_W(3) + BZ_W(13));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(3) = BZ_D(20) & BZ_D(14);
    BZ_D(13) = BZ_D(13) & BZ_D(14);
    BZ_D(3) = BZ_D(3) | BZ_D(19);
    BZ_D(2) = BZ_D(2) & BZ_D(14);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(13) = BZ_D(13) | BZ_D(19);
    st<uint32_t>(call, BZ_W(7), BZ_W(17));
    BZ_D(2) = BZ_D(2) | BZ_D(19);
    st<uint32_t>(call, BZ_W(8), BZ_W(15));
    st<uint32_t>(call, BZ_W(9), BZ_W(3));
    st<uint32_t>(call, BZ_W(10), BZ_W(12));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    st<uint32_t>(call, BZ_W(11), BZ_W(13));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}

// _setDefaultQM
TMB_ROUTINE(0x209b48, "_setDefaultQM", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209b7cu: goto L_209b7c;
    case 0x209b84u: goto L_209b84;
    case 0x209b94u: goto L_209b94;
    case 0x209bd4u: goto L_209bd4;
    case 0x209bdcu: goto L_209bdc;
    case 0x209bf0u: goto L_209bf0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20acu))); // o_theSceMpeg
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x208be8u, 0x209b7cu)) return; // _dispatchMpegCallback
L_209b7c:;
     if (call.callGuest(8, 0x20ce78u, 0x209b84u)) return; // _waitIpuIdle
L_209b84:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); if (call.callGuest(8, 0x20ce78u, 0x209b94u)) return; // _waitIpuIdle
L_209b94:;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) | 0xb410ull;
    BZ_D(16) = BZ_D(16) & BZ_D(2);
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(16));
    BZ_D(4) = BZ_D(4) | 0xb420ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = BZ_D(2) | 0xb400ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); if (call.callGuest(8, 0x20ce48u, 0x209bd4u)) return; // _sendIpuCommand
L_209bd4:;
     if (call.callGuest(8, 0x20ce78u, 0x209bdcu)) return; // _waitIpuIdle
L_209bdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20acu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x208be8u, 0x209bf0u)) return; // _dispatchMpegCallback
L_209bf0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x209b48, 0x209b7cu, 0x209b84u, 0x209b94u, 0x209bd4u, 0x209bdcu, 0x209bf0u);

// _sequenceExtension
TMB_ROUTINE(0x209c08, "_sequenceExtension", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209c38u: goto L_209c38;
    case 0x209c40u: goto L_209c40;
    case 0x209c7cu: goto L_209c7c;
    case 0x209ca0u: goto L_209ca0;
    case 0x209cf4u: goto L_209cf4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(2) + 0x2970u), BZ_W(16)); if (call.callGuest(8, 0x20bbd8u, 0x209c38u)) return; // _ipuSetMPEG1
L_209c38:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x20d3d8u, 0x209c40u)) return; // _nextBit
L_209c40:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) >> 1);
    BZ_D(2) = bozo::sx32(BZ_W(17) >> 17);
    BZ_D(20) = BZ_D(3) & 0xfffull;
    BZ_D(2) = BZ_D(2) & 0x3ull;
    BZ_D(4) = bozo::sx32(BZ_W(17) >> 13);
    BZ_D(3) = bozo::sx32(BZ_W(17) >> 15);
    BZ_D(19) = BZ_D(4) & 0x3ull;
    BZ_D(18) = BZ_D(3) & 0x3ull;
    { const bool c = BZ_D(2) == BZ_D(16); st<uint32_t>(call, (BZ_W(5) + 0x220cu), BZ_W(2)); if (c) { goto L_209c7c; } } // o_chroma_format
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4af0u); if (call.callGuest(8, 0x209470u, 0x209c7cu)) return; // _Error
L_209c7c:;
    BZ_D(4) = bozo::sx32(BZ_W(17) >> 20);
    BZ_D(16) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) >> 19);
    st<uint32_t>(call, (BZ_W(16) + 0x2204u), BZ_W(4)); // o_profile_and_level_indication
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(3) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x2208u), BZ_W(2)); // o_progressive_sequence
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x20d3d8u, 0x209ca0u)) return; // _nextBit
L_209ca0:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = 0x4e0000ull;
    BZ_D(2) = BZ_D(17) & 0x1full;
    BZ_D(3) = bozo::sx32(BZ_W(17) >> 5);
    BZ_D(4) = bozo::sx32(BZ_W(17) >> 7);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2204u)));
    BZ_D(3) = BZ_D(3) & 0x3ull;
    BZ_D(4) = BZ_D(4) & 0x1ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(7) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(6) + 0x2218u), BZ_W(2)); // o_frame_rate_extension_d
    BZ_D(16) = bozo::sx32(BZ_W(17) >> 8);
    st<uint32_t>(call, (BZ_W(5) + 0x2214u), BZ_W(3)); // o_frame_rate_extension_n
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x48u);
    { const bool c = BZ_D(8) == BZ_D(2); st<uint32_t>(call, (BZ_W(7) + 0x2210u), BZ_W(4)); if (c) { goto L_209cf4; } } // o_low_delay
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x58u);
    { const bool c = BZ_D(8) == BZ_D(2); BZ_D(4) = 0x4f0000ull; if (c) { goto L_209cf4; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b18u); if (call.callGuest(8, 0x209470u, 0x209cf4u)) return; // _Error
L_209cf4:;
    BZ_D(12) = 0x4e0000ull;
    BZ_D(13) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x21e0u))); // o_horizontal_size
    BZ_D(11) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x21e4u))); // o_vertical_size
    BZ_D(10) = 0x4e0000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x21f8u))); // o_bit_rate_value
    BZ_D(8) = bozo::sx32(BZ_W(20) << 18);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x21fcu))); // o_vbv_buffer_size_value
    BZ_D(9) = bozo::sx32(BZ_W(16) << 10);
    BZ_D(4) = bozo::sx32(BZ_W(18) << 12);
    BZ_D(5) = BZ_D(5) & 0xfffull;
    BZ_D(2) = bozo::sx32(BZ_W(19) << 12);
    BZ_D(3) = BZ_D(3) & 0xfffull;
    BZ_D(4) = BZ_D(4) | BZ_D(5);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(9));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(12) + 0x21e0u), BZ_W(4)); // o_horizontal_size
    st<uint32_t>(call, (BZ_W(13) + 0x21e4u), BZ_W(2)); // o_vertical_size
    st<uint32_t>(call, (BZ_W(11) + 0x21f8u), BZ_W(7)); // o_bit_rate_value
    st<uint32_t>(call, (BZ_W(10) + 0x21fcu), BZ_W(6)); // o_vbv_buffer_size_value
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x209c08, 0x209c38u, 0x209c40u, 0x209c7cu, 0x209ca0u, 0x209cf4u);

// _sequenceDisplayExtension
TMB_ROUTINE(0x209d70, "_sequenceDisplayExtension", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x209d90u: goto L_209d90;
    case 0x209d9cu: goto L_209d9c;
    case 0x209db0u: goto L_209db0;
    case 0x209dc0u: goto L_209dc0;
    case 0x209dd0u: goto L_209dd0;
    case 0x209dd4u: goto L_209dd4;
    case 0x209de0u: goto L_209de0;
    case 0x209df0u: goto L_209df0;
    case 0x209df8u: goto L_209df8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x209d90u)) return; // _nextBit
L_209d90:;
    st<uint32_t>(call, (BZ_W(16) + 0x221cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x209d9cu)) return; // _nextBit
L_209d9c:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2220u), BZ_W(2)); if (c) { goto L_209dd4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x209db0u)) return; // _nextBit
L_209db0:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2224u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20d3d8u, 0x209dc0u)) return; // _nextBit
L_209dc0:;
    BZ_D(16) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2228u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x20d3d8u, 0x209dd0u)) return; // _nextBit
L_209dd0:;
    st<uint32_t>(call, (BZ_W(16) + 0x222cu), BZ_W(2));
L_209dd4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(16) = 0x4e0000ull; if (call.callGuest(8, 0x20d3d8u, 0x209de0u)) return; // _nextBit
L_209de0:;
    BZ_D(17) = 0x4e0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2230u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20d3d8u, 0x209df0u)) return; // _nextBit
L_209df0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x20d3d8u, 0x209df8u)) return; // _nextBit
L_209df8:;
    st<uint32_t>(call, (BZ_W(17) + 0x2234u), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x209d70, 0x209d90u, 0x209d9cu, 0x209db0u, 0x209dc0u, 0x209dd0u, 0x209dd4u, 0x209de0u, 0x209df0u, 0x209df8u);

// _sequenceScalableExtension
TMB_ROUTINE(0x209e10, "_sequenceScalableExtension", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b38u); call.jumpGuest(0x209470u); return; /* _Error */
    call.jumpGuest(0x209e1cu); return; // falls through
}

// _unknown_extension
TMB_ROUTINE(0x209e20, "_unknown_extension", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b68u); call.jumpGuest(0x209470u); return; /* _Error */
    call.jumpGuest(0x209e2cu); return; // falls through
}

// _pictureSpatialScalableExtension
TMB_ROUTINE(0x209e30, "_pictureSpatialScalableExtension", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b80u); call.jumpGuest(0x209470u); return; /* _Error */
    call.jumpGuest(0x209e3cu); return; // falls through
}

// _pictureTemporalScalableExtension
TMB_ROUTINE(0x209e40, "_pictureTemporalScalableExtension", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4bb8u); call.jumpGuest(0x209470u); return; /* _Error */
    call.jumpGuest(0x209e4cu); return; // falls through
}

}
