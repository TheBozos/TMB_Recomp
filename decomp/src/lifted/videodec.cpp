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
// videoDecAbort__FP8VideoDec
TMB_ROUTINE(0x1fe710, "videoDecAbort__FP8VideoDec", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(4) + 0xa8u), BZ_W(3)); return; }
}

TMB_PORT_ORIGINAL(0x1fe710);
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
// videoDecFlush__FP8VideoDec
TMB_ROUTINE(0x1fe7d0, "videoDecFlush__FP8VideoDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe80cu: goto L_1fe80c;
    case 0x1fe85cu: goto L_1fe85c;
    case 0x1fe86cu: goto L_1fe86c;
    case 0x1fe874u: goto L_1fe874;
    case 0x1fe88cu: goto L_1fe88c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x18u);
    BZ_D(11) = bozo::sx32(BZ_W(2) + 0xffffbc58u);
    BZ_D(3) = lwl(call, (BZ_W(11) + 0x3u), BZ_D(3));
    BZ_D(3) = lwr(call, BZ_W(11), BZ_D(3));
    swl(call, (BZ_W(29) + 0x3u), BZ_D(3));
    swr(call, BZ_W(29), BZ_D(3));
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x1cu); if (call.callGuest(8, 0x1fe6b8u, 0x1fe80cu)) return; // videoDecBeginPut__FP8VideoDecPPUcPiT1T2
L_1fe80c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1fe88c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = 0xfff0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = 0x20000000ull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(6) = BZ_D(6) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_D(8) = BZ_D(29) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fec60u, 0x1fe85cu)) return; // cpy2area__FPUciT0iT0iT0i
L_1fe85c:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a30u); if (call.callGuest(8, 0x1fe6c0u, 0x1fe86cu)) return; // videoDecEndPut__FP8VideoDeci
L_1fe86c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x48u); if (call.callGuest(8, 0x202f70u, 0x1fe874u)) return; // viBufFlush__FP5ViBuf
L_1fe874:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1fe88c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1fe88c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1fe7d0, 0x1fe80cu, 0x1fe85cu, 0x1fe86cu, 0x1fe874u, 0x1fe88cu);

TMB_PORT_ORIGINAL(0x1fe7d0);
TMB_WAITS(0x1fe7d0);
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
// decBs0__FP8VideoDec
TMB_ROUTINE(0x1fe958, "decBs0__FP8VideoDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe998u: goto L_1fe998;
    case 0x1fe9a0u: goto L_1fe9a0;
    case 0x1fe9a4u: goto L_1fe9a4;
    case 0x1fe9acu: goto L_1fe9ac;
    case 0x1fe9c0u: goto L_1fe9c0;
    case 0x1fe9d4u: goto L_1fe9d4;
    case 0x1fe9d8u: goto L_1fe9d8;
    case 0x1fea30u: goto L_1fea30;
    case 0x1fea78u: goto L_1fea78;
    case 0x1feac4u: goto L_1feac4;
    case 0x1feaf0u: goto L_1feaf0;
    case 0x1feaf4u: goto L_1feaf4;
    case 0x1feafcu: goto L_1feafc;
    case 0x1feb04u: goto L_1feb04;
    case 0x1feb0cu: goto L_1feb0c;
    case 0x1feb1cu: goto L_1feb1c;
    case 0x1feb30u: goto L_1feb30;
    case 0x1feb38u: goto L_1feb38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); goto L_1feb04;
L_1fe998:;
     if (call.callGuest(8, 0x1df4c0u, 0x1fe9a0u)) return;
L_1fe9a0:;
    BZ_D(3) = 0x4c0000ull;
L_1fe9a4:;
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x4a18u); if (call.callGuest(8, 0x1fee98u, 0x1fe9acu)) return; // voBufGetData__FP5VoBuf
L_1fe9ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { if (call.checkpoint(32, 0x1fe998u)) return; goto L_1fe998; } }
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x460u); if (call.callGuest(8, 0x2089e0u, 0x1fe9c0u)) return;
L_1fe9c0:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_1fe9d8; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x3608u); if (call.callGuest(8, 0x1df800u, 0x1fe9d4u)) return; // ErrMessage__FPc
L_1fe9d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
L_1fe9d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x4c0000ull; if (c) { goto L_1feaf4; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(5) = 0x4c0000ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x280u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1c0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4a18u);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(16));
    BZ_D(23) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 2));
    BZ_D(30) = bozo::sx32(static_cast<uint32_t>(BZ_SW(18) >> 1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(21) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1feaf0; } }
    BZ_D(19) = 0x10000ull;
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = BZ_D(19) | 0xab40ull;
    BZ_D(20) = BZ_D(0) + BZ_D(0);
L_1fea30:;
    BZ_D(2) = 0x4c0000ull;
    BZ_D(3) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4a18u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4a18u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ae8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(20));
    st<uint32_t>(call, BZ_W(29), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(18));
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(11) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1c13c0u, 0x1fea78u)) return; // dispSetTags__FP8_DisplayPUiPviiiiiii
L_1fea78:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = 0x4c0000ull;
    BZ_D(3) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4a18u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4a18u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4ae8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(22));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(20));
    st<uint32_t>(call, BZ_W(29), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(18));
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(11) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1c13c0u, 0x1feac4u)) return; // dispSetTags__FP8_DisplayPUiPviiiiiii
L_1feac4:;
    BZ_D(5) = 0x4c0000ull;
    BZ_D(2) = 0x110000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4a18u);
    BZ_D(3) = 0x80000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = BZ_D(3) | 0x5740ull;
    BZ_D(22) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(4) = BZ_SD(17) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(3)); if (c) { if (call.checkpoint(32, 0x1fea30u)) return; goto L_1fea30; } }
L_1feaf0:;
    BZ_D(2) = 0x4c0000ull;
L_1feaf4:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x4a18u); if (call.callGuest(8, 0x1fee18u, 0x1feafcu)) return; // voBufIncCount__FP5VoBuf
L_1feafc:;
     if (call.callGuest(8, 0x1df4c0u, 0x1feb04u)) return;
L_1feb04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x208af8u, 0x1feb0cu)) return;
L_1feb0c:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1feb30; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1fe720u, 0x1feb1cu)) return; // videoDecGetState__FP8VideoDec
L_1feb1c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = 0x4c0000ull; if (c) { if (call.checkpoint(32, 0x1fe9a4u)) return; goto L_1fe9a4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(3));
L_1feb30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x208b18u, 0x1feb38u)) return;
L_1feb38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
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
TMB_RESUMES(0x1fe958, 0x1fe998u, 0x1fe9a0u, 0x1fe9a4u, 0x1fe9acu, 0x1fe9c0u, 0x1fe9d4u, 0x1fe9d8u, 0x1fea30u, 0x1fea78u, 0x1feac4u, 0x1feaf0u, 0x1feaf4u, 0x1feafcu, 0x1feb04u, 0x1feb0cu, 0x1feb1cu, 0x1feb30u, 0x1feb38u);

TMB_WAITS(0x1fe958);
// mpegError__FP7sceMpegP18sceMpegCbDataErrorPv
TMB_ROUTINE(0x1feb70, "mpegError__FP7sceMpegP18sceMpegCbDataErrorPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1feb88u: goto L_1feb88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = 0x500000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffbc60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); if (call.callGuest(8, 0x21d1c8u, 0x1feb88u)) return;
L_1feb88:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1feb70, 0x1feb88u);

TMB_WAITS(0x1feb70);
// mpegNodata__FP7sceMpegP13sceMpegCbDataPv
TMB_ROUTINE(0x1feb98, "mpegNodata__FP7sceMpegP13sceMpegCbDataPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1feba8u: goto L_1feba8;
    case 0x1febb4u: goto L_1febb4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1df4c0u, 0x1feba8u)) return;
L_1feba8:;
    BZ_D(4) = 0x4c0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a78u); if (call.callGuest(8, 0x202878u, 0x1febb4u)) return; // viBufAddDMA__FP5ViBuf
L_1febb4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1feb98, 0x1feba8u, 0x1febb4u);

TMB_WAITS(0x1feb98);
// mpegStopDMA__FP7sceMpegP13sceMpegCbDataPv
TMB_ROUTINE(0x1febc8, "mpegStopDMA__FP7sceMpegP13sceMpegCbDataPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1febdcu: goto L_1febdc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = 0x4c0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a78u); if (call.callGuest(8, 0x202a68u, 0x1febdcu)) return; // viBufStopDMA__FP5ViBuf
L_1febdc:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1febc8, 0x1febdcu);

TMB_WAITS(0x1febc8);
// mpegRestartDMA__FP7sceMpegP13sceMpegCbDataPv
TMB_ROUTINE(0x1febf0, "mpegRestartDMA__FP7sceMpegP13sceMpegCbDataPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fec04u: goto L_1fec04;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = 0x4c0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a78u); if (call.callGuest(8, 0x202b68u, 0x1fec04u)) return; // viBufRestartDMA__FP5ViBuf
L_1fec04:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1febf0, 0x1fec04u);

TMB_WAITS(0x1febf0);
// mpegTS__FP7sceMpegP22sceMpegCbDataTimeStampPv
TMB_ROUTINE(0x1fec18, "mpegTS__FP7sceMpegP22sceMpegCbDataTimeStampPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fec38u: goto L_1fec38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(4) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4a78u);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x203220u, 0x1fec38u)) return; // viBufGetTs__FP5ViBufP9TimeStamp
L_1fec38:;
    BZ_D(4) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x8u));
    st<uint64_t>(call, (BZ_W(16) + 0x8u), BZ_D(4));
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1fec18, 0x1fec38u);

TMB_WAITS(0x1fec18);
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
