// TMB decompilation: movie, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// _GLOBAL_$I$movieRequested
TMB_ROUTINE(0x1df878, "_GLOBAL_$I$movieRequested", leaf, v0)
{
    const int32_t infile = call.read<int32_t>(sym::infile);
    call.write<int32_t>(sym::writerest, static_cast<int32_t>(infile));
    call.write<int32_t>(sym::readrest, static_cast<int32_t>(infile));
    call.ret(0x4c0000u);

    // The registers the original leaves.
    call.leave(3, infile); // v1
}

// void ErrMessage(char *message): a tail jump to the library's print (0x21d1c8) with the format at 0x4f2fe0 and the
// message.
TMB_ROUTINE(0x1df800, "ErrMessage__FPc", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kPrint = 0x21d1c8, kFormat = 0x4f2fe0;
    call.move(a1, a0);
    call.leave(a0, kFormat);
    call.tailGuest(kPrint);
}
TMB_WAITS(0x1df800);

// void defMain(void): switchThread() forever.
TMB_ROUTINE(0x1df7e8, "defMain__Fv", calls, none)
{
    enum
    {
        ra = 31
    };
    enum : uint32_t
    {
        kSwitchThread = 0x1df4c0, kAgain = 0x1df7f0, kSwitched = 0x1df7f8
    };
    uint32_t from = call.from;
    if (from == 0)
        call.open64(0x10, {{ra, 0}});
    else if (from != kAgain && from != kSwitched)
        return;
    for (;;)
    {
        if (from != kSwitched)
        {
            if (call.callGuest(8, kSwitchThread, kSwitched))
                return;
        }
        from = 0;
        if (call.checkpoint(32, kAgain))
            return;
    }
}
TMB_RESUMES(0x1df7e8, 0x1df7f0u, 0x1df7f8u);
TMB_WAITS(0x1df7e8);

// int proceedAudio(void): audioDecSendToIOP(&audioDec); returns 1.
TMB_ROUTINE(0x1df810, "proceedAudio__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kSendToIOP = 0x200e80, kSent = 0x1df824
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, sym::audioDec);
        if (call.callGuest(8, kSendToIOP, kSent))
            return;
    }
    else if (call.from != kSent)
        return;
    call.close64(0x10, {{ra, 0}});
    call.leave(v0, 1);
}
TMB_RESUMES(0x1df810, 0x1df824u);
TMB_WAITS(0x1df810);

// int isAudioOK(void): 1 without audio (isWithAudio clear), else audioDecIsPreset(&audioDec).
TMB_ROUTINE(0x1df4c8, "isAudioOK__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kIsPreset = 0x200e10, kAsked = 0x1df4e4, kNoAudio = 0x1df4ec, kDone = 0x1df4f4
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        call.leave(v0, call.read<uint32_t>(sym::isWithAudio));
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, 1);
            return finish();
        }
        call.leave(a0, sym::audioDec);
        if (call.callGuest(8, kIsPreset, kAsked))
            return;
        return finish();
    case kAsked:
        return finish();
    case kNoAudio:
        call.leave(v0, 1);
        return finish();
    case kDone:
        call.leave(29, call.sp() + 0x10);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1df4c8, 0x1df4e4u, 0x1df4ecu, 0x1df4f4u);

// void playMpegMovie(char *name): voBufReset(&voBuf); the library's call at 0x225d80 with 0;
// dispCreate(&display, 640, 224); initAll(name); readMpeg(&videoDec, readBuf, &infile); then a tail jump to termAll
// (the game's original, past the port's override). s0 keeps name.
TMB_ROUTINE(0x1ded38, "playMpegMovie__FPc", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kVoBufReset = 0x1fede8, kLibrary = 0x225d80, kDispCreate = 0x1c1310, kInitAll = 0x1df500,
        kReadMpeg = 0x1df1a0, kTermAll = 0x1df738,
        kReset = 0x1ded54, kCalled = 0x1ded5c, kDisplayMade = 0x1ded70, kInitialized = 0x1ded78, kRead = 0x1ded90
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        call.leave(a0, sym::voBuf);
        if (call.callGuest(8, kVoBufReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
        call.leave(a0, 0);
        if (call.callGuest(8, kLibrary, kCalled))
            return;
        [[fallthrough]];
    case kCalled:
        call.leave(a1, 0x280);
        call.leave(a0, sym::display);
        call.leave(a2, 0xe0);
        if (call.callGuest(8, kDispCreate, kDisplayMade))
            return;
        [[fallthrough]];
    case kDisplayMade:
        call.move(a0, s0);
        if (call.callGuest(8, kInitAll, kInitialized))
            return;
        [[fallthrough]];
    case kInitialized:
        call.leave(a1, call.read<uint32_t>(sym::readBuf));
        call.leave(a0, sym::videoDec);
        call.leave(a2, sym::infile);
        if (call.callGuest(8, kReadMpeg, kRead))
            return;
        [[fallthrough]];
    case kRead:
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpOriginal(kTermAll);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1ded38, 0x1ded54u, 0x1ded5cu, 0x1ded70u, 0x1ded78u, 0x1ded90u);
TMB_WAITS(0x1ded38);

// void playMpegMovieWithDB(char *name, bool withAudio, int allowInterruption): isWithAudio and gAllowInteruption
// set; voBufReset(&voBuf); the library's call at 0x225d80 with 0; dispCreate(&display, 640, 224); initAll(name);
// the read state reset (isStarted, isPaused, flushedBuffers 0; readrest and writerest = infile's first word);
// updateMpegMovieDecoding(true); movieRequested = 1. s1 keeps name, s0 = 0x4c0000 (infile's page).
TMB_ROUTINE(0x1deda0, "playMpegMovieWithDB__FPcbi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kVoBufReset = 0x1fede8, kLibrary = 0x225d80, kDispCreate = 0x1c1310, kInitAll = 0x1df500,
        kUpdateDecoding = 0x1dee30,
        kReset = 0x1dedc8, kCalled = 0x1dedd4, kDisplayMade = 0x1dede8, kInitialized = 0x1dedf0, kUpdated = 0x1dee10
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.write<uint32_t>(sym::isWithAudio, call.arg(1));
        call.move(s1, a0);
        call.leave(a0, sym::voBuf);
        call.write<uint32_t>(sym::gAllowInteruption, call.arg(2));
        if (call.callGuest(8, kVoBufReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
        call.leave(s0, 0x4c0000);
        call.leave(a0, 0);
        if (call.callGuest(8, kLibrary, kCalled))
            return;
        [[fallthrough]];
    case kCalled:
        call.leave(a1, 0x280);
        call.leave(a2, 0xe0);
        call.leave(a0, sym::display);
        if (call.callGuest(8, kDispCreate, kDisplayMade))
            return;
        [[fallthrough]];
    case kDisplayMade:
        call.move(a0, s1);
        if (call.callGuest(8, kInitAll, kInitialized))
            return;
        [[fallthrough]];
    case kInitialized:
    {
        const uint32_t rest = call.read<uint32_t>(call.reg(s0) + 0x4b20); // infile
        call.leave(v0, rest);
        call.leave(a0, 1);
        call.write<uint32_t>(sym::isStarted, 0);
        call.write<uint32_t>(sym::readrest, rest);
        call.write<uint32_t>(sym::isPaused, 0);
        call.write<uint32_t>(sym::flushedBuffers, 0);
        call.write<uint32_t>(sym::writerest, rest);
        if (call.callGuest(8, kUpdateDecoding, kUpdated))
            return;
    }
        [[fallthrough]];
    case kUpdated:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4b20));
        call.leave(v1, 1);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        call.write<uint32_t>(sym::movieRequested, call.reg(v1));
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1deda0, 0x1dedc8u, 0x1dedd4u, 0x1dede8u, 0x1dedf0u, 0x1dee10u);
TMB_WAITS(0x1deda0);
