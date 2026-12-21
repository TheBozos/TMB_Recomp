// TMB decompilation: videodec, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include "records/VideoDec.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;
using tmb::decomp::records::VideoDec;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "frames/videodec.h"
#include "records/SceMpegCbDataTimeStamp.h"
#include "records/SceMpegCbDataError.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::SceMpegCbDataTimeStamp;
using tmb::decomp::records::SceMpegCbDataError;

// int videoDecReset(VideoDec *videoDec)
TMB_ROUTINE(0x1fe6c8, "videoDecReset__FP8VideoDec", leaf, v0)
{
    const uint32_t videoDec = call.arg(0);
    as<VideoDec>(videoDec)->state = 0;
    call.ret(1u);
}

// int videoDecGetState(VideoDec *videoDec)
TMB_ROUTINE(0x1fe720, "videoDecGetState__FP8VideoDec", leaf, v0)
{
    const uint32_t videoDec = call.arg(0);
    const int32_t curState = as<VideoDec>(videoDec)->state;
    call.ret(curState);
}

// int videoDecSetState(VideoDec *videoDec, unsigned int state)
TMB_ROUTINE(0x1fe728, "videoDecSetState__FP8VideoDecUi", leaf, v0)
{
    const uint32_t videoDec = call.arg(0);
    const int32_t oldState = as<VideoDec>(videoDec)->state;
    as<VideoDec>(videoDec)->state = static_cast<int32_t>(call.arg(1));
    call.ret(oldState);
}
// int videoDecCreate(VideoDec *vd, u_char *mpegWork, int mpegWorkSize, u_long128 *data, u_long128 *tag, int tagSize,
// TimeStamp *ts, int tsSize): sceMpegCreate(vd, mpegWork, mpegWorkSize) (the sceMpeg is the VideoDec's head); the
// libmpeg callbacks: sceMpegAddCallback(vd, type, cb, 0) for 0 error (mpegError), 1 no data (mpegNodata), 2 stop DMA
// (mpegStopDMA), 3 restart DMA (mpegRestartDMA), 5 time stamp (mpegTS); videoDecReset(vd); viBufCreate(&vd->viBuf
// (+0x48), data, tag, tagSize, ts, tsSize). Returns 1.
TMB_ROUTINE(0x1fe590, "videoDecCreate__FP8VideoDecPUciPUI80T3iP9TimeStampi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVideoDecReset = 0x1fe6c8, kViBufCreate = 0x202580, kSceMpegCreate = 0x208760, kSceMpegAddCallback = 0x208bc0, kAfterSceMpegCreate = 0x1fe5cc, kAfterAddErrorCb = 0x1fe5e4, kAfterAddNodataCb = 0x1fe5fc, kAfterAddStopDmaCb = 0x1fe614, kAfterAddRestartDmaCb = 0x1fe62c, kAfterAddTsCb = 0x1fe644, kAfterVideoDecReset = 0x1fe64c, kAfterViBufCreate = 0x1fe668
    };
    const RegVar videoDecIn{call, a0}; // a0, role 0
    const RegVar dataArg{call, a3}; // a3, role 0
    const RegVar tagArg{call, t0}; // t0, role 0
    const RegVar tagSizeArg{call, t1}; // t1, role 0
    const RegVar tsArg{call, t2}; // t2, role 0
    const RegVar tsSizeArg{call, t3}; // t3, role 0
    const RegVar thisDecoder{call, s0}; // s0, role 1
    uint32_t videoDec = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s0, 0}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSceMpegCreate:
        goto afterSceMpegCreate;
    case kAfterAddErrorCb:
        goto afterAddErrorCb;
    case kAfterAddNodataCb:
        goto afterAddNodataCb;
    case kAfterAddStopDmaCb:
        goto afterAddStopDmaCb;
    case kAfterAddRestartDmaCb:
        goto afterAddRestartDmaCb;
    case kAfterAddTsCb:
        goto afterAddTsCb;
    case kAfterVideoDecReset:
        goto afterVideoDecReset;
    case kAfterViBufCreate:
        goto afterViBufCreate;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}});
    {
        const uint64_t videoDecArg = videoDecIn.full();
        videoDec = static_cast<uint32_t>(videoDecArg);
        const uint64_t tsSize = tsSizeArg.full();
        const uint64_t timeStamps = tsArg.full();
        const uint64_t tagSize = tagSizeArg.full();
        const uint64_t tag = tagArg.full();
        const uint64_t data = dataArg.full();
        thisDecoder.setFull(videoDecArg);
        call.leave64(s1, data);
        call.leave64(s2, tag);
        call.leave64(s3, tagSize);
        call.leave64(s4, timeStamps);
        call.leave64(s5, tsSize);
    }
    if (call.callGuest(8, kSceMpegCreate, kAfterSceMpegCreate)) return;
afterSceMpegCreate:
    {
        const uint64_t sceMpeg = thisDecoder.full();
        if (call.callGuest(8, kSceMpegAddCallback, kAfterAddErrorCb, {argIn64(a0, sceMpeg), argIn(a1, 0), argIn(a2, 0x1feb70u), argIn(a3, 0)})) return;
    }
afterAddErrorCb:
    {
        const uint64_t sceMpeg2 = thisDecoder.full();
        if (call.callGuest(8, kSceMpegAddCallback, kAfterAddNodataCb, {argIn64(a0, sceMpeg2), argIn(a1, 1), argIn(a2, 0x1feb98u), argIn(a3, 0)})) return;
    }
afterAddNodataCb:
    {
        const uint64_t sceMpeg3 = thisDecoder.full();
        if (call.callGuest(8, kSceMpegAddCallback, kAfterAddStopDmaCb, {argIn64(a0, sceMpeg3), argIn(a1, 2), argIn(a2, 0x1febc8u), argIn(a3, 0)})) return;
    }
afterAddStopDmaCb:
    {
        const uint64_t sceMpeg4 = thisDecoder.full();
        if (call.callGuest(8, kSceMpegAddCallback, kAfterAddRestartDmaCb, {argIn64(a0, sceMpeg4), argIn(a1, 3), argIn(a2, 0x1febf0u), argIn(a3, 0)})) return;
    }
afterAddRestartDmaCb:
    {
        const uint64_t sceMpeg5 = thisDecoder.full();
        if (call.callGuest(8, kSceMpegAddCallback, kAfterAddTsCb, {argIn64(a0, sceMpeg5), argIn(a1, 5), argIn(a2, 0x1fec18u), argIn(a3, 0)})) return;
    }
afterAddTsCb:
    if (call.callGuest(8, kVideoDecReset, kAfterVideoDecReset, {argIn64(a0, thisDecoder.full())})) return;
afterVideoDecReset:
    if (call.callGuest(8, kViBufCreate, kAfterViBufCreate, {argIn(a0, videoDec + 0x48), argIn64(a1, call.reg64(s1)), argIn64(a2, call.reg64(s2)), argIn64(a3, call.reg64(s3)), argIn64(t0, call.reg64(s4)), argIn64(t1, call.reg64(s5))})) return;
afterViBufCreate:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1fe590, 0x1fe5ccu, 0x1fe5e4u, 0x1fe5fcu, 0x1fe614u, 0x1fe62cu, 0x1fe644u, 0x1fe64cu, 0x1fe668u);
TMB_WAITS(0x1fe590);

// int videoDecSetDecodeMode(VideoDec *vd, int ni, int np, int nb): sceMpegSetDecodeMode(vd, ni, np, nb), a tail jump.
TMB_ROUTINE(0x1fe690, "videoDecSetDecodeMode__FP8VideoDeciii", calls, none)
{
    enum
    {
        
    };
    enum : uint32_t
    {
        kSceMpegSetDecodeMode = 0x208ac0
    };
     call.jumpGuest(kSceMpegSetDecodeMode);
     return;
}
TMB_WAITS(0x1fe690);

// int videoDecSetStream(VideoDec *vd, int strType, int ch, sceMpegCallback cb, void *data): sceMpegAddStrCallback(vd,
// strType, ch, cb, data); returns 1.
TMB_ROUTINE(0x1fe698, "videoDecSetStream__FP8VideoDeciiPFP7sceMpegP13sceMpegCbDataPv_iPv", calls, none)
{
    enum
    {
        v0 = 2, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceMpegAddStrCallback = 0x207e78, kAfterSceMpegAddStrCallback = 0x1fe6a8
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSceMpegAddStrCallback:
        goto afterSceMpegAddStrCallback;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
     if (call.callGuest(8, kSceMpegAddStrCallback, kAfterSceMpegAddStrCallback)) return;
afterSceMpegAddStrCallback:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1fe698, 0x1fe6a8u);
TMB_WAITS(0x1fe698);

// int videoDecBeginPut(VideoDec *vd, u_char **ptr0, int *len0, u_char **ptr1, int *len1): viBufBeginPut on the
// decoder's input buffer (vd + 0x48), a tail jump.
TMB_ROUTINE(0x1fe6b8, "videoDecBeginPut__FP8VideoDecPPUcPiT1T2", calls, none)
{
    const uint32_t videoDec = call.arg(0);
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kViBufBeginPut = 0x202740
    };
    call.jumpGuest(kViBufBeginPut, {argIn(a0, videoDec + 0x48)});
    return;
}
TMB_WAITS(0x1fe6b8);

// int videoDecEndPut(VideoDec *vd, int size): viBufEndPut on the decoder's input buffer (vd + 0x48), a tail jump.
TMB_ROUTINE(0x1fe6c0, "videoDecEndPut__FP8VideoDeci", calls, none)
{
    const uint32_t videoDec = call.arg(0);
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kViBufEndPut = 0x202828
    };
    call.jumpGuest(kViBufEndPut, {argIn(a0, videoDec + 0x48)});
    return;
}
TMB_WAITS(0x1fe6c0);

// int videoDecDelete(VideoDec *videoDec): viBufDelete(vd + 0x48); sceMpegDelete(vd); returns 1.
TMB_ROUTINE(0x1fe6d8, "videoDecDelete__FP8VideoDec", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufDelete = 0x202e88, kSceMpegDelete = 0x2089a0, kAfterViBufDelete = 0x1fe6f0, kAfterSceMpegDelete = 0x1fe6f8
    };
    const RegVar videoDecIn{call, a0}; // a0, role 0
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViBufDelete:
        goto afterViBufDelete;
    case kAfterSceMpegDelete:
        goto afterSceMpegDelete;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t videoDec = videoDecIn.full();
        const uint32_t viBuf = static_cast<uint32_t>(videoDec) + 0x48;
        call.leave(a0, viBuf);
        call.leave64(s0, videoDec);
    }
    if (call.callGuest(8, kViBufDelete, kAfterViBufDelete)) return;
afterViBufDelete:
    if (call.callGuest(8, kSceMpegDelete, kAfterSceMpegDelete, {argIn64(a0, call.reg64(s0))})) return;
afterSceMpegDelete:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1fe6d8, 0x1fe6f0u, 0x1fe6f8u);
TMB_WAITS(0x1fe6d8);

// void videoDecAbort(VideoDec *videoDec): state (+0xa8) = 1 (abort); v0 left 1.
TMB_ROUTINE(0x1fe710, "videoDecAbort__FP8VideoDec", leaf, none)
{
    const uint32_t videoDec = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    {
        as<VideoDec>(videoDec)->state = std::bit_cast<int32_t>(static_cast<uint32_t>(1u));
        call.leave(v0, 1);
        call.leave(v1, 1);
    }
    return;
}
TMB_PORT_ORIGINAL(0x1fe710);

// int videoDecPutTs(VideoDec *vd, long pts, long dts, u_char *start, int len): a TimeStamp on the stack {pts (sp), dts
// (sp + 8), pos = start - the input buffer's data (vd + 0x48) (sp + 0x10), len (sp + 0x14)} given to viBufPutTs - on
// the global videoDec's input buffer (0x4c4a78 = videoDec + 0x48), not vd's.
TMB_ROUTINE(0x1fe738, "videoDecPutTs__FP8VideoDecllPUci", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufPutTs = 0x203130, kAfterViBufPutTs = 0x1fe768
    };
    const RegVar videoDecIn{call, a0}; // a0, role 0
    const RegVar ptsArg{call, a1}; // a1, role 0
    const RegVar dtsArg{call, a2}; // a2, role 0
    const RegVar startArg{call, a3}; // a3, role 0
    const RegVar lenArg{call, t0}; // t0, role 0
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViBufPutTs:
        goto afterViBufPutTs;
    default:
        return;
    }
    call.open64(0x30, {{ra, 0x20}});
    {
        const uint32_t bufData = as<VideoDec>(videoDecIn)->bufData;
        as<VideoDecPutTsFrame>(call.sp())->tsPts = ptsArg.full();
        const uint32_t tsPos = startArg - bufData;
        as<VideoDecPutTsFrame>(call.sp())->tsDts = dtsArg.full();
        as<VideoDecPutTsFrame>(call.sp())->tsPos = tsPos;
        as<VideoDecPutTsFrame>(call.sp())->tsLen = lenArg;
        const uint64_t timeStamp = call.reg64(sp);
        call.leave(v0, bufData);
        if (call.callGuest(8, kViBufPutTs, kAfterViBufPutTs, {argIn(a0, (sym::videoDec.address + 0x48)), argIn64(a1, timeStamp), argIn(a3, tsPos)})) return;
    }
afterViBufPutTs:
    return finish();
}
TMB_RESUMES(0x1fe738, 0x1fe768u);
TMB_WAITS(0x1fe738);

// int videoDecInputCount(VideoDec *videoDec): viBufCount(vd + 0x48).
TMB_ROUTINE(0x1fe778, "videoDecInputCount__FP8VideoDec", calls, none)
{
    enum
    {
        a0 = 4, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufCount = 0x202f20, kAfterViBufCount = 0x1fe788
    };
    const RegVar videoDecIn{call, a0}; // a0, role 0
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViBufCount:
        goto afterViBufCount;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    if (call.callGuest(8, kViBufCount, kAfterViBufCount, {argIn(a0, videoDecIn + 0x48)})) return;
afterViBufCount:
    return finish();
}
TMB_RESUMES(0x1fe778, 0x1fe788u);
TMB_WAITS(0x1fe778);

// int videoDecInputSpaceCount(VideoDec *vd): the free space: videoDecBeginPut(vd, sp, sp + 4, sp + 8, sp + 0xc),
// returns len0 (sp + 4) + len1 (sp + 0xc).
TMB_ROUTINE(0x1fe798, "videoDecInputSpaceCount__FP8VideoDec", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVideoDecBeginPut = 0x1fe6b8, kAfterVideoDecBeginPut = 0x1fe7b4
    };
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterVideoDecBeginPut:
        goto afterVideoDecBeginPut;
    default:
        return;
    }
    call.open64(0x20, {{ra, 0x10}});
    if (call.callGuest(8, kVideoDecBeginPut, kAfterVideoDecBeginPut, {argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull), argIn64(a3, call.reg64(sp) | 0x8ull), argIn64(t0, call.reg64(sp) | 0xcull)})) return;
afterVideoDecBeginPut:
    {
        const uint32_t len0 = as<VideoDecInputSpaceCountFrame>(call.sp())->len0;
        const uint32_t len1 = as<VideoDecInputSpaceCountFrame>(call.sp())->len1;
        const uint32_t len0PlusLen1 = len0 + len1;
        call.leave(v0, len0PlusLen1);
        call.leave(v1, len0);
    }
    return finish();
}
TMB_RESUMES(0x1fe798, 0x1fe7b4u);
TMB_WAITS(0x1fe798);

// int videoDecFlush(VideoDec *videoDec): appends the 4-byte sequence end code 00 00 01 b7 (copied unaligned from
// 0x4fbc58, with lwl/lwr/swl/swr) to the input: videoDecBeginPut(vd, sp + 0x10..0x1c); when len0 + len1 < 4, returns
// 0. Else cpy2area(ptr0 & 0x0fffffff | 0x20000000, len0, ptr1 likewise (uncached), len1, sp (the code), 4, 0, 0),
// videoDecEndPut(&videoDec, copied), viBufFlush(vd + 0x48); when state (+0xa8) is 0 it becomes 2 (flushed). Returns
// 1.
TMB_ROUTINE(0x1fe7d0, "videoDecFlush__FP8VideoDec", calls, none)
{
    uint32_t state;
    uint32_t tooShort;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVideoDecBeginPut = 0x1fe6b8, kVideoDecEndPut = 0x1fe6c0, kCpy2area = 0x1fec60, kViBufFlush = 0x202f70, kAfterVideoDecBeginPut = 0x1fe80c, kAfterCpy2area = 0x1fe85c, kAfterVideoDecEndPut = 0x1fe86c, kAfterViBufFlush = 0x1fe874, kFinish = 0x1fe88c
    };
    const RegVar copiedBytes{call, v0}; // v0, role 9
    const RegVar videoDecIn{call, a0}; // a0, role 0
    const RegVar endCodeAt{call, t3}; // t3, role 1,2
    uint32_t videoDec = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x40, {{s0, 0x20}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterVideoDecBeginPut:
        goto afterVideoDecBeginPut;
    case kAfterCpy2area:
        goto afterCpy2area;
    case kAfterVideoDecEndPut:
        goto afterVideoDecEndPut;
    case kAfterViBufFlush:
        goto afterViBufFlush;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    {
        {
            const uint32_t ptr03 = call.sp() + offsetof(VideoDecFlushFrame, ptr0);
            const uint64_t videoDec2 = videoDecIn.full();
            const uint32_t len03 = call.sp() + offsetof(VideoDecFlushFrame, len0);
            const uint32_t ptr13 = call.sp() + offsetof(VideoDecFlushFrame, ptr1);
            const uint64_t videoDecSaved = videoDec2;
            videoDec = static_cast<uint32_t>(videoDecSaved);
            call.leave(v0, 0x500000);
            call.leave(a1, ptr03);
            call.leave(a2, len03);
            call.leave(a3, ptr13);
            endCodeAt = 0x4fbc58u;
            call.leave64(s0, videoDecSaved);
        }
    }
    {
        const uint64_t endCodeLeft = tmb::decomp::lifted::lwl(call, (endCodeAt + 3), call.reg64(v1));
        const uint64_t endCode = tmb::decomp::lifted::lwr(call, endCodeAt, endCodeLeft);
        tmb::decomp::lifted::swl(call, (call.sp() + offsetof(VideoDecFlushFrame, endCodeEnd)), endCode);
        tmb::decomp::lifted::swr(call, call.sp(), endCode);
        const uint32_t len13 = call.sp() + offsetof(VideoDecFlushFrame, len1);
        call.leave64(v1, endCode);
        if (call.callGuest(8, kVideoDecBeginPut, kAfterVideoDecBeginPut, {argIn(t0, len13)})) return;
    }
afterVideoDecBeginPut:
    {
        const uint32_t len02 = as<VideoDecFlushFrame>(call.sp())->len0;
        const uint32_t len12 = as<VideoDecFlushFrame>(call.sp())->len1;
        const uint32_t len02PlusLen12 = len02 + len12;
        tooShort = static_cast<int64_t>(wide(len02PlusLen12)) < 4;
        call.leave(a1, len02);
        call.leave(a3, len12);
    }
    {
        const bool c = wide(tooShort) != 0;
        call.leave(v0, 0);
        if (c)
            goto finish;
    }
    {
        const uint32_t ptr02 = as<VideoDecFlushFrame>(call.sp())->ptr0;
        const uint32_t ptr12 = as<VideoDecFlushFrame>(call.sp())->ptr1;
        const uint64_t ptr0Phys = wide(ptr02) & 0xfffffffull;
        const uint64_t ptr1Phys = wide(ptr12) & 0xfffffffull;
        const uint64_t pd0 = ptr0Phys | 0x20000000ull;
        const uint64_t pd1 = ptr1Phys | 0x20000000ull;
        const uint64_t ps0 = call.reg64(sp);
        call.leave64(v0, 0xfffffffull);
        call.leave(v1, 0x20000000);
        if (call.callGuest(8, kCpy2area, kAfterCpy2area, {argIn64(a0, pd0), argIn64(a2, pd1), argIn64(t0, ps0), argIn(t1, 4), argIn(t2, 0), argIn(t3, 0)})) return;
    }
afterCpy2area:
    {
        const uint64_t size = copiedBytes.full();
        if (call.callGuest(8, kVideoDecEndPut, kAfterVideoDecEndPut, {argIn(a0, sym::videoDec.address), argIn64(a1, size)})) return;
    }
afterVideoDecEndPut:
    if (call.callGuest(8, kViBufFlush, kAfterViBufFlush, {argIn(a0, videoDec + 0x48)})) return;
afterViBufFlush:
    state = std::bit_cast<uint32_t>(as<VideoDec>(videoDec)->state);
    {
        const bool c = wide(state) != 0;
        call.leave(v0, 1);
        if (!c)
        {
            as<VideoDec>(videoDec)->state = std::bit_cast<int32_t>(static_cast<uint32_t>(2u));
            call.leave(v0, 1);
        }
    }
finish:
    return finish();
}
TMB_RESUMES(0x1fe7d0, 0x1fe80cu, 0x1fe85cu, 0x1fe86cu, 0x1fe874u, 0x1fe88cu);
TMB_PORT_ORIGINAL(0x1fe7d0);
TMB_WAITS(0x1fe7d0);

// int videoDecIsFlushed(VideoDec *videoDec): 0 while input remains (videoDecInputCount(vd) != 0); else
// sceMpegIsRefBuffEmpty(vd) > 0.
TMB_ROUTINE(0x1fe8a0, "videoDecIsFlushed__FP8VideoDec", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVideoDecInputCount = 0x1fe778, kSceMpegIsRefBuffEmpty = 0x208b08, kAfterVideoDecInputCount = 0x1fe8bc, kAfterSceMpegIsRefBuffEmpty = 0x1fe8cc, kFinish = 0x1fe8d4
    };
    const RegVar inputCount{call, v0}; // v0, role 1
    const RegVar refBuffEmpty{call, v0}; // v0, role 3
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterVideoDecInputCount:
        goto afterVideoDecInputCount;
    case kAfterSceMpegIsRefBuffEmpty:
        goto afterSceMpegIsRefBuffEmpty;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    call.move(s0, a0);
    call.leave(s1, 0);
    if (call.callGuest(8, kVideoDecInputCount, kAfterVideoDecInputCount)) return;
afterVideoDecInputCount:
    {
        const bool c = inputCount.full() != 0;
        call.move(v0, s1);
        if (c)
            goto finish;
    }
    if (call.callGuest(8, kSceMpegIsRefBuffEmpty, kAfterSceMpegIsRefBuffEmpty, {argIn64(a0, call.reg64(s0))})) return;
afterSceMpegIsRefBuffEmpty:
    call.leave(s1, 0 < refBuffEmpty.full());
    call.move(v0, s1);
finish:
    return finish();
}
TMB_RESUMES(0x1fe8a0, 0x1fe8bcu, 0x1fe8ccu, 0x1fe8d4u);
TMB_WAITS(0x1fe8a0);

// void videoDecMain(VideoDec *vd): the decoder thread's body: viBufReset(vd + 0x48), voBufReset(&voBuf), decBs0(vd);
// then waits (checkpointed) until voBuf's count (+0xc) is 0 and tail-calls videoDecSetState(vd, 3).
TMB_ROUTINE(0x1fe8e8, "videoDecMain__FP8VideoDec", calls, none)
{
    uint32_t voBuf;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVideoDecSetState = 0x1fe728, kDecBs0 = 0x1fe958, kVoBufReset = 0x1fede8, kViBufReset = 0x2025f8, kAfterViBufReset = 0x1fe904, kAfterVoBufReset = 0x1fe914, kAfterDecBs0 = 0x1fe91c, kWaitEmpty = 0x1fe920
    };
    const RegVar videoDecIn{call, a0}; // a0, role 0
    const RegVar voBufBase{call, s0}; // s0, role 1
    uint32_t voBufAt = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViBufReset:
        goto afterViBufReset;
    case kAfterVoBufReset:
        goto afterVoBufReset;
    case kAfterDecBs0:
        goto afterDecBs0;
    case kWaitEmpty:
        goto waitEmpty;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t videoDecArg = videoDecIn.full();
        const uint32_t viBuf = static_cast<uint32_t>(videoDecArg) + 0x48;
        call.leave(a0, viBuf);
        call.leave64(s1, videoDecArg);
    }
    if (call.callGuest(8, kViBufReset, kAfterViBufReset)) return;
afterViBufReset:
    {
        call.leave(a0, sym::voBuf.address);
        voBufBase = sym::voBuf.address;
        voBufAt = voBufBase;
    }
    if (call.callGuest(8, kVoBufReset, kAfterVoBufReset)) return;
afterVoBufReset:
    if (call.callGuest(8, kDecBs0, kAfterDecBs0, {argIn64(a0, call.reg64(s1))})) return;
afterDecBs0:
    while (true)
    {
waitEmpty:
        voBuf = element<&GameData::voBuf>(voBufAt + 0xc);
        call.leave(v0, voBuf);
        if (wide(voBuf) == 0)
            break;
        if (call.checkpoint(32, kWaitEmpty)) return;
    }
    call.move(a0, s1);
    call.leave(a1, 3);
    finish();
    call.jumpGuest(kVideoDecSetState);
    return;
}
TMB_RESUMES(0x1fe8e8, 0x1fe904u, 0x1fe914u, 0x1fe91cu, 0x1fe920u);
TMB_WAITS(0x1fe8e8);

// int decBs0(VideoDec *videoDec): decodes the stream into voBuf's pictures. Per picture: waits for a free tag
// (voBufGetData(&voBuf) == 0: switchThread() and again), sceMpegGetPicture(vd, tag, 0x460) (an error:
// errMessage("sceMpegGetPicture() decode error")); on the first picture only (the sceMpeg's frameCount (+8) is 0),
// for each of voBuf's size (+0x10) entries i the picture's two fields get their tags: dispSetTags(&display,
// voBuf.tags + i * 0x85740 + 0x40 / + 0x10ab40, i * 0x118000 + voBuf.data, 0 / 1, (640 - width) / 2, (448 - height) /
// 4, width, height / 2) with width, height = the sceMpeg's (+0, +4) (the 9th and 10th on the stack); then
// voBufIncCount(&voBuf), switchThread(). Stops when sceMpegIsEnd(vd) (returns 1) or when videoDecGetState(vd) != 1
// (returns -1); sceMpegReset(vd) either way.
TMB_ROUTINE(0x1fe958, "decBs0__FP8VideoDec", calls, none)
{
    uint32_t frameCount;
    uint32_t entriesLeft;
    uint32_t voBuf2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDispSetTags = 0x1c13c0, kSwitchThread = 0x1df4c0, kErrMessage = 0x1df800, kVideoDecGetState = 0x1fe720, kVoBufIncCount = 0x1fee18, kVoBufGetData = 0x1fee98, kSceMpegGetPicture = 0x2089e0, kSceMpegIsEnd = 0x208af8, kSceMpegReset = 0x208b18, kAfterWaitTag = 0x1fe9a0, kAfterVoBufGetData = 0x1fe9ac, kAfterSceMpegGetPicture = 0x1fe9c0, kAfterErrMessage = 0x1fe9d4, kAfterSetTopTags = 0x1fea78, kAfterSetBottomTags = 0x1feac4, kAfterVoBufIncCount = 0x1feafc, kAfterYield = 0x1feb04, kAfterSceMpegIsEnd = 0x1feb0c, kAfterVideoDecGetState = 0x1feb1c, kAfterSceMpegReset = 0x1feb38, kWaitTag = 0x1fe998, kNextTagPair = 0x1fea30, kNextPicture = 0x1fe9a4, kGotPicture = 0x1fe9d8, kTagsSet = 0x1feaf0, kPictureDone = 0x1feaf4, kStop = 0x1feb30
    };
    const RegVar outBuf{call, v0}; // v0, role 3
    const RegVar pictureResult{call, v0}; // v0, role 4
    const RegVar voBufPage{call, v0}; // v0, role 13
    const RegVar streamEnded{call, v0}; // v0, role 16
    const RegVar decState{call, v0}; // v0, role 17
    const RegVar videoDecPtr{call, v1}; // v1, role 7
    const RegVar videoDecIn{call, a0}; // a0, role 0
    const RegVar frameWidth{call, s0}; // s0, role 1
    const RegVar fieldTagBase{call, s3}; // s3, role 1
    const RegVar originX{call, s5}; // s5, role 1
    const RegVar originY{call, s7}; // s7, role 1
    const RegVar fieldHeight{call, fp}; // fp, role 1
    const RegVar entryNumber{call, s1}; // s1
    const RegVar tagByteOffset{call, s4}; // s4
    const RegVar dataByteOffset{call, s6}; // s6
    uint32_t entryIndex = entryNumber; // what s1 holds (a resume re-enters here)
    uint32_t fieldTagOffset = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t tagOffset = tagByteOffset; // what s4 holds (a resume re-enters here)
    uint32_t dataOffset = dataByteOffset; // what s6 holds (a resume re-enters here)
    uint32_t widthSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t heightSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xc0, {{ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kWaitTag:
        goto waitTag;
    case kAfterWaitTag:
        goto afterWaitTag;
    case kNextPicture:
        goto nextPicture;
    case kAfterVoBufGetData:
        goto afterVoBufGetData;
    case kAfterSceMpegGetPicture:
        goto afterSceMpegGetPicture;
    case kAfterErrMessage:
        goto afterErrMessage;
    case kGotPicture:
        goto gotPicture;
    case kNextTagPair:
        goto nextTagPair;
    case kAfterSetTopTags:
        goto afterSetTopTags;
    case kAfterSetBottomTags:
        goto afterSetBottomTags;
    case kTagsSet:
        goto tagsSet;
    case kPictureDone:
        goto pictureDone;
    case kAfterVoBufIncCount:
        goto afterVoBufIncCount;
    case kAfterYield:
        goto afterYield;
    case kAfterSceMpegIsEnd:
        goto afterSceMpegIsEnd;
    case kAfterVideoDecGetState:
        goto afterVideoDecGetState;
    case kStop:
        goto stop;
    case kAfterSceMpegReset:
        goto afterSceMpegReset;
    default:
        return;
    }
    call.open64(0xc0, {{ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    call.leave(v0, 1);
    as<DecBs0Frame>(call.sp())->savedVd = videoDecIn;
    as<DecBs0Frame>(call.sp())->result = 1u;
    goto afterYield;
waitTag:
     if (call.callGuest(8, kSwitchThread, kAfterWaitTag)) return;
afterWaitTag:
    call.leave(v1, 0x4c0000);
nextPicture:
    if (call.callGuest(8, kVoBufGetData, kAfterVoBufGetData, {argIn(a0, call.reg(v1) + 0x4a18)})) return;
afterVoBufGetData:
    call.leave(a0, as<DecBs0Frame>(call.sp())->savedVd);
    if (outBuf.full() == 0)
    {
        if (call.checkpoint(32, kWaitTag)) return;
        goto waitTag;
    }
    if (call.callGuest(8, kSceMpegGetPicture, kAfterSceMpegGetPicture, {argIn64(a1, outBuf.full()), argIn(a2, 0x460)})) return;
afterSceMpegGetPicture:
    call.leave(v1, as<DecBs0Frame>(call.sp())->savedVd);
    if (static_cast<int64_t>(pictureResult.full()) < 0)
    {
        {
            if (call.callGuest(8, kErrMessage, kAfterErrMessage, {argIn(a0, 0x4f3608u), argIn(a1, 0x4f0000)})) return;
        }
    afterErrMessage:
        videoDecPtr = as<DecBs0Frame>(call.sp())->savedVd;
    }
gotPicture:
    frameCount = as<VideoDec>(videoDecPtr)->frameCount;
    {
        const bool c = wide(frameCount) != 0;
        call.leave(v0, 0x4c0000);
        if (c)
            goto pictureDone;
    }
    {
        {
            const uint32_t height = as<VideoDec>(videoDecPtr)->height;
            const uint32_t width = as<VideoDec>(videoDecPtr)->width;
            const uint32_t spareHeight = 0x1c0u - height;
            const uint32_t spareWidth = 0x280u - width;
            const uint32_t offsetY = static_cast<uint32_t>(static_cast<int32_t>(spareHeight) >> 2);
            const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
            voBuf2 = element<&GameData::voBuf>(sym::voBuf.address + 0x10);
            const uint32_t offsetX = static_cast<uint32_t>(static_cast<int32_t>(spareWidth) >> 1);
            widthSaved = width;
            heightSaved = height;
            call.leave(v0, spareWidth);
            call.leave(v1, voBuf2);
            call.leave(a1, sym::voBuf.address);
            frameWidth = width;
            entryNumber = 0;
            entryIndex = entryNumber;
            call.leave(s2, height);
            originX = offsetX;
            originY = offsetY;
            fieldHeight = halfHeight;
        }
    }
    if (static_cast<int64_t>(wide(voBuf2)) > 0)
    {
        {
            fieldTagBase.setFull(0x1ab40ull);
            fieldTagOffset = fieldTagBase;
            tagByteOffset = 0;
            tagOffset = tagByteOffset;
            dataByteOffset = 0;
            dataOffset = dataByteOffset;
        }
        while (true)
        {
    nextTagPair:
            {
                const uint32_t voBuf3 = element<&GameData::voBuf>(0x4c0000u + 0x4a18); // voBuf
                const uint32_t voBuf4 = element<&GameData::voBuf>(sym::voBuf.address + 0x4);
                const uint32_t data = voBuf3 + dataOffset;
                const uint32_t tagBase = voBuf4 + tagOffset;
                as<DecBs0Frame>(call.sp())->argWidth = widthSaved;
                const uint32_t tag = tagBase + 0x40;
                as<DecBs0Frame>(call.sp())->argHeight = heightSaved;
                const uint64_t offsetX2 = originX.full();
                const uint64_t offsetY2 = originY.full();
                const uint64_t widthArg = frameWidth.full();
                const uint64_t halfHeight2 = fieldHeight.full();
                call.leave(v0, sym::voBuf.address);
                call.leave(v1, 0x4c0000);
                if (call.callGuest(8, kDispSetTags, kAfterSetTopTags, {argIn(a0, sym::display.address), argIn(a1, tag), argIn(a2, data), argIn(a3, 0), argIn64(t0, offsetX2), argIn64(t1, offsetY2), argIn64(t2, widthArg), argIn64(t3, halfHeight2)})) return;
            }
        afterSetTopTags:
            {
                const uint32_t nextEntry = entryIndex + 1;
                const uint32_t voBuf5 = element<&GameData::voBuf>(0x4c0000u + 0x4a18); // voBuf
                const uint32_t voBuf6 = element<&GameData::voBuf>(sym::voBuf.address + 0x4);
                const uint32_t data2 = voBuf5 + dataOffset;
                const uint32_t tagBase2 = voBuf6 + tagOffset;
                as<DecBs0Frame>(call.sp())->argWidth = widthSaved;
                const uint32_t tag2 = tagBase2 + fieldTagOffset;
                as<DecBs0Frame>(call.sp())->argHeight = heightSaved;
                const uint64_t offsetX3 = originX.full();
                const uint64_t offsetY3 = originY.full();
                const uint64_t widthArg2 = frameWidth.full();
                const uint64_t halfHeight3 = fieldHeight.full();
                call.leave(v0, sym::voBuf.address);
                call.leave(v1, 0x4c0000);
                call.leave(a0, sym::display.address);
                call.leave(a1, tag2);
                call.leave(a2, data2);
                call.leave(a3, 1);
                call.leave64(t0, offsetX3);
                call.leave64(t1, offsetY3);
                call.leave64(t2, widthArg2);
                call.leave64(t3, halfHeight3);
                entryNumber = nextEntry;
                entryIndex = entryNumber;
            }
            if (call.callGuest(8, kDispSetTags, kAfterSetBottomTags)) return;
        afterSetBottomTags:
            {
                const uint32_t voBuf7 = element<&GameData::voBuf>(sym::voBuf.address + 0x10);
                const uint32_t nextData = dataOffset + 0x118000u;
                entriesLeft = static_cast<int64_t>(entryNumber.full()) < static_cast<int64_t>(wide(voBuf7));
                const uint32_t nextTagOffset = tagOffset + 0x85740u;
                call.leave64(v0, 0x118000ull);
                call.leave64(v1, 0x85740ull);
                call.leave(a0, entriesLeft);
                call.leave(a1, sym::voBuf.address);
                tagByteOffset = nextTagOffset;
                tagOffset = tagByteOffset;
                dataByteOffset = nextData;
                dataOffset = dataByteOffset;
            }
            if (wide(entriesLeft) == 0)
                break;
            if (call.checkpoint(32, kNextTagPair)) return;
        }
    }
tagsSet:
    voBufPage = 0x4c0000;
pictureDone:
    if (call.callGuest(8, kVoBufIncCount, kAfterVoBufIncCount, {argIn(a0, voBufPage + 0x4a18)})) return;
afterVoBufIncCount:
     if (call.callGuest(8, kSwitchThread, kAfterYield)) return;
afterYield:
    if (call.callGuest(8, kSceMpegIsEnd, kAfterSceMpegIsEnd, {argIn(a0, as<DecBs0Frame>(call.sp())->savedVd)})) return;
afterSceMpegIsEnd:
    if (streamEnded.full() == 0)
    {
        if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState, {argIn(a0, as<DecBs0Frame>(call.sp())->savedVd)})) return;
    afterVideoDecGetState:
        {
            const bool c = decState.full() != 1ull;
            call.leave(v1, 0x4c0000);
            if (c)
            {
                if (call.checkpoint(32, kNextPicture)) return;
                goto nextPicture;
            }
        }
        call.leave(v1, 0xffffffff);
        as<DecBs0Frame>(call.sp())->result = 0xffffffffu;
    }
stop:
    if (call.callGuest(8, kSceMpegReset, kAfterSceMpegReset, {argIn(a0, as<DecBs0Frame>(call.sp())->savedVd)})) return;
afterSceMpegReset:
    call.leave(v0, as<DecBs0Frame>(call.sp())->result);
    return finish();
}
TMB_RESUMES(0x1fe958, 0x1fe998u, 0x1fe9a0u, 0x1fe9a4u, 0x1fe9acu, 0x1fe9c0u, 0x1fe9d4u, 0x1fe9d8u, 0x1fea30u, 0x1fea78u, 0x1feac4u, 0x1feaf0u, 0x1feaf4u, 0x1feafcu, 0x1feb04u, 0x1feb0cu, 0x1feb1cu, 0x1feb30u, 0x1feb38u);
TMB_WAITS(0x1fe958);

// int mpegError(sceMpeg *mp, sceMpegCbDataError *cb, void *data): libmpeg's error callback: printf("%s\n" (0x4fbc60),
// cb->errMessage (+4)). Returns 1.
TMB_ROUTINE(0x1feb70, "mpegError__FP7sceMpegP18sceMpegCbDataErrorPv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPrintf = 0x21d1c8, kAfterPrintf = 0x1feb88
    };
    const RegVar cbError{call, a1}; // a1, role 0
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterPrintf:
        goto afterPrintf;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    {
        const uint32_t errMessage = as<SceMpegCbDataError>(cbError)->errMessage;
        if (call.callGuest(8, kPrintf, kAfterPrintf, {argIn(a0, 0x4fbc60u), argIn(a1, errMessage)})) return;
    }
afterPrintf:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1feb70, 0x1feb88u);
TMB_WAITS(0x1feb70);

// int mpegNodata(sceMpeg *mp, sceMpegCbData *cb, void *data): libmpeg is out of input: switchThread() (to the reader),
// then viBufAddDMA(&videoDec + 0x48). Returns 1.
TMB_ROUTINE(0x1feb98, "mpegNodata__FP7sceMpegP13sceMpegCbDataPv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSwitchThread = 0x1df4c0, kViBufAddDMA = 0x202878, kAfterSwitchThread = 0x1feba8, kAfterViBufAddDMA = 0x1febb4
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSwitchThread:
        goto afterSwitchThread;
    case kAfterViBufAddDMA:
        goto afterViBufAddDMA;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread)) return;
afterSwitchThread:
    {
        if (call.callGuest(8, kViBufAddDMA, kAfterViBufAddDMA, {argIn(a0, (sym::videoDec.address + 0x48))})) return;
    }
afterViBufAddDMA:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1feb98, 0x1feba8u, 0x1febb4u);
TMB_WAITS(0x1feb98);

// int mpegStopDMA(sceMpeg *mp, sceMpegCbData *cb, void *data): viBufStopDMA(&videoDec + 0x48); returns 1.
TMB_ROUTINE(0x1febc8, "mpegStopDMA__FP7sceMpegP13sceMpegCbDataPv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufStopDMA = 0x202a68, kAfterViBufStopDMA = 0x1febdc
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViBufStopDMA:
        goto afterViBufStopDMA;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    {
        if (call.callGuest(8, kViBufStopDMA, kAfterViBufStopDMA, {argIn(a0, (sym::videoDec.address + 0x48))})) return;
    }
afterViBufStopDMA:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1febc8, 0x1febdcu);
TMB_WAITS(0x1febc8);

// int mpegRestartDMA(sceMpeg *mp, sceMpegCbData *cb, void *data): viBufRestartDMA(&videoDec + 0x48); returns 1.
TMB_ROUTINE(0x1febf0, "mpegRestartDMA__FP7sceMpegP13sceMpegCbDataPv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufRestartDMA = 0x202b68, kAfterViBufRestartDMA = 0x1fec04
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViBufRestartDMA:
        goto afterViBufRestartDMA;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
    {
        if (call.callGuest(8, kViBufRestartDMA, kAfterViBufRestartDMA, {argIn(a0, (sym::videoDec.address + 0x48))})) return;
    }
afterViBufRestartDMA:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1febf0, 0x1fec04u);
TMB_WAITS(0x1febf0);

// int mpegTS(sceMpeg *mp, sceMpegCbDataTimeStamp *cb, void *data): the picture's time stamps: viBufGetTs(&videoDec +
// 0x48, sp); cb->pts (+8) and cb->dts (+0x10) = the stamp's pts (sp) and dts (sp + 8). Returns 1.
TMB_ROUTINE(0x1fec18, "mpegTS__FP7sceMpegP22sceMpegCbDataTimeStampPv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufGetTs = 0x203220, kAfterViBufGetTs = 0x1fec38
    };
    const RegVar cbData{call, a1}; // a1, role 0
    uint32_t sceMpegCbDataTimeStamp = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x40, {{s0, 0x20}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViBufGetTs:
        goto afterViBufGetTs;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x20}, {ra, 0x30}});
    {
        {
            const uint64_t callbackData = cbData.full();
            const uint64_t timeStampAt = call.reg64(sp);
            const uint64_t timeStamp = timeStampAt;
            const uint64_t callbackSaved = callbackData;
            sceMpegCbDataTimeStamp = static_cast<uint32_t>(callbackSaved);
            call.leave(a0, (sym::videoDec.address + 0x48));
            call.leave64(a1, timeStamp);
            call.leave64(s0, callbackSaved);
        }
    }
    if (call.callGuest(8, kViBufGetTs, kAfterViBufGetTs)) return;
afterViBufGetTs:
    {
        const uint64_t tsPts = as<MpegTSFrame>(call.sp())->tsPts;
        const uint64_t tsDts = as<MpegTSFrame>(call.sp())->tsDts;
        as<SceMpegCbDataTimeStamp>(sceMpegCbDataTimeStamp)->pts = tsPts;
        as<SceMpegCbDataTimeStamp>(sceMpegCbDataTimeStamp)->dts = tsDts;
        call.leave(v0, 1);
        call.leave64(v1, tsDts);
        call.leave64(a0, tsPts);
    }
    return finish();
}
TMB_RESUMES(0x1fec18, 0x1fec38u);
TMB_WAITS(0x1fec18);

// int cpy2area(u_char *pd0, int d0, u_char *pd1, int d1, u_char *ps0, int s0, u_char *ps1, int s1): copies the two
// source areas (s0 + s1 bytes) into the two destination areas with memcpy, splitting where either side wraps; returns 0
// (nothing copied) when they do not fit in d0 + d1, else s0 + s1.
TMB_ROUTINE(0x1fec60, "cpy2area__FPUciT0iT0iT0i", calls, none)
{
    uint64_t destSize0;
    uint64_t srcSize0;
    uint32_t doesNotFit;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMemcpy = 0x21d008, kAfterMemcpy1 = 0x1fecd8, kAfterMemcpy2 = 0x1fece8, kAfterMemcpy3 = 0x1fecfc, kAfterMemcpy4 = 0x1fed1c, kAfterMemcpy5 = 0x1fed2c, kAfterMemcpy6 = 0x1fed40, kAfterMemcpy7 = 0x1fed54, kAfterMemcpy8 = 0x1fed64, kS0FitsD0 = 0x1fed04, kAllInD0 = 0x1fed48, kFinish = 0x1fed68
    };
    const RegVar srcShorter{call, v0}; // v0, role 2
    const RegVar restShorter{call, v0}; // v0, role 7
    const RegVar firstDestArg{call, a0}; // a0, role 0
    const RegVar firstDestLen{call, a1}; // a1, role 0
    const RegVar secondDestArg{call, a2}; // a2, role 0
    const RegVar secondDestLen{call, a3}; // a3, role 0
    const RegVar firstSrcArg{call, t0}; // t0, role 0
    const RegVar firstSrcLen{call, t1}; // t1, role 0
    const RegVar secondSrcArg{call, t2}; // t2, role 0
    const RegVar secondSrcLen{call, t3}; // t3, role 0
    const RegVar srcLen0{call, s0}; // s0, role 1
    const RegVar destLen0{call, s1}; // s1, role 1
    const RegVar srcPtr0{call, s2}; // s2, role 1
    const RegVar firstSpare{call, s3}; // s3, role 1
    const RegVar destPtr0{call, s4}; // s4, role 1
    const RegVar srcPtr1{call, s5}; // s5, role 1
    const RegVar srcLen1{call, s6}; // s6, role 1
    const RegVar destPtr1{call, s7}; // s7, role 1
    uint32_t firstDestSpare = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t srcSize = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t destSize = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t srcSize1Saved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t ps = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t pd = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t ps1Saved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t pd1Saved = call.reg(s7); // what s7 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xa0, {{s6, 0x60}, {s1, 0x10}, {s0, 0}, {fp, 0x80}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20}, {ra, 0x90}, {s3, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMemcpy1:
        goto afterMemcpy1;
    case kAfterMemcpy2:
        goto afterMemcpy2;
    case kAfterMemcpy3:
        goto afterMemcpy3;
    case kS0FitsD0:
        goto s0FitsD0;
    case kAfterMemcpy4:
        goto afterMemcpy4;
    case kAfterMemcpy5:
        goto afterMemcpy5;
    case kAfterMemcpy6:
        goto afterMemcpy6;
    case kAllInD0:
        goto allInD0;
    case kAfterMemcpy7:
        goto afterMemcpy7;
    case kAfterMemcpy8:
        goto afterMemcpy8;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0xa0, {{s6, 0x60}, {s1, 0x10}, {s0, 0}, {fp, 0x80}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20}, {ra, 0x90}, {s3, 0x30}});
    {
        const uint64_t srcSize1 = secondSrcLen.full();
        destSize0 = firstDestLen.full();
        srcSize0 = firstSrcLen.full();
        const uint32_t destTotal = static_cast<uint32_t>(destSize0) + secondDestLen;
        const uint32_t srcTotal = static_cast<uint32_t>(srcSize0) + static_cast<uint32_t>(srcSize1);
        const uint64_t pd1 = secondDestArg.full();
        const uint64_t pd0 = firstDestArg.full();
        const uint64_t ps0 = firstSrcArg.full();
        const uint64_t ps1 = secondSrcArg.full();
        doesNotFit = static_cast<int64_t>(wide(destTotal)) < static_cast<int64_t>(wide(srcTotal));
        call.leave(v0, 0);
        call.leave(a3, doesNotFit);
        srcLen0.setFull(srcSize0);
        srcSize = srcLen0;
        destLen0.setFull(destSize0);
        destSize = destLen0;
        srcPtr0.setFull(ps0);
        ps = srcPtr0;
        destPtr0.setFull(pd0);
        pd = destPtr0;
        srcPtr1.setFull(ps1);
        ps1Saved = srcPtr1;
        srcLen1.setFull(srcSize1);
        srcSize1Saved = srcLen1;
        destPtr1.setFull(pd1);
        pd1Saved = destPtr1;
        call.leave(fp, srcTotal);
    }
    if (wide(doesNotFit) == 0)
    {
        srcShorter = static_cast<int64_t>(srcSize0) < static_cast<int64_t>(destSize0);
        firstSpare = static_cast<uint32_t>(destSize0) - static_cast<uint32_t>(srcSize0);
        firstDestSpare = firstSpare;
        if (srcShorter.full() == 0)
        {
            if (call.callGuest(8, kMemcpy, kAfterMemcpy1, {argIn64(a0, destPtr0.full()), argIn64(a1, srcPtr0.full()), argIn64(a2, destLen0.full())})) return;
        afterMemcpy1:
            if (call.callGuest(8, kMemcpy, kAfterMemcpy2, {argIn(a1, ps + destSize), argIn64(a0, destPtr1.full()), argIn(a2, srcSize - destSize)})) return;
        afterMemcpy2:
            {
                const uint32_t destEnd1 = pd1Saved + srcSize;
                const uint64_t source2 = srcPtr1.full();
                const uint32_t destination = destEnd1 - destSize;
                const uint64_t size2 = srcLen1.full();
                if (call.callGuest(8, kMemcpy, kAfterMemcpy3, {argIn(a0, destination), argIn64(a1, source2), argIn64(a2, size2)})) return;
            }
        afterMemcpy3:
            call.move(v0, fp);
            goto finish;
        }
    s0FitsD0:
        restShorter = static_cast<int64_t>(srcLen1.full()) < static_cast<int64_t>(firstSpare.full());
        call.move(a1, s2);
        if (restShorter.full() == 0)
        {
            if (call.callGuest(8, kMemcpy, kAfterMemcpy4, {argIn64(a0, destPtr0.full()), argIn64(a2, srcLen0.full())})) return;
        afterMemcpy4:
            if (call.callGuest(8, kMemcpy, kAfterMemcpy5, {argIn(a0, pd + srcSize), argIn64(a1, srcPtr1.full()), argIn64(a2, firstSpare.full())})) return;
        afterMemcpy5:
            {
                const uint32_t srcEnd1 = ps1Saved + destSize;
                const uint32_t size = srcSize1Saved - firstDestSpare;
                const uint32_t source = srcEnd1 - srcSize;
                const uint64_t destination2 = destPtr1.full();
                if (call.callGuest(8, kMemcpy, kAfterMemcpy6, {argIn64(a0, destination2), argIn(a1, source), argIn(a2, size)})) return;
            }
        afterMemcpy6:
            call.move(v0, fp);
            goto finish;
        }
    allInD0:
        if (call.callGuest(8, kMemcpy, kAfterMemcpy7, {argIn64(a0, destPtr0.full()), argIn64(a2, srcLen0.full())})) return;
    afterMemcpy7:
        if (call.callGuest(8, kMemcpy, kAfterMemcpy8, {argIn(a0, pd + srcSize), argIn64(a1, srcPtr1.full()), argIn64(a2, srcLen1.full())})) return;
    afterMemcpy8:
        call.move(v0, fp);
    }
finish:
    return finish();
}
TMB_RESUMES(0x1fec60, 0x1fecd8u, 0x1fece8u, 0x1fecfcu, 0x1fed04u, 0x1fed1cu, 0x1fed2cu, 0x1fed40u, 0x1fed48u, 0x1fed54u, 0x1fed64u, 0x1fed68u);
