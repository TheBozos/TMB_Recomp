// TMB decompilation: audiodec, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::GameData;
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

// audioDecBeginPut(P8AudioDecPPUcPiT1T2)
TMB_ROUTINE(0x200cf0, "audioDecBeginPut__FP8AudioDecPPUcPiT1T2", leaf, v0)
{
    // type: a0 AudioDec
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->state);
    if (static_cast<int32_t>(value) != 0)
    {
        const int32_t value2 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->size);
        const int32_t value3 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->count);
        const int32_t value4 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->put);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>((value2 - value4))) < static_cast<int64_t>(static_cast<int32_t>((value2 - value3)));
        const int32_t value5 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->data);
        if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
        {
            as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value2 - value4))));
            as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value5 + value4))));
            const int32_t value6 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->put);
            const int32_t value7 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->size);
            const int32_t value8 = std::bit_cast<int32_t>(as<AudioDec>(call.arg(0))->data);
            as<PtrCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value8)));
            as<IntCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((value2 - value3) - (value7 - value6)))));
            call.ret(((value2 - value3) - (value7 - value6)));

            // The registers the original leaves.
            call.leave(3, value6); // v1
            call.leave(4, value8); // a0
            call.leave64(9, arg64_0); // t1
            call.leave(10, (value2 - value3)); // t2
        }
        else
        {
            as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value2 - value3))));
            as<IntCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((value5 + value4))));
            as<PtrCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
            call.ret((value5 + value4));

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
    call.move(v0, a3);
    call.leave(a3, 6);
    call.move(s0, a0);
    element<&GameData::audioDec>(call.reg(s0) + 0x30) = call.reg(a1);
    call.move(a0, v0);
    element<&GameData::audioDec>(call.reg(s0) + 0x3c) = call.reg(a2);
    call.leave(a1, 0x400);
    element<&GameData::audioDec>(call.reg(s0)) = 0;
    call.leave(a2, 0);
    element<&GameData::audioDec>(call.reg(s0) + 0x2c) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x34) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x38) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x40) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x54) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x4c) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x50) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x48) = call.reg(v0);
    if (call.callGuest(8, kSndInitMovieSound, kAfterSndInitMovieSound)) return;
afterSndInitMovieSound:
    call.move(v1, v0);
    element<&GameData::audioDec>(call.reg(s0) + 0x44) = call.reg(v1);
    call.leave(v0, 0xffffffff);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    return finish();
}
TMB_RESUMES(0x200c08, 0x200c5cu);
TMB_PORT_ORIGINAL(0x200c08);
TMB_WAITS(0x200c08);

// int audioDecReset(AudioDec *ad): sndResetMovieSound(); state, header count, put, count, total, IOP position, pause
// position and total sent (+0, +0x2c, +0x34, +0x38, +0x40, +0x4c, +0x50, +0x54) cleared. Returns 1.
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
    call.move(s0, a0);
    if (call.callGuest(8, kSndResetMovieSound, kAfterSndResetMovieSound)) return;
afterSndResetMovieSound:
    element<&GameData::audioDec>(call.reg(s0) + 0x50) = 0;
    call.leave(v0, 1);
    element<&GameData::audioDec>(call.reg(s0)) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x2c) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x34) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x38) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x40) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x54) = 0;
    element<&GameData::audioDec>(call.reg(s0) + 0x4c) = 0;
    return finish();
}
TMB_RESUMES(0x200c80, 0x200c94u);
TMB_PORT_ORIGINAL(0x200c80);
TMB_WAITS(0x200c80);

// int audioDecDelete(AudioDec *ad): sndResetMovieSound(); sndCloseMovieSound(); returns 1.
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kHeaderCounted = 0x200dd0, kAdvance = 0x200dd8, kDivided = 0x200dec
    };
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
    call.move(a2, a0);
    call.leave(v0, as<AudioDec>(call.reg(a2))->state);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<AudioDec>(call.reg(a2))->put);
        goto advance;
    }
    call.leave(a0, as<AudioDec>(call.reg(a2))->hdrCount);
    call.leave(v0, 0x28);
    call.leave(v0, call.reg(v0) - call.reg(a0));
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v1) == 0)
        call.leave64(v0, call.reg64(a1));
    call.move(v1, v0);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 40);
    as<AudioDec>(call.reg(a2))->hdrCount = call.reg(a0);
    if (call.reg64(v0) != 0)
        goto headerCounted;
    call.leave(v0, 1);
    as<AudioDec>(call.reg(a2))->state = call.reg(v0);
headerCounted:
    call.leave(a1, call.reg(a1) - call.reg(v1));
    call.leave(v0, as<AudioDec>(call.reg(a2))->put);
advance:
    call.leave(v1, as<AudioDec>(call.reg(a2))->size);
    call.leave(v0, call.reg(v0) + call.reg(a1));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x200de8;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto divided;
    }
divided:
    call.leave(v0, as<AudioDec>(call.reg(a2))->count);
    call.leave(v1, as<AudioDec>(call.reg(a2))->totalBytes);
    call.leave(v0, call.reg(v0) + call.reg(a1));
    call.leave(v1, call.reg(v1) + call.reg(a1));
    as<AudioDec>(call.reg(a2))->count = call.reg(v0);
    as<AudioDec>(call.reg(a2))->totalBytes = call.reg(v1);
    call.leave64(a0, ctx->hi);
    as<AudioDec>(call.reg(a2))->put = call.reg(a0);
    return;
}
TMB_RESUMES(0x200d90, 0x200dd0u, 0x200dd8u, 0x200decu);

// int audioDecIsPreset(AudioDec *ad): whether the IOP buffer has been filled once: total sent (+0x54) >= iopBuffSize
// (+0x48).
TMB_ROUTINE(0x200e10, "audioDecIsPreset__FP8AudioDec", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    call.leave(v1, element<&GameData::audioDec>(call.reg(a0) + 0x48));
    call.leave(v0, element<&GameData::audioDec>(call.reg(a0) + 0x54));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.leave64(v0, call.reg64(v0) ^ 0x1ull);
    return;
}

// int audioDecStart(AudioDec *ad): sndStartMovieSound(iopBuff (+0x44), iopBuffSize / 1024 * 1024 (signed division),
// iopBuff + pause position (+0x50)); state = 2. Returns 1.
TMB_ROUTINE(0x200e28, "audioDecStart__FP8AudioDec", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndStartMovieSound = 0x1bce40, kAfterSndStartMovieSound = 0x200e64
    };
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
    call.leave(v1, 0xffffffff);
    call.move(s0, a0);
    call.leave(v0, element<&GameData::audioDec>(call.reg(s0) + 0x48));
    call.leave(a0, element<&GameData::audioDec>(call.reg(s0) + 0x44));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(a1, call.reg(v0) + 0x3ff);
    call.leave(a2, element<&GameData::audioDec>(call.reg(s0) + 0x50));
    if (call.reg64(v1) != 0)
        call.leave64(a1, call.reg64(v0));
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 10));
    call.leave(a1, call.reg(a1) << 10);
    call.leave(a2, call.reg(a0) + call.reg(a2));
    if (call.callGuest(8, kSndStartMovieSound, kAfterSndStartMovieSound)) return;
afterSndStartMovieSound:
    call.leave(v1, 2);
    element<&GameData::audioDec>(call.reg(s0)) = call.reg(v1);
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x200e28, 0x200e64u);
TMB_WAITS(0x200e28);

// int audioDecSendToIOP(AudioDec *ad): sends the ring's data to the IOP buffer; returns the bytes sent. The IOP area by
// state: 1 (preset): one area at iopBuff + total sent % iopBuffSize, iopBuffSize - total sent long; 2 (playing):
// iopGetArea(sp, sp + 4, sp + 8, sp + 0xc, ad, (sndGetTransStatus() & 0xffffff) - iopBuff); 0 and 3: returns 0; any
// other state uses whatever area the stack holds. The data: count (+0x38) rounded down to 1 KB (signed), from read =
// (put - count + buffSize) % buffSize, split at the ring's end. Nothing is sent when either the IOP area or the data is
// under 1 KB; else sent = sendToIOP2area(the areas). Then count -= sent, IOP position = (IOP position + sent) %
// iopBuffSize, total sent += sent. Divides by zero trap (break 7).
TMB_ROUTINE(0x200e80, "audioDecSendToIOP__FP8AudioDec", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSndGetTransStatus = 0x1bce78, kIopGetArea = 0x201030, kSendToIOP2area = 0x2010d8, kAfterSndGetTransStatus = 0x200f18, kAfterIopGetArea = 0x200f44, kAfterSendToIOP2area = 0x200fd8, kStateAtLeast2 = 0x200ec0, kPreset = 0x200ed8, kPresetDivided = 0x200ee8, kPlaying = 0x200f10, kAreaReady = 0x200f4c, kHaveCount = 0x200f50, kReadDivided = 0x200f7c, kSent = 0x200fe0, kAccount = 0x200fe4, kPositionDivided = 0x201010, kFinish = 0x201018
    };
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
    call.leave(v0, 1);
    call.move(s0, a0);
    call.leave(v1, element<&GameData::audioDec>(call.reg(s0)));
    call.leave(s1, 0);
    if (call.reg64(v1) == call.reg64(v0))
        goto preset;
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto stateAtLeast2;
    }
    call.leave(v0, 0);
    if (call.reg64(v1) == 0)
        goto finish;
    call.leave(a3, as<AudioDec>(call.reg(s0))->count);
    goto haveCount;
stateAtLeast2:
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto playing;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0);
        if (c)
            goto finish;
    }
    call.leave(a3, element<&GameData::audioDec>(call.reg(s0) + 0x38));
    goto haveCount;
preset:
    call.leave(v0, element<&GameData::audioDec>(call.reg(s0) + 0x48));
    call.leave(v1, element<&GameData::audioDec>(call.reg(s0) + 0x54));
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x200ee4;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto presetDivided;
    }
presetDivided:
    bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(v0));
    call.leave(a0, element<&GameData::audioDec>(call.reg(s0) + 0x44));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    as<AudioDecSendToIOPFrame>(call.sp())->iopArea1 = 0;
    as<AudioDecSendToIOPFrame>(call.sp())->iopArea0Size = call.reg(v0);
    as<AudioDecSendToIOPFrame>(call.sp())->iopArea1Size = 0;
    call.leave64(a1, ctx->hi);
    call.leave(a0, call.reg(a0) + call.reg(a1));
    as<AudioDecSendToIOPFrame>(call.sp())->iopArea0 = call.reg(a0);
    goto areaReady;
playing:
     if (call.callGuest(8, kSndGetTransStatus, kAfterSndGetTransStatus)) return;
afterSndGetTransStatus:
    call.leave(v1, 0xff0000);
    call.leave(t1, element<&GameData::audioDec>(call.reg(s0) + 0x44));
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.move(a0, sp);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave64(a1, call.reg64(sp) | 0x4ull);
    call.leave(t1, call.reg(v0) - call.reg(t1));
    call.leave64(a2, call.reg64(sp) | 0x8ull);
    call.leave64(a3, call.reg64(sp) | 0xcull);
    call.move(t0, s0);
    if (call.callGuest(8, kIopGetArea, kAfterIopGetArea)) return;
afterIopGetArea:
    call.leave(a3, element<&GameData::audioDec>(call.reg(s0) + 0x38));
    goto haveCount;
areaReady:
    call.leave(a3, element<&GameData::audioDec>(call.reg(s0) + 0x38));
haveCount:
    call.leave(a0, 0xffffffff);
    call.leave(v0, element<&GameData::audioDec>(call.reg(s0) + 0x34));
    call.leave(a1, element<&GameData::audioDec>(call.reg(s0) + 0x3c));
    call.leave(a0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(a3)));
    call.leave(v0, call.reg(v0) - call.reg(a3));
    call.leave(v1, call.reg(a3) + 0x3ff);
    call.leave(v0, call.reg(v0) + call.reg(a1));
    if (call.reg64(a0) != 0)
        call.leave64(v1, call.reg64(a3));
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1));
    if (call.reg64(a1) == 0)
    {
        ctx->pc = 0x200f78;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto readDivided;
    }
readDivided:
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 10));
    call.leave(t4, as<AudioDecSendToIOPFrame>(call.sp())->iopArea0Size);
    call.leave(v1, call.reg(v1) << 10);
    call.leave(t5, as<AudioDecSendToIOPFrame>(call.sp())->iopArea1Size);
    call.leave(t2, element<&GameData::audioDec>(call.reg(s0) + 0x30));
    call.leave(a0, call.reg(t4) + call.reg(t5));
    call.leave(a0, static_cast<int64_t>(call.reg64(a0)) < 1024);
    call.leave64(a2, ctx->hi);
    call.leave(t1, call.reg(a1) - call.reg(a2));
    call.leave(t0, call.reg(t2) + call.reg(a2));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(t1)));
    if (call.reg64(v0) != 0)
        call.leave64(t1, call.reg64(v1));
    call.leave(t3, call.reg(v1) - call.reg(t1));
    if (call.reg64(a0) != 0)
        goto sent;
    call.leave(v0, call.reg(t1) + call.reg(t3));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 1024);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<AudioDec>(call.reg(s0))->iopLastPos);
        goto account;
    }
    call.leave(a2, as<AudioDecSendToIOPFrame>(call.sp())->iopArea1);
    call.move(a1, t4);
    call.leave(a0, as<AudioDecSendToIOPFrame>(call.sp())->iopArea0);
    call.move(a3, t5);
    if (call.callGuest(8, kSendToIOP2area, kAfterSendToIOP2area)) return;
afterSendToIOP2area:
    call.leave(a3, element<&GameData::audioDec>(call.reg(s0) + 0x38));
    call.move(s1, v0);
sent:
    call.leave(a0, element<&GameData::audioDec>(call.reg(s0) + 0x4c));
account:
    call.leave(a3, call.reg(a3) - call.reg(s1));
    call.leave(a1, element<&GameData::audioDec>(call.reg(s0) + 0x48));
    call.move(v0, s1);
    call.leave(a0, call.reg(a0) + call.reg(s1));
    call.leave(v1, element<&GameData::audioDec>(call.reg(s0) + 0x54));
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1));
    element<&GameData::audioDec>(call.reg(s0) + 0x38) = call.reg(a3);
    call.leave(v1, call.reg(v1) + call.reg(s1));
    element<&GameData::audioDec>(call.reg(s0) + 0x54) = call.reg(v1);
    if (call.reg64(a1) == 0)
    {
        ctx->pc = 0x20100c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto positionDivided;
    }
positionDivided:
    call.leave64(a2, ctx->hi);
    element<&GameData::audioDec>(call.reg(s0) + 0x4c) = call.reg(a2);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12
    };
    enum : uint32_t
    {
        kDivided = 0x201050, kWraps = 0x2010a0
    };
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
    call.move(t2, t0);
    call.move(t4, a0);
    call.leave(v1, element<&GameData::audioDec>(call.reg(t2) + 0x48));
    call.leave(t0, 0xffffffff);
    call.leave(t3, element<&GameData::audioDec>(call.reg(t2) + 0x4c));
    call.leave(t1, call.reg(t1) + call.reg(v1));
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x20104c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
        goto divided;
    }
divided:
    call.leave(t1, call.reg(t1) - call.reg(t3));
    call.leave(a0, call.reg(v1) - call.reg(t3));
    call.leave(t1, call.reg(t1) - 0x400);
    bozo::div(ctx->hi, ctx->lo, call.reg(t1), call.reg(v1));
    call.leave64(v0, ctx->hi);
    call.move(t1, v0);
    call.leave(t0, static_cast<int64_t>(call.reg64(t0)) < static_cast<int64_t>(call.reg64(t1)));
    call.leave(v0, call.reg(t1) + 0x3ff);
    if (call.reg64(t0) != 0)
        call.leave64(v0, call.reg64(t1));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 10));
    call.leave(t1, call.reg(v0) << 10);
    call.leave(a0, static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(t1)));
    call.leave(v0, element<&GameData::audioDec>(call.reg(t2) + 0x44));
    if (call.reg64(a0) != 0)
        goto wraps;
    call.leave(v0, call.reg(v0) + call.reg(t3));
    as<IntCell>(call.reg(t4))->value = call.reg(v0);
    as<IntCell>(call.reg(a1))->value = call.reg(t1);
    as<IntCell>(call.reg(a2))->value = 0;
    as<IntCell>(call.reg(a3))->value = 0;
    return;
wraps:
    call.leave(v0, call.reg(v0) + call.reg(t3));
    as<IntCell>(call.reg(t4))->value = call.reg(v0);
    call.leave(v0, element<&GameData::audioDec>(call.reg(t2) + 0x4c));
    call.leave(v1, element<&GameData::audioDec>(call.reg(t2) + 0x48));
    call.leave(v1, call.reg(v1) - call.reg(v0));
    as<IntCell>(call.reg(a1))->value = call.reg(v1);
    call.leave(v0, element<&GameData::audioDec>(call.reg(t2) + 0x44));
    as<IntCell>(call.reg(a2))->value = call.reg(v0);
    call.leave(v1, element<&GameData::audioDec>(call.reg(t2) + 0x4c));
    call.leave(v0, element<&GameData::audioDec>(call.reg(t2) + 0x48));
    call.leave(v0, call.reg(v0) - call.reg(v1));
    call.leave(v0, call.reg(t1) - call.reg(v0));
    as<IntCell>(call.reg(a3))->value = call.reg(v0);
    return;
}
TMB_RESUMES(0x201030, 0x201050u, 0x2010a0u);

// int sendToIOP2area(int pd0, int d0, int pd1, int d1, u_char *ps0, int s0, u_char *ps1, int s1): sends the two source
// areas (s0 + s1 bytes) into the two IOP areas with sendToIOP, splitting where either side wraps. When the sources
// exceed d0 + d1 they are cut to fit (s1 first, then s0). Returns the bytes sent.
TMB_ROUTINE(0x2010d8, "sendToIOP2area__FiiiiPUciT4i", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSendToIOP = 0x201238, kAfterSendToIOP1 = 0x201174, kAfterSendToIOP2 = 0x201184, kAfterSendToIOP3 = 0x201198, kAfterSendToIOP4 = 0x2011b8, kAfterSendToIOP5 = 0x2011c8, kAfterSendToIOP6 = 0x2011dc, kAfterSendToIOP7 = 0x2011f0, kAfterSendToIOP8 = 0x201200, kFitsInS1 = 0x201154, kSized = 0x201158, kS0FitsD0 = 0x2011a0, kAllInD0 = 0x2011e4, kFinish = 0x201204
    };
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
    call.move(s3, a1);
    call.move(s1, t3);
    call.move(s0, t1);
    call.leave(v1, call.reg(s3) + call.reg(a3));
    call.leave(s7, call.reg(s0) + call.reg(s1));
    call.move(fp, a2);
    call.move(s5, a0);
    call.move(s4, t0);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(s7)));
    call.move(s6, t2);
    if (call.reg64(v0) == 0)
        goto sized;
    call.leave(v1, call.reg(s7) - call.reg(v1));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(s1)));
    if (call.reg64(v0) != 0)
    {
        call.leave(s1, call.reg(s1) - call.reg(v1));
        goto fitsInS1;
    }
    call.leave(v0, call.reg(v1) - call.reg(s1));
    call.leave(s0, call.reg(s0) - call.reg(v0));
    call.leave(s1, 0);
    call.move(s7, s0);
    goto sized;
fitsInS1:
    call.leave(s7, call.reg(s0) + call.reg(s1));
sized:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s3)));
    call.leave(s2, call.reg(s3) - call.reg(s0));
    if (call.reg64(v0) != 0)
        goto s0FitsD0;
    call.move(a0, s5);
    call.move(a1, s4);
    call.move(a2, s3);
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP1)) return;
afterSendToIOP1:
    call.leave(a1, call.reg(s4) + call.reg(s3));
    call.move(a0, fp);
    call.leave(a2, call.reg(s0) - call.reg(s3));
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP2)) return;
afterSendToIOP2:
    call.leave(a0, call.reg(fp) + call.reg(s0));
    call.move(a1, s6);
    call.leave(a0, call.reg(a0) - call.reg(s3));
    call.move(a2, s1);
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP3)) return;
afterSendToIOP3:
    call.move(v0, s7);
    goto finish;
s0FitsD0:
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s2)));
    call.move(a1, s4);
    if (call.reg64(v0) != 0)
        goto allInD0;
    call.move(a0, s5);
    call.move(a2, s0);
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP4)) return;
afterSendToIOP4:
    call.leave(a0, call.reg(s5) + call.reg(s0));
    call.move(a1, s6);
    call.move(a2, s2);
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP5)) return;
afterSendToIOP5:
    call.leave(a1, call.reg(s6) + call.reg(s3));
    call.leave(a2, call.reg(s1) - call.reg(s2));
    call.leave(a1, call.reg(a1) - call.reg(s0));
    call.move(a0, fp);
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP6)) return;
afterSendToIOP6:
    call.move(v0, s7);
    goto finish;
allInD0:
    call.move(a0, s5);
    call.move(a2, s0);
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP7)) return;
afterSendToIOP7:
    call.leave(a0, call.reg(s5) + call.reg(s0));
    call.move(a1, s6);
    call.move(a2, s1);
    if (call.callGuest(8, kSendToIOP, kAfterSendToIOP8)) return;
afterSendToIOP8:
    call.move(v0, s7);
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
    call.move(s1, a2);
    as<SendToIOPFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (static_cast<int64_t>(call.reg64(s1)) > 0)
        goto send;
    call.leave(v0, 0);
    goto finish;
send:
    as<SendToIOPFrame>(call.sp())->dmaData = call.reg(a1);
    call.leave(a0, 0);
    as<SendToIOPFrame>(call.sp())->dmaAddr = call.reg(v0);
    as<SendToIOPFrame>(call.sp())->dmaSize = call.reg(s1);
    as<SendToIOPFrame>(call.sp())->dmaMode = 0;
    if (call.callGuest(8, kFlushCache, kAfterFlushCache)) return;
afterFlushCache:
    call.move(a0, sp);
    call.leave(a1, 1);
    if (call.callGuest(8, kSceSifSetDma, kAfterSceSifSetDma)) return;
afterSceSifSetDma:
    call.move(s0, v0);
waitDma:
    call.move(a0, s0);
    if (call.callGuest(8, kSceSifDmaStat, kAfterSceSifDmaStat)) return;
afterSceSifDmaStat:
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) >= 0;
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

// int audioDecPause(AudioDec *ad): state = 3; pause position (+0x50) = sndPauseMovieSound() - iopBuff (+0x44). Returns
// 1.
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
    call.leave(v0, 3);
    call.move(s0, a0);
    as<AudioDec>(call.reg(s0))->state = call.reg(v0);
    if (call.callGuest(8, kSndPauseMovieSound, kAfterSndPauseMovieSound)) return;
afterSndPauseMovieSound:
    call.leave(v1, as<AudioDec>(call.reg(s0))->iopBuff);
    call.leave(v0, call.reg(v0) - call.reg(v1));
    as<AudioDec>(call.reg(s0))->iopPausePos = call.reg(v0);
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x2012b0, 0x2012ccu);
TMB_WAITS(0x2012b0);

// int audioDecResume(AudioDec *ad): audioDecStart(ad).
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
