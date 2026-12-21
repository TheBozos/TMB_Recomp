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
using namespace tmb::decomp::frames;
using tmb::decomp::records::ReadBuf;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::SceMpegCbDataStr;

// int pcmCallback(sceMpeg *mp, sceMpegCbDataStr *str, void *data): libmpeg's PCM stream callback: the PCM packet
// (str->data (+8) + 4, str->len (+0xc) - 4: past its 4-byte header) in the read ring `data` (its size at data +
// 0x50008; a start past the end wraps back by the size) is copied into the global audioDec: audioDecBeginPut(&audioDec,
// sp..sp + 0xc), copy2area(the two put areas, the packet up to the ring's end, the rest from data),
// audioDecEndPut(&audioDec, copied). Returns copied > 0.
TMB_ROUTINE(0x1ec3e8, "pcmCallback__FP7sceMpegP16sceMpegCbDataStrPv", calls, none)
{
    uint32_t s0Value;
    uint32_t lenMinus4;
    uint32_t v0Value2;
    uint32_t v0Value3;
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopy2area = 0x1ec4c0, kAudioDecBeginPut = 0x200cf0, kAudioDecEndPut = 0x200d90, kAfterAudioDecBeginPut = 0x1ec464, kAfterCopy2area = 0x1ec488, kAfterAudioDecEndPut = 0x1ec498
    };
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
        const uint64_t a3Value = call.reg64(sp) | 0x8ull;
        const uint64_t a2Value = call.reg64(a2);
        const uint32_t readBuf = static_cast<uint32_t>(a2Value) + 0x50000u;
        // type: readBuf ReadBuf 0x50000
        const uint32_t len = as<SceMpegCbDataStr>(call.reg(a1))->len;
        const uint64_t a2Value2 = call.reg64(sp) | 0x4ull;
        const uint32_t size = std::bit_cast<uint32_t>(as<ReadBuf>(readBuf - 0x50000)->size);
        const uint64_t t0Value = call.reg64(sp) | 0xcull;
        const uint32_t data = as<SceMpegCbDataStr>(call.reg(a1))->data;
        lenMinus4 = len - 0x4;
        s0Value = static_cast<uint32_t>(a2Value) + size;
        const uint64_t a1Value = call.reg64(sp);
        const uint32_t s2Value = data + 4;
        v0Value2 = wide(s2Value) < wide(s0Value);
        v1Value = s2Value - size;
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value);
        call.leave(a0, sym::audioDec.address);
        call.leave64(a1, a1Value);
        call.leave64(a2, a2Value2);
        call.leave64(a3, a3Value);
        call.leave64(t0, t0Value);
        call.leave(s0, s0Value);
        call.leave(s1, lenMinus4);
        call.leave(s2, s2Value);
        call.leave64(s3, a2Value);
        call.leave(s4, sym::audioDec.address);
    }
    if (wide(v0Value2) == 0)
        call.leave64(s2, wide(v1Value));
    {
        const uint32_t s0Value2 = s0Value - call.reg(s2);
        v0Value3 = static_cast<int64_t>(wide(lenMinus4)) < static_cast<int64_t>(wide(s0Value2));
        call.leave(v0, v0Value3);
        call.leave(s0, s0Value2);
    }
    if (wide(v0Value3) != 0)
        call.leave64(s0, wide(lenMinus4));
    call.leave(s1, lenMinus4 - call.reg(s0));
    if (call.callGuest(8, kAudioDecBeginPut, kAfterAudioDecBeginPut)) return;
afterAudioDecBeginPut:
    call.leave(a1, as<PcmCallbackFrame>(call.sp())->putSize0);
    call.move(t1, s0);
    call.leave(a2, as<PcmCallbackFrame>(call.sp())->putArea1);
    call.move(t2, s3);
    call.leave(a3, as<PcmCallbackFrame>(call.sp())->putSize1);
    call.move(t3, s1);
    call.leave(a0, as<PcmCallbackFrame>(call.sp())->putArea0);
    call.move(t0, s2);
    if (call.callGuest(8, kCopy2area, kAfterCopy2area)) return;
afterCopy2area:
    call.move(s0, v0);
    call.move(a0, s4);
    call.move(a1, s0);
    if (call.callGuest(8, kAudioDecEndPut, kAfterAudioDecEndPut)) return;
afterAudioDecEndPut:
    call.leave(v0, 0 < static_cast<int64_t>(call.reg64(s0)));
    return finish();
}
TMB_RESUMES(0x1ec3e8, 0x1ec464u, 0x1ec488u, 0x1ec498u);
TMB_PORT_ORIGINAL(0x1ec3e8);

// int copy2area(u_char *pd0, int d0, u_char *pd1, int d1, u_char *ps0, int s0, u_char *ps1, int s1): copies the two
// source areas (s0 + s1 bytes) into the two destination areas with memcpy, splitting where either side wraps; returns 0
// (nothing copied) when they do not fit in d0 + d1, else s0 + s1.
TMB_ROUTINE(0x1ec4c0, "copy2area__FPUciT0iT0iT0i", calls, none)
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
        kMemcpy = 0x21d008, kAfterMemcpy1 = 0x1ec538, kAfterMemcpy2 = 0x1ec548, kAfterMemcpy3 = 0x1ec55c, kAfterMemcpy4 = 0x1ec57c, kAfterMemcpy5 = 0x1ec58c, kAfterMemcpy6 = 0x1ec5a0, kAfterMemcpy7 = 0x1ec5b4, kAfterMemcpy8 = 0x1ec5c4, kS0FitsD0 = 0x1ec564, kAllInD0 = 0x1ec5a8, kFinish = 0x1ec5c8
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
TMB_RESUMES(0x1ec4c0, 0x1ec538u, 0x1ec548u, 0x1ec55cu, 0x1ec564u, 0x1ec57cu, 0x1ec58cu, 0x1ec5a0u, 0x1ec5a8u, 0x1ec5b4u, 0x1ec5c4u, 0x1ec5c8u);
