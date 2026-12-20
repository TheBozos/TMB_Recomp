// TMB decompilation: texa. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/GameData.h"
#include "records/TexBinE.h"
#include "records/TexInfo.h"
using tmb::decomp::records::GameData;
using tmb::decomp::records::TexBinE;
using tmb::decomp::records::TexInfo;
#include "records/Tex0Qword.h"
#include "records/TexRecord.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Tex0Qword;
using tmb::decomp::records::TexRecord;
#include "tmb/decomp/routine.h"
#include "records/QwData.h"
#include "records/Vu1DmaPkt.h"
#include "records/HierScratchpad.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::QwData;
using tmb::decomp::records::Vu1DmaPkt;
using tmb::decomp::records::HierScratchpad;

// texmActivateTextureAsm (hand-written assembly, register calling convention): makes texture a0 resident in VRAM
// for the VU1 packet being built. a0 = the texture index (0: the display buffer), a1 = the TEX0 quadword to fill
// (halfword 0 = its base, +0x20 the doubleword of mip bases), a2 = the VU1 DMA packet (+8 its cursor), a3 = texInfo
// (16 bytes each: +0 the upload chain, +4 the VRAM word: bit 31 resident, bits 25..27 the mip count, 20..24 the VRAM
// bank, 0..13 the base; +8 the slot), s0 = the hierarchy state in the scratchpad (+0x44 the use counter, +0x48 the
// per-bank slot tables, 0x960 bytes each, 8 per slot: last use, texture index, base; +0x7c the slot counts, +0xb8,
// +0xc8 the saved return address, +0xf0 the quadword DMA tag template, +0xa4.. the saved s1..s3, a3). Index 0: a1 =
// 0x28128000 | displayBuffer (TBP0/TBW/PSM of the frame), a1 +4 = 2, return. Formats 0x1b/0x2c/0x24 (TEX0 bits
// 20..25 = PSM... the 0x3f00000 field) return at once. Else the counter ++ and: resident: the slot's last use = the
// counter (subroutine at 0x1fbb64), a1 halfword = its top two bits | base; with mips, each mip level (16 bytes on in
// texInfo) is made resident the same way and the shifted bases or'd into a1 +0x20; not resident (0x1fbb8c): a slot is
// taken (subroutine 0x1fbbec: the least recently used slot of the bank: s3 slots from +0x7c, the oldest entry wins, an
// empty one at once; the evicted texture's resident bit (texInfo +6 & 0x7fff) cleared; the slot records the counter
// and the index; the texture's VRAM word gets the slot's base, bit 15 of the high half set), and the upload is queued:
// the DMA tag template (s0 +0xf0) is copied to the packet with its address word = the chain + 0x10, and the chain's
// TEX0 base halfword (+0x24) set; the same for each mip level. The three internal subroutine calls run in place
// (bozo::innerCall with ra = the return site, returns through the inner-return switch) as the lifted code does; the
// routine returns through t9 / the saved ra (checkpoint, bozo_jump, then returnTo / jumpGuest) exactly as lifted.
TMB_ROUTINE(0x1fb9f0, "texmActivateTextureAsm", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, t8 = 24, t9 = 25, ra = 31
    };
    enum : uint32_t
    {
        kMipLoop = 0x1fbab4, kMipNext = 0x1fbb0c, kMipsResident = 0x1fba94, kSlotSearch = 0x1fbc34, kSkip = 0x1fba20, kDisplayBuffer = 0x1fba28, kActivate = 0x1fba54, kResidentMarked = 0x1fba84, kMipSlotTaken = 0x1fbad4, kMipResident = 0x1fbb3c, kMarkUsed = 0x1fbb64, kNotResident = 0x1fbb8c, kSlotTaken = 0x1fbba4, kTakeSlot = 0x1fbbec, kSlotUsed = 0x1fbc4c, kSlotNext = 0x1fbc64, kSlotFound = 0x1fbc6c, kSlotFreed = 0x1fbcac
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    bool recursed = false;
    uint32_t innerDepth = 0;
    const uint32_t entryRa = call.reg(ra);
    switch (call.from)
    {
    case 0:
        break;
    case kSkip:
        goto skip;
    case kDisplayBuffer:
        goto displayBuffer;
    case kActivate:
        goto activate;
    case kResidentMarked:
        goto residentMarked;
    case kMipsResident:
        goto mipsResident;
    case kMipLoop:
        goto mipLoop;
    case kMipSlotTaken:
        goto mipSlotTaken;
    case kMipNext:
        goto mipNext;
    case kMipResident:
        goto mipResident;
    case kMarkUsed:
        goto markUsed;
    case kNotResident:
        goto notResident;
    case kSlotTaken:
        goto slotTaken;
    case kTakeSlot:
        goto takeSlot;
    case kSlotSearch:
        goto slotSearch;
    case kSlotUsed:
        goto slotUsed;
    case kSlotNext:
        goto slotNext;
    case kSlotFound:
        goto slotFound;
    case kSlotFreed:
        goto slotFreed;
    default:
        return;
    }
    call.leave(t5, as<Tex0Qword>(call.reg(a1))->tex0);
    if (call.reg64(a0) == 0)
        goto displayBuffer;
    {
        // type: s0 HierScratchpad
        const uint32_t useCounter = as<HierScratchpad>(call.reg(s0))->useCounter;
        const uint64_t t4Value = 0x3f00000ull & call.reg64(t5);
        call.leave(t2, 0x3f00000);
        call.leave(t3, 0x1b00000);
        call.leave64(t4, t4Value);
        call.leave(t6, 0x2c00000);
        call.leave(t8, useCounter);
    }
    if (call.reg64(t3) == call.reg64(t4))
        goto skip;
    call.leave(t7, 0x2400000);
    if (call.reg64(t6) == call.reg64(t4))
        goto skip;
    call.leave(t1, call.reg(a0) << 4);
    if (call.reg64(t7) != call.reg64(t4))
        goto activate;
skip:
    {
        const uint32_t target = call.reg(ra);
        if (innerDepth)
        {
            switch (target)
            {
            case kResidentMarked:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kResidentMarked))
                    return;
                goto residentMarked;
            case kMipSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kMipSlotTaken))
                    return;
                goto mipSlotTaken;
            case kSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kSlotTaken))
                    return;
                goto slotTaken;
            default:
                break;
            }
        }
        if (recursed && target != 0x1fba84 && target != 0x1fbad4 && target != 0x1fbba4 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
displayBuffer:
    {
        const uint32_t t2Value = call.read<uint32_t>(sym::displayBuffer.address);
        const uint64_t v0Value = 0x28120000ull | 0x8000ull;
        const uint64_t v0Value2 = v0Value | wide(t2Value);
        as<Tex0Qword>(call.reg(a1))->tex0 = static_cast<uint32_t>(v0Value2);
        call.leave64(v0, v0Value2);
        call.leave(v1, sym::displayBuffer.address);
        call.leave(t1, 2);
        call.leave(t2, t2Value);
    }
    {
        const uint32_t target = call.reg(ra);
        as<Tex0Qword>(call.reg(a1))->tex0High = call.reg(t1);
        if (innerDepth)
        {
            switch (target)
            {
            case kResidentMarked:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kResidentMarked))
                    return;
                goto residentMarked;
            case kMipSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kMipSlotTaken))
                    return;
                goto mipSlotTaken;
            case kSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kSlotTaken))
                    return;
                goto slotTaken;
            default:
                break;
            }
        }
        if (recursed && target != 0x1fba84 && target != 0x1fbad4 && target != 0x1fbba4 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
activate:
    {
        const uint32_t t1Value = call.reg(t1) + call.reg(a3);
        const uint32_t t8Value = call.reg(t8) + 1;
        const uint32_t vramWord = as<TexInfo>(t1Value)->vramWord;
        const uint32_t t4Value2 = vramWord >> 25;
        const uint64_t v1Value = wide(vramWord) & 0x3fffull;
        call.leave64(v1, v1Value);
        call.leave(t1, t1Value);
        call.leave(t3, vramWord);
        call.leave(t4, t4Value2);
        call.leave(t8, t8Value);
    }
    if (static_cast<int64_t>(call.reg64(t3)) >= 0)
        goto notResident;
    {
        const uint64_t v0Value3 = call.reg64(t5) & 0xc000ull;
        const uint64_t t4Value3 = call.reg64(t4) & 0x7ull;
        const uint32_t slot = as<TexInfo>(call.reg(t1))->slot;
        const uint32_t t9Value = call.reg(ra) + 0;
        const uint64_t v1Value2 = v0Value3 | call.reg64(v1);
        recursed = true;
        ++innerDepth;
        call.leave64(v0, v0Value3);
        call.leave64(v1, v1Value2);
        call.leave64(t4, t4Value3);
        call.leave(t7, slot);
        call.leave(t9, t9Value);
        call.leave(ra, 0x1fba84);
    }
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1fba84);
    goto markUsed;
residentMarked:
    as<Tex0Qword>(call.reg(a1))->basePointer = call.reg(v1);
    if (call.reg64(t4) != 0)
        goto mipsResident;
    {
        const uint32_t target = call.reg(t9);
        // type: s0 HierScratchpad
        as<HierScratchpad>(call.reg(s0))->useCounter = call.reg(t8);
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        call.returnTo(target);
        return;
    }
mipsResident:
    // type: s0 HierScratchpad
    {
        as<HierScratchpad>(call.reg(s0))->savedRa = call.reg64(t9);
        as<HierScratchpad>(call.reg(s0))->useCounter = call.reg(t8);
        const uint32_t a0Value = call.reg(a0) + 1;
        const uint32_t t3Value = a0Value << 4;
        const uint32_t t7Value = call.reg(a3) + t3Value;
        call.leave(v0, 0);
        call.leave(a0, a0Value);
        call.leave(t1, 0);
        call.leave(t3, t3Value);
        call.leave(t7, t7Value);
    }
mipLoop:
    {
        const uint32_t vramWord2 = as<TexInfo>(call.reg(t7))->vramWord;
        const uint32_t slot2 = as<TexInfo>(call.reg(t7))->slot;
        const uint64_t v1Value3 = 0xf0000ull | 0xffffull;
        const uint64_t t6Value = wide(vramWord2) & v1Value3;
        call.leave64(v1, v1Value3);
        call.leave(t2, slot2);
        call.leave(t5, vramWord2);
        call.leave64(t6, t6Value);
    }
    if (static_cast<int64_t>(call.reg64(t5)) < 0)
        goto mipResident;
    call.leave(ra, 0x1fbad4);
    call.leave(t3, call.reg(t5) >> 20);
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1fbad4);
    goto takeSlot;
mipSlotTaken:
    {
        const uint32_t uploadPacket = as<TexInfo>(call.reg(t7))->uploadPacket;
        // type: a2 Vu1DmaPkt
        const uint32_t qwData = as<Vu1DmaPkt>(call.reg(a2))->cursor;
        // type: qwData QwData
        const uint64_t t9Value2 = 0xf0000ull | 0xc000ull;
        const uint64_t t6Value2 = call.reg64(t6) & t9Value2;
        const uint32_t t3Value2 = uploadPacket + 0x10;
        call.leave(a3, qwData);
        call.leave(t3, t3Value2);
        call.leave64(t6, t6Value2);
        call.leave64(t9, t9Value2);
    }
    tmb::decomp::lifted::ld128(call, (call.reg(s0) + 0xf0), &call.ctx->r[t9]);
    tmb::decomp::lifted::st128(call, call.reg(a3), &call.ctx->r[t9]);
    {
        const uint64_t t6Value3 = call.reg64(t6) | call.reg64(v1);
        as<QwData>(call.reg(a3))->word1 = call.reg(t3);
        as<TexRecord>(call.reg(t3) - 0x10)->bitbltDbp = static_cast<uint32_t>(t6Value3);
        const uint32_t a3Value = call.reg(a3) + 0x10;
        as<Vu1DmaPkt>(call.reg(a2))->cursor = a3Value;
        call.leave(a3, a3Value);
        call.leave64(t6, t6Value3);
    }
mipNext:
    {
        const uint64_t t6Value4 = call.reg64(t6) << (call.reg(v0) & 63u);
        const uint32_t t7Value2 = call.reg(t7) + 0x10;
        const uint64_t t1Value2 = call.reg64(t1) | t6Value4;
        const uint32_t t4Value4 = call.reg(t4) - 0x1;
        const uint32_t a0Value2 = call.reg(a0) + 1;
        const uint32_t v0Value4 = call.reg(v0) + 0x14;
        call.leave(v0, v0Value4);
        call.leave(a0, a0Value2);
        call.leave64(t1, t1Value2);
        call.leave(t4, t4Value4);
        call.leave64(t6, t6Value4);
        call.leave(t7, t7Value2);
    }
    if (static_cast<int64_t>(call.reg64(t4)) > 0) { if (call.checkpoint(32, kMipLoop)) { return; } goto mipLoop; }
    // type: s0 HierScratchpad
    call.leave(ra, as<HierScratchpad>(call.reg(s0))->savedRaLow);
    call.move(v0, t1);
    {
        const uint32_t target = call.reg(ra);
        as<Tex0Qword>(call.reg(a1))->mipTbp = call.reg64(v0);
        if (innerDepth)
        {
            switch (target)
            {
            case kResidentMarked:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kResidentMarked))
                    return;
                goto residentMarked;
            case kMipSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kMipSlotTaken))
                    return;
                goto mipSlotTaken;
            case kSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kSlotTaken))
                    return;
                goto slotTaken;
            default:
                break;
            }
        }
        if (recursed && target != 0x1fba84 && target != 0x1fbad4 && target != 0x1fbba4 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
mipResident:
    // type: s0 HierScratchpad
    {
        const uint32_t binSlots = as<HierScratchpad>(call.reg(s0))->binSlots;
        const uint32_t v1Value4 = call.reg(t5) >> 20;
        const uint64_t v1Value5 = wide(v1Value4) & 0x1full;
        call.leave64(v1, v1Value5);
        call.leave(t3, binSlots);
        call.leave(t9, 0x960);
    }
    call.leave64(t9, bozo::mult(ctx->hi, ctx->lo, call.reg(t9), call.reg(v1)));
    {
        const uint32_t t2Value2 = call.reg(t2) << 3;
        const uint32_t t9Value3 = call.reg(t9) + call.reg(t3);
        const uint32_t t9Value4 = t9Value3 + t2Value2;
        as<TexBinE>(t9Value4)->lastUse = call.reg(t8);
        call.leave(t2, t2Value2);
        call.leave(t9, t9Value4);
    }
    if (call.checkpoint(32, kMipNext)) return;
    goto mipNext;
markUsed:
    // type: s0 HierScratchpad
    {
        const uint32_t binSlots2 = as<HierScratchpad>(call.reg(s0))->binSlots;
        const uint32_t t6Value5 = call.reg(t3) >> 20;
        const uint64_t t6Value6 = wide(t6Value5) & 0x1full;
        call.leave(v0, 0x960);
        call.leave(t2, binSlots2);
        call.leave64(t6, t6Value6);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t6)));
    {
        const uint32_t t7Value3 = call.reg(t7) << 3;
        const uint32_t v0Value5 = call.reg(v0) + call.reg(t2);
        const uint32_t v0Value6 = v0Value5 + t7Value3;
        call.leave(v0, v0Value6);
        call.leave(t7, t7Value3);
    }
    {
        const uint32_t target = call.reg(ra);
        as<TexBinE>(call.reg(v0))->lastUse = call.reg(t8);
        if (innerDepth)
        {
            switch (target)
            {
            case kResidentMarked:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kResidentMarked))
                    return;
                goto residentMarked;
            case kMipSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kMipSlotTaken))
                    return;
                goto mipSlotTaken;
            case kSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kSlotTaken))
                    return;
                goto slotTaken;
            default:
                break;
            }
        }
        if (recursed && target != 0x1fba84 && target != 0x1fbad4 && target != 0x1fbba4 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
notResident:
    // type: s0 HierScratchpad
    as<HierScratchpad>(call.reg(s0))->useCounter = call.reg(t8);
    call.leave(t3, call.reg(t3) >> 20);
    as<HierScratchpad>(call.reg(s0))->savedRa = call.reg64(ra);
    call.move(t7, t1);
    call.leave(ra, 0x1fbba4);
    // type: a1 Tex0Qword
    call.leave64(t6, static_cast<uint64_t>(static_cast<int16_t>(as<Tex0Qword>(call.reg(a1))->basePointer)));
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1fbba4);
    goto takeSlot;
slotTaken:
    // type: s0 HierScratchpad
    {
        const uint64_t savedRa = as<HierScratchpad>(call.reg(s0))->savedRa;
        const uint64_t t6Value7 = call.reg64(t6) & 0xc000ull;
        const uint32_t uploadPacket2 = as<TexInfo>(call.reg(t7))->uploadPacket;
        const uint64_t t6Value8 = t6Value7 | call.reg64(v1);
        // type: a2 Vu1DmaPkt
        const uint32_t qwData2 = as<Vu1DmaPkt>(call.reg(a2))->cursor;
        // type: qwData2 QwData
        const uint32_t t3Value3 = uploadPacket2 + 0x10;
        call.leave(t2, qwData2);
        call.leave(t3, t3Value3);
        call.leave64(t6, t6Value8);
        call.leave64(t9, savedRa);
    }
    tmb::decomp::lifted::ld128(call, (call.reg(s0) + 0xf0), &call.ctx->r[t8]);
    tmb::decomp::lifted::st128(call, call.reg(t2), &call.ctx->r[t8]);
    {
        as<TexRecord>(call.reg(t3) - 0x10)->bitbltDbp = call.reg(t6);
        const uint64_t t4Value5 = call.reg64(t4) & 0x7ull;
        as<QwData>(call.reg(t2))->word1 = call.reg(t3);
        const uint32_t t2Value3 = call.reg(t2) + 0x10;
        as<Vu1DmaPkt>(call.reg(a2))->cursor = t2Value3;
        // type: a1 Tex0Qword
        as<Tex0Qword>(call.reg(a1))->basePointer = call.reg(t6);
        const uint32_t useCounter2 = as<HierScratchpad>(call.reg(s0))->useCounter;
        call.leave(t2, t2Value3);
        call.leave64(t4, t4Value5);
        call.leave(t8, useCounter2);
    }
    if (call.reg64(t4) != 0) { if (call.checkpoint(32, kMipsResident)) { return; } goto mipsResident; }
    {
        const uint32_t target = call.reg(t9);
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        if (target == entryRa)
        {
            call.returnTo(target);
            return;
        }
        call.jumpGuest(target);
        return;
    }
takeSlot:
    // type: s0 HierScratchpad
    as<HierScratchpad>(call.reg(s0))->savedS3 = call.reg(s3);
    as<HierScratchpad>(call.reg(s0))->savedA3 = call.reg(a3);
    call.leave(v1, as<HierScratchpad>(call.reg(s0))->binTable);
    call.leave(a3, 0x960);
    call.leave(t9, as<HierScratchpad>(call.reg(s0))->binSlots);
    call.leave64(t3, call.reg64(t3) & 0x1full);
    call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), call.reg(t3)));
    {
        as<HierScratchpad>(call.reg(s0))->savedS1 = call.reg(s1);
        const uint32_t t3Value4 = call.reg(t3) << 3;
        as<HierScratchpad>(call.reg(s0))->savedS2 = call.reg(s2);
        const uint32_t v1Value6 = call.reg(v1) + t3Value4;
        const uint32_t t9Value5 = call.reg(t9) + call.reg(a3);
        const uint32_t texAllBins = element<&GameData::texAllBins>(v1Value6);
        as<HierScratchpad>(call.reg(s0))->bankSlots = t9Value5;
        const uint32_t useCounter3 = as<HierScratchpad>(call.reg(s0))->useCounter;
        call.leave(v1, v1Value6);
        call.leave(a3, 0x0u);
        call.leave(t2, 0x0u);
        call.leave(t3, t3Value4);
        call.leave(s1, useCounter3);
        call.leave(s3, texAllBins);
        call.leave(t8, 0x0u);
        call.leave(t9, t9Value5);
    }
slotSearch:
    {
        const uint32_t lastUse = as<TexBinE>(call.reg(t9))->lastUse;
        const uint32_t s3Value = call.reg(s3) - 0x1;
        const uint32_t s2Value = call.reg(s1) - lastUse;
        call.leave(v1, lastUse);
        call.leave(s2, s2Value);
        call.leave(s3, s3Value);
    }
    if (call.reg64(v1) != 0)
        goto slotUsed;
    call.leave(t2, call.reg(t8) + 0);
    goto slotFound;
slotUsed:
    call.leave(v1, static_cast<int64_t>(call.reg64(a3)) < static_cast<int64_t>(call.reg64(s2)));
    call.leave(t9, call.reg(t9) + 8);
    call.leave(t8, call.reg(t8) + 1);
    if (call.reg64(v1) == 0)
        goto slotNext;
    call.leave(t2, call.reg(t8) - 0x1);
    call.leave(a3, call.reg(s2) + 0);
slotNext:
    if (static_cast<int64_t>(call.reg64(s3)) > 0) { if (call.checkpoint(32, kSlotSearch)) { return; } goto slotSearch; }
slotFound:
    // type: s0 HierScratchpad
    {
        const uint32_t bankSlots = as<HierScratchpad>(call.reg(s0))->bankSlots;
        const uint32_t t2Value4 = call.reg(t2) << 3;
        const uint32_t savedT8 = as<HierScratchpad>(call.reg(s0))->savedT8;
        const uint32_t s3Value2 = t2Value4 + bankSlots;
        const uint64_t textureId = static_cast<uint64_t>(static_cast<int16_t>(as<TexBinE>(s3Value2)->textureId));
        as<TexBinE>(s3Value2)->lastUse = call.reg(s1);
        call.leave64(a3, textureId);
        call.leave(t2, t2Value4);
        call.leave(s2, 0x7fff);
        call.leave(s3, s3Value2);
        call.leave(t8, savedT8);
    }
    if (call.reg64(a3) == 0)
        goto slotFreed;
    {
        const uint32_t a3Value2 = call.reg(a3) << 4;
        const uint32_t a3Value3 = a3Value2 + sym::texInfo.address;
        const uint32_t vramFlags = as<TexInfo>(a3Value3)->vramFlags;
        const uint64_t s1Value = wide(vramFlags) & 0x7fffull;
        as<TexInfo>(a3Value3)->vramFlags = static_cast<uint32_t>(s1Value);
        call.leave(a3, a3Value3);
        call.leave(t3, 0x7fff);
        call.leave64(s1, s1Value);
        call.leave(t9, sym::texInfo.address);
    }
slotFreed:
    {
        const uint32_t t2Value5 = call.reg(t2) >> 3;
        as<TexInfo>(call.reg(t7))->slot = t2Value5;
        const uint64_t vramBase = static_cast<uint64_t>(static_cast<int16_t>(as<TexBinE>(call.reg(s3))->vramBase));
        // type: t7 TexInfo
        const uint64_t vramBase2 = static_cast<uint64_t>(static_cast<int16_t>(as<TexInfo>(call.reg(t7))->vramBase));
        const uint64_t s1Value2 = 0x3fffull & vramBase;
        as<TexBinE>(call.reg(s3))->textureId = call.reg(a0);
        const uint64_t vramFlags2 = static_cast<uint64_t>(static_cast<int16_t>(as<TexInfo>(call.reg(t7))->vramFlags));
        const uint64_t a3Value4 = vramBase2 & 0xffffffffffffc000ull;
        // type: s0 HierScratchpad
        const uint32_t savedS3 = as<HierScratchpad>(call.reg(s0))->savedS3;
        const uint64_t v1Value7 = s1Value2 | a3Value4;
        const uint32_t s2Value2 = call.reg(s2) + 1;
        as<TexInfo>(call.reg(t7))->vramBase = static_cast<uint32_t>(v1Value7);
        const uint64_t t2Value6 = vramFlags2 | wide(s2Value2);
        const uint32_t savedS1 = as<HierScratchpad>(call.reg(s0))->savedS1;
        as<TexInfo>(call.reg(t7))->vramFlags = static_cast<uint32_t>(t2Value6);
        const uint64_t v1Value8 = v1Value7 & 0x3fffull;
        const uint32_t savedA3 = as<HierScratchpad>(call.reg(s0))->savedA3;
        call.leave64(v1, v1Value8);
        call.leave(a3, savedA3);
        call.leave64(t2, t2Value6);
        call.leave(t3, 0xffffc000u);
        call.leave(s1, savedS1);
        call.leave(s2, s2Value2);
        call.leave(s3, savedS3);
    }
    {
        const uint32_t target = call.reg(ra);
        call.leave(s2, as<HierScratchpad>(call.reg(s0))->savedS2);
        if (innerDepth)
        {
            switch (target)
            {
            case kResidentMarked:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kResidentMarked))
                    return;
                goto residentMarked;
            case kMipSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kMipSlotTaken))
                    return;
                goto mipSlotTaken;
            case kSlotTaken:
                --innerDepth;
                if (bozo::innerReturn(call.ram, call.ctx, call.rt, kSlotTaken))
                    return;
                goto slotTaken;
            default:
                break;
            }
        }
        if (recursed && target != 0x1fba84 && target != 0x1fbad4 && target != 0x1fbba4 && bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        return;
    }
}
TMB_RESUMES(0x1fb9f0, 0x1fba20u, 0x1fba28u, 0x1fba54u, 0x1fba84u, 0x1fba94u, 0x1fbab4u, 0x1fbad4u, 0x1fbb0cu, 0x1fbb3cu, 0x1fbb64u, 0x1fbb8cu, 0x1fbba4u, 0x1fbbecu, 0x1fbc34u, 0x1fbc4cu, 0x1fbc64u, 0x1fbc6cu, 0x1fbcacu);
TMB_WAITS(0x1fb9f0);
