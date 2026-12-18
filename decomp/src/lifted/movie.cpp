// TMB decompilation: movie, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// switchThread__Fv
TMB_ROUTINE(0x1df4c0, "switchThread__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); call.tailGuest(0x223450u); return;
}

TMB_PORT_ORIGINAL(0x1df4c0);
TMB_WAITS(0x1df4c0);
// initAll__FPc
TMB_ROUTINE(0x1df500, "initAll__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df550u: goto L_1df550;
    case 0x1df558u: goto L_1df558;
    case 0x1df590u: goto L_1df590;
    case 0x1df5acu: goto L_1df5ac;
    case 0x1df5c8u: goto L_1df5c8;
    case 0x1df5ecu: goto L_1df5ec;
    case 0x1df618u: goto L_1df618;
    case 0x1df660u: goto L_1df660;
    case 0x1df670u: goto L_1df670;
    case 0x1df6acu: goto L_1df6ac;
    case 0x1df6bcu: goto L_1df6bc;
    case 0x1df6ccu: goto L_1df6cc;
    case 0x1df6dcu: goto L_1df6dc;
    case 0x1df6e0u: goto L_1df6e0;
    case 0x1df6f0u: goto L_1df6f0;
    case 0x1df6fcu: goto L_1df6fc;
    case 0x1df710u: goto L_1df710;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint32_t>(call, BZ_GP(sym::movieIsCompletelyFinished), BZ_W(0));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(5) = 0x10000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(5) = BZ_D(5) | 0xe000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = 0x10000000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::readBuf)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(2) | 0x3ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
     if (call.callGuest(8, 0x1ec5f8u, 0x1df550u)) return; // readBufCreate__FP7ReadBuf
L_1df550:;
     if (call.callGuest(8, 0x2086b8u, 0x1df558u)) return;
L_1df558:;
    BZ_D(2) = 0x4c0000ull;
    BZ_D(8) = 0x670000ull;
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x4a30u); // videoDec
    BZ_D(10) = 0x670000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::mpegWork)));
    BZ_D(6) = 0x130000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viBufData)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x2a40u); // timeStamp_36
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x5a40u); // viBufTag
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0xb800ull; if (call.callGuest(8, 0x1fe590u, 0x1df590u)) return; // videoDecCreate__FP8VideoDecPUciPUI80T3iP9TimeStampi
L_1df590:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = 0x680000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); // audioDec
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb280u); // audioBuff
    BZ_D(6) = BZ_D(0) | 0xc000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6000u); if (call.callGuest(8, 0x200c08u, 0x1df5acu)) return;
L_1df5ac:;
    BZ_D(7) = 0x1f0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::readBuf)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc2c8u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe698u, 0x1df5c8u)) return; // videoDecSetStream__FP8VideoDeciiPFP7sceMpegP13sceMpegCbDataPv_iPv
L_1df5c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isWithAudio)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = 0x1f0000ull; if (c) { goto L_1df5ec; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::readBuf)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc3e8u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe698u, 0x1df5ecu)) return; // videoDecSetStream__FP8VideoDeciiPFP7sceMpegP13sceMpegCbDataPv_iPv
L_1df5ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::voBufData)));
    BZ_D(2) = 0xfff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = 0x20000000ull;
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(4) = 0x4c0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::voBufTag)));
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); // voBuf
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1fed98u, 0x1df618u)) return; // voBufCreate__FP5VoBufP6VoDataP5VoTagi
L_1df618:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x4c0000ull;
    BZ_D(3) = 0x1e0000ull;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4ba0u); // th_param01
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff7e8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6a80u); // defStack
    BZ_D(16) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffee70u); // o_gp
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x800u);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x2233a0u, 0x1df660u)) return;
L_1df660:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::defaultTh), BZ_W(2)); if (call.callGuest(8, 0x2233c0u, 0x1df670u)) return;
L_1df670:;
    BZ_D(3) = 0x4c0000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4bd0u); // th_param02
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7280u); // videoDecStack
    BZ_D(2) = 0x200000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4000u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffe8e8u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(0)); if (call.callGuest(8, 0x2233a0u, 0x1df6acu)) return;
L_1df6ac:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_GP(sym::videoDecTh), BZ_W(2)); if (call.callGuest(8, 0x2233c0u, 0x1df6bcu)) return;
L_1df6bc:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b20u); if (call.callGuest(8, 0x1ee8d8u, 0x1df6ccu)) return; // strFileOpen__FP7StrFilePc
L_1df6cc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x1c0000ull; if (c) { goto L_1df6e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2231c0u, 0x1df6dcu)) return; // Exit
L_1df6dc:;
    BZ_D(5) = 0x1c0000ull;
L_1df6e0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1890u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223280u, 0x1df6f0u)) return;
L_1df6f0:;
    st<uint32_t>(call, (BZ_W(18) + 0xb4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x224090u, 0x1df6fcu)) return;
L_1df6fc:;
    BZ_D(5) = 0x1c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x19d8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2232b0u, 0x1df710u)) return;
L_1df710:;
    st<uint32_t>(call, (BZ_W(18) + 0xb0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.tailGuest(0x224160u); return;
}
TMB_RESUMES(0x1df500, 0x1df550u, 0x1df558u, 0x1df590u, 0x1df5acu, 0x1df5c8u, 0x1df5ecu, 0x1df618u, 0x1df660u, 0x1df670u, 0x1df6acu, 0x1df6bcu, 0x1df6ccu, 0x1df6dcu, 0x1df6e0u, 0x1df6f0u, 0x1df6fcu, 0x1df710u);

TMB_WAITS(0x1df500);
// termAll__Fv
TMB_ROUTINE(0x1df738, "termAll__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df750u: goto L_1df750;
    case 0x1df75cu: goto L_1df75c;
    case 0x1df764u: goto L_1df764;
    case 0x1df76cu: goto L_1df76c;
    case 0x1df774u: goto L_1df774;
    case 0x1df77cu: goto L_1df77c;
    case 0x1df784u: goto L_1df784;
    case 0x1df794u: goto L_1df794;
    case 0x1df79cu: goto L_1df79c;
    case 0x1df7a8u: goto L_1df7a8;
    case 0x1df7b0u: goto L_1df7b0;
    case 0x1df7bcu: goto L_1df7bc;
    case 0x1df7c8u: goto L_1df7c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::readBuf)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4c0000ull; if (call.callGuest(8, 0x1ec618u, 0x1df750u)) return; // readBufDelete__FP7ReadBuf
L_1df750:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); if (call.callGuest(8, 0x1fede0u, 0x1df75cu)) return; // voBufDelete__FP5VoBuf
L_1df75c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::videoDecTh))); if (call.callGuest(8, 0x2233f0u, 0x1df764u)) return;
L_1df764:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::videoDecTh))); if (call.callGuest(8, 0x2233b0u, 0x1df76cu)) return;
L_1df76c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::defaultTh))); if (call.callGuest(8, 0x2233f0u, 0x1df774u)) return;
L_1df774:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::defaultTh))); if (call.callGuest(8, 0x2233b0u, 0x1df77cu)) return;
L_1df77c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x2240f8u, 0x1df784u)) return;
L_1df784:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4a30u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); if (call.callGuest(8, 0x2232d0u, 0x1df794u)) return;
L_1df794:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x224028u, 0x1df79cu)) return;
L_1df79c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x2232a0u, 0x1df7a8u)) return;
L_1df7a8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe6d8u, 0x1df7b0u)) return; // videoDecDelete__FP8VideoDec
L_1df7b0:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200cc8u, 0x1df7bcu)) return; // audioDecDelete__FP8AudioDec
L_1df7bc:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b20u); if (call.callGuest(8, 0x1eea80u, 0x1df7c8u)) return; // strFileClose__FP7StrFile
L_1df7c8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::movieIsPlaying), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::movieIsCompletelyFinished), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::movieRequested), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1df738, 0x1df750u, 0x1df75cu, 0x1df764u, 0x1df76cu, 0x1df774u, 0x1df77cu, 0x1df784u, 0x1df794u, 0x1df79cu, 0x1df7a8u, 0x1df7b0u, 0x1df7bcu, 0x1df7c8u);

TMB_PORT_ORIGINAL(0x1df738);
TMB_WAITS(0x1df738);
// loadImage__FPUi
TMB_ROUTINE(0x1df838, "loadImage__FPUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(5) | 0xa030ull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1df850u)) { st<uint32_t>(call, BZ_W(5), BZ_W(4)); }
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1df858u)) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x105u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1df868u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    { return; }
}

TMB_PORT_ORIGINAL(0x1df838);
}
