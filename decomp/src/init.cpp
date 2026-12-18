// TMB decompilation: init, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// _RefImageInit
TMB_ROUTINE(0x2095a0, "_RefImageInit", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(call.arg(1)) >> 4)));
    call.write<int32_t>(call.arg(0) + 0x10u, static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(call.arg(2)) >> 4)));
    call.write<int32_t>(call.arg(0) + 0x4u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x8u, static_cast<int32_t>(call.arg(2)));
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
    call.write<uint32_t>(sym::o_isMpeg2, 0);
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
        call.leave(a0, call.read<uint32_t>(sym::o_theSceMpeg));
        bool callback = false;
        if (call.reg64(a0) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x40));
            if (call.reg64(v0) != 0)
            {
                call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0xc));
                call.move(a1, sp);
                callback = call.reg64(v0) != 0;
            }
        }
        if (callback)
        {
            call.write<uint32_t>(call.sp() + 4, call.reg(v1));
            call.write<uint32_t>(call.sp(), 0);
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
    const uint32_t base = call.read<uint32_t>(sym::o_buffbase);
    call.leave(v0, base);
    call.leave(a2, 0x4e0000);
    call.leave(v1, sym::o_mbcont);
    call.leave(a3, base + 0x3300);
    call.leave(a0, base + 0x1800);
    call.leave(a1, base + 0x1b00);
    call.write<uint32_t>(sym::o_mbcont, base);
    call.write<uint32_t>(sym::o_mbcont + 0x280, 0);
    call.write<uint32_t>(sym::o_mbcont + 0x4, call.reg(a0));
    call.write<uint32_t>(sym::o_mbcont + 0x140, call.reg(a1));
    call.write<uint32_t>(sym::o_mbcont + 0x144, call.reg(a3));
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x209310, 0x209320u);

// void _lastFrame(int n): with _isSecondField set, _Error("the second field is missing"); else, a frame picture
// (_picture_structure 3) shows _dispRefImage(_backFrame, n - 1), a field picture _dispRefImageField(_backTop,
// _backBot, n - 1). _isSecondField = 0 after each. s0 0x4e0000.
TMB_ROUTINE(0x209288, "_lastFrame", calls, none)
{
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
        call.leave(v0, call.read<uint32_t>(sym::o_isSecondField));
        call.move(a1, a0);
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, drw_kMsgSecondFieldMissing);
            if (call.callGuest(8, drw_kError, kErrored))
                return;
            break;
        }
        call.leave(v0, 0x4e0000);
        call.leave(a0, kFramePicture);
        call.leave(v1, call.read<uint32_t>(sym::o_picture_structure));
        if (call.reg64(v1) == call.reg64(a0))
        {
            call.leave(a1, call.reg(a1) - 1);
            call.leave(a0, call.read<uint32_t>(sym::o_backFrame));
            if (call.callGuest(8, drw_kDispRefImage, kShown))
                return;
        }
        else
        {
            call.leave(v1, 0x4e0000);
            call.leave(a2, call.reg(a1) - 1);
            call.leave(a0, call.read<uint32_t>(sym::o_backTop));
            call.leave(a1, call.read<uint32_t>(sym::o_backBot));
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
    call.write<uint32_t>(call.reg(s0) + 0x21dc, 0); // _isSecondField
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
