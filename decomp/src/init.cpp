// TMB decompilation: init, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/SceMpegSys.h"
#include "records/SceMpeg.h"
#include "records/MpegRefImage.h"
#include "frames/init.h"
#include "records/GameData.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::SceMpegSys;
using tmb::decomp::records::SceMpeg;
using tmb::decomp::records::MpegRefImage;
using namespace tmb::decomp::frames;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;

// _RefImageInit
TMB_ROUTINE(0x2095a0, "_RefImageInit", leaf, v0)
{
    // type: a0 MpegRefImage
    as<MpegRefImage>(call.arg(0))->widthMB = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(call.arg(1)) >> 4))));
    as<MpegRefImage>(call.arg(0))->heightMB = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(call.arg(2)) >> 4))));
    as<MpegRefImage>(call.arg(0))->width = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    as<MpegRefImage>(call.arg(0))->height = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, static_cast<uint32_t>(static_cast<int32_t>(call.arg(2)) >> 4)); // v1
}

// ---- Hand-written from the lifted routines (drafts w) ------------------------------------------------------------
// Sony's MPEG library (libmpeg's init.c): the sequence header's extensions and the error reports.
namespace
{
    enum : uint32_t
    {
        drw_kError = 0x209470, drw_kErrMessage = 0x209430, drw_kIpuSetMPEG1 = 0x20bbd8, drw_kNextBit = 0x20d3d8,
        drw_kDispRefImage = 0x20e918, drw_kDispRefImageField = 0x20ea30, drw_kDispatchMpegCallback = 0x208be8,
        drw_kPrintf = 0x21d1c8, drw_kSprintf = 0x21d6f0,
    };
    // The messages (rodata strings).
    enum : uint32_t
    {
        drw_kMsgSecondFieldMissing = 0x4f4aa8, // "the second field is missing"
        drw_kMsgMpegError = 0x4f4ac8,          // "[MPEG ERROR]%s\n"
        drw_kMsgScalable = 0x4f4b38,           // "_sequenceScalableExtension() is not implemented"
        drw_kMsgUnknownExtension = 0x4f4b68,   // "Unknown Extension"
        drw_kMsgSpatial = 0x4f4b80,            // "_pictureSpatialScalableExtension is not supported"
        drw_kMsgTemporal = 0x4f4bb8,           // "_pictureTemporalScalableExtension is not supported"
    };

    // The extensions that only report: _Error(message), as a jump.
    void drw_initReport(const Call &call, uint32_t message)
    {
        call.leave(4, message); // a0
        call.jumpGuest(drw_kError);
    }
}

// void _initSeqAgain(void): _isMpeg2 = 0, then on into _ipuSetMPEG1(1).
TMB_ROUTINE(0x209278, "_initSeqAgain", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, 0x4e0000);
    call.leave(a0, 1);
    fieldAt<&GameData::isMpeg2>(sym::o_isMpeg2) = 0;
    call.jumpGuest(drw_kIpuSetMPEG1);
}

// void _ErrMessage(char *message): printf("[MPEG ERROR]%s\n", message), as a jump.
TMB_ROUTINE(0x209430, "_ErrMessage", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    call.move(a1, a0);
    call.leave(a0, drw_kMsgMpegError);
    call.tailGuest(drw_kPrintf);
}

// void _sequenceScalableExtension(void): _Error("... is not implemented").
TMB_ROUTINE(0x209e10, "_sequenceScalableExtension", calls, none)
{
    drw_initReport(call, drw_kMsgScalable);
}

// void _unknown_extension(void): _Error("Unknown Extension").
TMB_ROUTINE(0x209e20, "_unknown_extension", calls, none)
{
    drw_initReport(call, drw_kMsgUnknownExtension);
}

// void _pictureSpatialScalableExtension(void): _Error("... is not supported").
TMB_ROUTINE(0x209e30, "_pictureSpatialScalableExtension", calls, none)
{
    drw_initReport(call, drw_kMsgSpatial);
}

// void _pictureTemporalScalableExtension(void): _Error("... is not supported").
TMB_ROUTINE(0x209e40, "_pictureTemporalScalableExtension", calls, none)
{
    drw_initReport(call, drw_kMsgTemporal);
}

// void _Error1(char *format, int arg): sprintf into a 0x100-byte buffer at sp, then _Error(buffer).
TMB_ROUTINE(0x209440, "_Error1", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFormatted = 0x209458, kReported = 0x209460
    };
    switch (call.from)
    {
    case 0:
        call.move(a2, a1);
        call.open64(0x110, {{ra, 0x100}});
        call.move(a1, a0);
        call.move(a0, sp);
        if (call.callGuest(8, drw_kSprintf, kFormatted))
            return;
        [[fallthrough]];
    case kFormatted:
        call.move(a0, sp);
        if (call.callGuest(8, drw_kError, kReported))
            return;
        [[fallthrough]];
    case kReported:
        break;
    default:
        return;
    }
    call.close64(0x110, {{ra, 0x100}});
}
TMB_RESUMES(0x209440, 0x209458u, 0x209460u);

// void _Error(char *message): when _theSceMpeg, its +0x40 and that one's +0xc are all set, the MPEG callback
// (_dispatchMpegCallback(_theSceMpeg, sp)) with the record {0, message} at sp; else _ErrMessage(message).
TMB_ROUTINE(0x209470, "_Error", calls, none)
{
    uint32_t theSceMpeg;
    uint32_t sys;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDispatched = 0x2094ac, kPrinted = 0x2094bc
    };
    switch (call.from)
    {
    case 0:
    {
        call.leave(v0, 0x4e0000);
        call.move(v1, a0);
        call.open64(0x20, {{ra, 0x10}});
        theSceMpeg = fieldAt<&GameData::theSceMpeg>(sym::o_theSceMpeg);
        call.leave(a0, theSceMpeg);
        bool callback = false;
        if (wide(theSceMpeg) != 0)
        {
            // type: a0 SceMpeg
            sys = as<SceMpeg>(theSceMpeg)->sys;
            call.leave(v0, sys);
            if (wide(sys) != 0)
            {
                // type: v0 SceMpegSys
                {
                    const uint32_t callbacks = as<SceMpegSys>(sys)->callbacks;
                    const uint64_t a1Value = call.reg64(sp);
                    callback = wide(callbacks) != 0;
                    call.leave(v0, callbacks);
                    call.leave64(a1, a1Value);
                }
            }
        }
        if (callback)
        {
            as<_ErrorFrame>(call.sp())->message = call.reg(v1);
            as<_ErrorFrame>(call.sp())->callbackKind = 0;
            if (call.callGuest(8, drw_kDispatchMpegCallback, kDispatched))
                return;
        }
        else
        {
            call.move(a0, v1);
            if (call.callGuest(8, drw_kErrMessage, kPrinted))
                return;
        }
        break;
    }
    case kDispatched:
    case kPrinted:
        break;
    default:
        return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x209470, 0x2094acu, 0x2094bcu);

// void _clearOnce(void): _ipuSetMPEG1(1), then _mbcont + 0 = _buffbase, +0x280 0, +4 _buffbase + 0x1800, +0x140
// _buffbase + 0x1b00, +0x144 _buffbase + 0x3300.
TMB_ROUTINE(0x209310, "_clearOnce", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, ra = 31
    };
    enum : uint32_t
    {
        kSet = 0x209320
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, 1);
        if (call.callGuest(8, drw_kIpuSetMPEG1, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    {
        const uint32_t base = fieldAt<&GameData::buffbase>(sym::o_buffbase);
        const uint32_t v1Value = sym::o_mbcont;
        const uint32_t a3Value = base + 0x3300;
        const uint32_t a0Value = base + 0x1800;
        const uint32_t a1Value = base + 0x1b00;
        call.write<uint32_t>(sym::o_mbcont, base);
        call.write<uint32_t>(sym::o_mbcont + 0x280, 0);
        call.write<uint32_t>(sym::o_mbcont + 0x4, a0Value);
        call.write<uint32_t>(sym::o_mbcont + 0x140, a1Value);
        call.write<uint32_t>(sym::o_mbcont + 0x144, a3Value);
        call.leave(v0, base);
        call.leave(v1, v1Value);
        call.leave(a0, a0Value);
        call.leave(a1, a1Value);
        call.leave(a2, 0x4e0000);
        call.leave(a3, a3Value);
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x209310, 0x209320u);

// void _lastFrame(int n): with _isSecondField set, _Error("the second field is missing"); else, a frame picture
// (_picture_structure 3) shows _dispRefImage(_backFrame, n - 1), a field picture _dispRefImageField(_backTop,
// _backBot, n - 1). _isSecondField = 0 after each. s0 0x4e0000.
TMB_ROUTINE(0x209288, "_lastFrame", calls, none)
{
    uint32_t isSecondField;
    uint32_t picture_structure;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kErrored = 0x2092b0, kShown = 0x2092dc, kShownField = 0x2092f8
    };
    constexpr uint32_t kFramePicture = 3;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(s0, 0x4e0000);
        isSecondField = fieldAt<&GameData::isSecondField>(sym::o_isSecondField);
        call.leave(v0, isSecondField);
        call.move(a1, a0);
        if (wide(isSecondField) != 0)
        {
            call.leave(a0, drw_kMsgSecondFieldMissing);
            if (call.callGuest(8, drw_kError, kErrored))
                return;
            break;
        }
        call.leave(v0, 0x4e0000);
        call.leave(a0, kFramePicture);
        picture_structure = fieldAt<&GameData::picture_structure>(sym::o_picture_structure);
        call.leave(v1, picture_structure);
        if (wide(picture_structure) == call.reg64(a0))
        {
            call.leave(a1, call.reg(a1) - 1);
            call.leave(a0, fieldAt<&GameData::backFrame>(sym::o_backFrame));
            if (call.callGuest(8, drw_kDispRefImage, kShown))
                return;
        }
        else
        {
            call.leave(v1, 0x4e0000);
            call.leave(a2, call.reg(a1) - 1);
            call.leave(a0, fieldAt<&GameData::backTop>(sym::o_backTop));
            call.leave(a1, fieldAt<&GameData::backBot>(sym::o_backBot));
            if (call.callGuest(8, drw_kDispRefImageField, kShownField))
                return;
        }
        break;
    case kErrored:
    case kShown:
    case kShownField:
        break;
    default:
        return;
    }
    // type: s0 GameData 0x2ab300
    fieldAt<&GameData::isSecondField>(call.reg(s0) + 0x21dc) = 0; // _isSecondField
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x209288, 0x2092b0u, 0x2092dcu, 0x2092f8u);

// void _sequenceDisplayExtension(void): the fields read in turn with _nextBit(bits): _video_format (3),
// _color_description (1) and, when that is set, _color_primaries, _transfer_characteristics, _matrix_coefficients
// (8 each); then _display_horizontal_size (14), a marker bit (1, dropped), _display_vertical_size (14). s0 and s1
// 0x4e0000.
TMB_ROUTINE(0x209d70, "_sequenceDisplayExtension", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    struct Field
    {
        uint32_t bits, back, store; // store 0: dropped
    };
    static constexpr Field kFields[] = {
        {3, 0x209d90u, sym::o_video_format},           {1, 0x209d9cu, sym::o_color_description},
        {8, 0x209db0u, sym::o_color_primaries},        {8, 0x209dc0u, sym::o_transfer_characteristics},
        {8, 0x209dd0u, sym::o_matrix_coefficients},    {14, 0x209de0u, sym::o_display_horizontal_size},
        {1, 0x209df0u, 0},                             {14, 0x209df8u, sym::o_display_vertical_size},
    };
    constexpr int kCount = 8, kColourDescription = 1, kDisplay = 5;
    int next;
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 0x4e0000);
        call.leave(s0, 0x4e0000);
        next = 0;
    }
    else
    {
        int done = 0;
        while (done < kCount && kFields[done].back != call.from)
            done++;
        if (done == kCount)
            return;
        next = -1 - done; // resume: store field `done` first
    }
    for (;;)
    {
        if (next < 0)
        {
            const int done = -1 - next;
            if (kFields[done].store != 0)
                call.write<uint32_t>(kFields[done].store, call.reg(v0));
            next = done + 1;
            if (done == kColourDescription && call.reg64(v0) == 0)
                next = kDisplay;
            if (next == kCount)
                break;
        }
        call.leave(a0, kFields[next].bits);
        if (call.callGuest(8, drw_kNextBit, kFields[next].back))
            return;
        next = -1 - next;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x209d70, 0x209d90u, 0x209d9cu, 0x209db0u, 0x209dc0u, 0x209dd0u, 0x209de0u, 0x209df0u, 0x209df8u);
// void _initRefImages(frame0, frame1, frame2, top0, top1, top2, bot0, bot1, bot2 (sp+0x50), buf0 (sp+0x58), buf1
// (sp+0x60), buf2 (sp+0x68)): the MPEG decoder's reference pictures. Each frame and top field image's first word is its
// buffer's address in the uncached segment ((buf & 0x0fffffff) | 0x20000000); each bottom field starts 0x180 *
// (o_picWidth * o_picHeight / 512) bytes (the signed division) into its buffer, in the same segment.
// t6 0x0fffffff, s3 0x20000000, s1/t7/v1 the three buffers, t4/t5/v0 the bottom fields, s2 0x180.
TMB_ROUTINE(0x209a60, "_initRefImages", leaf, none)
{
    uint32_t buf0;
    uint32_t buf1;
    uint32_t buf2;
    uint32_t picHeight;
    uint32_t picWidth;
    uint32_t s0Value;
    uint64_t buffer;
    uint32_t t4Value;
    uint64_t t6Value;
    uint64_t buffer4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    // type: a0 MpegRefImage
    // type: a1 MpegRefImage
    // type: a2 MpegRefImage
    // type: a3 MpegRefImage
    // type: t0 MpegRefImage
    // type: t1 MpegRefImage
    // type: t2 MpegRefImage
    // type: t3 MpegRefImage
    {
        picWidth = fieldAt<&GameData::picWidth>(0x4e0000u + 0x21cc);
        call.leave(v0, 0x4e0000);
        call.leave(v1, picWidth);
        call.leave(t4, 0x4e0000);
    }
    // o_picWidth;
    call.leave(sp, call.sp() - 0x50);
    {
        picHeight = fieldAt<&GameData::picHeight>(0x4e0000u + 0x21d0);
        // o_picHeight;
        as<_initRefImagesFrame>(call.sp())->savedS0 = call.reg64(s0);
        t6Value = 0xfff0000ull | 0xffffull;
        call.leave(v0, picHeight);
        call.leave64(t6, t6Value);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, picWidth, picHeight));
    {
        as<_initRefImagesFrame>(call.sp())->savedS2 = call.reg64(s2);
        buf0 = as<_initRefImagesFrame>(call.sp())->buf0;
        as<_initRefImagesFrame>(call.sp())->savedS1 = call.reg64(s1);
        s0Value = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(call.reg64(v1));
        const uint32_t v0Value = call.reg(v1) + 0x1ff;
        call.leave(v0, v0Value);
        call.leave(t4, buf0);
        call.leave(s0, s0Value);
        call.leave(s2, 0x180);
    }
    if (wide(s0Value) != 0)
        call.leave64(v0, call.reg64(v1));
    call.leave64(s1, wide(buf0) & t6Value);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 9));
    as<_initRefImagesFrame>(call.sp())->savedS3 = call.reg64(s3);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x180u));
    {
        buf1 = as<_initRefImagesFrame>(call.sp())->buf1;
        as<_initRefImagesFrame>(call.sp())->savedS4 = call.reg64(s4);
        buf2 = as<_initRefImagesFrame>(call.sp())->buf2;
        buffer = call.reg64(s1) | 0x20000000ull;
        const uint64_t t7Value = wide(buf1) & t6Value;
        as<MpegRefImage>(call.reg(a0))->buffer = static_cast<uint32_t>(buffer);
        t4Value = call.reg(v1) + buf0;
        buffer4 = t7Value | 0x20000000ull;
        call.leave(t4, t4Value);
        call.leave(t5, buf1);
        call.leave64(t7, buffer4);
        call.leave64(s1, buffer);
        call.leave(s3, 0x20000000);
        call.leave(s4, buf2);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x180u));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0x180u));
    {
        as<MpegRefImage>(call.reg(a1))->buffer = static_cast<uint32_t>(buffer4);
        const uint64_t t4Value2 = wide(t4Value) & t6Value;
        const uint64_t buffer2 = t4Value2 | 0x20000000ull;
        const uint64_t savedS2 = as<_initRefImagesFrame>(call.sp())->savedS2;
        const uint64_t savedS0 = as<_initRefImagesFrame>(call.sp())->savedS0;
        const uint32_t t5Value = call.reg(v1) + buf1;
        const uint32_t v0Value2 = call.reg(a0) + buf2;
        const uint64_t v1Value = wide(buf2) & t6Value;
        const uint64_t t5Value2 = wide(t5Value) & t6Value;
        const uint64_t buffer6 = v1Value | 0x20000000ull;
        const uint64_t v0Value3 = wide(v0Value2) & t6Value;
        as<MpegRefImage>(call.reg(a2))->buffer = static_cast<uint32_t>(buffer6);
        const uint64_t buffer3 = t5Value2 | 0x20000000ull;
        as<MpegRefImage>(call.reg(a3))->buffer = static_cast<uint32_t>(buffer);
        const uint64_t buffer5 = v0Value3 | 0x20000000ull;
        as<MpegRefImage>(call.reg(t0))->buffer = static_cast<uint32_t>(buffer4);
        as<MpegRefImage>(call.reg(t1))->buffer = static_cast<uint32_t>(buffer6);
        as<MpegRefImage>(call.reg(t2))->buffer = static_cast<uint32_t>(buffer2);
        const uint32_t mpegRefImage = as<_initRefImagesFrame>(call.sp())->bot2;
        // type: mpegRefImage MpegRefImage
        as<MpegRefImage>(call.reg(t3))->buffer = static_cast<uint32_t>(buffer3);
        const uint64_t savedS4 = as<_initRefImagesFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<_initRefImagesFrame>(call.sp())->savedS3;
        const uint64_t savedS1 = as<_initRefImagesFrame>(call.sp())->savedS1;
        as<MpegRefImage>(mpegRefImage)->buffer = static_cast<uint32_t>(buffer5);
        call.leave64(v0, buffer5);
        call.leave(v1, mpegRefImage);
        call.leave64(t4, buffer2);
        call.leave64(t5, buffer3);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
    }
    call.leave(sp, call.sp() + 0x50);
    return;
}

// void _sequenceExtension(void): reads an MPEG-2 sequence extension. o_isMpeg2 = 1, ipuSetMPEG1(0); 28 bits
// (nextBit(28)): o_chroma_format (bits 17..18; not 1 reports "_chroma_format needs to be 1: 420" through _error),
// o_profile_and_level_indication (bits 20..27), o_progressive_sequence (bit 19), and the size and rate extensions;
// 16 more bits: o_frame_rate_extension_d (bits 0..4), _n (bits 5..6), the low-delay flag (bit 7, into 0x4e2210), the vbv
// extension (bits 8..). A profile/level other than 0x48 or 0x58 reports "Unsupported profile/level". Then
// o_horizontal_size / o_vertical_size get their 2 extension bits at bit 12, o_bit_rate_value its 12 at bit 18 and
// o_vbv_buffer_size_value its 8 at bit 10.
// s1 the bits, s4 the bit rate extension, s3/s2 the size extensions, s0 then the vbv extension.
TMB_ROUTINE(0x209c08, "_sequenceExtension", calls, none)
{
    uint32_t profile_and_level_indication;
    uint64_t v0Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kError = 0x209470, kIpuSetMPEG1 = 0x20bbd8, kNextBit = 0x20d3d8, kAfterIpuSetMPEG1 = 0x209c38, kAfterNextBit1 = 0x209c40, kAfterError1 = 0x209c7c, kAfterNextBit2 = 0x209ca0, kAfterError2 = 0x209cf4
    };
    uint32_t bits = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t bitRateExtension = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIpuSetMPEG1:
        goto afterIpuSetMPEG1;
    case kAfterNextBit1:
        goto afterNextBit1;
    case kAfterError1:
        goto afterError1;
    case kAfterNextBit2:
        goto afterNextBit2;
    case kAfterError2:
        goto afterError2;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
    {
        fieldAt<&GameData::isMpeg2>(0x4e0000u + 0x2970) = 1u;
        call.leave(v0, 0x4e0000);
        call.leave(a0, 0);
        call.leave(s0, 1);
    }
    if (call.callGuest(8, kIpuSetMPEG1, kAfterIpuSetMPEG1)) return;
afterIpuSetMPEG1:
    call.leave(a0, 0x1c);
    if (call.callGuest(8, kNextBit, kAfterNextBit1)) return;
afterNextBit1:
    {
        const uint64_t v0Value = call.reg64(v0);
        const uint32_t v1Value = static_cast<uint32_t>(v0Value) >> 1;
        const uint32_t v0Value2 = static_cast<uint32_t>(v0Value) >> 17;
        const uint64_t s4Value = wide(v1Value) & 0xfffull;
        v0Value3 = wide(v0Value2) & 0x3ull;
        const uint32_t a0Value = static_cast<uint32_t>(v0Value) >> 13;
        const uint32_t v1Value2 = static_cast<uint32_t>(v0Value) >> 15;
        const uint64_t s3Value = wide(a0Value) & 0x3ull;
        const uint64_t s2Value = wide(v1Value2) & 0x3ull;
        fieldAt<&GameData::chroma_format>(0x4e0000u + 0x220c) = static_cast<uint32_t>(v0Value3);
        call.leave64(v0, v0Value3);
        call.leave(v1, v1Value2);
        call.leave(a0, a0Value);
        call.leave(a1, 0x4e0000);
        call.leave64(s1, v0Value);
        bits = call.reg(s1);
        call.leave64(s2, s2Value);
        call.leave64(s3, s3Value);
        call.leave64(s4, s4Value);
        bitRateExtension = call.reg(s4);
    }
    if (v0Value3 != call.reg64(s0))
    {
        {
            call.leave(a0, 0x4f4af0u);
        }
        if (call.callGuest(8, kError, kAfterError1)) return;
    }
afterError1:
    {
        const uint32_t a0Value2 = bits >> 20;
        const uint32_t v0Value4 = bits >> 19;
        fieldAt<&GameData::profile_and_level_indication>(0x4e0000u + 0x2204) = a0Value2;
        // o_profile_and_level_indication;
        const uint64_t v0Value5 = wide(v0Value4) & 0x1ull;
        fieldAt<&GameData::progressive_sequence>(0x4e0000u + 0x2208) = static_cast<uint32_t>(v0Value5);
        // o_progressive_sequence;
        call.leave64(v0, v0Value5);
        call.leave(v1, 0x4e0000);
        call.leave(a0, 0x10);
        call.leave(s0, 0x4e0000);
    }
    if (call.callGuest(8, kNextBit, kAfterNextBit2)) return;
afterNextBit2:
    {
        const uint64_t v0Value6 = call.reg64(v0);
        const uint64_t v0Value7 = v0Value6 & 0x1full;
        const uint32_t v1Value3 = static_cast<uint32_t>(v0Value6) >> 5;
        const uint32_t a0Value3 = static_cast<uint32_t>(v0Value6) >> 7;
        profile_and_level_indication = fieldAt<&GameData::profile_and_level_indication>(call.reg(s0) + 0x2204);
        const uint64_t v1Value4 = wide(v1Value3) & 0x3ull;
        const uint64_t a0Value4 = wide(a0Value3) & 0x1ull;
        fieldAt<&GameData::frame_rate_extension_d>(0x4e0000u + 0x2218) = static_cast<uint32_t>(v0Value7);
        // o_frame_rate_extension_d;
        const uint32_t s0Value = static_cast<uint32_t>(v0Value6) >> 8;
        fieldAt<&GameData::frame_rate_extension_n>(0x4e0000u + 0x2214) = static_cast<uint32_t>(v1Value4);
        // o_frame_rate_extension_n;
        fieldAt<&GameData::low_delay>(0x4e0000u + 0x2210) = static_cast<uint32_t>(a0Value4);
        call.leave(v0, 0x48);
        call.leave64(v1, v1Value4);
        call.leave64(a0, a0Value4);
        call.leave(a1, 0x4e0000);
        call.leave(a2, 0x4e0000);
        call.leave(a3, 0x4e0000);
        call.leave(t0, profile_and_level_indication);
        call.leave(s0, s0Value);
        call.leave64(s1, v0Value6);
        bits = call.reg(s1);
    }
    if (wide(profile_and_level_indication) != 0x48ull)
    {
        call.leave(v0, 0x58);
        call.leave(a0, 0x4f0000);
        if (wide(profile_and_level_indication) == 0x58ull)
            goto afterError2;
        call.leave(a0, call.reg(a0) + 0x4b18);
        if (call.callGuest(8, kError, kAfterError2)) return;
    }
afterError2:
    {
        const uint32_t horizontal_size = fieldAt<&GameData::horizontal_size>(0x4e0000u + 0x21e0);
        // o_horizontal_size;
        const uint32_t vertical_size = fieldAt<&GameData::vertical_size>(0x4e0000u + 0x21e4);
        // o_vertical_size;
        const uint32_t bit_rate_value = fieldAt<&GameData::bit_rate_value>(0x4e0000u + 0x21f8);
        // o_bit_rate_value;
        const uint32_t t0Value = bitRateExtension << 18;
        const uint32_t vbv_buffer_size_value = fieldAt<&GameData::vbv_buffer_size_value>(0x4e0000u + 0x21fc);
        // o_vbv_buffer_size_value;
        const uint32_t t1Value = call.reg(s0) << 10;
        const uint32_t a0Value5 = call.reg(s2) << 12;
        const uint64_t a1Value = wide(horizontal_size) & 0xfffull;
        const uint32_t v0Value8 = call.reg(s3) << 12;
        const uint64_t v1Value5 = wide(vertical_size) & 0xfffull;
        const uint64_t a0Value6 = wide(a0Value5) | a1Value;
        const uint64_t v0Value9 = wide(v0Value8) | v1Value5;
        const uint32_t a3Value = bit_rate_value + t0Value;
        const uint32_t a2Value = vbv_buffer_size_value + t1Value;
        fieldAt<&GameData::horizontal_size>(0x4e0000u + 0x21e0) = static_cast<uint32_t>(a0Value6);
        // o_horizontal_size;
        fieldAt<&GameData::vertical_size>(0x4e0000u + 0x21e4) = static_cast<uint32_t>(v0Value9);
        // o_vertical_size;
        fieldAt<&GameData::bit_rate_value>(0x4e0000u + 0x21f8) = a3Value;
        // o_bit_rate_value;
        fieldAt<&GameData::vbv_buffer_size_value>(0x4e0000u + 0x21fc) = a2Value;
        call.leave64(v0, v0Value9);
        call.leave64(v1, v1Value5);
        call.leave64(a0, a0Value6);
        call.leave64(a1, a1Value);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value);
        call.leave(t0, t0Value);
        call.leave(t1, t1Value);
        call.leave(t2, 0x4e0000);
        call.leave(t3, 0x4e0000);
        call.leave(t4, 0x4e0000);
        call.leave(t5, 0x4e0000);
    }
    // o_vbv_buffer_size_value;
    return finish();
}
TMB_RESUMES(0x209c08, 0x209c38u, 0x209c40u, 0x209c7cu, 0x209ca0u, 0x209cf4u);

// void _sequenceHeader(void): reads an MPEG sequence header. Clears o_theSceMpeg's (+0x40) +0xd4; 32 bits: o_frame_rate_code
// (bits 0..3), o_aspect_ratio_information (4..7), o_vertical_size (8..19, above 2800 reports through _error with the
// message at 0x4f4ad8) and o_horizontal_size (20..31); 30 bits: o_constrained_parameters_flag (bit 0),
// o_vbv_buffer_size_value (1..10) and o_bit_rate_value (12..29). Then the intra (load flag into 0x4e2960) and non-intra
// (flag into 0x4e2964) quantiser matrices: a loaded one is sent to the IPU (waitIpuIdle, sendIpuCommand(0x50000000 /
// 0x58000000), waitIpuIdle), else the default one (_setDefaultQM with 0x4e2140 / 0x4e2180); then
// _extensionAndUserData and a tail call to _initSeq(o_theSceMpeg).
// s1 0x4e0000, s0 0x4e0000.
TMB_ROUTINE(0x2095c0, "_sequenceHeader", calls, none)
{
    uint32_t a0Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kError = 0x209470, kInitSeq = 0x209718, kSetDefaultQM = 0x209b48, kSendIpuCommand = 0x20ce48, kWaitIpuIdle = 0x20ce78, kNextBit = 0x20d3d8, kExtensionAndUserData = 0x20d810, kAfterNextBit1 = 0x2095e8, kAfterError = 0x209638, kAfterNextBit2 = 0x209644, kAfterNextBit3 = 0x209678, kAfterWaitIpuIdle1 = 0x209688, kAfterSendIpuCommand1 = 0x209690, kAfterWaitIpuIdle2 = 0x209698, kAfterSetDefaultQM1 = 0x2096b0, kAfterNextBit4 = 0x2096bc, kAfterWaitIpuIdle3 = 0x2096cc, kAfterSendIpuCommand2 = 0x2096d4, kAfterWaitIpuIdle4 = 0x2096dc, kAfterSetDefaultQM2 = 0x2096f4, kAfterExtensionAndUserData = 0x2096fc
    };
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterNextBit1:
        goto afterNextBit1;
    case kAfterError:
        goto afterError;
    case kAfterNextBit2:
        goto afterNextBit2;
    case kAfterNextBit3:
        goto afterNextBit3;
    case kAfterWaitIpuIdle1:
        goto afterWaitIpuIdle1;
    case kAfterSendIpuCommand1:
        goto afterSendIpuCommand1;
    case kAfterWaitIpuIdle2:
        goto afterWaitIpuIdle2;
    case kAfterSetDefaultQM1:
        goto afterSetDefaultQM1;
    case kAfterNextBit4:
        goto afterNextBit4;
    case kAfterWaitIpuIdle3:
        goto afterWaitIpuIdle3;
    case kAfterSendIpuCommand2:
        goto afterSendIpuCommand2;
    case kAfterWaitIpuIdle4:
        goto afterWaitIpuIdle4;
    case kAfterSetDefaultQM2:
        goto afterSetDefaultQM2;
    case kAfterExtensionAndUserData:
        goto afterExtensionAndUserData;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
    {
        const uint32_t sceMpeg = fieldAt<&GameData::theSceMpeg>(0x4e0000u + 0x20ac);
        // o_theSceMpeg;
        // type: sceMpeg SceMpeg
        const uint32_t sceMpegSys = as<SceMpeg>(sceMpeg)->sys;
        // type: sceMpegSys SceMpegSys
        as<SceMpegSys>(sceMpegSys)->seqHeaderReset = 0;
        call.leave(v0, sceMpeg);
        call.leave(v1, sceMpegSys);
        call.leave(a0, 0x20);
        call.leave(s1, 0x4e0000);
    }
    if (call.callGuest(8, kNextBit, kAfterNextBit1)) return;
afterNextBit1:
    {
        const uint64_t v0Value = call.reg64(v0);
        const uint64_t a0Value = v0Value & 0xfull;
        const uint32_t v1Value = static_cast<uint32_t>(v0Value) >> 4;
        const uint32_t v0Value2 = static_cast<uint32_t>(v0Value) >> 8;
        const uint32_t t0Value = static_cast<uint32_t>(v0Value) >> 20;
        const uint64_t v0Value3 = wide(v0Value2) & 0xfffull;
        const uint64_t v1Value2 = wide(v1Value) & 0xfull;
        fieldAt<&GameData::frame_rate_code>(0x4e0000u + 0x21f4) = static_cast<uint32_t>(a0Value);
        // o_frame_rate_code;
        fieldAt<&GameData::aspect_ratio_information>(0x4e0000u + 0x21f0) = static_cast<uint32_t>(v1Value2);
        // o_aspect_ratio_information;
        a0Value2 = static_cast<int64_t>(v0Value3) < 2801;
        fieldAt<&GameData::horizontal_size>(0x4e0000u + 0x21e0) = t0Value;
        // o_horizontal_size;
        fieldAt<&GameData::vertical_size>(0x4e0000u + 0x21e4) = static_cast<uint32_t>(v0Value3);
        call.leave64(v0, v0Value3);
        call.leave64(v1, v1Value2);
        call.leave(a0, a0Value2);
        call.leave(a1, 0x4e0000);
        call.leave(a2, 0x4e0000);
        call.leave(a3, 0x4e0000);
        call.leave(t0, t0Value);
        call.leave(t1, 0x4e0000);
    }
    if (wide(a0Value2) == 0)
    {
        {
            call.leave(a0, 0x4f4ad8u);
        }
        if (call.callGuest(8, kError, kAfterError)) return;
    }
afterError:
    call.leave(a0, 0x1e);
    call.leave(s0, 0x4e0000);
    if (call.callGuest(8, kNextBit, kAfterNextBit2)) return;
afterNextBit2:
    {
        const uint64_t v0Value4 = call.reg64(v0);
        const uint32_t v0Value5 = static_cast<uint32_t>(v0Value4) >> 1;
        const uint32_t a3Value = static_cast<uint32_t>(v0Value4) >> 12;
        const uint64_t v1Value3 = v0Value4 & 0x1ull;
        const uint64_t v0Value6 = wide(v0Value5) & 0x3ffull;
        fieldAt<&GameData::constrained_parameters_flag>(0x4e0000u + 0x2200) = static_cast<uint32_t>(v1Value3);
        // o_constrained_parameters_flag;
        fieldAt<&GameData::vbv_buffer_size_value>(0x4e0000u + 0x21fc) = static_cast<uint32_t>(v0Value6);
        // o_vbv_buffer_size_value;
        fieldAt<&GameData::bit_rate_value>(0x4e0000u + 0x21f8) = a3Value;
        call.leave64(v0, v0Value6);
        call.leave64(v1, v1Value3);
        call.leave(a0, 1);
        call.leave(a1, 0x4e0000);
        call.leave(a2, 0x4e0000);
        call.leave(a3, a3Value);
    }
    if (call.callGuest(8, kNextBit, kAfterNextBit3)) return;
afterNextBit3:
    fieldAt<&GameData::load_intra_quantizer_matrix>(call.reg(s0) + 0x2960) = call.reg(v0);
    if (call.reg64(v0) != 0)
    {
         if (call.callGuest(8, kWaitIpuIdle, kAfterWaitIpuIdle1)) return;
    afterWaitIpuIdle1:
        call.leave(a0, 0x50000000);
        if (call.callGuest(8, kSendIpuCommand, kAfterSendIpuCommand1)) return;
    afterSendIpuCommand1:
         if (call.callGuest(8, kWaitIpuIdle, kAfterWaitIpuIdle2)) return;
    afterWaitIpuIdle2:
        call.leave(a0, 1);
    }
    else
    {
        {
            call.leave(a0, 0x50000000);
            call.leave(a1, sym::defIQM.address);
        }
        if (call.callGuest(8, kSetDefaultQM, kAfterSetDefaultQM1)) return;
    afterSetDefaultQM1:
        call.leave(a0, 1);
    }
    call.leave(s0, 0x4e0000);
    if (call.callGuest(8, kNextBit, kAfterNextBit4)) return;
afterNextBit4:
    fieldAt<&GameData::load_non_intra_quantizer_matrix>(call.reg(s0) + 0x2964) = call.reg(v0);
    if (call.reg64(v0) != 0)
    {
         if (call.callGuest(8, kWaitIpuIdle, kAfterWaitIpuIdle3)) return;
    afterWaitIpuIdle3:
        call.leave(a0, 0x58000000);
        if (call.callGuest(8, kSendIpuCommand, kAfterSendIpuCommand2)) return;
    afterSendIpuCommand2:
         if (call.callGuest(8, kWaitIpuIdle, kAfterWaitIpuIdle4)) return;
    afterWaitIpuIdle4:
         goto afterSetDefaultQM2;
    }
    {
        call.leave(a0, 0x58000000);
        call.leave(a1, sym::defNIQM.address);
    }
    if (call.callGuest(8, kSetDefaultQM, kAfterSetDefaultQM2)) return;
afterSetDefaultQM2:
     if (call.callGuest(8, kExtensionAndUserData, kAfterExtensionAndUserData)) return;
afterExtensionAndUserData:
    call.leave(a0, fieldAt<&GameData::theSceMpeg>(call.reg(s1) + 0x20ac));
    finish();
    call.jumpGuest(kInitSeq);
    return;
}
TMB_RESUMES(0x2095c0, 0x2095e8u, 0x209638u, 0x209644u, 0x209678u, 0x209688u, 0x209690u, 0x209698u, 0x2096b0u, 0x2096bcu, 0x2096ccu, 0x2096d4u, 0x2096dcu, 0x2096f4u, 0x2096fcu);

// void _initSeq(SceMpeg *mp): sizes the decoder for the sequence (fp = mp->+0x40). MPEG-1 (o_isMpeg2 0) sets
// o_picture_structure 3, o_frame_pred_frame_dct 1, o_matrix_coefficients 5 and o_progressive_sequence,
// o_chroma_format, o_progressive_frame 1. Width in macroblocks (0x4e21e8) = (o_horizontal_size + 15) >> 4; o_heightMB =
// (o_vertical_size + 15) >> 4, or 2 * ((o_vertical_size + 31) >> 5) for interlaced MPEG-2; o_picWidth / o_picHeight =
// 16 times those. Unless they equal mp->+0 / +4 already, they are stored there, o_cWidth / o_cHeight = half, the
// pool fp + 0x108 is freed (_alalcFree) and three buffers of (w * h * 0x180) >> 8 bytes (64 aligned) allocated into
// fp + 0xfc..+0x104, then _initRefImages(o_refFrame0..2, o_refTop0..2, o_refBot0..2, buffers) and _refImageInit on the
// three frames (picWidth, picHeight) and six fields (picWidth, picHeight / 2), the last as a tail call.
// t3 mp, fp mp's +0x40, t4 o_isMpeg2, s6/s7 0x4e0000, s0..s5 the reference images.
TMB_ROUTINE(0x209718, "_initSeq", calls, none)
{
    uint32_t height;
    uint32_t t4Value;
    uint32_t v1Value;
    uint32_t a1Value;
    uint32_t a2Value;
    uint32_t isMpeg2;
    uint32_t progressive_sequence;
    uint32_t width;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAlalcFree = 0x208d30, kAlalcAlloc = 0x208d40, kRefImageInit = 0x2095a0, kInitRefImages = 0x209a60, kAfterAlalcFree = 0x209860, kAfterAlalcAlloc1 = 0x209870, kAfterAlalcAlloc2 = 0x209884, kAfterAlalcAlloc3 = 0x209898, kAfterInitRefImages = 0x209920, kAfterRefImageInit1 = 0x209930, kAfterRefImageInit2 = 0x209940, kAfterRefImageInit3 = 0x209950, kAfterRefImageInit4 = 0x20996c, kAfterRefImageInit5 = 0x209988, kAfterRefImageInit6 = 0x2099a4, kAfterRefImageInit7 = 0x2099c4, kAfterRefImageInit8 = 0x2099e4
    };
    uint32_t sceMpegSys = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xc0, {{ra, 0xb0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {fp, 0xa0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAlalcFree:
        goto afterAlalcFree;
    case kAfterAlalcAlloc1:
        goto afterAlalcAlloc1;
    case kAfterAlalcAlloc2:
        goto afterAlalcAlloc2;
    case kAfterAlalcAlloc3:
        goto afterAlalcAlloc3;
    case kAfterInitRefImages:
        goto afterInitRefImages;
    case kAfterRefImageInit1:
        goto afterRefImageInit1;
    case kAfterRefImageInit2:
        goto afterRefImageInit2;
    case kAfterRefImageInit3:
        goto afterRefImageInit3;
    case kAfterRefImageInit4:
        goto afterRefImageInit4;
    case kAfterRefImageInit5:
        goto afterRefImageInit5;
    case kAfterRefImageInit6:
        goto afterRefImageInit6;
    case kAfterRefImageInit7:
        goto afterRefImageInit7;
    case kAfterRefImageInit8:
        goto afterRefImageInit8;
    default:
        return;
    }
    call.open64(0xc0, {{ra, 0xb0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {fp, 0xa0}});
    {
        {
            const uint64_t sceMpeg = call.reg64(a0);
            isMpeg2 = fieldAt<&GameData::isMpeg2>(0x4e0000u + 0x2970);
            // o_isMpeg2;
            // type: sceMpeg SceMpeg
            const uint32_t sys = as<SceMpeg>(static_cast<uint32_t>(sceMpeg))->sys;
            const uint64_t t3Value = sceMpeg;
            t4Value = isMpeg2;
            sceMpegSys = sys;
            call.leave(v0, 0x4e0000);
            call.leave64(t3, t3Value);
            call.leave(t4, t4Value);
            call.leave(fp, sys);
        }
    }
    // type: fp SceMpegSys
    if (wide(isMpeg2) == 0)
    {
        {
            fieldAt<&GameData::picture_structure>(0x4e0000u + 0x226c) = 3u;
            // o_picture_structure;
            fieldAt<&GameData::frame_pred_frame_dct>(0x4e0000u + 0x2274) = 1u;
            // o_frame_pred_frame_dct;
            fieldAt<&GameData::matrix_coefficients>(0x4e0000u + 0x222c) = 5u;
            // o_matrix_coefficients;
            fieldAt<&GameData::progressive_sequence>(0x4e0000u + 0x2208) = 1u;
            // o_progressive_sequence;
            fieldAt<&GameData::chroma_format>(0x4e0000u + 0x220c) = 1u;
            // o_chroma_format;
            fieldAt<&GameData::progressive_frame>(0x4e0000u + 0x2288) = 1u;
            call.leave(a3, 0x4e0000);
            call.leave(t0, 0x4e0000);
            call.leave(t1, 0x4e0000);
            call.leave(t2, 0x4e0000);
        }
        // o_progressive_frame;
    }
    {
        const uint32_t horizontal_size = fieldAt<&GameData::horizontal_size>(0x4e0000u + 0x21e0);
        // o_horizontal_size;
        // o_heightMB;
        const uint32_t v0Value = horizontal_size + 0xf;
        const uint32_t v0Value2 = static_cast<uint32_t>(static_cast<int32_t>(v0Value) >> 4);
        fieldAt<&GameData::widthMB>(0x4e0000u + 0x21e8) = v0Value2;
        call.leave(v0, v0Value2);
        call.leave(v1, 0x4e0000);
        call.leave(a0, 0x4e0000);
        call.leave(a1, 0x4e0000);
        call.leave(a2, sym::o_heightMB.address);
    }
    if (wide(t4Value) != 0)
    {
        {
            progressive_sequence = fieldAt<&GameData::progressive_sequence>(0x4e0000u + 0x2208);
            call.leave(v0, 0x4e0000);
        }
        // o_progressive_sequence;
        {
            const bool c = wide(progressive_sequence) != 0;
            call.leave(v1, 0x4e0000);
            if (c)
                goto readHeight;
        }
        {
            const uint32_t vertical_size = fieldAt<&GameData::vertical_size>(call.reg(v1) + 0x21e4);
            const uint32_t v0Value3 = vertical_size + 0x1f;
            const uint32_t v0Value4 = static_cast<uint32_t>(static_cast<int32_t>(v0Value3) >> 5);
            const uint32_t v0Value5 = v0Value4 << 1;
            call.leave(v0, v0Value5);
        }
        goto storeHeight;
    }
    call.leave(v1, 0x4e0000);
readHeight:
    // type: v1 GameData 0x2ab300
    {
        const uint32_t vertical_size2 = fieldAt<&GameData::vertical_size>(call.reg(v1) + 0x21e4);
        const uint32_t v0Value6 = vertical_size2 + 0xf;
        const uint32_t v0Value7 = static_cast<uint32_t>(static_cast<int32_t>(v0Value6) >> 4);
        call.leave(v0, v0Value7);
    }
storeHeight:
    {
        fieldAt<&GameData::heightMB>(call.reg(a2)) = call.reg(v0);
        const uint32_t widthMB = fieldAt<&GameData::widthMB>(call.reg(a0) + 0x21e8);
        const uint32_t heightMB = fieldAt<&GameData::heightMB>(call.reg(a1) + 0x21ec);
        // type: t3 SceMpeg
        width = as<SceMpeg>(call.reg(t3))->width;
        a2Value = widthMB << 4;
        v1Value = heightMB << 4;
        fieldAt<&GameData::picWidth>(0x4e0000u + 0x21cc) = a2Value;
        // o_picWidth;
        fieldAt<&GameData::picHeight>(0x4e0000u + 0x21d0) = v1Value;
        call.leave(v0, widthMB);
        call.leave(v1, v1Value);
        call.leave(a0, width);
        call.leave(a2, a2Value);
        call.leave(s6, 0x4e0000);
        call.leave(s7, 0x4e0000);
    }
    if (wide(a2Value) == wide(width))
    {
        // type: t3 SceMpeg
        height = as<SceMpeg>(call.reg(t3))->height;
        call.leave(v0, height);
        call.leave64(ra, as<_initSeqFrame>(call.sp())->savedRa);
        if (wide(v1Value) == wide(height))
            goto sameSize;
    }
    call.leave(s0, 0x180);
    // type: t3 SceMpeg
    as<SceMpeg>(call.reg(t3))->height = call.reg(v1);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x180u));
    {
        as<SceMpeg>(call.reg(t3))->width = call.reg(a2);
        const uint32_t a0Value2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 1);
        a1Value = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 1);
        const uint32_t s1Value = sceMpegSys + 0x108;
        fieldAt<&GameData::cWidth>(0x4e0000u + 0x21d4) = a0Value2;
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x4e0000);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value);
        call.leave(s1, s1Value);
    }
    // o_cWidth;
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s0)));
    call.move(a0, s1);
    fieldAt<&GameData::cHeight>(0x4e0000u + 0x21d8) = a1Value;
    // o_cHeight;
    call.leave(s0, call.reg(s0) >> 8);
    if (call.callGuest(8, kAlalcFree, kAfterAlalcFree)) return;
afterAlalcFree:
    call.move(a0, s1);
    call.move(a1, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kAlalcAlloc, kAfterAlalcAlloc1)) return;
afterAlalcAlloc1:
    // type: fp SceMpegSys
    as<SceMpegSys>(sceMpegSys)->refBuffer0 = call.reg(v0);
    call.move(a0, s1);
    call.move(a1, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kAlalcAlloc, kAfterAlalcAlloc2)) return;
afterAlalcAlloc2:
    // type: fp SceMpegSys
    as<SceMpegSys>(sceMpegSys)->refBuffer1 = call.reg(v0);
    call.move(a0, s1);
    call.move(a1, s0);
    call.leave(a2, 0x40);
    if (call.callGuest(8, kAlalcAlloc, kAfterAlalcAlloc3)) return;
afterAlalcAlloc3:
    // type: fp SceMpegSys
    {
        as<SceMpegSys>(sceMpegSys)->refBuffer2 = call.reg(v0);
        as<_initSeqFrame>(call.sp())->argRefBot2 = sym::o_refBot2.address;
        // type: fp SceMpegSys
        const uint32_t refBuffer0 = as<SceMpegSys>(sceMpegSys)->refBuffer0;
        // o_refFrame0;
        // o_refFrame1;
        as<_initSeqFrame>(call.sp())->argBuffer0 = refBuffer0;
        // o_refFrame2;
        // o_refTop0;
        // o_refTop1;
        const uint32_t refBuffer1 = as<SceMpegSys>(sceMpegSys)->refBuffer1;
        // o_refTop2;
        as<_initSeqFrame>(call.sp())->argBuffer1 = refBuffer1;
        const uint32_t refBuffer2 = as<SceMpegSys>(sceMpegSys)->refBuffer2;
        // o_refBot0;
        // o_refBot1;
        as<_initSeqFrame>(call.sp())->argBuffer2 = refBuffer2;
        call.leave(v0, refBuffer2);
        call.leave(a0, sym::o_refFrame0.address);
        call.leave(a1, sym::o_refFrame1.address);
        call.leave(a2, sym::o_refFrame2.address);
        call.leave(a3, sym::o_refTop0.address);
        call.leave(t0, sym::o_refTop1.address);
        call.leave(t1, sym::o_refTop2.address);
        call.leave(t2, sym::o_refBot0.address);
        call.leave(t3, sym::o_refBot1.address);
        call.leave(s0, sym::o_refFrame0.address);
        call.leave(s1, sym::o_refFrame1.address);
        call.leave(s2, sym::o_refFrame2.address);
        call.leave(s3, sym::o_refTop0.address);
        call.leave(s4, sym::o_refTop1.address);
        call.leave(s5, sym::o_refTop2.address);
    }
    if (call.callGuest(8, kInitRefImages, kAfterInitRefImages)) return;
afterInitRefImages:
    call.leave(a1, fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc));
    call.move(a0, s0);
    call.leave(a2, fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0));
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit1)) return;
afterRefImageInit1:
    call.leave(a1, fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc));
    call.move(a0, s1);
    call.leave(a2, fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0));
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit2)) return;
afterRefImageInit2:
    call.leave(a1, fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc));
    call.move(a0, s2);
    call.leave(a2, fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0));
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit3)) return;
afterRefImageInit3:
    {
        const uint32_t picHeight = fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0);
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t picWidth = fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc);
        const uint32_t v0Value8 = picHeight >> 31;
        const uint32_t a2Value2 = picHeight + v0Value8;
        const uint32_t a2Value3 = static_cast<uint32_t>(static_cast<int32_t>(a2Value2) >> 1);
        call.leave(v0, v0Value8);
        call.leave64(a0, s3Value);
        call.leave(a1, picWidth);
        call.leave(a2, a2Value3);
    }
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit4)) return;
afterRefImageInit4:
    {
        const uint32_t picHeight2 = fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0);
        const uint64_t s4Value = call.reg64(s4);
        const uint32_t picWidth2 = fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc);
        const uint32_t v0Value9 = picHeight2 >> 31;
        const uint32_t a2Value4 = picHeight2 + v0Value9;
        const uint32_t a2Value5 = static_cast<uint32_t>(static_cast<int32_t>(a2Value4) >> 1);
        call.leave(v0, v0Value9);
        call.leave64(a0, s4Value);
        call.leave(a1, picWidth2);
        call.leave(a2, a2Value5);
    }
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit5)) return;
afterRefImageInit5:
    {
        const uint32_t picHeight3 = fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0);
        const uint64_t s5Value = call.reg64(s5);
        const uint32_t picWidth3 = fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc);
        const uint32_t v0Value10 = picHeight3 >> 31;
        const uint32_t a2Value6 = picHeight3 + v0Value10;
        const uint32_t a2Value7 = static_cast<uint32_t>(static_cast<int32_t>(a2Value6) >> 1);
        call.leave(v0, v0Value10);
        call.leave64(a0, s5Value);
        call.leave(a1, picWidth3);
        call.leave(a2, a2Value7);
    }
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit6)) return;
afterRefImageInit6:
    {
        const uint32_t picHeight4 = fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0);
        // o_refBot0;
        const uint32_t picWidth4 = fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc);
        const uint32_t v0Value11 = picHeight4 >> 31;
        const uint32_t a2Value8 = picHeight4 + v0Value11;
        const uint32_t a2Value9 = static_cast<uint32_t>(static_cast<int32_t>(a2Value8) >> 1);
        call.leave(v0, v0Value11);
        call.leave(a0, sym::o_refBot0.address);
        call.leave(a1, picWidth4);
        call.leave(a2, a2Value9);
    }
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit7)) return;
afterRefImageInit7:
    {
        const uint32_t picHeight5 = fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0);
        // o_refBot1;
        const uint32_t picWidth5 = fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc);
        const uint32_t v0Value12 = picHeight5 >> 31;
        const uint32_t a2Value10 = picHeight5 + v0Value12;
        const uint32_t a2Value11 = static_cast<uint32_t>(static_cast<int32_t>(a2Value10) >> 1);
        call.leave(v0, v0Value12);
        call.leave(a0, sym::o_refBot1.address);
        call.leave(a1, picWidth5);
        call.leave(a2, a2Value11);
    }
    if (call.callGuest(8, kRefImageInit, kAfterRefImageInit8)) return;
afterRefImageInit8:
    {
        const uint32_t picHeight6 = fieldAt<&GameData::picHeight>(call.reg(s7) + 0x21d0);
        // o_refBot2;
        const uint32_t picWidth6 = fieldAt<&GameData::picWidth>(call.reg(s6) + 0x21cc);
        const uint32_t v0Value13 = picHeight6 >> 31;
        const uint32_t a2Value12 = picHeight6 + v0Value13;
        const uint32_t a2Value13 = static_cast<uint32_t>(static_cast<int32_t>(a2Value12) >> 1);
        call.leave(v0, v0Value13);
        call.leave(a0, sym::o_refBot2.address);
        call.leave(a1, picWidth6);
        call.leave(a2, a2Value13);
    }
    finish();
    call.jumpGuest(kRefImageInit);
    return;
sameSize:
    {
        const uint64_t savedFp = as<_initSeqFrame>(call.sp())->savedFp;
        sceMpegSys = static_cast<uint32_t>(savedFp);
        const uint64_t savedS7 = as<_initSeqFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<_initSeqFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<_initSeqFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<_initSeqFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<_initSeqFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<_initSeqFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<_initSeqFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<_initSeqFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
    }
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x209718, 0x209860u, 0x209870u, 0x209884u, 0x209898u, 0x209920u, 0x209930u, 0x209940u, 0x209950u, 0x20996cu, 0x209988u, 0x2099a4u, 0x2099c4u, 0x2099e4u);
// void _clearEach(void) (libmpeg's IPU reset): o_sp_dcr = 0, o_isTop32dirty = 1; with interrupts off (di, each turn
// a checkpoint) it waits until COP0 Status (register 12) has EIE (bit 16) clear; then holds the DMA controller (device
// path: D_ENABLEW = D_ENABLER | 0x10000), stops channels 3, 4 and 9 (D3_CHCR, D4_CHCR, D9_CHCR = 0), releases it
// (D_ENABLEW = D_ENABLER & ~0x10000), enables interrupts (ei), clears their QWC (D3_QWC, D4_QWC, D9_QWC = 0), resets
// the IPU (IPU_CTRL = 0x40000000: RST) and tail-jumps to sceIpuSync(0, 0). a2 = D_ENABLER's address (a1 holds
// D_ENABLEW's), a3 = the suspend bit.
TMB_ROUTINE(0x209360, "_clearEach", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, enabler = 6, suspendBit = 7
    };
    enum : uint32_t
    {
        kSceIpuSync = 0x20f5f8, kWaitEie = 0x209378
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kWaitEie:
        goto waitEie;
    default:
        return;
    }
    {
        fieldAt<&GameData::sp_dcr>(0x4e0000u + 0x22fc) = 0; // o_sp_dcr
        fieldAt<&GameData::isTop32dirty>(0x4e0000u + 0x20e4) = 1u; // o_isTop32dirty
        call.leave(v0, 0x4e0000);
        call.leave(v1, 0x10000);
        call.leave(a0, 0x4e0000);
    }
waitEie:
    ctx->pc = 0x209378;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, false);
    /* no caches, no pipeline to drain */
    call.leave(v0, (ctx->pc = 0x209380, bozo_cop0_read(call.ctx, call.rt, 12)));
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kWaitEie)) { return; } goto waitEie; }
    call.leave(enabler, 0x10000000);
    call.leave(suspendBit, 0x10000);
    call.leave64(enabler, call.reg64(enabler) | 0xf520ull);
    call.leave(a1, 0x10000000);
    call.leave(v0, tmb::decomp::lifted::ld<uint32_t>(call, call.reg(enabler))); // D_ENABLER
    call.leave64(a1, call.reg64(a1) | 0xf590ull);
    call.leave(v1, 0x10000000);
    call.leave(a0, 0x10000000);
    call.leave64(v0, call.reg64(v0) | call.reg64(suspendBit));
    call.leave64(v1, 0x10000000ull | 0xb000ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a1), call.reg(v0)); // D_ENABLEW
    call.leave64(a0, call.reg64(a0) | 0xb400ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D3_CHCR
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), 0); // D4_CHCR
    call.leave64(v0, call.reg64(v0) | 0xd400ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // D9_CHCR
    {
        const uint64_t v1Value = 0xfffffffffffe0000ull | 0xffffull;
        call.leave64(v1, v1Value);
    }
    call.leave(v0, tmb::decomp::lifted::ld<uint32_t>(call, call.reg(enabler))); // D_ENABLER
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a1), call.reg(v0)); // D_ENABLEW
    ctx->pc = 0x2093ec;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
    {
        const uint64_t v0Value = 0x10000000ull | 0xb020ull;
        const uint64_t a0Value = 0x10000000ull | 0xb420ull;
        call.leave64(v0, v0Value);
        call.leave64(a0, a0Value);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // D3_QWC
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), 0); // D4_QWC
    call.leave64(v1, call.reg64(v1) | 0xd420ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D9_QWC
    {
        const uint64_t v0Value2 = 0x10000000ull | 0x2010ull;
        call.leave64(v0, v0Value2);
        call.leave(v1, 0x40000000);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // IPU_CTRL
    call.leave(a0, 0);
    call.leave(a1, 0);
    call.jumpGuest(kSceIpuSync);
    return;
}
TMB_RESUMES(0x209360, 0x209378u);

// void _sendDataToIPU(void *data, int qwords): builds a DMA chain for channel 4 (toIPU) in the tag buffer o_bstag
// (0x74c000, uncached: | 0x20000000) and starts it. While qwords remain: n = min(qwords, 0xff40); a tag (64-bit) =
// (data & 0x0fffffff) << 32 | id << 28 | (n + 15) / 16 (the quadword count: an arithmetic shift of n + 30 when n + 15
// is negative), id 3 (REF) while more follows, else 0 (REFE); data += n, the tag pointer + 16. Then D4_TADR = o_bstag &
// 0x0fffffff, D4_QWC = 0, D4_CHCR = 0x105 (chain mode, start) through the device path. t2 = data, t0 = what is left, t3
// the tag pointer, t1 = 0xff40, t4 = 0x0fffffff, t6 = 3 (REF), t5 = -1, t7 the buffers' page (0x750000).
TMB_ROUTINE(0x2094c8, "_sendDataToIPU", calls, none)
{
    uint64_t a0Value2;
    uint64_t v0Value4;
    uint64_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, left = 8, maxChunk = 9, data = 10, tag = 11, physMask = 12, minusOne = 13, refId = 14, page = 15
    };
    enum : uint32_t
    {
        kTagLoop = 0x209508, kStart = 0x209560
    };
    switch (call.from)
    {
    case 0:
        break;
    case kTagLoop:
        goto tagLoop;
    case kStart:
        goto start;
    default:
        return;
    }
    call.leave(page, 0x750000);
    call.leave(v0, 0xfff0000);
    call.leave(v1, call.reg(page) - 0x4000); // o_bstag
    {
        const uint64_t v0Value = 0xfff0000ull | 0xffffull;
        v1Value = call.reg64(v1) & v0Value;
        call.leave64(v0, v0Value);
        call.leave64(v1, v1Value);
        call.leave(a2, 0x20000000);
    }
    call.leave64(tag, v1Value | 0x20000000ull);
    call.move(left, a1);
    call.move(data, a0);
    if (static_cast<int64_t>(call.reg64(left)) <= 0)
        goto start;
    call.leave(maxChunk, 0xf0000);
    call.leave(physMask, 0xfff0000);
    call.leave64(maxChunk, call.reg64(maxChunk) | 0xff40ull);
    call.leave64(physMask, call.reg64(physMask) | 0xffffull);
    call.leave(refId, 3);
    call.leave(minusOne, 0xffffffff);
tagLoop:
    call.leave(v0, static_cast<int64_t>(call.reg64(maxChunk)) < static_cast<int64_t>(call.reg64(left)));
    call.move(a3, maxChunk);
    if (call.reg64(v0) == 0)
        call.leave64(a3, call.reg64(left));
    call.leave(v1, 0);
    call.leave(a2, call.reg(a3) + 0xf);
    call.leave(v0, call.reg(a3) + 0x1e);
    call.leave(a1, static_cast<int64_t>(call.reg64(minusOne)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(left, call.reg(left) - call.reg(a3));
    if (call.reg64(a1) != 0)
        call.leave64(v0, call.reg64(a2));
    call.leave64(a0, call.reg64(data) & call.reg64(physMask));
    if (call.reg64(left) != 0)
        call.leave64(v1, call.reg64(refId));
    {
        const uint32_t v0Value2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4);
        const uint64_t a0Value = call.reg64(a0) << 32;
        const uint64_t v1Value2 = call.reg64(v1) << 28;
        const uint64_t v0Value3 = wide(v0Value2) << 32;
        a0Value2 = a0Value | v1Value2;
        v0Value4 = v0Value3 >> 32;
        call.leave64(v0, v0Value4);
        call.leave64(v1, v1Value2);
        call.leave64(a0, a0Value2);
    }
    call.leave(data, call.reg(data) + call.reg(a3));
    call.leave64(a0, a0Value2 | v0Value4);
    call.write<uint64_t>(call.reg(tag), call.reg64(a0));
    call.leave(tag, call.reg(tag) + 0x10);
    if (static_cast<int64_t>(call.reg64(left)) > 0) { if (call.checkpoint(32, kTagLoop)) { return; } goto tagLoop; }
start:
    call.leave(v0, 0xfff0000);
    call.leave(a0, call.reg(page) - 0x4000);
    {
        const uint64_t v0Value5 = 0xfff0000ull | 0xffffull;
        const uint64_t a0Value3 = call.reg64(a0) & v0Value5;
        const uint64_t v1Value3 = 0x10000000ull | 0xb430ull;
        call.leave(v0, 0x10000000);
        call.leave64(v1, v1Value3);
        call.leave64(a0, a0Value3);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D4_TADR
    call.leave64(v0, call.reg64(v0) | 0xb420ull);
    call.leave(v1, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // D4_QWC
    call.leave64(v1, call.reg64(v1) | 0xb400ull);
    call.leave(v0, 0x105);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(v0)); // D4_CHCR
    return;
}
TMB_RESUMES(0x2094c8, 0x209508u, 0x209560u);

// void _setDefaultQM(sceMpeg *mp, void *matrices): loads the IPU's default quantizer matrices. _dispatchMpegCallback(
// o_theSceMpeg, {2}) (the "set QM" begin callback, its argument word at sp +0), waitIpuIdle(), IPU_CMD (0x10002000) =
// 0 (through the device path), waitIpuIdle(); channel 4 (toIPU) sends the 4 quadwords: D4_MADR = matrices & 0x0fffffff,
// D4_QWC = 4, D4_CHCR = 0x101 (start); sendIpuCommand(mp) (a0 = mp, as left), waitIpuIdle(), _dispatchMpegCallback(
// o_theSceMpeg, {3}) (end). s2 = mp, s0 = matrices, s1 the libmpeg page (0x4e0000).
TMB_ROUTINE(0x209b48, "_setDefaultQM", calls, none)
{
    uint64_t v0Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, matrices = 16, page = 17, mp = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDispatchMpegCallback = 0x208be8, kSendIpuCommand = 0x20ce48, kWaitIpuIdle = 0x20ce78, kBegan = 0x209b7c, kIdle1 = 0x209b84, kIdle2 = 0x209b94, kCommandSent = 0x209bd4, kIdle3 = 0x209bdc, kEnded = 0x209bf0
    };
    const auto finish = [&] { call.close64(0x60, {{mp, 0x40}, {page, 0x30}, {matrices, 0x20}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kBegan:
        goto began;
    case kIdle1:
        goto idle1;
    case kIdle2:
        goto idle2;
    case kCommandSent:
        goto commandSent;
    case kIdle3:
        goto idle3;
    case kEnded:
        goto ended;
    default:
        return;
    }
    call.open64(0x60, {{mp, 0x40}, {page, 0x30}, {matrices, 0x20}, {ra, 0x50}});
    call.leave(v0, 2);
    call.move(mp, a0);
    call.leave(page, 0x4e0000);
    call.move(matrices, a1);
    call.leave(a0, call.read<uint32_t>(call.reg(page) + 0x20ac)); // o_theSceMpeg
    as<_setDefaultQMFrame>(call.sp())->callbackKind = 2u;
    call.move(a1, sp);
    if (call.callGuest(8, kDispatchMpegCallback, kBegan)) return;
began:
    if (call.callGuest(8, kWaitIpuIdle, kIdle1))
        return;
idle1:
    {
        const uint64_t v0Value = 0x10000000ull | 0x2000ull;
        call.leave64(v0, v0Value);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // IPU_CMD
    if (call.callGuest(8, kWaitIpuIdle, kIdle2)) return;
idle2:
    {
        v0Value2 = 0xfff0000ull | 0xffffull;
        const uint64_t v1Value = 0x10000000ull | 0xb410ull;
        call.leave64(v0, v0Value2);
        call.leave64(v1, v1Value);
    }
    call.leave64(matrices, call.reg64(matrices) & v0Value2);
    call.leave(a0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(matrices)); // D4_MADR
    call.leave64(a0, call.reg64(a0) | 0xb420ull);
    call.leave(v1, 4);
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v1)); // D4_QWC
    call.leave64(v0, call.reg64(v0) | 0xb400ull);
    call.leave(v1, 0x101);
    call.move(a0, mp);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D4_CHCR
    if (call.callGuest(8, kSendIpuCommand, kCommandSent)) return;
commandSent:
    if (call.callGuest(8, kWaitIpuIdle, kIdle3))
        return;
idle3:
    call.leave(a0, call.read<uint32_t>(call.reg(page) + 0x20ac));
    {
        as<_setDefaultQMFrame>(call.sp())->callbackKind = 3u;
        const uint64_t a1Value = call.reg64(sp);
        call.leave(v0, 3);
        call.leave64(a1, a1Value);
    }
    if (call.callGuest(8, kDispatchMpegCallback, kEnded)) return;
ended:
    return finish();
}
TMB_RESUMES(0x209b48, 0x209b7cu, 0x209b84u, 0x209b94u, 0x209bd4u, 0x209bdcu, 0x209bf0u);
