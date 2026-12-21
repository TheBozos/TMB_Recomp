// TMB decompilation: movie, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include "records/Infile.h"
#include "records/VideoDec.h"
using tmb::decomp::records::GameData;
using tmb::decomp::records::Infile;
using tmb::decomp::records::VideoDec;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/ReadBuf.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::ReadBuf;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/movie.h"
#include "records/StrFile.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::StrFile;

// _GLOBAL_$I$movieRequested
TMB_ROUTINE(0x1df878, "_GLOBAL_$I$movieRequested", leaf, v0)
{
    const int32_t infile = std::bit_cast<int32_t>(element<&GameData::infile>(sym::infile).size);
    sdata->writerest = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(infile)));
    sdata->readrest = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(infile)));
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
        if (call.callGuest(8, kSendToIOP, kSent, {argIn(a0, sym::audioDec)}))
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
    uint32_t isWithAudio;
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
        isWithAudio = sdata->isWithAudio;
        call.leave(v0, isWithAudio);
        if (wide(isWithAudio) == 0)
        {
            call.leave(v0, 1);
            return finish();
        }
        if (call.callGuest(8, kIsPreset, kAsked, {argIn(a0, sym::audioDec)}))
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
        if (call.callGuest(8, kVoBufReset, kReset, {argIn(a0, sym::voBuf)}))
            return;
        [[fallthrough]];
    case kReset:
        if (call.callGuest(8, kLibrary, kCalled, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kCalled:
        if (call.callGuest(8, kDispCreate, kDisplayMade, {argIn(a1, 0x280), argIn(a0, sym::display), argIn(a2, 0xe0)}))
            return;
        [[fallthrough]];
    case kDisplayMade:
        if (call.callGuest(8, kInitAll, kInitialized, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kInitialized:
        if (call.callGuest(8, kReadMpeg, kRead, {argIn(a1, sdata->readBuf), argIn(a0, sym::videoDec), argIn(a2, sym::infile)}))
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
    const RegVar movieDataPage{call, s0}; // s0, role 1
    uint32_t moviePage = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        sdata->isWithAudio = call.arg(1);
        call.move(s1, a0);
        call.leave(a0, sym::voBuf);
        sdata->gAllowInteruption = call.arg(2);
        if (call.callGuest(8, kVoBufReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
        movieDataPage = 0x4c0000;
        moviePage = movieDataPage;
        if (call.callGuest(8, kLibrary, kCalled, {argIn(a0, 0)}))
            return;
        [[fallthrough]];
    case kCalled:
        if (call.callGuest(8, kDispCreate, kDisplayMade, {argIn(a1, 0x280), argIn(a2, 0xe0), argIn(a0, sym::display)}))
            return;
        [[fallthrough]];
    case kDisplayMade:
        if (call.callGuest(8, kInitAll, kInitialized, {argIn64(a0, call.reg64(s1))}))
            return;
        [[fallthrough]];
    case kInitialized:
    {
        const uint32_t rest = as<Infile>(moviePage + 0x4b20)->size; // infile
        call.leave(v0, rest);
        call.leave(a0, 1);
        sdata->isStarted = 0;
        sdata->readrest = rest;
        sdata->isPaused = 0;
        sdata->flushedBuffers = 0;
        sdata->writerest = rest;
        if (call.callGuest(8, kUpdateDecoding, kUpdated))
            return;
    }
        [[fallthrough]];
    case kUpdated:
        call.leave(v0, as<Infile>(moviePage + 0x4b20)->size);
        call.leave(v1, 1);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        sdata->movieRequested = call.reg(v1);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1deda0, 0x1dedc8u, 0x1dedd4u, 0x1dede8u, 0x1dedf0u, 0x1dee10u);
TMB_WAITS(0x1deda0);
// void updateMpegMovieDecoding(bool allowStop): one step of movie playback. If the decoder (videoDec) has ended
// (state 3) the display ends and the audio decoder (0x4c4b48) is reset when isWithAudio. A stop (allowStop with
// gAllowInteruption) before the start aborts the decoder and flushes it, else the decoder is drained until flushed
// or ended, then the display ends and termAll runs. Before the start (isStarted clear) the display and audio start,
// pending pictures are flushed. While writerest >= 5 and the decoder runs: readBuf is refilled from the stream file
// (0x4c4b20, readrest bytes left, count2 read), the read data demultiplexed (0x207b68 with readBuf +0x50008 as the
// last argument) and writerest reduced; with audio the audio proceeds; once the video buffer (0x4c4a18) is full and
// isAudioOK, the display starts. Near the end (writerest < 5) the buffers are flushed once (flushedBuffers) and the
// decoder drained.
TMB_ROUTINE(0x1dee30, "updateMpegMovieDecoding__Fb", calls, none)
{
    uint32_t isWithAudio;
    uint32_t isStarted;
    uint32_t isWithAudio2;
    uint32_t readrest3;
    uint32_t readBuf2;
    uint32_t isWithAudio3;
    uint32_t isWithAudio4;
    uint32_t isWithAudio5;
    uint32_t gAllowInteruption;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kStartDisplay = 0x1c1a10, kEndDisplay = 0x1c1a48, kSwitchThread = 0x1df4c0, kIsAudioOK = 0x1df4c8, kTermAll = 0x1df738, kProceedAudio = 0x1df810, kReadBufBeginPut = 0x1ec620, kReadBufEndPut = 0x1ec650, kReadBufBeginGet = 0x1ec698, kReadBufEndGet = 0x1ec6e0, kStrFileRead = 0x1eeab0, kVideoDecAbort = 0x1fe710, kVideoDecGetState = 0x1fe720, kVideoDecFlush = 0x1fe7d0, kVideoDecIsFlushed = 0x1fe8a0, kVoBufIsFull = 0x1fee00, kAudioDecReset = 0x200c80, kAudioDecStart = 0x200e28, kDemux207b68 = 0x207b68, kAfterVideoDecGetState1 = 0x1dee70, kAfterEndDisplay1 = 0x1dee80, kAfterAudioDecReset1 = 0x1dee94, kAfterProceedAudio1 = 0x1deec0, kAfterAudioDecReset2 = 0x1deecc, kAfterVideoDecAbort1 = 0x1deed4, kAfterSwitchThread1 = 0x1deee8, kAfterVideoDecFlush1 = 0x1deef0, kAfterSwitchThread2 = 0x1def10, kAfterVideoDecIsFlushed1 = 0x1def18, kAfterVideoDecGetState2 = 0x1def28, kAfterEndDisplay2 = 0x1def38, kAfterTermAll = 0x1def40, kAfterStartDisplay1 = 0x1def50, kAfterAudioDecStart1 = 0x1def64, kAfterVideoDecIsFlushed2 = 0x1def70, kAfterVideoDecGetState3 = 0x1def80, kAfterSwitchThread3 = 0x1def90, kAfterVideoDecAbort2 = 0x1def98, kAfterVideoDecGetState4 = 0x1defb0, kAfterReadBufBeginPut = 0x1defc4, kAfterStrFileRead = 0x1deff0, kAfterReadBufEndPut = 0x1df000, kAfterSwitchThread4 = 0x1df018, kAfterReadBufBeginGet = 0x1df024, kAfterDemux = 0x1df04c, kAfterReadBufEndGet = 0x1df05c, kAfterProceedAudio2 = 0x1df07c, kAfterVoBufIsFull = 0x1df094, kAfterIsAudioOK = 0x1df0a4, kAfterStartDisplay2 = 0x1df0b4, kAfterAudioDecStart2 = 0x1df0c8, kAfterStartDisplay3 = 0x1df0e8, kAfterAudioDecStart3 = 0x1df0fc, kAfterSwitchThread5 = 0x1df130, kAfterVideoDecFlush2 = 0x1df138, kAfterVideoDecGetState5 = 0x1df148, kAfterVideoDecIsFlushed3 = 0x1df15c, kAfterVideoDecGetState6 = 0x1df16c, kAfterSwitchThread6 = 0x1df180, kFlushStop = 0x1deee0, kDrainStop = 0x1def08, kFlushEnd = 0x1df128
    };
    const RegVar decState{call, v0}; // v0, role 2,16,23,29,60,62
    const RegVar withAudio{call, v0}; // v0, role 7
    const RegVar flushDone{call, v0}; // v0, role 12,59
    const RegVar isFlushed{call, v0}; // v0, role 15,22,61
    const RegVar bytesRead{call, v0}; // v0, role 33
    const RegVar voBufFull{call, v0}; // v0, role 45
    const RegVar audioOk{call, v0}; // v0, role 46
    const RegVar videoDecoder{call, s0}; // s0, role 3,5,6,7,8
    const RegVar movieDataPage{call, s2}; // s2, role 1
    uint32_t moviePage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t startedValue = call.reg(s4); // what s4 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterVideoDecGetState1:
        goto afterVideoDecGetState1;
    case kAfterEndDisplay1:
        goto afterEndDisplay1;
    case kAfterAudioDecReset1:
        goto afterAudioDecReset1;
    case kAfterProceedAudio1:
        goto afterProceedAudio1;
    case kAfterAudioDecReset2:
        goto afterAudioDecReset2;
    case kAfterVideoDecAbort1:
        goto afterVideoDecAbort1;
    case kFlushStop:
        goto flushStop;
    case kAfterSwitchThread1:
        goto afterSwitchThread1;
    case kAfterVideoDecFlush1:
        goto afterVideoDecFlush1;
    case kDrainStop:
        goto drainStop;
    case kAfterSwitchThread2:
        goto afterSwitchThread2;
    case kAfterVideoDecIsFlushed1:
        goto afterVideoDecIsFlushed1;
    case kAfterVideoDecGetState2:
        goto afterVideoDecGetState2;
    case kAfterEndDisplay2:
        goto afterEndDisplay2;
    case kAfterTermAll:
        goto afterTermAll;
    case kAfterStartDisplay1:
        goto afterStartDisplay1;
    case kAfterAudioDecStart1:
        goto afterAudioDecStart1;
    case kAfterVideoDecIsFlushed2:
        goto afterVideoDecIsFlushed2;
    case kAfterVideoDecGetState3:
        goto afterVideoDecGetState3;
    case kAfterSwitchThread3:
        goto afterSwitchThread3;
    case kAfterVideoDecAbort2:
        goto afterVideoDecAbort2;
    case kAfterVideoDecGetState4:
        goto afterVideoDecGetState4;
    case kAfterReadBufBeginPut:
        goto afterReadBufBeginPut;
    case kAfterStrFileRead:
        goto afterStrFileRead;
    case kAfterReadBufEndPut:
        goto afterReadBufEndPut;
    case kAfterSwitchThread4:
        goto afterSwitchThread4;
    case kAfterReadBufBeginGet:
        goto afterReadBufBeginGet;
    case kAfterDemux:
        goto afterDemux;
    case kAfterReadBufEndGet:
        goto afterReadBufEndGet;
    case kAfterProceedAudio2:
        goto afterProceedAudio2;
    case kAfterVoBufIsFull:
        goto afterVoBufIsFull;
    case kAfterIsAudioOK:
        goto afterIsAudioOK;
    case kAfterStartDisplay2:
        goto afterStartDisplay2;
    case kAfterAudioDecStart2:
        goto afterAudioDecStart2;
    case kAfterStartDisplay3:
        goto afterStartDisplay3;
    case kAfterAudioDecStart3:
        goto afterAudioDecStart3;
    case kFlushEnd:
        goto flushEnd;
    case kAfterSwitchThread5:
        goto afterSwitchThread5;
    case kAfterVideoDecFlush2:
        goto afterVideoDecFlush2;
    case kAfterVideoDecGetState5:
        goto afterVideoDecGetState5;
    case kAfterVideoDecIsFlushed3:
        goto afterVideoDecIsFlushed3;
    case kAfterVideoDecGetState6:
        goto afterVideoDecGetState6;
    case kAfterSwitchThread6:
        goto afterSwitchThread6;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x50}, {s2, 0x30}, {s0, 0x10}, {s1, 0x20}});
    {
        gAllowInteruption = sdata->gAllowInteruption;
        call.leave(v0, gAllowInteruption);
        call.leave(s0, 1);
        call.leave(s1, sym::videoDec.address);
        movieDataPage = 0x4c0000;
        moviePage = movieDataPage;
        call.leave(s4, 1);
        startedValue = call.reg(s4);
    }
    // videoDec;
    if (wide(gAllowInteruption) != 0)
        call.leave64(s0, call.reg64(a0));
    as<UpdateMpegMovieDecodingFrame>(call.sp())->savedS3 = call.reg64(s3);
    call.move(a0, s1);
    as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(s3, 3);
    if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState1)) return;
afterVideoDecGetState1:
    if (decState.full() == call.reg64(s3))
    {
         if (call.callGuest(8, kEndDisplay, kAfterEndDisplay1)) return;
    afterEndDisplay1:
        isWithAudio = sdata->isWithAudio;
        call.leave(v0, isWithAudio);
        call.leave(a0, 0x4c0000);
        if (wide(isWithAudio) == 0)
            goto afterEndDisplay2;
        if (call.callGuest(8, kAudioDecReset, kAfterAudioDecReset1, {argIn(a0, call.reg(a0) + 0x4b48)})) return;
    afterAudioDecReset1:
         goto afterEndDisplay2;
    }
    call.leave(v0, sdata->writerest);
    if (call.reg64(s0) != 0)
        goto checkRest;
    isStarted = sdata->isStarted;
    {
        const bool c = wide(isStarted) == 0;
        withAudio = sdata->isWithAudio;
        if (c)
            goto start;
    }
    if (withAudio.full() != 0)
    {
         if (call.callGuest(8, kProceedAudio, kAfterProceedAudio1)) return;
    afterProceedAudio1:
        {
            if (call.callGuest(8, kAudioDecReset, kAfterAudioDecReset2, {argIn(a0, sym::audioDec.address)})) return;
        }
    }
afterAudioDecReset2:
    if (call.callGuest(8, kVideoDecAbort, kAfterVideoDecAbort1, {argIn64(a0, call.reg64(s1))})) return;
afterVideoDecAbort1:
     goto afterSwitchThread1;
flushStop:
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread1)) return;
afterSwitchThread1:
    if (call.callGuest(8, kVideoDecFlush, kAfterVideoDecFlush1, {argIn(a0, moviePage + 0x4a30)})) return;
afterVideoDecFlush1:
    {
        const bool c = flushDone.full() == 0;
        call.leave(v0, 0x4c0000);
        if (c)
        {
            if (call.checkpoint(32, kFlushStop)) return;
            goto flushStop;
        }
    }
    call.leave(s1, 3);
    videoDecoder = call.reg(v0) + 0x4a30;
    goto afterSwitchThread2;
drainStop:
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread2)) return;
afterSwitchThread2:
    if (call.callGuest(8, kVideoDecIsFlushed, kAfterVideoDecIsFlushed1, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecIsFlushed1:
    if (isFlushed.full() == 0)
    {
        if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState2, {argIn64(a0, videoDecoder.full())})) return;
    afterVideoDecGetState2:
        if (decState.full() != call.reg64(s1))
        {
            if (call.checkpoint(32, kDrainStop)) return;
            goto drainStop;
        }
    }
     if (call.callGuest(8, kEndDisplay, kAfterEndDisplay2)) return;
afterEndDisplay2:
     if (call.callGuest(8, kTermAll, kAfterTermAll)) return;
afterTermAll:
    call.leave64(ra, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa);
    goto done;
start:
    if (call.callGuest(8, kStartDisplay, kAfterStartDisplay1, {argIn(a0, 1)})) return;
afterStartDisplay1:
    isWithAudio2 = sdata->isWithAudio;
    call.leave(v0, isWithAudio2);
    call.leave(a0, 0x4c0000);
    if (wide(isWithAudio2) != 0)
    {
        if (call.callGuest(8, kAudioDecStart, kAfterAudioDecStart1, {argIn(a0, 0x4c0000u + 0x4b48)})) return;
    }
afterAudioDecStart1:
    sdata->isStarted = startedValue;
    if (call.callGuest(8, kVideoDecIsFlushed, kAfterVideoDecIsFlushed2, {argIn64(a0, call.reg64(s1))})) return;
afterVideoDecIsFlushed2:
    if (isFlushed.full() == 0)
    {
        if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState3, {argIn64(a0, call.reg64(s1))})) return;
    afterVideoDecGetState3:
        if (decState.full() != call.reg64(s3))
        {
             if (call.callGuest(8, kSwitchThread, kAfterSwitchThread3)) return;
        }
    }
afterSwitchThread3:
    if (call.callGuest(8, kVideoDecAbort, kAfterVideoDecAbort2, {argIn(a0, moviePage + 0x4a30)})) return;
afterVideoDecAbort2:
    call.leave(v0, sdata->writerest);
checkRest:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 5);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->isStarted);
        if (c)
            goto checkStarted;
    }
    if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState4, {argIn(a0, moviePage + 0x4a30)})) return;
afterVideoDecGetState4:
    call.leave(v1, 3);
    call.leave(a0, sdata->readBuf);
    if (decState.full() == 3ull)
        goto ended;
    if (call.callGuest(8, kReadBufBeginPut, kAfterReadBufBeginPut, {argIn64(a1, call.reg64(sp))})) return;
afterReadBufBeginPut:
    call.move(v1, v0);
    readrest3 = sdata->readrest;
    {
        const bool c = static_cast<int64_t>(wide(readrest3)) <= 0;
        call.leave64(v0, 0 | 0xffffull);
        if (c)
            goto demux;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave(a0, 0x4c0000);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kStrFileRead, kAfterStrFileRead, {argIn(a1, as<UpdateMpegMovieDecodingFrame>(call.sp())->putPtr), argIn(a0, 0x4c0000u + 0x4b20), argIn(a2, 0x10000)})) return;
    afterStrFileRead:
        call.leave(a0, sdata->readBuf);
        call.move(a1, v0);
        sdata->count2 = bytesRead;
        if (call.callGuest(8, kReadBufEndPut, kAfterReadBufEndPut)) return;
    afterReadBufEndPut:
        {
            const uint32_t readrest = sdata->readrest;
            const uint32_t count2 = sdata->count2;
            const uint32_t readrest2 = readrest - count2;
            sdata->readrest = readrest2;
            call.leave(v0, count2);
            call.leave(v1, readrest2);
        }
    }
demux:
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread4)) return;
afterSwitchThread4:
    if (call.callGuest(8, kReadBufBeginGet, kAfterReadBufBeginGet, {argIn(a0, sdata->readBuf), argIn64(a1, call.reg64(sp) | 0x4ull)})) return;
afterReadBufBeginGet:
    call.move(a2, v0);
    readBuf2 = sdata->readBuf;
    call.leave(v0, readBuf2);
    if (static_cast<int64_t>(call.reg64(a2)) > 0)
    {
        {
            const uint32_t getPtr = as<UpdateMpegMovieDecodingFrame>(call.sp())->getPtr;
            const uint32_t videoDecAt = moviePage + 0x4a30;
            const uint64_t demuxReadBuf = wide(readBuf2);
            const uint32_t readBuf = readBuf2 + 0x50000u;
            const uint32_t size = std::bit_cast<uint32_t>(as<ReadBuf>(readBuf - 0x50000)->size);
            call.leave(v0, readBuf);
            call.leave(v1, 0x50000);
            if (call.callGuest(8, kDemux207b68, kAfterDemux, {argIn(a0, videoDecAt), argIn(a1, getPtr), argIn64(a3, demuxReadBuf), argIn(t0, size)})) return;
        }
    afterDemux:
        call.move(s0, v0);
        if (call.callGuest(8, kReadBufEndGet, kAfterReadBufEndGet, {argIn(a0, sdata->readBuf), argIn64(a1, call.reg64(s0))})) return;
    afterReadBufEndGet:
        {
            const uint32_t writerest = sdata->writerest;
            const uint32_t writerest2 = writerest - call.reg(s0);
            sdata->writerest = writerest2;
            call.leave(v1, writerest2);
        }
    }
    isWithAudio3 = sdata->isWithAudio;
    {
        const bool c = wide(isWithAudio3) == 0;
        call.leave(v0, sdata->isStarted);
        if (c)
            goto checkStart;
    }
     if (call.callGuest(8, kProceedAudio, kAfterProceedAudio2)) return;
afterProceedAudio2:
    call.leave(v0, sdata->isStarted);
checkStart:
    call.leave64(ra, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto done;
    {
        if (call.callGuest(8, kVoBufIsFull, kAfterVoBufIsFull, {argIn(a0, sym::voBuf.address)})) return;
    }
afterVoBufIsFull:
    call.leave64(ra, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa);
    if (voBufFull.full() == 0)
        goto done;
     if (call.callGuest(8, kIsAudioOK, kAfterIsAudioOK)) return;
afterIsAudioOK:
    call.leave64(ra, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa);
    if (audioOk.full() == 0)
        goto done;
    if (call.callGuest(8, kStartDisplay, kAfterStartDisplay2, {argIn(a0, 1)})) return;
afterStartDisplay2:
    isWithAudio4 = sdata->isWithAudio;
    call.leave(v0, isWithAudio4);
    call.leave(a0, 0x4c0000);
    if (wide(isWithAudio4) != 0)
    {
        if (call.callGuest(8, kAudioDecStart, kAfterAudioDecStart2, {argIn(a0, 0x4c0000u + 0x4b48)})) return;
    }
afterAudioDecStart2:
    call.leave(v0, 1);
    sdata->isStarted = 1u;
    goto afterSwitchThread6;
ended:
    call.leave(v0, sdata->isStarted);
checkStarted:
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, sdata->flushedBuffers);
        if (c)
            goto checkFlushed;
    }
    if (call.callGuest(8, kStartDisplay, kAfterStartDisplay3, {argIn(a0, 1)})) return;
afterStartDisplay3:
    isWithAudio5 = sdata->isWithAudio;
    call.leave(v0, isWithAudio5);
    call.leave(a0, 0x4c0000);
    if (wide(isWithAudio5) != 0)
    {
        if (call.callGuest(8, kAudioDecStart, kAfterAudioDecStart3, {argIn(a0, 0x4c0000u + 0x4b48)})) return;
    }
afterAudioDecStart3:
    call.leave(v0, 1);
    sdata->isStarted = 1u;
    goto drain;
checkFlushed:
    videoDecoder = moviePage + 0x4a30;
    if (call.reg64(v0) != 0)
        goto drainCheck;
    {
        // videoDec;
        sdata->flushedBuffers = 1u;
        call.leave(v0, 0x4c0000);
        call.leave(v1, 1);
        videoDecoder = sym::videoDec.address;
        call.leave(s1, 2);
    }
    goto afterSwitchThread5;
flushEnd:
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread5)) return;
afterSwitchThread5:
    if (call.callGuest(8, kVideoDecFlush, kAfterVideoDecFlush2, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecFlush2:
    if (flushDone.full() != 0)
    {
        videoDecoder = moviePage + 0x4a30;
        goto drainCheck;
    }
    if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState5, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecGetState5:
    if (decState.full() != call.reg64(s1))
    {
        if (call.checkpoint(32, kFlushEnd)) return;
        goto flushEnd;
    }
drain:
    videoDecoder = moviePage + 0x4a30;
drainCheck:
    if (call.callGuest(8, kVideoDecIsFlushed, kAfterVideoDecIsFlushed3, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecIsFlushed3:
    call.leave64(ra, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa);
    if (isFlushed.full() != 0)
        goto done;
    if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState6, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecGetState6:
    call.leave(v1, 3);
    call.leave64(ra, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa);
    if (decState.full() == 3ull)
        goto done;
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread6)) return;
afterSwitchThread6:
    call.leave64(ra, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedRa);
done:
    call.leave64(s4, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedS4);
    call.leave64(s3, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedS3);
    call.leave64(s2, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedS2);
    call.leave64(s1, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedS1);
    call.leave64(s0, as<UpdateMpegMovieDecodingFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1dee30, 0x1dee70u, 0x1dee80u, 0x1dee94u, 0x1deec0u, 0x1deeccu, 0x1deed4u, 0x1deee0u, 0x1deee8u, 0x1deef0u, 0x1def08u, 0x1def10u, 0x1def18u, 0x1def28u, 0x1def38u, 0x1def40u, 0x1def50u, 0x1def64u, 0x1def70u, 0x1def80u, 0x1def90u, 0x1def98u, 0x1defb0u, 0x1defc4u, 0x1deff0u, 0x1df000u, 0x1df018u, 0x1df024u, 0x1df04cu, 0x1df05cu, 0x1df07cu, 0x1df094u, 0x1df0a4u, 0x1df0b4u, 0x1df0c8u, 0x1df0e8u, 0x1df0fcu, 0x1df128u, 0x1df130u, 0x1df138u, 0x1df148u, 0x1df15cu, 0x1df16cu, 0x1df180u);
TMB_WAITS(0x1dee30);

// int readMpeg(VideoDec *dec, ReadBuf *buf, StrFile *file): plays a whole movie: prints the start messages, then
// loops reading the pad (0x205560 into sp; controller_val = the inverted buttons, 0 when none): a newly pressed
// 0xe0 button skips past frame 10 (+8), with 0x80 it pauses or resumes (a sound on bank, display and audio
// paused/resumed); otherwise each pass refills buf from file (file +0 bytes left), demultiplexes into dec (0x207b68,
// buf +0x50008 last) and proceeds the audio, starting display and audio once the video buffer is full and
// isAudioOK; it ends when under 5 bytes remain or dec ends (state 3), then drains dec (videoDecFlush,
// videoDecIsFlushed), ends the display and resets the audio. Returns 1.
TMB_ROUTINE(0x1df1a0, "readMpeg__FP8VideoDecP7ReadBufP7StrFile", calls, none)
{
    uint32_t padButtonsHigh;
    uint32_t isWithAudio;
    uint32_t isWithAudio2;
    uint32_t isWithAudio3;
    uint32_t isWithAudio4;
    uint32_t frameBelow11;
    uint32_t roomOver64k;
    uint64_t skipPress;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSndPlaySoundVolPanPMPBA = 0x1bb8d0, kStartDisplay = 0x1c1a10, kEndDisplay = 0x1c1a48, kSwitchThread = 0x1df4c0, kIsAudioOK = 0x1df4c8, kProceedAudio = 0x1df810, kReadBufBeginPut = 0x1ec620, kReadBufEndPut = 0x1ec650, kReadBufBeginGet = 0x1ec698, kReadBufEndGet = 0x1ec6e0, kStrFileRead = 0x1eeab0, kVideoDecAbort = 0x1fe710, kVideoDecGetState = 0x1fe720, kVideoDecFlush = 0x1fe7d0, kVideoDecIsFlushed = 0x1fe8a0, kVoBufIsFull = 0x1fee00, kAudioDecReset = 0x200c80, kAudioDecStart = 0x200e28, kAudioDecPause = 0x2012b0, kAudioDecResume = 0x2012f0, kPad205560 = 0x205560, kDemux207b68 = 0x207b68, kPrintf21d1c8 = 0x21d1c8, kAfterPrintf1 = 0x1df1f8, kAfterPrintf2 = 0x1df218, kAfterPad = 0x1df228, kAfterSndPlaySoundVolPanPMPBA1 = 0x1df2a0, kAfterStartDisplay1 = 0x1df2a8, kAfterAudioDecResume = 0x1df2bc, kAfterSndPlaySoundVolPanPMPBA2 = 0x1df2dc, kAfterEndDisplay1 = 0x1df2e4, kAfterAudioDecPause = 0x1df2f8, kAfterVideoDecAbort = 0x1df314, kAfterReadBufBeginPut = 0x1df320, kAfterStrFileRead = 0x1df344, kAfterReadBufEndPut = 0x1df354, kAfterSwitchThread1 = 0x1df35c, kAfterReadBufBeginGet = 0x1df368, kAfterDemux = 0x1df388, kAfterReadBufEndGet = 0x1df398, kAfterProceedAudio = 0x1df3a0, kAfterVoBufIsFull = 0x1df3b4, kAfterIsAudioOK = 0x1df3c4, kAfterStartDisplay2 = 0x1df3d4, kAfterAudioDecStart = 0x1df3e8, kAfterVideoDecGetState1 = 0x1df408, kAfterSwitchThread2 = 0x1df428, kAfterVideoDecFlush = 0x1df430, kAfterSwitchThread3 = 0x1df448, kAfterVideoDecIsFlushed = 0x1df450, kAfterVideoDecGetState2 = 0x1df460, kAfterEndDisplay2 = 0x1df470, kAfterAudioDecReset = 0x1df488, kNextPass = 0x1df210, kFlush = 0x1df420, kDrain = 0x1df440
    };
    const RegVar bytesRead{call, v0}; // v0, role 21
    const RegVar bytesAvailable{call, v0}; // v0, role 24
    const RegVar bytesDemuxed{call, v0}; // v0, role 26
    const RegVar voBufFull{call, v0}; // v0, role 29
    const RegVar audioOk{call, v0}; // v0, role 30
    const RegVar decState{call, v0}; // v0, role 36,42
    const RegVar flushDone{call, v0}; // v0, role 39
    const RegVar isFlushed{call, v0}; // v0, role 41
    const RegVar readBuf{call, s0}; // s0, role 1
    const RegVar videoDecoder{call, s1}; // s1, role 1
    const RegVar movieDataPage{call, s6}; // s6, role 1
    uint32_t moviePage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t videoDec = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterPrintf1:
        goto afterPrintf1;
    case kNextPass:
        goto nextPass;
    case kAfterPrintf2:
        goto afterPrintf2;
    case kAfterPad:
        goto afterPad;
    case kAfterSndPlaySoundVolPanPMPBA1:
        goto afterSndPlaySoundVolPanPMPBA1;
    case kAfterStartDisplay1:
        goto afterStartDisplay1;
    case kAfterAudioDecResume:
        goto afterAudioDecResume;
    case kAfterSndPlaySoundVolPanPMPBA2:
        goto afterSndPlaySoundVolPanPMPBA2;
    case kAfterEndDisplay1:
        goto afterEndDisplay1;
    case kAfterAudioDecPause:
        goto afterAudioDecPause;
    case kAfterVideoDecAbort:
        goto afterVideoDecAbort;
    case kAfterReadBufBeginPut:
        goto afterReadBufBeginPut;
    case kAfterStrFileRead:
        goto afterStrFileRead;
    case kAfterReadBufEndPut:
        goto afterReadBufEndPut;
    case kAfterSwitchThread1:
        goto afterSwitchThread1;
    case kAfterReadBufBeginGet:
        goto afterReadBufBeginGet;
    case kAfterDemux:
        goto afterDemux;
    case kAfterReadBufEndGet:
        goto afterReadBufEndGet;
    case kAfterProceedAudio:
        goto afterProceedAudio;
    case kAfterVoBufIsFull:
        goto afterVoBufIsFull;
    case kAfterIsAudioOK:
        goto afterIsAudioOK;
    case kAfterStartDisplay2:
        goto afterStartDisplay2;
    case kAfterAudioDecStart:
        goto afterAudioDecStart;
    case kAfterVideoDecGetState1:
        goto afterVideoDecGetState1;
    case kFlush:
        goto flush;
    case kAfterSwitchThread2:
        goto afterSwitchThread2;
    case kAfterVideoDecFlush:
        goto afterVideoDecFlush;
    case kDrain:
        goto drain;
    case kAfterSwitchThread3:
        goto afterSwitchThread3;
    case kAfterVideoDecIsFlushed:
        goto afterVideoDecIsFlushed;
    case kAfterVideoDecGetState2:
        goto afterVideoDecGetState2;
    case kAfterEndDisplay2:
        goto afterEndDisplay2;
    case kAfterAudioDecReset:
        goto afterAudioDecReset;
    default:
        return;
    }
    call.open64(0xd0, {{s1, 0x40}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s0, 0x30}, {ra, 0xc0}, {s2, 0x50}});
    {
        const uint64_t dec = call.reg64(a0);
        const uint64_t strFile = call.reg64(a2);
        const uint64_t buf = call.reg64(a1);
        const uint32_t size = as<StrFile>(static_cast<uint32_t>(strFile))->size;
        call.leave(a0, 0x4f2fb0u);
        readBuf.setFull(buf);
        videoDecoder.setFull(dec);
        videoDec = videoDecoder;
        call.leave(s2, size);
        call.leave(s3, 0);
        call.leave64(s5, strFile);
        movieDataPage = 0x4c0000;
        moviePage = movieDataPage;
        call.leave(s7, 0);
        call.leave(fp, 0);
    }
    if (call.callGuest(8, kPrintf21d1c8, kAfterPrintf1)) return;
afterPrintf1:
    {
        const uint64_t sizeSaved = call.reg64(s2);
        const uint32_t bufTail2 = readBuf + 0x50000u;
        as<ReadMpegFrame>(call.sp())->bufTail = bufTail2;
        call.leave(v0, bufTail2);
        call.leave64(s4, sizeSaved);
    }
    goto checkLoop;
nextPass:
    if (call.callGuest(8, kPrintf21d1c8, kAfterPrintf2, {argIn(a0, call.reg(v0) + 0x2fc8)})) return;
afterPrintf2:
    if (call.callGuest(8, kPad205560, kAfterPad, {argIn(a0, 0), argIn(a1, 0), argIn64(a2, call.reg64(sp))})) return;
afterPad:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        padButtonsHigh = as<ReadMpegFrame>(call.sp())->padButtonsHigh;
        call.leave(v0, padButtonsHigh);
        if (!c)
        {
            {
                const uint32_t padButtonsLow = as<ReadMpegFrame>(call.sp())->padButtonsLow;
                const uint32_t buttonsHighShifted = padButtonsHigh << 8;
                const uint64_t buttonsRaw = wide(buttonsHighShifted) | wide(padButtonsLow);
                const uint64_t controller_val2 = buttonsRaw ^ 0xffffull;
                sdata->controller_val = static_cast<uint32_t>(controller_val2);
                call.leave64(v0, controller_val2);
                call.leave(v1, padButtonsLow);
            }
            goto checkButtons;
        }
    }
    sdata->controller_val = 0;
checkButtons:
    {
        const uint32_t controller_val = sdata->controller_val;
        const uint64_t changedButtons = call.reg64(fp) ^ wide(controller_val);
        const uint64_t newPresses = changedButtons & wide(controller_val);
        skipPress = newPresses & 0xe0ull;
        call.leave(v0, controller_val);
        call.leave64(v1, skipPress);
        call.leave64(a0, newPresses);
        call.leave(fp, controller_val);
    }
    if (skipPress != 0)
    {
        {
            const uint32_t frameCount = as<VideoDec>(videoDec)->frameCount;
            frameBelow11 = static_cast<int64_t>(wide(frameCount)) < 11;
            call.leave(v0, frameBelow11);
        }
        if (wide(frameBelow11) != 0)
        {
            call.move(a0, s0);
            goto fill;
        }
        call.leave64(v0, call.reg64(a0) & 0x80ull);
        if (call.reg64(v0) != 0)
        {
            call.leave(a0, sdata->bank);
            if (call.reg64(s3) != 0)
            {
                if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kAfterSndPlaySoundVolPanPMPBA1, {argIn(a1, 0), argIn(a2, 0x400), argIn(a3, 0xffffffff), argIn(t0, 0), argIn(t1, 0)})) return;
            afterSndPlaySoundVolPanPMPBA1:
                if (call.callGuest(8, kStartDisplay, kAfterStartDisplay1, {argIn(a0, 1)})) return;
            afterStartDisplay1:
                isWithAudio = sdata->isWithAudio;
                call.leave(v0, isWithAudio);
                if (wide(isWithAudio) == 0)
                {
                    call.leave64(s3, call.reg64(s3) ^ 0x1ull);
                    goto afterVideoDecAbort;
                }
                if (call.callGuest(8, kAudioDecResume, kAfterAudioDecResume, {argIn(a0, moviePage + 0x4b48)})) return;
            afterAudioDecResume:
                call.leave64(s3, call.reg64(s3) ^ 0x1ull);
                goto afterVideoDecAbort;
            }
            if (call.callGuest(8, kSndPlaySoundVolPanPMPBA, kAfterSndPlaySoundVolPanPMPBA2, {argIn(a1, 0), argIn(a2, 0x400), argIn(a3, 0xffffffff), argIn(t0, 0), argIn(t1, 0)})) return;
        afterSndPlaySoundVolPanPMPBA2:
             if (call.callGuest(8, kEndDisplay, kAfterEndDisplay1)) return;
        afterEndDisplay1:
            isWithAudio2 = sdata->isWithAudio;
            call.leave(v0, isWithAudio2);
            if (wide(isWithAudio2) == 0)
            {
                call.leave64(s3, call.reg64(s3) ^ 0x1ull);
                goto afterVideoDecAbort;
            }
            if (call.callGuest(8, kAudioDecPause, kAfterAudioDecPause, {argIn(a0, moviePage + 0x4b48)})) return;
        afterAudioDecPause:
            call.leave64(s3, call.reg64(s3) ^ 0x1ull);
            goto afterVideoDecAbort;
        }
        if (call.reg64(s3) != 0)
        {
            call.move(a0, s0);
            goto fill;
        }
        {
            if (call.callGuest(8, kVideoDecAbort, kAfterVideoDecAbort, {argIn(a0, sym::videoDec.address)})) return;
        }
    }
afterVideoDecAbort:
    call.move(a0, s0);
fill:
    if (call.callGuest(8, kReadBufBeginPut, kAfterReadBufBeginPut, {argIn(a1, call.sp() + offsetof(ReadMpegFrame, putPtr))})) return;
afterReadBufBeginPut:
    call.move(v1, v0);
    if (static_cast<int64_t>(call.reg64(s4)) > 0)
    {
        {
            roomOver64k = static_cast<int64_t>(0xffffull) < static_cast<int64_t>(call.reg64(v1));
            const uint32_t putPtr2 = as<ReadMpegFrame>(call.sp())->putPtr;
            call.leave(v0, roomOver64k);
            call.leave(a1, putPtr2);
        }
        if (wide(roomOver64k) == 0)
            goto afterReadBufEndPut;
        if (call.callGuest(8, kStrFileRead, kAfterStrFileRead, {argIn64(a0, call.reg64(s5)), argIn(a2, 0x10000)})) return;
    afterStrFileRead:
        call.move(a0, s0);
        call.move(a1, v0);
        call.leave(s4, call.reg(s4) - bytesRead);
        if (call.callGuest(8, kReadBufEndPut, kAfterReadBufEndPut)) return;
    }
afterReadBufEndPut:
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread1)) return;
afterSwitchThread1:
    if (call.callGuest(8, kReadBufBeginGet, kAfterReadBufBeginGet, {argIn64(a0, readBuf.full()), argIn(a1, call.sp() + offsetof(ReadMpegFrame, getPtr))})) return;
afterReadBufBeginGet:
    call.move(a2, v0);
    if (static_cast<int64_t>(bytesAvailable.full()) > 0)
    {
        {
            const uint32_t getPtr2 = as<ReadMpegFrame>(call.sp())->getPtr;
            const uint32_t bufTail = as<ReadMpegFrame>(call.sp())->bufTail;
            // type: bufTail ReadBuf 0x50000
            const uint64_t decSaved = videoDecoder.full();
            const uint64_t bufSaved = readBuf.full();
            const uint32_t size2 = std::bit_cast<uint32_t>(as<ReadBuf>(bufTail - 0x50000)->size);
            call.leave(v0, bufTail);
            if (call.callGuest(8, kDemux207b68, kAfterDemux, {argIn64(a0, decSaved), argIn(a1, getPtr2), argIn64(a3, bufSaved), argIn(t0, size2)})) return;
        }
    afterDemux:
        call.move(a0, s0);
        call.move(a1, v0);
        call.leave(s2, call.reg(s2) - bytesDemuxed);
        if (call.callGuest(8, kReadBufEndGet, kAfterReadBufEndGet)) return;
    }
afterReadBufEndGet:
     if (call.callGuest(8, kProceedAudio, kAfterProceedAudio)) return;
afterProceedAudio:
    if (call.reg64(s7) == 0)
    {
        {
            if (call.callGuest(8, kVoBufIsFull, kAfterVoBufIsFull, {argIn(a0, sym::voBuf.address)})) return;
        }
    afterVoBufIsFull:
        if (voBufFull.full() == 0)
            goto checkLoop;
         if (call.callGuest(8, kIsAudioOK, kAfterIsAudioOK)) return;
    afterIsAudioOK:
        if (audioOk.full() == 0)
            goto checkLoop;
        if (call.callGuest(8, kStartDisplay, kAfterStartDisplay2, {argIn(a0, 1)})) return;
    afterStartDisplay2:
        isWithAudio3 = sdata->isWithAudio;
        call.leave(v0, isWithAudio3);
        call.leave(s7, 1);
        if (wide(isWithAudio3) == 0)
            goto checkLoop;
        if (call.callGuest(8, kAudioDecStart, kAfterAudioDecStart, {argIn(a0, moviePage + 0x4b48)})) return;
    afterAudioDecStart:
        call.leave(s7, 1);
    }
checkLoop:
    call.leave(v0, 0x4f0000);
    if (call.reg64(s3) != 0)
    {
        if (call.checkpoint(32, kNextPass)) return;
        goto nextPass;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < 5);
    if (call.reg64(v0) != 0)
        goto afterSwitchThread2;
    if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState1, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecGetState1:
    call.leave(v1, 3);
    {
        const bool c = decState.full() != 3ull;
        call.leave(v0, 0x4f0000);
        if (c)
        {
            if (call.checkpoint(32, kNextPass)) return;
            goto nextPass;
        }
    }
     goto afterSwitchThread2;
flush:
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread2)) return;
afterSwitchThread2:
    if (call.callGuest(8, kVideoDecFlush, kAfterVideoDecFlush, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecFlush:
    call.leave(s0, 3);
    if (flushDone.full() == 0)
    {
        if (call.checkpoint(32, kFlush)) return;
        goto flush;
    }
     goto afterSwitchThread3;
drain:
     if (call.callGuest(8, kSwitchThread, kAfterSwitchThread3)) return;
afterSwitchThread3:
    if (call.callGuest(8, kVideoDecIsFlushed, kAfterVideoDecIsFlushed, {argIn64(a0, videoDecoder.full())})) return;
afterVideoDecIsFlushed:
    if (isFlushed.full() == 0)
    {
        if (call.callGuest(8, kVideoDecGetState, kAfterVideoDecGetState2, {argIn64(a0, videoDecoder.full())})) return;
    afterVideoDecGetState2:
        if (decState.full() != call.reg64(s0))
        {
            if (call.checkpoint(32, kDrain)) return;
            goto drain;
        }
    }
     if (call.callGuest(8, kEndDisplay, kAfterEndDisplay2)) return;
afterEndDisplay2:
    isWithAudio4 = sdata->isWithAudio;
    call.leave(v0, isWithAudio4);
    call.leave64(ra, as<ReadMpegFrame>(call.sp())->savedRa);
    if (wide(isWithAudio4) != 0)
    {
        {
            if (call.callGuest(8, kAudioDecReset, kAfterAudioDecReset, {argIn(a0, sym::audioDec.address)})) return;
        }
    afterAudioDecReset:
        call.leave64(ra, as<ReadMpegFrame>(call.sp())->savedRa);
    }
    call.leave(v0, 1);
    call.leave64(fp, as<ReadMpegFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ReadMpegFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ReadMpegFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ReadMpegFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ReadMpegFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ReadMpegFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ReadMpegFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ReadMpegFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ReadMpegFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1df1a0, 0x1df1f8u, 0x1df210u, 0x1df218u, 0x1df228u, 0x1df2a0u, 0x1df2a8u, 0x1df2bcu, 0x1df2dcu, 0x1df2e4u, 0x1df2f8u, 0x1df314u, 0x1df320u, 0x1df344u, 0x1df354u, 0x1df35cu, 0x1df368u, 0x1df388u, 0x1df398u, 0x1df3a0u, 0x1df3b4u, 0x1df3c4u, 0x1df3d4u, 0x1df3e8u, 0x1df408u, 0x1df420u, 0x1df428u, 0x1df430u, 0x1df440u, 0x1df448u, 0x1df450u, 0x1df460u, 0x1df470u, 0x1df488u);
TMB_WAITS(0x1df1a0);
// void switchThread(void): lets the other threads of priority 1 run: tail call RotateThreadReadyQueue(1).
TMB_ROUTINE(0x1df4c0, "switchThread__Fv", calls, none)
{
    enum
    {
        a0 = 4
    };
    enum : uint32_t
    {
        kRotateThreadReadyQueue = 0x223450, kPriority = 1
    };
    call.leave(a0, kPriority);
    call.tailGuest(kRotateThreadReadyQueue);
    return;
}
TMB_PORT_ORIGINAL(0x1df4c0);
TMB_WAITS(0x1df4c0);

// void termAll(void): stops movie playback and frees its pieces: readBufDelete(readBuf), voBufDelete(&voBuf); the
// video decoder thread (videoDecTh) and the default thread (defaultTh) each TerminateThread then DeleteThread;
// DisableDmac(2), RemoveDmacHandler(2, videoDec's +0xb0), DisableIntc(2), RemoveIntcHandler(2, videoDec's +0xb4)
// (channel/interrupt 2: the IPU), videoDecDelete(&videoDec), audioDecDelete(&audioDec), strFileClose(&infile); then
// movieIsPlaying = 0, movieIsCompletelyFinished = 1, movieRequested = 0. s0 0x4c0000, then &videoDec.
TMB_ROUTINE(0x1df738, "termAll__Fv", calls, none)
{
    enum
    {
        v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReadBufDelete = 0x1ec618, kStrFileClose = 0x1eea80, kVideoDecDelete = 0x1fe6d8, kVoBufDelete = 0x1fede0, kAudioDecDelete = 0x200cc8, kRemoveIntcHandler = 0x2232a0, kRemoveDmacHandler = 0x2232d0, kDeleteThread = 0x2233b0, kTerminateThread = 0x2233f0, kDisableIntc = 0x224028, kDisableDmac = 0x2240f8, kReadBufFreed = 0x1df750, kVoBufFreed = 0x1df75c, kAfterTerminateThread1 = 0x1df764, kAfterDeleteThread1 = 0x1df76c, kAfterTerminateThread2 = 0x1df774, kAfterDeleteThread2 = 0x1df77c, kAfterDisableDmac = 0x1df784, kAfterRemoveDmacHandler = 0x1df794, kAfterDisableIntc = 0x1df79c, kAfterRemoveIntcHandler = 0x1df7a8, kVideoDecFreed = 0x1df7b0, kAudioDecFreed = 0x1df7bc, kFileClosed = 0x1df7c8
    };
    const RegVar movieDataPage{call, s0}; // s0, role 1
    const RegVar videoDecoder{call, s0}; // s0, role 2
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kReadBufFreed:
        goto readBufFreed;
    case kVoBufFreed:
        goto voBufFreed;
    case kAfterTerminateThread1:
        goto afterTerminateThread1;
    case kAfterDeleteThread1:
        goto afterDeleteThread1;
    case kAfterTerminateThread2:
        goto afterTerminateThread2;
    case kAfterDeleteThread2:
        goto afterDeleteThread2;
    case kAfterDisableDmac:
        goto afterDisableDmac;
    case kAfterRemoveDmacHandler:
        goto afterRemoveDmacHandler;
    case kAfterDisableIntc:
        goto afterDisableIntc;
    case kAfterRemoveIntcHandler:
        goto afterRemoveIntcHandler;
    case kVideoDecFreed:
        goto videoDecFreed;
    case kAudioDecFreed:
        goto audioDecFreed;
    case kFileClosed:
        goto fileClosed;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.leave(a0, sdata->readBuf);
    movieDataPage = 0x4c0000;
    if (call.callGuest(8, kReadBufDelete, kReadBufFreed)) return;
readBufFreed:
    if (call.callGuest(8, kVoBufDelete, kVoBufFreed, {argIn(a0, sym::voBuf)})) return;
voBufFreed:
    if (call.callGuest(8, kTerminateThread, kAfterTerminateThread1, {argIn(a0, sdata->videoDecTh)})) return;
afterTerminateThread1:
    if (call.callGuest(8, kDeleteThread, kAfterDeleteThread1, {argIn(a0, sdata->videoDecTh)})) return;
afterDeleteThread1:
    if (call.callGuest(8, kTerminateThread, kAfterTerminateThread2, {argIn(a0, sdata->defaultTh)})) return;
afterTerminateThread2:
    if (call.callGuest(8, kDeleteThread, kAfterDeleteThread2, {argIn(a0, sdata->defaultTh)})) return;
afterDeleteThread2:
    if (call.callGuest(8, kDisableDmac, kAfterDisableDmac, {argIn(a0, 2)})) return;
afterDisableDmac:
    {
        const uint32_t videoDec2 = movieDataPage + 0x4a30; // &videoDec
        const uint32_t dmacHandlerId = as<VideoDec>(videoDec2)->dmacHandlerId;
        call.leave(a0, 2);
        call.leave(a1, dmacHandlerId);
        videoDecoder = videoDec2;
    }
    if (call.callGuest(8, kRemoveDmacHandler, kAfterRemoveDmacHandler)) return;
afterRemoveDmacHandler:
    if (call.callGuest(8, kDisableIntc, kAfterDisableIntc, {argIn(a0, 2)})) return;
afterDisableIntc:
    if (call.callGuest(8, kRemoveIntcHandler, kAfterRemoveIntcHandler, {argIn(a1, as<VideoDec>(videoDecoder)->vblankHandlerId), argIn(a0, 2)})) return;
afterRemoveIntcHandler:
    if (call.callGuest(8, kVideoDecDelete, kVideoDecFreed, {argIn64(a0, videoDecoder.full())})) return;
videoDecFreed:
    if (call.callGuest(8, kAudioDecDelete, kAudioDecFreed, {argIn(a0, sym::audioDec)})) return;
audioDecFreed:
    if (call.callGuest(8, kStrFileClose, kFileClosed, {argIn(a0, sym::infile)})) return;
fileClosed:
    call.leave(v1, 1);
    sdata->movieIsPlaying = 0;
    sdata->movieIsCompletelyFinished = 1u;
    sdata->movieRequested = 0;
    return finish();
}
TMB_RESUMES(0x1df738, 0x1df750u, 0x1df75cu, 0x1df764u, 0x1df76cu, 0x1df774u, 0x1df77cu, 0x1df784u, 0x1df794u, 0x1df79cu, 0x1df7a8u, 0x1df7b0u, 0x1df7bcu, 0x1df7c8u);
TMB_PORT_ORIGINAL(0x1df738);
TMB_WAITS(0x1df738);
// void initAll(char *file): sets the movie player up. movieIsCompletelyFinished = 0; the DMA controller (device
// path): D_CTRL (0x1000e000) |= 3 (DMAE: DMA on, RELE: cycle stealing), D_STAT (0x1000e010) = 4 (channel 2's done
// bit cleared); readBufCreate(readBuf); sceMpegInit(); videoDecCreate(&videoDec, mpegWork, 0x13b800, viBufData,
// viBufTag, 0x100, timeStamp_36, 0x200); audioDecCreate(&audioDec, audioBuff, 0xc000, 0x6000);
// videoDecSetStream(&videoDec, 0, 0, videoCallback, readBuf); with isWithAudio, videoDecSetStream(&videoDec, 2, 0,
// pcmCallback, readBuf); voBufCreate(&voBuf, (voBufData & 0x0fffffff) | 0x20000000 (uncached), voBufTag, 5); two
// threads: th_param01 (entry defMain, 0x1df7e8; stack defStack, 0x800 bytes, gp o_gp, priority 1, option 0) -> defaultTh,
// started with 0; th_param02 (videoDecMain, videoDecStack, 0x4000 bytes, gp o_gp, priority 1) -> videoDecTh, started
// with &videoDec; strFileOpen(0x4c4b20, file) (exit(1) when it fails); videoDec +0xb4 = AddIntcHandler(2, vblankHandler,
// 0) (2: the vblank-start cause), EnableIntc(2); videoDec +0xb0 = AddDmacHandler(2, handler_endimage, 0) (channel 2);
// then the frame is released and EnableDmac(2) tail-called. s2 = &videoDec, s3 = file, s1 = 1 (priority), s0 = o_gp.
TMB_ROUTINE(0x1df500, "initAll__FPc", calls, none)
{
    uint32_t isWithAudio;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, gpValue = 16, priority = 17, videoDecP = 18, file = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReadBufCreate = 0x1ec5f8, kStrFileOpen = 0x1ee8d8, kVideoDecCreate = 0x1fe590, kVideoDecSetStream = 0x1fe698, kVoBufCreate = 0x1fed98, kAudioDecCreate = 0x200c08, kSceMpegInit = 0x2086b8, kExit = 0x2231c0, kAddIntcHandler = 0x223280, kAddDmacHandler = 0x2232b0, kCreateThread = 0x2233a0, kStartThread = 0x2233c0, kEnableIntc = 0x224090, kReadBufMade = 0x1df550, kMpegReady = 0x1df558, kVideoDecMade = 0x1df590, kAudioDecMade = 0x1df5ac, kVideoStreamSet = 0x1df5c8, kAudioStreamSet = 0x1df5ec, kVoBufMade = 0x1df618, kDefaultThreadMade = 0x1df660, kDefaultThreadStarted = 0x1df670, kDecoderThreadMade = 0x1df6ac, kDecoderThreadStarted = 0x1df6bc, kOpened = 0x1df6cc, kExited = 0x1df6dc, kVblankHandlerAdded = 0x1df6f0, kVblankEnabled = 0x1df6fc, kDmacHandlerAdded = 0x1df710, kHandlers = 0x1df6e0
    };
    const RegVar dmaCtrl{call, v0}; // v0, role 1
    const RegVar newDmaCtrl{call, v0}; // v0, role 2
    const RegVar defaultThreadParam{call, v0}; // v0, role 14
    const RegVar threadId{call, v0}; // v0, role 15,18
    const RegVar fileOpened{call, v0}; // v0, role 20
    const RegVar handlerId{call, v0}; // v0, role 22,24
    const RegVar decoderThreadParam{call, v1}; // v1, role 17
    const RegVar dmaCtrlReg{call, a1}; // a1, role 1,2
    const RegVar defaultStack{call, a1}; // a1, role 15
    const RegVar threadGp{call, gpValue}; // gpValue
    const auto finish = [&] { call.close64(0x50, {{file, 0x30}, {videoDecP, 0x20}, {ra, 0x40}, {priority, 0x10}, {gpValue, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kReadBufMade:
        goto readBufMade;
    case kMpegReady:
        goto mpegReady;
    case kVideoDecMade:
        goto videoDecMade;
    case kAudioDecMade:
        goto audioDecMade;
    case kVideoStreamSet:
        goto videoStreamSet;
    case kAudioStreamSet:
        goto audioStreamSet;
    case kVoBufMade:
        goto voBufMade;
    case kDefaultThreadMade:
        goto defaultThreadMade;
    case kDefaultThreadStarted:
        goto defaultThreadStarted;
    case kDecoderThreadMade:
        goto decoderThreadMade;
    case kDecoderThreadStarted:
        goto decoderThreadStarted;
    case kOpened:
        goto opened;
    case kExited:
        goto exited;
    case kHandlers:
        goto handlers;
    case kVblankHandlerAdded:
        goto vblankHandlerAdded;
    case kVblankEnabled:
        goto vblankEnabled;
    case kDmacHandlerAdded:
        goto dmacHandlerAdded;
    default:
        return;
    }
    call.open64(0x50, {{file, 0x30}, {videoDecP, 0x20}, {ra, 0x40}, {priority, 0x10}, {gpValue, 0}});
    {
        sdata->movieIsCompletelyFinished = 0;
        dmaCtrlReg.setFull(0x1000e000ull);
    }
    call.move(file, a0);
    {
        const uint32_t readBuf = sdata->readBuf;
        call.leave64(v1, 0x1000e010ull);
        call.leave(a0, readBuf);
        call.leave(a2, 4);
    }
    dmaCtrl = tmb::decomp::lifted::ld<uint32_t>(call, dmaCtrlReg); // D_CTRL
    newDmaCtrl.setFull(dmaCtrl.full() | 0x3ull);
    tmb::decomp::lifted::st<uint32_t>(call, dmaCtrlReg, newDmaCtrl); // D_CTRL
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a2)); // D_STAT
    if (call.callGuest(8, kReadBufCreate, kReadBufMade))
        return;
readBufMade:
    if (call.callGuest(8, kSceMpegInit, kMpegReady))
        return;
mpegReady:
    call.leave(v0, 0x4c0000);
    call.leave(t0, 0x670000);
    call.leave(videoDecP, 0x4c0000u + 0x4a30); // videoDec
    {
        const uint32_t mpegWork = sdata->mpegWork;
        const uint32_t viBufData = sdata->viBufData;
        const uint32_t tag = sym::viBufTag.address; // viBufTag
        call.leave(a1, mpegWork);
        call.leave(a2, 0x130000);
        call.leave(a3, viBufData);
        call.leave(t0, tag);
        call.leave(t1, 0x100);
        call.leave(t2, sym::timeStamp_36.address);
        call.leave(t3, 0x200);
    }
    call.move(a0, videoDecP);
    call.leave64(a2, 0x130000ull | 0xb800ull);
    if (call.callGuest(8, kVideoDecCreate, kVideoDecMade)) return;
videoDecMade:
    {
        if (call.callGuest(8, kAudioDecCreate, kAudioDecMade, {argIn(a0, sym::audioDec.address), argIn(a1, sym::audioBuff.address), argIn(a2, 0xc000), argIn(a3, 0x6000)})) return;
    }
audioDecMade:
    {
        const uint32_t readBuf2 = sdata->readBuf;
        call.leave(a3, 0x1ec2c8u);
        call.leave(t0, readBuf2);
    }
    call.move(a0, videoDecP);
    call.leave(a1, 0);
    call.leave(a2, 0);
    if (call.callGuest(8, kVideoDecSetStream, kVideoStreamSet)) return;
videoStreamSet:
    isWithAudio = sdata->isWithAudio;
    call.leave(v1, isWithAudio);
    call.leave(a3, 0x1f0000);
    if (wide(isWithAudio) != 0)
    {
        call.leave(t0, sdata->readBuf);
        call.leave(a3, 0x1f0000u - 0x3c18);
        call.move(a0, videoDecP);
        call.leave(a1, 2);
        call.leave(a2, 0);
        if (call.callGuest(8, kVideoDecSetStream, kAudioStreamSet)) return;
    }
audioStreamSet:
    {
        const uint32_t voBufData = sdata->voBufData;
        const uint64_t voBufPhys = wide(voBufData) & 0xfffffffull;
        const uint32_t voBufTag = sdata->voBufTag;
        const uint64_t data = voBufPhys | 0x20000000ull;
        call.leave64(v0, 0xfffffffull);
        call.leave(v1, 0x20000000);
        if (call.callGuest(8, kVoBufCreate, kVoBufMade, {argIn(a0, sym::voBuf.address), argIn64(a1, data), argIn(a2, voBufTag), argIn(a3, 5)})) return;
    }
voBufMade:
    call.leave(priority, 1);
    {
        defaultThreadParam = sym::th_param01.address;
        call.leave(v1, 0x1df7e8u);
        defaultStack = sym::defStack.address;
    }
    threadGp = 0x500000;
    threadGp = threadGp - 0x1190; // o_gp
    {
        element<&GameData::th_param01>(defaultThreadParam + 0x4) = 0x1df7e8u;
        const uint64_t threadParamAt = defaultThreadParam.full();
        element<&GameData::th_param01>(defaultThreadParam + 0x8) = defaultStack;
        element<&GameData::th_param01>(defaultThreadParam + 0xc) = 0x800u;
        call.leave64(a0, threadParamAt);
        call.leave(a2, 0x800);
    }
    element<&GameData::th_param01>(defaultThreadParam + 0x14) = call.reg(priority);
    element<&GameData::th_param01>(defaultThreadParam + 0x10) = threadGp;
    element<&GameData::th_param01>(defaultThreadParam + 0x20) = 0;
    if (call.callGuest(8, kCreateThread, kDefaultThreadMade)) return;
defaultThreadMade:
    call.leave(a1, 0);
    call.move(a0, v0);
    sdata->defaultTh = threadId;
    if (call.callGuest(8, kStartThread, kDefaultThreadStarted)) return;
defaultThreadStarted:
    {
        element<&GameData::th_param02>(sym::th_param02.address + 0x8) = sym::videoDecStack.address;
        element<&GameData::th_param02>(sym::th_param02.address + 0x4) = 0x1fe8e8u;
        element<&GameData::th_param02>(sym::th_param02.address + 0xc) = 0x4000u;
        call.leave(v0, 0x1fe8e8u);
        decoderThreadParam = sym::th_param02.address;
        call.leave(a0, sym::th_param02.address);
        call.leave(a1, 0x4000);
    }
    element<&GameData::th_param02>(decoderThreadParam + 0x14) = call.reg(priority);
    element<&GameData::th_param02>(decoderThreadParam + 0x10) = threadGp;
    element<&GameData::th_param02>(decoderThreadParam + 0x20) = 0;
    if (call.callGuest(8, kCreateThread, kDecoderThreadMade)) return;
decoderThreadMade:
    call.move(a1, videoDecP);
    call.move(a0, v0);
    sdata->videoDecTh = threadId;
    if (call.callGuest(8, kStartThread, kDecoderThreadStarted)) return;
decoderThreadStarted:
    call.leave(a0, 0x4c0000);
    call.move(a1, file);
    call.leave(a0, 0x4c0000u + 0x4b20);
    if (call.callGuest(8, kStrFileOpen, kOpened)) return;
opened:
    call.leave(a1, 0x1c0000);
    if (fileOpened.full() == 0)
    {
        if (call.callGuest(8, kExit, kExited, {argIn(a0, 1)})) return;
    exited:
        call.leave(a1, 0x1c0000);
    }
handlers:
    if (call.callGuest(8, kAddIntcHandler, kVblankHandlerAdded, {argIn(a0, 2), argIn(a1, call.reg(a1) + 0x1890), argIn(a2, 0)})) return;
vblankHandlerAdded:
    as<VideoDec>(call.reg(videoDecP))->vblankHandlerId = handlerId;
    if (call.callGuest(8, kEnableIntc, kVblankEnabled, {argIn(a0, 2)})) return;
vblankEnabled:
    {
        if (call.callGuest(8, kAddDmacHandler, kDmacHandlerAdded, {argIn(a0, 2), argIn(a1, 0x1c19d8u), argIn(a2, 0)})) return;
    }
dmacHandlerAdded:
    as<VideoDec>(call.reg(videoDecP))->dmacHandlerId = handlerId;
    call.leave(a0, 2);
    finish();
    call.tailGuest(0x224160); // EnableDmac(2)
    return;
}
TMB_RESUMES(0x1df500, 0x1df550u, 0x1df558u, 0x1df590u, 0x1df5acu, 0x1df5c8u, 0x1df5ecu, 0x1df618u, 0x1df660u, 0x1df670u, 0x1df6acu, 0x1df6bcu, 0x1df6ccu, 0x1df6dcu, 0x1df6e0u, 0x1df6f0u, 0x1df6fcu, 0x1df710u);
TMB_WAITS(0x1df500);
// void loadImage(unsigned int *chain): sends a movie frame's image to the GS through the GIF DMA channel (D2), in
// chain mode: D2_TADR = chain & 0x0fffffff, D2_QWC = 0, D2_CHCR = 0x105 (start, chain mode, from memory). Each
// write goes through its native-instruction hook first.
TMB_ROUTINE(0x1df838, "loadImage__FPUi", leaf, none)
{
    enum : uint32_t
    {
        kChainStart = 0x105,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kD2Chcr = 0x1000a000, kD2Qwc = 0x1000a020, kD2Tadr = 0x1000a030
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    {
        const uint64_t tadrReg = 0x1000a030ull; // kD2Tadr
        const uint64_t chainPhys = call.reg64(a0) & 0xfffffffull;
        call.leave64(v0, 0xfffffffull);
        call.leave(v1, 0x10000000);
        call.leave64(a0, chainPhys);
        call.leave64(a1, tadrReg);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1df850))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Tadr, call.reg(a0));
    call.leave64(v1, call.reg64(v1) | 0xa020ull); // kD2Qwc
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1df858))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, 0);
    call.leave(v0, kD2Chcr);
    call.leave(v1, kChainStart);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1df868))
        tmb::decomp::lifted::st<uint32_t>(call, kD2Chcr, call.reg(v1));
    return;
}
TMB_PORT_ORIGINAL(0x1df838);
