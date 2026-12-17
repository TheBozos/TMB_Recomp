// TMB decompilation: videodec, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// videoDecCreate__FP8VideoDecPUciPUI80T3iP9TimeStampi
TMB_ROUTINE(0x1fe590, "videoDecCreate__FP8VideoDecPUciPUI80T3iP9TimeStampi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe5ccu: goto L_1fe5cc;
    case 0x1fe5e4u: goto L_1fe5e4;
    case 0x1fe5fcu: goto L_1fe5fc;
    case 0x1fe614u: goto L_1fe614;
    case 0x1fe62cu: goto L_1fe62c;
    case 0x1fe644u: goto L_1fe644;
    case 0x1fe64cu: goto L_1fe64c;
    case 0x1fe668u: goto L_1fe668;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x208760u, 0x1fe5ccu)) return;
L_1fe5cc:;
    BZ_D(6) = 0x200000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffeb70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x208bc0u, 0x1fe5e4u)) return;
L_1fe5e4:;
    BZ_D(6) = 0x200000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffeb98u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x208bc0u, 0x1fe5fcu)) return;
L_1fe5fc:;
    BZ_D(6) = 0x200000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffebc8u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x208bc0u, 0x1fe614u)) return;
L_1fe614:;
    BZ_D(6) = 0x200000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffebf0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x208bc0u, 0x1fe62cu)) return;
L_1fe62c:;
    BZ_D(6) = 0x200000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffec18u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x208bc0u, 0x1fe644u)) return;
L_1fe644:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fe6c8u, 0x1fe64cu)) return; // videoDecReset__FP8VideoDec
L_1fe64c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x48u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(9) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x202580u, 0x1fe668u)) return; // viBufCreate__FP5ViBufPUI80T1iP9TimeStampi
L_1fe668:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1fe590, 0x1fe5ccu, 0x1fe5e4u, 0x1fe5fcu, 0x1fe614u, 0x1fe62cu, 0x1fe644u, 0x1fe64cu, 0x1fe668u);

TMB_WAITS(0x1fe590);
// videoDecSetDecodeMode__FP8VideoDeciii
TMB_ROUTINE(0x1fe690, "videoDecSetDecodeMode__FP8VideoDeciii", calls, none)
{
    TMB_LIFTED;
     call.jumpGuest(0x208ac0u); return; /* sceMpegSetDecodeMode */
    call.jumpGuest(0x1fe698u); return; // falls through
}

TMB_WAITS(0x1fe690);
// videoDecSetStream__FP8VideoDeciiPFP7sceMpegP13sceMpegCbDataPv_iPv
TMB_ROUTINE(0x1fe698, "videoDecSetStream__FP8VideoDeciiPFP7sceMpegP13sceMpegCbDataPv_iPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe6a8u: goto L_1fe6a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x207e78u, 0x1fe6a8u)) return;
L_1fe6a8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1fe698, 0x1fe6a8u);

TMB_WAITS(0x1fe698);
// videoDecBeginPut__FP8VideoDecPPUcPiT1T2
TMB_ROUTINE(0x1fe6b8, "videoDecBeginPut__FP8VideoDecPPUcPiT1T2", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x48u); call.jumpGuest(0x202740u); return; /* viBufBeginPut__FP5ViBufPPUcPiT1T2 */
    call.jumpGuest(0x1fe6c0u); return; // falls through
}

TMB_WAITS(0x1fe6b8);
// videoDecEndPut__FP8VideoDeci
TMB_ROUTINE(0x1fe6c0, "videoDecEndPut__FP8VideoDeci", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x48u); call.jumpGuest(0x202828u); return; /* viBufEndPut__FP5ViBufi */
    call.jumpGuest(0x1fe6c8u); return; // falls through
}

TMB_WAITS(0x1fe6c0);
// videoDecReset__FP8VideoDec
TMB_ROUTINE(0x1fe6c8, "videoDecReset__FP8VideoDec", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0xa8u), BZ_W(0));
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
}

// videoDecDelete__FP8VideoDec
TMB_ROUTINE(0x1fe6d8, "videoDecDelete__FP8VideoDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe6f0u: goto L_1fe6f0;
    case 0x1fe6f8u: goto L_1fe6f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x48u); if (call.callGuest(8, 0x202e88u, 0x1fe6f0u)) return; // viBufDelete__FP5ViBuf
L_1fe6f0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2089a0u, 0x1fe6f8u)) return;
L_1fe6f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1fe6d8, 0x1fe6f0u, 0x1fe6f8u);

TMB_WAITS(0x1fe6d8);
// videoDecGetState__FP8VideoDec
TMB_ROUTINE(0x1fe720, "videoDecGetState__FP8VideoDec", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xa8u))); return; }
}

// videoDecSetState__FP8VideoDecUi
TMB_ROUTINE(0x1fe728, "videoDecSetState__FP8VideoDecUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xa8u)));
    { st<uint32_t>(call, (BZ_W(4) + 0xa8u), BZ_W(5)); return; }
}

// videoDecPutTs__FP8VideoDecllPUci
TMB_ROUTINE(0x1fe738, "videoDecPutTs__FP8VideoDecllPUci", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe768u: goto L_1fe768;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x48u)));
    st<uint64_t>(call, BZ_W(29), BZ_D(5));
    BZ_D(4) = 0x4c0000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(6));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a78u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(8));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x203130u, 0x1fe768u)) return; // viBufPutTs__FP5ViBufP9TimeStamp
L_1fe768:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fe738, 0x1fe768u);

TMB_WAITS(0x1fe738);
// videoDecInputCount__FP8VideoDec
TMB_ROUTINE(0x1fe778, "videoDecInputCount__FP8VideoDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe788u: goto L_1fe788;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x48u); if (call.callGuest(8, 0x202f20u, 0x1fe788u)) return; // viBufCount__FP5ViBuf
L_1fe788:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1fe778, 0x1fe788u);

TMB_WAITS(0x1fe778);
// videoDecInputSpaceCount__FP8VideoDec
TMB_ROUTINE(0x1fe798, "videoDecInputSpaceCount__FP8VideoDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe7b4u: goto L_1fe7b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull;
    BZ_D(7) = BZ_D(29) | 0x8ull;
    BZ_D(8) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fe6b8u, 0x1fe7b4u)) return; // videoDecBeginPut__FP8VideoDecPPUcPiT1T2
L_1fe7b4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1fe798, 0x1fe7b4u);

TMB_WAITS(0x1fe798);
// videoDecIsFlushed__FP8VideoDec
TMB_ROUTINE(0x1fe8a0, "videoDecIsFlushed__FP8VideoDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe8bcu: goto L_1fe8bc;
    case 0x1fe8ccu: goto L_1fe8cc;
    case 0x1fe8d4u: goto L_1fe8d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe778u, 0x1fe8bcu)) return; // videoDecInputCount__FP8VideoDec
L_1fe8bc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_1fe8d4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x208b08u, 0x1fe8ccu)) return; // sceMpegIsRefBuffEmpty
L_1fe8cc:;
    BZ_D(17) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_1fe8d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1fe8a0, 0x1fe8bcu, 0x1fe8ccu, 0x1fe8d4u);

TMB_WAITS(0x1fe8a0);
// videoDecMain__FP8VideoDec
TMB_ROUTINE(0x1fe8e8, "videoDecMain__FP8VideoDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe904u: goto L_1fe904;
    case 0x1fe914u: goto L_1fe914;
    case 0x1fe91cu: goto L_1fe91c;
    case 0x1fe920u: goto L_1fe920;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x48u); if (call.callGuest(8, 0x2025f8u, 0x1fe904u)) return; // viBufReset__FP5ViBuf
L_1fe904:;
    BZ_D(16) = 0x4c0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4a18u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1fede8u, 0x1fe914u)) return; // voBufReset__FP5VoBuf
L_1fe914:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fe958u, 0x1fe91cu)) return; // decBs0__FP8VideoDec
L_1fe91c:;
L_1fe920:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1fe920u)) return; goto L_1fe920; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fe728u); return; /* videoDecSetState__FP8VideoDecUi */
    call.jumpGuest(0x1fe958u); return; // falls through
}
TMB_RESUMES(0x1fe8e8, 0x1fe904u, 0x1fe914u, 0x1fe91cu, 0x1fe920u);

TMB_WAITS(0x1fe8e8);
// cpy2area__FPUciT0iT0iT0i
TMB_ROUTINE(0x1fec60, "cpy2area__FPUciT0iT0iT0i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fecd8u: goto L_1fecd8;
    case 0x1fece8u: goto L_1fece8;
    case 0x1fecfcu: goto L_1fecfc;
    case 0x1fed04u: goto L_1fed04;
    case 0x1fed1cu: goto L_1fed1c;
    case 0x1fed2cu: goto L_1fed2c;
    case 0x1fed40u: goto L_1fed40;
    case 0x1fed48u: goto L_1fed48;
    case 0x1fed54u: goto L_1fed54;
    case 0x1fed64u: goto L_1fed64;
    case 0x1fed68u: goto L_1fed68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(22) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(16) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(7));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(30) = bozo::sx32(BZ_W(16) + BZ_W(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(23) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = BZ_D(10) + BZ_D(0);
    BZ_D(7) = BZ_SD(7) < BZ_SD(30) ? 1u : 0u;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1fed68; } }
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(17) - BZ_W(16)); if (c) { goto L_1fed04; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1fecd8u)) return;
L_1fecd8:;
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(17));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(17)); if (call.callGuest(8, 0x21d008u, 0x1fece8u)) return;
L_1fece8:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(17));
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1fecfcu)) return;
L_1fecfc:;
    BZ_D(2) = BZ_D(30) + BZ_D(0); goto L_1fed68;
L_1fed04:;
    BZ_D(2) = BZ_SD(22) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_1fed48; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1fed1cu)) return;
L_1fed1c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1fed2cu)) return;
L_1fed2c:;
    BZ_D(5) = bozo::sx32(BZ_W(21) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(22) - BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(16));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1fed40u)) return;
L_1fed40:;
    BZ_D(2) = BZ_D(30) + BZ_D(0); goto L_1fed68;
L_1fed48:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1fed54u)) return;
L_1fed54:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1fed64u)) return;
L_1fed64:;
    BZ_D(2) = BZ_D(30) + BZ_D(0);
L_1fed68:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1fec60, 0x1fecd8u, 0x1fece8u, 0x1fecfcu, 0x1fed04u, 0x1fed1cu, 0x1fed2cu, 0x1fed40u, 0x1fed48u, 0x1fed54u, 0x1fed64u, 0x1fed68u);

}
