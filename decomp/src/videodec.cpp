// TMB decompilation: videodec, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include "records/VideoDec.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;
using tmb::decomp::records::VideoDec;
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

// videoDecReset(VideoDec *)
TMB_ROUTINE(0x1fe6c8, "videoDecReset__FP8VideoDec", leaf, v0)
{
    const uint32_t videoDec = call.arg(0);
    as<VideoDec>(videoDec)->state = 0;
    call.ret(1u);
}

// videoDecGetState(VideoDec *)
TMB_ROUTINE(0x1fe720, "videoDecGetState__FP8VideoDec", leaf, v0)
{
    const uint32_t videoDec = call.arg(0);
    const int32_t value = as<VideoDec>(videoDec)->state;
    call.ret(value);
}

// videoDecSetState(VideoDec *, unsigned int)
TMB_ROUTINE(0x1fe728, "videoDecSetState__FP8VideoDecUi", leaf, v0)
{
    const uint32_t videoDec = call.arg(0);
    const int32_t value = as<VideoDec>(videoDec)->state;
    as<VideoDec>(videoDec)->state = static_cast<int32_t>(call.arg(1));
    call.ret(value);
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
        const uint64_t a0Value = call.reg64(a0);
        videoDec = static_cast<uint32_t>(a0Value);
        const uint64_t t3Value = call.reg64(t3);
        const uint64_t t2Value = call.reg64(t2);
        const uint64_t t1Value = call.reg64(t1);
        const uint64_t t0Value = call.reg64(t0);
        const uint64_t a3Value = call.reg64(a3);
        call.leave64(s0, a0Value);
        call.leave64(s1, a3Value);
        call.leave64(s2, t0Value);
        call.leave64(s3, t1Value);
        call.leave64(s4, t2Value);
        call.leave64(s5, t3Value);
    }
    if (call.callGuest(8, kSceMpegCreate, kAfterSceMpegCreate)) return;
afterSceMpegCreate:
    {
        const uint64_t s0Value = call.reg64(s0);
        call.leave64(a0, s0Value);
        call.leave(a1, 0);
        call.leave(a2, 0x1feb70u);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kSceMpegAddCallback, kAfterAddErrorCb)) return;
afterAddErrorCb:
    {
        const uint64_t s0Value2 = call.reg64(s0);
        call.leave64(a0, s0Value2);
        call.leave(a1, 1);
        call.leave(a2, 0x1feb98u);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kSceMpegAddCallback, kAfterAddNodataCb)) return;
afterAddNodataCb:
    {
        const uint64_t s0Value3 = call.reg64(s0);
        call.leave64(a0, s0Value3);
        call.leave(a1, 2);
        call.leave(a2, 0x1febc8u);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kSceMpegAddCallback, kAfterAddStopDmaCb)) return;
afterAddStopDmaCb:
    {
        const uint64_t s0Value4 = call.reg64(s0);
        call.leave64(a0, s0Value4);
        call.leave(a1, 3);
        call.leave(a2, 0x1febf0u);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kSceMpegAddCallback, kAfterAddRestartDmaCb)) return;
afterAddRestartDmaCb:
    {
        const uint64_t s0Value5 = call.reg64(s0);
        call.leave64(a0, s0Value5);
        call.leave(a1, 5);
        call.leave(a2, 0x1fec18u);
        call.leave(a3, 0);
    }
    if (call.callGuest(8, kSceMpegAddCallback, kAfterAddTsCb)) return;
afterAddTsCb:
    call.move(a0, s0);
    if (call.callGuest(8, kVideoDecReset, kAfterVideoDecReset)) return;
afterVideoDecReset:
    call.leave(a0, videoDec + 0x48);
    call.move(a1, s1);
    call.move(a2, s2);
    call.move(a3, s3);
    call.move(t0, s4);
    call.move(t1, s5);
    if (call.callGuest(8, kViBufCreate, kAfterViBufCreate)) return;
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
    call.leave(a0, videoDec + 0x48);
    call.jumpGuest(kViBufBeginPut);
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
    call.leave(a0, videoDec + 0x48);
    call.jumpGuest(kViBufEndPut);
    return;
}
TMB_WAITS(0x1fe6c0);

// int videoDecDelete(VideoDec *vd): viBufDelete(vd + 0x48); sceMpegDelete(vd); returns 1.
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
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t a0Value2 = static_cast<uint32_t>(a0Value) + 0x48;
        call.leave(a0, a0Value2);
        call.leave64(s0, a0Value);
    }
    if (call.callGuest(8, kViBufDelete, kAfterViBufDelete)) return;
afterViBufDelete:
    call.move(a0, s0);
    if (call.callGuest(8, kSceMpegDelete, kAfterSceMpegDelete)) return;
afterSceMpegDelete:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1fe6d8, 0x1fe6f0u, 0x1fe6f8u);
TMB_WAITS(0x1fe6d8);

// void videoDecAbort(VideoDec *vd): state (+0xa8) = 1 (abort); v0 left 1.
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
        const uint32_t bufData = as<VideoDec>(call.reg(a0))->bufData;
        as<VideoDecPutTsFrame>(call.sp())->tsPts = call.reg64(a1);
        const uint32_t tsPos = call.reg(a3) - bufData;
        as<VideoDecPutTsFrame>(call.sp())->tsDts = call.reg64(a2);
        as<VideoDecPutTsFrame>(call.sp())->tsPos = tsPos;
        as<VideoDecPutTsFrame>(call.sp())->tsLen = call.reg(t0);
        const uint64_t a1Value = call.reg64(sp);
        call.leave(v0, bufData);
        call.leave(a0, (sym::videoDec.address + 0x48));
        call.leave64(a1, a1Value);
        call.leave(a3, tsPos);
    }
    if (call.callGuest(8, kViBufPutTs, kAfterViBufPutTs)) return;
afterViBufPutTs:
    return finish();
}
TMB_RESUMES(0x1fe738, 0x1fe768u);
TMB_WAITS(0x1fe738);

// int videoDecInputCount(VideoDec *vd): viBufCount(vd + 0x48).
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
    call.leave(a0, call.reg(a0) + 0x48);
    if (call.callGuest(8, kViBufCount, kAfterViBufCount)) return;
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
    call.move(a1, sp);
    call.leave64(a2, call.reg64(sp) | 0x4ull);
    call.leave64(a3, call.reg64(sp) | 0x8ull);
    call.leave64(t0, call.reg64(sp) | 0xcull);
    if (call.callGuest(8, kVideoDecBeginPut, kAfterVideoDecBeginPut)) return;
afterVideoDecBeginPut:
    {
        const uint32_t len0 = as<VideoDecInputSpaceCountFrame>(call.sp())->len0;
        const uint32_t len1 = as<VideoDecInputSpaceCountFrame>(call.sp())->len1;
        const uint32_t v0Value = len0 + len1;
        call.leave(v0, v0Value);
        call.leave(v1, len0);
    }
    return finish();
}
TMB_RESUMES(0x1fe798, 0x1fe7b4u);
TMB_WAITS(0x1fe798);

// int videoDecFlush(VideoDec *vd): appends the 4-byte sequence end code 00 00 01 b7 (copied unaligned from 0x4fbc58,
// with lwl/lwr/swl/swr) to the input: videoDecBeginPut(vd, sp + 0x10..0x1c); when len0 + len1 < 4, returns 0. Else
// cpy2area(ptr0 & 0x0fffffff | 0x20000000, len0, ptr1 likewise (uncached), len1, sp (the code), 4, 0, 0),
// videoDecEndPut(&videoDec, copied), viBufFlush(vd + 0x48); when state (+0xa8) is 0 it becomes 2 (flushed). Returns 1.
TMB_ROUTINE(0x1fe7d0, "videoDecFlush__FP8VideoDec", calls, none)
{
    uint32_t state;
    uint32_t v0Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVideoDecBeginPut = 0x1fe6b8, kVideoDecEndPut = 0x1fe6c0, kCpy2area = 0x1fec60, kViBufFlush = 0x202f70, kAfterVideoDecBeginPut = 0x1fe80c, kAfterCpy2area = 0x1fe85c, kAfterVideoDecEndPut = 0x1fe86c, kAfterViBufFlush = 0x1fe874, kFinish = 0x1fe88c
    };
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
            const uint32_t a1Value = call.sp() + offsetof(VideoDecFlushFrame, ptr0);
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t a2Value = call.sp() + offsetof(VideoDecFlushFrame, len0);
            const uint32_t a3Value = call.sp() + offsetof(VideoDecFlushFrame, ptr1);
            const uint64_t s0Value = a0Value;
            videoDec = static_cast<uint32_t>(s0Value);
            call.leave(v0, 0x500000);
            call.leave(a1, a1Value);
            call.leave(a2, a2Value);
            call.leave(a3, a3Value);
            call.leave(t3, 0x4fbc58u);
            call.leave64(s0, s0Value);
        }
    }
    {
        const uint64_t v1Value = tmb::decomp::lifted::lwl(call, (call.reg(t3) + 3), call.reg64(v1));
        const uint64_t v1Value2 = tmb::decomp::lifted::lwr(call, call.reg(t3), v1Value);
        tmb::decomp::lifted::swl(call, (call.sp() + offsetof(VideoDecFlushFrame, endCodeEnd)), v1Value2);
        tmb::decomp::lifted::swr(call, call.sp(), v1Value2);
        const uint32_t t0Value2 = call.sp() + offsetof(VideoDecFlushFrame, len1);
        call.leave64(v1, v1Value2);
        call.leave(t0, t0Value2);
    }
    if (call.callGuest(8, kVideoDecBeginPut, kAfterVideoDecBeginPut)) return;
afterVideoDecBeginPut:
    {
        const uint32_t len02 = as<VideoDecFlushFrame>(call.sp())->len0;
        const uint32_t len12 = as<VideoDecFlushFrame>(call.sp())->len1;
        const uint32_t v0Value = len02 + len12;
        v0Value2 = static_cast<int64_t>(wide(v0Value)) < 4;
        call.leave(a1, len02);
        call.leave(a3, len12);
    }
    {
        const bool c = wide(v0Value2) != 0;
        call.leave(v0, 0);
        if (c)
            goto finish;
    }
    {
        const uint32_t ptr02 = as<VideoDecFlushFrame>(call.sp())->ptr0;
        const uint32_t ptr12 = as<VideoDecFlushFrame>(call.sp())->ptr1;
        const uint64_t v0Value3 = 0xfff0000ull | 0xffffull;
        const uint64_t a0Value2 = wide(ptr02) & v0Value3;
        const uint64_t a2Value2 = wide(ptr12) & v0Value3;
        const uint64_t a0Value3 = a0Value2 | 0x20000000ull;
        const uint64_t a2Value3 = a2Value2 | 0x20000000ull;
        const uint64_t t0Value = call.reg64(sp);
        call.leave64(v0, v0Value3);
        call.leave(v1, 0x20000000);
        call.leave64(a0, a0Value3);
        call.leave64(a2, a2Value3);
        call.leave64(t0, t0Value);
        call.leave(t1, 4);
        call.leave(t2, 0);
        call.leave(t3, 0);
    }
    if (call.callGuest(8, kCpy2area, kAfterCpy2area)) return;
afterCpy2area:
    {
        const uint64_t v0Value4 = call.reg64(v0);
        call.leave(a0, sym::videoDec.address);
        call.leave64(a1, v0Value4);
    }
    if (call.callGuest(8, kVideoDecEndPut, kAfterVideoDecEndPut)) return;
afterVideoDecEndPut:
    call.leave(a0, videoDec + 0x48);
    if (call.callGuest(8, kViBufFlush, kAfterViBufFlush)) return;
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

// int videoDecIsFlushed(VideoDec *vd): 0 while input remains (videoDecInputCount(vd) != 0); else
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
        const bool c = call.reg64(v0) != 0;
        call.move(v0, s1);
        if (c)
            goto finish;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kSceMpegIsRefBuffEmpty, kAfterSceMpegIsRefBuffEmpty)) return;
afterSceMpegIsRefBuffEmpty:
    call.leave(s1, 0 < call.reg64(v0));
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
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t a0Value2 = static_cast<uint32_t>(a0Value) + 0x48;
        call.leave(a0, a0Value2);
        call.leave64(s1, a0Value);
    }
    if (call.callGuest(8, kViBufReset, kAfterViBufReset)) return;
afterViBufReset:
    {
        call.leave(a0, sym::voBuf.address);
        call.leave(s0, sym::voBuf.address);
    }
    if (call.callGuest(8, kVoBufReset, kAfterVoBufReset)) return;
afterVoBufReset:
    call.move(a0, s1);
    if (call.callGuest(8, kDecBs0, kAfterDecBs0)) return;
afterDecBs0:
    while (true)
    {
waitEmpty:
        voBuf = element<&GameData::voBuf>(call.reg(s0) + 0xc);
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

// int decBs0(VideoDec *vd): decodes the stream into voBuf's pictures. Per picture: waits for a free tag
// (voBufGetData(&voBuf) == 0: switchThread() and again), sceMpegGetPicture(vd, tag, 0x460) (an error:
// errMessage("sceMpegGetPicture() decode error")); on the first picture only (the sceMpeg's frameCount (+8) is 0), for
// each of voBuf's size (+0x10) entries i the picture's two fields get their tags: dispSetTags(&display, voBuf.tags + i
// * 0x85740 + 0x40 / + 0x10ab40, i * 0x118000 + voBuf.data, 0 / 1, (640 - width) / 2, (448 - height) / 4, width, height
// / 2) with width, height = the sceMpeg's (+0, +4) (the 9th and 10th on the stack); then voBufIncCount(&voBuf),
// switchThread(). Stops when sceMpegIsEnd(vd) (returns 1) or when videoDecGetState(vd) != 1 (returns -1);
// sceMpegReset(vd) either way.
TMB_ROUTINE(0x1fe958, "decBs0__FP8VideoDec", calls, none)
{
    uint32_t frameCount;
    uint32_t a0Value;
    uint32_t voBuf2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDispSetTags = 0x1c13c0, kSwitchThread = 0x1df4c0, kErrMessage = 0x1df800, kVideoDecGetState = 0x1fe720, kVoBufIncCount = 0x1fee18, kVoBufGetData = 0x1fee98, kSceMpegGetPicture = 0x2089e0, kSceMpegIsEnd = 0x208af8, kSceMpegReset = 0x208b18, kAfterWaitTag = 0x1fe9a0, kAfterVoBufGetData = 0x1fe9ac, kAfterSceMpegGetPicture = 0x1fe9c0, kAfterErrMessage = 0x1fe9d4, kAfterSetTopTags = 0x1fea78, kAfterSetBottomTags = 0x1feac4, kAfterVoBufIncCount = 0x1feafc, kAfterYield = 0x1feb04, kAfterSceMpegIsEnd = 0x1feb0c, kAfterVideoDecGetState = 0x1feb1c, kAfterSceMpegReset = 0x1feb38, kWaitTag = 0x1fe998, kNextTagPair = 0x1fea30, kNextPicture = 0x1fe9a4, kGotPicture = 0x1fe9d8, kTagsSet = 0x1feaf0, kPictureDone = 0x1feaf4, kStop = 0x1feb30
    };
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
    as<DecBs0Frame>(call.sp())->savedVd = call.reg(a0);
    as<DecBs0Frame>(call.sp())->result = 1u;
    goto afterYield;
waitTag:
     if (call.callGuest(8, kSwitchThread, kAfterWaitTag)) return;
afterWaitTag:
    call.leave(v1, 0x4c0000);
nextPicture:
    call.leave(a0, call.reg(v1) + 0x4a18);
    if (call.callGuest(8, kVoBufGetData, kAfterVoBufGetData)) return;
afterVoBufGetData:
    call.leave(a0, as<DecBs0Frame>(call.sp())->savedVd);
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kWaitTag)) return;
        goto waitTag;
    }
    call.move(a1, v0);
    call.leave(a2, 0x460);
    if (call.callGuest(8, kSceMpegGetPicture, kAfterSceMpegGetPicture)) return;
afterSceMpegGetPicture:
    call.leave(v1, as<DecBs0Frame>(call.sp())->savedVd);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        {
            call.leave(a0, 0x4f3608u);
            call.leave(a1, 0x4f0000);
        }
        if (call.callGuest(8, kErrMessage, kAfterErrMessage)) return;
    afterErrMessage:
        call.leave(v1, as<DecBs0Frame>(call.sp())->savedVd);
    }
gotPicture:
    frameCount = as<VideoDec>(call.reg(v1))->frameCount;
    {
        const bool c = wide(frameCount) != 0;
        call.leave(v0, 0x4c0000);
        if (c)
            goto pictureDone;
    }
    {
        {
            const uint32_t height = as<VideoDec>(call.reg(v1))->height;
            const uint32_t width = as<VideoDec>(call.reg(v1))->width;
            const uint32_t v1Value = 0x1c0u - height;
            const uint32_t v0Value = 0x280u - width;
            const uint32_t s7Value = static_cast<uint32_t>(static_cast<int32_t>(v1Value) >> 2);
            const uint32_t fpValue = static_cast<uint32_t>(static_cast<int32_t>(height) >> 1);
            voBuf2 = element<&GameData::voBuf>(sym::voBuf.address + 0x10);
            const uint32_t s5Value = static_cast<uint32_t>(static_cast<int32_t>(v0Value) >> 1);
            widthSaved = width;
            heightSaved = height;
            call.leave(v0, v0Value);
            call.leave(v1, voBuf2);
            call.leave(a1, sym::voBuf.address);
            call.leave(s0, width);
            call.leave(s1, 0);
            call.leave(s2, height);
            call.leave(s5, s5Value);
            call.leave(s7, s7Value);
            call.leave(fp, fpValue);
        }
    }
    if (static_cast<int64_t>(wide(voBuf2)) > 0)
    {
        {
            const uint64_t s3Value = 0x10000ull | 0xab40ull;
            call.leave64(s3, s3Value);
            call.leave(s4, 0);
            call.leave(s6, 0);
        }
        while (true)
        {
    nextTagPair:
            {
                const uint32_t voBuf3 = element<&GameData::voBuf>(0x4c0000u + 0x4a18); // voBuf
                const uint32_t voBuf4 = element<&GameData::voBuf>(sym::voBuf.address + 0x4);
                const uint32_t a2Value = voBuf3 + call.reg(s6);
                const uint32_t a1Value = voBuf4 + call.reg(s4);
                as<DecBs0Frame>(call.sp())->argWidth = widthSaved;
                const uint32_t a1Value2 = a1Value + 0x40;
                as<DecBs0Frame>(call.sp())->argHeight = heightSaved;
                const uint64_t s5Value2 = call.reg64(s5);
                const uint64_t s7Value2 = call.reg64(s7);
                const uint64_t s0Value = call.reg64(s0);
                const uint64_t fpValue2 = call.reg64(fp);
                call.leave(v0, sym::voBuf.address);
                call.leave(v1, 0x4c0000);
                call.leave(a0, sym::display.address);
                call.leave(a1, a1Value2);
                call.leave(a2, a2Value);
                call.leave(a3, 0);
                call.leave64(t0, s5Value2);
                call.leave64(t1, s7Value2);
                call.leave64(t2, s0Value);
                call.leave64(t3, fpValue2);
            }
            if (call.callGuest(8, kDispSetTags, kAfterSetTopTags)) return;
        afterSetTopTags:
            {
                const uint32_t s1Value = call.reg(s1) + 1;
                const uint32_t voBuf5 = element<&GameData::voBuf>(0x4c0000u + 0x4a18); // voBuf
                const uint32_t voBuf6 = element<&GameData::voBuf>(sym::voBuf.address + 0x4);
                const uint32_t a2Value2 = voBuf5 + call.reg(s6);
                const uint32_t a1Value3 = voBuf6 + call.reg(s4);
                as<DecBs0Frame>(call.sp())->argWidth = widthSaved;
                const uint32_t a1Value4 = a1Value3 + call.reg(s3);
                as<DecBs0Frame>(call.sp())->argHeight = heightSaved;
                const uint64_t s5Value3 = call.reg64(s5);
                const uint64_t s7Value3 = call.reg64(s7);
                const uint64_t s0Value2 = call.reg64(s0);
                const uint64_t fpValue3 = call.reg64(fp);
                call.leave(v0, sym::voBuf.address);
                call.leave(v1, 0x4c0000);
                call.leave(a0, sym::display.address);
                call.leave(a1, a1Value4);
                call.leave(a2, a2Value2);
                call.leave(a3, 1);
                call.leave64(t0, s5Value3);
                call.leave64(t1, s7Value3);
                call.leave64(t2, s0Value2);
                call.leave64(t3, fpValue3);
                call.leave(s1, s1Value);
            }
            if (call.callGuest(8, kDispSetTags, kAfterSetBottomTags)) return;
        afterSetBottomTags:
            {
                const uint32_t voBuf7 = element<&GameData::voBuf>(sym::voBuf.address + 0x10);
                const uint64_t v0Value2 = 0x110000ull | 0x8000ull;
                const uint64_t v1Value2 = 0x80000ull | 0x5740ull;
                const uint32_t s6Value = call.reg(s6) + static_cast<uint32_t>(v0Value2);
                a0Value = static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(wide(voBuf7));
                const uint32_t s4Value = call.reg(s4) + static_cast<uint32_t>(v1Value2);
                call.leave64(v0, v0Value2);
                call.leave64(v1, v1Value2);
                call.leave(a0, a0Value);
                call.leave(a1, sym::voBuf.address);
                call.leave(s4, s4Value);
                call.leave(s6, s6Value);
            }
            if (wide(a0Value) == 0)
                break;
            if (call.checkpoint(32, kNextTagPair)) return;
        }
    }
tagsSet:
    call.leave(v0, 0x4c0000);
pictureDone:
    call.leave(a0, call.reg(v0) + 0x4a18);
    if (call.callGuest(8, kVoBufIncCount, kAfterVoBufIncCount)) return;
afterVoBufIncCount:
     if (call.callGuest(8, kSwitchThread, kAfterYield)) return;
afterYield:
    call.leave(a0, as<DecBs0Frame>(call.sp())->savedVd);
    if (call.callGuest(8, kSceMpegIsEnd, kAfterSceMpegIsEnd)) return;
afterSceMpegIsEnd:
    if (call.reg64(v0) == 0)
    {
        call.leave(a0, as<DecBs0Frame>(call.sp())->savedVd);
        if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState)) return;
    afterVideoDecGetState:
        {
            const bool c = call.reg64(v0) != 1ull;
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
    call.leave(a0, as<DecBs0Frame>(call.sp())->savedVd);
    if (call.callGuest(8, kSceMpegReset, kAfterSceMpegReset)) return;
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
        const uint32_t errMessage = as<SceMpegCbDataError>(call.reg(a1))->errMessage;
        call.leave(a0, 0x4fbc60u);
        call.leave(a1, errMessage);
    }
    if (call.callGuest(8, kPrintf, kAfterPrintf)) return;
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
        call.leave(a0, (sym::videoDec.address + 0x48));
    }
    if (call.callGuest(8, kViBufAddDMA, kAfterViBufAddDMA)) return;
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
        call.leave(a0, (sym::videoDec.address + 0x48));
    }
    if (call.callGuest(8, kViBufStopDMA, kAfterViBufStopDMA)) return;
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
        call.leave(a0, (sym::videoDec.address + 0x48));
    }
    if (call.callGuest(8, kViBufRestartDMA, kAfterViBufRestartDMA)) return;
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
            const uint64_t a1Value = call.reg64(a1);
            const uint64_t a1Value2 = call.reg64(sp);
            const uint64_t a1Value3 = a1Value2;
            const uint64_t s0Value = a1Value;
            sceMpegCbDataTimeStamp = static_cast<uint32_t>(s0Value);
            call.leave(a0, (sym::videoDec.address + 0x48));
            call.leave64(a1, a1Value3);
            call.leave64(s0, s0Value);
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
    uint64_t a1Value;
    uint64_t t1Value;
    uint32_t a3Value2;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMemcpy = 0x21d008, kAfterMemcpy1 = 0x1fecd8, kAfterMemcpy2 = 0x1fece8, kAfterMemcpy3 = 0x1fecfc, kAfterMemcpy4 = 0x1fed1c, kAfterMemcpy5 = 0x1fed2c, kAfterMemcpy6 = 0x1fed40, kAfterMemcpy7 = 0x1fed54, kAfterMemcpy8 = 0x1fed64, kS0FitsD0 = 0x1fed04, kAllInD0 = 0x1fed48, kFinish = 0x1fed68
    };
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
        const uint64_t t3Value = call.reg64(t3);
        a1Value = call.reg64(a1);
        t1Value = call.reg64(t1);
        const uint32_t a3Value = static_cast<uint32_t>(a1Value) + call.reg(a3);
        const uint32_t fpValue = static_cast<uint32_t>(t1Value) + static_cast<uint32_t>(t3Value);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a0Value = call.reg64(a0);
        const uint64_t t0Value = call.reg64(t0);
        const uint64_t t2Value = call.reg64(t2);
        a3Value2 = static_cast<int64_t>(wide(a3Value)) < static_cast<int64_t>(wide(fpValue));
        call.leave(v0, 0);
        call.leave(a3, a3Value2);
        call.leave64(s0, t1Value);
        call.leave64(s1, a1Value);
        call.leave64(s2, t0Value);
        call.leave64(s4, a0Value);
        call.leave64(s5, t2Value);
        call.leave64(s6, t3Value);
        call.leave64(s7, a2Value);
        call.leave(fp, fpValue);
    }
    if (wide(a3Value2) == 0)
    {
        call.leave(v0, static_cast<int64_t>(t1Value) < static_cast<int64_t>(a1Value));
        call.leave(s3, static_cast<uint32_t>(a1Value) - static_cast<uint32_t>(t1Value));
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s4);
            call.move(a1, s2);
            call.move(a2, s1);
            if (call.callGuest(8, kMemcpy, kAfterMemcpy1)) return;
        afterMemcpy1:
            call.leave(a1, call.reg(s2) + call.reg(s1));
            call.move(a0, s7);
            call.leave(a2, call.reg(s0) - call.reg(s1));
            if (call.callGuest(8, kMemcpy, kAfterMemcpy2)) return;
        afterMemcpy2:
            {
                const uint32_t a0Value2 = call.reg(s7) + call.reg(s0);
                const uint64_t s5Value = call.reg64(s5);
                const uint32_t a0Value3 = a0Value2 - call.reg(s1);
                const uint64_t s6Value = call.reg64(s6);
                call.leave(a0, a0Value3);
                call.leave64(a1, s5Value);
                call.leave64(a2, s6Value);
            }
            if (call.callGuest(8, kMemcpy, kAfterMemcpy3)) return;
        afterMemcpy3:
            call.move(v0, fp);
            goto finish;
        }
    s0FitsD0:
        call.leave(v0, static_cast<int64_t>(call.reg64(s6)) < static_cast<int64_t>(call.reg64(s3)));
        call.move(a1, s2);
        if (call.reg64(v0) == 0)
        {
            call.move(a0, s4);
            call.move(a2, s0);
            if (call.callGuest(8, kMemcpy, kAfterMemcpy4)) return;
        afterMemcpy4:
            call.leave(a0, call.reg(s4) + call.reg(s0));
            call.move(a1, s5);
            call.move(a2, s3);
            if (call.callGuest(8, kMemcpy, kAfterMemcpy5)) return;
        afterMemcpy5:
            {
                const uint32_t a1Value2 = call.reg(s5) + call.reg(s1);
                const uint32_t a2Value2 = call.reg(s6) - call.reg(s3);
                const uint32_t a1Value3 = a1Value2 - call.reg(s0);
                const uint64_t s7Value = call.reg64(s7);
                call.leave64(a0, s7Value);
                call.leave(a1, a1Value3);
                call.leave(a2, a2Value2);
            }
            if (call.callGuest(8, kMemcpy, kAfterMemcpy6)) return;
        afterMemcpy6:
            call.move(v0, fp);
            goto finish;
        }
    allInD0:
        call.move(a0, s4);
        call.move(a2, s0);
        if (call.callGuest(8, kMemcpy, kAfterMemcpy7)) return;
    afterMemcpy7:
        call.leave(a0, call.reg(s4) + call.reg(s0));
        call.move(a1, s5);
        call.move(a2, s6);
        if (call.callGuest(8, kMemcpy, kAfterMemcpy8)) return;
    afterMemcpy8:
        call.move(v0, fp);
    }
finish:
    return finish();
}
TMB_RESUMES(0x1fec60, 0x1fecd8u, 0x1fece8u, 0x1fecfcu, 0x1fed04u, 0x1fed1cu, 0x1fed2cu, 0x1fed40u, 0x1fed48u, 0x1fed54u, 0x1fed64u, 0x1fed68u);
