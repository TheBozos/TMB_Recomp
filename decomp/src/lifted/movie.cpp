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
