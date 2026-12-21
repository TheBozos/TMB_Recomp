// TMB decompilation: read. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "frames/read.h"
#include "records/ReadBuf.h"
#include "records/SceMpegCbDataStr.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <bit>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::RegVar;
using namespace tmb::decomp::frames;
using tmb::decomp::records::ReadBuf;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::SceMpegCbDataStr;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

// int pcmCallback(sceMpeg *mp, sceMpegCbDataStr *str, void *data): libmpeg's PCM stream callback: the PCM packet
// (str->data (+8) + 4, str->len (+0xc) - 4: past its 4-byte header) in the read ring `data` (its size at data +
// 0x50008; a start past the end wraps back by the size) is copied into the global audioDec: audioDecBeginPut(&audioDec,
// sp..sp + 0xc), copy2area(the two put areas, the packet up to the ring's end, the rest from data),
// audioDecEndPut(&audioDec, copied). Returns copied > 0.
TMB_ROUTINE(0x1ec3e8, "pcmCallback__FP7sceMpegP16sceMpegCbDataStrPv", calls, none)
{
    uint32_t data2PlusSize;
    uint32_t lenMinus4;
    uint32_t beforeEnd;
    uint32_t fitsBeforeEnd;
    uint32_t wrappedStart;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopy2area = 0x1ec4c0, kAudioDecBeginPut = 0x200cf0, kAudioDecEndPut = 0x200d90, kAfterAudioDecBeginPut = 0x1ec464, kAfterCopy2area = 0x1ec488, kAfterAudioDecEndPut = 0x1ec498
    };
    const RegVar callbackData{call, a1}; // a1, role 0
    const RegVar firstLength{call, s0}; // s0, role 2,3
    const RegVar copiedBytes{call, s0}; // s0, role 4
    const RegVar packetAt{call, s2}; // s2, role 1,2
    const auto finish = [&] { call.close64(0x70, {{s3, 0x40}, {s4, 0x50}, {s0, 0x10}, {ra, 0x60}, {s2, 0x30}, {s1, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAudioDecBeginPut:
        goto afterAudioDecBeginPut;
    case kAfterCopy2area:
        goto afterCopy2area;
    case kAfterAudioDecEndPut:
        goto afterAudioDecEndPut;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x40}, {s4, 0x50}, {s0, 0x10}, {ra, 0x60}, {s2, 0x30}, {s1, 0x20}});
    {
        const uint64_t ptr1At = call.reg64(sp) | 0x8ull;
        const uint64_t data2 = call.reg64(a2);
        const uint32_t readBuf = static_cast<uint32_t>(data2) + 0x50000u;
        // type: readBuf ReadBuf 0x50000
        const uint32_t len = as<SceMpegCbDataStr>(callbackData)->len;
        const uint64_t len0At = call.reg64(sp) | 0x4ull;
        const uint32_t size = std::bit_cast<uint32_t>(as<ReadBuf>(readBuf - 0x50000)->size);
        const uint64_t len1At = call.reg64(sp) | 0xcull;
        const uint32_t data = as<SceMpegCbDataStr>(callbackData)->data;
        lenMinus4 = len - 0x4;
        data2PlusSize = static_cast<uint32_t>(data2) + size;
        const uint64_t ptr0At = call.reg64(sp);
        const uint32_t packetStart = data + 4;
        beforeEnd = wide(packetStart) < wide(data2PlusSize);
        wrappedStart = packetStart - size;
        call.leave(v0, beforeEnd);
        call.leave(v1, wrappedStart);
        call.leave(a0, sym::audioDec.address);
        call.leave64(a1, ptr0At);
        call.leave64(a2, len0At);
        call.leave64(a3, ptr1At);
        call.leave64(t0, len1At);
        call.leave(s0, data2PlusSize);
        call.leave(s1, lenMinus4);
        packetAt = packetStart;
        call.leave64(s3, data2);
        call.leave(s4, sym::audioDec.address);
    }
    if (wide(beforeEnd) == 0)
        packetAt.setFull(wide(wrappedStart));
    {
        const uint32_t roomToEnd = data2PlusSize - packetAt;
        fitsBeforeEnd = static_cast<int64_t>(wide(lenMinus4)) < static_cast<int64_t>(wide(roomToEnd));
        call.leave(v0, fitsBeforeEnd);
        firstLength = roomToEnd;
    }
    if (wide(fitsBeforeEnd) != 0)
        firstLength.setFull(wide(lenMinus4));
    call.leave(s1, lenMinus4 - firstLength);
    if (call.callGuest(8, kAudioDecBeginPut, kAfterAudioDecBeginPut)) return;
afterAudioDecBeginPut:
    if (call.callGuest(8, kCopy2area, kAfterCopy2area, {argIn(a1, as<PcmCallbackFrame>(call.sp())->putSize0), argIn64(t1, firstLength.full()), argIn(a2, as<PcmCallbackFrame>(call.sp())->putArea1), argIn64(t2, call.reg64(s3)), argIn(a3, as<PcmCallbackFrame>(call.sp())->putSize1), argIn64(t3, call.reg64(s1)), argIn(a0, as<PcmCallbackFrame>(call.sp())->putArea0), argIn64(t0, packetAt.full())})) return;
afterCopy2area:
    copiedBytes.setFull(call.reg64(v0));
    if (call.callGuest(8, kAudioDecEndPut, kAfterAudioDecEndPut, {argIn64(a0, call.reg64(s4)), argIn64(a1, copiedBytes.full())})) return;
afterAudioDecEndPut:
    call.leave(v0, 0 < static_cast<int64_t>(copiedBytes.full()));
    return finish();
}
TMB_RESUMES(0x1ec3e8, 0x1ec464u, 0x1ec488u, 0x1ec498u);
TMB_PORT_ORIGINAL(0x1ec3e8);

// int copy2area(u_char *pd0, int d0, u_char *pd1, int d1, u_char *ps0, int s0, u_char *ps1, int s1): copies the two
// source areas (s0 + s1 bytes) into the two destination areas with memcpy, splitting where either side wraps; returns 0
// (nothing copied) when they do not fit in d0 + d1, else s0 + s1.
TMB_ROUTINE(0x1ec4c0, "copy2area__FPUciT0iT0iT0i", calls, none)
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
        kMemcpy = 0x21d008, kAfterMemcpy1 = 0x1ec538, kAfterMemcpy2 = 0x1ec548, kAfterMemcpy3 = 0x1ec55c, kAfterMemcpy4 = 0x1ec57c, kAfterMemcpy5 = 0x1ec58c, kAfterMemcpy6 = 0x1ec5a0, kAfterMemcpy7 = 0x1ec5b4, kAfterMemcpy8 = 0x1ec5c4, kS0FitsD0 = 0x1ec564, kAllInD0 = 0x1ec5a8, kFinish = 0x1ec5c8
    };
    const RegVar srcFits{call, v0}; // v0, role 2
    const RegVar secondFits{call, v0}; // v0, role 7
    const RegVar destSize1{call, a3}; // a3, role 0
    const RegVar firstSrcSize{call, s0}; // s0, role 1
    const RegVar firstDestSize{call, s1}; // s1, role 1
    const RegVar firstSrc{call, s2}; // s2, role 1
    const RegVar destSpare{call, s3}; // s3, role 1
    const RegVar firstDest{call, s4}; // s4, role 1
    const RegVar secondSrc{call, s5}; // s5, role 1
    const RegVar secondSrcSize{call, s6}; // s6, role 1
    const RegVar secondDest{call, s7}; // s7, role 1
    uint32_t sizeDifference = call.reg(s3); // what s3 holds (a resume re-enters here)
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
        const uint64_t srcSize1 = call.reg64(t3);
        destSize0 = call.reg64(a1);
        srcSize0 = call.reg64(t1);
        const uint32_t destTotal = static_cast<uint32_t>(destSize0) + destSize1;
        const uint32_t srcTotal = static_cast<uint32_t>(srcSize0) + static_cast<uint32_t>(srcSize1);
        const uint64_t pd1 = call.reg64(a2);
        const uint64_t pd0 = call.reg64(a0);
        const uint64_t ps0 = call.reg64(t0);
        const uint64_t ps1 = call.reg64(t2);
        doesNotFit = static_cast<int64_t>(wide(destTotal)) < static_cast<int64_t>(wide(srcTotal));
        call.leave(v0, 0);
        call.leave(a3, doesNotFit);
        firstSrcSize.setFull(srcSize0);
        srcSize = firstSrcSize;
        firstDestSize.setFull(destSize0);
        destSize = firstDestSize;
        firstSrc.setFull(ps0);
        ps = firstSrc;
        firstDest.setFull(pd0);
        pd = firstDest;
        secondSrc.setFull(ps1);
        ps1Saved = secondSrc;
        secondSrcSize.setFull(srcSize1);
        srcSize1Saved = secondSrcSize;
        secondDest.setFull(pd1);
        pd1Saved = secondDest;
        call.leave(fp, srcTotal);
    }
    if (wide(doesNotFit) == 0)
    {
        srcFits = static_cast<int64_t>(srcSize0) < static_cast<int64_t>(destSize0);
        destSpare = static_cast<uint32_t>(destSize0) - static_cast<uint32_t>(srcSize0);
        sizeDifference = destSpare;
        if (srcFits.full() == 0)
        {
            if (call.callGuest(8, kMemcpy, kAfterMemcpy1, {argIn64(a0, firstDest.full()), argIn64(a1, firstSrc.full()), argIn64(a2, firstDestSize.full())})) return;
        afterMemcpy1:
            if (call.callGuest(8, kMemcpy, kAfterMemcpy2, {argIn(a1, ps + destSize), argIn64(a0, secondDest.full()), argIn(a2, srcSize - destSize)})) return;
        afterMemcpy2:
            {
                const uint32_t destEnd1 = pd1Saved + srcSize;
                const uint64_t source2 = secondSrc.full();
                const uint32_t destination = destEnd1 - destSize;
                const uint64_t size2 = secondSrcSize.full();
                if (call.callGuest(8, kMemcpy, kAfterMemcpy3, {argIn(a0, destination), argIn64(a1, source2), argIn64(a2, size2)})) return;
            }
        afterMemcpy3:
            call.move(v0, fp);
            goto finish;
        }
    s0FitsD0:
        secondFits = static_cast<int64_t>(secondSrcSize.full()) < static_cast<int64_t>(destSpare.full());
        call.move(a1, s2);
        if (secondFits.full() == 0)
        {
            if (call.callGuest(8, kMemcpy, kAfterMemcpy4, {argIn64(a0, firstDest.full()), argIn64(a2, firstSrcSize.full())})) return;
        afterMemcpy4:
            if (call.callGuest(8, kMemcpy, kAfterMemcpy5, {argIn(a0, pd + srcSize), argIn64(a1, secondSrc.full()), argIn64(a2, destSpare.full())})) return;
        afterMemcpy5:
            {
                const uint32_t srcEnd1 = ps1Saved + destSize;
                const uint32_t size = srcSize1Saved - sizeDifference;
                const uint32_t source = srcEnd1 - srcSize;
                const uint64_t destination2 = secondDest.full();
                if (call.callGuest(8, kMemcpy, kAfterMemcpy6, {argIn64(a0, destination2), argIn(a1, source), argIn(a2, size)})) return;
            }
        afterMemcpy6:
            call.move(v0, fp);
            goto finish;
        }
    allInD0:
        if (call.callGuest(8, kMemcpy, kAfterMemcpy7, {argIn64(a0, firstDest.full()), argIn64(a2, firstSrcSize.full())})) return;
    afterMemcpy7:
        if (call.callGuest(8, kMemcpy, kAfterMemcpy8, {argIn(a0, pd + srcSize), argIn64(a1, secondSrc.full()), argIn64(a2, secondSrcSize.full())})) return;
    afterMemcpy8:
        call.move(v0, fp);
    }
finish:
    return finish();
}
TMB_RESUMES(0x1ec4c0, 0x1ec538u, 0x1ec548u, 0x1ec55cu, 0x1ec564u, 0x1ec57cu, 0x1ec58cu, 0x1ec5a0u, 0x1ec5a8u, 0x1ec5b4u, 0x1ec5c4u, 0x1ec5c8u);
