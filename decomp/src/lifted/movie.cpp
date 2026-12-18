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
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpOriginal(0x1df738u); return; /* termAll__Fv */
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
// updateMpegMovieDecoding__Fb
TMB_ROUTINE(0x1dee30, "updateMpegMovieDecoding__Fb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1dee70u: goto L_1dee70;
    case 0x1dee80u: goto L_1dee80;
    case 0x1dee94u: goto L_1dee94;
    case 0x1dee9cu: goto L_1dee9c;
    case 0x1deec0u: goto L_1deec0;
    case 0x1deeccu: goto L_1deecc;
    case 0x1deed4u: goto L_1deed4;
    case 0x1deee0u: goto L_1deee0;
    case 0x1deee8u: goto L_1deee8;
    case 0x1deef0u: goto L_1deef0;
    case 0x1def08u: goto L_1def08;
    case 0x1def10u: goto L_1def10;
    case 0x1def18u: goto L_1def18;
    case 0x1def28u: goto L_1def28;
    case 0x1def30u: goto L_1def30;
    case 0x1def38u: goto L_1def38;
    case 0x1def40u: goto L_1def40;
    case 0x1def48u: goto L_1def48;
    case 0x1def50u: goto L_1def50;
    case 0x1def64u: goto L_1def64;
    case 0x1def70u: goto L_1def70;
    case 0x1def80u: goto L_1def80;
    case 0x1def90u: goto L_1def90;
    case 0x1def98u: goto L_1def98;
    case 0x1def9cu: goto L_1def9c;
    case 0x1defb0u: goto L_1defb0;
    case 0x1defc4u: goto L_1defc4;
    case 0x1deff0u: goto L_1deff0;
    case 0x1df000u: goto L_1df000;
    case 0x1df010u: goto L_1df010;
    case 0x1df018u: goto L_1df018;
    case 0x1df024u: goto L_1df024;
    case 0x1df04cu: goto L_1df04c;
    case 0x1df05cu: goto L_1df05c;
    case 0x1df068u: goto L_1df068;
    case 0x1df07cu: goto L_1df07c;
    case 0x1df080u: goto L_1df080;
    case 0x1df094u: goto L_1df094;
    case 0x1df0a4u: goto L_1df0a4;
    case 0x1df0b4u: goto L_1df0b4;
    case 0x1df0c8u: goto L_1df0c8;
    case 0x1df0d4u: goto L_1df0d4;
    case 0x1df0d8u: goto L_1df0d8;
    case 0x1df0e8u: goto L_1df0e8;
    case 0x1df0fcu: goto L_1df0fc;
    case 0x1df108u: goto L_1df108;
    case 0x1df128u: goto L_1df128;
    case 0x1df130u: goto L_1df130;
    case 0x1df138u: goto L_1df138;
    case 0x1df148u: goto L_1df148;
    case 0x1df150u: goto L_1df150;
    case 0x1df154u: goto L_1df154;
    case 0x1df15cu: goto L_1df15c;
    case 0x1df16cu: goto L_1df16c;
    case 0x1df180u: goto L_1df180;
    case 0x1df184u: goto L_1df184;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb0cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = 0x4c0000ull;
    BZ_D(16) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x4a30u);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1fe720u, 0x1dee70u)) return; // videoDecGetState__FP8VideoDec
L_1dee70:;
    { const bool c = BZ_D(2) != BZ_D(19);  if (c) { goto L_1dee9c; } }
     if (call.callGuest(8, 0x1c1a48u, 0x1dee80u)) return; // endDisplay__Fv
L_1dee80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4c0000ull; if (c) { goto L_1def38; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200c80u, 0x1dee94u)) return;
L_1dee94:;
     goto L_1def38;
L_1dee9c:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb00u))); if (c) { goto L_1def9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb04u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u))); if (c) { goto L_1def48; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1deecc; } }
     if (call.callGuest(8, 0x1df810u, 0x1deec0u)) return; // proceedAudio__Fv
L_1deec0:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200c80u, 0x1deeccu)) return;
L_1deecc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe710u, 0x1deed4u)) return;
L_1deed4:;
     goto L_1deee8;
L_1deee0:;
     if (call.callGuest(8, 0x1df4c0u, 0x1deee8u)) return;
L_1deee8:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4a30u); if (call.callGuest(8, 0x1fe7d0u, 0x1deef0u)) return;
L_1deef0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4c0000ull; if (c) { if (call.checkpoint(32, 0x1deee0u)) return; goto L_1deee0; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x4a30u); goto L_1def10;
L_1def08:;
     if (call.callGuest(8, 0x1df4c0u, 0x1def10u)) return;
L_1def10:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe8a0u, 0x1def18u)) return; // videoDecIsFlushed__FP8VideoDec
L_1def18:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1def30; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe720u, 0x1def28u)) return; // videoDecGetState__FP8VideoDec
L_1def28:;
    { const bool c = BZ_D(2) != BZ_D(17);  if (c) { if (call.checkpoint(32, 0x1def08u)) return; goto L_1def08; } }
L_1def30:;
     if (call.callGuest(8, 0x1c1a48u, 0x1def38u)) return; // endDisplay__Fv
L_1def38:;
     if (call.callGuest(8, 0x1df738u, 0x1def40u)) return;
L_1def40:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1df184;
L_1def48:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c1a10u, 0x1def50u)) return; // startDisplay__Fi
L_1def50:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4c0000ull; if (c) { goto L_1def64; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200e28u, 0x1def64u)) return; // audioDecStart__FP8AudioDec
L_1def64:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb04u), BZ_W(20));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe8a0u, 0x1def70u)) return; // videoDecIsFlushed__FP8VideoDec
L_1def70:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1def90; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe720u, 0x1def80u)) return; // videoDecGetState__FP8VideoDec
L_1def80:;
    { const bool c = BZ_D(2) == BZ_D(19);  if (c) { goto L_1def90; } }
     if (call.callGuest(8, 0x1df4c0u, 0x1def90u)) return;
L_1def90:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4a30u); if (call.callGuest(8, 0x1fe710u, 0x1def98u)) return;
L_1def98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb00u)));
L_1def9c:;
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb04u))); if (c) { goto L_1df0d8; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4a30u); if (call.callGuest(8, 0x1fe720u, 0x1defb0u)) return; // videoDecGetState__FP8VideoDec
L_1defb0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu))); if (c) { goto L_1df0d4; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1ec620u, 0x1defc4u)) return; // readBufBeginPut__FP7ReadBufPPUc
L_1defc4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = BZ_D(0) | 0xffffull; if (c) { goto L_1df010; } }
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4c0000ull; if (c) { goto L_1df010; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b20u);
    BZ_D(6) = 0x10000ull; if (call.callGuest(8, 0x1eeab0u, 0x1deff0u)) return; // strFileRead__FP7StrFilePvi
L_1deff0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb30u), BZ_W(2)); if (call.callGuest(8, 0x1ec650u, 0x1df000u)) return; // readBufEndPut__FP7ReadBufi
L_1df000:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb30u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcaf8u), BZ_W(3));
L_1df010:;
     if (call.callGuest(8, 0x1df4c0u, 0x1df018u)) return;
L_1df018:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1ec698u, 0x1df024u)) return; // readBufBeginGet__FP7ReadBufPPUc
L_1df024:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(6) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu))); if (c) { goto L_1df068; } }
    BZ_D(3) = 0x50000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x4a30u);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x207b68u, 0x1df04cu)) return;
L_1df04c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ec6e0u, 0x1df05cu)) return; // readBufEndGet__FP7ReadBufi
L_1df05c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb00u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(16));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb00u), BZ_W(3));
L_1df068:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb04u))); if (c) { goto L_1df080; } }
     if (call.callGuest(8, 0x1df810u, 0x1df07cu)) return; // proceedAudio__Fv
L_1df07c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb04u)));
L_1df080:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1df184; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); if (call.callGuest(8, 0x1fee00u, 0x1df094u)) return; // voBufIsFull__FP5VoBuf
L_1df094:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1df184; } }
     if (call.callGuest(8, 0x1df4c8u, 0x1df0a4u)) return; // isAudioOK__Fv
L_1df0a4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1df184; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c1a10u, 0x1df0b4u)) return; // startDisplay__Fi
L_1df0b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4c0000ull; if (c) { goto L_1df0c8; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200e28u, 0x1df0c8u)) return; // audioDecStart__FP8AudioDec
L_1df0c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb04u), BZ_W(2)); goto L_1df180;
L_1df0d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb04u)));
L_1df0d8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb10u))); if (c) { goto L_1df108; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c1a10u, 0x1df0e8u)) return; // startDisplay__Fi
L_1df0e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4c0000ull; if (c) { goto L_1df0fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200e28u, 0x1df0fcu)) return; // audioDecStart__FP8AudioDec
L_1df0fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb04u), BZ_W(2)); goto L_1df150;
L_1df108:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x4a30u); if (c) { goto L_1df154; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = 0x4c0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0x4a30u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb10u), BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1df130;
L_1df128:;
     if (call.callGuest(8, 0x1df4c0u, 0x1df130u)) return;
L_1df130:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe7d0u, 0x1df138u)) return;
L_1df138:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(18) + 0x4a30u); goto L_1df154; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe720u, 0x1df148u)) return; // videoDecGetState__FP8VideoDec
L_1df148:;
    { const bool c = BZ_D(2) != BZ_D(17);  if (c) { if (call.checkpoint(32, 0x1df128u)) return; goto L_1df128; } }
L_1df150:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x4a30u);
L_1df154:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe8a0u, 0x1df15cu)) return; // videoDecIsFlushed__FP8VideoDec
L_1df15c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1df184; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe720u, 0x1df16cu)) return; // videoDecGetState__FP8VideoDec
L_1df16c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1df184; } }
     if (call.callGuest(8, 0x1df4c0u, 0x1df180u)) return;
L_1df180:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1df184:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1dee30, 0x1dee70u, 0x1dee80u, 0x1dee94u, 0x1dee9cu, 0x1deec0u, 0x1deeccu, 0x1deed4u, 0x1deee0u, 0x1deee8u, 0x1deef0u, 0x1def08u, 0x1def10u, 0x1def18u, 0x1def28u, 0x1def30u, 0x1def38u, 0x1def40u, 0x1def48u, 0x1def50u, 0x1def64u, 0x1def70u, 0x1def80u, 0x1def90u, 0x1def98u, 0x1def9cu, 0x1defb0u, 0x1defc4u, 0x1deff0u, 0x1df000u, 0x1df010u, 0x1df018u, 0x1df024u, 0x1df04cu, 0x1df05cu, 0x1df068u, 0x1df07cu, 0x1df080u, 0x1df094u, 0x1df0a4u, 0x1df0b4u, 0x1df0c8u, 0x1df0d4u, 0x1df0d8u, 0x1df0e8u, 0x1df0fcu, 0x1df108u, 0x1df128u, 0x1df130u, 0x1df138u, 0x1df148u, 0x1df150u, 0x1df154u, 0x1df15cu, 0x1df16cu, 0x1df180u, 0x1df184u);

TMB_WAITS(0x1dee30);
// readMpeg__FP8VideoDecP7ReadBufP7StrFile
TMB_ROUTINE(0x1df1a0, "readMpeg__FP8VideoDecP7ReadBufP7StrFile", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df1f8u: goto L_1df1f8;
    case 0x1df210u: goto L_1df210;
    case 0x1df218u: goto L_1df218;
    case 0x1df228u: goto L_1df228;
    case 0x1df248u: goto L_1df248;
    case 0x1df24cu: goto L_1df24c;
    case 0x1df2a0u: goto L_1df2a0;
    case 0x1df2a8u: goto L_1df2a8;
    case 0x1df2bcu: goto L_1df2bc;
    case 0x1df2c4u: goto L_1df2c4;
    case 0x1df2dcu: goto L_1df2dc;
    case 0x1df2e4u: goto L_1df2e4;
    case 0x1df2f8u: goto L_1df2f8;
    case 0x1df300u: goto L_1df300;
    case 0x1df314u: goto L_1df314;
    case 0x1df318u: goto L_1df318;
    case 0x1df320u: goto L_1df320;
    case 0x1df344u: goto L_1df344;
    case 0x1df354u: goto L_1df354;
    case 0x1df35cu: goto L_1df35c;
    case 0x1df368u: goto L_1df368;
    case 0x1df388u: goto L_1df388;
    case 0x1df398u: goto L_1df398;
    case 0x1df3a0u: goto L_1df3a0;
    case 0x1df3b4u: goto L_1df3b4;
    case 0x1df3c4u: goto L_1df3c4;
    case 0x1df3d4u: goto L_1df3d4;
    case 0x1df3e8u: goto L_1df3e8;
    case 0x1df3ecu: goto L_1df3ec;
    case 0x1df408u: goto L_1df408;
    case 0x1df420u: goto L_1df420;
    case 0x1df428u: goto L_1df428;
    case 0x1df430u: goto L_1df430;
    case 0x1df440u: goto L_1df440;
    case 0x1df448u: goto L_1df448;
    case 0x1df450u: goto L_1df450;
    case 0x1df460u: goto L_1df460;
    case 0x1df468u: goto L_1df468;
    case 0x1df470u: goto L_1df470;
    case 0x1df488u: goto L_1df488;
    case 0x1df48cu: goto L_1df48c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    BZ_D(4) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2fb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(22) = 0x4c0000ull;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_W(21))); if (call.callGuest(8, 0x21d1c8u, 0x1df1f8u)) return;
L_1df1f8:;
    BZ_D(2) = 0x50000ull;
    BZ_D(20) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(2)); goto L_1df3ec;
L_1df210:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x2fc8u); if (call.callGuest(8, 0x21d1c8u, 0x1df218u)) return;
L_1df218:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x205560u, 0x1df228u)) return;
L_1df228:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = ld<uint8_t>(call, (BZ_W(29) + 0x2u)); if (c) { goto L_1df248; } }
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x3u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 8);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_D(2) = BZ_D(2) ^ 0xffffull;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb38u), BZ_W(2)); goto L_1df24c;
L_1df248:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffcb38u), BZ_W(0));
L_1df24c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb38u)));
    BZ_D(3) = BZ_D(30) ^ BZ_D(2);
    BZ_D(4) = BZ_D(3) & BZ_D(2);
    BZ_D(3) = BZ_D(4) & 0xe0ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(30) = BZ_D(2) + BZ_D(0); if (c) { goto L_1df314; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = BZ_SD(2) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1df318; } }
    BZ_D(2) = BZ_D(4) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1df300; } }
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb1cu))); if (c) { goto L_1df2c4; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bb8d0u, 0x1df2a0u)) return; // snd_PlaySoundVolPanPMPB_A
L_1df2a0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c1a10u, 0x1df2a8u)) return; // startDisplay__Fi
L_1df2a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(19) = BZ_D(19) ^ 0x1ull; goto L_1df314; } }
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x4b48u); if (call.callGuest(8, 0x2012f0u, 0x1df2bcu)) return; // audioDecResume__FP8AudioDec
L_1df2bc:;
    BZ_D(19) = BZ_D(19) ^ 0x1ull; goto L_1df314;
L_1df2c4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bb8d0u, 0x1df2dcu)) return; // snd_PlaySoundVolPanPMPB_A
L_1df2dc:;
     if (call.callGuest(8, 0x1c1a48u, 0x1df2e4u)) return; // endDisplay__Fv
L_1df2e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(19) = BZ_D(19) ^ 0x1ull; goto L_1df314; } }
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x4b48u); if (call.callGuest(8, 0x2012b0u, 0x1df2f8u)) return; // audioDecPause__FP8AudioDec
L_1df2f8:;
    BZ_D(19) = BZ_D(19) ^ 0x1ull; goto L_1df314;
L_1df300:;
    { const bool c = BZ_D(19) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1df318; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a30u); if (call.callGuest(8, 0x1fe710u, 0x1df314u)) return;
L_1df314:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1df318:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1ec620u, 0x1df320u)) return; // readBufBeginPut__FP7ReadBufPPUc
L_1df320:;
    { const bool c = BZ_SD(20) <= 0; BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { goto L_1df354; } }
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_1df354; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = 0x10000ull; if (call.callGuest(8, 0x1eeab0u, 0x1df344u)) return; // strFileRead__FP7StrFilePvi
L_1df344:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(20) - BZ_W(2)); if (call.callGuest(8, 0x1ec650u, 0x1df354u)) return; // readBufEndPut__FP7ReadBufi
L_1df354:;
     if (call.callGuest(8, 0x1df4c0u, 0x1df35cu)) return;
L_1df35c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x24u); if (call.callGuest(8, 0x1ec698u, 0x1df368u)) return; // readBufBeginGet__FP7ReadBufPPUc
L_1df368:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(6) = BZ_D(2) + BZ_D(0); if (c) { goto L_1df398; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x207b68u, 0x1df388u)) return;
L_1df388:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(2)); if (call.callGuest(8, 0x1ec6e0u, 0x1df398u)) return; // readBufEndGet__FP7ReadBufi
L_1df398:;
     if (call.callGuest(8, 0x1df810u, 0x1df3a0u)) return; // proceedAudio__Fv
L_1df3a0:;
    { const bool c = BZ_D(23) != BZ_D(0);  if (c) { goto L_1df3ec; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); if (call.callGuest(8, 0x1fee00u, 0x1df3b4u)) return; // voBufIsFull__FP5VoBuf
L_1df3b4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1df3ec; } }
     if (call.callGuest(8, 0x1df4c8u, 0x1df3c4u)) return; // isAudioOK__Fv
L_1df3c4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1df3ec; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c1a10u, 0x1df3d4u)) return; // startDisplay__Fi
L_1df3d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1df3ec; } }
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x4b48u); if (call.callGuest(8, 0x200e28u, 0x1df3e8u)) return; // audioDecStart__FP8AudioDec
L_1df3e8:;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
L_1df3ec:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1df210u)) return; goto L_1df210; } }
    BZ_D(2) = BZ_SD(18) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1df428; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe720u, 0x1df408u)) return; // videoDecGetState__FP8VideoDec
L_1df408:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = 0x4f0000ull; if (c) { if (call.checkpoint(32, 0x1df210u)) return; goto L_1df210; } }
     goto L_1df428;
L_1df420:;
     if (call.callGuest(8, 0x1df4c0u, 0x1df428u)) return;
L_1df428:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe7d0u, 0x1df430u)) return;
L_1df430:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { if (call.checkpoint(32, 0x1df420u)) return; goto L_1df420; } }
     goto L_1df448;
L_1df440:;
     if (call.callGuest(8, 0x1df4c0u, 0x1df448u)) return;
L_1df448:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe8a0u, 0x1df450u)) return; // videoDecIsFlushed__FP8VideoDec
L_1df450:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1df468; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe720u, 0x1df460u)) return; // videoDecGetState__FP8VideoDec
L_1df460:;
    { const bool c = BZ_D(2) != BZ_D(16);  if (c) { if (call.checkpoint(32, 0x1df440u)) return; goto L_1df440; } }
L_1df468:;
     if (call.callGuest(8, 0x1c1a48u, 0x1df470u)) return; // endDisplay__Fv
L_1df470:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_1df48c; } }
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4b48u); if (call.callGuest(8, 0x200c80u, 0x1df488u)) return;
L_1df488:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_1df48c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1df1a0, 0x1df1f8u, 0x1df210u, 0x1df218u, 0x1df228u, 0x1df248u, 0x1df24cu, 0x1df2a0u, 0x1df2a8u, 0x1df2bcu, 0x1df2c4u, 0x1df2dcu, 0x1df2e4u, 0x1df2f8u, 0x1df300u, 0x1df314u, 0x1df318u, 0x1df320u, 0x1df344u, 0x1df354u, 0x1df35cu, 0x1df368u, 0x1df388u, 0x1df398u, 0x1df3a0u, 0x1df3b4u, 0x1df3c4u, 0x1df3d4u, 0x1df3e8u, 0x1df3ecu, 0x1df408u, 0x1df420u, 0x1df428u, 0x1df430u, 0x1df440u, 0x1df448u, 0x1df450u, 0x1df460u, 0x1df468u, 0x1df470u, 0x1df488u, 0x1df48cu);

TMB_WAITS(0x1df1a0);
// switchThread__Fv
TMB_ROUTINE(0x1df4c0, "switchThread__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); call.tailGuest(0x223450u); return;
}

TMB_PORT_ORIGINAL(0x1df4c0);
TMB_WAITS(0x1df4c0);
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
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcaecu)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = 0x4c0000ull; if (call.callGuest(8, 0x1ec618u, 0x1df750u)) return; // readBufDelete__FP7ReadBuf
L_1df750:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a18u); if (call.callGuest(8, 0x1fede0u, 0x1df75cu)) return; // voBufDelete__FP5VoBuf
L_1df75c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb14u))); if (call.callGuest(8, 0x2233f0u, 0x1df764u)) return;
L_1df764:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb14u))); if (call.callGuest(8, 0x2233b0u, 0x1df76cu)) return;
L_1df76c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb18u))); if (call.callGuest(8, 0x2233f0u, 0x1df774u)) return;
L_1df774:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcb18u))); if (call.callGuest(8, 0x2233b0u, 0x1df77cu)) return;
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
    st<uint32_t>(call, (BZ_W(28) + 0xffffc934u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcadcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcad8u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1df738, 0x1df750u, 0x1df75cu, 0x1df764u, 0x1df76cu, 0x1df774u, 0x1df77cu, 0x1df784u, 0x1df794u, 0x1df79cu, 0x1df7a8u, 0x1df7b0u, 0x1df7bcu, 0x1df7c8u);

TMB_PORT_ORIGINAL(0x1df738);
TMB_WAITS(0x1df738);
// defMain__Fv
TMB_ROUTINE(0x1df7e8, "defMain__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1df7f0u: goto L_1df7f0;
    case 0x1df7f8u: goto L_1df7f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
L_1df7f0:;
     if (call.callGuest(8, 0x1df4c0u, 0x1df7f8u)) return;
L_1df7f8:;
     if (call.checkpoint(32, 0x1df7f0u)) return; goto L_1df7f0;
    call.jumpGuest(0x1df800u); return; // falls through
}
TMB_RESUMES(0x1df7e8, 0x1df7f0u, 0x1df7f8u);

TMB_WAITS(0x1df7e8);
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
