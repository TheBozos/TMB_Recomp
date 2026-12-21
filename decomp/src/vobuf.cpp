// TMB decompilation: vobuf, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
using tmb::decomp::records::GameData;
#include "records/VoTag.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::VoTag;
#include "tmb/decomp/routine.h"
#include "records/VoBuf.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::VoBuf;

// int voBufReset(VoBuf *voBuf)
TMB_ROUTINE(0x1fede8, "voBufReset__FP5VoBuf", leaf, v0)
{
    const uint32_t voBuf = call.arg(0);
    as<VoBuf>(voBuf)->count = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<VoBuf>(voBuf)->write = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(1u);
}

// void voBufDelete(VoBuf *voBuf)
TMB_ROUTINE(0x1fede0, "voBufDelete__FP5VoBuf", leaf, none)
{

}

// int voBufIsEmpty(VoBuf *voBuf)
TMB_ROUTINE(0x1feee0, "voBufIsEmpty__FP5VoBuf", leaf, v0)
{
    const uint32_t voBuf = call.arg(0);
    const int32_t bufCount = std::bit_cast<int32_t>(as<VoBuf>(voBuf)->count);
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bufCount))) < 0x1ull;
    call.ret(static_cast<uint32_t>(isLess));
}

// int voBufDecCount(VoBuf *voBuf)
TMB_ROUTINE(0x1fef58, "voBufDecCount__FP5VoBuf", leaf, v0)
{
    const uint32_t voBuf = call.arg(0);
    const int32_t bufCount = std::bit_cast<int32_t>(as<VoBuf>(voBuf)->count);
    if (static_cast<int32_t>(bufCount) <= 0)
    {
        call.ret(bufCount);
    }
    else
    {
        // type: a0 VoBuf
        const int32_t oldCount = std::bit_cast<int32_t>(as<VoBuf>(call.arg(0))->count);
        as<VoBuf>(call.arg(0))->count = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(oldCount - 0x1u)));
        call.ret(oldCount - 0x1u);
    }
}

// int voBufIsFull(VoBuf *buf): whether the buffer is full (its count +0x10 equal to its size +0xc).
TMB_ROUTINE(0x1fee00, "voBufIsFull__FP5VoBuf", leaf, v0)
{
    const uint32_t voBuf = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    {
        const uint32_t buf = voBuf;
        const uint32_t size = as<VoBuf>(buf)->size;
        const uint32_t countIsSize = as<VoBuf>(buf)->count == size;
        call.leave(v0, countIsSize);
        call.leave(v1, size);
    }
}

// void *voBufGetData(VoBuf *buf): where the next block goes (the data +0 and 0x118000 bytes a block by the index +8),
// none when it is full (voBufIsFull). s0 buf.
TMB_ROUTINE(0x1fee98, "voBufGetData__FP5VoBuf", calls, v0)
{
    uint32_t write;
    uint32_t data;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kIsFull = 0x1fee00, kAsked = 0x1feeac;
    const RegVar bufFull{call, v0}; // v0, role 1
    const RegVar dataOffset{call, v1}; // v1, role 3
    const RegVar voBufArg{call, a0}; // a0, role 0
    const RegVar thisVoBuf{call, s0}; // s0, role 1
    uint32_t voBuf = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    if (call.from != kAsked)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisVoBuf.setFull(voBufArg.full());
        voBuf = thisVoBuf;
        if (call.callGuest(8, kIsFull, kAsked))
            return;
    }
    if (bufFull.full() != 0)
        call.leave(v0, 0);
    else
    {
        const uint32_t buf = voBuf;
        // type: buf VoBuf
        write = as<VoBuf>(buf)->write;
        call.leave(v1, write);
        call.leave(v0, 0x118000);
        data = as<VoBuf>(buf)->data;
        call.leave(a0, data);
        dataOffset.setFull(bozo::mult(ctx->hi, ctx->lo, write, 0x118000));
        call.leave(v0, data + dataOffset);
    }
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1fee98, 0x1feeacu);
// int voBufCreate(VoBuf *buf, VoData *data, VoTag *tags, int size): the movie's decoded-picture ring: +0 data, +4 tags,
// +8 write index = 0, +0xc count = 0, +0x10 size; every tag's status (+0 of each 0x85740-byte VoTag, tags + i *
// 0x85740) cleared. Returns 1.
TMB_ROUTINE(0x1fed98, "voBufCreate__FP5VoBufP6VoDataP5VoTagi", calls, none)
{
    uint64_t tagStride;
    uint32_t moreTags;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kClearTag = 0x1fedb8, kDone = 0x1fedd8
    };
    const RegVar tagOffset{call, v1}; // v1, role 1
    const RegVar dataArg{call, a1}; // a1, role 0
    const RegVar tagIndex{call, a1}; // a1, role 1
    const RegVar tagArg{call, a2}; // a2, role 0
    const RegVar countArg{call, a3}; // a3, role 0
    const RegVar pictureRing{call, a0}; // a0
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kClearTag:
        goto clearTag;
    case kDone:
        goto done;
    default:
        return;
    }
    element<&GameData::voBuf>(pictureRing + 0xc) = 0;
    element<&GameData::voBuf>(pictureRing) = dataArg;
    tagIndex = 0;
    element<&GameData::voBuf>(pictureRing + 0x8) = 0;
    element<&GameData::voBuf>(pictureRing + 0x4) = tagArg;
    element<&GameData::voBuf>(pictureRing + 0x10) = countArg;
    if (static_cast<int64_t>(countArg.full()) > 0)
    {
        while (true)
        {
    clearTag:
            {
                tagStride = 0x85740ull;
                call.leave64(v0, tagStride);
            }
            tagOffset.setFull(bozo::mult(ctx->hi, ctx->lo, tagIndex, static_cast<uint32_t>(tagStride)));
            {
                const uint32_t tagIndexNext = tagIndex + 1;
                const uint32_t voTag = tagOffset + tagArg;
                moreTags = static_cast<int64_t>(wide(tagIndexNext)) < static_cast<int64_t>(countArg.full());
                as<VoTag>(voTag)->status = 0;
                call.leave(v0, voTag);
                call.leave(v1, moreTags);
                call.leave(a1, tagIndexNext);
            }
            if (wide(moreTags) == 0)
                break;
            if (call.checkpoint(32, kClearTag)) return;
        }
    }
done:
    call.leave(v0, 1);
    return;
}
TMB_RESUMES(0x1fed98, 0x1fedb8u, 0x1fedd8u);

// void voBufIncCount(VoBuf *buf): one more picture in the ring, with interrupts off: `di`, then COP0 Status (12) read
// until its EIE bit (0x10000) is clear (the standard DI loop); the tag at the write index (+8) gets status 2; count
// (+0xc) + 1; write index = (write index + 1) % size (+0x10; a zero size traps: break 7); `ei`.
TMB_ROUTINE(0x1fee18, "voBufIncCount__FP5VoBuf", calls, none)
{
    uint64_t hi;
    uint64_t tagStride;
    uint32_t writeIndexNext;
    uint32_t voBuf2;
    uint32_t voBuf4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kDisableInterrupts = 0x1fee28, kAdvance = 0x1fee78
    };
    const RegVar cop0Status{call, v0}; // v0, role 1
    const RegVar eieStillSet{call, v0}; // v0, role 2
    const RegVar eieBit{call, v1}; // v1, role 1
    const RegVar voBufArg{call, a0}; // a0, role 0
    const RegVar tagOffset{call, a3}; // a3, role 1
    const RegVar pictureRing{call, a1}; // a1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kDisableInterrupts:
        goto disableInterrupts;
    case kAdvance:
        goto advance;
    default:
        return;
    }
    {
        const uint64_t buf = voBufArg.full();
        const uint32_t voBuf = element<&GameData::voBuf>(static_cast<uint32_t>(buf) + 0x4);
        eieBit = 0x10000;
        pictureRing.setFull(buf);
        call.leave(a2, voBuf);
    }
    while (true)
    {
disableInterrupts:
        ctx->pc = 0x1fee28;
        bozo_set_interrupts(call.ram, call.ctx, call.rt, false);
        /* no caches, no pipeline to drain */
        cop0Status = (ctx->pc = 0x1fee30, bozo_cop0_read(call.ctx, call.rt, 12));
        eieStillSet.setFull(cop0Status.full() & eieBit.full());
        if (eieStillSet.full() == 0)
            break;
        if (call.checkpoint(32, kDisableInterrupts)) return;
    }
    {
        voBuf2 = element<&GameData::voBuf>(pictureRing + 0x8);
        tagStride = 0x85740ull;
        call.leave64(v0, tagStride);
        call.leave(v1, voBuf2);
        call.leave(a0, 2);
    }
    tagOffset.setFull(bozo::mult(ctx->hi, ctx->lo, voBuf2, static_cast<uint32_t>(tagStride)));
    {
        const uint32_t voTag = tagOffset + call.reg(a2);
        as<VoTag>(voTag)->status = 2u;
        const uint32_t voBuf3 = element<&GameData::voBuf>(pictureRing + 0xc);
        voBuf4 = element<&GameData::voBuf>(pictureRing + 0x10);
        const uint32_t voBuf6 = voBuf3 + 1;
        element<&GameData::voBuf>(pictureRing + 0xc) = voBuf6;
        call.leave(v0, voBuf6);
        call.leave(v1, voTag);
        call.leave(a0, voBuf4);
    }
    if (wide(voBuf4) == 0)
    {
        ctx->pc = 0x1fee74;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
advance:
    {
        const uint32_t voBuf5 = element<&GameData::voBuf>(pictureRing + 0x8);
        writeIndexNext = voBuf5 + 1;
        call.leave(v0, writeIndexNext);
    }
    bozo::div(ctx->hi, ctx->lo, writeIndexNext, call.reg(a0));
    hi = ctx->hi;
    call.leave64(v1, hi);
    element<&GameData::voBuf>(pictureRing + 0x8) = static_cast<uint32_t>(hi);
    ctx->pc = 0x1fee8c;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
    return;
}
TMB_RESUMES(0x1fee18, 0x1fee28u, 0x1fee78u);

// VoTag *voBufGetTag(VoBuf *buf): the oldest picture's tag: 0 when voBufIsEmpty(buf); else tags (+4) + ((write index
// (+8) - count (+0xc) + size (+0x10)) % size) * 0x85740 (a zero size traps: break 7).
TMB_ROUTINE(0x1feef0, "voBufGetTag__FP5VoBuf", calls, none)
{
    uint32_t tag;
    uint64_t hi;
    uint32_t size;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVoBufIsEmpty = 0x1feee0, kAfterVoBufIsEmpty = 0x1fef04, kOldest = 0x1fef30, kFinish = 0x1fef44
    };
    const RegVar bufEmpty{call, v0}; // v0, role 1
    const RegVar tagOffset{call, v0}; // v0, role 5
    const RegVar voBufArg{call, a0}; // a0, role 0
    const RegVar thisVoBuf{call, s0}; // s0, role 1
    uint32_t voBuf = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterVoBufIsEmpty:
        goto afterVoBufIsEmpty;
    case kOldest:
        goto oldest;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    thisVoBuf.setFull(voBufArg.full());
    voBuf = thisVoBuf;
    if (call.callGuest(8, kVoBufIsEmpty, kAfterVoBufIsEmpty)) return;
afterVoBufIsEmpty:
    if (bufEmpty.full() != 0)
    {
        call.leave(v0, 0);
    }
    else
    {
        {
            const uint32_t write = as<VoBuf>(voBuf)->write;
            const uint32_t count = as<VoBuf>(voBuf)->count;
            size = as<VoBuf>(voBuf)->size;
            const uint32_t writeMinusCount = write - count;
            const uint32_t writeMinusCountPlusSize = writeMinusCount + size;
            call.leave(v0, count);
            call.leave(v1, size);
            call.leave(a0, writeMinusCountPlusSize);
            call.leave64(a2, 0x85740ull);
        }
        if (wide(size) == 0)
        {
            ctx->pc = 0x1fef2c;
            bozo_break(call.ram, call.ctx, call.rt, 0x7);
        }
    oldest:
        bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1));
        tag = as<VoBuf>(voBuf)->tag;
        call.leave(a1, tag);
        hi = ctx->hi;
        call.leave64(v0, hi);
        tagOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(hi), call.reg(a2)));
        call.leave(v0, tag + tagOffset);
    }
finish:
    return finish();
}
TMB_RESUMES(0x1feef0, 0x1fef04u, 0x1fef30u, 0x1fef44u);
