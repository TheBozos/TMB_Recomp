// TMB decompilation: texm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameData.h"
#include "records/IdMap_578.h"
#include "records/TexBinE.h"
#include "records/TexInfo.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
using tmb::decomp::records::IdMap_578;
using tmb::decomp::records::TexBinE;
using tmb::decomp::records::TexInfo;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/AllocFreeObj.h"
#include "records/RbTreeNode.h"
#include "records/TexFileEntry.h"
#include "records/TexRecord.h"
#include "records/texfile.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::AllocFreeObj;
using tmb::decomp::records::RbTreeNode;
using tmb::decomp::records::TexFileEntry;
using tmb::decomp::records::TexRecord;
using tmb::decomp::records::texfile;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/UShortCell.h"
#include "records/PtrCell.h"
#include "frames/texm.h"
#include "records/QwData.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::UShortCell;
using tmb::decomp::records::PtrCell;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::QwData;

// int texmRestoreCache(QwData *cacheData)
TMB_ROUTINE(0x1fa820, "texmRestoreCache__FP6QwData", leaf, v0)
{
    const uint32_t qwData = call.arg(0);
    const int32_t lastUsedCount = call.read<int32_t>(qwData + 0x44u);
    sdata->texLastUsedCnt = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(lastUsedCount)));
    call.ret(lastUsedCount);
}

// int texmGetTextureDMATagAddress(int textureIndex, unsigned int **dmaTag)
TMB_ROUTINE(0x1f9090, "texmGetTextureDMATagAddress__FiPPUi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t packetAddress = std::bit_cast<int32_t>(as<TexInfo>(((call.arg(0) << 4) + sym::texInfo.address))->uploadPacket);
    as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(packetAddress + 0x10u)));
    call.ret(sym::texInfo.address);

    // The registers the original leaves.
    call.leave(3, packetAddress + 0x10u); // v1
    call.leave(4, ((arg0 << 4) + sym::texInfo.address)); // a0
}

// int texmCacheForAsm(QwData *cacheData)
TMB_ROUTINE(0x1fa7f0, "texmCacheForAsm__FP6QwData", leaf, v0)
{
    const uint32_t qwData = call.arg(0);
    const int32_t texLastUsedCnt = std::bit_cast<int32_t>(sdata->texLastUsedCnt);
    const int32_t texBins = std::bit_cast<int32_t>(sdata->texBins);
    call.write<int32_t>(qwData + 0x44u, static_cast<int32_t>(texLastUsedCnt));
    call.write<int32_t>(qwData + 0x40u, 5052720);
    call.write<int32_t>(qwData + 0x48u, 5068720);
    call.write<int32_t>(qwData + 0x7cu, static_cast<int32_t>(texBins));
    call.ret(sym::texInfo.address);

    // The registers the original leaves.
    call.leave(3, sym::texBinE.address); // v1
    call.leave(5, texLastUsedCnt); // a1
    call.leave(6, texBins); // a2
}

// void texmUpdateLastUsed(int tex): the texture's slot in its bin's table (texBinE: 0x960 bytes a bin, 8 a slot;
// the bin in bits 20..24 of its texInfo word 4, the slot in word 8) stamped with texLastUsedCnt.
TMB_ROUTINE(0x1f9898, "texmUpdateLastUsed__Fi", leaf, none)
{
    const uint32_t info = sym::texInfo + (call.arg(0) << 4);
    // type: info TexInfo
    const uint32_t bin = (as<TexInfo>(info)->vramWord >> 20) & 0x1f;
    const uint32_t slot = as<TexInfo>(info)->slot << 3;
    const uint32_t binOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, bin, 0x960));
    const uint32_t stamp = sdata->texLastUsedCnt;
    const uint32_t at = slot + binOffset + sym::texBinE;
    as<TexBinE>(at)->lastUse = stamp;
    call.leave(2, binOffset);           // v0
    call.leave(3, at);                  // v1
    call.leave(4, sym::texBinE);        // a0
    call.leave(5, stamp);               // a1
    call.leave(6, 0x960);               // a2
}

// int texmPrepTexInfoZero(tGS_DISPFB2 *dispFb)
TMB_ROUTINE(0x1f91d0, "texmPrepTexInfoZero__FP11tGS_DISPFB2", leaf, v0)
{
    const uint32_t tGS_DISPFB2 = call.arg(0);
    const int32_t dispFbWord = call.read<int32_t>(tGS_DISPFB2);
    sdata->displayBuffer = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((dispFbWord & 0x1ffu) << 5))));
    call.ret(((dispFbWord & 0x1ffu) << 5));
}

// int texmGetMipLevels(int textureIndex)
TMB_ROUTINE(0x1f9a10, "texmGetMipLevels__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t texVramWord = std::bit_cast<int32_t>(as<TexInfo>((call.arg(0) << 4) + sym::texInfo.address)->vramWord);
    call.ret(((static_cast<uint32_t>(texVramWord) >> 25) & 0x7u));

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::texInfo.address)); // a0
}

// void __tcf_0(void): the exit-time destructor of texm's static id map (idMap.578): the map's destructor
// (_$_t3map4ZUiZUsZt4less1ZUiZt9allocator1ZUs, jumped to) with the flag 2.
TMB_ROUTINE(0x1f9f50, "__tcf_0", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kMapDestructor = 0x1fb8e8;
    call.jumpGuest(kMapDestructor, {argIn(a0, sym::idMap_578), argIn(a1, 2)});
}
TMB_WAITS(0x1f9f50);

// int texmResCheckForData(char *res): whether the resource holds texture data: the byte + 0xd of the 16-byte record
// at res + the word + 4 * 16 (bits 40..47 of its doubleword + 8) set.
TMB_ROUTINE(0x1fa360, "texmResCheckForData__FPc", leaf, v0)
{
    enum
    {
        v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint64_t kMask = 0xff00ull << 32;
    // type: a0 texfile
    const uint32_t offset = as<texfile>(call.arg(0))->recordOffset << 4;
    const uint32_t record = call.arg(0) + offset;
    const uint64_t bits = as<TexRecord>(record)->format & kMask;
    call.ret(bits != 0 ? 1 : 0);

    // The registers the original leaves.
    call.leave64(v1, bits);
    call.leave(a0, record);
    call.leave(a1, offset);
    call.leave64(a2, kMask);
}
TMB_WAITS(0x1fa360);

// int texmAlreadyGotBin(_texbins *bins, unsigned int size, unsigned short *index): whether one of the 15 bins
// (8 bytes each, the size their word + 4) has the size: its index stored at *index, 1; else 0. a0 the bin's size
// word, v1 the bin.
TMB_ROUTINE(0x1f9e80, "texmAlreadyGotBin__FP8_texbinsUiPUs", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kBin = 0x1f9e88;
    const RegVar binSize{call, v0}; // v0, role 1
    const RegVar binIndex{call, v1}; // v1, role 1,2
    const RegVar binCursor{call, a0}; // a0, role 1
    const RegVar wantedSize{call, a1}; // a1, role 0
    switch (call.from)
    {
    case 0:
        binCursor = call.arg(0) + 0x4;
        binIndex = 0;
        break;
    case kBin:
        break;
    default:
        return;
    }
    // type: a2 UShortCell
    for (;;)
    {
        binSize = call.read<uint32_t>(binCursor);
        if (binSize.full() == wantedSize.full())
        {
            as<UShortCell>(call.arg(2))->value = static_cast<uint16_t>(binIndex);
            call.leave(v0, 1);
            return;
        }
        binIndex = binIndex + 1;
        const bool more = static_cast<int64_t>(binIndex.full()) < 15;
        call.leave(v0, more);
        call.leave(a0, binCursor + 0x8);
        if (!more)
            break;
        if (call.checkpoint(32, kBin))
            return;
    }
    call.leave(v0, 0);
}
TMB_RESUMES(0x1f9e80, 0x1f9e88u);

// unsigned int texmFindNextLargestTexSize(_texbins *bins, unsigned int below, unsigned short *index): the largest
// bin size (the 15 bins' words + 4, compared unsigned) under `below` (0: under 0x100000), its bin's index stored at
// *index; 0 if none. t0 the limit, a3 the best, a1 the bin, a0 its size word.
TMB_ROUTINE(0x1f9eb8, "texmFindNextLargestTexSize__FP8_texbinsUiPUs", calls, v0)
{
    uint32_t texAllBins;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kBin = 0x1f9ed0;
    const RegVar binCursor{call, a0}; // a0, role 1
    const RegVar belowSize{call, a1}; // a1, role 0
    const RegVar binIndex{call, a1}; // a1, role 1,2
    const RegVar indexOut{call, a2}; // a2, role 0
    const RegVar sizeLimit{call, t0}; // t0, role 2
    switch (call.from)
    {
    case 0:
        call.leave(t0, 0x100000);
        binCursor = call.arg(0) + 0x4;
        if (belowSize.full() != 0)
            sizeLimit.setFull(call.reg64(a1));
        call.leave(a3, 0);
        binIndex = 0;
        break;
    case kBin:
        break;
    default:
        return;
    }
    // type: a2 UShortCell
    for (;;)
    {
        texAllBins = element<&GameData::texAllBins>(binCursor);
        call.leave(v1, texAllBins);
        const bool under = wide(texAllBins) < sizeLimit.full();
        const bool larger = call.reg64(a3) < wide(texAllBins);
        call.leave(v0, larger);
        if (under && larger)
        {
            as<UShortCell>(indexOut)->value = static_cast<uint16_t>(binIndex);
            call.move(a3, v1);
        }
        binIndex = binIndex + 1;
        const bool more = static_cast<int64_t>(binIndex.full()) < 15;
        call.leave(v0, more);
        call.leave(a0, binCursor + 0x8);
        if (!more)
            break;
        if (call.checkpoint(32, kBin))
            return;
    }
    call.move(v0, a3);
}
TMB_RESUMES(0x1f9eb8, 0x1f9ed0u);

// int texmMatchingBlkSizeInFirstFile(unsigned int size, _texfile *file): the index of the file's first block (count
// + 0, blocks of 8 bytes from + 0xc, the size their first word) of the size, -1 if none. a1 file + 0xc, a2 the
// block, a3 the count.
TMB_ROUTINE(0x1f9f08, "texmMatchingBlkSizeInFirstFile__FUiP8_texfile", calls, v0)
{
    uint32_t size;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kBlock = 0x1f9f20;
    const RegVar entriesAt{call, a1}; // a1, role 1
    const RegVar blockIndex{call, a2}; // a2, role 1,2
    const RegVar blockCount{call, a3}; // a3, role 1
    switch (call.from)
    {
    case 0:
        blockCount = as<texfile>(call.arg(1))->count;
        blockIndex = 0;
        if (blockCount.full() == 0)
        {
            call.leave(v0, 0xffffffffu);
            return;
        }
        entriesAt = call.arg(1) + 0xc;
        call.leave(v0, 0);
        break;
    case kBlock:
        break;
    default:
        return;
    }
    for (;;)
    {
        // v0 the block's offset (a2 * 8).
        {
            const uint32_t texFileEntry = entriesAt + call.reg(v0);
            size = as<TexFileEntry>(texFileEntry - 0xc)->size;
            call.leave(v0, texFileEntry);
            call.leave(v1, size);
        }
        if (wide(size) == call.reg64(a0))
        {
            call.move(v0, a2);
            return;
        }
        blockIndex = blockIndex + 1;
        const bool more = blockIndex.full() < blockCount.full();
        call.leave(v0, blockIndex << 3);
        if (!more)
            break;
        if (call.checkpoint(32, kBlock))
            return;
    }
    call.leave(v0, 0xffffffffu);
}
TMB_RESUMES(0x1f9f08, 0x1f9f20u);

// unsigned short texmFindVramSpace(int tex): a vram slot for the texture in its bin (texInfo + tex * 16: the bin in
// bits 20..24 of word + 4; texBins: a slot count a bin, 8 bytes each; texBinE: 0x960 bytes a bin, 8 a slot, its
// last-used stamp + 0, owner + 4 (u16), vram address + 6 (u16)): the first slot never used (stamp 0), else the
// one unused longest (texLastUsedCnt - stamp, unsigned, the later of equals). Its owner's texInfo word + 4 loses
// bit 31 (no longer resident); the slot stamped with texLastUsedCnt and given to tex, tex's word + 8 = the slot.
// Returns the slot's vram address. a1 the bin, a2 the slot looked at, a3 texLastUsedCnt, t0 the slot count, t1 the
// slot chosen, t2 its age; t3/t4/t5 0x4d0000; t6 tex * 16, t7 tex.
TMB_ROUTINE(0x1f98e8, "texmFindVramSpace__Fi", calls, v0)
{
    uint32_t lastUse;
    uint32_t texInfoOffset;
    uint32_t texAllBins;
    uint32_t texBins;
    uint32_t firstSlotStamp;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15
    };
    constexpr uint32_t kSlot = 0x1f9958;
    constexpr uint32_t kBinBytes = 0x960;
    const RegVar chosenSlot{call, t1}; // t1, role 3
    const RegVar binOffset{call, v0}; // v0, role 3,7,10
    const RegVar infoVramWord{call, v1}; // v1, role 1
    const RegVar slotOffset{call, v1}; // v1, role 4,6
    const RegVar slotEntryOffset{call, v1}; // v1, role 7
    const RegVar texBinTable{call, a0}; // a0, role 3
    const RegVar binNumber{call, a1}; // a1, role 1
    const RegVar slotIndex{call, a2}; // a2, role 1,2,3
    const RegVar slotCount{call, t0}; // t0, role 1
    const RegVar texInfoSlot{call, t6}; // t6, role 1
    const RegVar texNumber{call, t7}; // t7, role 1
    const RegVar usedCounter{call, a3}; // a3
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kSlot:
        goto slot;
    default:
        return;
    }
    {
        const uint64_t tex = call.reg64(a0);
        texInfoOffset = static_cast<uint32_t>(tex) << 4;
        texBins = sdata->texBins;
        call.leave(a0, texBins);
        call.leave(t5, 0x4d0000);
        texInfoSlot = texInfoOffset;
        texNumber.setFull(tex);
    }
    {
        const uint32_t info = sym::texInfo + texInfoOffset;
        // type: info TexInfo
        infoVramWord = as<TexInfo>(info)->vramWord;
    }
    {
        const uint32_t binIndex = (infoVramWord >> 20) & 0x1f;
        const uint32_t binEntryAt = (binIndex << 3) + texBins;
        texAllBins = element<&GameData::texAllBins>(binEntryAt);
        call.leave(v0, binEntryAt);
        binNumber = binIndex;
        slotIndex = 0;
        slotCount = texAllBins;
        call.leave(t1, 0);
        call.leave(t2, 0);
    }
    if (static_cast<int64_t>(wide(texAllBins)) <= 0)
    {
        usedCounter = sdata->texLastUsedCnt;
        call.leave(t3, 0x4d0000);
        goto chosen;
    }
    call.leave(v0, kBinBytes);
    call.leave(t3, 0x4d0000);
    binOffset.setFull(bozo::mult(ctx->hi, ctx->lo, binNumber, call.reg(v0)));
    {
        const uint32_t texBinETable = sym::texBinE;
        firstSlotStamp = call.read<uint32_t>(binOffset + texBinETable);
        const uint32_t texLastUsedCnt = sdata->texLastUsedCnt;
        call.leave(v0, firstSlotStamp);
        call.leave(v1, texBinETable);
        usedCounter = texLastUsedCnt;
        call.leave64(t4, 0x4d0000ull);
    }
    if (wide(firstSlotStamp) == 0)
        goto chosen;
    call.leave(v1, usedCounter - call.reg(v0));
slot:
    // v1 the slot's age.
    if (call.reg64(v1) < call.reg64(t2))
    {
        call.leave(v0, 1);
        slotIndex = slotIndex + 1;
    }
    else
    {
        call.move(t2, v1);
        call.move(t1, a2);
        slotIndex = slotIndex + 1;
    }
    {
        const bool more = static_cast<int64_t>(slotIndex.full()) < static_cast<int64_t>(slotCount.full());
        {
            const uint32_t hasMoreSlots = more;
            const uint32_t binBytes = kBinBytes;
            call.leave(v0, binBytes);
        }
        if (!more)
            goto chosen;
        slotOffset = slotIndex << 3;
        binOffset.setFull(bozo::mult(ctx->hi, ctx->lo, binNumber, call.reg(v0)));
        {
            const uint32_t texBinETable2 = call.reg(t4) + 0x57b0; // texBinE
            const uint32_t texBinE2 = slotOffset + binOffset + texBinETable2;
            lastUse = as<TexBinE>(texBinE2)->lastUse;
            call.leave(v0, lastUse);
            call.leave(a0, texBinETable2);
        }
        const bool used = wide(lastUse) != 0;
        call.leave(v1, usedCounter - lastUse);
        if (used)
        {
            if (call.checkpoint(32, kSlot))
                return;
            goto slot;
        }
        chosenSlot.setFull(call.reg64(a2));
    }
chosen:
    {
        call.leave(v0, kBinBytes);
        slotOffset = chosenSlot << 3;
        binOffset.setFull(bozo::mult(ctx->hi, ctx->lo, binNumber, call.reg(v0)));
        texBinTable = call.reg(t3) + 0x57b0; // texBinE
        slotEntryOffset = slotOffset + binOffset;
        const uint32_t entry = slotEntryOffset + texBinTable;
        // type: entry TexBinE
        call.leave(a2, entry);
        const uint32_t owner = as<TexBinE>(entry)->textureId;
        call.leave(v0, owner);
        call.leave(v1, owner);
        if (owner != 0)
        {
            {
                const uint32_t texInfoTable = sym::texInfo;
                const uint32_t info = (owner << 4) + sym::texInfo;
                // type: info TexInfo
                const uint32_t vramWord = as<TexInfo>(info)->vramWord & 0x7fffffff;
                as<TexInfo>(info)->vramWord = vramWord;
                call.leave(v1, info);
                call.leave(a0, 0x7fffffff);
                call.leave(a1, texInfoTable);
            }
        }
        as<TexBinE>(entry)->lastUse = usedCounter;
        as<TexBinE>(entry)->textureId = static_cast<uint16_t>(texNumber);
        as<TexInfo>(sym::texInfo + texInfoSlot + 0x8 - 0x8)->slot = chosenSlot;
        call.leave(v0, as<TexBinE>(entry)->vramBase);
    }
}
TMB_RESUMES(0x1f98e8, 0x1f9958u);

// int texmParticleTexture(int tex, QwData *tex0, QwData *tag): a particle texture's TEX0 set up. tex 1000 and up:
// nothing (0). tex 0 or less: the display buffer's (displayBuffer | 0x28128000 in tex0's first word, 2 in its
// second). Else texLastUsedCnt counted up; the texture's header (texInfo word + 0, + 0x20: its doubleword + 0x10
// and word + 0x14 the base pointer, 14 bits at bit 32 / bit 0); resident (texInfo word + 4, bit 31 set): tex0's low
// half's base pointer (bits 0..13) set from the header; else a vram slot found (texmFindVramSpace, kept in
// nextVramAddr) and written to the header's base pointer and to the texture's word + 4 (bits 0..13), the upload's
// GIF tag written at tag (0x50000000, (header + 0x10) & 0x0fffffff, 0, 0x11000000), the word + 4 marked resident
// (bit 31), tex0's base pointer set to the slot; 1. s0 the texInfo entry, s1 the header, s2 tag, s3 tex0.
TMB_ROUTINE(0x1f91e8, "texmParticleTexture__FiP6QwDataT1", calls, v0)
{
    uint32_t uploadPacketPlus32;
    uint32_t isBelow1000;
    uint32_t vramWord;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kFindVramSpace = 0x1f98e8;
    constexpr uint32_t kFound = 0x1f92a8;
    const RegVar texIndex{call, a3}; // a3, role 1
    const RegVar vramSlot{call, v0}; // v0, role 6
    const RegVar particleHeader{call, s1}; // s1, role 1
    const RegVar tex0Qword{call, s3}; // s3, role 1
    uint32_t headerAtSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t tex0ArgSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t texInfoSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t qwData = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFound:
        goto found;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {ra, 0x40}, {s1, 0x10}, {s0, 0}});
    {
        {
            const uint64_t tex = call.reg64(a0);
            isBelow1000 = static_cast<int64_t>(tex) < 1000;
            const uint64_t tex0 = call.reg64(a1);
            const uint64_t tag = call.reg64(a2);
            const uint32_t isBelow1000Copy = isBelow1000;
            const uint64_t texArg = tex;
            const uint64_t tagArg = tag;
            qwData = static_cast<uint32_t>(tagArg);
            const uint64_t tex0Arg = tex0;
            call.leave(v0, isBelow1000Copy);
            texIndex.setFull(texArg);
            call.leave64(s2, tagArg);
            tex0Qword.setFull(tex0Arg);
            tex0ArgSaved = tex0Qword;
        }
    }
    if (wide(isBelow1000) == 0)
    {
        call.leave(v0, 0);
        return finish();
    }
    call.leave(v0, 0x4d0000);
    if (static_cast<int64_t>(texIndex.full()) <= 0)
    {
        const uint32_t displayTex0Word = sdata->displayBuffer | 0x28128000u;
        call.leave(a0, 2);
        as<QwData>(tex0ArgSaved)->word1 = 2;
        call.leave(v0, 0);
        call.leave(v1, displayTex0Word);
        as<QwData>(tex0ArgSaved)->word0 = displayTex0Word;
        return finish();
    }
    {
        {
            {
                const uint32_t texInfoOffset = texIndex << 4;
                const uint32_t texInfoTable = sym::texInfo;
                const uint32_t used = sdata->texLastUsedCnt + 1;
                const uint32_t texInfo = texInfoOffset + sym::texInfo;
                // type: texInfo TexInfo
                const uint32_t uploadPacket = as<TexInfo>(texInfo)->uploadPacket;
                vramWord = as<TexInfo>(texInfo)->vramWord;
                uploadPacketPlus32 = uploadPacket + 0x20;
                sdata->texLastUsedCnt = used;
                const uint32_t vramWordCopy = vramWord;
                texInfoSaved = texInfo;
                const uint32_t headerAt = uploadPacketPlus32;
                call.leave(v1, used);
                call.leave(a0, vramWordCopy);
                call.leave(s0, texInfo);
                particleHeader = headerAt;
                headerAtSaved = particleHeader;
            }
        }
        const uint32_t base = call.read<uint32_t>(uploadPacketPlus32 + 0x14) & 0x3fff;
        call.leave(a1, base);
        const bool absent = static_cast<int64_t>(wide(vramWord)) >= 0;
        call.leave(v0, 0);
        if (!absent)
        {
            const uint32_t half = (as<QwData>(tex0ArgSaved)->half0 & 0xc000u) | base;
            call.leave(v1, half);
            as<QwData>(tex0ArgSaved)->half0 = static_cast<uint16_t>(half);
            return finish();
        }
        if (call.callGuest(8, kFindVramSpace, kFound, {argIn64(a0, texIndex.full())}))
            return;
    }
found:
    // type: s0 TexInfo
    // type: s1 TexRecord 0x20
    {
        // v0 the slot's vram address.
        const uint32_t slot = vramSlot;
        const uint64_t bits = (as<TexRecord>(headerAtSaved - 0x20)->bitbltbuf & 0xffffc000ffffffffull) |
                              (static_cast<uint64_t>(slot & 0x3fff) << 32);
        sdata->nextVramAddr = slot;
        as<TexRecord>(headerAtSaved - 0x20)->bitbltbuf = bits;
        const uint32_t low = call.read<uint16_t>(sym::nextVramAddr) & 0x3fffu;
        call.leave(a2, low);
        const uint32_t marked = (as<TexInfo>(texInfoSaved)->vramWord & 0xffffc000u) | (slot & 0x3fff);
        as<TexInfo>(texInfoSaved)->vramWord = marked;
        call.leave(v0, 1);
        as<QwData>(qwData)->word0 = 0x50000000u;
        const uint32_t header = as<TexInfo>(texInfoSaved)->uploadPacket;
        as<QwData>(qwData)->word3 = 0x11000000u;
        as<QwData>(qwData)->word2 = 0;
        const uint32_t address = (header + 0x10) & 0x0fffffffu;
        as<QwData>(qwData)->word1 = address;
        const uint32_t resident = as<TexInfo>(texInfoSaved)->vramWord | 0x80000000u;
        as<TexInfo>(texInfoSaved)->vramWord = resident;
        const uint32_t half = (as<QwData>(tex0ArgSaved)->half0 & 0xc000u) | low;
        as<QwData>(tex0ArgSaved)->half0 = static_cast<uint16_t>(half);

        // The registers the original leaves.
        call.leave(a1, 0x0fffffff);
        call.leave(a3, 0x11000000);
        call.leave(t0, 0x50000000);
        call.leave(t1, 0x80000000u);
        call.leave(v1, resident);
        call.leave(a0, half);
    }
    finish();
}
TMB_RESUMES(0x1f91e8, 0x1f92a8u);

// void texmLoadTexture(QwData *data): the textures of a loaded texture file set up. The bins sized
// (texmAllocateBinSpace(texAllBins), texBins = texAllBins); iBookmark and the 16 jBookmark words cleared. From the
// record getTexAddr(0) names (its word + 4 * 16 into data), each texture record (16 bytes; its first word >> 2 the
// record's length in quads, 0 ending the list) not flagged (bit 39 of its doubleword + 8): the first one also lays
// out vram: for each bin (texBins: a slot count each, 8 bytes; s1 the bin) its slots (texBinE + (bin + iBookmark) *
// 0x960 + (jBookmark[bin] + slot) * 8) given stamp 0, owner 0 and the vram address nextVramAddr / 64, nextVramAddr
// moved on by the bin's size (+ 4) / 4 ("Texture bin allocation overflow addr %x \n", 0x4f3518, past 0xffff0),
// jBookmark[bin] = the slots laid out; iBookmark = the bins, texmNumTextures = 0. Every one: its half + 0xa
// cleared, texmNumTextures counted ("Texture count at %i\n", 0x4f3548, at 1000), and texmSetupTexture(its index
// (+ 8), 1 << bits 40..43, 1 << bits 44..47, bits 32..37, bits 51..54, the record, bits 48..50, bits 59..63 of the
// doubleword + 8). sp + 0 the first-record flag; s0 the slot; s2 bin * 4; s3 bin * 8; s4 the record; s5 bin + 1;
// s6 getTexAddr's record; s7 jBookmark; fp texBinE; t1 texBins.
TMB_ROUTINE(0x1f8ce0, "texmLoadTexture__FP6QwData", calls, none)
{
    uint32_t firstRecord2;
    uint32_t count2;
    uint32_t count3;
    uint32_t binRow;
    uint32_t nextVramAddr;
    uint32_t jBookmark2;
    uint32_t length;
    uint32_t binEntryAt2;
    uint32_t texAllBins2;
    uint32_t texAllBins4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, fp = 30, ra = 31
    };
    constexpr uint32_t kAllocateBinSpace = 0x1f9a30, kGetTexAddr = 0x1c2650, kPrintf = 0x21d1c8,
                       kSetupTexture = 0x1f8f60;
    constexpr uint32_t kBinOverflow = 0x4f3518, kTextureCount = 0x4f3548;
    constexpr uint32_t kAllocated = 0x1f8d28, kBookmark = 0x1f8d38, kFirstRecord = 0x1f8d5c, kRecord = 0x1f8d88,
                       kBin = 0x1f8dc0, kSlot = 0x1f8de0, kOverflowed = 0x1f8e54, kCounted = 0x1f8ecc,
                       kSetUp = 0x1f8f14;
    const RegVar texBinsAt{call, a2}; // a2, role 3
    const RegVar bookmarkCursor{call, v0}; // v0, role 3
    const RegVar binRowOffset{call, a0}; // a0, role 6
    const RegVar binsPage{call, s0}; // s0, role 1
    const RegVar slotIndex{call, s0}; // s0, role 2,3
    const RegVar bookmarksLeft{call, s1}; // s1, role 1,2
    const RegVar binIndex{call, s1}; // s1, role 3,4
    const RegVar textureData{call, s2}; // s2, role 1
    const RegVar binWordOffset{call, s2}; // s2, role 2,3
    const RegVar binByteOffset{call, s3}; // s3, role 1
    const RegVar texFileList{call, s6}; // s6, role 1
    const RegVar bookmarkTable{call, s7}; // s7, role 1
    const RegVar texRecordAt{call, s4}; // s4
    uint32_t recordCursor = texRecordAt; // what s4 holds (a resume re-enters here)
    uint32_t binOffset = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t firstTexfileSaved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t jBookmarkTableSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t texBinESaved = call.reg(fp); // what fp holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kAllocated:
        goto allocated;
    case kBookmark:
        goto bookmark;
    case kFirstRecord:
        goto firstRecord;
    case kRecord:
        goto record;
    case kBin:
        goto bin;
    case kSlot:
        goto slot;
    case kOverflowed:
        goto overflowed;
    case kCounted:
        goto counted;
    case kSetUp:
        goto setUp;
    default:
        return;
    }
    call.open64(0xb0, {{s2, 0x30}, {s0, 0x10}, {s1, 0x20}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70},
                       {s5, 0x60}, {s4, 0x50}, {s3, 0x40}});
    call.leave(v0, 1);
    textureData.setFull(call.reg64(a0));
    binsPage = 0x4e0000;
    call.leave(a0, sym::texAllBins);
    bookmarksLeft = 15;
    as<TexmLoadTextureFrame>(call.sp())->firstRecord = 1;
    if (call.callGuest(8, kAllocateBinSpace, kAllocated))
        return;
allocated:
    sdata->iBookmark = 0;
    bookmarkCursor = sym::jBookmark + 0x3c;
bookmark:
    // jBookmark's 16 words cleared from the last (v0), s1 counting down.
    element<&GameBss::jBookmark>(bookmarkCursor) = 0;
    bookmarksLeft = bookmarksLeft - 1;
    call.leave(v0, bookmarkCursor - 4);
    if (static_cast<int64_t>(bookmarksLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kBookmark))
            return;
        goto bookmark;
    }
    if (call.callGuest(8, kGetTexAddr, kFirstRecord, {argIn(a0, 0)}))
        return;
firstRecord:
    {
        {
            const uint64_t texfile2 = call.reg64(v0);
            const uint32_t recordOffsetBytes = as<texfile>(static_cast<uint32_t>(texfile2))->recordOffset << 4;
            const uint32_t texBins2 = binsPage + 0xffffedb0u; // texAllBins
            const uint32_t texBinE = sym::texBinE;
            // type: texBinE TexBinE
            sdata->texBins = texBins2;
            const uint32_t jBookmarkTable = sym::jBookmark;
            const uint32_t firstRecordAt = textureData + recordOffsetBytes;
            const uint64_t firstTexfile = texfile2;
            texBinESaved = texBinE;
            call.leave(t1, texBins2);
            texRecordAt = firstRecordAt;
            recordCursor = texRecordAt;
            texFileList.setFull(firstTexfile);
            firstTexfileSaved = texFileList;
            bookmarkTable = jBookmarkTable;
            jBookmarkTableSaved = bookmarkTable;
            call.leave(fp, texBinE);
        }
    }
record:
    {
        // s4 the record.
        call.leave64(v1, 0x8000ull << 24);
        const uint64_t flagged = as<TexRecord>(recordCursor)->format & (0x8000ull << 24);
        call.leave64(v0, flagged);
        if (flagged != 0)
        {
            call.leave(v0, as<TexRecord>(recordCursor)->length);
            goto nextRecord;
        }
        firstRecord2 = as<TexmLoadTextureFrame>(call.sp())->firstRecord;
        call.leave(v0, firstRecord2);
        binIndex = 0;
        if (wide(firstRecord2) == 0)
            goto count;
        count2 = as<texfile>(firstTexfileSaved)->count;
        call.leave(v0, count2);
        as<TexmLoadTextureFrame>(call.sp())->firstRecord = 0;
        if (static_cast<int64_t>(wide(count2)) <= 0)
            goto laidOut;
        call.leave(t1, sdata->texBins);
        texBinsAt.setFull(call.reg64(t1));
    }
bin:
    // s1 the bin, a2 texBins.
    {
        const uint32_t binOffset8 = binIndex << 3;
        const uint32_t binEntryAt = binOffset8 + texBinsAt;
        texAllBins2 = element<&GameData::texAllBins>(binEntryAt);
        call.leave(v0, texAllBins2);
        call.leave(v1, binEntryAt);
        slotIndex = 0;
        binByteOffset = binOffset8;
        binOffset = binByteOffset;
    }
    if (static_cast<int64_t>(wide(texAllBins2)) <= 0)
    {
        {
            const uint32_t nextBin = binIndex + 1;
            const uint32_t binOffset4 = binIndex << 2;
            const uint32_t jBookmarkAt = binOffset4 + jBookmarkTableSaved;
            call.leave(v1, jBookmarkAt);
            binWordOffset = binOffset4;
            call.leave(s5, nextBin);
        }
        goto binDone;
    }
    binWordOffset = binIndex << 2;
    call.leave(s5, binIndex + 1);
    call.leave(a0, sdata->iBookmark);
slot:
    {
        // s0 the slot, a0 iBookmark, a2 texBins.
        {
            const uint32_t jBookmarkAt2 = binWordOffset + jBookmarkTableSaved;
            jBookmark2 = element<&GameBss::jBookmark>(jBookmarkAt2);
            binRow = binIndex + call.reg(a0);
            binEntryAt2 = binOffset + texBinsAt;
            call.leave(v0, jBookmarkAt2);
            call.leave(v1, jBookmark2);
            call.leave(a0, binRow);
            call.leave(a1, 0x960);
            call.leave(t0, binEntryAt2);
        }
        binRowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, binRow, 0x960u));
        {
            const uint32_t slotOffset = (slotIndex + jBookmark2) << 3;
            const uint32_t vram = sdata->nextVramAddr;
            const uint32_t vramBase = vram >> 6;
            const uint32_t slotEntryOffset = slotOffset + binRowOffset;
            const uint32_t nextSlot = slotIndex + 1;
            const uint32_t texBinE2 = slotEntryOffset + texBinESaved;
            const uint32_t overflowMessage = kBinOverflow;
            // type: texBinE2 TexBinE
            as<TexBinE>(texBinE2)->lastUse = 0;
            as<TexBinE>(texBinE2)->vramBase = static_cast<uint16_t>(vramBase);
            const uint32_t texAllBins3 = element<&GameData::texAllBins>(binEntryAt2 + 0x4);
            as<TexBinE>(texBinE2)->textureId = 0;
            const uint32_t binVramSize = texAllBins3 >> 2;
            nextVramAddr = vram + binVramSize;
            call.leave(v0, binVramSize);
            call.leave(v1, texBinE2);
            call.leave(a0, overflowMessage);
            call.leave(a1, nextVramAddr);
            call.leave(a2, nextVramAddr);
            slotIndex = nextSlot;
        }
        const bool overflow = 0xffff0ull < wide(nextVramAddr);
        call.leave(a3, overflow);
        sdata->nextVramAddr = nextVramAddr;
        if (!overflow)
            goto slotDone;
        if (call.callGuest(8, kPrintf, kOverflowed))
            return;
    }
overflowed:
    call.leave(t1, sdata->texBins);
slotDone:
    {
        {
            const uint64_t texBinsSaved = call.reg64(t1);
            const uint32_t binEntryAt3 = binOffset + static_cast<uint32_t>(texBinsSaved);
            texAllBins4 = element<&GameData::texAllBins>(binEntryAt3);
            call.leave(v1, binEntryAt3);
            call.leave64(a2, texBinsSaved);
        }
        const bool more = static_cast<int64_t>(slotIndex.full()) < static_cast<int64_t>(wide(texAllBins4));
        call.leave(v0, more);
        call.leave(a0, sdata->iBookmark);
        if (more)
        {
            if (call.checkpoint(32, kSlot))
                return;
            goto slot;
        }
        call.leave(v1, binWordOffset + jBookmarkTableSaved);
    }
binDone:
    {
        binIndex.setFull(call.reg64(s5));
        element<&GameBss::jBookmark>(call.reg(v1)) = slotIndex;
        count3 = as<texfile>(firstTexfileSaved)->count;
        const bool more = static_cast<int64_t>(binIndex.full()) < static_cast<int64_t>(wide(count3));
        call.leave(v0, more);
        call.move(a2, t1);
        if (more)
        {
            if (call.checkpoint(32, kBin))
                return;
            goto bin;
        }
    }
laidOut:
    sdata->iBookmark = binIndex;
    sdata->texmNumTextures = 0;
count:
    {
        const uint32_t count = sdata->texmNumTextures + 1;
        call.leave(v1, 1000);
        as<TexRecord>(recordCursor)->base = 0;
        call.leave(v0, count);
        sdata->texmNumTextures = count;
        if (count != 1000)
            goto counted;
        call.leave(v0, 0x4f0000);
        if (call.callGuest(8, kPrintf, kCounted, {argIn(a1, 1000), argIn(a0, kTextureCount)}))
            return;
    }
counted:
    {
        const uint64_t d = as<TexRecord>(recordCursor)->format;
        call.leave(v0, 1);
        if (call.callGuest(8, kSetupTexture, kSetUp, {argIn(a0, as<TexRecord>(recordCursor)->id), argIn64(t1, texRecordAt.full()), argIn(a1, 1u << ((d >> 40) & 0xf)), argIn(a2, 1u << ((d >> 44) & 0xf)), argIn64(a3, static_cast<uint64_t>(static_cast<int64_t>(d) >> 32) & 0x3f), argIn64(t0, (d >> 51) & 0xf), argIn64(t2, (d >> 48) & 0x7), argIn64(t3, d >> 59)}))
            return;
    }
setUp:
    call.leave(v0, as<TexRecord>(recordCursor)->length);
nextRecord:
    {
        // v0 the record's first word.
        {
            const uint64_t texRecord = texRecordAt.full();
            length = as<TexRecord>(static_cast<uint32_t>(texRecord))->length;
            const uint32_t recordBytes = (call.reg(v0) >> 2) << 4;
            const uint32_t nextRecordAt = recordCursor + recordBytes;
            call.leave(v0, recordBytes);
            call.leave64(v1, texRecord);
            call.leave(a0, length);
            texRecordAt = nextRecordAt;
            recordCursor = texRecordAt;
        }
        if (wide(length) != 0)
        {
            if (call.checkpoint(32, kRecord))
                return;
            goto record;
        }
    }
    call.close64(0xb0, {{ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40},
                        {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1f8ce0, 0x1f8d28u, 0x1f8d38u, 0x1f8d5cu, 0x1f8d88u, 0x1f8dc0u, 0x1f8de0u, 0x1f8e54u, 0x1f8eccu, 0x1f8f14u);
// void texmGetTextureAddrs(int id, QwData *regs, Vu1DmaPkt *pkt): fills in a texture's GS registers in a VU1 packet:
// regs +0 TEX0, regs +0x10 TEX1 (64-bit, each access through the port's native-instruction hook). Textures whose TEX0
// pixel format (bits 20-25) is 0x1b, 0x2c or 0x24 (PSMT8H, PSMT4HH, PSMT4HL) are left as they are. Texture 0 is the
// display buffer: TEX0 = displayBuffer | 0x28128000 | 1 << 33 (its base, width, format, size). Any other is made
// resident (texmActivateTexture(id, regs, pkt): its VRAM address into TEX0); then with texmAdjustId set and mipmaps
// (texInfo[id] word 1, bits 25-27) TEX1 gets L = texmL & 3 (bits 19-20), K = texmK & 0xfff (bits 32-43) and
// MMIN = texmFilter & 7 (bits 6-8). id = id, regs = regs; the original restores ra on a delay slot, so the PSMT4HL
// exit enters the epilogue past it.
TMB_ROUTINE(0x1f90b0, "texmGetTextureAddrs__FiP6QwDataP9Vu1DmaPkt", calls, none)
{
    uint32_t texmAdjustId;
    uint64_t displayTex0;
    uint64_t newTex1;
    uint64_t mipLevels;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, id = 16, regs = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTexmActivateTexture = 0x1f9368, kActivated = 0x1f9100, kDisplayBuffer = 0x1f9134, kSetTex1 = 0x1f915c, kDone = 0x1f91b8, kRestore = 0x1f91bc
    };
    const RegVar texInfoPage{call, v0}; // v0, role 5
    const RegVar tex0Word{call, v1}; // v1, role 1
    const RegVar psmBits{call, v1}; // v1, role 2
    const RegVar idOffset{call, a0}; // a0, role 2
    const RegVar gsRegs{call, regs}; // regs
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kActivated:
        goto activated;
    case kDisplayBuffer:
        goto displayBuffer;
    case kSetTex1:
        goto setTex1;
    case kDone:
        goto done;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x30, {{regs, 0x10}, {id, 0}, {ra, 0x20}});
    call.leave(v0, 0x1b00000); // PSMT8H
    call.move(regs, a1);
    call.leave(a1, 0x3f00000); // TEX0's PSM field
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f90cc))
        tex0Word.setFull(call.read<uint64_t>(gsRegs));
    psmBits.setFull(tex0Word.full() & 0x3f00000ull);
    call.move(id, a0);
    if (psmBits.full() != 0x1b00000ull)
    {
        {
            const bool c = psmBits.full() == 0x2c00000ull;
            call.leave(v0, 0x2400000); // PSMT4HL
            if (c)
                goto done;
        }
        call.leave64(ra, as<TexmGetTextureAddrsFrame>(call.sp())->savedRa);
        if (psmBits.full() == call.reg64(v0))
            goto restore;
        call.leave(v0, sdata->displayBuffer);
        if (call.reg64(id) != 0)
        {
            call.move(a1, regs);
            if (call.callGuest(8, kTexmActivateTexture, kActivated)) return;
        activated:
            texmAdjustId = sdata->texmAdjustId;
            {
                const bool c = wide(texmAdjustId) == 0;
                texInfoPage = 0x4d0000;
                if (c)
                    goto done;
            }
            idOffset = call.reg(id) << 4;
            {
                const uint32_t texInfoTable = texInfoPage + 0x1930; // texInfo
                const uint32_t texInfo2 = idOffset + texInfoTable;
                // type: texInfo2 TexInfo
                const uint32_t vramWord = as<TexInfo>(texInfo2)->vramWord;
                const uint32_t vramWordHigh = vramWord >> 25;
                mipLevels = wide(vramWordHigh) & 0x7ull; // mipmap levels
                const uint32_t texmL = sdata->texmL;
                call.leave(v0, texmL);
                call.leave64(v1, mipLevels);
                call.leave(a0, texInfo2);
            }
            if (mipLevels == 0)
                goto done;
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f9130))
                call.leave64(a1, call.read<uint64_t>(gsRegs + 0x10));
        }
        else
        {
        displayBuffer:
            {
                const uint64_t sizeBit33 = 0x8000ull << 18;
                const uint64_t displayWord = call.reg64(v0) | 0x28128000ull;
                const uint64_t displayWordHigh = displayWord << 32;
                const uint64_t displayWordLow = displayWordHigh >> 32;
                displayTex0 = displayWordLow | sizeBit33;
                call.leave64(v0, displayTex0);
                call.leave64(v1, 0x28128000ull);
                call.leave64(a0, sizeBit33);
            }
            if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f9158))
                call.write<uint64_t>(gsRegs, displayTex0);
            goto done;
        }
    setTex1:
        {
            const uint64_t clearLMask = 0xffffffffffe7ffffull; // ~(L: bits 19-20)
            const uint64_t kMaskPart = 0xfffffffffffff000ull << 16;
            const uint64_t kMaskPart2 = kMaskPart | 0xffffull;
            const uint64_t kMaskPart3 = kMaskPart2 << 16;
            const uint64_t clearKMask = kMaskPart3 | 0xffffull; // ~(K: bits 32-43)
            const uint32_t texmK = sdata->texmK;
            const uint64_t texmLBits = call.reg64(v0) & 0x3ull;
            const uint64_t tex1NoL = call.reg64(a1) & clearLMask;
            const uint64_t lField = texmLBits << 19;
            const uint64_t tex1WithL = tex1NoL | lField;
            const uint32_t texmFilter = sdata->texmFilter;
            const uint64_t texmKBits = wide(texmK) & 0xfffull;
            const uint64_t tex1NoK = tex1WithL & clearKMask;
            const uint64_t kField = texmKBits << 32;
            const uint64_t tex1WithK = tex1NoK | kField;
            const uint64_t filterBits = wide(texmFilter) & 0x7ull;
            const uint64_t tex1NoMmin = tex1WithK & 0xfffffffffffffe3full;
            const uint64_t mminField = filterBits << 6;
            newTex1 = tex1NoMmin | mminField;
            call.leave64(v0, newTex1);
            call.leave64(v1, kField);
            call.leave64(a0, mminField);
            call.leave64(a1, tex1WithL);
            call.leave64(a2, tex1WithK);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f91b4))
            call.write<uint64_t>(gsRegs + 0x10, newTex1);
    }
done:
    call.leave64(ra, as<TexmGetTextureAddrsFrame>(call.sp())->savedRa);
restore:
    call.close64(0x30, {{regs, 0x10}, {id, 0}});
    return;
}
TMB_RESUMES(0x1f90b0, 0x1f9100u, 0x1f9134u, 0x1f915cu, 0x1f91b8u, 0x1f91bcu);

// void texmActivateTexture(int id, QwData *tex0, Vu1DmaPkt *pkt): makes texture `id` resident in VRAM and points
// TEX0's base (its low halfword's bits 0-13, through the native-instruction hooks; bits 14-15 kept) at it.
// texInfo[id] (16 bytes): +0 the texture's upload packet, +4 a word: bits 0-13 its VRAM block, 14-19 its buffer
// width, 25-27 its mipmap levels, bit 31 resident. texLastUsedCnt + 1. Resident: texmUpdateLastUsed(id). Else
// texmFindVramSpace(id) gives the block: nextVramAddr = it, the upload packet's BITBLTBUF (+0x30 of the packet: DBP,
// bits 32-45) and the word's bits 0-13 get it, pktAddVu1Tex(pkt, packet + 0x10) queues the upload, the word gets
// bit 31. With mipmap levels, texmSetMipMapTbl(id, tex0 + 0x20, pkt) is jumped to (the frame released first).
// info = &texInfo[id], tex0 = tex0, id = id, pkt = pkt, upload the upload's GS block.
TMB_ROUTINE(0x1f9368, "texmActivateTexture__FiP6QwDataP9Vu1DmaPkt", calls, none)
{
    uint32_t texLastUsedCnt;
    uint32_t vramWord3;
    uint32_t vramWord4;
    uint64_t bitbltbuf2;
    uint32_t vramWord5;
    uint32_t uploadPacket;
    uint32_t vramWord6;
    uint32_t vramWord7;
    uint64_t bitbltbuf;
    uint64_t newTex0Half;
    uint64_t vramWord;
    uint64_t mipLevels2;
    uint64_t mipLevels;
    uint64_t vramWord2;
    uint32_t nextVramHalf;
    uint64_t newTex0Half2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, upload = 16, info = 17, tex0 = 18, id = 19, pkt = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPktAddVu1Tex = 0x1ea5c8, kTexmSetMipMapTbl = 0x1f9688, kTexmUpdateLastUsed = 0x1f9898, kTexmFindVramSpace = 0x1f98e8, kUpdated = 0x1f93bc, kFound = 0x1f9424, kQueued = 0x1f947c, kNotResident = 0x1f9414, kDone = 0x1f94e0
    };
    const RegVar texInfoTable{call, v0}; // v0, role 1
    const RegVar tex0High{call, v0}; // v0, role 4,12
    const RegVar tex0TopBits{call, v0}; // v0, role 5
    const RegVar vramSlot{call, v0}; // v0, role 8
    const RegVar slotVramBlock{call, v0}; // v0, role 9
    const RegVar useCount{call, v1}; // v1, role 2
    const RegVar entryVramHalf{call, v1}; // v1, role 4
    const RegVar idOffset{call, a0}; // a0, role 1
    const RegVar texInfoEntry{call, info}; // info
    const RegVar tex0Dest{call, tex0}; // tex0
    const RegVar uploadRegs{call, upload}; // upload
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kUpdated:
        goto updated;
    case kNotResident:
        goto notResident;
    case kFound:
        goto found;
    case kQueued:
        goto queued;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x60, {{id, 0x30}, {pkt, 0x40}, {tex0, 0x20}, {info, 0x10}, {ra, 0x50}, {upload, 0}});
    {
        texInfoTable = sym::texInfo.address;
    }
    call.move(id, a0);
    idOffset = call.reg(id) << 4;
    call.move(tex0, a1);
    texLastUsedCnt = sdata->texLastUsedCnt;
    call.leave(v1, texLastUsedCnt);
    texInfoEntry = idOffset + texInfoTable;
    call.move(pkt, a2);
    useCount = texLastUsedCnt + 1;
    vramWord3 = as<TexInfo>(texInfoEntry)->vramWord;
    call.leave(v0, vramWord3);
    sdata->texLastUsedCnt = useCount;
    if (static_cast<int64_t>(wide(vramWord3)) < 0)
    {
        call.move(a0, id);
        if (call.callGuest(8, kTexmUpdateLastUsed, kUpdated)) return;
    updated:
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f93bc))
            tex0High = call.read<uint16_t>(tex0Dest);
        tex0TopBits.setFull(tex0High.full() & 0xc000ull);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f93c4))
            call.write<uint16_t>(tex0Dest, tex0TopBits);
        entryVramHalf = call.read<uint16_t>((texInfoEntry + 4));
        {
            const uint64_t vramBlock = entryVramHalf.full() & 0x3fffull;
            newTex0Half = tex0TopBits.full() | vramBlock;
            call.leave64(v0, newTex0Half);
            call.leave64(v1, vramBlock);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f93d4))
            call.write<uint16_t>(tex0Dest, static_cast<uint32_t>(newTex0Half));
        vramWord4 = as<TexInfo>(texInfoEntry)->vramWord;
        {
            const uint32_t vramWordHigh = vramWord4 >> 25;
            mipLevels = wide(vramWordHigh) & 0x7ull;
            const uint64_t savedRa = as<TexmActivateTextureFrame>(call.sp())->savedRa;
            call.leave64(v1, mipLevels);
            call.leave64(ra, savedRa);
        }
        if (mipLevels == 0)
            goto done;
        call.move(a0, id);
        call.leave(a1, tex0Dest + 0x20);
        call.move(a2, pkt);
        call.close64(0x60, {{pkt, 0x40}, {id, 0x30}, {tex0, 0x20}, {info, 0x10}, {upload, 0}});
        call.jumpGuest(kTexmSetMipMapTbl);
        return;
    }
notResident:
    uploadRegs = as<TexInfo>(texInfoEntry)->uploadPacket;
    call.move(a0, id);
    uploadRegs = uploadRegs + 0x20;
    if (call.callGuest(8, kTexmFindVramSpace, kFound)) return;
found:
    bitbltbuf2 = as<TexRecord>(uploadRegs - 0x20)->bitbltbuf;
    {
        const uint64_t slotBlock = vramSlot.full() & 0x3fffull;
        const uint64_t dbpMaskPart = 0xffffffffffffc000ull << 16;
        const uint64_t dbpMaskPart2 = dbpMaskPart | 0xffffull;
        const uint64_t dbpMaskPart3 = dbpMaskPart2 << 16;
        const uint64_t clearDbpMask = dbpMaskPart3 | 0xffffull;
        const uint64_t dbpField = slotBlock << 32;
        const uint64_t bitbltbufNoDbp = bitbltbuf2 & clearDbpMask;
        sdata->nextVramAddr = vramSlot;
        bitbltbuf = bitbltbufNoDbp | dbpField;
        call.leave64(v1, dbpField);
        call.leave64(a0, clearDbpMask);
        call.leave64(a1, bitbltbuf);
        call.leave(a2, 0xffffc000u);
    }
    as<TexRecord>(uploadRegs - 0x20)->bitbltbuf = bitbltbuf;
    slotVramBlock.setFull(vramSlot.full() & 0x3fffull);
    call.move(a0, pkt);
    vramWord5 = as<TexInfo>(texInfoEntry)->vramWord;
    call.leave(v1, vramWord5);
    uploadPacket = as<TexInfo>(texInfoEntry)->uploadPacket;
    {
        const uint64_t vramWordNoBlock = wide(vramWord5) & 0xffffffffffffc000ull;
        vramWord2 = vramWordNoBlock | slotVramBlock.full();
        const uint32_t tex = uploadPacket + 0x10;
        call.leave64(v1, vramWord2);
        call.leave(a1, tex);
    }
    as<TexInfo>(texInfoEntry)->vramWord = static_cast<uint32_t>(vramWord2);
    if (call.callGuest(8, kPktAddVu1Tex, kQueued)) return;
queued:
    vramWord6 = as<TexInfo>(texInfoEntry)->vramWord;
    {
        nextVramHalf = call.read<uint16_t>(sym::nextVramAddr);
        vramWord = wide(vramWord6) | 0xffffffff80000000ull;
        call.leave64(v0, vramWord);
        call.leave(v1, nextVramHalf);
        call.leave(a0, 0x80000000u);
    }
    as<TexInfo>(texInfoEntry)->vramWord = static_cast<uint32_t>(vramWord);
    call.leave64(v1, wide(nextVramHalf) & 0x3fffull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f9494))
        tex0High = call.read<uint16_t>(tex0Dest);
    {
        const uint64_t tex0Kept = tex0High.full() & 0xc000ull;
        newTex0Half2 = tex0Kept | call.reg64(v1);
        call.leave64(v0, tex0Kept);
        call.leave64(v1, newTex0Half2);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f94a0))
        call.write<uint16_t>(tex0Dest, static_cast<uint32_t>(newTex0Half2));
    vramWord7 = as<TexInfo>(texInfoEntry)->vramWord;
    {
        const uint32_t vramWordHigh2 = vramWord7 >> 25;
        mipLevels2 = wide(vramWordHigh2) & 0x7ull;
        const uint64_t savedRa2 = as<TexmActivateTextureFrame>(call.sp())->savedRa;
        call.leave64(v0, mipLevels2);
        call.leave64(ra, savedRa2);
    }
    if (mipLevels2 != 0)
    {
        call.move(a0, id);
        call.leave(a1, tex0Dest + 0x20);
        call.move(a2, pkt);
        call.close64(0x60, {{pkt, 0x40}, {id, 0x30}, {tex0, 0x20}, {info, 0x10}, {upload, 0}});
        call.jumpGuest(kTexmSetMipMapTbl);
        return;
    }
done:
    call.close64(0x60, {{pkt, 0x40}, {id, 0x30}, {tex0, 0x20}, {info, 0x10}, {upload, 0}});
    return;
}
TMB_RESUMES(0x1f9368, 0x1f93bcu, 0x1f9414u, 0x1f9424u, 0x1f947cu, 0x1f94e0u);

// void texmSetMipMapTbl(int id, QwData *mipTbl, Vu1DmaPkt *pkt): makes texture id's mipmap levels (textures id + 1 ...
// id + levels, levels = texInfo[id] word 1 bits 25-27) resident as texmActivateTexture does (texmUpdateLastUsed when
// resident, else texmFindVramSpace, the BITBLTBUF patched, pktAddVu1Tex(pkt, packet + 0x10), bit 31 set), then writes
// MIPTBP1 at mipTbl (64-bit, through the native-instruction hook): level 1's base (bits 0-13) and width (14-19), with
// 2+ levels level 2's (20-33, 34-39), with 3+ levels level 3's (40-53, 54-59). Frame: sp +0 mipTbl, +4 pkt, +8 id + 1.
// levels = levels, level the level's texture, done the levels done, below2 = levels < 2, below3 = levels < 3, id = id, fp the texInfo
// page (0x4d0000), info the level's texInfo entry, upload its upload GS block.
TMB_ROUTINE(0x1f9688, "texmSetMipMapTbl__FiP6QwDataP9Vu1DmaPkt", calls, none)
{
    uint32_t vramWord7;
    uint32_t vramWord8;
    uint64_t bitbltbuf2;
    uint32_t vramWord9;
    uint32_t uploadPacket;
    uint64_t mipTbp1;
    uint32_t texInfoTable2;
    uint64_t bitbltbuf;
    uint32_t texInfo5;
    uint64_t vramWord6;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, upload = 16, info = 17, levels = 18, level = 19, done = 20, below2 = 21, id = 22, below3 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kPktAddVu1Tex = 0x1ea5c8, kTexmUpdateLastUsed = 0x1f9898, kTexmFindVramSpace = 0x1f98e8, kFound = 0x1f971c, kQueued = 0x1f977c, kUpdated = 0x1f978c, kNextLevel = 0x1f96f8, kResident = 0x1f9784, kLevelDone = 0x1f9790, kNoLevels = 0x1f97a4, kBuildTable = 0x1f97b0, kLevel2Width = 0x1f97f4, kLevel3Base = 0x1f9818, kLevel3Width = 0x1f9838, kStore = 0x1f9864
    };
    const RegVar firstLevelId{call, v0}; // v0, role 1
    const RegVar levelInfoTable{call, v0}; // v0, role 4
    const RegVar vramSlot{call, v0}; // v0, role 5
    const RegVar vramBlock{call, v0}; // v0, role 6
    const RegVar moreLevels{call, v0}; // v0, role 9
    const RegVar level2Id{call, v0}; // v0, role 11
    const RegVar level3Id{call, v0}; // v0, role 14
    const RegVar texOffset{call, v1}; // v1, role 1
    const RegVar levelOffset{call, v1}; // v1, role 3
    const RegVar secondLevelId{call, v1}; // v1, role 14
    const RegVar thirdLevelId{call, v1}; // v1, role 17
    const RegVar mipTable{call, a1}; // a1, role 0
    const RegVar dmaPacket{call, a2}; // a2, role 0
    const RegVar texInfoHigh{call, fp}; // fp, role 1
    const RegVar texId{call, id}; // id
    const RegVar levelInfo{call, info}; // info
    const RegVar uploadRegs{call, upload}; // upload
    uint32_t texInfoPage = call.reg(fp); // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kNextLevel:
        goto nextLevel;
    case kFound:
        goto found;
    case kQueued:
        goto queued;
    case kResident:
        goto resident;
    case kUpdated:
        goto updated;
    case kLevelDone:
        goto levelDone;
    case kNoLevels:
        goto noLevels;
    case kBuildTable:
        goto buildTable;
    case kLevel2Width:
        goto level2Width;
    case kLevel3Base:
        goto level3Base;
    case kLevel3Width:
        goto level3Width;
    case kStore:
        goto store;
    default:
        return;
    }
    call.open64(0xb0, {{id, 0x70}, {fp, 0x90}, {done, 0x50}, {level, 0x40}, {levels, 0x30}, {ra, 0xa0}, {below3, 0x80}, {below2, 0x60}, {info, 0x20}, {upload, 0x10}});
    call.move(id, a0);
    firstLevelId = texId + 1;
    texInfoHigh = 0x4d0000;
    texInfoPage = texInfoHigh;
    as<TexmSetMipMapTblFrame>(call.sp())->firstLevel = firstLevelId;
    texOffset = texId << 4;
    {
        const uint32_t texInfoTable = sym::texInfo.address; // texInfo
        texInfo5 = texOffset + texInfoTable;
        call.leave(v0, texInfoTable);
        call.leave(v1, texInfo5);
    }
    call.leave(done, 0);
    as<TexmSetMipMapTblFrame>(call.sp())->mipTbl = mipTable;
    as<TexmSetMipMapTblFrame>(call.sp())->pkt = dmaPacket;
    vramWord7 = as<TexInfo>(texInfo5)->vramWord;
    call.leave(v0, vramWord7);
    call.leave(levels, vramWord7 >> 25);
    call.leave64(levels, call.reg64(levels) & 0x7ull);
    call.leave(level, as<TexmSetMipMapTblFrame>(call.sp())->firstLevel);
    if (call.reg64(levels) == 0)
        goto noLevels;
    call.leave(below2, static_cast<int64_t>(call.reg64(levels)) < 2);
    call.leave(below3, static_cast<int64_t>(call.reg64(levels)) < 3);
nextLevel:
    levelInfoTable = texInfoPage + 0x1930; // texInfo
    levelOffset = call.reg(level) << 4;
    levelInfo = levelOffset + levelInfoTable;
    vramWord8 = as<TexInfo>(levelInfo)->vramWord;
    call.leave(a0, vramWord8);
    {
        const bool c = static_cast<int64_t>(wide(vramWord8)) < 0;
        call.move(a0, level);
        if (c)
            goto resident;
    }
    uploadRegs = as<TexInfo>(levelInfo)->uploadPacket;
    uploadRegs = uploadRegs + 0x20;
    if (call.callGuest(8, kTexmFindVramSpace, kFound)) return;
found:
    bitbltbuf2 = as<TexRecord>(uploadRegs - 0x20)->bitbltbuf;
    {
        const uint64_t slotBlock = vramSlot.full() & 0x3fffull;
        const uint64_t dbpMaskPart = 0xffffffffffffc000ull << 16;
        const uint64_t dbpMaskPart2 = dbpMaskPart | 0xffffull;
        const uint64_t dbpMaskPart3 = dbpMaskPart2 << 16;
        const uint64_t clearDbpMask = dbpMaskPart3 | 0xffffull;
        const uint64_t dbpField = slotBlock << 32;
        const uint64_t bitbltbufNoDbp = bitbltbuf2 & clearDbpMask;
        sdata->nextVramAddr = vramSlot;
        bitbltbuf = bitbltbufNoDbp | dbpField;
        call.leave64(v1, clearDbpMask);
        call.leave64(a0, dbpField);
        call.leave64(a1, bitbltbuf);
        call.leave(a2, 0xffffc000u);
    }
    as<TexRecord>(uploadRegs - 0x20)->bitbltbuf = bitbltbuf;
    vramBlock.setFull(vramSlot.full() & 0x3fffull);
    call.leave(a3, 0x80000000);
    vramWord9 = as<TexInfo>(levelInfo)->vramWord;
    call.leave(v1, vramWord9);
    uploadPacket = as<TexInfo>(levelInfo)->uploadPacket;
    {
        const uint64_t vramWordNoBlock = wide(vramWord9) & 0xffffffffffffc000ull;
        const uint32_t pkt = as<TexmSetMipMapTblFrame>(call.sp())->pkt;
        const uint64_t vramWordWithBlock = vramWordNoBlock | vramBlock.full();
        const uint32_t tex = uploadPacket + 0x10;
        vramWord6 = vramWordWithBlock | 0xffffffff80000000ull;
        call.leave64(v1, vramWord6);
        call.leave(a0, pkt);
        call.leave(a1, tex);
    }
    as<TexInfo>(levelInfo)->vramWord = static_cast<uint32_t>(vramWord6);
    if (call.callGuest(8, kPktAddVu1Tex, kQueued)) return;
queued:
    call.leave(done, call.reg(done) + 1);
    goto levelDone;
resident:
    call.move(a0, level);
    if (call.callGuest(8, kTexmUpdateLastUsed, kUpdated)) return;
updated:
    call.leave(done, call.reg(done) + 1);
levelDone:
    moreLevels = static_cast<int64_t>(call.reg64(done)) < static_cast<int64_t>(call.reg64(levels));
    call.leave(level, call.reg(level) + 1);
    if (moreLevels.full() != 0)
    {
        if (call.checkpoint(32, kNextLevel)) return;
        goto nextLevel;
    }
    call.leave(v1, as<TexmSetMipMapTblFrame>(call.sp())->firstLevel);
    goto buildTable;
noLevels:
    call.leave(below3, static_cast<int64_t>(call.reg64(levels)) < 3);
    call.leave(below2, static_cast<int64_t>(call.reg64(levels)) < 2);
    call.leave(v1, as<TexmSetMipMapTblFrame>(call.sp())->firstLevel);
buildTable:
    {
        texInfoTable2 = texInfoPage + 0x1930;
        const uint32_t level1Offset = call.reg(v1) << 4;
        const uint32_t texInfo3 = level1Offset + texInfoTable2;
        const uint32_t vramWord = as<TexInfo>(texInfo3)->vramWord;
        const uint32_t level1WidthShifted = vramWord >> 14;
        const uint64_t level1Width = wide(level1WidthShifted) & 0x3full;
        const uint64_t level1Base = wide(vramWord) & 0x3fffull;
        const uint64_t level1WidthField = level1Width << 14;
        mipTbp1 = level1Base | level1WidthField;
        call.leave(v0, texInfo3);
        call.leave64(v1, level1WidthField);
        call.leave64(a0, mipTbp1);
        call.leave(a1, texInfoTable2);
    }
    if (call.reg64(below2) == 0)
    {
        level2Id = texId + 2;
        {
            const uint32_t level2Offset = level2Id << 4;
            const uint32_t texInfo4 = level2Offset + texInfoTable2;
            const uint32_t vramWord2 = as<TexInfo>(texInfo4)->vramWord;
            const uint64_t level2Base = wide(vramWord2) & 0x3fffull;
            const uint64_t level2BaseField = level2Base << 20;
            const uint64_t mipTbp1WithBase2 = mipTbp1 | level2BaseField;
            call.leave(v0, texInfo4);
            call.leave64(v1, level2BaseField);
            call.leave64(a0, mipTbp1WithBase2);
        }
    }
level2Width:
    secondLevelId = texId + 2;
    if (call.reg64(below2) == 0)
    {
        const uint32_t level2Offset2 = secondLevelId << 4;
        const uint32_t texInfo6 = level2Offset2 + call.reg(a1);
        const uint32_t vramWord3 = as<TexInfo>(texInfo6)->vramWord;
        const uint32_t level2WidthShifted = vramWord3 >> 14;
        const uint64_t level2WidthBits = wide(level2WidthShifted) & 0x3full;
        const uint64_t level2WidthField = level2WidthBits << 34;
        const uint64_t mipTbp1WithWidth2 = call.reg64(a0) | level2WidthField;
        call.leave64(v0, level2WidthField);
        call.leave(v1, texInfo6);
        call.leave64(a0, mipTbp1WithWidth2);
    }
level3Base:
    level3Id = texId + 3;
    if (call.reg64(below3) == 0)
    {
        const uint32_t level3Offset = level3Id << 4;
        const uint32_t texInfo2 = level3Offset + call.reg(a1);
        const uint32_t vramWord4 = as<TexInfo>(texInfo2)->vramWord;
        const uint64_t level3BaseBits = wide(vramWord4) & 0x3fffull;
        const uint64_t level3BaseField = level3BaseBits << 40;
        const uint64_t mipTbp1WithBase3 = call.reg64(a0) | level3BaseField;
        call.leave64(v1, level3BaseField);
        call.leave64(a0, mipTbp1WithBase3);
    }
level3Width:
    call.leave(v0, as<TexmSetMipMapTblFrame>(call.sp())->mipTbl);
    if (call.reg64(below3) == 0)
    {
        thirdLevelId = texId + 3;
        {
            const uint32_t level3Offset2 = thirdLevelId << 4;
            const uint32_t texInfo7 = level3Offset2 + call.reg(a1);
            const uint32_t vramWord5 = as<TexInfo>(texInfo7)->vramWord;
            const uint32_t level3WidthShifted = vramWord5 >> 14;
            const uint64_t level3WidthBits = wide(level3WidthShifted) & 0x3full;
            const uint64_t level3WidthField = level3WidthBits << 54;
            const uint64_t mipTbp1WithWidth3 = call.reg64(a0) | level3WidthField;
            const uint32_t mipTbl = as<TexmSetMipMapTblFrame>(call.sp())->mipTbl;
            call.leave(v0, mipTbl);
            call.leave(v1, texInfo7);
            call.leave64(a0, mipTbp1WithWidth3);
        }
    }
store:
    // type: v0 QwData
    call.leave64(ra, as<TexmSetMipMapTblFrame>(call.sp())->savedRa);
    call.leave64(fp, as<TexmSetMipMapTblFrame>(call.sp())->savedFp);
    call.leave64(below3, as<TexmSetMipMapTblFrame>(call.sp())->savedBelow3);
    texId.setFull(as<TexmSetMipMapTblFrame>(call.sp())->savedId);
    call.leave64(below2, as<TexmSetMipMapTblFrame>(call.sp())->savedBelow2);
    call.leave64(done, as<TexmSetMipMapTblFrame>(call.sp())->savedDone);
    call.leave64(level, as<TexmSetMipMapTblFrame>(call.sp())->savedLevel);
    call.leave64(levels, as<TexmSetMipMapTblFrame>(call.sp())->savedLevels);
    levelInfo.setFull(as<TexmSetMipMapTblFrame>(call.sp())->savedInfo);
    uploadRegs.setFull(as<TexmSetMipMapTblFrame>(call.sp())->savedUpload);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f988c))
        as<QwData>(call.reg(v0))->dword0 = call.reg64(a0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1f9688, 0x1f96f8u, 0x1f971cu, 0x1f977cu, 0x1f9784u, 0x1f978cu, 0x1f9790u, 0x1f97a4u, 0x1f97b0u, 0x1f97f4u, 0x1f9818u, 0x1f9838u, 0x1f9864u);
// int texmRelocate(char *file): registers a loaded texture file. A 15-entry bin table at sp+0x38.. starts at 16;
// texFile01_576 = getTexAddr(0). On first use (o__tmp_0_579) the texture map at 0x748790 gets its header node
// (from the allocator free list +8, or a refill of 0x18 bytes) and an atexit hook. A file other than the first
// shares its blocks (count +0, sizes +8, blocks +0xc, 8 bytes each) with the first file where sizes match
// (texmMatchingBlkSizeInFirstFile), else appends them to the first file's list (count +0, +8 size, +0xc block).
// The first file (getIdxOfAddr 0) clears the texture map and texmDupMap, then inserts every texture header (+4 key,
// +8 id, next header at +0 / 4 * 16 bytes) and raises the max texture id. Later files chain from texHeaderLast_577,
// offset their ids by the previous file's max id, dedupe through texmDupMap (insert_unique) and rebase each
// header's 59-bit address by its bin table entry. texHeaderLast_577 = the last header; returns 0.
TMB_ROUTINE(0x1f9f60, "texmRelocate__FPc", calls, none)
{
    uint32_t texFile01_5764;
    uint32_t count6;
    uint32_t inserted;
    uint32_t length2;
    uint32_t length4;
    uint32_t nodeCount;
    uint32_t o__tmp_0_579;
    uint32_t texRecord;
    uint32_t t24__default_alloc_template2b0i0__S_free_list;
    uint32_t texmDupMap2;
    uint32_t raisesMaxId2;
    uint32_t moreBlocks;
    uint32_t raisesMaxId;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetTexAddr = 0x1c2650, kGetMaxTexId = 0x1c26e0, kSetMaxTexId = 0x1c2728, kGetIdxOfAddr = 0x1c2770, kTexmMatchingBlkSizeInFirstFile = 0x1f9f08, kAllocRefill = 0x1fab00, kMapErase = 0x1faba8, kDupMapErase = 0x1fac50, kMapInsertUnique = 0x1fb030, kDupMapInsertUnique = 0x1fb510, kMapAllocator = 0x1fb848, kAtexit = 0x21c268, kAfterGetTexAddr = 0x1f9fc4, kAfterAllocRefill = 0x1fa004, kAfterMapAllocator = 0x1fa04c, kAfterAtexit = 0x1fa060, kAfterTexmMatchingBlkSizeInFirstFile = 0x1fa098, kAfterGetIdxOfAddr = 0x1fa138, kAfterMapErase = 0x1fa160, kAfterDupMapErase = 0x1fa1a0, kAfterMapInsertUnique1 = 0x1fa1e4, kAfterGetMaxTexId1 = 0x1fa1ec, kAfterSetMaxTexId1 = 0x1fa204, kAfterGetMaxTexId2 = 0x1fa248, kAfterGetMaxTexId3 = 0x1fa25c, kAfterSetMaxTexId2 = 0x1fa274, kAfterMapInsertUnique2 = 0x1fa29c, kAfterDupMapInsertUnique = 0x1fa2d4, kFillBins = 0x1f9fa0, kNextBlock = 0x1fa088, kFirstHeader = 0x1fa1c0, kLaterHeader = 0x1fa240
    };
    const RegVar binSlot{call, v0}; // v0, role 1
    const RegVar blockSlotOffset{call, v0}; // v0, role 13
    const RegVar maxTexId{call, v0}; // v0, role 25,30,31
    const RegVar binsLeft{call, v1}; // v1, role 1,2
    const RegVar refillNode{call, v1}; // v1, role 6
    const RegVar recordId{call, v1}; // v1, role 31
    const RegVar formatWord{call, a0}; // a0, role 24
    const RegVar headerNode{call, a2}; // a2, role 4
    const RegVar idMapAt{call, s0}; // s0, role 1,3
    const RegVar fileEntry{call, s0}; // s0, role 2
    const RegVar dupMapAt{call, s0}; // s0, role 4
    const RegVar prevIndex{call, s0}; // s0, role 5
    const RegVar mapAllocator{call, s2}; // s2, role 1
    const RegVar blockOffset{call, s2}; // s2, role 2,3
    const RegVar dataPage{call, s2}; // s2, role 4,5
    const RegVar blockIndex{call, s3}; // s3, role 1,2
    const RegVar texFileIndex{call, s3}; // s3, role 3
    const RegVar texFileData{call, s4}; // s4, role 1
    const RegVar blockSizes{call, s5}; // s5, role 1
    const RegVar blockEntries{call, s6}; // s6, role 1
    const RegVar idMapHigh{call, s7}; // s7, role 1
    const RegVar texHeaderAt{call, s1}; // s1
    uint32_t recordCursor = texHeaderAt; // what s1 holds (a resume re-enters here)
    uint32_t texFile = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t blockSizeTable = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t blockTable = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t idMapPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x140, {{s4, 0xf0}, {s7, 0x120}, {ra, 0x130}, {s6, 0x110}, {s5, 0x100}, {s3, 0xe0}, {s2, 0xd0}, {s1, 0xc0}, {s0, 0xb0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFillBins:
        goto fillBins;
    case kAfterGetTexAddr:
        goto afterGetTexAddr;
    case kAfterAllocRefill:
        goto afterAllocRefill;
    case kAfterMapAllocator:
        goto afterMapAllocator;
    case kAfterAtexit:
        goto afterAtexit;
    case kNextBlock:
        goto nextBlock;
    case kAfterTexmMatchingBlkSizeInFirstFile:
        goto afterTexmMatchingBlkSizeInFirstFile;
    case kAfterGetIdxOfAddr:
        goto afterGetIdxOfAddr;
    case kAfterMapErase:
        goto afterMapErase;
    case kAfterDupMapErase:
        goto afterDupMapErase;
    case kFirstHeader:
        goto firstHeader;
    case kAfterMapInsertUnique1:
        goto afterMapInsertUnique1;
    case kAfterGetMaxTexId1:
        goto afterGetMaxTexId1;
    case kAfterSetMaxTexId1:
        goto afterSetMaxTexId1;
    case kLaterHeader:
        goto laterHeader;
    case kAfterGetMaxTexId2:
        goto afterGetMaxTexId2;
    case kAfterGetMaxTexId3:
        goto afterGetMaxTexId3;
    case kAfterSetMaxTexId2:
        goto afterSetMaxTexId2;
    case kAfterMapInsertUnique2:
        goto afterMapInsertUnique2;
    case kAfterDupMapInsertUnique:
        goto afterDupMapInsertUnique;
    default:
        return;
    }
    call.open64(0x140, {{s4, 0xf0}, {s7, 0x120}, {ra, 0x130}, {s6, 0x110}, {s5, 0x100}, {s3, 0xe0}, {s2, 0xd0}, {s1, 0xc0}, {s0, 0xb0}});
    binsLeft = 0xe;
    binSlot = call.sp() + offsetof(TexmRelocateFrame, binTableLast);
    texFileData.setFull(call.reg64(a0));
    texFile = texFileData;
    idMapHigh = 0x750000;
    idMapPage = idMapHigh;
    call.leave(a0, 0x10);
    while (true)
    {
fillBins:
        element<&GameData::t24__default_alloc_template2b0i0__S_free_list>(binSlot) = call.reg(a0);
        binsLeft = binsLeft - 0x1;
        call.leave(v0, binSlot - 0x4);
        if (static_cast<int64_t>(binsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kFillBins)) return;
    }
    if (call.callGuest(8, kGetTexAddr, kAfterGetTexAddr, {argIn(a0, 0)})) return;
afterGetTexAddr:
    {
        const uint32_t recordOffset = as<texfile>(texFile)->recordOffset;
        o__tmp_0_579 = sdata->o__tmp_0_579;
        const uint32_t recordOffsetBytes = recordOffset << 4;
        sdata->texFile01_576 = call.reg(v0);
        const uint32_t firstRecordAt = texFile + recordOffsetBytes;
        call.leave(v1, recordOffsetBytes);
        call.leave(a0, o__tmp_0_579);
        texHeaderAt = firstRecordAt;
        recordCursor = texHeaderAt;
    }
    if (wide(o__tmp_0_579) == 0)
    {
        {
            as<TexmRelocateFrame>(call.sp())->allocator = 0;
            // o_t24__default_alloc_template2b0i0__S_free_list;
            const uint32_t idMap = idMapPage - 0x7870;
            t24__default_alloc_template2b0i0__S_free_list = element<&GameData::t24__default_alloc_template2b0i0__S_free_list>(sym::o_t24__default_alloc_template2b0i0__S_free_list.address + 0x8);
            const uint32_t allocatorAt = call.sp() + offsetof(TexmRelocateFrame, allocator);
            call.write<uint32_t>(idMapPage - 0x7870, 0);
            call.leave(v0, 0x4d0000);
            call.leave(v1, t24__default_alloc_template2b0i0__S_free_list);
            call.leave(a0, sym::o_t24__default_alloc_template2b0i0__S_free_list.address);
            idMapAt = idMap;
            mapAllocator = allocatorAt;
        }
        if (wide(t24__default_alloc_template2b0i0__S_free_list) == 0)
        {
            if (call.callGuest(8, kAllocRefill, kAfterAllocRefill, {argIn(a0, 0x18)})) return;
        afterAllocRefill:
            call.move(a2, v0);
        }
        else
        {
            const uint32_t next = as<AllocFreeObj>(refillNode)->next;
            const uint64_t freeNode = refillNode.full();
            element<&GameData::t24__default_alloc_template2b0i0__S_free_list>(call.reg(a0) + 0x8) = next;
            headerNode.setFull(freeNode);
        }
        {
            const uint32_t keyCompare = call.read<uint8_t>(mapAllocator);
            const uint32_t insertedSlot = call.sp() + offsetof(TexmRelocateFrame, insertedAt);
            as<IdMap_578>(idMapAt)->header = headerNode;
            as<IdMap_578>(idMapAt)->keyCompare = keyCompare;
            as<RbTreeNode>(headerNode)->parent = 0;
            as<IdMap_578>(idMapAt)->nodeCount = 0;
            const uint32_t header = as<IdMap_578>(idMapAt)->header;
            as<RbTreeNode>(headerNode)->color = 0;
            as<RbTreeNode>(header)->left = header;
            const uint32_t header2 = as<IdMap_578>(idMapAt)->header;
            as<RbTreeNode>(header2)->right = header2;
            call.leave(v0, header2);
            call.leave(v1, header);
            if (call.callGuest(8, kMapAllocator, kAfterMapAllocator, {argIn(a0, insertedSlot), argIn(a1, 2)})) return;
        }
    afterMapAllocator:
        {
            sdata->o__tmp_0_579 = 1u;
            call.leave(v0, 1);
            if (call.callGuest(8, kAtexit, kAfterAtexit, {argIn(a0, 0x1f9f50u)})) return;
        }
    }
afterAtexit:
    texFile01_5764 = sdata->texFile01_576;
    call.leave(v0, texFile01_5764);
    if (texFileData.full() == wide(texFile01_5764))
        goto headers;
    count6 = as<texfile>(texFile)->count;
    call.leave(v0, count6);
    blockIndex = 0;
    if (wide(count6) == 0)
        goto headers;
    blockEntries = texFile + 0xc;
    blockTable = blockEntries;
    blockSizes = texFile + 8;
    blockSizeTable = blockSizes;
    blockOffset = blockIndex << 3;
nextBlock:
    {
        const uint32_t texFile01_576 = sdata->texFile01_576;
        const uint32_t texFileEntry3 = blockTable + blockOffset;
        const uint32_t size = as<TexFileEntry>(texFileEntry3 - 0xc)->size;
        call.leave(a0, size);
        call.leave(a1, texFile01_576);
        fileEntry = texFileEntry3;
    }
    if (call.callGuest(8, kTexmMatchingBlkSizeInFirstFile, kAfterTexmMatchingBlkSizeInFirstFile)) return;
afterTexmMatchingBlkSizeInFirstFile:
    call.move(a2, v0);
    {
        const bool c = call.reg64(a2) != 0xffffffffffffffffull;
        blockSlotOffset = blockIndex << 2;
        if (!c)
        {
            {
                const uint32_t texFile01_5762 = sdata->texFile01_576;
                const uint32_t size2 = as<TexFileEntry>(fileEntry - 0xc)->size;
                const uint32_t blockSlotAt = call.sp() + blockSlotOffset;
                const uint32_t count = as<texfile>(texFile01_5762)->count;
                const uint32_t texFileEntry2 = blockSizeTable + blockOffset;
                call.write<uint32_t>(blockSlotAt, count);
                const uint32_t count2 = as<texfile>(texFile01_5762)->count;
                const uint32_t newEntryOffset = count2 << 3;
                const uint32_t texFileEntry4 = texFile01_5762 + newEntryOffset;
                as<TexFileEntry>(texFileEntry4)->size = size2;
                const uint32_t count3 = as<texfile>(texFile01_5762)->count;
                const uint32_t bytes = as<TexFileEntry>(texFileEntry2 - 0x8)->bytes;
                const uint32_t newEntryOffset2 = count3 << 3;
                const uint32_t texFileEntry5 = texFile01_5762 + newEntryOffset2;
                as<TexFileEntry>(texFileEntry5)->bytes = bytes;
                const uint32_t count4 = as<texfile>(texFile01_5762)->count;
                const uint32_t newCount = count4 + 1;
                call.leave(v0, newCount);
                call.leave(v1, texFileEntry5);
                call.leave(a0, texFile01_5762);
                call.leave(a1, bytes);
                call.leave(a2, size2);
                call.leave(a3, texFileEntry2);
            }
            goto storeBlock;
        }
    }
    {
        const uint32_t texFile01_5763 = sdata->texFile01_576;
        const uint32_t blockSlotAt2 = call.sp() + call.reg(v0);
        const uint32_t matchOffset = call.reg(a2) << 3;
        call.write<uint32_t>(blockSlotAt2, call.reg(a2));
        const uint32_t firstFileEntries = texFile01_5763 + 8;
        const uint32_t texFileEntry = firstFileEntries + matchOffset;
        const uint32_t texFileEntry6 = blockSizeTable + blockOffset;
        const uint32_t bytes2 = as<TexFileEntry>(texFileEntry6 - 0x8)->bytes;
        const uint32_t bytes3 = as<TexFileEntry>(texFileEntry - 0x8)->bytes;
        const uint32_t bytes3PlusBytes2 = bytes3 + bytes2;
        call.leave(v0, bytes3PlusBytes2);
        call.leave(v1, texFileEntry6);
        call.leave(a0, texFileEntry);
        call.leave(a1, bytes2);
    }
storeBlock:
    {
        as<TexFileEntry>(call.reg(a0) - 0x8)->bytes = call.reg(v0);
        const uint32_t count5 = as<texfile>(texFile)->count;
        const uint32_t nextBlockIndex = blockIndex + 1;
        moreBlocks = wide(nextBlockIndex) < wide(count5);
        const uint32_t nextBlockOffset = nextBlockIndex << 3;
        call.leave(v0, moreBlocks);
        blockOffset = nextBlockOffset;
        blockIndex = nextBlockIndex;
    }
    if (wide(moreBlocks) != 0)
    {
        if (call.checkpoint(32, kNextBlock)) return;
        goto nextBlock;
    }
headers:
    if (call.callGuest(8, kGetIdxOfAddr, kAfterGetIdxOfAddr, {argIn64(a0, texFileData.full())})) return;
afterGetIdxOfAddr:
    texFileIndex.setFull(call.reg64(v0));
    call.leave(v1, sdata->texHeaderLast_577);
    if (texFileIndex.full() != 0)
        goto laterFile;
    {
        const uint32_t idMap_578 = idMapPage - 0x7870;
        nodeCount = as<IdMap_578>(idMap_578)->nodeCount;
        idMapAt = idMap_578;
    }
    {
        const bool c = wide(nodeCount) == 0;
        call.leave(v0, call.read<uint32_t>(idMapPage - 0x7870));
        if (c)
            goto clearDupMap;
    }
    if (call.callGuest(8, kMapErase, kAfterMapErase, {argIn64(a0, idMapAt.full()), argIn(a1, as<RbTreeNode>(call.reg(v0))->parent)})) return;
afterMapErase:
    {
        const uint32_t rbTreeNode6 = call.read<uint32_t>(idMapPage - 0x7870);
        as<IdMap_578>(idMapAt)->nodeCount = 0;
        as<RbTreeNode>(rbTreeNode6)->left = rbTreeNode6;
        const uint32_t rbTreeNode8 = call.read<uint32_t>(idMapPage - 0x7870);
        as<RbTreeNode>(rbTreeNode8)->parent = 0;
        const uint32_t rbTreeNode7 = call.read<uint32_t>(idMapPage - 0x7870);
        as<RbTreeNode>(rbTreeNode7)->right = rbTreeNode7;
        call.leave(v1, rbTreeNode8);
    }
clearDupMap:
    {
        // texmDupMap;
        texmDupMap2 = element<&GameData::texmDupMap>(sym::texmDupMap.address + 0x4);
        call.leave(v0, texmDupMap2);
        dupMapAt = sym::texmDupMap.address;
        dataPage = 0x4d0000;
    }
    if (wide(texmDupMap2) == 0)
    {
        call.leave(v1, as<TexRecord>(recordCursor)->key);
    }
    else
    {
        {
            const uint32_t texmDupMap3 = element<&GameData::texmDupMap>(0x4d0000u + 0x18e0);
            // texmDupMap;
            const uint64_t dupMap = dupMapAt.full();
            // type: texmDupMap3 RbTreeNode
            const uint32_t parent = as<RbTreeNode>(texmDupMap3)->parent;
            call.leave(v0, texmDupMap3);
            if (call.callGuest(8, kDupMapErase, kAfterDupMapErase, {argIn64(a0, dupMap), argIn(a1, parent)})) return;
        }
    afterDupMapErase:
        {
            const uint32_t rbTreeNode = element<&GameData::texmDupMap>(dataPage + 0x18e0);
            element<&GameData::texmDupMap>(dupMapAt + 0x4) = 0;
            // type: rbTreeNode RbTreeNode
            as<RbTreeNode>(rbTreeNode)->left = rbTreeNode;
            const uint32_t rbTreeNode2 = element<&GameData::texmDupMap>(dataPage + 0x18e0);
            // type: rbTreeNode2 RbTreeNode
            as<RbTreeNode>(rbTreeNode2)->parent = 0;
            const uint32_t rbTreeNode3 = element<&GameData::texmDupMap>(dataPage + 0x18e0);
            // type: rbTreeNode3 RbTreeNode
            as<RbTreeNode>(rbTreeNode3)->right = rbTreeNode3;
            const uint32_t key = as<TexRecord>(recordCursor)->key;
            call.leave(v1, key);
        }
    }
firstHeader:
    {
        const uint32_t insertedSlot2 = call.sp() + offsetof(TexmRelocateFrame, insertedAt);
        const uint32_t id = as<TexRecord>(recordCursor)->id;
        const uint32_t idMap2 = idMapPage - 0x7870;
        as<TexmRelocateFrame>(call.sp())->entryKey = call.reg(v1);
        const uint32_t entryKeyAt = call.sp() + offsetof(TexmRelocateFrame, entryKey);
        as<TexmRelocateFrame>(call.sp())->entryId = id;
        as<TexmRelocateFrame>(call.sp())->firstEntryKey = call.reg(v1);
        as<TexmRelocateFrame>(call.sp())->firstEntryId = id;
        call.leave(v0, id);
        if (call.callGuest(8, kMapInsertUnique, kAfterMapInsertUnique1, {argIn(a0, insertedSlot2), argIn(a1, idMap2), argIn(a2, entryKeyAt)})) return;
    }
afterMapInsertUnique1:
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId1, {argIn64(a0, texFileIndex.full())})) return;
afterGetMaxTexId1:
    {
        const uint32_t id2 = as<TexRecord>(recordCursor)->id;
        raisesMaxId = maxTexId.full() < wide(id2);
        call.leave(v0, raisesMaxId);
        call.leave(v1, id2);
        call.leave(a1, id2);
    }
    if (wide(raisesMaxId) != 0)
    {
        if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId1, {argIn64(a0, texFileIndex.full())})) return;
    }
afterSetMaxTexId1:
    {
        const uint32_t length = as<TexRecord>(recordCursor)->length;
        const uint32_t lengthQuads = length >> 2;
        const uint32_t recordBytes = lengthQuads << 4;
        texRecord = recordCursor + recordBytes;
        length2 = as<TexRecord>(texRecord)->length;
        call.leave(v0, recordBytes);
        call.leave(v1, length2);
        texHeaderAt = texRecord;
        recordCursor = texHeaderAt;
    }
    if (wide(length2) != 0)
    {
        call.leave(v1, as<TexRecord>(texRecord)->key);
        if (call.checkpoint(32, kFirstHeader)) return;
        goto firstHeader;
    }
    sdata->texHeaderLast_577 = recordCursor;
    goto done;
laterFile:
    {
        const uint32_t prevFileIndex = texFileIndex - 0x1;
        const uint32_t headerSpan = recordCursor - call.reg(v1);
        const uint32_t headerQuads = static_cast<uint32_t>(static_cast<int32_t>(headerSpan) >> 4);
        const uint32_t length5 = headerQuads << 2;
        as<TexRecord>(call.reg(v1))->length = length5;
        call.leave(v0, length5);
        prevIndex = prevFileIndex;
        dataPage = 0x4d0000;
    }
    while (true)
    {
laterHeader:
        if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId2, {argIn64(a0, prevIndex.full())})) return;
    afterGetMaxTexId2:
        {
            const uint32_t id3 = as<TexRecord>(recordCursor)->id;
            const uint64_t tableIndex = texFileIndex.full();
            const uint32_t id6 = id3 + maxTexId;
            as<TexRecord>(recordCursor)->id = id6;
            call.leave(v1, id6);
            if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId3, {argIn64(a0, tableIndex)})) return;
        }
    afterGetMaxTexId3:
        {
            const uint32_t id4 = as<TexRecord>(recordCursor)->id;
            raisesMaxId2 = maxTexId.full() < wide(id4);
            const uint64_t newMaxId = wide(id4) & 0xffffull;
            call.leave(v0, raisesMaxId2);
            call.leave(v1, id4);
            call.leave64(a1, newMaxId);
        }
        if (wide(raisesMaxId2) != 0)
        {
            if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId2, {argIn64(a0, texFileIndex.full())})) return;
        afterSetMaxTexId2:
            recordId = as<TexRecord>(recordCursor)->id;
        }
        {
            const uint32_t key2 = as<TexRecord>(recordCursor)->key;
            const uint32_t insertedSlot3 = call.sp() + offsetof(TexmRelocateFrame, insertedAt);
            as<TexmRelocateFrame>(call.sp())->entryId = recordId;
            const uint32_t idMap3 = idMapPage - 0x7870;
            as<TexmRelocateFrame>(call.sp())->entryKey = key2;
            const uint32_t entryKeyAt2 = call.sp() + offsetof(TexmRelocateFrame, entryKey);
            as<TexmRelocateFrame>(call.sp())->laterEntryKey = key2;
            as<TexmRelocateFrame>(call.sp())->laterEntryId = recordId;
            call.leave(v0, key2);
            if (call.callGuest(8, kMapInsertUnique, kAfterMapInsertUnique2, {argIn(a0, insertedSlot3), argIn(a1, idMap3), argIn(a2, entryKeyAt2)})) return;
        }
    afterMapInsertUnique2:
        inserted = as<TexmRelocateFrame>(call.sp())->inserted;
        call.leave(v0, inserted);
        if (wide(inserted) != 0)
        {
            call.leave64(a0, as<TexRecord>(recordCursor)->format);
        }
        else
        {
            {
                const uint32_t id5 = as<TexRecord>(recordCursor)->id;
                const uint32_t entryKeyAt3 = call.sp() + offsetof(TexmRelocateFrame, entryKey);
                const uint32_t rbTreeNode4 = as<TexmRelocateFrame>(call.sp())->insertedAt;
                // type: rbTreeNode4 RbTreeNode
                const uint32_t dupMap2 = dataPage + 0x18e0;
                as<TexmRelocateFrame>(call.sp())->dupEntryIdCopy = id5;
                const uint32_t dupEntryIdAt = call.sp() + offsetof(TexmRelocateFrame, dupEntryId);
                const uint32_t dupEntryFirstId = call.read<uint16_t>((rbTreeNode4 + 0x14));
                as<TexmRelocateFrame>(call.sp())->dupEntryId = id5;
                as<TexmRelocateFrame>(call.sp())->dupEntryFirstId = dupEntryFirstId;
                as<TexmRelocateFrame>(call.sp())->dupEntryFirstIdCopy = dupEntryFirstId;
                call.leave(v0, dupEntryFirstId);
                call.leave(v1, rbTreeNode4);
                if (call.callGuest(8, kDupMapInsertUnique, kAfterDupMapInsertUnique, {argIn(a0, entryKeyAt3), argIn(a1, dupMap2), argIn(a2, dupEntryIdAt), argIn(a3, id5)})) return;
            }
        afterDupMapInsertUnique:
            {
                const uint32_t rbTreeNode5 = as<TexmRelocateFrame>(call.sp())->insertedAt;
                // type: rbTreeNode5 RbTreeNode
                const uint32_t id7 = call.read<uint16_t>((rbTreeNode5 + 0x14));
                as<TexRecord>(recordCursor)->id = id7;
                const uint64_t format = as<TexRecord>(recordCursor)->format;
                formatWord.setFull(format);
            }
        }
        {
            const uint64_t addressMask = 0xffffffffffffffffull >> 5;
            const uint32_t length3 = as<TexRecord>(recordCursor)->length;
            const uint64_t texRecord2 = texHeaderAt.full();
            const uint64_t binIndex = formatWord.full() >> 59;
            const uint64_t formatAddress = formatWord.full() & addressMask;
            const uint32_t binOffset = static_cast<uint32_t>(binIndex) << 2;
            const uint32_t binEntryAt = call.sp() + binOffset;
            const uint32_t lengthQuads2 = length3 >> 2;
            const uint64_t binBase = call.read<uint32_t>(binEntryAt);
            const uint32_t recordBytes2 = lengthQuads2 << 4;
            const uint64_t binBaseField = binBase << 59;
            const uint64_t format2 = formatAddress | binBaseField;
            as<TexRecord>(recordCursor)->format = format2;
            length4 = as<TexRecord>(static_cast<uint32_t>(texRecord2))->length;
            const uint32_t nextRecordAt = recordCursor + recordBytes2;
            call.leave(v0, length4);
            call.leave(v1, binEntryAt);
            call.leave64(a0, format2);
            call.leave(a1, recordBytes2);
            call.leave64(a2, texRecord2);
            texHeaderAt = nextRecordAt;
            recordCursor = texHeaderAt;
        }
        if (wide(length4) == 0)
            break;
        if (call.checkpoint(32, kLaterHeader)) return;
    }
    sdata->texHeaderLast_577 = recordCursor;
done:
    call.leave(v0, 0);
    return finish();
}
TMB_RESUMES(0x1f9f60, 0x1f9fa0u, 0x1f9fc4u, 0x1fa004u, 0x1fa04cu, 0x1fa060u, 0x1fa088u, 0x1fa098u, 0x1fa138u, 0x1fa160u, 0x1fa1a0u, 0x1fa1c0u, 0x1fa1e4u, 0x1fa1ecu, 0x1fa204u, 0x1fa240u, 0x1fa248u, 0x1fa25cu, 0x1fa274u, 0x1fa29cu, 0x1fa2d4u);
TMB_WAITS(0x1f9f60);

// int texmResRelocate(char *file, _vramAddrs vram): places a resident texture file in VRAM. Headers start at
// file + file[1] * 16 (next at +0 / 4 * 16 bytes; 64-bit word +8: id bits 0..15 (+8), address bits 16..31 (+0xa),
// pixel format bits 32..37, width/height log2 at bits 40/44). The first file (getIdxOfResAddr 0) zeroes the max texture
// and resident addresses and id, then for each header: formats 0x1b, 0x24, 0x2c (PSMT8H, PSMT4HL, PSMT4HH: kept in the
// resident area) raise the max resident address and set sizeofLastRes_720 / nextFileResVramAddr_722; others are moved
// by vram / 64 (rounded up), raise the max texture address and set sizeofLastClut_719 (at least 64) /
// nextFileVramAddr_721; ids raise the max id. Later files chain from texHeadLast_718 and offset each header by the
// previous file's maxima (resident addresses past vram print "TRYING TO LOAD TOO MUCH TEXTURE INTO
// SPACKLE TEXTURE LOCATION" and exit(0)). texHeadLast_718 = the last
// header; the next-file addresses become the new maxima. Returns 0.
TMB_ROUTINE(0x1fa388, "texmResRelocate__FPc10_vramAddrs", calls, none)
{
    uint32_t clutUnder64b;
    uint64_t psmt8h;
    uint32_t clutUnder64;
    uint32_t vramNonNegative;
    uint64_t psmt8h2;
    uint64_t heightLog2;
    uint32_t sizeOverLimit;
    uint64_t heightLog2c;
    uint32_t sizeOverLimit2;
    uint32_t length2;
    uint32_t length3;
    uint32_t raisesMaxTexAddr;
    uint32_t raisesMaxId;
    uint32_t headerSpan;
    uint64_t psmt4hl2;
    uint64_t psmt4hh2;
    uint32_t raisesMaxResAddr;
    uint32_t resSize2;
    uint32_t resOverflow;
    uint64_t psmt4hl;
    uint32_t raisesMaxId2;
    uint32_t raisesMaxTexAddr2;
    uint64_t psmt4hh;
    uint32_t resSize;
    uint64_t psmField2;
    uint32_t widthAbove63b;
    uint64_t psmField;
    uint32_t belowMaxRes;
    uint32_t widthAbove63;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetMaxTexId = 0x1c26e0, kGetMaxTexAddr = 0x1c26f8, kGetMaxResAddr = 0x1c2710, kSetMaxTexId = 0x1c2728, kSetMaxTexAddr = 0x1c2740, kSetMaxResAddr = 0x1c2758, kGetIdxOfResAddr = 0x1c27c0, kExit = 0x217808, kPrintf21d1c8 = 0x21d1c8, kAfterGetIdxOfResAddr = 0x1fa3c8, kAfterSetMaxTexAddr1 = 0x1fa3e0, kAfterSetMaxResAddr1 = 0x1fa3f0, kAfterSetMaxTexId1 = 0x1fa3fc, kAfterGetMaxResAddr1 = 0x1fa460, kAfterSetMaxResAddr2 = 0x1fa47c, kAfterGetMaxResAddr2 = 0x1fa4c0, kAfterGetMaxTexAddr1 = 0x1fa4e0, kAfterSetMaxTexAddr2 = 0x1fa4f8, kAfterGetMaxTexAddr2 = 0x1fa530, kAfterGetMaxTexId1 = 0x1fa548, kAfterSetMaxTexId2 = 0x1fa560, kAfterSetMaxTexAddr3 = 0x1fa58c, kAfterSetMaxResAddr3 = 0x1fa598, kAfterGetMaxResAddr3 = 0x1fa618, kAfterGetMaxResAddr4 = 0x1fa62c, kAfterSetMaxResAddr4 = 0x1fa644, kAfterGetMaxResAddr5 = 0x1fa688, kAfterPrintf = 0x1fa6a8, kAfterExit = 0x1fa6b0, kAfterGetMaxTexId2 = 0x1fa6b8, kAfterGetMaxTexId3 = 0x1fa6cc, kAfterSetMaxTexId3 = 0x1fa6e4, kAfterGetMaxTexAddr3 = 0x1fa6fc, kAfterGetMaxTexAddr4 = 0x1fa714, kAfterSetMaxTexAddr4 = 0x1fa72c, kAfterGetMaxTexAddr5 = 0x1fa764, kAfterGetMaxTexId4 = 0x1fa798, kAfterSetMaxResAddr5 = 0x1fa7b4, kAfterSetMaxTexAddr5 = 0x1fa7c0, kFirstHeader = 0x1fa418, kLaterHeader = 0x1fa5d0
    };
    const RegVar vramBlockBase{call, s4}; // s4, role 2
    const RegVar lastClutSize{call, s5}; // s5, role 2
    const RegVar maxResAddr{call, v0}; // v0, role 12,35,36,42
    const RegVar maxTexAddr{call, v0}; // v0, role 19,23,52,54,58
    const RegVar maxTexId{call, v0}; // v0, role 24,46,47,61
    const RegVar belowVramStart{call, v1}; // v1, role 6
    const RegVar resBlocks{call, v1}; // v1, role 14,40
    const RegVar resFileIndex{call, s1}; // s1, role 1
    const RegVar previousFile{call, s2}; // s2, role 2
    const RegVar vramStart{call, s3}; // s3, role 1
    const RegVar texHeaderAt{call, s0}; // s0
    uint32_t headerCursor = texHeaderAt; // what s0 holds (a resume re-enters here)
    uint32_t fileIndex = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t texelUnit = call.reg(s6); // what s6 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetIdxOfResAddr:
        goto afterGetIdxOfResAddr;
    case kAfterSetMaxTexAddr1:
        goto afterSetMaxTexAddr1;
    case kAfterSetMaxResAddr1:
        goto afterSetMaxResAddr1;
    case kAfterSetMaxTexId1:
        goto afterSetMaxTexId1;
    case kFirstHeader:
        goto firstHeader;
    case kAfterGetMaxResAddr1:
        goto afterGetMaxResAddr1;
    case kAfterSetMaxResAddr2:
        goto afterSetMaxResAddr2;
    case kAfterGetMaxResAddr2:
        goto afterGetMaxResAddr2;
    case kAfterGetMaxTexAddr1:
        goto afterGetMaxTexAddr1;
    case kAfterSetMaxTexAddr2:
        goto afterSetMaxTexAddr2;
    case kAfterGetMaxTexAddr2:
        goto afterGetMaxTexAddr2;
    case kAfterGetMaxTexId1:
        goto afterGetMaxTexId1;
    case kAfterSetMaxTexId2:
        goto afterSetMaxTexId2;
    case kAfterSetMaxTexAddr3:
        goto afterSetMaxTexAddr3;
    case kAfterSetMaxResAddr3:
        goto afterSetMaxResAddr3;
    case kLaterHeader:
        goto laterHeader;
    case kAfterGetMaxResAddr3:
        goto afterGetMaxResAddr3;
    case kAfterGetMaxResAddr4:
        goto afterGetMaxResAddr4;
    case kAfterSetMaxResAddr4:
        goto afterSetMaxResAddr4;
    case kAfterGetMaxResAddr5:
        goto afterGetMaxResAddr5;
    case kAfterPrintf:
        goto afterPrintf;
    case kAfterExit:
        goto afterExit;
    case kAfterGetMaxTexId2:
        goto afterGetMaxTexId2;
    case kAfterGetMaxTexId3:
        goto afterGetMaxTexId3;
    case kAfterSetMaxTexId3:
        goto afterSetMaxTexId3;
    case kAfterGetMaxTexAddr3:
        goto afterGetMaxTexAddr3;
    case kAfterGetMaxTexAddr4:
        goto afterGetMaxTexAddr4;
    case kAfterSetMaxTexAddr4:
        goto afterSetMaxTexAddr4;
    case kAfterGetMaxTexAddr5:
        goto afterGetMaxTexAddr5;
    case kAfterGetMaxTexId4:
        goto afterGetMaxTexId4;
    case kAfterSetMaxResAddr5:
        goto afterSetMaxResAddr5;
    case kAfterSetMaxTexAddr5:
        goto afterSetMaxTexAddr5;
    default:
        return;
    }
    call.open64(0x90, {{s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20}});
    {
        const uint64_t texfile2 = call.reg64(a0);
        const uint64_t vram = call.reg64(a1);
        const uint32_t recordOffset = as<texfile>(static_cast<uint32_t>(texfile2))->recordOffset;
        const uint32_t recordOffsetBytes = recordOffset << 4;
        const uint32_t firstHeaderAt = static_cast<uint32_t>(texfile2) + recordOffsetBytes;
        call.leave(v0, recordOffsetBytes);
        call.leave64(v1, texfile2);
        texHeaderAt = firstHeaderAt;
        headerCursor = texHeaderAt;
        vramStart.setFull(vram);
    }
    if (call.callGuest(8, kGetIdxOfResAddr, kAfterGetIdxOfResAddr)) return;
afterGetIdxOfResAddr:
    resFileIndex.setFull(call.reg64(v0));
    fileIndex = resFileIndex;
    call.leave(a1, sdata->texHeadLast_718);
    if (resFileIndex.full() != 0)
        goto laterFile;
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr1, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSetMaxTexAddr1:
    call.leave(s5, 0xffffffff);
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr1, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSetMaxResAddr1:
    if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId1, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSetMaxTexId1:
    call.leave(s4, 1);
    call.leave(v0, vramStart + 0x3f);
    belowVramStart = static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(vramStart.full());
    if (belowVramStart.full() != 0)
        call.leave64(v0, vramStart.full());
    call.leave(s2, 0x40);
    call.leave(s3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 6));
firstHeader:
    {
        const uint64_t format = as<TexRecord>(headerCursor)->format;
        const uint64_t psmMask = 0xfc00ull << 22;
        psmt8h = 0xd800ull << 21;
        psmField = format & psmMask;
        call.leave64(v0, format);
        call.leave64(v1, psmField);
        call.leave64(a0, psmt8h);
    }
    if (psmField != psmt8h)
    {
        {
            psmt4hl = 0x9000ull << 22;
            call.leave64(v0, psmt4hl);
        }
        if (psmField == psmt4hl)
            goto firstResident;
        {
            psmt4hh = 0xb000ull << 22;
            call.leave64(v0, psmt4hh);
        }
        if (call.reg64(v1) != psmt4hh)
        {
            call.leave(v0, as<TexRecord>(headerCursor)->base);
            goto firstTexture;
        }
    }
firstResident:
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr1, {argIn64(a0, resFileIndex.full())})) return;
afterGetMaxResAddr1:
    {
        const uint32_t base = as<TexRecord>(headerCursor)->base;
        belowMaxRes = wide(base) < maxResAddr.full();
        call.leave(v1, belowMaxRes);
    }
    if (wide(belowMaxRes) != 0)
        goto firstId;
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr2, {argIn(a1, as<TexRecord>(headerCursor)->base), argIn64(a0, resFileIndex.full())})) return;
afterSetMaxResAddr2:
    {
        const uint64_t format2 = as<TexRecord>(headerCursor)->format;
        const uint64_t fileIndexWide = resFileIndex.full();
        const uint64_t widthShift = format2 >> 40;
        const uint64_t widthLog2 = widthShift & 0xfull;
        const uint64_t heightShift = format2 >> 44;
        const uint32_t resWidth = call.reg(s4) << (static_cast<uint32_t>(widthLog2) & 31u);
        heightLog2 = heightShift & 0xfull;
        widthAbove63 = static_cast<int64_t>(0x3full) < static_cast<int64_t>(wide(resWidth));
        call.leave(v0, resWidth);
        call.leave(v1, widthAbove63);
        call.leave64(a0, fileIndexWide);
        call.leave64(a1, heightLog2);
    }
    if (wide(widthAbove63) == 0)
        call.leave64(v0, call.reg64(s2));
    {
        resSize = call.reg(v0) << (static_cast<uint32_t>(heightLog2) & 31u);
        const uint32_t resSizeRounded = resSize + 0x3f;
        sizeOverLimit = static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(wide(resSize));
        call.leave(v0, resSize);
        call.leave(v1, resSizeRounded);
        call.leave(a1, sizeOverLimit);
    }
    if (wide(sizeOverLimit) != 0)
        call.leave64(v1, wide(resSize));
    resBlocks = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6);
    sdata->sizeofLastRes_720 = resBlocks;
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr2)) return;
afterGetMaxResAddr2:
    {
        const uint32_t sizeofLastRes_720 = sdata->sizeofLastRes_720;
        const uint32_t nextFileResVramAddr_7222 = sizeofLastRes_720 + call.reg(v0);
        sdata->nextFileResVramAddr_722 = nextFileResVramAddr_7222;
        call.leave(v1, nextFileResVramAddr_7222);
    }
    goto firstId;
firstTexture:
    {
        const uint64_t tableIndex = resFileIndex.full();
        const uint32_t base7 = call.reg(v0) + call.reg(s3);
        as<TexRecord>(headerCursor)->base = base7;
        call.leave(v0, base7);
        if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr1, {argIn64(a0, tableIndex)})) return;
    }
afterGetMaxTexAddr1:
    {
        const uint32_t base2 = as<TexRecord>(headerCursor)->base;
        raisesMaxTexAddr = maxTexAddr.full() < wide(base2);
        call.leave(v0, raisesMaxTexAddr);
        call.leave(v1, base2);
        call.leave(a1, base2);
    }
    if (wide(raisesMaxTexAddr) != 0)
    {
        if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr2, {argIn64(a0, resFileIndex.full())})) return;
    afterSetMaxTexAddr2:
        {
            const uint64_t format3 = as<TexRecord>(headerCursor)->format;
            const uint64_t widthShift2 = format3 >> 40;
            const uint64_t heightShift2 = format3 >> 44;
            const uint64_t widthLog2b = widthShift2 & 0xfull;
            const uint64_t heightLog2b = heightShift2 & 0xfull;
            const uint32_t texWidth = call.reg(s4) << (static_cast<uint32_t>(widthLog2b) & 31u);
            const uint32_t sizeofLastClut_7193 = texWidth << (static_cast<uint32_t>(heightLog2b) & 31u);
            const uint64_t clutSizeLow = wide(sizeofLastClut_7193) & 0xffffull;
            clutUnder64 = clutSizeLow < 0x40ull;
            sdata->sizeofLastClut_719 = sizeofLastClut_7193;
            call.leave64(v0, heightLog2b);
            call.leave(v1, sizeofLastClut_7193);
            call.leave(a0, clutUnder64);
        }
        if (wide(clutUnder64) != 0)
        {
            sdata->sizeofLastClut_719 = call.reg(s2);
        }
        if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr2, {argIn64(a0, resFileIndex.full())})) return;
    afterGetMaxTexAddr2:
        {
            const uint32_t sizeofLastClut_719 = sdata->sizeofLastClut_719;
            const uint32_t clutBlocks = sizeofLastClut_719 >> 6;
            const uint32_t nextFileVramAddr_721 = clutBlocks + maxTexAddr;
            sdata->nextFileVramAddr_721 = nextFileVramAddr_721;
            call.leave(v1, nextFileVramAddr_721);
        }
    }
firstId:
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId1, {argIn64(a0, resFileIndex.full())})) return;
afterGetMaxTexId1:
    {
        const uint32_t id = as<TexRecord>(headerCursor)->id;
        raisesMaxId = maxTexId.full() < wide(id);
        call.leave(v0, raisesMaxId);
        call.leave(v1, id);
        call.leave(a1, id);
    }
    if (wide(raisesMaxId) != 0)
    {
        if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId2, {argIn64(a0, resFileIndex.full())})) return;
    }
afterSetMaxTexId2:
    {
        const uint32_t length = as<TexRecord>(headerCursor)->length;
        const uint64_t texRecord = texHeaderAt.full();
        length2 = as<TexRecord>(static_cast<uint32_t>(texRecord))->length;
        const uint32_t lengthQuads = length >> 2;
        const uint32_t recordBytes = lengthQuads << 4;
        const uint32_t nextHeaderAt = headerCursor + recordBytes;
        call.leave(v0, recordBytes);
        call.leave(v1, length2);
        texHeaderAt = nextHeaderAt;
        headerCursor = texHeaderAt;
    }
    if (wide(length2) != 0)
    {
        if (call.checkpoint(32, kFirstHeader)) return;
        goto firstHeader;
    }
    call.leave(a1, call.read<uint16_t>(sym::nextFileVramAddr_721));
    call.move(a0, s1);
    sdata->texHeadLast_718 = headerCursor;
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr3)) return;
afterSetMaxTexAddr3:
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr3, {argIn(a1, call.read<uint16_t>(sym::nextFileResVramAddr_722)), argIn64(a0, resFileIndex.full())})) return;
afterSetMaxResAddr3:
    call.leave64(ra, as<TexmResRelocateFrame>(call.sp())->savedRa);
    goto done;
laterFile:
    {
        const uint32_t vramRounded = call.reg(s3) + 0x3f;
        vramNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(call.reg64(s3));
        headerSpan = headerCursor - call.reg(a1);
        call.leave(v0, headerSpan);
        call.leave(v1, vramRounded);
        call.leave(a0, vramNonNegative);
        call.leave(s7, 0xffffffffu);
    }
    if (wide(vramNonNegative) != 0)
        call.leave64(v1, call.reg64(s3));
    {
        const uint32_t headerQuads = static_cast<uint32_t>(static_cast<int32_t>(headerSpan) >> 4);
        const uint32_t vramBlocks = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6);
        const uint32_t length4 = headerQuads << 2;
        const uint32_t prevFileIndex = fileIndex - 0x1;
        as<TexRecord>(call.reg(a1))->length = length4;
        previousFile = prevFileIndex;
        vramBlockBase = vramBlocks;
        lastClutSize = 0x40;
        call.leave(s6, 1);
        texelUnit = call.reg(s6);
    }
laterHeader:
    {
        const uint64_t format4 = as<TexRecord>(headerCursor)->format;
        const uint64_t psmMask2 = 0xfc00ull << 22;
        psmt8h2 = 0xd800ull << 21;
        psmField2 = format4 & psmMask2;
        call.leave64(v0, format4);
        call.leave64(v1, psmField2);
        call.leave64(a0, psmt8h2);
    }
    if (psmField2 != psmt8h2)
    {
        {
            psmt4hl2 = 0x9000ull << 22;
            call.leave64(v0, psmt4hl2);
        }
        if (psmField2 == psmt4hl2)
            goto laterResident;
        {
            psmt4hh2 = 0xb000ull << 22;
            call.leave64(v0, psmt4hh2);
        }
        if (call.reg64(v1) != psmt4hh2)
        {
            call.leave(v0, as<TexRecord>(headerCursor)->base);
            goto laterTexture;
        }
    }
laterResident:
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr3, {argIn64(a0, previousFile.full())})) return;
afterGetMaxResAddr3:
    {
        const uint32_t base3 = as<TexRecord>(headerCursor)->base;
        const uint64_t tableIndex2 = resFileIndex.full();
        const uint32_t base9 = base3 + maxResAddr;
        as<TexRecord>(headerCursor)->base = base9;
        call.leave(v1, base9);
        if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr4, {argIn64(a0, tableIndex2)})) return;
    }
afterGetMaxResAddr4:
    {
        const uint32_t base4 = as<TexRecord>(headerCursor)->base;
        raisesMaxResAddr = maxResAddr.full() < wide(base4);
        call.leave(v0, raisesMaxResAddr);
        call.leave(v1, base4);
        call.leave(a1, base4);
    }
    if (wide(raisesMaxResAddr) != 0)
    {
        if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr4, {argIn64(a0, resFileIndex.full())})) return;
    afterSetMaxResAddr4:
        {
            const uint64_t format5 = as<TexRecord>(headerCursor)->format;
            const uint64_t fileIndexWide2 = resFileIndex.full();
            const uint64_t widthShift3 = format5 >> 40;
            const uint64_t widthLog2c = widthShift3 & 0xfull;
            const uint64_t heightShift3 = format5 >> 44;
            const uint32_t resWidth2 = texelUnit << (static_cast<uint32_t>(widthLog2c) & 31u);
            heightLog2c = heightShift3 & 0xfull;
            widthAbove63b = static_cast<int64_t>(0x3full) < static_cast<int64_t>(wide(resWidth2));
            call.leave(v0, resWidth2);
            call.leave(v1, widthAbove63b);
            call.leave64(a0, fileIndexWide2);
            call.leave64(a1, heightLog2c);
        }
        if (wide(widthAbove63b) == 0)
            call.leave64(v0, lastClutSize.full());
        {
            resSize2 = call.reg(v0) << (static_cast<uint32_t>(heightLog2c) & 31u);
            const uint32_t resSizeRounded2 = resSize2 + 0x3f;
            sizeOverLimit2 = static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(wide(resSize2));
            call.leave(v0, resSize2);
            call.leave(v1, resSizeRounded2);
            call.leave(a1, sizeOverLimit2);
        }
        if (wide(sizeOverLimit2) != 0)
            call.leave64(v1, wide(resSize2));
        resBlocks = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6);
        sdata->sizeofLastRes_720 = resBlocks;
        if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr5)) return;
    afterGetMaxResAddr5:
        {
            const uint32_t sizeofLastRes_7202 = sdata->sizeofLastRes_720;
            const uint32_t nextFileResVramAddr_722 = sizeofLastRes_7202 + maxResAddr;
            resOverflow = call.reg64(s3) < wide(nextFileResVramAddr_722);
            sdata->nextFileResVramAddr_722 = nextFileResVramAddr_722;
            call.leave(v0, resOverflow);
            call.leave(v1, nextFileResVramAddr_722);
        }
        if (wide(resOverflow) == 0)
            goto afterExit;
        {
            if (call.callGuest(8, kPrintf21d1c8, kAfterPrintf, {argIn(a0, 0x4f3560u)})) return;
        }
    afterPrintf:
        if (call.callGuest(8, kExit, kAfterExit, {argIn(a0, 0)})) return;
    }
afterExit:
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId2, {argIn64(a0, previousFile.full())})) return;
afterGetMaxTexId2:
    {
        const uint32_t id2 = as<TexRecord>(headerCursor)->id;
        const uint64_t tableIndex3 = resFileIndex.full();
        const uint32_t id5 = id2 + maxTexId;
        as<TexRecord>(headerCursor)->id = id5;
        call.leave(v1, id5);
        if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId3, {argIn64(a0, tableIndex3)})) return;
    }
afterGetMaxTexId3:
    {
        const uint32_t id3 = as<TexRecord>(headerCursor)->id;
        raisesMaxId2 = maxTexId.full() < wide(id3);
        call.leave(v0, raisesMaxId2);
        call.leave(v1, id3);
        call.leave(a1, id3);
    }
    if (wide(raisesMaxId2) == 0)
        goto laterNext;
    if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId3, {argIn64(a0, resFileIndex.full())})) return;
afterSetMaxTexId3:
    call.leave(v0, as<TexRecord>(headerCursor)->length);
    goto nextHeader;
laterTexture:
    {
        const uint64_t tableIndex6 = previousFile.full();
        const uint32_t base8 = call.reg(v0) + vramBlockBase;
        as<TexRecord>(headerCursor)->base = base8;
        call.leave(v0, base8);
        if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr3, {argIn64(a0, tableIndex6)})) return;
    }
afterGetMaxTexAddr3:
    {
        const uint32_t base5 = as<TexRecord>(headerCursor)->base;
        const uint32_t maxTexAddrDelta = maxTexAddr - vramBlockBase;
        const uint64_t tableIndex4 = resFileIndex.full();
        const uint32_t base10 = base5 + maxTexAddrDelta;
        as<TexRecord>(headerCursor)->base = base10;
        call.leave(v0, maxTexAddrDelta);
        call.leave(v1, base10);
        if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr4, {argIn64(a0, tableIndex4)})) return;
    }
afterGetMaxTexAddr4:
    {
        const uint32_t base6 = as<TexRecord>(headerCursor)->base;
        raisesMaxTexAddr2 = maxTexAddr.full() < wide(base6);
        call.leave(v0, raisesMaxTexAddr2);
        call.leave(v1, base6);
        call.leave(a1, base6);
    }
    if (wide(raisesMaxTexAddr2) != 0)
    {
        if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr4, {argIn64(a0, resFileIndex.full())})) return;
    afterSetMaxTexAddr4:
        {
            const uint64_t format6 = as<TexRecord>(headerCursor)->format;
            const uint64_t widthShift4 = format6 >> 40;
            const uint64_t heightShift4 = format6 >> 44;
            const uint64_t widthLog2d = widthShift4 & 0xfull;
            const uint64_t heightLog2d = heightShift4 & 0xfull;
            const uint32_t texWidth2 = texelUnit << (static_cast<uint32_t>(widthLog2d) & 31u);
            const uint32_t sizeofLastClut_7194 = texWidth2 << (static_cast<uint32_t>(heightLog2d) & 31u);
            const uint64_t clutSizeLow2 = wide(sizeofLastClut_7194) & 0xffffull;
            clutUnder64b = clutSizeLow2 < 0x40ull;
            sdata->sizeofLastClut_719 = sizeofLastClut_7194;
            call.leave64(v0, heightLog2d);
            call.leave(v1, sizeofLastClut_7194);
            call.leave(a0, clutUnder64b);
        }
        if (wide(clutUnder64b) != 0)
        {
            sdata->sizeofLastClut_719 = lastClutSize;
        }
        if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr5, {argIn64(a0, resFileIndex.full())})) return;
    afterGetMaxTexAddr5:
        {
            const uint32_t sizeofLastClut_7192 = sdata->sizeofLastClut_719;
            const uint32_t clutBlocks2 = sizeofLastClut_7192 >> 6;
            const uint32_t nextFileVramAddr_7212 = clutBlocks2 + maxTexAddr;
            sdata->nextFileVramAddr_721 = nextFileVramAddr_7212;
        }
    }
laterNext:
    call.leave(v0, as<TexRecord>(headerCursor)->length);
nextHeader:
    {
        const uint64_t texRecord2 = texHeaderAt.full();
        length3 = as<TexRecord>(static_cast<uint32_t>(texRecord2))->length;
        const uint32_t lengthQuads2 = call.reg(v0) >> 2;
        const uint32_t recordBytes2 = lengthQuads2 << 4;
        const uint32_t nextHeaderAt2 = headerCursor + recordBytes2;
        call.leave(v0, recordBytes2);
        call.leave(v1, length3);
        texHeaderAt = nextHeaderAt2;
        headerCursor = texHeaderAt;
    }
    if (wide(length3) != 0)
    {
        if (call.checkpoint(32, kLaterHeader)) return;
        goto laterHeader;
    }
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId4, {argIn64(a0, previousFile.full())})) return;
afterGetMaxTexId4:
    {
        const uint32_t id4 = as<TexRecord>(headerCursor)->id;
        const uint64_t tableIndex5 = resFileIndex.full();
        const uint32_t address = call.read<uint16_t>(sym::nextFileResVramAddr_722);
        const uint32_t id6 = id4 + maxTexId;
        as<TexRecord>(headerCursor)->id = id6;
        sdata->texHeadLast_718 = headerCursor;
        call.leave(v1, id6);
        if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr5, {argIn64(a0, tableIndex5), argIn(a1, address)})) return;
    }
afterSetMaxResAddr5:
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr5, {argIn(a1, call.read<uint16_t>(sym::nextFileVramAddr_721)), argIn64(a0, resFileIndex.full())})) return;
afterSetMaxTexAddr5:
    call.leave64(ra, as<TexmResRelocateFrame>(call.sp())->savedRa);
done:
    call.leave(v0, 0);
    call.leave64(s7, as<TexmResRelocateFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TexmResRelocateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TexmResRelocateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TexmResRelocateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TexmResRelocateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TexmResRelocateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TexmResRelocateFrame>(call.sp())->savedS1);
    texHeaderAt.setFull(as<TexmResRelocateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1fa388, 0x1fa3c8u, 0x1fa3e0u, 0x1fa3f0u, 0x1fa3fcu, 0x1fa418u, 0x1fa460u, 0x1fa47cu, 0x1fa4c0u, 0x1fa4e0u, 0x1fa4f8u, 0x1fa530u, 0x1fa548u, 0x1fa560u, 0x1fa58cu, 0x1fa598u, 0x1fa5d0u, 0x1fa618u, 0x1fa62cu, 0x1fa644u, 0x1fa688u, 0x1fa6a8u, 0x1fa6b0u, 0x1fa6b8u, 0x1fa6ccu, 0x1fa6e4u, 0x1fa6fcu, 0x1fa714u, 0x1fa72cu, 0x1fa764u, 0x1fa798u, 0x1fa7b4u, 0x1fa7c0u);
TMB_WAITS(0x1fa388);

// u32 texmAllocateBinSpace(_texbins *bins): shares the texture vram between the texture sizes. Clears the 15 bin
// pairs (count +0, size +4, 8 bytes each) and the two stack tables (needed and wanted, 8 bytes a size), then for
// every texture of getTexAddr(0) (count +0, sizes at +0xc, bytes at +8, 8 bytes each) either adds its bytes to its
// size's entry (texmAlreadyGotBin) or opens a new size (bins[n].size, wanted bytes). The free space is
// (0xb9800 when loadingShellTex, else 0xffff0) - startVramAddr, times 4, less 0x10000 and less one bin of every
// size; the scale is free / wanted, at most 1.0. Each size gets fptoui(count * scale) + 1 bins (never more than it
// wants), and what is left goes to the next largest sizes (texmFindNextLargestTexSize) one bin at a time, at most 15
// rounds. Returns 0. The 128-bit t0 is kept at sp+0x90 across the calls; f20 saved at sp+0x140.
TMB_ROUTINE(0x1f9a30, "texmAllocateBinSpace__FP8_texbins", calls, none)
{
    uint32_t sizeCount;
    uint32_t texAllBins;
    uint32_t moreSizes2;
    uint32_t binCount;
    uint32_t wantsFewer;
    uint32_t moreSizes3;
    uint32_t binsBelowWanted;
    uint32_t moreTextures;
    uint32_t sizeFits2;
    uint32_t moreSizes;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetTexAddr = 0x1c2650, kTexmAlreadyGotBin = 0x1f9e80, kTexmFindNextLargestTexSize = 0x1f9eb8, kFptoui = 0x219a38, kAfterGetTexAddr = 0x1f9ac0, kAfterTexmAlreadyGotBin = 0x1f9af8, kAfterFptoui1 = 0x1f9cf8, kAfterFptoui2 = 0x1f9d4c, kAfterTexmFindNextLargestTexSize1 = 0x1f9da4, kAfterTexmFindNextLargestTexSize2 = 0x1f9e2c, kClearBins = 0x1f9a90, kCountTexture = 0x1f9ae0, kSumWanted = 0x1f9b80, kOneBinEach = 0x1f9bf8, kShareBins = 0x1f9cb8, kGrowSize = 0x1f9dd8, kLeftOver = 0x1f9db0
    };
    const RegVar wantedSum{call, t0}; // t0, role 8
    const RegVar foundBinIndex{call, t0}; // t0, role 12
    const RegVar clearCursor{call, v0}; // v0, role 1
    const RegVar vramEnd{call, v0}; // v0, role 15
    const RegVar countWord{call, v0}; // v0, role 17
    const RegVar scaledBins{call, v0}; // v0, role 24
    const RegVar moreRounds{call, v0}; // v0, role 38
    const RegVar countTableCursor{call, v1}; // v1, role 1
    const RegVar wantedHalf{call, v1}; // v1, role 13
    const RegVar wantedCursor{call, a0}; // a0, role 1
    const RegVar countSlot{call, a0}; // a0, role 15
    const RegVar sizeCursor{call, a1}; // a1, role 11
    const RegVar fileEntry{call, s0}; // s0, role 1
    const RegVar binCursor{call, s0}; // s0, role 2,3
    const RegVar binSpaceLeft{call, s0}; // s0, role 4,5
    const RegVar binsToClear{call, s1}; // s1, role 1,2
    const RegVar textureOffset{call, s1}; // s1, role 3,4
    const RegVar sizeIndex{call, s1}; // s1, role 5,6,7,8,9,10
    const RegVar roundCount{call, s1}; // s1, role 11,12
    const RegVar textureIndex{call, s2}; // s2, role 1,2
    const RegVar countCursor{call, s2}; // s2, role 3,4
    const RegVar texFileHeader{call, s3}; // s3, role 1
    const RegVar entryTable{call, s4}; // s4, role 1
    const RegVar vramFreeBytes{call, s4}; // s4, role 2,3,4
    const RegVar sizesUsed{call, s7}; // s7, role 1,2
    const RegVar usedBinBytes{call, fp}; // fp
    const RegVar binTable{call, s6}; // s6
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &scaledCount = f[12]; // f12
    uint32_t &binScale = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kClearBins:
        goto clearBins;
    case kAfterGetTexAddr:
        goto afterGetTexAddr;
    case kCountTexture:
        goto countTexture;
    case kAfterTexmAlreadyGotBin:
        goto afterTexmAlreadyGotBin;
    case kSumWanted:
        goto sumWanted;
    case kOneBinEach:
        goto oneBinEach;
    case kShareBins:
        goto shareBins;
    case kAfterFptoui1:
        goto afterFptoui1;
    case kAfterFptoui2:
        goto afterFptoui2;
    case kAfterTexmFindNextLargestTexSize1:
        goto afterTexmFindNextLargestTexSize1;
    case kLeftOver:
        goto leftOver;
    case kGrowSize:
        goto growSize;
    case kAfterTexmFindNextLargestTexSize2:
        goto afterTexmFindNextLargestTexSize2;
    default:
        return;
    }
    call.open64(0x150, {{s6, 0x100}, {fp, 0x120}, {s7, 0x110}, {s1, 0xb0}, {ra, 0x130}, {s5, 0xf0}, {s4, 0xe0}, {s3, 0xd0}, {s2, 0xc0}, {s0, 0xa0}});
    {
        const uint32_t wanted3 = call.sp() + offsetof(TexmAllocateBinSpaceFrame, wantedTable);
        const uint64_t bins3 = call.reg64(a0);
        const uint32_t foundBinPtr3 = call.sp() + offsetof(TexmAllocateBinSpaceFrame, foundBin);
        as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr = foundBinPtr3;
        as<TexmAllocateBinSpaceFrame>(call.sp())->wanted = wanted3;
        const uint64_t countTableAt = call.reg64(sp);
        as<TexmAllocateBinSpaceFrame>(call.sp())->savedF20 = f[20];
        clearCursor.setFull(bins3);
        countTableCursor.setFull(countTableAt);
        wantedCursor = wanted3;
        call.leave(t0, 0);
        binsToClear = 0xe;
        binTable.setFull(bins3);
        sizesUsed = 0;
        usedBinBytes = 0;
    }
    while (true)
    {
clearBins:
        call.write<uint32_t>(wantedCursor, 0);
        binsToClear = binsToClear - 0x1;
        element<&GameData::texAllBins>(clearCursor + 0x4) = 0;
        call.leave(a0, wantedCursor + 8);
        element<&GameData::texAllBins>(clearCursor) = 0;
        call.write<uint32_t>(countTableCursor, 0);
        call.leave(v0, clearCursor + 8);
        call.leave(v1, countTableCursor + 8);
        if (static_cast<int64_t>(binsToClear.full()) < 0)
            break;
        if (call.checkpoint(32, kClearBins)) return;
    }
    call.leave(a0, 0);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
    if (call.callGuest(8, kGetTexAddr, kAfterGetTexAddr)) return;
afterGetTexAddr:
    {
        const uint64_t texfile2 = call.reg64(v0);
        const uint32_t count = as<texfile>(static_cast<uint32_t>(texfile2))->count;
        call.leave(v0, count);
        textureIndex = 0;
        texFileHeader.setFull(texfile2);
    }
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
    if (call.reg64(v0) != 0)
    {
        call.leave(s5, texFileHeader + 0xc);
        entryTable = texFileHeader + 8;
        textureOffset = textureIndex << 3;
        while (true)
        {
    countTexture:
            {
                const uint32_t foundBinPtr = as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr;
                const uint32_t texFileEntry2 = call.reg(s5) + textureOffset;
                const uint64_t bins = call.reg64(sp);
                const uint32_t size = as<TexFileEntry>(texFileEntry2 - 0xc)->size;
                call.leave64(a0, bins);
                call.leave(a1, size);
                call.leave(a2, foundBinPtr);
                fileEntry = texFileEntry2;
            }
            tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
            if (call.callGuest(8, kTexmAlreadyGotBin, kAfterTexmAlreadyGotBin)) return;
        afterTexmAlreadyGotBin:
            tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
            if (call.reg64(v0) != 0)
            {
                {
                    const uint32_t foundBin2 = as<TexmAllocateBinSpaceFrame>(call.sp())->foundBin;
                    const uint32_t texFileEntry3 = entryTable + textureOffset;
                    // type: texFileEntry3 TexFileEntry 0x8
                    const uint32_t bytes = as<TexFileEntry>(texFileEntry3 - 0x8)->bytes;
                    const uint32_t sizeOffset = foundBin2 << 3;
                    const uint32_t countAt = call.sp() + sizeOffset;
                    const uint32_t oldBytes = call.read<uint32_t>(countAt);
                    const uint32_t newBytes = oldBytes + bytes;
                    call.write<uint32_t>(countAt, newBytes);
                    call.leave(v0, newBytes);
                    call.leave(v1, sizeOffset);
                    call.leave(a0, countAt);
                    call.leave(a1, bytes);
                }
            }
            else
            {
                const uint32_t wanted = as<TexmAllocateBinSpaceFrame>(call.sp())->wanted;
                const uint32_t newSizeOffset = sizesUsed << 3;
                const uint32_t size2 = as<TexFileEntry>(fileEntry - 0xc)->size;
                const uint32_t newBinAt = newSizeOffset + binTable;
                const uint32_t wantedAt = wanted + newSizeOffset;
                const uint32_t nextSizeCount = sizesUsed + 1;
                call.write<uint32_t>(wantedAt, size2);
                const uint32_t texFileEntry = entryTable + textureOffset;
                const uint32_t countAt2 = call.sp() + newSizeOffset;
                const uint32_t size3 = as<TexFileEntry>(fileEntry - 0xc)->size;
                element<&GameData::texAllBins>(newBinAt + 0x4) = size3;
                const uint32_t bytes2 = as<TexFileEntry>(texFileEntry - 0x8)->bytes;
                call.write<uint32_t>(countAt2, bytes2);
                call.leave(v1, bytes2);
                call.leave(a0, countAt2);
                call.leave(a1, texFileEntry);
                call.leave(a2, newBinAt);
                sizesUsed = nextSizeCount;
            }
            {
                const uint32_t count2 = as<texfile>(texFileHeader)->count;
                const uint32_t nextTexture = textureIndex + 1;
                moreTextures = wide(nextTexture) < wide(count2);
                const uint32_t nextTextureOffset = nextTexture << 3;
                call.leave(v0, moreTextures);
                textureOffset = nextTextureOffset;
                textureIndex = nextTexture;
            }
            if (wide(moreTextures) == 0)
                break;
            if (call.checkpoint(32, kCountTexture)) return;
        }
    }
    sizeIndex = 0;
    if (sizesUsed.full() != 0)
    {
        call.leave(a2, sdata->loadingShellTex);
        call.leave(a3, sdata->startVramAddr);
        while (true)
        {
    sumWanted:
            {
                const uint32_t wanted2 = as<TexmAllocateBinSpaceFrame>(call.sp())->wanted;
                const uint32_t sizeOffset2 = sizeIndex << 3;
                const uint32_t nextSizeIndex = sizeIndex + 1;
                const uint32_t wantedAt2 = wanted2 + sizeOffset2;
                const uint32_t countAt3 = call.sp() + sizeOffset2;
                sizeCount = call.read<uint32_t>(countAt3);
                moreSizes = wide(nextSizeIndex) < sizesUsed.full();
                texAllBins = element<&GameData::texAllBins>(wantedAt2);
                call.leave(v0, texAllBins);
                call.leave(v1, moreSizes);
                call.leave(a0, wantedAt2);
                call.leave(a1, sizeCount);
                sizeIndex = nextSizeIndex;
            }
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, sizeCount, texAllBins));
            wantedSum = call.reg(a0) + call.reg(t0);
            if (wide(moreSizes) == 0)
                break;
            if (call.checkpoint(32, kSumWanted)) return;
        }
         goto vramTop;
    }
    call.leave(a2, sdata->loadingShellTex);
    call.leave(a3, sdata->startVramAddr);
vramTop:
    call.leave(v0, 0xb0000);
    if (call.reg64(a2) != 0)
    {
        call.leave64(v0, 0xb0000ull | 0x9800ull);
    }
    else
    {
        vramEnd.setFull(0xffff0ull);
    }
    {
        const uint32_t freeVram = vramEnd - call.reg(a3);
        const uint32_t freeBytes = freeVram << 2;
        const uint32_t freeBytesLessReserve = freeBytes + 0xffff0000u;
        call.leave(v0, 0xffff0000u);
        sizeIndex = 0;
        vramFreeBytes = freeBytesLessReserve;
    }
    if (sizesUsed.full() != 0)
    {
        call.leave(a2, 1);
        sizeCursor = binTable + 4;
        countSlot.setFull(call.reg64(sp));
        while (true)
        {
    oneBinEach:
            countWord = call.read<uint32_t>(countSlot);
            if (countWord.full() == 0)
            {
                call.write<uint32_t>(countSlot, call.reg(a2));
            }
            {
                const uint32_t texAllBins2 = element<&GameData::texAllBins>(sizeCursor);
                const uint32_t nextSizeIndex2 = sizeIndex + 1;
                const uint32_t nextBinSizeAt = sizeCursor + 8;
                const uint32_t nextCountAt = countSlot + 8;
                moreSizes2 = wide(nextSizeIndex2) < sizesUsed.full();
                const uint32_t freeAfterBin = vramFreeBytes - texAllBins2;
                call.leave(v0, moreSizes2);
                call.leave(v1, texAllBins2);
                call.leave(a0, nextCountAt);
                call.leave(a1, nextBinSizeAt);
                sizeIndex = nextSizeIndex2;
                vramFreeBytes = freeAfterBin;
            }
            if (wide(moreSizes2) == 0)
                break;
            if (call.checkpoint(32, kOneBinEach)) return;
        }
    }
    call.leave64(v0, vramFreeBytes.full() & 0x1ull);
    if (static_cast<int64_t>(vramFreeBytes.full()) >= 0)
    {
        f[1] = vramFreeBytes;
        f[1] = bozo::ps2f::fromInt(f[1]);
         goto scaleWanted;
    }
    {
        const uint32_t freeHalf = vramFreeBytes >> 1;
        const uint64_t freeHalfRounded = call.reg64(v0) | wide(freeHalf);
        {
            const uint32_t freeHalfInt = static_cast<uint32_t>(freeHalfRounded);
            const uint32_t freeHalfFloat = bozo::ps2f::fromInt(freeHalfInt);
            const uint32_t freeBytesFloat = bozo::fadd(ctx, freeHalfFloat, freeHalfFloat);
            f[1] = freeBytesFloat;
        }
        call.leave64(v0, freeHalfRounded);
    }
scaleWanted:
    wantedHalf = wantedSum >> 1;
    if (static_cast<int64_t>(wantedSum.full()) >= 0)
    {
        {
            const uint32_t wantedInt = wantedSum;
            const uint32_t wantedFloat = bozo::ps2f::fromInt(wantedInt);
            const uint32_t freeOverWanted = bozo::fdiv(ctx, f[1], wantedFloat);
            f[0] = wantedFloat;
            binScale = freeOverWanted;
        }
    }
    else
    {
        const uint64_t wantedLowBit = wantedSum.full() & 0x1ull;
        const uint64_t wantedHalfRounded = wantedLowBit | wantedHalf.full();
        {
            const uint32_t wantedHalfInt = static_cast<uint32_t>(wantedHalfRounded);
            const uint32_t wantedHalfFloat = bozo::ps2f::fromInt(wantedHalfInt);
            const uint32_t wantedBytesFloat = bozo::fadd(ctx, wantedHalfFloat, wantedHalfFloat);
            const uint32_t freeOverWantedBig = bozo::fdiv(ctx, f[1], wantedBytesFloat);
            f[0] = wantedBytesFloat;
            binScale = freeOverWantedBig;
        }
        call.leave64(v0, wantedHalfRounded);
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, binScale));
    if (bozo::fcond(ctx))
    {
        binScale = 0x3f800000u;
    }
    sizeIndex = 0;
    if (sizesUsed.full() == 0)
        goto leftOverStart;
    binCursor.setFull(call.reg64(s6));
    countCursor.setFull(call.reg64(sp));
shareBins:
    {
        binCount = call.read<uint32_t>(countCursor);
        const uint32_t binCountHalf = binCount >> 1;
        call.leave(v0, binCount);
        call.leave(v1, binCountHalf);
    }
    if (static_cast<int64_t>(wide(binCount)) >= 0)
    {
        scaledCount = bozo::ps2f::fromInt(binCount);
         goto scaleCount;
    }
    {
        const uint64_t binCountLowBit = call.reg64(v0) & 0x1ull;
        const uint64_t binCountHalfRounded = binCountLowBit | call.reg64(v1);
        {
            const uint32_t binCountHalfInt = static_cast<uint32_t>(binCountHalfRounded);
            const uint32_t binCountHalfFloat = bozo::ps2f::fromInt(binCountHalfInt);
            const uint32_t binCountFloat = bozo::fadd(ctx, binCountHalfFloat, binCountHalfFloat);
            scaledCount = binCountFloat;
        }
        call.leave64(v0, binCountHalfRounded);
    }
scaleCount:
    scaledCount = bozo::fmul(ctx, scaledCount, binScale);
    if (call.callGuest(8, kFptoui, kAfterFptoui1)) return;
afterFptoui1:
    {
        const uint32_t binCount2 = call.read<uint32_t>(countCursor);
        const uint32_t scaledPlus1 = scaledBins + 1;
        wantsFewer = wide(binCount2) < wide(scaledPlus1);
        call.leave(v0, wantsFewer);
        call.leave(a0, binCount2);
    }
    if (wide(wantsFewer) != 0)
    {
        call.leave(v1, element<&GameData::texAllBins>(binCursor + 0x4));
        goto keepCount;
    }
    call.move(s3, s0);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        scaledCount = call.reg(a0);
        scaledCount = bozo::ps2f::fromInt(scaledCount);
         goto scaleBytes;
    }
    {
        const uint32_t countHalf = call.reg(a0) >> 1;
        const uint64_t countLowBit = call.reg64(a0) & 0x1ull;
        const uint64_t countHalfRounded = countLowBit | wide(countHalf);
        {
            const uint32_t countHalfInt = static_cast<uint32_t>(countHalfRounded);
            const uint32_t countHalfFloat = bozo::ps2f::fromInt(countHalfInt);
            const uint32_t countFloat = bozo::fadd(ctx, countHalfFloat, countHalfFloat);
            scaledCount = countFloat;
        }
        call.leave64(v0, countHalfRounded);
        call.leave(v1, countHalf);
    }
scaleBytes:
    scaledCount = bozo::fmul(ctx, scaledCount, binScale);
    if (call.callGuest(8, kFptoui, kAfterFptoui2)) return;
afterFptoui2:
    {
        const uint32_t texAllBins8 = call.reg(v0) + 1;
        element<&GameData::texAllBins>(call.reg(s3)) = texAllBins8;
        const uint32_t texAllBins3 = element<&GameData::texAllBins>(binCursor);
        const uint32_t texAllBins4 = element<&GameData::texAllBins>(binCursor + 0x4);
        const uint32_t texAllBins3Minus1 = texAllBins3 - 0x1;
        call.leave(v0, texAllBins3Minus1);
        call.leave(v1, texAllBins4);
    }
    goto addUsed;
keepCount:
    call.leave(v0, call.reg(a0) - 0x1);
    element<&GameData::texAllBins>(binCursor) = call.reg(a0);
addUsed:
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    {
        const uint32_t usedBytes = call.reg(a0) + usedBinBytes;
        const uint32_t nextSizeIndex3 = sizeIndex + 1;
        const uint32_t nextBinAt = binCursor + 8;
        moreSizes3 = wide(nextSizeIndex3) < sizesUsed.full();
        const uint32_t nextCountAt2 = countCursor + 8;
        call.leave(v0, moreSizes3);
        binCursor = nextBinAt;
        sizeIndex = nextSizeIndex3;
        countCursor = nextCountAt2;
        usedBinBytes = usedBytes;
    }
    if (wide(moreSizes3) != 0)
    {
        if (call.checkpoint(32, kShareBins)) return;
        goto shareBins;
    }
leftOverStart:
    {
        const uint32_t foundBinPtr2 = as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr;
        const uint32_t freeBytesWithReserve = vramFreeBytes + 0x10000u;
        const uint64_t bins2 = binTable.full();
        call.leave(v0, 0x10000);
        call.leave64(a0, bins2);
        call.leave(a1, 0);
        call.leave(a2, foundBinPtr2);
        roundCount = 0;
        vramFreeBytes = freeBytesWithReserve;
    }
    if (call.callGuest(8, kTexmFindNextLargestTexSize, kAfterTexmFindNextLargestTexSize1)) return;
afterTexmFindNextLargestTexSize1:
    {
        const uint32_t spaceLeft = vramFreeBytes - usedBinBytes;
        const uint64_t largerSize = call.reg64(v0);
        const uint32_t sizeFits = largerSize < wide(spaceLeft);
        call.leave(v0, sizeFits);
        call.leave64(a1, largerSize);
        binSpaceLeft = spaceLeft;
    }
leftOver:
    call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
    if (call.reg64(v0) == 0)
        goto nextSize;
    foundBinIndex = as<TexmAllocateBinSpaceFrame>(call.sp())->foundBin;
    if (call.reg64(a1) == 0)
        goto nextSize;
    {
        const uint32_t foundOffset = foundBinIndex << 3;
        const uint64_t foundBinWide = foundBinIndex.full();
        const uint32_t foundCountAt = call.sp() + foundOffset;
        const uint32_t foundBinAt = foundOffset + binTable;
        const uint32_t foundWanted = call.read<uint32_t>(foundCountAt);
        call.leave(v0, foundOffset);
        call.leave(v1, foundWanted);
        call.leave64(a0, foundBinWide);
        call.leave(a2, foundCountAt);
        call.leave(a3, foundBinAt);
    }
    goto growTest;
growSize:
    {
        const uint32_t growBinAt = call.reg(a0) + binTable;
        const uint32_t texAllBins5 = element<&GameData::texAllBins>(growBinAt);
        const uint32_t texAllBins9 = texAllBins5 + 1;
        element<&GameData::texAllBins>(growBinAt) = texAllBins9;
        const uint32_t texAllBins6 = element<&GameData::texAllBins>(call.reg(a3) + 0x4);
        const uint32_t usedBytes2 = usedBinBytes + texAllBins6;
        const uint32_t spaceLeft2 = vramFreeBytes - usedBytes2;
        sizeFits2 = call.reg64(a1) < wide(spaceLeft2);
        call.leave(v0, spaceLeft2);
        call.leave(v1, sizeFits2);
        call.leave(a0, growBinAt);
        binSpaceLeft = spaceLeft2;
        usedBinBytes = usedBytes2;
    }
    if (wide(sizeFits2) == 0)
    {
        call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
        goto nextSize;
    }
    call.move(a0, t0);
    if (call.reg64(a1) == 0)
        goto nextRound;
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
growTest:
    {
        const uint32_t texAllBins7 = element<&GameData::texAllBins>(call.reg(a3));
        binsBelowWanted = wide(texAllBins7) < call.reg64(v1);
        const uint32_t foundOffset2 = call.reg(a0) << 3;
        call.leave(v0, binsBelowWanted);
        call.leave(a0, foundOffset2);
    }
    if (wide(binsBelowWanted) != 0)
    {
        if (call.checkpoint(32, kGrowSize)) return;
        goto growSize;
    }
nextRound:
    call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
nextSize:
    if (call.callGuest(8, kTexmFindNextLargestTexSize, kAfterTexmFindNextLargestTexSize2, {argIn64(a0, binTable.full())})) return;
afterTexmFindNextLargestTexSize2:
    call.move(a1, v0);
    roundCount = roundCount + 1;
    if (call.reg64(a1) != 0)
    {
        moreRounds = static_cast<int64_t>(roundCount.full()) < 15;
        {
            const bool c = moreRounds.full() != 0;
            call.leave(v0, call.reg64(a1) < binSpaceLeft.full());
            if (c)
            {
                if (call.checkpoint(32, kLeftOver)) return;
                goto leftOver;
            }
        }
    }
    call.leave64(ra, as<TexmAllocateBinSpaceFrame>(call.sp())->savedRa);
    call.leave(v0, 0);
    usedBinBytes.setFull(as<TexmAllocateBinSpaceFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS7);
    binTable.setFull(as<TexmAllocateBinSpaceFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS0);
    f[20] = as<TexmAllocateBinSpaceFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x150);
    return;
}
TMB_RESUMES(0x1f9a30, 0x1f9a90u, 0x1f9ac0u, 0x1f9ae0u, 0x1f9af8u, 0x1f9b80u, 0x1f9bf8u, 0x1f9cb8u, 0x1f9cf8u, 0x1f9d4cu, 0x1f9da4u, 0x1f9db0u, 0x1f9dd8u, 0x1f9e2cu);
// void texmInit(_vramAddrs addrs): loadingShellTex = (addrs == 0x82a00, the shell's layout); each loaded texture
// file (getTexFilesLoaded(), counted again each pass) is relocated: texmRelocate(getTexAddr(n)); then
// texLastUsedCnt = 0 and tail jump texmLoadTexture(0xb00000 for the shell layout, else 0x1b7fff0).
// s1 addrs, s0 the file index. s0 is saved after the first compare, as the original.
TMB_ROUTINE(0x1f8868, "texmInit__F10_vramAddrs", calls, none)
{
    uint64_t addrsArg;
    uint64_t shellAddrs;
    uint64_t notShellLayout;
    uint64_t gameTextures;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetTexFilesLoaded = 0x1c2590, kShellAddrs = 0x82a00, kShellTextures = 0xb00000, kGameTextures = 0x1b7fff0, kGetTexAddr = 0x1c2650, kTexmLoadTexture = 0x1f8ce0, kTexmRelocate = 0x1f9f60, kGotAddress = 0x1f88a8, kRelocated = 0x1f88b4, kCounted = 0x1f88bc, kNextFile = 0x1f88a0, kNotShell = 0x1f8894, kFiles = 0x1f8898
    };
    const RegVar filesLoaded{call, v0}; // v0, role 5
    const RegVar moreFiles{call, v0}; // v0, role 6
    const RegVar texFileIndex{call, s0}; // s0, role 1,2
    switch (call.from)
    {
    case 0:
        break;
    case kNotShell:
        goto notShell;
    case kFiles:
        goto files;
    case kNextFile:
        goto nextFile;
    case kGotAddress:
        goto gotAddress;
    case kRelocated:
        goto relocated;
    case kCounted:
        goto counted;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {ra, 0x20}});
    {
        shellAddrs = 0x82a00ull;
        addrsArg = call.reg64(a0);
        as<TexmInitFrame>(call.sp())->savedS0 = call.reg64(s0);
        call.leave64(v0, shellAddrs);
        call.leave64(s1, addrsArg);
    }
    if (addrsArg == shellAddrs)
    {
        call.leave(v0, 1);
        sdata->loadingShellTex = 1u;
    }
    else
    {
    notShell:
        sdata->loadingShellTex = 0;
    }
files:
    texFileIndex = 0;
    goto relocated;
nextFile:
    if (call.callGuest(8, kGetTexAddr, kGotAddress, {argIn64(a0, texFileIndex.full())})) return;
gotAddress:
    texFileIndex = texFileIndex + 1;
    if (call.callGuest(8, kTexmRelocate, kRelocated, {argIn64(a0, call.reg64(v0))})) return;
relocated:
     if (call.callGuest(8, kGetTexFilesLoaded, kCounted)) return;
counted:
    moreFiles = static_cast<int64_t>(texFileIndex.full()) < static_cast<int64_t>(filesLoaded.full());
    {
        const bool c = moreFiles.full() != 0;
        call.leave(v0, 0x80000);
        if (c)
        {
            if (call.checkpoint(32, kNextFile)) return;
            goto nextFile;
        }
    }
    {
        const uint64_t shellAddrs2 = call.reg64(v0) | 0x2a00ull;
        gameTextures = 0x1b7fff0ull;
        notShellLayout = call.reg64(s1) ^ shellAddrs2;
        const uint64_t savedRa = as<TexmInitFrame>(call.sp())->savedRa;
        call.leave64(v0, notShellLayout);
        call.leave64(v1, gameTextures);
        call.leave(a0, 0xb00000);
        call.leave64(ra, savedRa);
    }
    if (notShellLayout != 0)
        call.leave64(a0, gameTextures);
    call.leave64(s1, as<TexmInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TexmInitFrame>(call.sp())->savedS0);
    sdata->texLastUsedCnt = 0;
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kTexmLoadTexture);
    return;
}
TMB_RESUMES(0x1f8868, 0x1f8894u, 0x1f8898u, 0x1f88a0u, 0x1f88a8u, 0x1f88b4u, 0x1f88bcu);
TMB_PORT_ORIGINAL(0x1f8868);
TMB_WAITS(0x1f8868);

// void texmResInit(_vramAddrs addrs, QwData *packet): relocates every loaded resource file that holds data: for
// n < getResFilesLoaded() (counted again each pass), when texmResCheckForData(getResAddr(n)) answers non-zero,
// texmResRelocate(getResAddr(n), addrs) and a texture was found (s2 = 1). Then startVramAddr, tempVramTexAddr and
// nextVramAddr = addrs, and when one was found tail jump texmLoadResTexture(packet).
// s0 the file index, s1 addrs, s2 found, s3 packet.
TMB_ROUTINE(0x1f88f8, "texmResInit__F10_vramAddrsP6QwData", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetResFilesLoaded = 0x1c25b0, kTexmLoadResTexture = 0x1f89b8, kGetResAddr = 0x1c2680, kTexmResCheckForData = 0x1fa360, kTexmResRelocate = 0x1fa388, kGotAddress = 0x1f8930, kChecked = 0x1f8938, kGotAddressAgain = 0x1f8948, kNextFile = 0x1f8954, kCounted = 0x1f8960, kFile = 0x1f8928, kCount = 0x1f8958, kDone = 0x1f899c
    };
    const RegVar hasData{call, v0}; // v0, role 2
    const RegVar filesLoaded{call, v0}; // v0, role 5
    const RegVar moreFiles{call, v0}; // v0, role 6
    const RegVar resFileIndex{call, s0}; // s0, role 1,2
    const RegVar vramLayout{call, s1}; // s1, role 1
    uint32_t vramAddrs = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFile:
        goto file;
    case kGotAddress:
        goto gotAddress;
    case kChecked:
        goto checked;
    case kGotAddressAgain:
        goto gotAddressAgain;
    case kNextFile:
        goto nextFile;
    case kCount:
        goto count;
    case kCounted:
        goto counted;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
    call.move(s3, a1);
    call.leave(s2, 0);
    vramLayout.setFull(call.reg64(a0));
    vramAddrs = vramLayout;
    resFileIndex = 0;
    goto count;
file:
    if (call.callGuest(8, kGetResAddr, kGotAddress, {argIn64(a0, resFileIndex.full())})) return;
gotAddress:
    if (call.callGuest(8, kTexmResCheckForData, kChecked, {argIn64(a0, call.reg64(v0))})) return;
checked:
    call.move(a0, s0);
    if (hasData.full() != 0)
    {
        call.leave(s2, 1);
        if (call.callGuest(8, kGetResAddr, kGotAddressAgain)) return;
    gotAddressAgain:
        if (call.callGuest(8, kTexmResRelocate, kNextFile, {argIn64(a0, call.reg64(v0)), argIn64(a1, vramLayout.full())})) return;
    }
nextFile:
    resFileIndex = resFileIndex + 1;
count:
     if (call.callGuest(8, kGetResFilesLoaded, kCounted)) return;
counted:
    moreFiles = static_cast<int64_t>(resFileIndex.full()) < static_cast<int64_t>(filesLoaded.full());
    if (moreFiles.full() != 0)
    {
        if (call.checkpoint(32, kFile)) return;
        goto file;
    }
    sdata->startVramAddr = vramAddrs;
    sdata->tempVramTexAddr = vramAddrs;
    sdata->nextVramAddr = vramAddrs;
    if (call.reg64(s2) != 0)
    {
        call.move(a0, s3);
        finish();
        call.jumpOriginal(kTexmLoadResTexture);
        return;
    }
done:
    return finish();
}
TMB_RESUMES(0x1f88f8, 0x1f8928u, 0x1f8930u, 0x1f8938u, 0x1f8948u, 0x1f8954u, 0x1f8958u, 0x1f8960u, 0x1f899cu);
TMB_PORT_ORIGINAL(0x1f88f8);
TMB_WAITS(0x1f88f8);

// void texmSetupTexture(int slot, int width, int height, int psm, int, QwData *data, int t2, int t3): fills
// texInfo[slot] (16 bytes each) for a texture at data: buffer width bw = 1 for width <= 64, else width / 64. When
// bit 38 of data's +8 doubleword is clear the upload is set up: sceGsSetDefLoadImage(data + 0x20, 0, bw, psm,
// 0, 0, width, height) (bw, psm, width, height as 16-bit values). Then the entry's +0 = data and its +4 word gets
// bits 14..19 = bw & 0x3f, 25..27 = t2 & 7, 20..24 = t3 & 0x1f and bit 31 cleared.
// s0 bw, s1 data, s2 slot, s3 t2, s4 t3. s0 is saved after the first compare, as the original.
TMB_ROUTINE(0x1f8f60, "texmSetupTexture__FiiiiiP6QwDataii", calls, none)
{
    uint32_t widthNonNegative;
    uint64_t noUploadFlag;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSetDefLoadImage = 0x203f30, kUploadSet = 0x1f8ffc, kWide = 0x1f8f9c, kUpload = 0x1f8fb0, kEntry = 0x1f9000
    };
    const RegVar widthBelow65{call, v0}; // v0, role 1
    const RegVar texWidth{call, a1}; // a1, role 0
    const RegVar texHeight{call, a2}; // a2, role 0
    const RegVar texPsm{call, a3}; // a3, role 0
    const RegVar gsBufferWidth{call, s0}; // s0
    const RegVar texData{call, s1}; // s1
    const RegVar slotIndex{call, s2}; // s2
    uint32_t bufferWidth = gsBufferWidth; // what s0 holds (a resume re-enters here)
    uint32_t texSlot = slotIndex; // what s2 holds (a resume re-enters here)
    uint32_t texRecord = texData; // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kWide:
        goto wide;
    case kUpload:
        goto upload;
    case kUploadSet:
        goto uploadSet;
    case kEntry:
        goto entry;
    default:
        return;
    }
    call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x50}});
    widthBelow65 = static_cast<int64_t>(texWidth.full()) < 65;
    call.move(s4, t3);
    call.move(s3, t2);
    call.move(s2, a0);
    texSlot = slotIndex;
    call.move(s1, t1);
    texRecord = texData;
    as<TexmSetupTextureFrame>(call.sp())->savedS0 = gsBufferWidth.full();
    if (widthBelow65.full() != 0)
    {
        gsBufferWidth = 1;
        bufferWidth = gsBufferWidth;
    }
    else
    {
    wide:
        {
            const uint32_t widthRounded = texWidth + 0x3f;
            widthNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(texWidth.full());
            call.leave(v0, widthNonNegative);
            call.leave(v1, widthRounded);
        }
        if (wide(widthNonNegative) != 0)
            call.leave64(v1, texWidth.full());
        gsBufferWidth = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6);
        bufferWidth = gsBufferWidth;
    }
upload:
    {
        const uint64_t format = as<TexRecord>(texRecord)->format;
        const uint64_t noUploadBit = 0x8000ull << 23;
        noUploadFlag = format & noUploadBit;
        call.leave64(v1, noUploadBit);
    }
    {
        const bool c = noUploadFlag != 0;
        call.leave(v0, 0x4d0000);
        if (c)
            goto entry;
    }
    {
        const uint32_t heightHigh = texHeight << 16;
        const uint32_t widthHigh = texWidth << 16;
        const uint32_t psmHigh = texPsm << 16;
        const uint32_t bwHigh = bufferWidth << 16;
        const uint32_t bwShort = static_cast<uint32_t>(static_cast<int32_t>(bwHigh) >> 16);
        const uint32_t psmShort = static_cast<uint32_t>(static_cast<int32_t>(psmHigh) >> 16);
        const uint32_t widthShort = static_cast<uint32_t>(static_cast<int32_t>(widthHigh) >> 16);
        const uint32_t heightShort = static_cast<uint32_t>(static_cast<int32_t>(heightHigh) >> 16);
        const uint32_t texRecordPlus32 = texRecord + 0x20;
        if (call.callGuest(8, kSceGsSetDefLoadImage, kUploadSet, {argIn(a0, texRecordPlus32), argIn(a1, 0), argIn(a2, bwShort), argIn(a3, psmShort), argIn(t0, 0), argIn(t1, 0), argIn(t2, widthShort), argIn(t3, heightShort)})) return;
    }
uploadSet:
    call.leave(v0, 0x4d0000);
entry:
    {
        const uint32_t slotOffset = texSlot << 4;
        const uint32_t texInfoTable = call.reg(v0) + 0x1930; // texInfo (v0 0x4d0000)
        const uint32_t texInfo2 = slotOffset + texInfoTable;
        // type: texInfo2 TexInfo
        const uint64_t bwBits = gsBufferWidth.full() & 0x3full;
        const uint32_t vramWord = as<TexInfo>(texInfo2)->vramWord;
        const uint32_t bwField = static_cast<uint32_t>(bwBits) << 14;
        const uint64_t vramWordNoBw = wide(vramWord) & 0xfffffffffff03fffull;
        const uint64_t vramWordWithBw = vramWordNoBw | wide(bwField);
        const uint64_t mipBits = call.reg64(s3) & 0x7ull;
        const uint64_t vramWordNoMip = vramWordWithBw & 0xfffffffff1ffffffull;
        const uint32_t mipField = static_cast<uint32_t>(mipBits) << 25;
        const uint64_t vramWordWithMip = vramWordNoMip | wide(mipField);
        const uint64_t t3Bits = call.reg64(s4) & 0x1full;
        const uint64_t vramWordNoT3 = vramWordWithMip & 0xfffffffffe0fffffull;
        const uint32_t t3Field = static_cast<uint32_t>(t3Bits) << 20;
        const uint64_t vramWordWithT3 = vramWordNoT3 | wide(t3Field);
        as<TexInfo>(texInfo2)->uploadPacket = texRecord;
        const uint64_t vramWord2 = vramWordWithT3 & 0x7fffffffull;
        const uint64_t savedRa = as<TexmSetupTextureFrame>(call.sp())->savedRa;
        const uint64_t savedS4 = as<TexmSetupTextureFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<TexmSetupTextureFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<TexmSetupTextureFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<TexmSetupTextureFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<TexmSetupTextureFrame>(call.sp())->savedS0;
        as<TexInfo>(texInfo2)->vramWord = static_cast<uint32_t>(vramWord2);
        call.leave64(v0, vramWord2);
        call.leave64(v1, 0x7fffffffull);
        call.leave(a0, t3Field);
        call.leave(a1, mipField);
        call.leave(a2, bwField);
        call.leave(a3, texInfo2);
        gsBufferWidth.setFull(savedS0);
        bufferWidth = gsBufferWidth;
        texData.setFull(savedS1);
        texRecord = texData;
        slotIndex.setFull(savedS2);
        texSlot = slotIndex;
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x1f8f60, 0x1f8f9cu, 0x1f8fb0u, 0x1f8ffcu, 0x1f9000u);
TMB_PORT_ORIGINAL(0x1f8f60);

// void texmLoadResTexture(QwData *packet): uploads every texture record of the resource data to VRAM. Two counters
// at sp+0x60/0x64 are cleared (memset 8) and the highest base seen (sp+0x70) = 0. The records start at packet +
// 16 * getResAddr(0)'s +4 and follow each other by their first word / 4 quadwords, until a record whose first word
// is 0 (taken after it). Per record (its +8 doubleword: bits 32..37 psm, 40..43 log2 width, 44..47 log2 height;
// +8 u16 the texInfo slot, +0xa u16 the base, +0xe u16): bw = 1 for width <= 64, else width / 64;
// sceGsSetDefLoadImage(sp, base (short), bw, psm, 0, 0, width, height), FlushCache(0), sceGsSyncPath(0, 0),
// sceGsExecLoadImage(sp, the pixels: record + 8 quadwords for psm 0x1b, 0x2c or 0x24, else + 1), sceGsSyncPath(0,
// 0). For those three psm the 0x60-byte load-image at sp is copied to record + 0x20 and texInfo[slot] (16 bytes
// each) gets +0 = record and its +4 word base (bits 0..13), bw (14..19), +0xe & 7 (25..27) and bit 31. Else
// width * height (n) counts in sp+0x60 when 16, sp+0x64 otherwise; s5 += max(n, 64) * 4, and a base at or above
// the highest seen makes it the highest and startVramAddr = nextVramAddr = max(n, 64) + base * 64. At the end
// both = startVramAddr rounded with s5: + ((-(s5 >> 4)) & 7) << 6.
// s0 the record, s1 the header quadwords, s2 bw, s3 1, s4 sp+0x60 (the copy's end), s5 the size sum,
// fp/s7/s6 the psm 0x1b/0x2c/0x24 in bits 32..37. s1 is saved after memset's arguments, as the original.
TMB_ROUTINE(0x1f89b8, "texmLoadResTexture__FP6QwData", calls, none)
{
    uint32_t width;
    uint32_t pixelCount;
    uint32_t base3;
    uint32_t length2;
    uint32_t pixelsAbove63;
    uint32_t widthNonNegative;
    uint64_t psmField;
    uint64_t psmField2;
    uint32_t nextSourceAt;
    uint32_t belowHighestBase;
    uint32_t widthUnder65;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetResAddr = 0x1c2680, kSceGsSyncPath = 0x203c18, kSceGsSetDefLoadImage = 0x203f30, kSceGsExecLoadImage = 0x204258, kMemset = 0x21d0b8, kFlushCache = 0x223820, kCleared = 0x1f8a1c, kGotRes = 0x1f8a28, kImageSet = 0x1f8ab4, kFlushed = 0x1f8abc, kSynced = 0x1f8af4, kUploaded = 0x1f8b04, kUploadDone = 0x1f8b10, kCopyImage = 0x1f8b48, kRecord = 0x1f8a38, kImage = 0x1f8a68, kHeader8 = 0x1f8ae8, kSync = 0x1f8aec, kKeepImage = 0x1f8b3c, kCopy = 0x1f8b40, kCount = 0x1f8bf4, kCountOther = 0x1f8c24, kSize = 0x1f8c2c, kNextRecord = 0x1f8c6c
    };
    const RegVar copyDest{call, a0}; // a0, role 15
    const RegVar texFormatBits{call, a1}; // a1, role 4
    const RegVar resFile{call, v0}; // v0, role 2
    const RegVar copySource{call, v0}; // v0, role 12
    const RegVar otherCount{call, v0}; // v0, role 17
    const RegVar imageWidth{call, v1}; // v1, role 5
    const RegVar psmt4hlCode{call, s6}; // s6, role 1
    const RegVar psmt4hhCode{call, s7}; // s7, role 1
    const RegVar psmt8hCode{call, fp}; // fp, role 1
    const RegVar texRecordAt{call, s0}; // s0
    const RegVar headerQwords{call, s1}; // s1
    const RegVar gsBufferWidth{call, s2}; // s2
    const RegVar unitValue{call, s3}; // s3
    const RegVar vramSizeSum{call, s5}; // s5
    uint32_t bufferWidth = gsBufferWidth; // what s2 holds (a resume re-enters here)
    uint32_t texelUnit = unitValue; // what s3 holds (a resume re-enters here)
    uint32_t headerQuadwords = headerQwords; // what s1 holds (a resume re-enters here)
    uint32_t sizeSum = vramSizeSum; // what s5 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kCleared:
        goto cleared;
    case kGotRes:
        goto gotRes;
    case kRecord:
        goto record;
    case kImage:
        goto image;
    case kImageSet:
        goto imageSet;
    case kFlushed:
        goto flushed;
    case kHeader8:
        goto header8;
    case kSync:
        goto sync;
    case kSynced:
        goto synced;
    case kUploaded:
        goto uploaded;
    case kUploadDone:
        goto uploadDone;
    case kKeepImage:
        goto keepImage;
    case kCopy:
        goto copy;
    case kCopyImage:
        goto copyImage;
    case kCount:
        goto count;
    case kCountOther:
        goto countOther;
    case kSize:
        goto size;
    case kNextRecord:
        goto nextRecord;
    default:
        return;
    }
    call.open64(0x120, {{s4, 0xc0}, {s0, 0x80}, {fp, 0x100}, {s7, 0xf0}, {s6, 0xe0}, {s5, 0xd0}, {s3, 0xb0}, {ra, 0x110}, {s2, 0xa0}});
    {
        const uint32_t destination = call.sp() + offsetof(TexmLoadResTextureFrame, count16);
        const uint64_t packet = call.reg64(a0);
        const uint64_t psmt8hField = 0xd800ull << 21;
        const uint64_t psmt4hhField = 0xb000ull << 22;
        const uint64_t psmt4hlField = 0x9000ull << 22;
        as<TexmLoadResTextureFrame>(call.sp())->savedS1 = headerQwords.full();
        call.leave(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 8);
        texRecordAt.setFull(packet);
        unitValue = 1;
        texelUnit = unitValue;
        call.leave(s4, destination);
        vramSizeSum = 0;
        sizeSum = vramSizeSum;
        psmt4hlCode.setFull(psmt4hlField);
        psmt4hhCode.setFull(psmt4hhField);
        psmt8hCode.setFull(psmt8hField);
    }
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    as<TexmLoadResTextureFrame>(call.sp())->highestBase = 0;
    if (call.callGuest(8, kGetResAddr, kGotRes, {argIn(a0, 0)})) return;
gotRes:
    {
        const uint32_t recordOffset = as<texfile>(resFile)->recordOffset;
        const uint32_t recordOffsetBytes = recordOffset << 4;
        const uint32_t firstRecordAt = texRecordAt + recordOffsetBytes;
        texRecordAt = firstRecordAt;
    }
record:
    {
        const uint64_t format = as<TexRecord>(texRecordAt)->format;
        const uint64_t widthShift = format >> 40;
        const uint64_t widthLog2 = widthShift & 0xfull;
        width = texelUnit << (static_cast<uint32_t>(widthLog2) & 31u);
        widthUnder65 = static_cast<int64_t>(wide(width)) < 65;
        call.leave64(v0, widthLog2);
        call.leave(v1, widthUnder65);
        call.leave(a0, width);
        texFormatBits.setFull(format);
        gsBufferWidth = 1;
        bufferWidth = gsBufferWidth;
    }
    if (wide(widthUnder65) == 0)
    {
        {
            const uint32_t widthRounded = width + 0x3f;
            widthNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(width));
            call.leave(v0, widthNonNegative);
            call.leave(v1, widthRounded);
        }
        if (wide(widthNonNegative) != 0)
            imageWidth.setFull(wide(width));
        gsBufferWidth = static_cast<uint32_t>(static_cast<int32_t>(imageWidth) >> 6);
        bufferWidth = gsBufferWidth;
    }
image:
    {
        const uint64_t heightShift = texFormatBits.full() >> 44;
        const uint64_t widthShift2 = texFormatBits.full() >> 40;
        const uint64_t widthLog2b = widthShift2 & 0xfull;
        const uint64_t heightLog2 = heightShift & 0xfull;
        const uint64_t psmShift = static_cast<uint64_t>(static_cast<int64_t>(texFormatBits.full()) >> 32);
        const uint32_t width2 = texelUnit << (static_cast<uint32_t>(widthLog2b) & 31u);
        const uint32_t height = texelUnit << (static_cast<uint32_t>(heightLog2) & 31u);
        const uint32_t widthHigh = width2 << 16;
        const uint32_t heightHigh = height << 16;
        const uint32_t bwHigh = bufferWidth << 16;
        const uint64_t base = static_cast<uint64_t>(static_cast<int16_t>(as<TexRecord>(texRecordAt)->base));
        const uint32_t widthShort = static_cast<uint32_t>(static_cast<int32_t>(widthHigh) >> 16);
        const uint32_t heightShort = static_cast<uint32_t>(static_cast<int32_t>(heightHigh) >> 16);
        const uint64_t psm = psmShift & 0x3full;
        const uint32_t bwShort = static_cast<uint32_t>(static_cast<int32_t>(bwHigh) >> 16);
        const uint64_t imageAt = call.reg64(sp);
        if (call.callGuest(8, kSceGsSetDefLoadImage, kImageSet, {argIn64(a0, imageAt), argIn64(a1, base), argIn(a2, bwShort), argIn64(a3, psm), argIn(t0, 0), argIn(t1, 0), argIn(t2, widthShort), argIn(t3, heightShort)})) return;
    }
imageSet:
    if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
flushed:
    {
        const uint64_t format2 = as<TexRecord>(texRecordAt)->format;
        const uint64_t psmMask = 0xfc00ull << 22;
        psmField = format2 & psmMask;
        call.leave64(v0, psmField);
        call.leave64(v1, psmMask);
        headerQwords = 8;
        headerQuadwords = headerQwords;
    }
    if (psmField != psmt8hCode.full())
    {
        call.leave(a0, 0);
        if (psmField == psmt4hhCode.full())
            goto sync;
        headerQwords = 1;
        headerQuadwords = headerQwords;
        if (call.reg64(v0) != psmt4hlCode.full())
            goto sync;
        headerQwords = 8;
        headerQuadwords = headerQwords;
    }
header8:
    call.leave(a0, 0);
sync:
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a1, 0)})) return;
synced:
    {
        const uint32_t pixelOffset = headerQuadwords << 4;
        const uint64_t imageAt2 = call.reg64(sp);
        const uint32_t pixelsAt = texRecordAt + pixelOffset;
        if (call.callGuest(8, kSceGsExecLoadImage, kUploaded, {argIn64(a0, imageAt2), argIn(a1, pixelsAt)})) return;
    }
uploaded:
    if (call.callGuest(8, kSceGsSyncPath, kUploadDone, {argIn(a0, 0), argIn(a1, 0)})) return;
uploadDone:
    {
        const uint64_t format3 = as<TexRecord>(texRecordAt)->format;
        const uint64_t psmMask2 = 0xfc00ull << 22;
        psmField2 = format3 & psmMask2;
        const uint64_t bwBits = gsBufferWidth.full() & 0x3full;
        call.leave64(v0, psmField2);
        call.leave64(v1, format3);
        call.leave64(a0, psmMask2);
        call.leave64(a3, bwBits);
    }
    if (psmField2 != psmt8hCode.full())
    {
        call.leave(a0, texRecordAt + 0x20);
        if (psmField2 == psmt4hhCode.full())
            goto copy;
        call.leave(a0, 0x10);
        if (call.reg64(v0) != psmt4hlCode.full())
            goto count;
        call.leave64(a3, gsBufferWidth.full() & 0x3full);
    }
keepImage:
    copyDest = texRecordAt + 0x20;
copy:
    copySource.setFull(call.reg64(sp));
    call.leave(v1, 0x4d0000);
    while (true)
    {
copyImage:
        {
            const uint64_t copyWord0 = call.read<uint64_t>(copySource); // block copy
            const uint64_t copyWord1 = call.read<uint64_t>(copySource + 8); // block copy
            const uint64_t copyWord2 = call.read<uint64_t>(copySource + 0x10); // block copy
            const uint64_t copyWord3 = call.read<uint64_t>(copySource + 0x18); // block copy
            call.write<uint64_t>(copyDest, copyWord0); // block copy
            call.write<uint64_t>(copyDest + 8, copyWord1); // block copy
            call.write<uint64_t>(copyDest + 0x10, copyWord2); // block copy
            call.write<uint64_t>(copyDest + 0x18, copyWord3); // block copy
            nextSourceAt = copySource + 0x20;
            const uint32_t nextDestAt = copyDest + 0x20;
            call.leave(v0, nextSourceAt);
            call.leave(a0, nextDestAt);
            call.leave64(a1, copyWord0);
            call.leave64(a2, copyWord1);
            call.leave64(t0, copyWord2);
            call.leave64(t1, copyWord3);
        }
        if (wide(nextSourceAt) == call.reg64(s4))
            break;
        if (call.checkpoint(32, kCopyImage)) return;
    }
    {
        const uint32_t id = as<TexRecord>(texRecordAt)->id;
        const uint32_t texInfoTable = call.reg(v1) + 0x1930; // texInfo (v1 0x4d0000)
        const uint32_t base2 = as<TexRecord>(texRecordAt)->base;
        const uint32_t slotOffset = id << 4;
        const uint32_t texInfo2 = slotOffset + texInfoTable;
        const uint64_t baseBits = wide(base2) & 0x3fffull;
        const uint32_t vramWord = as<TexInfo>(texInfo2)->vramWord;
        const uint32_t bwField = call.reg(a3) << 14;
        as<TexInfo>(texInfo2)->uploadPacket = texRecordAt;
        const uint64_t vramWordNoBase = wide(vramWord) & 0xffffffffffffc000ull;
        const uint64_t vramWordWithBase = vramWordNoBase | baseBits;
        const uint64_t vramWordNoBw = vramWordWithBase & 0xfffffffffff03fffull;
        const uint64_t vramWord3 = vramWordNoBw | wide(bwField);
        as<TexInfo>(texInfo2)->vramWord = static_cast<uint32_t>(vramWord3);
        const uint64_t vramWordNoMip = vramWord3 & 0xfffffffff1ffffffull;
        const uint32_t mipCount = as<TexRecord>(texRecordAt)->mipCount;
        const uint64_t mipCountHigh = wide(mipCount) << 32;
        const uint64_t mipCountSigned = static_cast<uint64_t>(static_cast<int64_t>(mipCountHigh) >> 32);
        const uint64_t mipBits = mipCountSigned & 0x7ull;
        const uint32_t mipField = static_cast<uint32_t>(mipBits) << 25;
        const uint64_t vramWordWithMip = vramWordNoMip | wide(mipField);
        const uint64_t vramWord2 = vramWordWithMip | 0xffffffff80000000ull;
        as<TexInfo>(texInfo2)->vramWord = static_cast<uint32_t>(vramWord2);
        call.leave(v0, mipField);
        call.leave64(v1, vramWord2);
        call.leave64(a0, 0xfffffffff1ffffffull);
        call.leave(a1, texInfo2);
        call.leave(a2, 0x80000000u);
        call.leave(a3, bwField);
        call.leave(t0, 0xffffc000u);
    }
    goto nextRecord;
count:
    {
        const uint64_t widthShift3 = call.reg64(v1) >> 40;
        const uint64_t heightShift2 = call.reg64(v1) >> 44;
        const uint64_t widthLog2c = widthShift3 & 0xfull;
        const uint64_t heightLog2b = heightShift2 & 0xfull;
        const uint32_t width3 = texelUnit << (static_cast<uint32_t>(widthLog2c) & 31u);
        pixelCount = width3 << (static_cast<uint32_t>(heightLog2b) & 31u);
        const uint32_t countOther2 = as<TexmLoadResTextureFrame>(call.sp())->countOther;
        call.leave(v0, countOther2);
        call.leave64(v1, heightLog2b);
        call.leave(a1, pixelCount);
    }
    if (wide(pixelCount) == call.reg64(a0))
    {
        {
            const uint32_t count162 = as<TexmLoadResTextureFrame>(call.sp())->count16;
            const uint32_t count163 = count162 + 1;
            as<TexmLoadResTextureFrame>(call.sp())->count16 = count163;
            call.leave(v0, count163);
        }
    }
    else
    {
    countOther:
        otherCount = call.reg(v0) + 1;
        as<TexmLoadResTextureFrame>(call.sp())->countOther = otherCount;
    }
size:
    {
        pixelsAbove63 = 0x3full < call.reg64(a1);
        base3 = as<TexRecord>(texRecordAt)->base;
        call.leave(v0, pixelsAbove63);
        call.leave(v1, 0x40);
        call.leave(a0, base3);
    }
    if (wide(pixelsAbove63) == 0)
        call.leave64(a1, 0x40ull);
    {
        const uint32_t highestBase = as<TexmLoadResTextureFrame>(call.sp())->highestBase;
        const uint32_t sizeBytes = call.reg(a1) << 2;
        belowHighestBase = wide(base3) < wide(highestBase);
        const uint32_t newSizeSum = sizeSum + sizeBytes;
        call.leave(v0, sizeBytes);
        call.leave(v1, belowHighestBase);
        call.leave(a2, highestBase);
        vramSizeSum = newSizeSum;
        sizeSum = vramSizeSum;
    }
    if (wide(belowHighestBase) == 0)
    {
        const uint32_t baseBytes = base3 << 6;
        const uint64_t highestBase2 = wide(base3);
        const uint32_t nextVramAddr = call.reg(a1) + baseBytes;
        as<TexmLoadResTextureFrame>(call.sp())->highestBase = static_cast<uint32_t>(highestBase2);
        sdata->nextVramAddr = nextVramAddr;
        sdata->startVramAddr = nextVramAddr;
        call.leave64(t0, highestBase2);
    }
nextRecord:
    {
        const uint32_t length = as<TexRecord>(texRecordAt)->length;
        const uint64_t texRecord = texRecordAt.full();
        length2 = as<TexRecord>(static_cast<uint32_t>(texRecord))->length;
        const uint32_t lengthQuads = length >> 2;
        const uint32_t recordBytes = lengthQuads << 4;
        const uint32_t nextRecordAt = texRecordAt + recordBytes;
        call.leave(v0, recordBytes);
        call.leave64(v1, texRecord);
        call.leave(a0, length2);
        texRecordAt = nextRecordAt;
    }
    if (wide(length2) != 0)
    {
        if (call.checkpoint(32, kRecord)) return;
        goto record;
    }
    {
        const uint32_t sizeQuads = sizeSum >> 4;
        const uint32_t startVramAddr = sdata->startVramAddr;
        const uint64_t sizeQuadsLow = wide(sizeQuads) & 0x7ull;
        const uint64_t savedRa = as<TexmLoadResTextureFrame>(call.sp())->savedRa;
        const uint32_t padQuads = 0 - static_cast<uint32_t>(sizeQuadsLow);
        const uint64_t savedFp = as<TexmLoadResTextureFrame>(call.sp())->savedFp;
        const uint64_t padQuadsLow = wide(padQuads) & 0x7ull;
        const uint64_t savedS7 = as<TexmLoadResTextureFrame>(call.sp())->savedS7;
        const uint32_t padBytes = static_cast<uint32_t>(padQuadsLow) << 6;
        const uint64_t savedS6 = as<TexmLoadResTextureFrame>(call.sp())->savedS6;
        const uint32_t nextVramAddr2 = startVramAddr + padBytes;
        const uint64_t savedS5 = as<TexmLoadResTextureFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<TexmLoadResTextureFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<TexmLoadResTextureFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<TexmLoadResTextureFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<TexmLoadResTextureFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<TexmLoadResTextureFrame>(call.sp())->savedS0;
        sdata->nextVramAddr = nextVramAddr2;
        sdata->startVramAddr = nextVramAddr2;
        call.leave(v0, padBytes);
        call.leave(v1, nextVramAddr2);
        texRecordAt.setFull(savedS0);
        headerQwords.setFull(savedS1);
        headerQuadwords = headerQwords;
        gsBufferWidth.setFull(savedS2);
        bufferWidth = gsBufferWidth;
        unitValue.setFull(savedS3);
        texelUnit = unitValue;
        call.leave64(s4, savedS4);
        vramSizeSum.setFull(savedS5);
        sizeSum = vramSizeSum;
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x1f89b8, 0x1f8a1cu, 0x1f8a28u, 0x1f8a38u, 0x1f8a68u, 0x1f8ab4u, 0x1f8abcu, 0x1f8ae8u, 0x1f8aecu, 0x1f8af4u, 0x1f8b04u, 0x1f8b10u, 0x1f8b3cu, 0x1f8b40u, 0x1f8b48u, 0x1f8bf4u, 0x1f8c24u, 0x1f8c2cu, 0x1f8c6cu);
TMB_PORT_ORIGINAL(0x1f89b8);
TMB_WAITS(0x1f89b8);
// int texmActivateBitBlitTexture(int tex, QwData *dest): makes texture `tex` resident in VRAM for a blit.
// texInfo[tex] (16 bytes: +0 its GS packet, +4 its VRAM word: bit 31 = resident, low 14 bits the base). The texture
// counts as used (texLastUsedCnt++). Already resident: dest's halfword 0 keeps its top two bits and takes the packet's TEX0
// base (packet +0x34 & 0x3fff), which is returned. Else nextVramAddr = texmFindVramSpace(tex); texInfo +4 becomes
// resident with that base; dest's halfword likewise (base & 0x3fff | its top bits); the packet's TEX0 (packet +0x30) gets the
// base in its bits 32..45; then the upload: two quadwords on the stack cleared (por) with DMA tags at sp +0 (0x50000000 = CALL,
// address the packet + 0x10, which returns) and sp +0x10 (0x70000000 = END);
// FlushCache(0), sceGsSyncPath(0, 0), GIF DMA (channel 2, device path): D2_QWC = 0, D2_TADR = sp & 0x7fffffff, D_STAT
// = 4, D2_CHCR = 0x145; sceGsSyncPath(0, 0); returns nextVramAddr. s1 = &texInfo[tex], s2 = its packet + 0x20 (the
// GS registers block), s0 = dest. Frame 0x60.
TMB_ROUTINE(0x1f9500, "texmActivateBitBlitTexture__FiP6QwData", calls, none)
{
    uint64_t baseSigned;
    uint32_t nextVramHalf;
    uint64_t nextVramBase;
    uint64_t newDestHalf2;
    uint64_t clearDbpMask;
    uint64_t slotBase;
    uint64_t dbpField;
    uint32_t texInfoOffset;
    uint64_t newDestHalf;
    uint64_t residentWord;
    uint64_t newTex0;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, dest = 16, info = 17, regs = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTexmFindVramSpace = 0x1f98e8, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kHaveSpace = 0x1f9578, kFlushed = 0x1f9610, kSynced = 0x1f961c, kUploaded = 0x1f966c, kNotResident = 0x1f9570, kDone = 0x1f9670
    };
    const RegVar texInfoTable{call, v0}; // v0, role 1
    const RegVar vramSlot{call, v0}; // v0, role 6
    const RegVar d2Chcr{call, v0}; // v0, role 20
    const RegVar entryVram{call, v1}; // v1, role 2,6
    const RegVar d2Qwc{call, v1}; // v1, role 16
    const RegVar dmaStat{call, v1}; // v1, role 19
    const RegVar chcrStart{call, v1}; // v1, role 21
    const RegVar useCount{call, a0}; // a0, role 1,2
    const RegVar d2Tadr{call, a0}; // a0, role 13
    const RegVar destPacket{call, dest}; // dest
    const RegVar texInfoEntry{call, info}; // info
    const RegVar gsRegs{call, regs}; // regs
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x60, {{regs, 0x40}, {info, 0x30}, {dest, 0x20}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNotResident:
        goto notResident;
    case kHaveSpace:
        goto haveSpace;
    case kFlushed:
        goto flushed;
    case kSynced:
        goto synced;
    case kUploaded:
        goto uploaded;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x60, {{regs, 0x40}, {info, 0x30}, {dest, 0x20}, {ra, 0x50}});
    {
        const uint64_t tex = call.reg64(a0);
        texInfoOffset = static_cast<uint32_t>(tex) << 4;
        texInfoTable = sym::texInfo.address;
        call.leave(v1, texInfoOffset);
        call.leave64(a2, tex);
    }
    texInfoEntry = texInfoOffset + texInfoTable;
    useCount = sdata->texLastUsedCnt;
    call.leave(v0, call.read<uint32_t>(texInfoEntry));
    useCount = useCount + 1;
    entryVram = call.read<uint32_t>(texInfoEntry + 4);
    gsRegs = call.reg(v0) + 0x20;
    sdata->texLastUsedCnt = useCount;
    call.leave64(v0, call.read<uint32_t>(gsRegs + 0x14));
    {
        const uint64_t baseBits = call.reg64(v0) & 0x3fffull;
        const uint64_t baseHigh = baseBits << 32;
        baseSigned = static_cast<uint64_t>(static_cast<int64_t>(baseHigh) >> 32);
        call.leave64(v0, baseBits);
        call.leave64(a0, baseSigned);
    }
    call.move(dest, a1);
    if (static_cast<int64_t>(entryVram.full()) < 0)
    {
        call.leave(v1, call.read<uint16_t>(destPacket));
        {
            const uint64_t baseCopy = baseSigned;
            const uint64_t destTopBits = call.reg64(v1) & 0xc000ull;
            newDestHalf = destTopBits | baseSigned;
            call.leave64(v0, baseCopy);
            call.leave64(v1, newDestHalf);
        }
        call.write<uint16_t>(destPacket, static_cast<uint32_t>(newDestHalf));
    }
    else
    {
    notResident:
        if (call.callGuest(8, kTexmFindVramSpace, kHaveSpace, {argIn64(a0, call.reg64(a2))})) return;
    haveSpace:
        entryVram = call.read<uint32_t>(texInfoEntry + 4);
        {
            const uint64_t slotBits = vramSlot.full() & 0x3fffull;
            const uint64_t vramWordNoBase = entryVram.full() & 0xffffffffffffc000ull;
            sdata->nextVramAddr = vramSlot;
            const uint64_t vramWordWithBase = vramWordNoBase | slotBits;
            slotBase = vramSlot.full() & 0x3fffull;
            residentWord = vramWordWithBase | 0xffffffff80000000ull;
            nextVramHalf = call.read<uint16_t>(sym::nextVramAddr);
            call.leave64(v0, slotBase);
            call.leave64(v1, residentWord);
            call.leave(a0, 0xffffc000u);
            call.leave(a1, nextVramHalf);
            call.leave(a2, 0x80000000u);
        }
        call.write<uint32_t>(texInfoEntry + 4, static_cast<uint32_t>(residentWord));
        {
            const uint64_t dbpMaskPart = 0xffffffffffffc000ull << 16;
            const uint64_t dbpMaskPart2 = dbpMaskPart | 0xffffull;
            const uint64_t dbpMaskPart3 = dbpMaskPart2 << 16;
            clearDbpMask = dbpMaskPart3 | 0xffffull;
            nextVramBase = wide(nextVramHalf) & 0x3fffull;
            dbpField = slotBase << 32;
            call.leave64(v0, dbpField);
            call.leave64(a1, nextVramBase);
            call.leave64(a2, clearDbpMask);
        }
        call.leave(v1, call.read<uint16_t>(destPacket));
        {
            const uint64_t destTopBits2 = call.reg64(v1) & 0xc000ull;
            newDestHalf2 = destTopBits2 | nextVramBase;
            call.leave64(v1, destTopBits2);
            call.leave(a0, 0);
            call.leave64(a1, newDestHalf2);
            call.leave(a3, 0x50000000);
            call.leave(t0, 0x70000000);
        }
        call.write<uint16_t>(destPacket, static_cast<uint32_t>(newDestHalf2));
        call.leave64(v1, call.read<uint64_t>(gsRegs + 0x10));
        {
            const uint64_t tex0NoDbp = call.reg64(v1) & clearDbpMask;
            newTex0 = tex0NoDbp | dbpField;
            call.leave64(v1, newTex0);
        }
        call.write<uint64_t>(gsRegs + 0x10, newTex0);
        call.leaveCopy(v0, 0);
        tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexmActivateBitBlitTextureFrame, endTag)), &call.ctx->r[v0]);
        call.leave(v0, call.read<uint32_t>(texInfoEntry));
        as<TexmActivateBitBlitTextureFrame>(call.sp())->callTag = call.reg(a3);
        call.leave(v0, call.reg(v0) + 0x10);
        as<TexmActivateBitBlitTextureFrame>(call.sp())->endTag = call.reg(t0);
        as<TexmActivateBitBlitTextureFrame>(call.sp())->callAddr = call.reg(v0);
        if (call.callGuest(8, kFlushCache, kFlushed)) return;
    flushed:
        if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
    synced:
        {
            call.leave64(v0, 0x7fffffffull);
            d2Qwc.setFull(0x1000a020ull);
            call.leave(a0, 0x10000000);
        }
        tmb::decomp::lifted::st<uint32_t>(call, d2Qwc, 0); // D2_QWC
        call.leave64(a1, call.reg64(sp) & call.reg64(v0));
        d2Tadr.setFull(call.reg64(a0) | 0xa030ull);
        tmb::decomp::lifted::st<uint32_t>(call, d2Tadr, call.reg(a1)); // D2_TADR
        {
            dmaStat.setFull(0x1000e010ull);
            call.leave(a0, 4);
        }
        tmb::decomp::lifted::st<uint32_t>(call, dmaStat, call.reg(a0)); // D_STAT
        {
            d2Chcr.setFull(0x1000a000ull);
            chcrStart = 0x145;
        }
        tmb::decomp::lifted::st<uint32_t>(call, d2Chcr, chcrStart); // D2_CHCR
        if (call.callGuest(8, kSceGsSyncPath, kUploaded, {argIn(a0, 0), argIn(a1, 0)})) return;
    uploaded:
        call.leave(v0, sdata->nextVramAddr);
    }
done:
    return finish();
}
TMB_RESUMES(0x1f9500, 0x1f9570u, 0x1f9578u, 0x1f9610u, 0x1f961cu, 0x1f966cu, 0x1f9670u);
TMB_WAITS(0x1f9500);
