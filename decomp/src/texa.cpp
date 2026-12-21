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
using tmb::decomp::RegVar;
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

// void texmActivateTextureAsm(int textureIndex, unsigned int *tex0Qword, unsigned int *packet, void *texInfo)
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
    uint32_t binSlots;
    uint32_t binSlots2;
    uint32_t lastUse;
    uint64_t texFormat;
    uint64_t bankIndex;
    uint64_t textureId;
    uint32_t texBinE3;
    uint64_t bankIndex2;
    uint32_t vramWord;
    uint32_t vramWord2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, t8 = 24, t9 = 25, ra = 31
    };
    enum : uint32_t
    {
        kMipLoop = 0x1fbab4, kMipNext = 0x1fbb0c, kMipsResident = 0x1fba94, kSlotSearch = 0x1fbc34, kSkip = 0x1fba20, kDisplayBuffer = 0x1fba28, kActivate = 0x1fba54, kResidentMarked = 0x1fba84, kMipSlotTaken = 0x1fbad4, kMipResident = 0x1fbb3c, kMarkUsed = 0x1fbb64, kNotResident = 0x1fbb8c, kSlotTaken = 0x1fbba4, kTakeSlot = 0x1fbbec, kSlotUsed = 0x1fbc4c, kSlotNext = 0x1fbc64, kSlotFound = 0x1fbc6c, kSlotFreed = 0x1fbcac
    };
    const RegVar dmaCursor{call, t2}; // t2, role 10
    const RegVar bankNumber{call, t3}; // t3, role 14
    const RegVar tex0Bits{call, t5}; // t5, role 1
    const RegVar texVramBase{call, t6}; // t6, role 12
    const RegVar bankOffset{call, v0}; // v0, role 9
    const RegVar binTableAt{call, v1}; // v1, role 11
    const RegVar slotBankOffset{call, a3}; // a3, role 9
    const RegVar texInfoEntry{call, t1}; // t1, role 3
    const RegVar mipCursor{call, t7}; // t7, role 3
    const RegVar slotIndex{call, t8}; // t8, role 9,10
    const RegVar mipBankOffset{call, t9}; // t9, role 6
    const RegVar binSlotsAt{call, t9}; // t9, role 12
    const RegVar slotCursor{call, t9}; // t9, role 13
    const RegVar entryAge{call, s2}; // s2, role 1
    const RegVar slotsRemaining{call, s3}; // s3, role 1,2
    const RegVar victimSlot{call, s3}; // s3, role 3
    const RegVar tex0Qword{call, a1}; // a1
    const RegVar dmaPacket{call, a2}; // a2
    const RegVar hierScratch{call, s0}; // s0
    const RegVar slotUseCounter{call, s1}; // s1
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
    tex0Bits = as<Tex0Qword>(tex0Qword)->tex0;
    if (call.reg64(a0) == 0)
        goto displayBuffer;
    {
        // type: s0 HierScratchpad
        const uint32_t useCounter = as<HierScratchpad>(hierScratch)->useCounter;
        texFormat = 0x3f00000ull & tex0Bits.full();
        call.leave(t2, 0x3f00000);
        call.leave(t3, 0x1b00000);
        call.leave64(t4, texFormat);
        call.leave(t6, 0x2c00000);
        call.leave(t8, useCounter);
    }
    if (0x1b00000ull != texFormat)
    {
        call.leave(t7, 0x2400000);
        if (0x2c00000ull == texFormat)
            goto skip;
        call.leave(t1, call.reg(a0) << 4);
        if (call.reg64(t7) != call.reg64(t4))
            goto activate;
    }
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
        const uint32_t displayBase = call.read<uint32_t>(sym::displayBuffer.address);
        const uint64_t tex0 = 0x28128000ull | wide(displayBase);
        as<Tex0Qword>(tex0Qword)->tex0 = static_cast<uint32_t>(tex0);
        call.leave64(v0, tex0);
        call.leave(v1, sym::displayBuffer.address);
        call.leave(t1, 2);
        call.leave(t2, displayBase);
    }
    {
        const uint32_t target = call.reg(ra);
        as<Tex0Qword>(tex0Qword)->tex0High = 2u;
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
        const uint32_t texInfo2 = call.reg(t1) + call.reg(a3);
        const uint32_t nextUseCount = call.reg(t8) + 1;
        vramWord = as<TexInfo>(texInfo2)->vramWord;
        const uint32_t vramTopBits = vramWord >> 25;
        const uint64_t vramLow = wide(vramWord) & 0x3fffull;
        call.leave64(v1, vramLow);
        texInfoEntry = texInfo2;
        call.leave(t3, vramWord);
        call.leave(t4, vramTopBits);
        call.leave(t8, nextUseCount);
    }
    if (static_cast<int64_t>(wide(vramWord)) >= 0)
        goto notResident;
    {
        const uint64_t highBits = tex0Bits.full() & 0xc000ull;
        const uint64_t lowBits3 = call.reg64(t4) & 0x7ull;
        const uint32_t slot = as<TexInfo>(texInfoEntry)->slot;
        const uint32_t returnSite = call.reg(ra) + 0;
        const uint64_t mergedWord = highBits | call.reg64(v1);
        recursed = true;
        ++innerDepth;
        call.leave64(v0, highBits);
        call.leave64(v1, mergedWord);
        call.leave64(t4, lowBits3);
        call.leave(t7, slot);
        call.leave(t9, returnSite);
        call.leave(ra, 0x1fba84);
    }
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1fba84);
    goto markUsed;
residentMarked:
    as<Tex0Qword>(tex0Qword)->basePointer = call.reg(v1);
    if (call.reg64(t4) == 0)
    {
        const uint32_t target = call.reg(t9);
        // type: s0 HierScratchpad
        as<HierScratchpad>(hierScratch)->useCounter = call.reg(t8);
        if (call.checkpoint(8, target)) return;
        if (bozo_jump(call.ram, call.ctx, call.rt, target)) return;
        call.returnTo(target);
        return;
    }
mipsResident:
    // type: s0 HierScratchpad
    {
        as<HierScratchpad>(hierScratch)->savedRa = call.reg64(t9);
        as<HierScratchpad>(hierScratch)->useCounter = call.reg(t8);
        const uint32_t nextMip = call.reg(a0) + 1;
        const uint32_t mipOffset = nextMip << 4;
        const uint32_t mipAt = call.reg(a3) + mipOffset;
        call.leave(v0, 0);
        call.leave(a0, nextMip);
        call.leave(t1, 0);
        call.leave(t3, mipOffset);
        mipCursor = mipAt;
    }
mipLoop:
    {
        vramWord2 = as<TexInfo>(mipCursor)->vramWord;
        const uint32_t slot2 = as<TexInfo>(mipCursor)->slot;
        const uint64_t vramLow20 = wide(vramWord2) & 0xfffffull;
        call.leave64(v1, 0xfffffull);
        call.leave(t2, slot2);
        call.leave(t5, vramWord2);
        call.leave64(t6, vramLow20);
    }
    if (static_cast<int64_t>(wide(vramWord2)) < 0)
        goto mipResident;
    call.leave(ra, 0x1fbad4);
    call.leave(t3, call.reg(t5) >> 20);
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1fbad4);
    goto takeSlot;
mipSlotTaken:
    {
        const uint32_t uploadPacket = as<TexInfo>(mipCursor)->uploadPacket;
        // type: a2 Vu1DmaPkt
        const uint32_t qwData = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData QwData
        const uint64_t vramBlock = call.reg64(t6) & 0xfc000ull;
        const uint32_t uploadPacketPlus16 = uploadPacket + 0x10;
        call.leave(a3, qwData);
        call.leave(t3, uploadPacketPlus16);
        call.leave64(t6, vramBlock);
        call.leave64(t9, 0xfc000ull);
    }
    tmb::decomp::lifted::ld128(call, (hierScratch + 0xf0), &call.ctx->r[t9]);
    tmb::decomp::lifted::st128(call, call.reg(a3), &call.ctx->r[t9]);
    {
        const uint64_t bitbltDbp = call.reg64(t6) | call.reg64(v1);
        as<QwData>(call.reg(a3))->word1 = call.reg(t3);
        as<TexRecord>(call.reg(t3) - 0x10)->bitbltDbp = static_cast<uint32_t>(bitbltDbp);
        const uint32_t cursor = call.reg(a3) + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor;
        call.leave(a3, cursor);
        call.leave64(t6, bitbltDbp);
    }
mipNext:
    {
        const uint64_t shiftedBlock = call.reg64(t6) << (call.reg(v0) & 63u);
        const uint32_t nextMipAt = call.reg(t7) + 0x10;
        const uint64_t mergedTex0 = call.reg64(t1) | shiftedBlock;
        const uint32_t mipsLeft = call.reg(t4) - 0x1;
        const uint32_t nextMip2 = call.reg(a0) + 1;
        const uint32_t nextMipShift = call.reg(v0) + 0x14;
        call.leave(v0, nextMipShift);
        call.leave(a0, nextMip2);
        call.leave64(t1, mergedTex0);
        call.leave(t4, mipsLeft);
        call.leave64(t6, shiftedBlock);
        call.leave(t7, nextMipAt);
    }
    if (static_cast<int64_t>(call.reg64(t4)) > 0) { if (call.checkpoint(32, kMipLoop)) { return; } goto mipLoop; }
    // type: s0 HierScratchpad
    call.leave(ra, as<HierScratchpad>(hierScratch)->savedRaLow);
    call.move(v0, t1);
    {
        const uint32_t target = call.reg(ra);
        as<Tex0Qword>(tex0Qword)->mipTbp = call.reg64(v0);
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
        binSlots = as<HierScratchpad>(hierScratch)->binSlots;
        const uint32_t bankBits2 = call.reg(t5) >> 20;
        bankIndex2 = wide(bankBits2) & 0x1full;
        call.leave64(v1, bankIndex2);
        call.leave(t3, binSlots);
        call.leave(t9, 0x960);
    }
    mipBankOffset.setFull(bozo::mult(ctx->hi, ctx->lo, 0x960u, static_cast<uint32_t>(bankIndex2)));
    {
        const uint32_t slotOffset = call.reg(t2) << 3;
        const uint32_t binBase = mipBankOffset + binSlots;
        const uint32_t texBinE2 = binBase + slotOffset;
        as<TexBinE>(texBinE2)->lastUse = call.reg(t8);
        call.leave(t2, slotOffset);
        call.leave(t9, texBinE2);
    }
    if (call.checkpoint(32, kMipNext)) return;
    goto mipNext;
markUsed:
    // type: s0 HierScratchpad
    {
        binSlots2 = as<HierScratchpad>(hierScratch)->binSlots;
        const uint32_t bankBits = call.reg(t3) >> 20;
        bankIndex = wide(bankBits) & 0x1full;
        call.leave(v0, 0x960);
        call.leave(t2, binSlots2);
        call.leave64(t6, bankIndex);
    }
    bankOffset.setFull(bozo::mult(ctx->hi, ctx->lo, 0x960u, static_cast<uint32_t>(bankIndex)));
    {
        const uint32_t slotOffset2 = call.reg(t7) << 3;
        const uint32_t binBase2 = bankOffset + binSlots2;
        texBinE3 = binBase2 + slotOffset2;
        call.leave(v0, texBinE3);
        call.leave(t7, slotOffset2);
    }
    {
        const uint32_t target = call.reg(ra);
        as<TexBinE>(texBinE3)->lastUse = call.reg(t8);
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
    as<HierScratchpad>(hierScratch)->useCounter = call.reg(t8);
    call.leave(t3, call.reg(t3) >> 20);
    as<HierScratchpad>(hierScratch)->savedRa = call.reg64(ra);
    call.move(t7, t1);
    call.leave(ra, 0x1fbba4);
    // type: a1 Tex0Qword
    call.leave64(t6, static_cast<uint64_t>(static_cast<int16_t>(as<Tex0Qword>(tex0Qword)->basePointer)));
    recursed = true;
    ++innerDepth;
    bozo::innerCall(call.ram, call.ctx, call.rt, 8, 0x1fbba4);
    goto takeSlot;
slotTaken:
    // type: s0 HierScratchpad
    {
        const uint64_t savedRa = as<HierScratchpad>(hierScratch)->savedRa;
        const uint64_t highBits2 = call.reg64(t6) & 0xc000ull;
        const uint32_t uploadPacket2 = as<TexInfo>(call.reg(t7))->uploadPacket;
        const uint64_t mergedWord2 = highBits2 | call.reg64(v1);
        // type: a2 Vu1DmaPkt
        const uint32_t qwData2 = as<Vu1DmaPkt>(dmaPacket)->cursor;
        // type: qwData2 QwData
        const uint32_t uploadPacket2Plus16 = uploadPacket2 + 0x10;
        call.leave(t2, qwData2);
        call.leave(t3, uploadPacket2Plus16);
        call.leave64(t6, mergedWord2);
        call.leave64(t9, savedRa);
    }
    tmb::decomp::lifted::ld128(call, (hierScratch + 0xf0), &call.ctx->r[t8]);
    tmb::decomp::lifted::st128(call, call.reg(t2), &call.ctx->r[t8]);
    {
        as<TexRecord>(call.reg(t3) - 0x10)->bitbltDbp = texVramBase;
        const uint64_t lowBits3b = call.reg64(t4) & 0x7ull;
        as<QwData>(dmaCursor)->word1 = call.reg(t3);
        const uint32_t cursor2 = dmaCursor + 0x10;
        as<Vu1DmaPkt>(dmaPacket)->cursor = cursor2;
        // type: a1 Tex0Qword
        as<Tex0Qword>(tex0Qword)->basePointer = texVramBase;
        const uint32_t useCounter2 = as<HierScratchpad>(hierScratch)->useCounter;
        call.leave(t2, cursor2);
        call.leave64(t4, lowBits3b);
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
    as<HierScratchpad>(hierScratch)->savedS3 = call.reg(s3);
    as<HierScratchpad>(hierScratch)->savedA3 = call.reg(a3);
    binTableAt = as<HierScratchpad>(hierScratch)->binTable;
    call.leave(a3, 0x960);
    binSlotsAt = as<HierScratchpad>(hierScratch)->binSlots;
    bankNumber.setFull(call.reg64(t3) & 0x1full);
    slotBankOffset.setFull(bozo::mult(ctx->hi, ctx->lo, 0x960u, bankNumber));
    {
        as<HierScratchpad>(hierScratch)->savedS1 = slotUseCounter;
        const uint32_t binOffset = bankNumber << 3;
        as<HierScratchpad>(hierScratch)->savedS2 = call.reg(s2);
        const uint32_t allBinsAt = binTableAt + binOffset;
        const uint32_t bankSlots2 = binSlotsAt + slotBankOffset;
        const uint32_t texAllBins = element<&GameData::texAllBins>(allBinsAt);
        as<HierScratchpad>(hierScratch)->bankSlots = bankSlots2;
        const uint32_t useCounter3 = as<HierScratchpad>(hierScratch)->useCounter;
        call.leave(a3, 0x0u);
        call.leave(t2, 0x0u);
        call.leave(t3, binOffset);
        slotUseCounter = useCounter3;
        slotsRemaining = texAllBins;
        slotIndex = 0x0u;
        slotCursor = bankSlots2;
    }
slotSearch:
    {
        lastUse = as<TexBinE>(slotCursor)->lastUse;
        const uint32_t slotsLeft = slotsRemaining - 0x1;
        const uint32_t slotAge = slotUseCounter - lastUse;
        call.leave(v1, lastUse);
        entryAge = slotAge;
        slotsRemaining = slotsLeft;
    }
    if (wide(lastUse) == 0)
    {
        call.leave(t2, slotIndex + 0);
    }
    else
    {
    slotUsed:
        call.leave(v1, static_cast<int64_t>(call.reg64(a3)) < static_cast<int64_t>(entryAge.full()));
        call.leave(t9, slotCursor + 8);
        slotIndex = slotIndex + 1;
        if (call.reg64(v1) != 0)
        {
            call.leave(t2, slotIndex - 0x1);
            call.leave(a3, entryAge + 0);
        }
    slotNext:
        if (static_cast<int64_t>(slotsRemaining.full()) > 0) { if (call.checkpoint(32, kSlotSearch)) { return; } goto slotSearch; }
    }
slotFound:
    // type: s0 HierScratchpad
    {
        const uint32_t bankSlots = as<HierScratchpad>(hierScratch)->bankSlots;
        const uint32_t slotOffset3 = call.reg(t2) << 3;
        const uint32_t savedT8 = as<HierScratchpad>(hierScratch)->savedT8;
        const uint32_t texBinE = slotOffset3 + bankSlots;
        textureId = static_cast<uint64_t>(static_cast<int16_t>(as<TexBinE>(texBinE)->textureId));
        as<TexBinE>(texBinE)->lastUse = slotUseCounter;
        call.leave64(a3, textureId);
        call.leave(t2, slotOffset3);
        call.leave(s2, 0x7fff);
        victimSlot = texBinE;
        call.leave(t8, savedT8);
    }
    if (textureId != 0)
    {
        const uint32_t texInfoOffset = static_cast<uint32_t>(textureId) << 4;
        const uint32_t texInfo = texInfoOffset + sym::texInfo.address;
        const uint32_t vramFlags = as<TexInfo>(texInfo)->vramFlags;
        const uint64_t vramFlags3 = wide(vramFlags) & 0x7fffull;
        as<TexInfo>(texInfo)->vramFlags = static_cast<uint32_t>(vramFlags3);
        call.leave(t9, sym::texInfo.address);
    }
slotFreed:
    {
        const uint32_t slot3 = call.reg(t2) >> 3;
        as<TexInfo>(call.reg(t7))->slot = slot3;
        const uint64_t vramBase = static_cast<uint64_t>(static_cast<int16_t>(as<TexBinE>(victimSlot)->vramBase));
        // type: t7 TexInfo
        const uint64_t vramBase2 = static_cast<uint64_t>(static_cast<int16_t>(as<TexInfo>(call.reg(t7))->vramBase));
        const uint64_t vramLow2 = 0x3fffull & vramBase;
        as<TexBinE>(victimSlot)->textureId = call.reg(a0);
        const uint64_t vramFlags2 = static_cast<uint64_t>(static_cast<int16_t>(as<TexInfo>(call.reg(t7))->vramFlags));
        const uint64_t vramHigh = vramBase2 & 0xffffffffffffc000ull;
        // type: s0 HierScratchpad
        const uint32_t savedS3 = as<HierScratchpad>(hierScratch)->savedS3;
        const uint64_t vramBase3 = vramLow2 | vramHigh;
        const uint32_t nextIndex = call.reg(s2) + 1;
        as<TexInfo>(call.reg(t7))->vramBase = static_cast<uint32_t>(vramBase3);
        const uint64_t vramFlags4 = vramFlags2 | wide(nextIndex);
        const uint32_t savedS1 = as<HierScratchpad>(hierScratch)->savedS1;
        as<TexInfo>(call.reg(t7))->vramFlags = static_cast<uint32_t>(vramFlags4);
        const uint64_t vramLow3 = vramBase3 & 0x3fffull;
        const uint32_t savedA3 = as<HierScratchpad>(hierScratch)->savedA3;
        call.leave64(v1, vramLow3);
        call.leave(a3, savedA3);
        call.leave64(t2, vramFlags4);
        call.leave(t3, 0xffffc000u);
        slotUseCounter = savedS1;
        call.leave(s3, savedS3);
    }
    {
        const uint32_t target = call.reg(ra);
        call.leave(s2, as<HierScratchpad>(hierScratch)->savedS2);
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
