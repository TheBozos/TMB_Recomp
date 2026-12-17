// TMB decompilation: movie, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// playMpegMovie__FPc
TMB_ROUTINE(0x1ded38, "playMpegMovie__FPc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ded54u: goto L_1ded54;
    case 0x1ded5cu: goto L_1ded5c;
    case 0x1ded70u: goto L_1ded70;
    case 0x1ded78u: goto L_1ded78;
    case 0x1ded90u: goto L_1ded90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); if (call.callGuest(8, 0x1fede8u, 0x1ded54u)) return; // voBufReset__FP5VoBuf
L_1ded54:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x225d80u, 0x1ded5cu)) return;
L_1ded5c:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x280u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ae8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xe0u); if (call.callGuest(8, 0x1c1310u, 0x1ded70u)) return; // dispCreate__FP8_Displayii
L_1ded70:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1df500u, 0x1ded78u)) return; // initAll__FPc
L_1ded78:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(6) = 0x4c0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a30u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4b20u); if (call.callGuest(8, 0x1df1a0u, 0x1ded90u)) return; // readMpeg__FP8VideoDecP7ReadBufP7StrFile
L_1ded90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1df738u); return; /* termAll__Fv */
    call.jumpGuest(0x1deda0u); return; // falls through
}
TMB_RESUMES(0x1ded38, 0x1ded54u, 0x1ded5cu, 0x1ded70u, 0x1ded78u, 0x1ded90u);

TMB_WAITS(0x1ded38);
// playMpegMovieWithDB__FPcbi
TMB_ROUTINE(0x1deda0, "playMpegMovieWithDB__FPcbi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dedc8u: goto L_1dedc8;
    case 0x1dedd4u: goto L_1dedd4;
    case 0x1dede8u: goto L_1dede8;
    case 0x1dedf0u: goto L_1dedf0;
    case 0x1dee10u: goto L_1dee10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u), BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb0cu), BZ_W(6)); if (call.callGuest(8, 0x1fede8u, 0x1dedc8u)) return; // voBufReset__FP5VoBuf
L_1dedc8:;
    BZ_D(16) = 0x4c0000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x225d80u, 0x1dedd4u)) return;
L_1dedd4:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x280u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xe0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ae8u); if (call.callGuest(8, 0x1c1310u, 0x1dede8u)) return; // dispCreate__FP8_Displayii
L_1dede8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1df500u, 0x1dedf0u)) return; // initAll__FPc
L_1dedf0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4b20u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb04u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcaf8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb08u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb00u), BZ_W(2)); if (call.callGuest(8, 0x1dee30u, 0x1dee10u)) return; // updateMpegMovieDecoding__Fb
L_1dee10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4b20u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcad8u), BZ_W(3));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1deda0, 0x1dedc8u, 0x1dedd4u, 0x1dede8u, 0x1dedf0u, 0x1dee10u);

TMB_WAITS(0x1deda0);
// isAudioOK__Fv
TMB_ROUTINE(0x1df4c8, "isAudioOK__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df4e4u: goto L_1df4e4;
    case 0x1df4ecu: goto L_1df4ec;
    case 0x1df4f4u: goto L_1df4f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1df4ec; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200e10u, 0x1df4e4u)) return; // audioDecIsPreset__FP8AudioDec
L_1df4e4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_1df4f4;
L_1df4ec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1df4f4:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1df4c8, 0x1df4e4u, 0x1df4ecu, 0x1df4f4u);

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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcadcu), BZ_W(0));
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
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
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x4a30u);
    BZ_D(10) = 0x670000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf0u)));
    BZ_D(6) = 0x130000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcae8u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x2a40u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x5a40u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0xb800ull; if (call.callGuest(8, 0x1fe590u, 0x1df590u)) return; // videoDecCreate__FP8VideoDecPUciPUI80T3iP9TimeStampi
L_1df590:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = 0x680000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb280u);
    BZ_D(6) = BZ_D(0) | 0xc000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6000u); if (call.callGuest(8, 0x200c08u, 0x1df5acu)) return;
L_1df5ac:;
    BZ_D(7) = 0x1f0000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc2c8u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe698u, 0x1df5c8u)) return; // videoDecSetStream__FP8VideoDeciiPFP7sceMpegP13sceMpegCbDataPv_iPv
L_1df5c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = 0x1f0000ull; if (c) { goto L_1df5ec; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc3e8u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe698u, 0x1df5ecu)) return; // videoDecSetStream__FP8VideoDeciiPFP7sceMpegP13sceMpegCbDataPv_iPv
L_1df5ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcae0u)));
    BZ_D(2) = 0xfff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = 0x20000000ull;
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(4) = 0x4c0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcae4u)));
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1fed98u, 0x1df618u)) return; // voBufCreate__FP5VoBufP6VoDataP5VoTagi
L_1df618:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x4c0000ull;
    BZ_D(3) = 0x1e0000ull;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4ba0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffff7e8u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6a80u);
    BZ_D(16) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffee70u);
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb18u), BZ_W(2)); if (call.callGuest(8, 0x2233c0u, 0x1df670u)) return;
L_1df670:;
    BZ_D(3) = 0x4c0000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4bd0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7280u);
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb14u), BZ_W(2)); if (call.callGuest(8, 0x2233c0u, 0x1df6bcu)) return;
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
// ErrMessage__FPc
TMB_ROUTINE(0x1df800, "ErrMessage__FPc", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2fe0u); call.tailGuest(0x21d1c8u); return;
}

TMB_WAITS(0x1df800);
// proceedAudio__Fv
TMB_ROUTINE(0x1df810, "proceedAudio__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df824u: goto L_1df824;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = 0x4c0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200e80u, 0x1df824u)) return;
L_1df824:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1df810, 0x1df824u);

TMB_WAITS(0x1df810);
// _GLOBAL_$I$movieRequested
TMB_ROUTINE(0x1df878, "_GLOBAL_$I$movieRequested", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4b20u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb00u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcaf8u), BZ_W(3)); return; }
}

}
