// TMB decompilation: vibuf, the VIF1 packet ring. Written by hand from the lifted routines; the rest of the file
// (the DMA channel's registers) stays lifted.
#include "tmb/decomp/routine.h"
#include "records/PtrCell.h"
#include "records/IntCell.h"
#include "frames/vibuf.h"
#include "records/ViBuf.h"
#include "records/TimeStamp.h"
#include "records/Qword.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::records::PtrCell;
using tmb::decomp::records::IntCell;
using namespace tmb::decomp::frames;
using tmb::decomp::records::ViBuf;
using tmb::decomp::records::TimeStamp;
using tmb::decomp::records::Qword;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6
    };
    // ViBuf: the ring's base 0, the current block 4, its quadwords 8.
    constexpr uint32_t kBase = 0, kBlock = 4, kQwc = 8;
}

// int getFIFOindex(ViBuf *viBuf, void *address): the 2 KB slot of the ring an address is in, 0 at the current block's
// end (as a physical address: the low 28 bits).
TMB_ROUTINE(0x202438, "getFIFOindex__FP5ViBufPv", leaf, v0)
{
    const uint32_t viBuf = call.arg(0);
    const uint32_t vb = viBuf;
    call.move(a2, a0);
    const uint32_t block = call.read<uint32_t>(vb + kBlock);
    const uint32_t end = ((call.read<uint32_t>(vb + kQwc) << 4) + block + 16) & 0x0fffffffu;
    call.leave(v1, end);
    call.leave(a0, block);
    if (call.reg64(5) == end)
        return call.ret(0);
    call.ret((call.arg(1) - call.read<uint32_t>(vb + kBase)) >> 11);
}
// (drafts/ba) the symbols this block uses: the file did not include them yet.
#include "symbols.h"
#include "records/VideoDec.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::VideoDec;
namespace sym = tmb::decomp::symbols;

// void setD3_CHCR(u_int chcr): writes DMA channel 3's (from IPU) control with interrupts off and DMA suspended: `di`
// (COP0 Status (12) read until EIE 0x10000 is clear); D_ENABLEW (0x1000f590) = D_ENABLER (0x1000f520) | 0x10000
// (suspend); D3_CHCR (0x1000b000) = chcr; D_ENABLEW = D_ENABLER & ~0x10000 (resume); `ei`.
TMB_ROUTINE(0x202478, "setD3_CHCR__FUi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kDisableInterrupts = 0x202480
    };
    const RegVar cop0Status{call, v0}; // v0, role 1
    const RegVar eieStillSet{call, v0}; // v0, role 2
    const RegVar enableR{call, v0}; // v0, role 3
    const RegVar enableNow{call, v0}; // v0, role 7
    const RegVar resumedEnable{call, v0}; // v0, role 8
    const RegVar eieBit{call, v1}; // v1, role 1
    const RegVar chcrAt{call, v1}; // v1, role 4
    const RegVar resumeMask{call, a0}; // a0, role 6
    const RegVar enableWAt{call, a1}; // a1, role 3,6
    const RegVar enableRAt{call, a2}; // a2, role 1,4
    const RegVar suspendBit{call, a3}; // a3, role 2
    const RegVar newChcr{call, t0}; // t0, role 3
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kDisableInterrupts:
        goto disableInterrupts;
    default:
        return;
    }
    call.move(t0, a0);
    eieBit = 0x10000;
    while (true)
    {
disableInterrupts:
        ctx->pc = 0x202480;
        bozo_set_interrupts(call.ram, call.ctx, call.rt, false);
        /* no caches, no pipeline to drain */
        cop0Status = (ctx->pc = 0x202488, bozo_cop0_read(call.ctx, call.rt, 12));
        eieStillSet.setFull(cop0Status.full() & eieBit.full());
        if (eieStillSet.full() == 0)
            break;
        if (call.checkpoint(32, kDisableInterrupts)) return;
    }
    {
        call.leave(a1, 0x10000000);
        enableRAt.setFull(0x1000f520ull);
        call.leave(a3, 0x10000);
    }
    enableR = tmb::decomp::lifted::ld<uint32_t>(call, enableRAt);
    {
        const uint64_t enableWAddr = call.reg64(a1) | 0xf590ull;
        const uint64_t enableSuspended = enableR.full() | suspendBit.full();
        call.leave64(v0, enableSuspended);
        call.leave64(v1, 0x1000b000ull);
        call.leave(a0, 0xfffe0000u);
        enableWAt.setFull(enableWAddr);
    }
    tmb::decomp::lifted::st<uint32_t>(call, enableWAt, call.reg(v0));
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    tmb::decomp::lifted::st<uint32_t>(call, chcrAt, newChcr);
    enableNow = tmb::decomp::lifted::ld<uint32_t>(call, enableRAt);
    resumedEnable.setFull(enableNow.full() & resumeMask.full());
    tmb::decomp::lifted::st<uint32_t>(call, enableWAt, resumedEnable);
    ctx->pc = 0x2024dc;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
    return;
}
TMB_RESUMES(0x202478, 0x202480u);

// void setD4_CHCR(u_int chcr): the same for DMA channel 4 (to IPU): D4_CHCR (0x1000b400) = chcr between the suspend and
// resume of D_ENABLEW, interrupts off.
TMB_ROUTINE(0x2024e8, "setD4_CHCR__FUi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kDisableInterrupts = 0x2024f0
    };
    const RegVar cop0Status{call, v0}; // v0, role 1
    const RegVar eieStillSet{call, v0}; // v0, role 2
    const RegVar enableR{call, v0}; // v0, role 3
    const RegVar enableNow{call, v0}; // v0, role 7
    const RegVar resumedEnable{call, v0}; // v0, role 8
    const RegVar eieBit{call, v1}; // v1, role 1
    const RegVar chcrAt{call, v1}; // v1, role 4
    const RegVar resumeMask{call, a0}; // a0, role 6
    const RegVar enableWAt{call, a1}; // a1, role 3,6
    const RegVar enableRAt{call, a2}; // a2, role 1,4
    const RegVar suspendBit{call, a3}; // a3, role 2
    const RegVar newChcr{call, t0}; // t0, role 3
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kDisableInterrupts:
        goto disableInterrupts;
    default:
        return;
    }
    call.move(t0, a0);
    eieBit = 0x10000;
    while (true)
    {
disableInterrupts:
        ctx->pc = 0x2024f0;
        bozo_set_interrupts(call.ram, call.ctx, call.rt, false);
        /* no caches, no pipeline to drain */
        cop0Status = (ctx->pc = 0x2024f8, bozo_cop0_read(call.ctx, call.rt, 12));
        eieStillSet.setFull(cop0Status.full() & eieBit.full());
        if (eieStillSet.full() == 0)
            break;
        if (call.checkpoint(32, kDisableInterrupts)) return;
    }
    {
        call.leave(a1, 0x10000000);
        enableRAt.setFull(0x1000f520ull);
        call.leave(a3, 0x10000);
    }
    enableR = tmb::decomp::lifted::ld<uint32_t>(call, enableRAt);
    {
        const uint64_t enableWAddr = call.reg64(a1) | 0xf590ull;
        const uint64_t enableSuspended = enableR.full() | suspendBit.full();
        call.leave64(v0, enableSuspended);
        call.leave64(v1, 0x1000b400ull);
        call.leave(a0, 0xfffe0000u);
        enableWAt.setFull(enableWAddr);
    }
    tmb::decomp::lifted::st<uint32_t>(call, enableWAt, call.reg(v0));
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    tmb::decomp::lifted::st<uint32_t>(call, chcrAt, newChcr);
    enableNow = tmb::decomp::lifted::ld<uint32_t>(call, enableRAt);
    resumedEnable.setFull(enableNow.full() & resumeMask.full());
    tmb::decomp::lifted::st<uint32_t>(call, enableWAt, resumedEnable);
    ctx->pc = 0x20254c;
    bozo_set_interrupts(call.ram, call.ctx, call.rt, true);
    return;
}
TMB_RESUMES(0x2024e8, 0x2024f0u);

// void scTag2(QWORD *q, void *addr, u_int id, u_int qwc): a DMA source chain tag's low doubleword: q->lo = (u_long)addr
// << 32 | (u_long)id << 28 | qwc (the id shifted down from bit 32 to 28; only the low 32 bits of qwc).
TMB_ROUTINE(0x202558, "scTag2__FP5QWORDPvUiUi", leaf, none)
{
    const uint32_t qWORD = call.arg(0);
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    const RegVar addrArg{call, a1}; // a1, role 0
    const RegVar idArg{call, a2}; // a2, role 0
    const RegVar qwcArg{call, a3}; // a3, role 0
    {
        const uint64_t idHigh = idArg.full() << 32;
        const uint64_t addrHigh = addrArg.full() << 32;
        const uint64_t idField = idHigh >> 4;
        const uint64_t qwcHigh = qwcArg.full() << 32;
        const uint64_t addrAndId = addrHigh | idField;
        const uint64_t qwcField = qwcHigh >> 32;
        const uint64_t lo = addrAndId | qwcField;
        as<Qword>(qWORD)->lo = lo;
        call.leave64(a1, lo);
        call.leave64(a2, idField);
        call.leave64(a3, qwcField);
    }
    return;
}

// int viBufCreate(ViBuf *f, u_long128 *data, u_long128 *tag, int size, TimeStamp *ts, int n_ts): the IPU input ring
// (Sony's ezmpeg vibuf): +0 data, +4 tag (uncached: & 0x0fffffff | 0x20000000), +8 n = size (2 KB blocks), +0x18
// buffSize = size << 11, +0x50 ts, +0x54 n_ts; +0x40 sema = CreateSema({count 1, max 1} on the stack); viBufReset(f);
// +0x48 totalBytes (64-bit) = 0. Returns 1. A hand-made frame (the saves follow the sp adjust).
TMB_ROUTINE(0x202580, "viBufCreate__FP5ViBufPUI80T1iP9TimeStampi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufReset = 0x2025f8, kCreateSema = 0x2235a0, kAfterCreateSema = 0x2025d4, kAfterViBufReset = 0x2025e0
    };
    const RegVar newSema{call, v0}; // v0, role 3
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar dataArg{call, a1}; // a1, role 0
    const RegVar tagArg{call, a2}; // a2, role 0
    const RegVar sizeBlocks{call, a3}; // a3, role 0
    const RegVar tsArg{call, t0}; // t0, role 0
    const RegVar tsCountArg{call, t1}; // t1, role 0
    const RegVar thisViBuf{call, s0}; // s0, role 1
    uint32_t videoDecSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterCreateSema:
        goto afterCreateSema;
    case kAfterViBufReset:
        goto afterViBufReset;
    default:
        return;
    }
    call.leave(v0, 0xfff0000);
    call.leave(sp, call.sp() - 0x40);
    {
        as<ViBufCreateFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint64_t tagPhysical = tagArg.full() & 0xfffffffull;
        const uint64_t videoDec = viBufArg.full();
        as<ViBufCreateFrame>(call.sp())->savedRa = call.reg64(ra);
        const uint64_t bufTag = tagPhysical | 0x20000000ull;
        const uint32_t buffSize = sizeBlocks << 11;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->bufData = dataArg;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->bufTag = static_cast<uint32_t>(bufTag);
        const uint64_t semaParam = call.reg64(sp);
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->buffSize = buffSize;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->ts = tsArg;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->tsCount = tsCountArg;
        as<ViBufCreateFrame>(call.sp())->semaMaxCount = 1u;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->bufBlocks = sizeBlocks;
        as<ViBufCreateFrame>(call.sp())->semaInitCount = 1u;
        call.leave(v0, buffSize);
        call.leave(v1, 1);
        call.leave64(a0, semaParam);
        call.leave64(a2, bufTag);
        thisViBuf.setFull(videoDec);
        videoDecSaved = thisViBuf;
    }
    if (call.callGuest(8, kCreateSema, kAfterCreateSema)) return;
afterCreateSema:
    as<VideoDec>(videoDecSaved - 0x48)->sema = newSema;
    if (call.callGuest(8, kViBufReset, kAfterViBufReset, {argIn64(a0, thisViBuf.full())})) return;
afterViBufReset:
    as<VideoDec>(videoDecSaved - 0x48)->totalBytes = 0;
    call.leave(v0, 1);
    call.leave64(ra, as<ViBufCreateFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ViBufCreateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x202580, 0x2025d4u, 0x2025e0u);
TMB_WAITS(0x202580);

// int viBufReset(ViBuf *viBuf): isActive (+0x44) = 1; dmaStart (+0xc), dmaN (+0x10), readBytes (+0x14), count_ts
// (+0x58), wt_ts (+0x5c) = 0; every TimeStamp (0x18 bytes) {pts, dts = -1; pos, len = 0}; the DMA chain: tag i =
// scTag2(ref (3), data + i * 2048, 0x80 qwc), then a next (2) tag back to the first; D4_QWC (0x1000b420) = 0, D4_MADR
// (0x1000b410) = data, D4_TADR (0x1000b430) = tag (both & 0x0fffffff); setD4_CHCR(5). Returns 1.
TMB_ROUTINE(0x2025f8, "viBufReset__FP5ViBuf", calls, none)
{
    uint64_t videoDec;
    uint32_t tsCount;
    uint32_t moreBlocks;
    uint32_t moreTs;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetD4CHCR = 0x2024e8, kScTag2 = 0x202558, kAfterRefTag = 0x2026b4, kAfterNextTag = 0x2026e8, kAfterSetD4CHCR = 0x202724, kClearTs = 0x202640, kNextTag = 0x202690, kNoTs = 0x202678, kTags = 0x202680, kLastTag = 0x2026c8
    };
    const RegVar ringBlocks{call, v0}; // v0, role 5
    const RegVar d4QwcAt{call, v0}; // v0, role 10
    const RegVar d4TadrAt{call, v0}; // v0, role 14
    const RegVar tsOffset{call, v1}; // v1, role 2
    const RegVar d4MadrAt{call, v1}; // v1, role 7
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar ringData{call, a0}; // a0, role 6
    const RegVar tsBase{call, a1}; // a1, role 1
    const RegVar ringTag{call, a1}; // a1, role 7
    const RegVar tagPhysical{call, a1}; // a1, role 8
    const RegVar tagBase{call, a3}; // a3, role 2,4
    const RegVar physMask{call, s0}; // s0, role 1,2
    const RegVar entryIndex{call, s1}; // s1
    const RegVar videoBuf{call, s2}; // s2
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kClearTs:
        goto clearTs;
    case kNoTs:
        goto noTs;
    case kTags:
        goto tags;
    case kNextTag:
        goto nextTag;
    case kAfterRefTag:
        goto afterRefTag;
    case kLastTag:
        goto lastTag;
    case kAfterNextTag:
        goto afterNextTag;
    case kAfterSetD4CHCR:
        goto afterSetD4CHCR;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
    {
        videoDec = viBufArg.full();
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->isActive = 1u;
        tsCount = as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->tsCount;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->dmaStart = 0;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->dmaN = 0;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->readBytes = 0;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->tsQueued = 0;
        as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->tsWrite = 0;
        call.leave(v0, 1);
        call.leave(v1, tsCount);
        entryIndex = 0;
        videoBuf.setFull(videoDec);
    }
    if (static_cast<int64_t>(wide(tsCount)) > 0)
    {
        tsBase = as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->ts;
        call.leave(a3, as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->bufTag);
        while (true)
        {
    clearTs:
            call.leave(v0, 0x18);
            call.leave(a0, 0xffffffff);
            tsOffset.setFull(bozo::mult(ctx->hi, ctx->lo, entryIndex, 0x18u));
            {
                const uint32_t tsIndexNext = entryIndex + 1;
                const uint32_t timeStamp = tsOffset + tsBase;
                // type: timeStamp TimeStamp
                as<TimeStamp>(timeStamp)->len = 0;
                as<TimeStamp>(timeStamp)->pos = 0;
                as<TimeStamp>(timeStamp)->dts = 0xffffffffffffffffull;
                const uint32_t tsCount2 = as<VideoDec>(videoBuf - 0x48)->tsCount;
                moreTs = static_cast<int64_t>(wide(tsIndexNext)) < static_cast<int64_t>(wide(tsCount2));
                as<TimeStamp>(timeStamp)->pts = 0xffffffffffffffffull;
                call.leave(v0, timeStamp);
                call.leave(v1, moreTs);
                entryIndex = tsIndexNext;
            }
            if (wide(moreTs) == 0)
                break;
            if (call.checkpoint(32, kClearTs)) return;
        }
        call.leave(v0, as<VideoDec>(videoBuf - 0x48)->bufBlocks);
    }
    else
    {
    noTs:
        tagBase = as<ViBuf>(videoBuf)->tag;
        ringBlocks = as<ViBuf>(videoBuf)->n;
    }
tags:
    entryIndex = 0;
    if (static_cast<int64_t>(ringBlocks.full()) > 0)
    {
        {
            physMask.setFull(0xfffffffull);
        }
        while (true)
        {
    nextTag:
            {
                const uint32_t bufData = as<VideoDec>(videoBuf - 0x48)->bufData;
                const uint32_t blockOffset = entryIndex << 11;
                const uint32_t tagOffset = entryIndex << 4;
                const uint32_t blockAddr = blockOffset + bufData;
                const uint32_t tagAt = tagBase + tagOffset;
                const uint64_t addr = wide(blockAddr) & physMask.full();
                call.leave(v0, bufData);
                if (call.callGuest(8, kScTag2, kAfterRefTag, {argIn(a0, tagAt), argIn64(a1, addr), argIn(a2, 3), argIn(a3, 0x80)})) return;
            }
        afterRefTag:
            {
                const uint32_t blockIndexNext = entryIndex + 1;
                const uint32_t bufBlocks = as<VideoDec>(videoBuf - 0x48)->bufBlocks;
                moreBlocks = static_cast<int64_t>(wide(blockIndexNext)) < static_cast<int64_t>(wide(bufBlocks));
                const uint32_t bufTag = as<VideoDec>(videoBuf - 0x48)->bufTag;
                call.leave(v0, moreBlocks);
                tagBase = bufTag;
                entryIndex = blockIndexNext;
            }
            if (wide(moreBlocks) == 0)
                break;
            if (call.checkpoint(32, kNextTag)) return;
        }
    }
lastTag:
    {
        const uint32_t lastTagOffset = entryIndex << 4;
        const uint32_t lastTagAt = tagBase + lastTagOffset;
        const uint64_t addr2 = tagBase.full() & 0xfffffffull;
        call.leave(a0, lastTagAt);
        call.leave64(a1, addr2);
        call.leave(a2, 2);
        call.leave(a3, 0);
        physMask.setFull(0xfffffffull);
    }
    if (call.callGuest(8, kScTag2, kAfterNextTag)) return;
afterNextTag:
    {
        const uint32_t bufData2 = as<VideoDec>(videoBuf - 0x48)->bufData;
        const uint32_t bufTag2 = as<VideoDec>(videoBuf - 0x48)->bufTag;
        d4QwcAt.setFull(0x1000b420ull);
        call.leave(a0, bufData2);
        call.leave(a1, bufTag2);
    }
    tmb::decomp::lifted::st<uint32_t>(call, d4QwcAt, 0);
    {
        const uint64_t dataPhysical = ringData.full() & physMask.full();
        call.leave(v0, 0x10000000);
        d4MadrAt.setFull(0x1000b410ull);
        call.leave64(a0, dataPhysical);
    }
    tmb::decomp::lifted::st<uint32_t>(call, d4MadrAt, call.reg(a0));
    tagPhysical.setFull(ringTag.full() & physMask.full());
    d4TadrAt.setFull(call.reg64(v0) | 0xb430ull);
    tmb::decomp::lifted::st<uint32_t>(call, d4TadrAt, tagPhysical);
    if (call.callGuest(8, kSetD4CHCR, kAfterSetD4CHCR, {argIn(a0, 5)})) return;
afterSetD4CHCR:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x2025f8, 0x202640u, 0x202678u, 0x202680u, 0x202690u, 0x2026b4u, 0x2026c8u, 0x2026e8u, 0x202724u);
TMB_WAITS(0x2025f8);

// int viBufBeginPut(ViBuf *f, u_char **ptr0, int *len0, u_char **ptr1, int *len1): the free space after the data being
// transferred, under the semaphore (WaitSema / SignalSema tail call): from (dmaStart + dmaN) * 2048 + readBytes (mod
// buffSize, a zero size traps: break 7), (n - dmaN - 2) * 2048 - readBytes bytes; split at the ring's end into
// ptr0/len0 and ptr1/len1 (ptr1 = data, or len1 = 0 when it does not wrap).
TMB_ROUTINE(0x202740, "viBufBeginPut__FP5ViBufPPUcPiT1T2", calls, none)
{
    uint64_t hi;
    uint32_t spaceToEnd;
    uint32_t freeBytes;
    uint32_t buffSize;
    uint32_t wrapsAround;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kWaitSema = 0x2235e0, kAfterWaitSema = 0x202778, kDivided = 0x2027a4, kWraps = 0x2027e4, kRelease = 0x202804
    };
    const RegVar ringBlocks{call, v1}; // v1, role 2
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar ringBytes{call, a0}; // a0, role 3
    const RegVar firstPtrOut{call, a1}; // a1, role 0
    const RegVar firstLenOut{call, a2}; // a2, role 0
    const RegVar secondPtrOut{call, a3}; // a3, role 0
    const RegVar writeOffset{call, a3}; // a3, role 2
    const RegVar secondLenOut{call, t0}; // t0, role 0
    const RegVar len0Out{call, s1}; // s1, role 1
    const RegVar len1Out{call, s2}; // s2, role 1
    const RegVar ptr0Out{call, s3}; // s3, role 1
    const RegVar ptr1Out{call, s4}; // s4, role 1
    const RegVar videoBuf{call, s0}; // s0
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kDivided:
        goto divided;
    case kWraps:
        goto wraps;
    case kRelease:
        goto release;
    default:
        return;
    }
    call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
    {
        const uint64_t ptr1 = secondPtrOut.full();
        const uint64_t ptr0 = firstPtrOut.full();
        const uint64_t len1 = secondLenOut.full();
        const uint64_t len0 = firstLenOut.full();
        const uint64_t videoDec = viBufArg.full();
        const uint32_t sema = as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->sema;
        call.leave(a0, sema);
        videoBuf.setFull(videoDec);
        len0Out.setFull(len0);
        len1Out.setFull(len1);
        ptr0Out.setFull(ptr0);
        ptr1Out.setFull(ptr1);
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    {
        const uint32_t dmaN = as<VideoDec>(videoBuf - 0x48)->dmaN;
        const uint32_t dmaStart = as<VideoDec>(videoBuf - 0x48)->dmaStart;
        const uint32_t readBytes = as<VideoDec>(videoBuf - 0x48)->readBytes;
        const uint32_t dmaNPlus2 = dmaN + 2;
        const uint32_t dmaStartPlusDmaN = dmaStart + dmaN;
        buffSize = as<VideoDec>(videoBuf - 0x48)->buffSize;
        const uint32_t dmaEndOffset = dmaStartPlusDmaN << 11;
        const uint32_t bufBlocks = as<VideoDec>(videoBuf - 0x48)->bufBlocks;
        const uint32_t writePos = dmaEndOffset + readBytes;
        call.leave(v0, writePos);
        ringBlocks = bufBlocks;
        ringBytes = buffSize;
        call.leave(a1, readBytes);
        call.leave(a2, dmaNPlus2);
    }
    if (wide(buffSize) == 0)
    {
        ctx->pc = 0x2027a0;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
divided:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), ringBytes);
    {
        const uint32_t freeBlocks = ringBlocks - call.reg(a2);
        const uint32_t freeBlockBytes = freeBlocks << 11;
        freeBytes = freeBlockBytes - call.reg(a1);
        call.leave(v1, freeBlockBytes);
        call.leave(a1, freeBytes);
    }
    hi = ctx->hi;
    writeOffset.setFull(hi);
    {
        spaceToEnd = ringBytes - static_cast<uint32_t>(hi);
        wrapsAround = static_cast<int64_t>(wide(spaceToEnd)) < static_cast<int64_t>(wide(freeBytes));
        call.leave(v0, wrapsAround);
        call.leave(a0, spaceToEnd);
    }
    if (wide(wrapsAround) != 0)
    {
        as<IntCell>(len0Out)->value = spaceToEnd;
    }
    else
    {
        {
            const uint32_t data = as<ViBuf>(videoBuf)->data;
            as<IntCell>(len0Out)->value = freeBytes;
            const uint32_t putPtr = data + static_cast<uint32_t>(hi);
            as<IntCell>(len1Out)->value = 0;
            as<PtrCell>(ptr0Out)->value = putPtr;
            as<PtrCell>(ptr1Out)->value = 0;
            call.leave(v0, putPtr);
        }
        goto release;
    }
wraps:
    {
        const uint32_t bufData = as<VideoDec>(videoBuf - 0x48)->bufData;
        const uint32_t buffSize2 = as<VideoDec>(videoBuf - 0x48)->buffSize;
        const uint32_t wrapPutPtr = bufData + writeOffset;
        const uint32_t bytesToEnd = buffSize2 - writeOffset;
        as<PtrCell>(ptr0Out)->value = wrapPutPtr;
        const uint32_t wrapLen = call.reg(a1) - bytesToEnd;
        as<PtrCell>(ptr1Out)->value = bufData;
        as<IntCell>(len1Out)->value = wrapLen;
        call.leave(v0, bufData);
        call.leave(v1, wrapLen);
    }
release:
    call.leave(a0, as<VideoDec>(videoBuf - 0x48)->sema);
    finish();
    call.tailGuest(0x2235c0);
    return;
}
TMB_RESUMES(0x202740, 0x202778u, 0x2027a4u, 0x2027e4u, 0x202804u);
TMB_WAITS(0x202740);

// int viBufEndPut(ViBuf *f, int size): under the semaphore: readBytes (+0x14) += size, totalBytes (+0x48, 64-bit) +=
// size; SignalSema is the tail call.
TMB_ROUTINE(0x202828, "viBufEndPut__FP5ViBufi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kWaitSema = 0x2235e0, kAfterWaitSema = 0x202848
    };
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar bytesPut{call, a1}; // a1, role 0
    const RegVar putSize{call, s1}; // s1, role 1
    const RegVar videoBuf{call, s0}; // s0
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint64_t size = bytesPut.full();
        const uint64_t videoDec = viBufArg.full();
        const uint32_t sema = as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->sema;
        call.leave(a0, sema);
        videoBuf.setFull(videoDec);
        putSize.setFull(size);
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    {
        const uint32_t readBytes = as<VideoDec>(videoBuf - 0x48)->readBytes;
        const uint64_t totalBytes = as<VideoDec>(videoBuf - 0x48)->totalBytes;
        const uint32_t readBytes2 = readBytes + putSize;
        const uint32_t sema2 = as<VideoDec>(videoBuf - 0x48)->sema;
        const uint64_t totalBytes2 = putSize.full() + totalBytes;
        as<VideoDec>(videoBuf - 0x48)->readBytes = readBytes2;
        as<VideoDec>(videoBuf - 0x48)->totalBytes = totalBytes2;
        call.leave64(v0, totalBytes2);
        call.leave(v1, readBytes2);
        call.leave(a0, sema2);
    }
    finish();
    call.tailGuest(0x2235c0);
    return;
}
TMB_RESUMES(0x202828, 0x202848u);
TMB_WAITS(0x202828);

// int viBufAddDMA(ViBuf *f): hands the filled 2 KB blocks to DMA channel 4, under the semaphore. Inactive (isActive
// +0x44 == 0): errMessage("DMA ADD not active\n"), returns 0. Else setD4_CHCR(5) (stops it), reads D4_CHCR and D4_MADR;
// the block being read (getFIFOindex(f, madr)) retires the blocks before it: dmaN -= the blocks done, dmaStart moves
// on; the whole blocks of readBytes (signed / 2048) are appended: the tag before them gets id 3 (ref) when any, each
// new block a ref tag (the last one id 0, refe); dmaN += them, readBytes keeps the remainder. If dmaN is then nonzero,
// setD4_CHCR(chcr | 0x100 (STR)), the tag address field (bits 0..27 of the saved CHCR..) rebuilt as 0x30000000 | (chcr
// & 0x0fffffff) when tags were added. Returns 1. Divides by n trap.
TMB_ROUTINE(0x202878, "viBufAddDMA__FP5ViBuf", calls, none)
{
    uint32_t isActive;
    uint32_t dmaN3;
    uint64_t hi;
    uint64_t hi2;
    uint32_t data;
    uint32_t tag;
    uint64_t hi3;
    uint32_t tag2;
    uint32_t data2;
    uint32_t readNonNegative;
    uint32_t bufBlocks;
    uint32_t n;
    uint32_t readBytes;
    uint32_t fullBlocks;
    uint32_t dmaN2;
    uint32_t readBytes2;
    uint32_t nextBlockIndex;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kErrMessage = 0x1df800, kGetFIFOindex = 0x202438, kSetD4CHCR = 0x2024e8, kScTag2 = 0x202558, kSignalSema = 0x2235c0, kWaitSema = 0x2235e0, kAfterWaitSema = 0x2028ac, kAfterErrMessage = 0x2028c0, kAfterStop = 0x2028d0, kAfterGetFIFOindex = 0x2028f4, kAfterPrevTag = 0x2029a4, kAfterBlockTag = 0x2029dc, kAfterStart = 0x202a34, kAfterSignalSema = 0x202a3c, kNextBlock = 0x2029b0, kActive = 0x2028c8, kRetire = 0x20290c, kPrevTag = 0x202970, kBlockTagged = 0x2029f8, kBlocksAdded = 0x202a04, kStart = 0x202a2c, kFinish = 0x202a40
    };
    const RegVar d4ChcrAt{call, v0}; // v0, role 5
    const RegVar fifoIndex{call, v0}; // v0, role 8
    const RegVar dmaLeft{call, v0}; // v0, role 12
    const RegVar roundedBytes{call, v0}; // v0, role 14
    const RegVar prevBlockRaw{call, v0}; // v0, role 16
    const RegVar d4MadrAt{call, v1}; // v1, role 6
    const RegVar oldStart{call, v1}; // v1, role 9
    const RegVar newStartRaw{call, v1}; // v1, role 10
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar tagOffsetBytes{call, a0}; // a0, role 13
    const RegVar blockOffsetBytes{call, a1}; // a1, role 9
    const RegVar anotherBlock{call, a1}; // a1, role 11
    const RegVar ringBlocks{call, a3}; // a3, role 7
    const RegVar lastBlockDiff{call, a3}; // a3, role 10
    const RegVar endBlockRaw{call, t0}; // t0, role 7
    const RegVar blockCount{call, s1}; // s1, role 1,2
    const RegVar fullBlockCount{call, s3}; // s3, role 1
    const RegVar d4Chcr{call, s5}; // s5, role 1,2
    const RegVar blockIndex{call, s0}; // s0
    const RegVar videoBuf{call, s2}; // s2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x80, {{s6, 0x60}, {s2, 0x20}, {ra, 0x70}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kAfterErrMessage:
        goto afterErrMessage;
    case kActive:
        goto active;
    case kAfterStop:
        goto afterStop;
    case kAfterGetFIFOindex:
        goto afterGetFIFOindex;
    case kRetire:
        goto retire;
    case kPrevTag:
        goto prevTag;
    case kAfterPrevTag:
        goto afterPrevTag;
    case kNextBlock:
        goto nextBlock;
    case kAfterBlockTag:
        goto afterBlockTag;
    case kBlockTagged:
        goto blockTagged;
    case kBlocksAdded:
        goto blocksAdded;
    case kStart:
        goto start;
    case kAfterStart:
        goto afterStart;
    case kAfterSignalSema:
        goto afterSignalSema;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x80, {{s6, 0x60}, {s2, 0x20}, {ra, 0x70}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t videoDec = viBufArg.full();
        const uint32_t sema = as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->sema;
        call.leave(a0, sema);
        videoBuf.setFull(videoDec);
        call.leave(s6, 0);
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    isActive = as<VideoDec>(videoBuf - 0x48)->isActive;
    call.leave(v1, isActive);
    call.leave(a0, 0x4f0000);
    if (wide(isActive) == 0)
    {
        if (call.callGuest(8, kErrMessage, kAfterErrMessage, {argIn(a0, 0x4f0000u + 0x4198)})) return;
    afterErrMessage:
        call.leave(v0, 0);
    }
    else
    {
    active:
        if (call.callGuest(8, kSetD4CHCR, kAfterStop, {argIn(a0, 5)})) return;
    afterStop:
        {
            d4ChcrAt.setFull(0x1000b400ull);
            call.leave64(v1, 0x1000b410ull);
        }
        d4Chcr = tmb::decomp::lifted::ld<uint32_t>(call, d4ChcrAt);
        call.move(a0, s2);
        call.leave(a1, tmb::decomp::lifted::ld<uint32_t>(call, d4MadrAt));
         if (call.callGuest(8, kGetFIFOindex, kAfterGetFIFOindex)) return;
    afterGetFIFOindex:
        {
            bufBlocks = as<VideoDec>(videoBuf - 0x48)->bufBlocks;
            const uint32_t dmaStart = as<VideoDec>(videoBuf - 0x48)->dmaStart;
            const uint32_t fifoPlusBlocks = fifoIndex + bufBlocks;
            call.leave(v0, fifoPlusBlocks);
            oldStart = dmaStart;
            call.leave(a2, 0xffffffffu);
            ringBlocks = bufBlocks;
        }
        if (wide(bufBlocks) == 0)
        {
            ctx->pc = 0x202908;
            bozo_break(call.ram, call.ctx, call.rt, 0x7);
        }
    retire:
        call.leave(v0, call.reg(v0) - oldStart);
        bozo::div(ctx->hi, ctx->lo, call.reg(v0), ringBlocks);
        dmaN3 = as<VideoDec>(videoBuf - 0x48)->dmaN;
        call.leave(v0, dmaN3);
        hi = ctx->hi;
        call.leave64(a0, hi);
        newStartRaw = oldStart + static_cast<uint32_t>(hi);
        dmaLeft = dmaN3 - static_cast<uint32_t>(hi);
        bozo::div(ctx->hi, ctx->lo, newStartRaw, ringBlocks);
        as<VideoDec>(videoBuf - 0x48)->dmaN = dmaLeft;
        hi2 = ctx->hi;
        call.leave64(a1, hi2);
        endBlockRaw = static_cast<uint32_t>(hi2) + dmaLeft;
        as<VideoDec>(videoBuf - 0x48)->dmaStart = static_cast<uint32_t>(hi2);
        bozo::div(ctx->hi, ctx->lo, endBlockRaw, ringBlocks);
        {
            readBytes = as<VideoDec>(videoBuf - 0x48)->readBytes;
            readNonNegative = static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(wide(readBytes));
            const uint32_t readRoundUp = readBytes + 0x7ff;
            call.leave(v0, readRoundUp);
            call.leave(v1, readBytes);
            call.leave(a2, readNonNegative);
        }
        if (wide(readNonNegative) != 0)
            roundedBytes.setFull(wide(readBytes));
        {
            fullBlocks = static_cast<uint32_t>(static_cast<int32_t>(roundedBytes) >> 11);
            const uint32_t fullBlockBytes = fullBlocks << 11;
            readBytes2 = readBytes - fullBlockBytes;
            call.leave(v1, readBytes2);
            call.leave(a0, fullBlockBytes);
            fullBlockCount = fullBlocks;
        }
        blockIndex.setFull(ctx->hi);
        as<VideoDec>(videoBuf - 0x48)->readBytes = readBytes2;
        if (static_cast<int64_t>(wide(fullBlocks)) > 0)
        {
            call.leave(v0, ringBlocks - 0x1);
            if (ringBlocks.full() == 0)
            {
                ctx->pc = 0x20296c;
                bozo_break(call.ram, call.ctx, call.rt, 0x7);
            }
        prevTag:
            prevBlockRaw = endBlockRaw + call.reg(v0);
            data = as<ViBuf>(videoBuf)->data;
            call.leave(v1, data);
            bozo::div(ctx->hi, ctx->lo, prevBlockRaw, ringBlocks);
            tag = as<ViBuf>(videoBuf)->tag;
            call.leave(t0, tag);
            call.leave(a2, 3);
            call.leave(a3, 0x80);
            call.leave(s6, 1);
            hi3 = ctx->hi;
            {
                const uint32_t prevBlockOffset = static_cast<uint32_t>(hi3) << 11;
                const uint32_t prevTagOffset = static_cast<uint32_t>(hi3) << 4;
                const uint32_t addr = data + prevBlockOffset;
                const uint32_t prevTagAt = tag + prevTagOffset;
                if (call.callGuest(8, kScTag2, kAfterPrevTag, {argIn(a0, prevTagAt), argIn(a1, addr)})) return;
            }
        }
    afterPrevTag:
        blockCount = 0;
        if (static_cast<int64_t>(fullBlockCount.full()) > 0)
        {
            call.leave(s4, fullBlockCount - 0x1);
            while (true)
            {
        nextBlock:
                lastBlockDiff.setFull(blockCount.full() ^ call.reg64(s4));
                tag2 = as<ViBuf>(videoBuf)->tag;
                call.leave(v1, tag2);
                data2 = as<ViBuf>(videoBuf)->data;
                call.leave(v0, data2);
                call.leave(a2, 3);
                tagOffsetBytes = blockIndex << 4;
                blockOffsetBytes = blockIndex << 11;
                if (lastBlockDiff.full() == 0)
                    call.leave64(a2, 0);
                if (call.callGuest(8, kScTag2, kAfterBlockTag, {argIn(a0, tag2 + tagOffsetBytes), argIn(a1, data2 + blockOffsetBytes), argIn(a3, 0x80)})) return;
            afterBlockTag:
                {
                    const uint32_t blockCountNext = blockCount + 1;
                    n = as<ViBuf>(videoBuf)->n;
                    nextBlockIndex = blockIndex + 1;
                    const uint32_t moreBlocks = static_cast<int64_t>(wide(blockCountNext)) < static_cast<int64_t>(fullBlockCount.full());
                    call.leave(v0, n);
                    call.leave(v1, nextBlockIndex);
                    anotherBlock = moreBlocks;
                    blockCount = blockCountNext;
                }
                bozo::div(ctx->hi, ctx->lo, nextBlockIndex, n);
                if (wide(n) == 0)
                {
                    ctx->pc = 0x2029f4;
                    bozo_break(call.ram, call.ctx, call.rt, 0x7);
                }
            blockTagged:
                call.leave64(a0, ctx->hi);
                call.move(s0, a0);
                if (anotherBlock.full() == 0)
                    break;
                if (call.checkpoint(32, kNextBlock)) return;
            }
        }
    blocksAdded:
        {
            const uint32_t dmaN = as<VideoDec>(videoBuf - 0x48)->dmaN;
            dmaN2 = dmaN + fullBlockCount;
            as<VideoDec>(videoBuf - 0x48)->dmaN = dmaN2;
            call.leave(v0, dmaN2);
        }
        if (wide(dmaN2) != 0)
        {
            call.leave(v0, 0xfff0000);
            if (call.reg64(s6) != 0)
            {
                const uint64_t chcrLow28 = d4Chcr.full() & 0xfffffffull;
                const uint64_t chcrTagged = chcrLow28 | 0x30000000ull;
                call.leave64(v0, chcrLow28);
                call.leave(v1, 0x30000000);
                d4Chcr.setFull(chcrTagged);
            }
        start:
            if (call.callGuest(8, kSetD4CHCR, kAfterStart, {argIn64(a0, d4Chcr.full() | 0x100ull)})) return;
        }
    afterStart:
        if (call.callGuest(8, kSignalSema, kAfterSignalSema, {argIn(a0, as<VideoDec>(videoBuf - 0x48)->sema)})) return;
    afterSignalSema:
        call.leave(v0, 1);
    }
finish:
    return finish();
}
TMB_RESUMES(0x202878, 0x2028acu, 0x2028c0u, 0x2028c8u, 0x2028d0u, 0x2028f4u, 0x20290cu, 0x202970u, 0x2029a4u, 0x2029b0u, 0x2029dcu, 0x2029f8u, 0x202a04u, 0x202a2cu, 0x202a34u, 0x202a3cu, 0x202a40u);
TMB_WAITS(0x202878);

// int viBufStopDMA(ViBuf *f): pauses the IPU feed, under the semaphore: isActive (+0x44) = 0; setD4_CHCR(5); saves
// D4_MADR, D4_QWC... (0x1000b410, b430, b420, b400) at +0x1c, +0x20, +0x24, +0x28; waits (checkpointed) until IPU_CTRL
// (0x10002010) bits 4..7 (the input FIFO count) are 0; setD3_CHCR(0); saves D3_MADR, D3_QWC, D3_CHCR (0x1000b010, b020,
// b000), IPU_BP (0x10002020) and IPU_CTRL at +0x2c..+0x3c. Returns 1.
TMB_ROUTINE(0x202a68, "viBufStopDMA__FP5ViBuf", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetD3CHCR = 0x202478, kSetD4CHCR = 0x2024e8, kSignalSema = 0x2235c0, kWaitSema = 0x2235e0, kAfterWaitSema = 0x202a80, kAfterSetD4CHCR = 0x202a8c, kAfterSetD3CHCR = 0x202afc, kAfterSignalSema = 0x202b54, kWaitFifoEmpty = 0x202ad8
    };
    const RegVar d4MadrAt{call, v0}; // v0, role 3
    const RegVar d4Qwc{call, v0}; // v0, role 6
    const RegVar ipuCtrl{call, v0}; // v0, role 8,16
    const RegVar outFifoBits{call, v0}; // v0, role 9
    const RegVar d3MadrAt{call, v0}; // v0, role 11
    const RegVar d3Chcr{call, v0}; // v0, role 14
    const RegVar d4Madr{call, v1}; // v1, role 3
    const RegVar d4Tadr{call, v1}; // v1, role 4
    const RegVar d4Chcr{call, v1}; // v1, role 6
    const RegVar d3Madr{call, v1}; // v1, role 9
    const RegVar d3Qwc{call, v1}; // v1, role 10
    const RegVar ipuBp{call, v1}; // v1, role 12
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar d4QwcAt{call, a0}; // a0, role 6
    const RegVar d4ChcrAt{call, a1}; // a1, role 6
    const RegVar ipuCtrlAt{call, a1}; // a1, role 15
    const RegVar d4TadrAt{call, a2}; // a2, role 4
    const RegVar d3ChcrAt{call, a2}; // a2, role 12
    const RegVar fifoCtrlAt{call, a3}; // a3, role 8
    const RegVar ipuBpAt{call, a3}; // a3, role 14
    const RegVar d3QwcAt{call, t0}; // t0, role 10
    const RegVar videoBuf{call, s0}; // s0
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kAfterSetD4CHCR:
        goto afterSetD4CHCR;
    case kWaitFifoEmpty:
        goto waitFifoEmpty;
    case kAfterSetD3CHCR:
        goto afterSetD3CHCR;
    case kAfterSignalSema:
        goto afterSignalSema;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        const uint64_t viBuf = viBufArg.full();
        const uint32_t sema = as<ViBuf>(static_cast<uint32_t>(viBuf))->sema;
        call.leave(a0, sema);
        videoBuf.setFull(viBuf);
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    as<ViBuf>(videoBuf)->isActive = 0;
    if (call.callGuest(8, kSetD4CHCR, kAfterSetD4CHCR, {argIn(a0, 5)})) return;
afterSetD4CHCR:
    {
        d4MadrAt.setFull(0x1000b410ull);
        call.leave64(a2, 0x1000b430ull);
    }
    d4Madr = tmb::decomp::lifted::ld<uint32_t>(call, d4MadrAt);
    {
        as<ViBuf>(videoBuf)->envD4Madr = d4Madr;
        call.leave64(a0, 0x1000b420ull);
        call.leave64(a1, 0x1000b400ull);
        call.leave(a3, 0x10000000);
    }
    d4Tadr = tmb::decomp::lifted::ld<uint32_t>(call, d4TadrAt);
    call.leave64(a3, call.reg64(a3) | 0x2010ull);
    as<ViBuf>(videoBuf)->envD4Tadr = d4Tadr;
    d4Qwc = tmb::decomp::lifted::ld<uint32_t>(call, d4QwcAt);
    as<ViBuf>(videoBuf)->envD4Qwc = d4Qwc;
    d4Chcr = tmb::decomp::lifted::ld<uint32_t>(call, d4ChcrAt);
    as<ViBuf>(videoBuf)->envD4Chcr = d4Chcr;
    while (true)
    {
waitFifoEmpty:
        ipuCtrl = tmb::decomp::lifted::ld<uint32_t>(call, fifoCtrlAt);
        outFifoBits.setFull(ipuCtrl.full() & 0xf0ull);
        if (outFifoBits.full() == 0)
            break;
        if (call.checkpoint(32, kWaitFifoEmpty)) return;
    }
    if (call.callGuest(8, kSetD3CHCR, kAfterSetD3CHCR, {argIn(a0, 0)})) return;
afterSetD3CHCR:
    {
        d3MadrAt.setFull(0x1000b010ull);
        call.leave64(t0, 0x1000b020ull);
    }
    d3Madr = tmb::decomp::lifted::ld<uint32_t>(call, d3MadrAt);
    {
        as<ViBuf>(videoBuf)->envD3Madr = d3Madr;
        const uint32_t sema2 = as<ViBuf>(videoBuf)->sema;
        call.leave(a0, sema2);
        call.leave(a1, 0x10000000);
        call.leave64(a2, 0x1000b000ull);
        call.leave64(a3, 0x10002020ull);
    }
    d3Qwc = tmb::decomp::lifted::ld<uint32_t>(call, d3QwcAt);
    call.leave64(a1, call.reg64(a1) | 0x2010ull);
    as<ViBuf>(videoBuf)->envD3Qwc = d3Qwc;
    d3Chcr = tmb::decomp::lifted::ld<uint32_t>(call, d3ChcrAt);
    as<ViBuf>(videoBuf)->envD3Chcr = d3Chcr;
    ipuBp = tmb::decomp::lifted::ld<uint32_t>(call, ipuBpAt);
    as<ViBuf>(videoBuf)->envIpuBp = ipuBp;
    ipuCtrl = tmb::decomp::lifted::ld<uint32_t>(call, ipuCtrlAt);
    as<ViBuf>(videoBuf)->envIpuCtrl = ipuCtrl;
    if (call.callGuest(8, kSignalSema, kAfterSignalSema)) return;
afterSignalSema:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x202a68, 0x202a80u, 0x202a8cu, 0x202ad8u, 0x202afcu, 0x202b54u);
TMB_WAITS(0x202a68);

// int viBufRestartDMA(ViBuf *f): Sony's restart of the IPU feed from the state viBufStopDMA saved: the bytes the IPU
// had buffered (IPU_BP's FP + IFC fields of the saved +0x38, in quadwords) are re-sent from before the saved D4_MADR: a
// new MADR/QWC/TADR and chain tag id computed (in the current block, or by the blocks between getFIFOindex of the saved
// MADR and of the new start, dmaStart/dmaN adjusted); D3 restarted with its saved MADR/QWC and CHCR | 0x100 when its
// QWC was nonzero; when dmaN != 0 it waits for IPU_CTRL's busy bit (bit 31, checkpointed), writes IPU_CMD (0x10002000)
// = the saved BP (bits 0..6) and waits again; D4_MADR/TADR/QWC rewritten and setD4_CHCR(the CHCR | 0x100) when dmaN !=
// 0; IPU_CTRL = the saved one; isActive = 1. Returns 1.
TMB_ROUTINE(0x202b68, "viBufRestartDMA__FP5ViBuf", calls, none)
{
    uint32_t data;
    uint64_t hi;
    uint32_t dmaStart;
    uint64_t hi2;
    uint64_t hi3;
    uint64_t hi4;
    uint32_t envD3Qwc;
    uint32_t envD3Qwc2;
    uint32_t dmaN3;
    uint32_t ringBytes;
    uint64_t chcrMasked;
    uint64_t chcrWithTagId2;
    uint32_t madrInRing;
    uint64_t sameBlockTest;
    uint32_t blocksFromStart;
    uint32_t envD4Madr2;
    uint64_t addrMask;
    uint32_t tag2;
    uint32_t madrBeforeData;
    uint64_t madrDiffEnd;
    uint32_t inQueuedBlocks;
    uint32_t dmaStartPlusDmaN2;
    uint64_t chcrWithTagId;
    uint32_t ringBytes2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetFIFOindex = 0x202438, kSetD3CHCR = 0x202478, kSetD4CHCR = 0x2024e8, kSignalSema = 0x2235c0, kWaitSema = 0x2235e0, kAfterWaitSema = 0x202bd4, kAfterIndexOfMadr = 0x202c94, kAfterIndexOfStart = 0x202ca4, kAfterSetD3CHCR = 0x202da8, kAfterSetD4CHCR = 0x202e3c, kAfterSignalSema = 0x202e5c, kWaitIpuIdle = 0x202db8, kWaitIpuIdle2 = 0x202de8, kTagId = 0x202c20, kBlockDivided = 0x202c34, kCheckBlocks = 0x202c58, kBackOne = 0x202c70, kStoreStart = 0x202c78, kOtherBlock = 0x202c88, kSizeDivided = 0x202ccc, kCheckBlocks2 = 0x202d54, kStoreStart2 = 0x202d60, kRestartD3 = 0x202d6c, kHaveD3Qwc = 0x202d70, kIpu = 0x202dac, kRestartD4 = 0x202e04, kRestoreCtrl = 0x202e40
    };
    const RegVar startBlock{call, v0}; // v0, role 6
    const RegVar newStart{call, v0}; // v0, role 11
    const RegVar fifoIndex{call, v0}; // v0, role 12
    const RegVar d4Madr{call, v0}; // v0, role 14
    const RegVar madrOffset{call, v0}; // v0, role 15
    const RegVar newDmaN{call, v0}; // v0, role 20
    const RegVar d3MadrAt{call, v0}; // v0, role 23
    const RegVar queuedBlocks{call, v0}; // v0, role 27
    const RegVar ipuCtrl{call, v0}; // v0, role 28,31
    const RegVar ipuCmdAt{call, v0}; // v0, role 29
    const RegVar d4QwcAt{call, v0}; // v0, role 35
    const RegVar savedIpuCtrl{call, v0}; // v0, role 39
    const RegVar savedD4Chcr{call, v1}; // v1, role 4
    const RegVar queuedCount{call, v1}; // v1, role 8
    const RegVar newBlockCount{call, v1}; // v1, role 9
    const RegVar savedD3Madr{call, v1}; // v1, role 15
    const RegVar ipuCtrlAt{call, v1}; // v1, role 21,24,32
    const RegVar d4MadrAt{call, v1}; // v1, role 26
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar chainTagId{call, a0}; // a0, role 5
    const RegVar tagIdHigh{call, a0}; // a0, role 6
    const RegVar d3QwcAt{call, a0}; // a0, role 13
    const RegVar d4TadrAt{call, a0}; // a0, role 20
    const RegVar ringBlocks{call, a1}; // a1, role 3
    const RegVar physMask28{call, t0}; // t0, role 3
    const RegVar ringData{call, t0}; // t0, role 6
    const RegVar blocksQueued{call, t5}; // t5, role 4
    const RegVar startIndex{call, t6}; // t6, role 4
    const RegVar madrIndex{call, s1}; // s1, role 1
    const RegVar videoBuf{call, s0}; // s0
    const RegVar restartAddr{call, s2}; // s2
    const RegVar blockSize{call, t4}; // t4
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x80, {{s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x70}, {s4, 0x40}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kTagId:
        goto tagId;
    case kBlockDivided:
        goto blockDivided;
    case kCheckBlocks:
        goto checkBlocks;
    case kBackOne:
        goto backOne;
    case kStoreStart:
        goto storeStart;
    case kOtherBlock:
        goto otherBlock;
    case kAfterIndexOfMadr:
        goto afterIndexOfMadr;
    case kAfterIndexOfStart:
        goto afterIndexOfStart;
    case kSizeDivided:
        goto sizeDivided;
    case kCheckBlocks2:
        goto checkBlocks2;
    case kStoreStart2:
        goto storeStart2;
    case kRestartD3:
        goto restartD3;
    case kHaveD3Qwc:
        goto haveD3Qwc;
    case kAfterSetD3CHCR:
        goto afterSetD3CHCR;
    case kIpu:
        goto ipu;
    case kWaitIpuIdle:
        goto waitIpuIdle;
    case kWaitIpuIdle2:
        goto waitIpuIdle2;
    case kRestartD4:
        goto restartD4;
    case kAfterSetD4CHCR:
        goto afterSetD4CHCR;
    case kRestoreCtrl:
        goto restoreCtrl;
    case kAfterSignalSema:
        goto afterSignalSema;
    default:
        return;
    }
    call.open64(0x80, {{s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x70}, {s4, 0x40}, {s1, 0x10}});
    {
        const uint64_t viBuf = viBufArg.full();
        const uint32_t envIpuBp = as<ViBuf>(static_cast<uint32_t>(viBuf))->envIpuBp;
        const uint32_t envD4Madr = as<ViBuf>(static_cast<uint32_t>(viBuf))->envD4Madr;
        const uint32_t ifcRaw = envIpuBp >> 8;
        const uint64_t ipuBitPos = wide(envIpuBp) & 0x7full;
        const uint32_t fpRaw = envIpuBp >> 16;
        const uint64_t ipuIfc = wide(ifcRaw) & 0xfull;
        const uint64_t ipuFp = wide(fpRaw) & 0x3ull;
        const uint32_t envD4Qwc = as<ViBuf>(static_cast<uint32_t>(viBuf))->envD4Qwc;
        const uint32_t bufferedQwc = static_cast<uint32_t>(ipuFp) + static_cast<uint32_t>(ipuIfc);
        const uint32_t envD4Chcr = as<ViBuf>(static_cast<uint32_t>(viBuf))->envD4Chcr;
        const uint32_t bufferedBytes = bufferedQwc << 4;
        const uint32_t sema = as<ViBuf>(static_cast<uint32_t>(viBuf))->sema;
        const uint32_t restartMadr = envD4Madr - bufferedBytes;
        const uint32_t restartQwc = envD4Qwc + bufferedQwc;
        const uint64_t restartChcr = wide(envD4Chcr) | 0x100ull;
        const uint32_t envD4Tadr = as<ViBuf>(static_cast<uint32_t>(viBuf))->envD4Tadr;
        call.leave(v0, bufferedQwc);
        call.leave(v1, bufferedBytes);
        call.leave(a0, sema);
        call.leave(a1, envD4Chcr);
        call.leave(a2, envD4Qwc);
        call.leave(a3, envD4Madr);
        videoBuf.setFull(viBuf);
        restartAddr = restartMadr;
        call.leave64(s3, restartChcr);
        call.leave(s4, envD4Tadr);
        call.leave(s5, restartQwc);
        call.leave64(s6, ipuBitPos);
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    {
        data = as<ViBuf>(videoBuf)->data;
        madrBeforeData = restartAddr.full() < wide(data);
        call.leave(v0, madrBeforeData);
        call.leave(a3, data);
        call.leave(t0, 0xfff0000);
    }
    if (wide(madrBeforeData) != 0)
    {
        {
            const uint32_t n = as<ViBuf>(videoBuf)->n;
            const uint32_t tag = as<ViBuf>(videoBuf)->tag;
            const uint32_t bytesBeforeData = data - restartAddr;
            ringBytes = n << 11;
            envD4Madr2 = as<ViBuf>(videoBuf)->envD4Madr;
            const uint32_t qwcBeforeData = bytesBeforeData >> 4;
            const uint64_t tagPhysical = wide(tag) & 0xfffffffull;
            const uint32_t wrappedMadr = restartAddr + ringBytes;
            call.leave(v0, bytesBeforeData);
            call.leave(v1, tag);
            call.leave(a0, 0);
            ringBlocks = n;
            call.leave(a2, ringBytes);
            physMask28.setFull(0xfffffffull);
            call.leave(t1, envD4Madr2);
            restartAddr = wrappedMadr;
            call.leave64(s4, tagPhysical);
            call.leave(s5, qwcBeforeData);
        }
        if (wide(envD4Madr2) != wide(data))
        {
            {
                const uint32_t ringEnd = data + ringBytes;
                madrDiffEnd = wide(envD4Madr2) ^ wide(ringEnd);
                call.leave64(v0, madrDiffEnd);
                call.leave(a0, 3);
            }
            if (madrDiffEnd == 0)
                chainTagId.setFull(0);
        }
    tagId:
        startBlock = as<ViBuf>(videoBuf)->dmaStart;
        tagIdHigh = chainTagId << 28;
        savedD4Chcr = as<ViBuf>(videoBuf)->envD4Chcr;
        if (ringBlocks.full() == 0)
        {
            ctx->pc = 0x202c30;
            bozo_break(call.ram, call.ctx, call.rt, 0x7);
        }
    blockDivided:
        call.leave(v0, ringBlocks - startBlock);
        bozo::div(ctx->hi, ctx->lo, call.reg(v0), ringBlocks);
        {
            const uint64_t chcrLow28 = savedD4Chcr.full() & physMask28.full();
            chcrWithTagId = chcrLow28 | tagIdHigh.full();
            call.leave64(v1, chcrWithTagId);
        }
        hi = ctx->hi;
        call.leave64(v0, hi);
        call.leave64(s3, chcrWithTagId | 0x100ull);
        if (static_cast<int64_t>(hi) >= 0)
        {
            if (ringBlocks.full() == 0)
            {
                ctx->pc = 0x202c54;
                bozo_break(call.ram, call.ctx, call.rt, 0x7);
            }
        checkBlocks:
            {
                const uint32_t dmaN = as<ViBuf>(videoBuf)->dmaN;
                inQueuedBlocks = static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(wide(dmaN));
                call.leave(v0, inQueuedBlocks);
                call.leave(v1, dmaN);
            }
            if (wide(inQueuedBlocks) != 0)
            {
                call.leave(v1, as<ViBuf>(videoBuf)->envD3Madr);
                goto haveD3Qwc;
            }
            call.leave(v0, ringBlocks - 0x1);
        }
        else
        {
        backOne:
            queuedCount = as<ViBuf>(videoBuf)->dmaN;
            newStart = ringBlocks - 0x1;
        }
    storeStart:
        newBlockCount = queuedCount + 1;
        as<ViBuf>(videoBuf)->dmaStart = newStart;
        as<ViBuf>(videoBuf)->dmaN = newBlockCount;
    }
    else
    {
    otherBlock:
        if (call.callGuest(8, kGetFIFOindex, kAfterIndexOfMadr, {argIn(a1, as<ViBuf>(videoBuf)->envD4Madr), argIn64(a0, videoBuf.full())})) return;
    afterIndexOfMadr:
        madrIndex.setFull(fifoIndex.full());
        if (call.callGuest(8, kGetFIFOindex, kAfterIndexOfStart, {argIn64(a0, videoBuf.full()), argIn64(a1, restartAddr.full())})) return;
    afterIndexOfStart:
        startIndex.setFull(call.reg64(v0));
        call.leave(t1, 0xfff0000);
        if (madrIndex.full() != startIndex.full())
        {
            {
                const uint32_t n2 = as<ViBuf>(videoBuf)->n;
                const uint32_t data2 = as<ViBuf>(videoBuf)->data;
                const uint32_t envD4Madr3 = as<ViBuf>(videoBuf)->envD4Madr;
                ringBytes2 = n2 << 11;
                d4Madr = envD4Madr3;
                call.leave(v1, ringBytes2);
                ringData = data2;
                call.leave(t3, 3);
                blockSize = n2;
            }
            if (wide(ringBytes2) == 0)
            {
                ctx->pc = 0x202cc8;
                bozo_break(call.ram, call.ctx, call.rt, 0x7);
            }
        sizeDivided:
            call.leave(a3, startIndex + blockSize);
            madrOffset = d4Madr - ringData;
            dmaStart = as<ViBuf>(videoBuf)->dmaStart;
            call.leave(a0, dmaStart);
            bozo::divu(ctx->hi, ctx->lo, madrOffset, call.reg(v1));
            {
                const uint32_t dmaN2 = as<ViBuf>(videoBuf)->dmaN;
                blocksFromStart = call.reg(a3) - dmaStart;
                const uint32_t madrBlockOffset = madrIndex << 11;
                dmaStartPlusDmaN2 = dmaStart + dmaN2;
                const uint32_t madrBlockAddr = ringData + madrBlockOffset;
                addrMask = call.reg64(t1) | 0xffffull;
                const uint32_t envD4Chcr2 = as<ViBuf>(videoBuf)->envD4Chcr;
                const uint32_t bytesToStart = madrBlockAddr - restartAddr;
                tag2 = as<ViBuf>(videoBuf)->tag;
                const uint32_t qwcToStart = bytesToStart >> 4;
                chcrMasked = wide(envD4Chcr2) & addrMask;
                call.leave(v0, dmaStartPlusDmaN2);
                call.leave(v1, bytesToStart);
                call.leave64(a0, chcrMasked);
                call.leave(a3, blocksFromStart);
                call.leave64(t1, addrMask);
                call.leave(t2, tag2);
                blocksQueued = dmaN2;
                call.leave(s5, qwcToStart);
            }
            hi2 = ctx->hi;
            call.leave64(a1, hi2);
            bozo::div(ctx->hi, ctx->lo, dmaStartPlusDmaN2, blockSize);
            {
                madrInRing = ringData + static_cast<uint32_t>(hi2);
                const uint32_t madrTagOffset = madrIndex << 4;
                const uint32_t madrTagAt = madrTagOffset + tag2;
                const uint64_t madrTagPhysical = wide(madrTagAt) & addrMask;
                call.leave(v0, madrTagAt);
                call.leave(a1, madrInRing);
                call.leave64(s4, madrTagPhysical);
            }
            hi3 = ctx->hi;
            call.leave64(a2, hi3);
            bozo::div(ctx->hi, ctx->lo, blocksFromStart, blockSize);
            {
                const uint32_t startBlockOffset = static_cast<uint32_t>(hi3) << 11;
                const uint32_t startBlockAddr = ringData + startBlockOffset;
                sameBlockTest = wide(madrInRing) ^ wide(startBlockAddr);
                call.leave64(a1, sameBlockTest);
                call.leave(a2, startBlockOffset);
                call.leave(t0, startBlockAddr);
            }
            if (sameBlockTest == 0)
                call.leave64(t3, 0);
            {
                const uint32_t tagIdField = call.reg(t3) << 28;
                chcrWithTagId2 = chcrMasked | wide(tagIdField);
                call.leave64(a0, chcrWithTagId2);
                call.leave(t3, tagIdField);
            }
            hi4 = ctx->hi;
            call.leave64(v0, hi4);
            call.leave64(s3, chcrWithTagId2 | 0x100ull);
            if (static_cast<int64_t>(hi4) >= 0)
            {
                if (blockSize.full() == 0)
                {
                    ctx->pc = 0x202d50;
                    bozo_break(call.ram, call.ctx, call.rt, 0x7);
                }
            checkBlocks2:
                call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(blocksQueued.full()));
                if (call.reg64(v0) != 0)
                {
                    call.leave(v1, as<ViBuf>(videoBuf)->envD3Madr);
                    goto haveD3Qwc;
                }
            }
        storeStart2:
            newDmaN = blocksQueued + 1;
            as<ViBuf>(videoBuf)->dmaStart = startIndex;
            as<ViBuf>(videoBuf)->dmaN = newDmaN;
        }
    }
restartD3:
    savedD3Madr = as<ViBuf>(videoBuf)->envD3Madr;
haveD3Qwc:
    if (savedD3Madr.full() == 0)
    {
        call.leave(v0, as<ViBuf>(videoBuf)->dmaN);
    }
    else
    {
        envD3Qwc = as<ViBuf>(videoBuf)->envD3Qwc;
        {
            const bool c = wide(envD3Qwc) == 0;
            call.leave(v0, 0x10000000);
            if (!c)
            {
                {
                    d3MadrAt.setFull(0x1000b010ull);
                    call.leave64(a0, 0x1000b020ull);
                }
                tmb::decomp::lifted::st<uint32_t>(call, d3MadrAt, savedD3Madr);
                envD3Qwc2 = as<ViBuf>(videoBuf)->envD3Qwc;
                call.leave(v1, envD3Qwc2);
                tmb::decomp::lifted::st<uint32_t>(call, d3QwcAt, call.reg(v1));
                {
                    const uint32_t envD3Chcr = as<ViBuf>(videoBuf)->envD3Chcr;
                    const uint64_t chcr = wide(envD3Chcr) | 0x100ull;
                    if (call.callGuest(8, kSetD3CHCR, kAfterSetD3CHCR, {argIn64(a0, chcr)})) return;
                }
            }
        }
    afterSetD3CHCR:
        queuedBlocks = as<ViBuf>(videoBuf)->dmaN;
    }
ipu:
    call.leave(v1, 0x10000000);
    if (queuedBlocks.full() != 0)
    {
        ipuCtrlAt.setFull(0x10000000ull | 0x2010ull);
        while (true)
        {
    waitIpuIdle:
            ipuCtrl = tmb::decomp::lifted::ld<uint32_t>(call, ipuCtrlAt);
            if (static_cast<int64_t>(ipuCtrl.full()) >= 0)
                break;
            if (call.checkpoint(32, kWaitIpuIdle)) return;
        }
        {
            ipuCmdAt.setFull(0x10002000ull);
            call.leave64(v1, 0x10002010ull);
        }
        tmb::decomp::lifted::st<uint32_t>(call, ipuCmdAt, call.reg(s6));
        while (true)
        {
    waitIpuIdle2:
            ipuCtrl = tmb::decomp::lifted::ld<uint32_t>(call, ipuCtrlAt);
            if (static_cast<int64_t>(ipuCtrl.full()) >= 0)
                break;
            if (call.checkpoint(32, kWaitIpuIdle2)) return;
        }
    }
restartD4:
    {
        d4MadrAt.setFull(0x1000b410ull);
        call.leave64(a0, 0x1000b430ull);
    }
    tmb::decomp::lifted::st<uint32_t>(call, d4MadrAt, restartAddr);
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, d4TadrAt, call.reg(s4));
    d4QwcAt.setFull(call.reg64(v0) | 0xb420ull);
    tmb::decomp::lifted::st<uint32_t>(call, d4QwcAt, call.reg(s5));
    dmaN3 = as<ViBuf>(videoBuf)->dmaN;
    call.leave(v1, dmaN3);
    if (wide(dmaN3) == 0)
    {
        call.leave(v0, as<ViBuf>(videoBuf)->envIpuCtrl);
    }
    else
    {
        if (call.callGuest(8, kSetD4CHCR, kAfterSetD4CHCR, {argIn64(a0, call.reg64(s3))})) return;
    afterSetD4CHCR:
        savedIpuCtrl = as<ViBuf>(videoBuf)->envIpuCtrl;
    }
restoreCtrl:
    {
        ipuCtrlAt.setFull(0x10002010ull);
        call.leave(a0, 1);
    }
    tmb::decomp::lifted::st<uint32_t>(call, ipuCtrlAt, savedIpuCtrl);
    as<ViBuf>(videoBuf)->isActive = call.reg(a0);
    if (call.callGuest(8, kSignalSema, kAfterSignalSema, {argIn(a0, as<ViBuf>(videoBuf)->sema)})) return;
afterSignalSema:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x202b68, 0x202bd4u, 0x202c20u, 0x202c34u, 0x202c58u, 0x202c70u, 0x202c78u, 0x202c88u, 0x202c94u, 0x202ca4u, 0x202cccu, 0x202d54u, 0x202d60u, 0x202d6cu, 0x202d70u, 0x202da8u, 0x202dacu, 0x202db8u, 0x202de8u, 0x202e04u, 0x202e3cu, 0x202e40u, 0x202e5cu);
TMB_WAITS(0x202b68);

// int viBufDelete(ViBuf *viBuf): setD4_CHCR(5); D4_QWC, D4_MADR, D4_TADR (0x1000b420, b410, b430) = 0;
// DeleteSema(sema (+0x40)). Returns 1.
TMB_ROUTINE(0x202e88, "viBufDelete__FP5ViBuf", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetD4CHCR = 0x2024e8, kDeleteSema = 0x2235b0, kAfterSetD4CHCR = 0x202ea0, kAfterDeleteSema = 0x202ecc
    };
    const RegVar d4TadrAt{call, v0}; // v0, role 5
    const RegVar d4QwcAt{call, v1}; // v1, role 2
    const RegVar d4MadrAt{call, a0}; // a0, role 3
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSetD4CHCR:
        goto afterSetD4CHCR;
    case kAfterDeleteSema:
        goto afterDeleteSema;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    call.move(s0, a0);
    if (call.callGuest(8, kSetD4CHCR, kAfterSetD4CHCR, {argIn(a0, 5)})) return;
afterSetD4CHCR:
    {
        d4QwcAt.setFull(0x1000b420ull);
        call.leave64(a0, 0x1000b410ull);
    }
    tmb::decomp::lifted::st<uint32_t>(call, d4QwcAt, 0);
    call.leave(v0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, d4MadrAt, 0);
    d4TadrAt.setFull(call.reg64(v0) | 0xb430ull);
    tmb::decomp::lifted::st<uint32_t>(call, d4TadrAt, 0);
    if (call.callGuest(8, kDeleteSema, kAfterDeleteSema, {argIn(a0, as<VideoDec>(call.reg(s0) - 0x48)->sema)})) return;
afterDeleteSema:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x202e88, 0x202ea0u, 0x202eccu);
TMB_WAITS(0x202e88);

// int viBufIsActive(ViBuf *f): isActive (+0x44), read under the semaphore.
TMB_ROUTINE(0x202ee0, "viBufIsActive__FP5ViBuf", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSignalSema = 0x2235c0, kWaitSema = 0x2235e0, kAfterWaitSema = 0x202efc, kAfterSignalSema = 0x202f08
    };
    const RegVar viBufArg{call, a0}; // a0, role 0
    uint32_t viBuf = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kAfterSignalSema:
        goto afterSignalSema;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        {
            const uint64_t viBuf2 = viBufArg.full();
            const uint32_t sema = as<ViBuf>(static_cast<uint32_t>(viBuf2))->sema;
            const uint64_t viBuf64 = viBuf2;
            viBuf = static_cast<uint32_t>(viBuf64);
            call.leave(a0, sema);
            call.leave64(s0, viBuf64);
        }
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    call.leave(a0, as<ViBuf>(viBuf)->sema);
    call.leave(s1, as<ViBuf>(viBuf)->isActive);
    if (call.callGuest(8, kSignalSema, kAfterSignalSema)) return;
afterSignalSema:
    call.move(v0, s1);
    return finish();
}
TMB_RESUMES(0x202ee0, 0x202efcu, 0x202f08u);
TMB_WAITS(0x202ee0);

// int viBufCount(ViBuf *f): the bytes queued, under the semaphore: dmaN (+0x10) * 2048 + readBytes (+0x14).
TMB_ROUTINE(0x202f20, "viBufCount__FP5ViBuf", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSignalSema = 0x2235c0, kWaitSema = 0x2235e0, kAfterWaitSema = 0x202f3c, kAfterSignalSema = 0x202f54
    };
    const RegVar viBufArg{call, a0}; // a0, role 0
    uint32_t viBuf = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kAfterSignalSema:
        goto afterSignalSema;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        {
            const uint64_t videoDec = viBufArg.full();
            const uint32_t sema = as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->sema;
            const uint64_t videoDec64 = videoDec;
            viBuf = static_cast<uint32_t>(videoDec64);
            call.leave(a0, sema);
            call.leave64(s0, videoDec64);
        }
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    {
        const uint32_t dmaN = as<VideoDec>(viBuf - 0x48)->dmaN;
        const uint32_t readBytes = as<VideoDec>(viBuf - 0x48)->readBytes;
        const uint32_t dmaBytes = dmaN << 11;
        const uint32_t sema2 = as<VideoDec>(viBuf - 0x48)->sema;
        const uint32_t countBytes = dmaBytes + readBytes;
        call.leave(v0, readBytes);
        call.leave(a0, sema2);
        call.leave(s1, countBytes);
    }
    if (call.callGuest(8, kSignalSema, kAfterSignalSema)) return;
afterSignalSema:
    call.move(v0, s1);
    return finish();
}
TMB_RESUMES(0x202f20, 0x202f3cu, 0x202f54u);
TMB_WAITS(0x202f20);

// int viBufFlush(ViBuf *f): under the semaphore: readBytes (+0x14) rounded up to whole 2 KB blocks (signed); SignalSema
// is the tail call.
TMB_ROUTINE(0x202f70, "viBufFlush__FP5ViBuf", calls, none)
{
    uint32_t readRoundUp;
    uint32_t roundUpNonNeg;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kWaitSema = 0x2235e0, kAfterWaitSema = 0x202f88
    };
    const RegVar roundedBytes{call, v1}; // v1, role 3
    const RegVar viBufArg{call, a0}; // a0, role 0
    uint32_t viBuf = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        {
            const uint64_t videoDec = viBufArg.full();
            const uint32_t sema = as<VideoDec>(static_cast<uint32_t>(videoDec) - 0x48)->sema;
            const uint64_t videoDec64 = videoDec;
            viBuf = static_cast<uint32_t>(videoDec64);
            call.leave(a0, sema);
            call.leave64(s0, videoDec64);
        }
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    {
        const uint32_t readBytes = as<VideoDec>(viBuf - 0x48)->readBytes;
        const uint32_t sema2 = as<VideoDec>(viBuf - 0x48)->sema;
        readRoundUp = readBytes + 0x7ff;
        const uint64_t savedRa = as<ViBufFlushFrame>(call.sp())->savedRa;
        roundUpNonNeg = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(readRoundUp));
        const uint32_t readRoundUpAlt = readBytes + 0xffe;
        call.leave(v0, roundUpNonNeg);
        call.leave(v1, readRoundUpAlt);
        call.leave(a0, sema2);
        call.leave(a1, readRoundUp);
        call.leave64(ra, savedRa);
    }
    if (wide(roundUpNonNeg) != 0)
        roundedBytes.setFull(wide(readRoundUp));
    {
        const uint32_t readBlocks = static_cast<uint32_t>(static_cast<int32_t>(roundedBytes) >> 11);
        const uint32_t readBytes2 = readBlocks << 11;
        as<VideoDec>(viBuf - 0x48)->readBytes = readBytes2;
        call.leave(v1, readBytes2);
    }
    call.close64(0x20, {{s0, 0}});
    call.tailGuest(0x2235c0);
    return;
}
TMB_RESUMES(0x202f70, 0x202f88u);
TMB_WAITS(0x202f70);

// int viBufModifyPts(ViBuf *f, TimeStamp *new_ts): Sony's ezmpeg fix for time stamps overlapping a new one: from the
// oldest stamp (index (wt_ts - count_ts + n_ts) % n_ts), while stamps remain and new_ts has a length (+0x14), a stamp
// overlapping new_ts's start (in the ring, % buffSize) is cut: its pos moves past the overlap and its len shrinks; one
// cut to nothing is dropped (pts/dts = -1, pos/len = 0 when its pts was set) and count_ts goes down (not below 0).
// Stops at the first stamp that does not overlap. Returns 0. A hand-made frame (s0 saved at sp).
TMB_ROUTINE(0x202fc0, "viBufModifyPts__FP5ViBufP9TimeStamp", calls, none)
{
    uint32_t ts;
    uint32_t len3;
    uint64_t hi;
    uint64_t hi2;
    uint64_t pts;
    uint32_t len4;
    uint32_t len;
    uint32_t len2;
    uint32_t nTs;
    uint32_t pos;
    uint32_t posAhead;
    uint32_t overlapExceeds;
    uint32_t countStillValid;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kNextTs = 0x203040, kOldest = 0x202ff0, kOverlap = 0x20304c, kCut = 0x203074, kDropOne = 0x2030bc, kNoOverlap = 0x2030d4, kNotEmpty = 0x2030dc, kAdvance = 0x2030e0, kAdvanced = 0x2030ec, kRestore = 0x20311c, kFinish = 0x203120
    };
    const RegVar oldestTsRaw{call, v0}; // v0, role 1
    const RegVar tsOffset{call, v0}; // v0, role 3
    const RegVar newTsEnd{call, v0}; // v0, role 6
    const RegVar cutLen{call, v0}; // v0, role 8
    const RegVar lenLeft{call, v0}; // v0, role 9
    const RegVar countBefore{call, v0}; // v0, role 12
    const RegVar nextIndexRaw{call, v0}; // v0, role 15
    const RegVar nextTsOffset{call, v0}; // v0, role 16
    const RegVar overlaps{call, v1}; // v1, role 3
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar tsPos{call, a0}; // a0, role 2
    const RegVar newPosRaw{call, a0}; // a0, role 3
    const RegVar newTsArg{call, a1}; // a1, role 0
    const RegVar queuedCount{call, a1}; // a1, role 1
    const RegVar tsCursor{call, a1}; // a1, role 2
    const RegVar newLen{call, a3}; // a3, role 1
    const RegVar tsLen{call, t0}; // t0, role 1
    const RegVar tsCapacity{call, t1}; // t1, role 1,3
    const RegVar tsIndex{call, t4}; // t4, role 1,2
    const RegVar continueScan{call, t8}; // t8, role 2
    const RegVar ringSize{call, t2}; // t2
    const RegVar videoBuf{call, t3}; // t3
    const RegVar newTimeStamp{call, t5}; // t5
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kOldest:
        goto oldest;
    case kNextTs:
        goto nextTs;
    case kOverlap:
        goto overlap;
    case kCut:
        goto cut;
    case kDropOne:
        goto dropOne;
    case kNoOverlap:
        goto noOverlap;
    case kNotEmpty:
        goto notEmpty;
    case kAdvance:
        goto advance;
    case kAdvanced:
        goto advanced;
    case kRestore:
        goto restore;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x10, {{s0, 0}});
    {
        const uint64_t viBuf = viBufArg.full();
        const uint64_t newTs = newTsArg.full();
        const uint32_t wtTs = as<ViBuf>(static_cast<uint32_t>(viBuf))->wtTs;
        const uint32_t countTs = as<ViBuf>(static_cast<uint32_t>(viBuf))->countTs;
        nTs = as<ViBuf>(static_cast<uint32_t>(viBuf))->nTs;
        const uint32_t wtTsMinusCountTs = wtTs - countTs;
        const uint32_t wtTsMinusCountTsPlusNTs = wtTsMinusCountTs + nTs;
        oldestTsRaw = wtTsMinusCountTsPlusNTs;
        queuedCount = countTs;
        tsCapacity = nTs;
        videoBuf.setFull(viBuf);
        newTimeStamp.setFull(newTs);
        call.leave(t8, 1);
    }
    if (wide(nTs) == 0)
    {
        ctx->pc = 0x202fec;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
oldest:
    bozo::div(ctx->hi, ctx->lo, oldestTsRaw, tsCapacity);
    {
        const uint32_t n = as<ViBuf>(videoBuf)->n;
        const uint32_t ringBytes = n << 11;
        call.leave(v1, n);
        ringSize = ringBytes;
    }
    call.leave64(a0, ctx->hi);
    tsIndex.setFull(call.reg64(a0));
    if (static_cast<int64_t>(queuedCount.full()) <= 0)
        goto restore;
    call.leave(v0, 0x18);
    ts = as<ViBuf>(videoBuf)->ts;
    call.leave(v1, ts);
    tsOffset.setFull(bozo::mult(ctx->hi, ctx->lo, tsIndex, 0x18u));
    {
        const uint32_t timeStamp = ts + tsOffset;
        // type: timeStamp TimeStamp
        len = as<TimeStamp>(timeStamp)->len;
        const uint64_t savedS0 = as<ViBufModifyPtsFrame>(call.sp())->savedS0;
        tsCursor = timeStamp;
        tsLen = len;
        call.leave64(s0, savedS0);
    }
    if (wide(len) == 0)
    {
        call.leave(v0, 0);
        call.leave(sp, call.sp() + 0x10);
        return;
    }
    len3 = as<TimeStamp>(newTimeStamp)->len;
    newLen = len3;
    call.move(s0, v1);
    if (wide(len3) == 0)
        goto restore;
    call.leave(t7, 0);
    call.leave(t6, 0xffffffff);
    call.leave(t9, 0x18);
nextTs:
    // type: a1 TimeStamp
    tsPos = as<TimeStamp>(tsCursor)->pos;
    if (ringSize.full() == 0)
    {
        ctx->pc = 0x203048;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
overlap:
    {
        pos = as<TimeStamp>(newTimeStamp)->pos;
        const uint32_t posPlusRing = tsPos + ringSize;
        posAhead = posPlusRing - pos;
        call.leave(v0, posAhead);
        call.leave(a2, pos);
    }
    bozo::div(ctx->hi, ctx->lo, posAhead, ringSize);
    hi = ctx->hi;
    overlaps = static_cast<int64_t>(hi) < static_cast<int64_t>(newLen.full());
    newTsEnd = pos + newLen;
    if (overlaps.full() != 0)
    {
        if (ringSize.full() == call.reg64(t7))
        {
            ctx->pc = 0x203070;
            bozo_break(call.ram, call.ctx, call.rt, 0x7);
        }
    cut:
        {
            const uint32_t overlapLen = newTsEnd - tsPos;
            overlapExceeds = static_cast<int64_t>(tsLen.full()) < static_cast<int64_t>(wide(overlapLen));
            call.leave(v0, overlapLen);
            call.leave(v1, overlapExceeds);
        }
        if (wide(overlapExceeds) != 0)
            cutLen.setFull(tsLen.full());
        newPosRaw = tsPos + cutLen;
        bozo::div(ctx->hi, ctx->lo, newPosRaw, ringSize);
        lenLeft = tsLen - cutLen;
        // type: a1 TimeStamp
        as<TimeStamp>(tsCursor)->len = lenLeft;
        hi2 = ctx->hi;
        call.leave64(v1, hi2);
        as<TimeStamp>(tsCursor)->pos = static_cast<uint32_t>(hi2);
        if (lenLeft.full() != 0)
            goto notEmpty;
        pts = as<TimeStamp>(tsCursor)->pts;
        call.leave64(v0, pts);
        if (static_cast<int64_t>(pts) < 0)
        {
            call.leave(v0, as<ViBuf>(videoBuf)->countTs);
        }
        else
        {
            as<TimeStamp>(tsCursor)->len = 0;
            as<TimeStamp>(tsCursor)->pts = call.reg64(t6);
            as<TimeStamp>(tsCursor)->dts = call.reg64(t6);
            as<TimeStamp>(tsCursor)->pos = 0;
            countBefore = as<ViBuf>(videoBuf)->countTs;
        }
    dropOne:
        {
            const uint32_t nTs2 = as<ViBuf>(videoBuf)->nTs;
            const uint32_t countTsLess1 = countBefore - 0x1;
            countStillValid = static_cast<int64_t>(call.reg64(t6)) < static_cast<int64_t>(wide(countTsLess1));
            call.leave(v0, countTsLess1);
            call.leave(v1, countStillValid);
            call.leave(t1, nTs2);
        }
        if (wide(countStillValid) == 0)
            call.leave64(v0, 0);
        as<ViBuf>(videoBuf)->countTs = call.reg(v0);
        goto advance;
    }
noOverlap:
    continueScan = 0;
    goto advance;
notEmpty:
    tsCapacity = as<ViBuf>(videoBuf)->nTs;
advance:
    nextIndexRaw = tsIndex + 1;
    if (tsCapacity.full() == call.reg64(t7))
    {
        ctx->pc = 0x2030e8;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
advanced:
    bozo::div(ctx->hi, ctx->lo, nextIndexRaw, tsCapacity);
    call.leave64(v1, ctx->hi);
    tsIndex.setFull(call.reg64(v1));
    if (continueScan.full() != 0)
    {
        nextTsOffset.setFull(bozo::mult(ctx->hi, ctx->lo, tsIndex, call.reg(t9)));
        {
            const uint32_t timeStamp2 = nextTsOffset + call.reg(s0);
            // type: timeStamp2 TimeStamp
            len2 = as<TimeStamp>(timeStamp2)->len;
            call.leave(v0, len2);
            call.leave(a1, timeStamp2);
            call.leave(t0, len2);
        }
        if (wide(len2) == 0)
            goto restore;
        len4 = as<TimeStamp>(newTimeStamp)->len;
        call.leave(v0, len4);
        call.move(a3, v0);
        if (wide(len4) != 0)
        {
            if (call.checkpoint(32, kNextTs)) return;
            goto nextTs;
        }
    }
restore:
    call.leave64(s0, as<ViBufModifyPtsFrame>(call.sp())->savedS0);
finish:
    call.leave(v0, 0);
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x202fc0, 0x202ff0u, 0x203040u, 0x20304cu, 0x203074u, 0x2030bcu, 0x2030d4u, 0x2030dcu, 0x2030e0u, 0x2030ecu, 0x20311cu, 0x203120u);

// int viBufPutTs(ViBuf *viBuf, TimeStamp *timeStamp): under the semaphore: when count_ts (+0x58) < n_ts (+0x54):
// viBufModifyPts(f, ts), and unless both pts and dts are negative the stamp is stored at wt_ts (+0x5c; 0x18 bytes:
// pts, dts, pos, len), count_ts + 1, wt_ts = (wt_ts + 1) % n_ts; returns 1 when stored (or both negative), else 0.
TMB_ROUTINE(0x203130, "viBufPutTs__FP5ViBufP9TimeStamp", calls, none)
{
    uint64_t pts;
    uint64_t dts2;
    uint32_t ts;
    uint64_t hi;
    uint32_t countTs2;
    uint32_t len;
    uint32_t nTs2;
    uint32_t timeStamp;
    uint32_t hasRoom;
    uint32_t wtTsNext;
    uint32_t wtTs;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViBufModifyPts = 0x202fc0, kSignalSema = 0x2235c0, kWaitSema = 0x2235e0, kAfterWaitSema = 0x203158, kAfterViBufModifyPts = 0x203174, kAfterSignalSema = 0x203200, kStore = 0x203190, kStored = 0x2031ec, kRelease = 0x2031f8
    };
    const RegVar writeTsIndex{call, v0}; // v0, role 6
    const RegVar tsOffset{call, v0}; // v0, role 7
    const RegVar newCountTs{call, v0}; // v0, role 10
    const RegVar writeTsOffset{call, v1}; // v1, role 5
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar newPts{call, a0}; // a0, role 5
    const RegVar newTsArg{call, a1}; // a1, role 0
    const RegVar thisViBuf{call, s0}; // s0, role 1
    const RegVar newTimeStamp{call, s1}; // s1, role 1
    uint32_t newTs = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t viBuf = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kAfterViBufModifyPts:
        goto afterViBufModifyPts;
    case kStore:
        goto store;
    case kStored:
        goto stored;
    case kRelease:
        goto release;
    case kAfterSignalSema:
        goto afterSignalSema;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    {
        {
            const uint64_t timeStamp3 = newTsArg.full();
            const uint64_t viBuf2 = viBufArg.full();
            const uint32_t sema = as<ViBuf>(static_cast<uint32_t>(viBuf2))->sema;
            const uint64_t viBuf64 = viBuf2;
            viBuf = static_cast<uint32_t>(viBuf64);
            const uint64_t newTs64 = timeStamp3;
            call.leave(a0, sema);
            thisViBuf.setFull(viBuf64);
            newTimeStamp.setFull(newTs64);
            newTs = newTimeStamp;
            call.leave(s2, 0);
        }
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    {
        const uint32_t countTs = as<ViBuf>(viBuf)->countTs;
        const uint32_t nTs = as<ViBuf>(viBuf)->nTs;
        hasRoom = static_cast<int64_t>(wide(countTs)) < static_cast<int64_t>(wide(nTs));
        const uint64_t viBufSaved = thisViBuf.full();
        call.leave(v0, nTs);
        call.leave(v1, hasRoom);
        call.leave64(a0, viBufSaved);
    }
    if (wide(hasRoom) != 0)
    {
        if (call.callGuest(8, kViBufModifyPts, kAfterViBufModifyPts, {argIn64(a1, newTimeStamp.full())})) return;
    afterViBufModifyPts:
        pts = as<TimeStamp>(newTs)->pts;
        newPts.setFull(pts);
        if (static_cast<int64_t>(pts) >= 0)
        {
            call.leave(v0, as<ViBuf>(viBuf)->wtTs);
        }
        else
        {
            dts2 = as<TimeStamp>(newTs)->dts;
            call.leave64(v0, dts2);
            call.leave(s2, 1);
            if (static_cast<int64_t>(dts2) < 0)
                goto release;
            writeTsIndex = as<ViBuf>(viBuf)->wtTs;
        }
    store:
        call.leave(a3, 0x18);
        ts = as<ViBuf>(viBuf)->ts;
        call.leave(a2, ts);
        tsOffset.setFull(bozo::mult(ctx->hi, ctx->lo, writeTsIndex, 0x18u));
        {
            const uint32_t pos = as<TimeStamp>(newTs)->pos;
            timeStamp = tsOffset + ts;
            // type: timeStamp TimeStamp
            as<TimeStamp>(timeStamp)->pos = pos;
            as<TimeStamp>(timeStamp)->pts = newPts.full();
            wtTs = as<ViBuf>(viBuf)->wtTs;
            len = as<TimeStamp>(newTs)->len;
            call.leave(v0, timeStamp);
            call.leave(v1, pos);
            call.leave(a0, wtTs);
            call.leave(a1, len);
        }
        writeTsOffset.setFull(bozo::mult(ctx->hi, ctx->lo, wtTs, 0x18u));
        {
            const uint32_t timeStamp2 = writeTsOffset + ts;
            const uint64_t dts = as<TimeStamp>(newTs)->dts;
            // type: timeStamp2 TimeStamp
            as<TimeStamp>(timeStamp2)->len = len;
            as<TimeStamp>(timeStamp)->dts = dts;
            const uint32_t wtTs2 = as<ViBuf>(viBuf)->wtTs;
            nTs2 = as<ViBuf>(viBuf)->nTs;
            wtTsNext = wtTs2 + 1;
            countTs2 = as<ViBuf>(viBuf)->countTs;
            call.leave(v0, countTs2);
            call.leave(v1, wtTsNext);
            call.leave(a0, nTs2);
        }
        bozo::div(ctx->hi, ctx->lo, wtTsNext, nTs2);
        newCountTs = countTs2 + 1;
        as<ViBuf>(viBuf)->countTs = newCountTs;
        if (wide(nTs2) == 0)
        {
            ctx->pc = 0x2031e8;
            bozo_break(call.ram, call.ctx, call.rt, 0x7);
        }
    stored:
        hi = ctx->hi;
        call.leave64(a1, hi);
        as<ViBuf>(viBuf)->wtTs = static_cast<uint32_t>(hi);
        call.leave(s2, 1);
    }
release:
    if (call.callGuest(8, kSignalSema, kAfterSignalSema, {argIn(a0, as<ViBuf>(viBuf)->sema)})) return;
afterSignalSema:
    call.move(v0, s2);
    return finish();
}
TMB_RESUMES(0x203130, 0x203158u, 0x203174u, 0x203190u, 0x2031ecu, 0x2031f8u, 0x203200u);
TMB_WAITS(0x203130);

// int viBufGetTs(ViBuf *viBuf, TimeStamp *timeStamp): the stamp for the data the IPU is decoding: the position =
// D4_MADR (0x1000b410) - IPU_BP's (0x10002020) FP + IFC quadwords * 16 + the saved BP (+0x38) bits / 8, wrapped by
// buffSize (divu). ts = {-1, -1}; under the semaphore, of the count_ts stamps from the oldest the first whose range
// holds the position is returned in ts (pts, dts) and removed (pts/dts = -1, count_ts - 1). Returns 1.
TMB_ROUTINE(0x203220, "viBufGetTs__FP5ViBufP9TimeStamp", calls, none)
{
    uint32_t countTs2;
    uint64_t hi;
    uint64_t hi2;
    uint32_t timeStamp;
    uint32_t countTs;
    uint64_t dts;
    uint32_t len;
    uint32_t moreTs;
    uint32_t posAhead;
    uint32_t countBelow2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSignalSema = 0x2235c0, kWaitSema = 0x2235e0, kAfterWaitSema = 0x203298, kAfterSignalSema = 0x203384, kNextTs = 0x2032f0, kPositionDivided = 0x2032bc, kTsDivided = 0x203300, kTsDone = 0x203364, kRelease = 0x20337c
    };
    const RegVar d4MadrAt{call, v0}; // v0, role 1
    const RegVar ipuBp{call, v0}; // v0, role 3
    const RegVar ringData{call, v0}; // v0, role 6
    const RegVar tsBaseIndex{call, v0}; // v0, role 7
    const RegVar tsIndexRaw{call, v0}; // v0, role 8
    const RegVar tsOffset{call, v0}; // v0, role 9
    const RegVar withinTs{call, v0}; // v0, role 10
    const RegVar ipuBpAt{call, v1}; // v1, role 2
    const RegVar ringReadPos{call, v1}; // v1, role 6
    const RegVar viBufArg{call, a0}; // a0, role 0
    const RegVar writeTsIndex{call, a0}; // a0, role 5
    const RegVar newCountTs{call, a0}; // a0, role 9
    const RegVar tsOut{call, a1}; // a1, role 0
    const RegVar tsCapacity{call, t0}; // t0, role 4
    const RegVar tsTried{call, t1}; // t1, role 4
    const RegVar tsQueued{call, t2}; // t2, role 4
    const RegVar tsArray{call, t3}; // t3, role 4
    const RegVar dmaMadr{call, s0}; // s0, role 1
    const RegVar readPosition{call, s0}; // s0, role 2,3,4,5
    const RegVar videoBuf{call, s2}; // s2
    const RegVar ringSize{call, s3}; // s3
    const RegVar timeStampOut{call, s5}; // s5
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {ra, 0x60}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWaitSema:
        goto afterWaitSema;
    case kPositionDivided:
        goto positionDivided;
    case kNextTs:
        goto nextTs;
    case kTsDivided:
        goto tsDivided;
    case kTsDone:
        goto tsDone;
    case kRelease:
        goto release;
    case kAfterSignalSema:
        goto afterSignalSema;
    default:
        return;
    }
    call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {ra, 0x60}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t timeStamp2 = tsOut.full();
        const uint64_t viBuf = viBufArg.full();
        d4MadrAt.setFull(0x1000b410ull);
        call.leave64(v1, 0x10002020ull);
        videoBuf.setFull(viBuf);
        call.leave(s4, 0);
        timeStampOut.setFull(timeStamp2);
    }
    dmaMadr = tmb::decomp::lifted::ld<uint32_t>(call, d4MadrAt);
    ipuBp = tmb::decomp::lifted::ld<uint32_t>(call, ipuBpAt);
    {
        const uint32_t envIpuBp = as<ViBuf>(videoBuf)->envIpuBp;
        const uint32_t ifcRaw = ipuBp >> 8;
        const uint32_t n = as<ViBuf>(videoBuf)->n;
        const uint32_t fpRaw = ipuBp >> 16;
        const uint64_t ipuIfc = wide(ifcRaw) & 0xfull;
        const uint64_t ipuFp = wide(fpRaw) & 0x3ull;
        const uint32_t sema = as<ViBuf>(videoBuf)->sema;
        const uint32_t bufferedQwc = static_cast<uint32_t>(ipuFp) + static_cast<uint32_t>(ipuIfc);
        const uint32_t ringBytes = n << 11;
        const uint32_t bufferedBytes = bufferedQwc << 4;
        const uint64_t bitPos = wide(envIpuBp) & 0x7full;
        const uint32_t ipuReadAddr = dmaMadr - bufferedBytes;
        call.leave(v0, bufferedBytes);
        call.leave64(v1, ipuIfc);
        call.leave(a0, sema);
        call.leave(a1, n);
        readPosition = ipuReadAddr;
        call.leave64(s1, bitPos);
        ringSize = ringBytes;
    }
    if (call.callGuest(8, kWaitSema, kAfterWaitSema)) return;
afterWaitSema:
    {
        const uint32_t bitBytes = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s1)) >> 3);
        as<TimeStamp>(timeStampOut)->dts = 0xffffffffffffffffull;
        const uint32_t readAddrPlusBits = readPosition + bitBytes;
        as<TimeStamp>(timeStampOut)->pts = 0xffffffffffffffffull;
        const uint32_t readAddrPlusRing = readAddrPlusBits + ringSize;
        const uint32_t data = as<ViBuf>(videoBuf)->data;
        ringData = data;
        readPosition = readAddrPlusRing;
        call.leave(s1, bitBytes);
    }
    if (ringSize.full() == 0)
    {
        ctx->pc = 0x2032b8;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
positionDivided:
    countTs2 = as<ViBuf>(videoBuf)->countTs;
    tsQueued = countTs2;
    tsTried = 0;
    readPosition = readPosition - ringData;
    bozo::divu(ctx->hi, ctx->lo, readPosition, ringSize);
    ringReadPos.setFull(ctx->hi);
    writeTsIndex = as<ViBuf>(videoBuf)->wtTs;
    if (static_cast<int64_t>(wide(countTs2)) <= 0)
        goto release;
    {
        const uint32_t nTs = as<ViBuf>(videoBuf)->nTs;
        const uint32_t wtLessCount = writeTsIndex - tsQueued;
        const uint32_t ts = as<ViBuf>(videoBuf)->ts;
        const uint32_t readPosPlusRing = ringReadPos + ringSize;
        const uint32_t oldestTsIndex = wtLessCount + nTs;
        tsBaseIndex = oldestTsIndex;
        tsCapacity = nTs;
        tsArray = ts;
        call.leave(t4, wtLessCount);
        readPosition = readPosPlusRing;
    }
nextTs:
    call.leave(a1, 0x18);
    tsIndexRaw = tsBaseIndex + tsTried;
    if (tsCapacity.full() == 0)
    {
        ctx->pc = 0x2032fc;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
tsDivided:
    bozo::div(ctx->hi, ctx->lo, tsIndexRaw, tsCapacity);
    hi = ctx->hi;
    call.leave64(a0, hi);
    tsOffset.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(hi), call.reg(a1)));
    {
        timeStamp = tsOffset + tsArray;
        // type: timeStamp TimeStamp
        const uint32_t pos = as<TimeStamp>(timeStamp)->pos;
        len = as<TimeStamp>(timeStamp)->len;
        posAhead = readPosition - pos;
        call.leave(v1, posAhead);
        call.leave(a0, len);
        call.leave(a3, timeStamp);
    }
    bozo::div(ctx->hi, ctx->lo, posAhead, ringSize);
    hi2 = ctx->hi;
    withinTs = static_cast<int64_t>(hi2) < static_cast<int64_t>(wide(len));
    call.leave(a2, 0xffffffff);
    if (withinTs.full() != 0)
    {
        {
            const uint64_t pts = as<TimeStamp>(timeStamp)->pts;
            countTs = as<ViBuf>(videoBuf)->countTs;
            as<TimeStamp>(timeStampOut)->pts = pts;
            countBelow2 = static_cast<int64_t>(wide(countTs)) < 2;
            dts = as<TimeStamp>(timeStamp)->dts;
            call.leave(v0, countTs);
            call.leave(v1, countBelow2);
            call.leave(a0, countTs);
            call.leave64(a1, dts);
            call.leave(s4, 1);
        }
        if (wide(countBelow2) == 0)
            call.leave64(v0, 1ull);
        newCountTs = countTs - call.reg(v0);
        as<TimeStamp>(timeStampOut)->dts = dts;
        as<TimeStamp>(timeStamp)->dts = 0xffffffffffffffffull;
        as<ViBuf>(videoBuf)->countTs = newCountTs;
        as<TimeStamp>(timeStamp)->pts = 0xffffffffffffffffull;
    }
tsDone:
    {
        const uint32_t tsIndexNext = tsTried + 1;
        moreTs = static_cast<int64_t>(wide(tsIndexNext)) < static_cast<int64_t>(tsQueued.full());
        call.leave(v0, moreTs);
        call.leave(t1, tsIndexNext);
    }
    if (wide(moreTs) != 0)
    {
        call.leave(v0, call.reg(t4) + tsCapacity);
        if (call.reg64(s4) == 0)
        {
            if (call.checkpoint(32, kNextTs)) return;
            goto nextTs;
        }
    }
release:
    if (call.callGuest(8, kSignalSema, kAfterSignalSema, {argIn(a0, as<ViBuf>(videoBuf)->sema)})) return;
afterSignalSema:
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x203220, 0x203298u, 0x2032bcu, 0x2032f0u, 0x203300u, 0x203364u, 0x20337cu, 0x203384u);
TMB_WAITS(0x203220);
