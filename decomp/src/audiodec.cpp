// TMB decompilation: audiodec, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/PtrCell.h"
#include "records/IntCell.h"
#include "frames/audiodec.h"
#include "records/AudioDec.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::PtrCell;
using tmb::decomp::records::IntCell;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::AudioDec;

// int audioDecBeginPut(AudioDec *audioDec, unsigned char **firstBuffer, int *firstSize, unsigned char **secondBuffer,
// int *secondSize)
TMB_ROUTINE(0x200cf0, "audioDecBeginPut__FP8AudioDecPPUcPiT1T2", leaf, v0)
{
    const uint32_t audioDec = call.arg(0);
    // type: a0 AudioDec
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t decState = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->state);
    if (static_cast<int32_t>(decState) != 0)
    {
        const int32_t value2 = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->size);
        const int32_t value3 = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->count);
        const int32_t value4 = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->put);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>((value2 - value4))) < static_cast<int64_t>(static_cast<int32_t>((value2 - value3)));
        const int32_t dataBase = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->data);
        if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
        {
            as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value2 - value4))));
            as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((dataBase + value4))));
            const int32_t putPos = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->put);
            const int32_t bufSize = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->size);
            const int32_t dataBase2 = std::bit_cast<int32_t>(as<AudioDec>(audioDec)->data);
            as<PtrCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(dataBase2)));
            as<IntCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((value2 - value3) - (bufSize - putPos)))));
            call.ret(((value2 - value3) - (bufSize - putPos)));

            // The registers the original leaves.
            call.leave(3, putPos); // v1
            call.leave(4, dataBase2); // a0
            call.leave64(9, arg64_0); // t1
            call.leave(10, (value2 - value3)); // t2
        }
        else
        {
            as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value2 - value3))));
            as<IntCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((dataBase + value4))));
            as<PtrCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            call.ret((dataBase + value4));

            // The registers the original leaves.
            call.leave(3, (value2 - value4)); // v1
            call.leave(4, value4); // a0
            call.leave64(9, arg64_0); // t1
            call.leave(10, (value2 - value3)); // t2
        }
    }
    else
    {
        // type: a0 AudioDec
        const int32_t value2 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->hdrCount);
        as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((0x28u - value2))));
        as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((call.arg(0) + value2 + 0x4u))));
        const int32_t value3 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->size);
        const int32_t value4 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->data);
        as<IntCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value3)));
        as<PtrCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value4)));
        call.ret(value3);

        // The registers the original leaves.
        call.leave(3, value4); // v1
        call.leave(4, value2); // a0
        call.leave64(9, arg64_0); // t1
    }
}
// int audioDecCreate(AudioDec *ad, u_char *buff, int buffSize, int iopBuffSize): the movie's PCM ring toward the IOP.
// Fields: +0 state (0 header pending, 1 preset, 2 playing, 3 paused), +0x2c header bytes seen, +0x30 buff, +0x34 put
// position, +0x38 count, +0x3c buffSize, +0x40 total put, +0x44 the IOP buffer, +0x48 iopBuffSize, +0x4c IOP write
// position, +0x50 pause position, +0x54 total sent. All counters cleared; iopBuff = sndInitMovieSound(iopBuffSize,
// 0x400, 0, 6). Returns iopBuff >= 0.
TMB_ROUTINE(0x200c08, "audioDecCreate__FP8AudioDecPUcii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndInitMovieSound = 0x1bcdc0, kAfterSndInitMovieSound = 0x200c5c
    };
    const RegVar buffer{call, a1}; // a1, role 0
    const RegVar bufferBytes{call, a2}; // a2, role 0
    uint32_t audioDec = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSndInitMovieSound:
        goto afterSndInitMovieSound;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t audioDec2 = call.reg64(a3);
            const uint64_t decArg = call.reg64(a0);
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x30) = buffer;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x3c) = bufferBytes;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg)) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x2c) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x34) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x38) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x40) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x54) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x4c) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x50) = 0;
            element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x48) = static_cast<uint32_t>(audioDec2);
            const uint64_t iopBuffSizeCopy = audioDec2;
            const uint64_t bufferSize = audioDec2;
            const uint64_t decSaved = decArg;
            audioDec = static_cast<uint32_t>(decSaved);
            call.leave64(v0, iopBuffSizeCopy);
            call.leave64(a0, bufferSize);
            call.leave(a1, 0x400);
            call.leave(a2, 0);
            call.leave(a3, 6);
            call.leave64(s0, decSaved);
        }
    }
    if (call.callGuest(8, kSndInitMovieSound, kAfterSndInitMovieSound)) return;
afterSndInitMovieSound:
    {
        const uint64_t audioDec3 = call.reg64(v0);
        element<&GameData::audioDec>(audioDec + 0x44) = static_cast<uint32_t>(audioDec3);
        const uint32_t iopBuffValid = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(audioDec3);
        call.leave(v0, iopBuffValid);
        call.leave64(v1, audioDec3);
    }
    return finish();
}
TMB_RESUMES(0x200c08, 0x200c5cu);
TMB_PORT_ORIGINAL(0x200c08);
TMB_WAITS(0x200c08);

// int audioDecReset(AudioDec *audioDec): sndResetMovieSound(); state, header count, put, count, total, IOP position,
// pause position and total sent (+0, +0x2c, +0x34, +0x38, +0x40, +0x4c, +0x50, +0x54) cleared. Returns 1.
TMB_ROUTINE(0x200c80, "audioDecReset__FP8AudioDec", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndResetMovieSound = 0x1bcdf8, kAfterSndResetMovieSound = 0x200c94
    };
    const RegVar decoder{call, s0}; // s0, role 1
    uint32_t audioDec = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSndResetMovieSound:
        goto afterSndResetMovieSound;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    decoder.setFull(call.reg64(a0));
    audioDec = decoder;
    if (call.callGuest(8, kSndResetMovieSound, kAfterSndResetMovieSound)) return;
afterSndResetMovieSound:
    element<&GameData::audioDec>(audioDec + 0x50) = 0;
    call.leave(v0, 1);
    element<&GameData::audioDec>(audioDec) = 0;
    element<&GameData::audioDec>(audioDec + 0x2c) = 0;
    element<&GameData::audioDec>(audioDec + 0x34) = 0;
    element<&GameData::audioDec>(audioDec + 0x38) = 0;
    element<&GameData::audioDec>(audioDec + 0x40) = 0;
    element<&GameData::audioDec>(audioDec + 0x54) = 0;
    element<&GameData::audioDec>(audioDec + 0x4c) = 0;
    return finish();
}
TMB_RESUMES(0x200c80, 0x200c94u);
TMB_PORT_ORIGINAL(0x200c80);
TMB_WAITS(0x200c80);

// int audioDecDelete(AudioDec *audioDec): sndResetMovieSound(); sndCloseMovieSound(); returns 1.
TMB_ROUTINE(0x200cc8, "audioDecDelete__FP8AudioDec", calls, none)
{
    enum
    {
        v0 = 2, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndResetMovieSound = 0x1bcdf8, kSndCloseMovieSound = 0x1bce30, kAfterSndResetMovieSound = 0x200cd8, kAfterSndCloseMovieSound = 0x200ce0
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSndResetMovieSound:
        goto afterSndResetMovieSound;
    case kAfterSndCloseMovieSound:
        goto afterSndCloseMovieSound;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
     if (call.callGuest(8, kSndResetMovieSound, kAfterSndResetMovieSound)) return;
afterSndResetMovieSound:
     if (call.callGuest(8, kSndCloseMovieSound, kAfterSndCloseMovieSound)) return;
afterSndCloseMovieSound:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x200cc8, 0x200cd8u, 0x200ce0u);
TMB_WAITS(0x200cc8);

// void audioDecEndPut(AudioDec *ad, int size): `size` bytes were put. While the 40-byte header is pending (state 0),
// the first min(40 - seen, size) bytes count toward it (+0x2c; 40 reached: state 1) and the rest is data. put = (put +
// size) % buffSize (zero traps: break 7); count (+0x38) and total (+0x40) += size.
TMB_ROUTINE(0x200d90, "audioDecEndPut__FP8AudioDeci", leaf, none)
{
    uint32_t size;
    uint64_t hi;
    uint64_t audioDec;
    uint32_t hdrCount;
    uint32_t state;
    uint32_t hdrCount2Below40;
    uint32_t sizeOverHeader;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kHeaderCounted = 0x200dd0, kAdvance = 0x200dd8, kDivided = 0x200dec
    };
    const RegVar putPos{call, v0}; // v0, role 6
    const RegVar putEnd{call, v0}; // v0, role 7
    const RegVar putSize{call, a1}; // a1
    const RegVar decoder{call, a2}; // a2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kHeaderCounted:
        goto headerCounted;
    case kAdvance:
        goto advance;
    case kDivided:
        goto divided;
    default:
        return;
    }
    {
        audioDec = call.reg64(a0);
        state = as<AudioDec>(static_cast<uint32_t>(audioDec))->state;
        call.leave(v0, state);
        decoder.setFull(audioDec);
    }
    if (wide(state) != 0)
    {
        call.leave(v0, as<AudioDec>(static_cast<uint32_t>(audioDec))->put);
    }
    else
    {
        {
            hdrCount = as<AudioDec>(static_cast<uint32_t>(audioDec))->hdrCount;
            const uint32_t headerLeft = 0x28u - hdrCount;
            sizeOverHeader = static_cast<int64_t>(wide(headerLeft)) < static_cast<int64_t>(putSize.full());
            call.leave(v0, headerLeft);
            call.leave(v1, sizeOverHeader);
            call.leave(a0, hdrCount);
        }
        if (wide(sizeOverHeader) == 0)
            call.leave64(v0, putSize.full());
        {
            const uint64_t headerBytes = call.reg64(v0);
            const uint32_t hdrCount2 = hdrCount + static_cast<uint32_t>(headerBytes);
            hdrCount2Below40 = static_cast<int64_t>(wide(hdrCount2)) < 40;
            as<AudioDec>(static_cast<uint32_t>(audioDec))->hdrCount = hdrCount2;
            call.leave(v0, hdrCount2Below40);
            call.leave64(v1, headerBytes);
            call.leave(a0, hdrCount2);
        }
        if (wide(hdrCount2Below40) == 0)
        {
            as<AudioDec>(static_cast<uint32_t>(audioDec))->state = 1u;
        }
    headerCounted:
        putSize = putSize - call.reg(v1);
        putPos = as<AudioDec>(decoder)->put;
    }
advance:
    size = as<AudioDec>(decoder)->size;
    call.leave(v1, size);
    putEnd = putPos + putSize;
    bozo::div(ctx->hi, ctx->lo, putEnd, size);
    if (wide(size) == 0)
    {
        ctx->pc = 0x200de8;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divided:
    {
        const uint32_t count = as<AudioDec>(decoder)->count;
        const uint32_t totalBytes = as<AudioDec>(decoder)->totalBytes;
        const uint32_t count2 = count + putSize;
        const uint32_t totalBytes2 = totalBytes + putSize;
        as<AudioDec>(decoder)->count = count2;
        as<AudioDec>(decoder)->totalBytes = totalBytes2;
        call.leave(v0, count2);
        call.leave(v1, totalBytes2);
    }
    hi = ctx->hi;
    call.leave64(a0, hi);
    as<AudioDec>(decoder)->put = static_cast<uint32_t>(hi);
    return;
}
TMB_RESUMES(0x200d90, 0x200dd0u, 0x200dd8u, 0x200decu);

// int audioDecIsPreset(AudioDec *audioDec): whether the IOP buffer has been filled once: total sent (+0x54) >=
// iopBuffSize (+0x48).
TMB_ROUTINE(0x200e10, "audioDecIsPreset__FP8AudioDec", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    const RegVar decoder{call, a0}; // a0, role 0
    {
        const uint32_t audioDec = element<&GameData::audioDec>(decoder + 0x48);
        const uint32_t audioDec2 = element<&GameData::audioDec>(decoder + 0x54);
        const uint32_t sentBelowSize = static_cast<int64_t>(wide(audioDec2)) < static_cast<int64_t>(wide(audioDec));
        const uint64_t isPreset = wide(sentBelowSize) ^ 0x1ull;
        call.leave64(v0, isPreset);
        call.leave(v1, audioDec);
    }
    return;
}

// int audioDecStart(AudioDec *audioDec): sndStartMovieSound(iopBuff (+0x44), iopBuffSize / 1024 * 1024 (signed
// division), iopBuff + pause position (+0x50)); state = 2. Returns 1.
TMB_ROUTINE(0x200e28, "audioDecStart__FP8AudioDec", calls, none)
{
    uint32_t audioDec;
    uint32_t audioDec2;
    uint32_t audioDec3;
    uint32_t sizeNotNegative;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndStartMovieSound = 0x1bce40, kAfterSndStartMovieSound = 0x200e64
    };
    const RegVar decoder{call, s0}; // s0, role 1
    uint32_t audioDec4Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSndStartMovieSound:
        goto afterSndStartMovieSound;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t audioDec4 = call.reg64(a0);
        audioDec = element<&GameData::audioDec>(static_cast<uint32_t>(audioDec4) + 0x48);
        audioDec2 = element<&GameData::audioDec>(static_cast<uint32_t>(audioDec4) + 0x44);
        sizeNotNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(audioDec));
        const uint32_t sizeRoundUp = audioDec + 0x3ff;
        audioDec3 = element<&GameData::audioDec>(static_cast<uint32_t>(audioDec4) + 0x50);
        call.leave(v0, audioDec);
        call.leave(v1, sizeNotNegative);
        call.leave(a0, audioDec2);
        call.leave(a1, sizeRoundUp);
        call.leave(a2, audioDec3);
        decoder.setFull(audioDec4);
        audioDec4Saved = decoder;
    }
    if (wide(sizeNotNegative) != 0)
        call.leave64(a1, wide(audioDec));
    {
        const uint32_t sizeInKb = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 10);
        const uint32_t bufferSize = sizeInKb << 10;
        const uint32_t audioDec2PlusAudioDec3 = audioDec2 + audioDec3;
        if (call.callGuest(8, kSndStartMovieSound, kAfterSndStartMovieSound, {argIn(a1, bufferSize), argIn(a2, audioDec2PlusAudioDec3)})) return;
    }
afterSndStartMovieSound:
    {
        element<&GameData::audioDec>(audioDec4Saved) = 2u;
        call.leave(v0, 1);
        call.leave(v1, 2);
    }
    return finish();
}
TMB_RESUMES(0x200e28, 0x200e64u);
TMB_WAITS(0x200e28);

// int audioDecSendToIOP(AudioDec *audioDec): sends the ring's data to the IOP buffer; returns the bytes sent. The IOP
// area by state: 1 (preset): one area at iopBuff + total sent % iopBuffSize, iopBuffSize - total sent long; 2
// (playing): iopGetArea(sp, sp + 4, sp + 8, sp + 0xc, ad, (sndGetTransStatus() & 0xffffff) - iopBuff); 0 and 3:
// returns 0; any other state uses whatever area the stack holds. The data: count (+0x38) rounded down to 1 KB
// (signed), from read = (put - count + buffSize) % buffSize, split at the ring's end. Nothing is sent when either the
// IOP area or the data is under 1 KB; else sent = sendToIOP2area(the areas). Then count -= sent, IOP position = (IOP
// position + sent) % iopBuffSize, total sent += sent. Divides by zero trap (break 7).
TMB_ROUTINE(0x200e80, "audioDecSendToIOP__FP8AudioDec", calls, none)
{
    uint32_t audioDec7;
    uint64_t hi;
    uint64_t hi2;
    uint32_t audioDec8;
    uint32_t audioDec9;
    uint64_t hi3;
    uint32_t countNotNegative;
    uint32_t areaBelow1k;
    uint32_t audioDec;
    uint32_t audioDec2;
    uint32_t audioDec5;
    uint32_t audioDec6;
    uint32_t putMinusCount;
    uint32_t sizeBelowTail;
    uint32_t totalBelow1k;
    uint32_t countRounded;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndGetTransStatus = 0x1bce78, kIopGetArea = 0x201030, kSendToIOP2area = 0x2010d8, kAfterSndGetTransStatus = 0x200f18, kAfterIopGetArea = 0x200f44, kAfterSendToIOP2area = 0x200fd8, kStateAtLeast2 = 0x200ec0, kPreset = 0x200ed8, kPresetDivided = 0x200ee8, kPlaying = 0x200f10, kAreaReady = 0x200f4c, kHaveCount = 0x200f50, kReadDivided = 0x200f7c, kSent = 0x200fe0, kAccount = 0x200fe4, kPositionDivided = 0x201010, kFinish = 0x201018
    };
    const RegVar stateBelow2{call, v0}; // v0, role 2
    const RegVar decState{call, v1}; // v1, role 1
    const RegVar decoder{call, s0}; // s0, role 1
    const RegVar ringCount{call, a3}; // a3
    const RegVar bytesSent{call, s1}; // s1
    uint32_t sentBytes = bytesSent; // what s1 holds (a resume re-enters here)
    uint32_t audioDec10Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kStateAtLeast2:
        goto stateAtLeast2;
    case kPreset:
        goto preset;
    case kPresetDivided:
        goto presetDivided;
    case kPlaying:
        goto playing;
    case kAfterSndGetTransStatus:
        goto afterSndGetTransStatus;
    case kAfterIopGetArea:
        goto afterIopGetArea;
    case kAreaReady:
        goto areaReady;
    case kHaveCount:
        goto haveCount;
    case kReadDivided:
        goto readDivided;
    case kAfterSendToIOP2area:
        goto afterSendToIOP2area;
    case kSent:
        goto sent;
    case kAccount:
        goto account;
    case kPositionDivided:
        goto positionDivided;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        const uint64_t audioDec10 = call.reg64(a0);
        audioDec = element<&GameData::audioDec>(static_cast<uint32_t>(audioDec10));
        call.leave(v0, 1);
        decState = audioDec;
        decoder.setFull(audioDec10);
        audioDec10Saved = decoder;
        bytesSent = 0;
        sentBytes = bytesSent;
    }
    if (wide(audioDec) != 1ull)
    {
        stateBelow2 = static_cast<int64_t>(wide(audioDec)) < 2;
        {
            const bool c = stateBelow2.full() == 0;
            call.leave(v0, 2);
            if (!c)
            {
                call.leave(v0, 0);
                if (wide(audioDec) == 0)
                    goto finish;
                ringCount = as<AudioDec>(audioDec10Saved)->count;
                goto haveCount;
            }
        }
    stateAtLeast2:
        {
            const bool c = decState.full() == call.reg64(v0);
            call.leave(v0, 3);
            if (c)
                goto playing;
        }
        {
            const bool c = decState.full() == call.reg64(v0);
            call.leave(v0, 0);
            if (c)
                goto finish;
        }
        ringCount = element<&GameData::audioDec>(audioDec10Saved + 0x38);
        goto haveCount;
    }
preset:
    audioDec7 = element<&GameData::audioDec>(audioDec10Saved + 0x48);
    call.leave(v0, audioDec7);
    call.leave(v1, element<&GameData::audioDec>(audioDec10Saved + 0x54));
    if (wide(audioDec7) == 0)
    {
        ctx->pc = 0x200ee4;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
presetDivided:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    {
        audioDec2 = element<&GameData::audioDec>(audioDec10Saved + 0x44);
        const uint32_t iopArea0Size2 = call.reg(v0) - call.reg(v1);
        as<AudioDecSendToIOPFrame>(call.sp())->iopArea1 = 0;
        as<AudioDecSendToIOPFrame>(call.sp())->iopArea0Size = iopArea0Size2;
        as<AudioDecSendToIOPFrame>(call.sp())->iopArea1Size = 0;
        call.leave(v0, iopArea0Size2);
        call.leave(a0, audioDec2);
    }
    hi = ctx->hi;
    call.leave64(a1, hi);
    call.leave(a0, audioDec2 + static_cast<uint32_t>(hi));
    as<AudioDecSendToIOPFrame>(call.sp())->iopArea0 = call.reg(a0);
    goto areaReady;
playing:
     if (call.callGuest(8, kSndGetTransStatus, kAfterSndGetTransStatus)) return;
afterSndGetTransStatus:
    {
        const uint32_t audioDec3 = element<&GameData::audioDec>(audioDec10Saved + 0x44);
        const uint64_t pd0 = call.reg64(sp);
        const uint64_t transStatus = call.reg64(v0) & 0xffffffull;
        const uint64_t area0SizeAt = call.reg64(sp) | 0x4ull;
        const uint32_t pos = static_cast<uint32_t>(transStatus) - audioDec3;
        const uint64_t pd1 = call.reg64(sp) | 0x8ull;
        const uint64_t area1SizeAt = call.reg64(sp) | 0xcull;
        const uint64_t decArg = decoder.full();
        call.leave64(v0, transStatus);
        call.leave64(v1, 0xffffffull);
        if (call.callGuest(8, kIopGetArea, kAfterIopGetArea, {argIn64(a0, pd0), argIn64(a1, area0SizeAt), argIn64(a2, pd1), argIn64(a3, area1SizeAt), argIn64(t0, decArg), argIn(t1, pos)})) return;
    }
afterIopGetArea:
    ringCount = element<&GameData::audioDec>(audioDec10Saved + 0x38);
    goto haveCount;
areaReady:
    ringCount = element<&GameData::audioDec>(audioDec10Saved + 0x38);
haveCount:
    {
        const uint32_t audioDec4 = element<&GameData::audioDec>(audioDec10Saved + 0x34);
        audioDec5 = element<&GameData::audioDec>(audioDec10Saved + 0x3c);
        countNotNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(ringCount.full());
        const uint32_t readStart = audioDec4 - ringCount;
        const uint32_t countRoundUp = ringCount + 0x3ff;
        putMinusCount = readStart + audioDec5;
        call.leave(v0, putMinusCount);
        call.leave(v1, countRoundUp);
        call.leave(a0, countNotNegative);
        call.leave(a1, audioDec5);
    }
    if (wide(countNotNegative) != 0)
        call.leave64(v1, ringCount.full());
    bozo::div(ctx->hi, ctx->lo, putMinusCount, audioDec5);
    if (wide(audioDec5) == 0)
    {
        ctx->pc = 0x200f78;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
readDivided:
    {
        const uint32_t countInKb = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 10);
        const uint32_t iopArea0Size = as<AudioDecSendToIOPFrame>(call.sp())->iopArea0Size;
        countRounded = countInKb << 10;
        const uint32_t iopArea1Size = as<AudioDecSendToIOPFrame>(call.sp())->iopArea1Size;
        audioDec6 = element<&GameData::audioDec>(audioDec10Saved + 0x30);
        const uint32_t iopArea0SizePlusIopArea1Size = iopArea0Size + iopArea1Size;
        areaBelow1k = static_cast<int64_t>(wide(iopArea0SizePlusIopArea1Size)) < 1024;
        call.leave(v1, countRounded);
        call.leave(a0, areaBelow1k);
        call.leave(t2, audioDec6);
        call.leave(t4, iopArea0Size);
        call.leave(t5, iopArea1Size);
    }
    hi2 = ctx->hi;
    call.leave64(a2, hi2);
    {
        const uint32_t tailSize = call.reg(a1) - static_cast<uint32_t>(hi2);
        const uint32_t audioDec6PlusHi2 = audioDec6 + static_cast<uint32_t>(hi2);
        sizeBelowTail = static_cast<int64_t>(wide(countRounded)) < static_cast<int64_t>(wide(tailSize));
        call.leave(v0, sizeBelowTail);
        call.leave(t0, audioDec6PlusHi2);
        call.leave(t1, tailSize);
    }
    if (wide(sizeBelowTail) != 0)
        call.leave64(t1, wide(countRounded));
    call.leave(t3, countRounded - call.reg(t1));
    if (wide(areaBelow1k) == 0)
    {
        {
            const uint32_t sendTotal = call.reg(t1) + call.reg(t3);
            totalBelow1k = static_cast<int64_t>(wide(sendTotal)) < 1024;
            call.leave(v0, totalBelow1k);
        }
        if (wide(totalBelow1k) != 0)
        {
            call.leave(a0, as<AudioDec>(audioDec10Saved)->iopLastPos);
            goto account;
        }
        if (call.callGuest(8, kSendToIOP2area, kAfterSendToIOP2area, {argIn(a2, as<AudioDecSendToIOPFrame>(call.sp())->iopArea1), argIn64(a1, call.reg64(t4)), argIn(a0, as<AudioDecSendToIOPFrame>(call.sp())->iopArea0), argIn64(a3, call.reg64(t5))})) return;
    afterSendToIOP2area:
        ringCount = element<&GameData::audioDec>(audioDec10Saved + 0x38);
        call.move(s1, v0);
        sentBytes = bytesSent;
    }
sent:
    call.leave(a0, element<&GameData::audioDec>(audioDec10Saved + 0x4c));
account:
    ringCount = ringCount - sentBytes;
    audioDec8 = element<&GameData::audioDec>(audioDec10Saved + 0x48);
    call.leave(a1, audioDec8);
    call.move(v0, s1);
    call.leave(a0, call.reg(a0) + sentBytes);
    audioDec9 = element<&GameData::audioDec>(audioDec10Saved + 0x54);
    call.leave(v1, audioDec9);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), audioDec8);
    element<&GameData::audioDec>(audioDec10Saved + 0x38) = ringCount;
    call.leave(v1, audioDec9 + sentBytes);
    element<&GameData::audioDec>(audioDec10Saved + 0x54) = call.reg(v1);
    if (wide(audioDec8) == 0)
    {
        ctx->pc = 0x20100c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
positionDivided:
    hi3 = ctx->hi;
    call.leave64(a2, hi3);
    element<&GameData::audioDec>(audioDec10Saved + 0x4c) = static_cast<uint32_t>(hi3);
finish:
    return finish();
}
TMB_RESUMES(0x200e80, 0x200ec0u, 0x200ed8u, 0x200ee8u, 0x200f10u, 0x200f18u, 0x200f44u, 0x200f4cu, 0x200f50u, 0x200f7cu, 0x200fd8u, 0x200fe0u, 0x200fe4u, 0x201010u, 0x201018u);
TMB_PORT_ORIGINAL(0x200e80);
TMB_WAITS(0x200e80);

// void iopGetArea(int *pd0, int *d0, int *pd1, int *d1, AudioDec *ad, int pos): the IOP buffer's free area ahead of the
// IOP write position (+0x4c) up to `pos` (the playback position) less 1 KB: len = ((pos + iopBuffSize - writePos -
// 1024) % iopBuffSize) rounded down to 1 KB (signed). When it passes the buffer's end: *pd0 = iopBuff + writePos, *d0 =
// iopBuffSize - writePos, *pd1 = iopBuff, *d1 = the rest; else one area (*pd1, *d1 = 0). A zero iopBuffSize traps
// (break 7).
TMB_ROUTINE(0x201030, "iopGetArea__FPiT0T0T0P8AudioDeci", leaf, none)
{
    uint64_t hi;
    uint32_t audioDec3;
    uint32_t areaLen;
    uint32_t spaceToEnd;
    uint32_t wrapsEnd;
    uint32_t audioDec;
    uint32_t lengthNegative;
    uint32_t freeMinus1k;
    uint64_t freeLength;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kDivided = 0x201050, kWraps = 0x2010a0
    };
    const RegVar bufferSize{call, v1}; // v1, role 1
    const RegVar outSize0{call, a1}; // a1, role 0
    const RegVar outArea1{call, a2}; // a2, role 0
    const RegVar outSize1{call, a3}; // a3, role 0
    const RegVar areaLength{call, t1}; // t1, role 4
    const RegVar outArea0{call, t4}; // t4, role 1
    const RegVar decoder{call, t2}; // t2
    const RegVar iopWritePos{call, t3}; // t3
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kDivided:
        goto divided;
    case kWraps:
        goto wraps;
    default:
        return;
    }
    {
        const uint64_t decArg = call.reg64(t0);
        const uint64_t pd0 = call.reg64(a0);
        audioDec = element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x48);
        const uint32_t audioDec2 = element<&GameData::audioDec>(static_cast<uint32_t>(decArg) + 0x4c);
        const uint32_t posPlusSize = call.reg(t1) + audioDec;
        bufferSize = audioDec;
        call.leave(t0, 0xffffffffu);
        call.leave(t1, posPlusSize);
        decoder.setFull(decArg);
        iopWritePos = audioDec2;
        outArea0.setFull(pd0);
    }
    if (wide(audioDec) == 0)
    {
        ctx->pc = 0x20104c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divided:
    {
        const uint32_t freeRaw = call.reg(t1) - iopWritePos;
        spaceToEnd = bufferSize - iopWritePos;
        freeMinus1k = freeRaw - 0x400;
        call.leave(a0, spaceToEnd);
        call.leave(t1, freeMinus1k);
    }
    bozo::div(ctx->hi, ctx->lo, freeMinus1k, bufferSize);
    hi = ctx->hi;
    {
        freeLength = hi;
        lengthNegative = static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(freeLength);
        const uint32_t lengthRoundUp = static_cast<uint32_t>(freeLength) + 0x3ff;
        call.leave(v0, lengthRoundUp);
        call.leave(t0, lengthNegative);
        call.leave64(t1, freeLength);
    }
    if (wide(lengthNegative) != 0)
        call.leave64(v0, freeLength);
    {
        const uint32_t lengthInKb = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 10);
        areaLen = lengthInKb << 10;
        wrapsEnd = static_cast<int64_t>(wide(spaceToEnd)) < static_cast<int64_t>(wide(areaLen));
        audioDec3 = element<&GameData::audioDec>(decoder + 0x44);
        call.leave(v0, audioDec3);
        call.leave(a0, wrapsEnd);
        areaLength = areaLen;
    }
    if (wide(wrapsEnd) == 0)
    {
        call.leave(v0, audioDec3 + iopWritePos);
        as<IntCell>(outArea0)->value = call.reg(v0);
        as<IntCell>(outSize0)->value = areaLen;
        as<IntCell>(outArea1)->value = 0;
        as<IntCell>(outSize1)->value = 0;
        return;
    }
wraps:
    {
        const uint32_t area0Ptr = call.reg(v0) + iopWritePos;
        as<IntCell>(outArea0)->value = area0Ptr;
        const uint32_t audioDec4 = element<&GameData::audioDec>(decoder + 0x4c);
        const uint32_t audioDec5 = element<&GameData::audioDec>(decoder + 0x48);
        const uint32_t area0Size = audioDec5 - audioDec4;
        as<IntCell>(outSize0)->value = area0Size;
        const uint32_t audioDec6 = element<&GameData::audioDec>(decoder + 0x44);
        as<IntCell>(outArea1)->value = audioDec6;
        const uint32_t audioDec7 = element<&GameData::audioDec>(decoder + 0x4c);
        const uint32_t audioDec8 = element<&GameData::audioDec>(decoder + 0x48);
        const uint32_t audioDec8MinusAudioDec7 = audioDec8 - audioDec7;
        const uint32_t area1Size = areaLength - audioDec8MinusAudioDec7;
        as<IntCell>(outSize1)->value = area1Size;
        call.leave(v0, area1Size);
        call.leave(v1, audioDec7);
    }
    return;
}
TMB_RESUMES(0x201030, 0x201050u, 0x2010a0u);

// int sendToIOP2area(int pd0, int d0, int pd1, int d1, u_char *ps0, int s0, u_char *ps1, int s1): sends the two source
// areas (s0 + s1 bytes) into the two IOP areas with sendToIOP, splitting where either side wraps. When the sources
// exceed d0 + d1 they are cut to fit (s1 first, then s0). Returns the bytes sent.
TMB_ROUTINE(0x2010d8, "sendToIOP2area__FiiiiPUciT4i", calls, none)
{
    uint32_t sourceTotal;
    uint64_t sourceSize0;
    uint64_t sourceSize1;
    uint32_t areaTotal;
    uint32_t areaTooSmall;
    uint32_t excessBelowSize1;
    uint32_t excess;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSendToIOP = 0x201238, kAfterSendToIOP1 = 0x201174, kAfterSendToIOP2 = 0x201184, kAfterSendToIOP3 = 0x201198, kAfterSendToIOP4 = 0x2011b8, kAfterSendToIOP5 = 0x2011c8, kAfterSendToIOP6 = 0x2011dc, kAfterSendToIOP7 = 0x2011f0, kAfterSendToIOP8 = 0x201200, kFitsInS1 = 0x201154, kSized = 0x201158, kS0FitsD0 = 0x2011a0, kAllInD0 = 0x2011e4, kFinish = 0x201204
    };
    const RegVar fitsFirst{call, v0}; // v0, role 4
    const RegVar fitsRoom{call, v0}; // v0, role 9
    const RegVar roomInFirst{call, s2}; // s2, role 1
    const RegVar firstAreaSize{call, s3}; // s3, role 1
    const RegVar firstSource{call, s4}; // s4, role 1
    const RegVar firstDest{call, s5}; // s5, role 1
    const RegVar secondSource{call, s6}; // s6, role 1
    const RegVar secondDest{call, fp}; // fp, role 1
    const RegVar sendSize0{call, s0}; // s0
    const RegVar sendSize1{call, s1}; // s1
    uint32_t srcSize0 = sendSize0; // what s0 holds (a resume re-enters here)
    uint32_t srcSize1 = sendSize1; // what s1 holds (a resume re-enters here)
    uint32_t firstAreaRoom = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t areaSize = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t ps = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t pd = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t ps1Saved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t pd1Saved = call.reg(fp); // what fp holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xa0, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {s7, 0x70}, {fp, 0x80}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {ra, 0x90}, {s2, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFitsInS1:
        goto fitsInS1;
    case kSized:
        goto sized;
    case kAfterSendToIOP1:
        goto afterSendToIOP1;
    case kAfterSendToIOP2:
        goto afterSendToIOP2;
    case kAfterSendToIOP3:
        goto afterSendToIOP3;
    case kS0FitsD0:
        goto s0FitsD0;
    case kAfterSendToIOP4:
        goto afterSendToIOP4;
    case kAfterSendToIOP5:
        goto afterSendToIOP5;
    case kAfterSendToIOP6:
        goto afterSendToIOP6;
    case kAllInD0:
        goto allInD0;
    case kAfterSendToIOP7:
        goto afterSendToIOP7;
    case kAfterSendToIOP8:
        goto afterSendToIOP8;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0xa0, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {s7, 0x70}, {fp, 0x80}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {ra, 0x90}, {s2, 0x20}});
    {
        const uint64_t areaSize0 = call.reg64(a1);
        sourceSize1 = call.reg64(t3);
        sourceSize0 = call.reg64(t1);
        areaTotal = static_cast<uint32_t>(areaSize0) + call.reg(a3);
        sourceTotal = static_cast<uint32_t>(sourceSize0) + static_cast<uint32_t>(sourceSize1);
        const uint64_t pd1 = call.reg64(a2);
        const uint64_t pd0 = call.reg64(a0);
        const uint64_t ps0 = call.reg64(t0);
        areaTooSmall = static_cast<int64_t>(wide(areaTotal)) < static_cast<int64_t>(wide(sourceTotal));
        const uint64_t ps1 = call.reg64(t2);
        call.leave(v0, areaTooSmall);
        call.leave(v1, areaTotal);
        sendSize0.setFull(sourceSize0);
        srcSize0 = sendSize0;
        sendSize1.setFull(sourceSize1);
        srcSize1 = sendSize1;
        firstAreaSize.setFull(areaSize0);
        areaSize = firstAreaSize;
        firstSource.setFull(ps0);
        ps = firstSource;
        firstDest.setFull(pd0);
        pd = firstDest;
        secondSource.setFull(ps1);
        ps1Saved = secondSource;
        call.leave(s7, sourceTotal);
        secondDest.setFull(pd1);
        pd1Saved = secondDest;
    }
    if (wide(areaTooSmall) != 0)
    {
        {
            excess = sourceTotal - areaTotal;
            excessBelowSize1 = static_cast<int64_t>(wide(excess)) < static_cast<int64_t>(sourceSize1);
            call.leave(v0, excessBelowSize1);
            call.leave(v1, excess);
        }
        if (wide(excessBelowSize1) != 0)
        {
            sendSize1 = static_cast<uint32_t>(sourceSize1) - excess;
            srcSize1 = sendSize1;
        }
        else
        {
            {
                const uint32_t excessLeft = excess - srcSize1;
                const uint32_t cutSize0 = static_cast<uint32_t>(sourceSize0) - excessLeft;
                call.leave(v0, excessLeft);
                sendSize0 = cutSize0;
                srcSize0 = sendSize0;
                sendSize1 = 0;
                srcSize1 = sendSize1;
                call.leave(s7, cutSize0);
            }
            goto sized;
        }
    fitsInS1:
        call.leave(s7, srcSize0 + srcSize1);
    }
sized:
    fitsFirst = static_cast<int64_t>(sendSize0.full()) < static_cast<int64_t>(firstAreaSize.full());
    roomInFirst = areaSize - srcSize0;
    firstAreaRoom = roomInFirst;
    if (fitsFirst.full() == 0)
    {
        if (call.callGuest(8, kSendToIOP, kAfterSendToIOP1, {argIn64(a0, firstDest.full()), argIn64(a1, firstSource.full()), argIn64(a2, firstAreaSize.full())})) return;
    afterSendToIOP1:
        if (call.callGuest(8, kSendToIOP, kAfterSendToIOP2, {argIn(a1, ps + areaSize), argIn64(a0, secondDest.full()), argIn(a2, srcSize0 - areaSize)})) return;
    afterSendToIOP2:
        {
            const uint32_t area1End = pd1Saved + srcSize0;
            const uint64_t src2 = secondSource.full();
            const uint32_t dst = area1End - areaSize;
            const uint64_t size2 = sendSize1.full();
            if (call.callGuest(8, kSendToIOP, kAfterSendToIOP3, {argIn(a0, dst), argIn64(a1, src2), argIn64(a2, size2)})) return;
        }
    afterSendToIOP3:
        call.move(v0, s7);
    }
    else
    {
    s0FitsD0:
        fitsRoom = static_cast<int64_t>(sendSize1.full()) < static_cast<int64_t>(roomInFirst.full());
        call.move(a1, s4);
        if (fitsRoom.full() == 0)
        {
            if (call.callGuest(8, kSendToIOP, kAfterSendToIOP4, {argIn64(a0, firstDest.full()), argIn64(a2, sendSize0.full())})) return;
        afterSendToIOP4:
            if (call.callGuest(8, kSendToIOP, kAfterSendToIOP5, {argIn(a0, pd + srcSize0), argIn64(a1, secondSource.full()), argIn64(a2, roomInFirst.full())})) return;
        afterSendToIOP5:
            {
                const uint32_t source1End = ps1Saved + areaSize;
                const uint32_t size = srcSize1 - firstAreaRoom;
                const uint32_t src = source1End - srcSize0;
                const uint64_t dst2 = secondDest.full();
                if (call.callGuest(8, kSendToIOP, kAfterSendToIOP6, {argIn64(a0, dst2), argIn(a1, src), argIn(a2, size)})) return;
            }
        afterSendToIOP6:
            call.move(v0, s7);
            goto finish;
        }
    allInD0:
        if (call.callGuest(8, kSendToIOP, kAfterSendToIOP7, {argIn64(a0, firstDest.full()), argIn64(a2, sendSize0.full())})) return;
    afterSendToIOP7:
        if (call.callGuest(8, kSendToIOP, kAfterSendToIOP8, {argIn(a0, pd + srcSize0), argIn64(a1, secondSource.full()), argIn64(a2, sendSize1.full())})) return;
    afterSendToIOP8:
        call.move(v0, s7);
    }
finish:
    return finish();
}
TMB_RESUMES(0x2010d8, 0x201154u, 0x201158u, 0x201174u, 0x201184u, 0x201198u, 0x2011a0u, 0x2011b8u, 0x2011c8u, 0x2011dcu, 0x2011e4u, 0x2011f0u, 0x201200u, 0x201204u);

// int sendToIOP(int dst, u_char *src, int size): one SIF DMA to the IOP: 0 for size <= 0; else sceSifDmaData {src, dst,
// size, attr 0} on the stack, FlushCache(0), id = sceSifSetDma(&d, 1), waits while sceSifDmaStat(id) >= 0
// (checkpointed). Returns size.
TMB_ROUTINE(0x201238, "sendToIOP__FiPUci", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFlushCache = 0x223820, kSceSifDmaStat = 0x223940, kSceSifSetDma = 0x223960, kAfterFlushCache = 0x201274, kAfterSceSifSetDma = 0x201280, kAfterSceSifDmaStat = 0x201290, kWaitDma = 0x201288, kSend = 0x20125c, kFinish = 0x201298
    };
    const RegVar dmaStat{call, v0}; // v0, role 5
    const RegVar sendData{call, a1}; // a1, role 0
    const RegVar dmaId{call, s0}; // s0, role 1
    const RegVar size{call, s1}; // s1, role 1
    uint32_t sizeBytes = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kSend:
        goto send;
    case kAfterFlushCache:
        goto afterFlushCache;
    case kAfterSceSifSetDma:
        goto afterSceSifSetDma;
    case kWaitDma:
        goto waitDma;
    case kAfterSceSifDmaStat:
        goto afterSceSifDmaStat;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {ra, 0x30}});
    call.move(v0, a0);
    size.setFull(call.reg64(a2));
    sizeBytes = size;
    as<SendToIOPFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (static_cast<int64_t>(size.full()) <= 0)
    {
        call.leave(v0, 0);
        goto finish;
    }
send:
    as<SendToIOPFrame>(call.sp())->dmaData = sendData;
    call.leave(a0, 0);
    as<SendToIOPFrame>(call.sp())->dmaAddr = call.reg(v0);
    as<SendToIOPFrame>(call.sp())->dmaSize = sizeBytes;
    as<SendToIOPFrame>(call.sp())->dmaMode = 0;
    if (call.callGuest(8, kFlushCache, kAfterFlushCache)) return;
afterFlushCache:
    if (call.callGuest(8, kSceSifSetDma, kAfterSceSifSetDma, {argIn64(a0, call.reg64(sp)), argIn(a1, 1)})) return;
afterSceSifSetDma:
    dmaId.setFull(call.reg64(v0));
waitDma:
    if (call.callGuest(8, kSceSifDmaStat, kAfterSceSifDmaStat, {argIn64(a0, dmaId.full())})) return;
afterSceSifDmaStat:
    {
        const bool c = static_cast<int64_t>(dmaStat.full()) >= 0;
        call.move(v0, s1);
        if (c)
        {
            if (call.checkpoint(32, kWaitDma)) return;
            goto waitDma;
        }
    }
finish:
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    return;
}
TMB_RESUMES(0x201238, 0x20125cu, 0x201274u, 0x201280u, 0x201288u, 0x201290u, 0x201298u);

// int audioDecPause(AudioDec *audioDec): state = 3; pause position (+0x50) = sndPauseMovieSound() - iopBuff (+0x44).
// Returns 1.
TMB_ROUTINE(0x2012b0, "audioDecPause__FP8AudioDec", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndPauseMovieSound = 0x1bce08, kAfterSndPauseMovieSound = 0x2012cc
    };
    const RegVar pausePos{call, v0}; // v0, role 2
    uint32_t audioDec = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSndPauseMovieSound:
        goto afterSndPauseMovieSound;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t audioDec2 = call.reg64(a0);
            as<AudioDec>(static_cast<uint32_t>(audioDec2))->state = 3u;
            const uint64_t decArg = audioDec2;
            audioDec = static_cast<uint32_t>(decArg);
            call.leave(v0, 3);
            call.leave64(s0, decArg);
        }
    }
    if (call.callGuest(8, kSndPauseMovieSound, kAfterSndPauseMovieSound)) return;
afterSndPauseMovieSound:
    {
        const uint32_t iopBuff = as<AudioDec>(audioDec)->iopBuff;
        const uint32_t iopPausePos = pausePos - iopBuff;
        as<AudioDec>(audioDec)->iopPausePos = iopPausePos;
        call.leave(v0, 1);
        call.leave(v1, iopBuff);
    }
    return finish();
}
TMB_RESUMES(0x2012b0, 0x2012ccu);
TMB_WAITS(0x2012b0);

// int audioDecResume(AudioDec *audioDec): audioDecStart(ad).
TMB_ROUTINE(0x2012f0, "audioDecResume__FP8AudioDec", calls, none)
{
    enum
    {
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAudioDecStart = 0x200e28, kAfterAudioDecStart = 0x201300
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAudioDecStart:
        goto afterAudioDecStart;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
     if (call.callGuest(8, kAudioDecStart, kAfterAudioDecStart)) return;
afterAudioDecStart:
    return finish();
}
TMB_RESUMES(0x2012f0, 0x201300u);
TMB_WAITS(0x2012f0);
