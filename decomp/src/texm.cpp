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
#include "records/AllocFreeObj.h"
#include "records/RbTreeNode.h"
#include "records/TexFileEntry.h"
#include "records/TexRecord.h"
#include "records/texfile.h"
using tmb::decomp::as;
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

// texmRestoreCache(QwData *)
TMB_ROUTINE(0x1fa820, "texmRestoreCache__FP6QwData", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x44u);
    sdata->texLastUsedCnt = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value)));
    call.ret(value);
}

// texmGetTextureDMATagAddress(int, unsigned int **)
TMB_ROUTINE(0x1f9090, "texmGetTextureDMATagAddress__FiPPUi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(as<TexInfo>(((call.arg(0) << 4) + sym::texInfo.address))->uploadPacket);
    as<PtrCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value + 0x10u)));
    call.ret(sym::texInfo.address);

    // The registers the original leaves.
    call.leave(3, value + 0x10u); // v1
    call.leave(4, ((arg0 << 4) + sym::texInfo.address)); // a0
}

// texmCacheForAsm(QwData *)
TMB_ROUTINE(0x1fa7f0, "texmCacheForAsm__FP6QwData", leaf, v0)
{
    const int32_t texLastUsedCnt = std::bit_cast<int32_t>(sdata->texLastUsedCnt);
    const int32_t texBins = std::bit_cast<int32_t>(sdata->texBins);
    call.write<int32_t>(call.arg(0) + 0x44u, static_cast<int32_t>(texLastUsedCnt));
    call.write<int32_t>(call.arg(0) + 0x40u, 5052720);
    call.write<int32_t>(call.arg(0) + 0x48u, 5068720);
    call.write<int32_t>(call.arg(0) + 0x7cu, static_cast<int32_t>(texBins));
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

// texmPrepTexInfoZero(tGS_DISPFB2 *)
TMB_ROUTINE(0x1f91d0, "texmPrepTexInfoZero__FP11tGS_DISPFB2", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    sdata->displayBuffer = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(((value & 0x1ffu) << 5))));
    call.ret(((value & 0x1ffu) << 5));
}

// texmGetMipLevels(int)
TMB_ROUTINE(0x1f9a10, "texmGetMipLevels__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = std::bit_cast<int32_t>(as<TexInfo>((call.arg(0) << 4) + sym::texInfo.address)->vramWord);
    call.ret(((static_cast<uint32_t>(value) >> 25) & 0x7u));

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
    call.leave(a0, sym::idMap_578);
    call.leave(a1, 2);
    call.jumpGuest(kMapDestructor);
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
    switch (call.from)
    {
    case 0:
        call.leave(a0, call.arg(0) + 0x4);
        call.leave(v1, 0);
        break;
    case kBin:
        break;
    default:
        return;
    }
    // type: a2 UShortCell
    for (;;)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0)));
        if (call.reg64(v0) == call.reg64(a1))
        {
            as<UShortCell>(call.arg(2))->value = static_cast<uint16_t>(call.reg(v1));
            call.leave(v0, 1);
            return;
        }
        call.leave(v1, call.reg(v1) + 1);
        const bool more = static_cast<int64_t>(call.reg64(v1)) < 15;
        call.leave(v0, more);
        call.leave(a0, call.reg(a0) + 0x8);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kBin = 0x1f9ed0;
    switch (call.from)
    {
    case 0:
        call.leave(t0, 0x100000);
        call.leave(a0, call.arg(0) + 0x4);
        if (call.reg64(a1) != 0)
            call.move(t0, a1);
        call.leave(a3, 0);
        call.leave(a1, 0);
        break;
    case kBin:
        break;
    default:
        return;
    }
    // type: a2 UShortCell
    for (;;)
    {
        call.leave(v1, element<&GameData::texAllBins>(call.reg(a0)));
        const bool under = call.reg64(v1) < call.reg64(t0);
        const bool larger = call.reg64(a3) < call.reg64(v1);
        call.leave(v0, larger);
        if (under && larger)
        {
            as<UShortCell>(call.reg(a2))->value = static_cast<uint16_t>(call.reg(a1));
            call.move(a3, v1);
        }
        call.leave(a1, call.reg(a1) + 1);
        const bool more = static_cast<int64_t>(call.reg64(a1)) < 15;
        call.leave(v0, more);
        call.leave(a0, call.reg(a0) + 0x8);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kBlock = 0x1f9f20;
    switch (call.from)
    {
    case 0:
        call.leave(a3, as<texfile>(call.arg(1))->count);
        call.leave(a2, 0);
        if (call.reg64(a3) == 0)
        {
            call.leave(v0, 0xffffffffu);
            return;
        }
        call.leave(a1, call.arg(1) + 0xc);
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
        call.leave(v0, call.reg(a1) + call.reg(v0));
        call.leave(v1, as<TexFileEntry>(call.reg(v0) - 0xc)->size);
        if (call.reg64(v1) == call.reg64(a0))
        {
            call.move(v0, a2);
            return;
        }
        call.leave(a2, call.reg(a2) + 1);
        const bool more = call.reg64(a2) < call.reg64(a3);
        call.leave(v0, call.reg(a2) << 3);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15
    };
    constexpr uint32_t kSlot = 0x1f9958;
    constexpr uint32_t kBinBytes = 0x960;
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
    call.move(t7, a0);
    call.leave(t5, 0x4d0000);
    call.leave(t6, call.reg(t7) << 4);
    call.leave(a0, sdata->texBins);
    {
        const uint32_t info = sym::texInfo + call.reg(t6);
        // type: info TexInfo
        call.leave(v1, as<TexInfo>(info)->vramWord);
    }
    call.leave(t2, 0);
    call.leave(a2, 0);
    call.leave(a1, (call.reg(v1) >> 20) & 0x1f);
    call.leave(v0, (call.reg(a1) << 3) + call.reg(a0));
    call.leave(t0, element<&GameData::texAllBins>(call.reg(v0)));
    call.leave(t1, 0);
    if (static_cast<int64_t>(call.reg64(t0)) <= 0)
    {
        call.leave(a3, sdata->texLastUsedCnt);
        call.leave(t3, 0x4d0000);
        goto chosen;
    }
    call.leave(v0, kBinBytes);
    call.leave(t3, 0x4d0000);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    call.leave(v1, sym::texBinE);
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + call.reg(v1)));
    call.move(t4, t3);
    call.leave(a3, sdata->texLastUsedCnt);
    if (call.reg64(v0) == 0)
        goto chosen;
    call.leave(v1, call.reg(a3) - call.reg(v0));
slot:
    // v1 the slot's age.
    if (call.reg64(v1) < call.reg64(t2))
    {
        call.leave(v0, 1);
        call.leave(a2, call.reg(a2) + 1);
    }
    else
    {
        call.leave(v0, 0);
        call.move(t2, v1);
        call.move(t1, a2);
        call.leave(a2, call.reg(a2) + 1);
    }
    {
        const bool more = static_cast<int64_t>(call.reg64(a2)) < static_cast<int64_t>(call.reg64(t0));
        call.leave(v0, more);
        call.leave(v0, kBinBytes);
        if (!more)
            goto chosen;
        call.leave(v1, call.reg(a2) << 3);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
        call.leave(a0, call.reg(t4) + 0x57b0); // texBinE
        call.leave(v1, call.reg(v1) + call.reg(v0) + call.reg(a0));
        call.leave(v0, as<TexBinE>(call.reg(v1))->lastUse);
        const bool used = call.reg64(v0) != 0;
        call.leave(v1, call.reg(a3) - call.reg(v0));
        if (used)
        {
            if (call.checkpoint(32, kSlot))
                return;
            goto slot;
        }
        call.move(t1, a2);
    }
chosen:
    {
        call.leave(v0, kBinBytes);
        call.leave(v1, call.reg(t1) << 3);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
        call.leave(a0, call.reg(t3) + 0x57b0); // texBinE
        call.leave(v1, call.reg(v1) + call.reg(v0));
        const uint32_t entry = call.reg(v1) + call.reg(a0);
        // type: entry TexBinE
        call.leave(a2, entry);
        const uint32_t owner = as<TexBinE>(entry)->textureId;
        call.leave(v0, owner);
        call.leave(v1, owner);
        if (owner != 0)
        {
            call.leave(a1, sym::texInfo);
            const uint32_t info = (owner << 4) + sym::texInfo;
            // type: info TexInfo
            call.leave(v1, info);
            call.leave(a0, 0x7fffffff);
            call.leave(v0, as<TexInfo>(info)->vramWord & 0x7fffffff);
            as<TexInfo>(info)->vramWord = call.reg(v0);
        }
        as<TexBinE>(entry)->lastUse = call.reg(a3);
        as<TexBinE>(entry)->textureId = static_cast<uint16_t>(call.reg(t7));
        as<TexInfo>(sym::texInfo + call.reg(t6) + 0x8 - 0x8)->slot = call.reg(t1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kFindVramSpace = 0x1f98e8;
    constexpr uint32_t kFound = 0x1f92a8;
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
    call.move(a3, a0);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 1000);
    call.move(s3, a1);
    call.move(s2, a2);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, 0);
        return finish();
    }
    call.leave(v0, 0x4d0000);
    if (static_cast<int64_t>(call.reg64(a3)) <= 0)
    {
        const uint32_t word = sdata->displayBuffer | 0x28128000u;
        call.leave(a0, 2);
        as<QwData>(call.reg(s3))->word1 = 2;
        call.leave(v0, 0);
        call.leave(v1, word);
        as<QwData>(call.reg(s3))->word0 = word;
        return finish();
    }
    {
        call.leave(a0, call.reg(a3) << 4);
        call.leave(v0, sym::texInfo);
        const uint32_t used = sdata->texLastUsedCnt + 1;
        call.leave(s0, call.reg(a0) + sym::texInfo);
        // type: s0 TexInfo
        call.leave(a1, as<TexInfo>(call.reg(s0))->uploadPacket);
        call.leave(v1, used);
        call.leave(a0, as<TexInfo>(call.reg(s0))->vramWord);
        call.leave(s1, call.reg(a1) + 0x20);
        sdata->texLastUsedCnt = used;
        const uint32_t base = call.read<uint32_t>(call.reg(s1) + 0x14) & 0x3fff;
        call.leave(v0, base);
        call.leave(a1, base);
        const bool absent = static_cast<int64_t>(call.reg64(a0)) >= 0;
        call.leave(v0, 0);
        if (!absent)
        {
            const uint32_t half = (as<QwData>(call.reg(s3))->half0 & 0xc000u) | base;
            call.leave(v1, half);
            as<QwData>(call.reg(s3))->half0 = static_cast<uint16_t>(half);
            return finish();
        }
        call.move(a0, a3);
        if (call.callGuest(8, kFindVramSpace, kFound))
            return;
    }
found:
    // type: s0 TexInfo
    // type: s1 TexRecord 0x20
    {
        // v0 the slot's vram address.
        const uint32_t slot = call.reg(v0);
        const uint64_t bits = (as<TexRecord>(call.reg(s1) - 0x20)->bitbltbuf & 0xffffc000ffffffffull) |
                              (static_cast<uint64_t>(slot & 0x3fff) << 32);
        sdata->nextVramAddr = slot;
        as<TexRecord>(call.reg(s1) - 0x20)->bitbltbuf = bits;
        const uint32_t low = call.read<uint16_t>(sym::nextVramAddr) & 0x3fffu;
        call.leave(a2, low);
        const uint32_t marked = (as<TexInfo>(call.reg(s0))->vramWord & 0xffffc000u) | (slot & 0x3fff);
        as<TexInfo>(call.reg(s0))->vramWord = marked;
        call.leave(v0, 1);
        as<QwData>(call.reg(s2))->word0 = 0x50000000u;
        const uint32_t header = as<TexInfo>(call.reg(s0))->uploadPacket;
        as<QwData>(call.reg(s2))->word3 = 0x11000000u;
        as<QwData>(call.reg(s2))->word2 = 0;
        const uint32_t address = (header + 0x10) & 0x0fffffffu;
        as<QwData>(call.reg(s2))->word1 = address;
        const uint32_t resident = as<TexInfo>(call.reg(s0))->vramWord | 0x80000000u;
        as<TexInfo>(call.reg(s0))->vramWord = resident;
        const uint32_t half = (as<QwData>(call.reg(s3))->half0 & 0xc000u) | low;
        as<QwData>(call.reg(s3))->half0 = static_cast<uint16_t>(half);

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
    call.move(s2, a0);
    call.leave(s0, 0x4e0000);
    call.leave(a0, sym::texAllBins);
    call.leave(s1, 15);
    as<TexmLoadTextureFrame>(call.sp())->firstRecord = 1;
    if (call.callGuest(8, kAllocateBinSpace, kAllocated))
        return;
allocated:
    sdata->iBookmark = 0;
    call.leave(v0, sym::jBookmark + 0x3c);
bookmark:
    // jBookmark's 16 words cleared from the last (v0), s1 counting down.
    element<&GameBss::jBookmark>(call.reg(v0)) = 0;
    call.leave(s1, call.reg(s1) - 1);
    call.leave(v0, call.reg(v0) - 4);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kBookmark))
            return;
        goto bookmark;
    }
    call.leave(a0, 0);
    if (call.callGuest(8, kGetTexAddr, kFirstRecord))
        return;
firstRecord:
    call.move(s6, v0);
    call.leave(v0, as<texfile>(call.reg(s6))->recordOffset << 4);
    call.leave(t1, call.reg(s0) + 0xffffedb0u); // texAllBins
    call.leave(fp, sym::texBinE);
    // type: fp TexBinE
    sdata->texBins = call.reg(t1);
    call.leave(v1, 0x750000);
    call.leave(s7, sym::jBookmark);
    call.leave(s4, call.reg(s2) + call.reg(v0));
record:
    {
        // s4 the record.
        call.leave64(v1, 0x8000ull << 24);
        const uint64_t flagged = as<TexRecord>(call.reg(s4))->format & (0x8000ull << 24);
        call.leave64(v0, flagged);
        if (flagged != 0)
        {
            call.leave(v0, as<TexRecord>(call.reg(s4))->length);
            goto nextRecord;
        }
        call.leave(v0, as<TexmLoadTextureFrame>(call.sp())->firstRecord);
        call.leave(s1, 0);
        if (call.reg64(v0) == 0)
            goto count;
        call.leave(v0, as<texfile>(call.reg(s6))->count);
        as<TexmLoadTextureFrame>(call.sp())->firstRecord = 0;
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            goto laidOut;
        call.leave(t1, sdata->texBins);
        call.move(a2, t1);
    }
bin:
    // s1 the bin, a2 texBins.
    call.leave(s3, call.reg(s1) << 3);
    call.leave(v1, call.reg(s3) + call.reg(a2));
    call.leave(v0, element<&GameData::texAllBins>(call.reg(v1)));
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
    {
        call.leave(s5, call.reg(s1) + 1);
        call.leave(s2, call.reg(s1) << 2);
        call.leave(v1, call.reg(s2) + call.reg(s7));
        goto binDone;
    }
    call.leave(s2, call.reg(s1) << 2);
    call.leave(s5, call.reg(s1) + 1);
    call.leave(a0, sdata->iBookmark);
slot:
    {
        // s0 the slot, a0 iBookmark, a2 texBins.
        call.leave(v0, call.reg(s2) + call.reg(s7));
        call.leave(a1, 0x960);
        call.leave(v1, element<&GameBss::jBookmark>(call.reg(v0)));
        call.leave(a0, call.reg(s1) + call.reg(a0));
        call.leave(t0, call.reg(s3) + call.reg(a2));
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1)));
        call.leave(v1, (call.reg(s0) + call.reg(v1)) << 3);
        const uint32_t vram = sdata->nextVramAddr;
        call.leave(a2, vram);
        call.leave(v0, 0x4f0000);
        call.leave(a3, 0xffff0);
        call.leave(a1, vram >> 6);
        call.leave(v1, call.reg(v1) + call.reg(a0));
        call.leave(s0, call.reg(s0) + 1);
        call.leave(v1, call.reg(v1) + call.reg(fp));
        call.leave(a0, kBinOverflow);
        // type: v1 TexBinE
        as<TexBinE>(call.reg(v1))->lastUse = 0;
        as<TexBinE>(call.reg(v1))->vramBase = static_cast<uint16_t>(call.reg(a1));
        call.leave(v0, element<&GameData::texAllBins>(call.reg(t0) + 0x4));
        as<TexBinE>(call.reg(v1))->textureId = 0;
        call.leave(v0, call.reg(v0) >> 2);
        call.leave(a2, call.reg(a2) + call.reg(v0));
        call.move(a1, a2);
        const bool overflow = call.reg64(a3) < call.reg64(a2);
        call.leave(a3, overflow);
        sdata->nextVramAddr = call.reg(a2);
        if (!overflow)
            goto slotDone;
        if (call.callGuest(8, kPrintf, kOverflowed))
            return;
    }
overflowed:
    call.leave(t1, sdata->texBins);
slotDone:
    {
        call.move(a2, t1);
        call.leave(v1, call.reg(s3) + call.reg(a2));
        call.leave(v0, element<&GameData::texAllBins>(call.reg(v1)));
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, more);
        call.leave(a0, sdata->iBookmark);
        if (more)
        {
            if (call.checkpoint(32, kSlot))
                return;
            goto slot;
        }
        call.leave(v1, call.reg(s2) + call.reg(s7));
    }
binDone:
    {
        call.move(s1, s5);
        element<&GameBss::jBookmark>(call.reg(v1)) = call.reg(s0);
        call.leave(v0, as<texfile>(call.reg(s6))->count);
        const bool more = static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0));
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
    sdata->iBookmark = call.reg(s1);
    sdata->texmNumTextures = 0;
count:
    {
        const uint32_t count = sdata->texmNumTextures + 1;
        call.leave(v1, 1000);
        as<TexRecord>(call.reg(s4))->base = 0;
        call.leave(v0, count);
        sdata->texmNumTextures = count;
        if (count != 1000)
            goto counted;
        call.leave(v0, 0x4f0000);
        call.leave(a1, 1000);
        call.leave(a0, kTextureCount);
        if (call.callGuest(8, kPrintf, kCounted))
            return;
    }
counted:
    {
        const uint64_t d = as<TexRecord>(call.reg(s4))->format;
        call.leave(v0, 1);
        call.leave(a0, as<TexRecord>(call.reg(s4))->id);
        call.move(t1, s4);
        call.leave(a1, 1u << ((d >> 40) & 0xf));
        call.leave(a2, 1u << ((d >> 44) & 0xf));
        call.leave64(a3, static_cast<uint64_t>(static_cast<int64_t>(d) >> 32) & 0x3f);
        call.leave64(t0, (d >> 51) & 0xf);
        call.leave64(t2, (d >> 48) & 0x7);
        call.leave64(t3, d >> 59);
        if (call.callGuest(8, kSetupTexture, kSetUp))
            return;
    }
setUp:
    call.leave(v0, as<TexRecord>(call.reg(s4))->length);
nextRecord:
    {
        // v0 the record's first word.
        call.move(v1, s4);
        call.leave(a0, as<TexRecord>(call.reg(v1))->length);
        call.leave(v0, (call.reg(v0) >> 2) << 4);
        call.leave(s4, call.reg(s4) + call.reg(v0));
        if (call.reg64(a0) != 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, id = 16, regs = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTexmActivateTexture = 0x1f9368, kActivated = 0x1f9100, kDisplayBuffer = 0x1f9134, kSetTex1 = 0x1f915c, kDone = 0x1f91b8, kRestore = 0x1f91bc
    };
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
        call.leave64(v1, call.read<uint64_t>(call.reg(regs)));
    call.leave64(v1, call.reg64(v1) & call.reg64(a1));
    call.move(id, a0);
    if (call.reg64(v1) == call.reg64(v0))
        goto done;
    call.leave(v0, 0x2c00000); // PSMT4HH
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 0x2400000); // PSMT4HL
        if (c)
            goto done;
    }
    call.leave64(ra, as<TexmGetTextureAddrsFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == call.reg64(v0))
        goto restore;
    call.leave(v0, sdata->displayBuffer);
    if (call.reg64(id) == 0)
        goto displayBuffer;
    call.move(a1, regs);
    if (call.callGuest(8, kTexmActivateTexture, kActivated)) return;
activated:
    call.leave(v0, sdata->texmAdjustId);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x4d0000);
        if (c)
            goto done;
    }
    call.leave(a0, call.reg(id) << 4);
    call.leave(v0, call.reg(v0) + 0x1930); // texInfo
    call.leave(a0, call.reg(a0) + call.reg(v0));
    // type: a0 TexInfo
    call.leave(v1, as<TexInfo>(call.reg(a0))->vramWord);
    call.leave(v1, call.reg(v1) >> 25);
    call.leave64(v1, call.reg64(v1) & 0x7ull); // mipmap levels
    call.leave(v0, sdata->texmL);
    if (call.reg64(v1) == 0)
        goto done;
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f9130))
        call.leave64(a1, call.read<uint64_t>(call.reg(regs) + 0x10));
    goto setTex1;
displayBuffer:
    call.leave(v1, 0x28120000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(a0, 0x8000);
    call.leave64(a0, call.reg64(a0) << 18);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v0, call.reg64(v0) >> 32);
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f9158))
        call.write<uint64_t>(call.reg(regs), call.reg64(v0));
    goto done;
setTex1:
    call.leave(a0, 0xffe70000);
    call.leave64(a0, call.reg64(a0) | 0xffffull); // ~(L: bits 19-20)
    call.leave(a2, 0xfffff000);
    call.leave64(a2, call.reg64(a2) << 16);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.leave64(a2, call.reg64(a2) << 16);
    call.leave64(a2, call.reg64(a2) | 0xffffull); // ~(K: bits 32-43)
    call.leave(v1, sdata->texmK);
    call.leave64(v0, call.reg64(v0) & 0x3ull);
    call.leave64(a1, call.reg64(a1) & call.reg64(a0));
    call.leave64(v0, call.reg64(v0) << 19);
    call.leave64(a1, call.reg64(a1) | call.reg64(v0));
    call.leave(a0, sdata->texmFilter);
    call.leave64(v1, call.reg64(v1) & 0xfffull);
    call.leave64(a2, call.reg64(a1) & call.reg64(a2));
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave(v0, 0xfffffe3f); // ~(MMIN: bits 6-8)
    call.leave64(a2, call.reg64(a2) | call.reg64(v1));
    call.leave64(a0, call.reg64(a0) & 0x7ull);
    call.leave64(v0, call.reg64(a2) & call.reg64(v0));
    call.leave64(a0, call.reg64(a0) << 6);
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f91b4))
        call.write<uint64_t>(call.reg(regs) + 0x10, call.reg64(v0));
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, upload = 16, info = 17, tex0 = 18, id = 19, pkt = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPktAddVu1Tex = 0x1ea5c8, kTexmSetMipMapTbl = 0x1f9688, kTexmUpdateLastUsed = 0x1f9898, kTexmFindVramSpace = 0x1f98e8, kUpdated = 0x1f93bc, kFound = 0x1f9424, kQueued = 0x1f947c, kNotResident = 0x1f9414, kDone = 0x1f94e0
    };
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
    call.leave(v0, 0x4d0000);
    call.leave(v0, call.reg(v0) + 0x1930); // texInfo (sym::texInfo)
    call.move(id, a0);
    call.leave(a0, call.reg(id) << 4);
    call.move(tex0, a1);
    call.leave(v1, sdata->texLastUsedCnt);
    call.leave(info, call.reg(a0) + call.reg(v0));
    call.move(pkt, a2);
    call.leave(v1, call.reg(v1) + 1);
    call.leave(v0, as<TexInfo>(call.reg(info))->vramWord);
    sdata->texLastUsedCnt = call.reg(v1);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto notResident;
    call.move(a0, id);
    if (call.callGuest(8, kTexmUpdateLastUsed, kUpdated)) return;
updated:
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f93bc))
        call.leave(v0, call.read<uint16_t>(call.reg(tex0)));
    call.leave64(v0, call.reg64(v0) & 0xc000ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f93c4))
        call.write<uint16_t>(call.reg(tex0), call.reg(v0));
    call.leave(v1, call.read<uint16_t>((call.reg(info) + 4)));
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f93d4))
        call.write<uint16_t>(call.reg(tex0), call.reg(v0));
    call.leave(v1, as<TexInfo>(call.reg(info))->vramWord);
    call.leave(v1, call.reg(v1) >> 25);
    call.leave64(v1, call.reg64(v1) & 0x7ull);
    call.leave64(ra, as<TexmActivateTextureFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0)
        goto done;
    call.move(a0, id);
    call.leave(a1, call.reg(tex0) + 0x20);
    call.move(a2, pkt);
    call.close64(0x60, {{pkt, 0x40}, {id, 0x30}, {tex0, 0x20}, {info, 0x10}, {upload, 0}});
    call.jumpGuest(kTexmSetMipMapTbl);
    return;
notResident:
    call.leave(upload, as<TexInfo>(call.reg(info))->uploadPacket);
    call.move(a0, id);
    call.leave(upload, call.reg(upload) + 0x20);
    if (call.callGuest(8, kTexmFindVramSpace, kFound)) return;
found:
    call.leave64(a1, as<TexRecord>(call.reg(upload) - 0x20)->bitbltbuf);
    call.leave64(v1, call.reg64(v0) & 0x3fffull);
    call.leave(a0, 0xffffc000);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 16);
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 32);
    call.leave64(a1, call.reg64(a1) & call.reg64(a0));
    sdata->nextVramAddr = call.reg(v0);
    call.leave64(a1, call.reg64(a1) | call.reg64(v1));
    call.leave(a2, 0xffffc000);
    as<TexRecord>(call.reg(upload) - 0x20)->bitbltbuf = call.reg64(a1);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.move(a0, pkt);
    call.leave(v1, as<TexInfo>(call.reg(info))->vramWord);
    call.leave(a1, as<TexInfo>(call.reg(info))->uploadPacket);
    call.leave64(v1, call.reg64(v1) & call.reg64(a2));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.leave(a1, call.reg(a1) + 0x10);
    as<TexInfo>(call.reg(info))->vramWord = call.reg(v1);
    if (call.callGuest(8, kPktAddVu1Tex, kQueued)) return;
queued:
    call.leave(v0, as<TexInfo>(call.reg(info))->vramWord);
    call.leave(a0, 0x80000000);
    call.leave(v1, call.read<uint16_t>(sym::nextVramAddr));
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    as<TexInfo>(call.reg(info))->vramWord = call.reg(v0);
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f9494))
        call.leave(v0, call.read<uint16_t>(call.reg(tex0)));
    call.leave64(v0, call.reg64(v0) & 0xc000ull);
    call.leave64(v1, call.reg64(v0) | call.reg64(v1));
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1f94a0))
        call.write<uint16_t>(call.reg(tex0), call.reg(v1));
    call.leave(v0, as<TexInfo>(call.reg(info))->vramWord);
    call.leave(v0, call.reg(v0) >> 25);
    call.leave64(v0, call.reg64(v0) & 0x7ull);
    call.leave64(ra, as<TexmActivateTextureFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
    call.move(a0, id);
    call.leave(a1, call.reg(tex0) + 0x20);
    call.move(a2, pkt);
    call.close64(0x60, {{pkt, 0x40}, {id, 0x30}, {tex0, 0x20}, {info, 0x10}, {upload, 0}});
    call.jumpGuest(kTexmSetMipMapTbl);
    return;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, upload = 16, info = 17, levels = 18, level = 19, done = 20, below2 = 21, id = 22, below3 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kPktAddVu1Tex = 0x1ea5c8, kTexmUpdateLastUsed = 0x1f9898, kTexmFindVramSpace = 0x1f98e8, kFound = 0x1f971c, kQueued = 0x1f977c, kUpdated = 0x1f978c, kNextLevel = 0x1f96f8, kResident = 0x1f9784, kLevelDone = 0x1f9790, kNoLevels = 0x1f97a4, kBuildTable = 0x1f97b0, kLevel2Width = 0x1f97f4, kLevel3Base = 0x1f9818, kLevel3Width = 0x1f9838, kStore = 0x1f9864
    };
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
    call.leave(v0, call.reg(id) + 1);
    call.leave(fp, 0x4d0000);
    as<TexmSetMipMapTblFrame>(call.sp())->firstLevel = call.reg(v0);
    call.leave(v1, call.reg(id) << 4);
    call.leave(v0, call.reg(fp) + 0x1930); // texInfo
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(done, 0);
    as<TexmSetMipMapTblFrame>(call.sp())->mipTbl = call.reg(a1);
    as<TexmSetMipMapTblFrame>(call.sp())->pkt = call.reg(a2);
    call.leave(v0, as<TexInfo>(call.reg(v1))->vramWord);
    call.leave(levels, call.reg(v0) >> 25);
    call.leave64(levels, call.reg64(levels) & 0x7ull);
    call.leave(level, as<TexmSetMipMapTblFrame>(call.sp())->firstLevel);
    if (call.reg64(levels) == 0)
        goto noLevels;
    call.leave(below2, static_cast<int64_t>(call.reg64(levels)) < 2);
    call.leave(below3, static_cast<int64_t>(call.reg64(levels)) < 3);
nextLevel:
    call.leave(v0, call.reg(fp) + 0x1930); // texInfo
    call.leave(v1, call.reg(level) << 4);
    call.leave(info, call.reg(v1) + call.reg(v0));
    call.leave(a0, as<TexInfo>(call.reg(info))->vramWord);
    {
        const bool c = static_cast<int64_t>(call.reg64(a0)) < 0;
        call.move(a0, level);
        if (c)
            goto resident;
    }
    call.leave(upload, as<TexInfo>(call.reg(info))->uploadPacket);
    call.leave(upload, call.reg(upload) + 0x20);
    if (call.callGuest(8, kTexmFindVramSpace, kFound)) return;
found:
    call.leave64(a1, as<TexRecord>(call.reg(upload) - 0x20)->bitbltbuf);
    call.leave64(a0, call.reg64(v0) & 0x3fffull);
    call.leave(v1, 0xffffc000);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 16);
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a0, call.reg64(a0) << 32);
    call.leave64(a1, call.reg64(a1) & call.reg64(v1));
    sdata->nextVramAddr = call.reg(v0);
    call.leave64(a1, call.reg64(a1) | call.reg64(a0));
    call.leave(a2, 0xffffc000);
    as<TexRecord>(call.reg(upload) - 0x20)->bitbltbuf = call.reg64(a1);
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave(a3, 0x80000000);
    call.leave(v1, as<TexInfo>(call.reg(info))->vramWord);
    call.leave(a1, as<TexInfo>(call.reg(info))->uploadPacket);
    call.leave64(v1, call.reg64(v1) & call.reg64(a2));
    call.leave(a0, as<TexmSetMipMapTblFrame>(call.sp())->pkt);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave64(v1, call.reg64(v1) | call.reg64(a3));
    as<TexInfo>(call.reg(info))->vramWord = call.reg(v1);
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
    call.leave(v0, static_cast<int64_t>(call.reg64(done)) < static_cast<int64_t>(call.reg64(levels)));
    call.leave(level, call.reg(level) + 1);
    if (call.reg64(v0) != 0)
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
    call.leave(a1, call.reg(fp) + 0x1930);
    call.leave(v0, call.reg(v1) << 4);
    call.leave(v0, call.reg(v0) + call.reg(a1));
    call.leave(a0, as<TexInfo>(call.reg(v0))->vramWord);
    call.leave(v1, call.reg(a0) >> 14);
    call.leave64(v1, call.reg64(v1) & 0x3full);
    call.leave64(a0, call.reg64(a0) & 0x3fffull);
    call.leave64(v1, call.reg64(v1) << 14);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
    if (call.reg64(below2) != 0)
        goto level2Width;
    call.leave(v0, call.reg(id) + 2);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(v0, call.reg(v0) + call.reg(a1));
    call.leave(v1, as<TexInfo>(call.reg(v0))->vramWord);
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    call.leave64(v1, call.reg64(v1) << 20);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
level2Width:
    call.leave(v1, call.reg(id) + 2);
    if (call.reg64(below2) != 0)
        goto level3Base;
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(v1) + call.reg(a1));
    call.leave(v0, as<TexInfo>(call.reg(v1))->vramWord);
    call.leave(v0, call.reg(v0) >> 14);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave64(v0, call.reg64(v0) << 34);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
level3Base:
    call.leave(v0, call.reg(id) + 3);
    if (call.reg64(below3) != 0)
        goto level3Width;
    call.leave(v0, call.reg(v0) << 4);
    call.leave(v0, call.reg(v0) + call.reg(a1));
    call.leave(v1, as<TexInfo>(call.reg(v0))->vramWord);
    call.leave64(v1, call.reg64(v1) & 0x3fffull);
    call.leave64(v1, call.reg64(v1) << 40);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
level3Width:
    call.leave(v0, as<TexmSetMipMapTblFrame>(call.sp())->mipTbl);
    if (call.reg64(below3) != 0)
        goto store;
    call.leave(v1, call.reg(id) + 3);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(v1) + call.reg(a1));
    call.leave(v0, as<TexInfo>(call.reg(v1))->vramWord);
    call.leave(v0, call.reg(v0) >> 14);
    call.leave64(v0, call.reg64(v0) & 0x3full);
    call.leave64(v0, call.reg64(v0) << 54);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.leave(v0, as<TexmSetMipMapTblFrame>(call.sp())->mipTbl);
store:
    // type: v0 QwData
    call.leave64(ra, as<TexmSetMipMapTblFrame>(call.sp())->savedRa);
    call.leave64(fp, as<TexmSetMipMapTblFrame>(call.sp())->savedFp);
    call.leave64(below3, as<TexmSetMipMapTblFrame>(call.sp())->savedBelow3);
    call.leave64(id, as<TexmSetMipMapTblFrame>(call.sp())->savedId);
    call.leave64(below2, as<TexmSetMipMapTblFrame>(call.sp())->savedBelow2);
    call.leave64(done, as<TexmSetMipMapTblFrame>(call.sp())->savedDone);
    call.leave64(level, as<TexmSetMipMapTblFrame>(call.sp())->savedLevel);
    call.leave64(levels, as<TexmSetMipMapTblFrame>(call.sp())->savedLevels);
    call.leave64(info, as<TexmSetMipMapTblFrame>(call.sp())->savedInfo);
    call.leave64(upload, as<TexmSetMipMapTblFrame>(call.sp())->savedUpload);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetTexAddr = 0x1c2650, kGetMaxTexId = 0x1c26e0, kSetMaxTexId = 0x1c2728, kGetIdxOfAddr = 0x1c2770, kTexmMatchingBlkSizeInFirstFile = 0x1f9f08, kAllocRefill = 0x1fab00, kMapErase = 0x1faba8, kDupMapErase = 0x1fac50, kMapInsertUnique = 0x1fb030, kDupMapInsertUnique = 0x1fb510, kMapAllocator = 0x1fb848, kAtexit = 0x21c268, kAfterGetTexAddr = 0x1f9fc4, kAfterAllocRefill = 0x1fa004, kAfterMapAllocator = 0x1fa04c, kAfterAtexit = 0x1fa060, kAfterTexmMatchingBlkSizeInFirstFile = 0x1fa098, kAfterGetIdxOfAddr = 0x1fa138, kAfterMapErase = 0x1fa160, kAfterDupMapErase = 0x1fa1a0, kAfterMapInsertUnique1 = 0x1fa1e4, kAfterGetMaxTexId1 = 0x1fa1ec, kAfterSetMaxTexId1 = 0x1fa204, kAfterGetMaxTexId2 = 0x1fa248, kAfterGetMaxTexId3 = 0x1fa25c, kAfterSetMaxTexId2 = 0x1fa274, kAfterMapInsertUnique2 = 0x1fa29c, kAfterDupMapInsertUnique = 0x1fa2d4, kFillBins = 0x1f9fa0, kNextBlock = 0x1fa088, kFirstHeader = 0x1fa1c0, kLaterHeader = 0x1fa240
    };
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
    call.leave(v1, 0xe);
    call.leave(v0, call.sp() + offsetof(TexmRelocateFrame, binTableLast));
    call.move(s4, a0);
    call.leave(s7, 0x750000);
    call.leave(a0, 0x10);
fillBins:
    element<&GameData::t24__default_alloc_template2b0i0__S_free_list>(call.reg(v0)) = call.reg(a0);
    call.leave(v1, call.reg(v1) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        if (call.checkpoint(32, kFillBins)) return;
        goto fillBins;
    }
    call.leave(a0, 0);
    if (call.callGuest(8, kGetTexAddr, kAfterGetTexAddr)) return;
afterGetTexAddr:
    call.leave(v1, as<texfile>(call.reg(s4))->recordOffset);
    call.leave(a0, sdata->o__tmp_0_579);
    call.leave(v1, call.reg(v1) << 4);
    sdata->texFile01_576 = call.reg(v0);
    call.leave(s1, call.reg(s4) + call.reg(v1));
    if (call.reg64(a0) != 0)
        goto afterAtexit;
    call.leave(v0, 0x4d0000);
    as<TexmRelocateFrame>(call.sp())->allocator = 0;
    call.leave(a0, call.reg(v0) + 0x18f0);
    // o_t24__default_alloc_template2b0i0__S_free_list;
    call.leave(s0, call.reg(s7) - 0x7870);
    call.leave(v1, element<&GameData::t24__default_alloc_template2b0i0__S_free_list>(call.reg(a0) + 0x8));
    call.leave(s2, call.sp() + offsetof(TexmRelocateFrame, allocator));
    call.write<uint32_t>(call.reg(s7) - 0x7870, 0);
    if (call.reg64(v1) != 0)
        goto freeNode;
    call.leave(a0, 0x18);
    if (call.callGuest(8, kAllocRefill, kAfterAllocRefill)) return;
afterAllocRefill:
    call.move(a2, v0);
    goto initMap;
freeNode:
    call.leave(v0, as<AllocFreeObj>(call.reg(v1))->next);
    call.move(a2, v1);
    element<&GameData::t24__default_alloc_template2b0i0__S_free_list>(call.reg(a0) + 0x8) = call.reg(v0);
initMap:
    call.leave(v0, call.read<uint8_t>(call.reg(s2)));
    call.leave(a0, call.sp() + offsetof(TexmRelocateFrame, insertedAt));
    as<IdMap_578>(call.reg(s0))->header = call.reg(a2);
    call.leave(a1, 2);
    as<IdMap_578>(call.reg(s0))->keyCompare = call.reg(v0);
    as<RbTreeNode>(call.reg(a2))->parent = 0;
    as<IdMap_578>(call.reg(s0))->nodeCount = 0;
    call.leave(v1, as<IdMap_578>(call.reg(s0))->header);
    as<RbTreeNode>(call.reg(a2))->color = 0;
    as<RbTreeNode>(call.reg(v1))->left = call.reg(v1);
    call.leave(v0, as<IdMap_578>(call.reg(s0))->header);
    as<RbTreeNode>(call.reg(v0))->right = call.reg(v0);
    if (call.callGuest(8, kMapAllocator, kAfterMapAllocator)) return;
afterMapAllocator:
    call.leave(v0, 1);
    call.leave(a0, 0x200000);
    sdata->o__tmp_0_579 = call.reg(v0);
    call.leave(a0, call.reg(a0) - 0x60b0);
    if (call.callGuest(8, kAtexit, kAfterAtexit)) return;
afterAtexit:
    call.leave(v0, sdata->texFile01_576);
    if (call.reg64(s4) == call.reg64(v0))
        goto headers;
    call.leave(v0, as<texfile>(call.reg(s4))->count);
    call.leave(s3, 0);
    if (call.reg64(v0) == 0)
        goto headers;
    call.leave(s6, call.reg(s4) + 0xc);
    call.leave(s5, call.reg(s4) + 8);
    call.leave(s2, call.reg(s3) << 3);
nextBlock:
    call.leave(a1, sdata->texFile01_576);
    call.leave(s0, call.reg(s6) + call.reg(s2));
    call.leave(a0, as<TexFileEntry>(call.reg(s0) - 0xc)->size);
    if (call.callGuest(8, kTexmMatchingBlkSizeInFirstFile, kAfterTexmMatchingBlkSizeInFirstFile)) return;
afterTexmMatchingBlkSizeInFirstFile:
    call.move(a2, v0);
    call.leave(v0, 0xffffffff);
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, call.reg(s3) << 2);
        if (c)
            goto sharedBlock;
    }
    call.leave(a0, sdata->texFile01_576);
    call.leave(a2, as<TexFileEntry>(call.reg(s0) - 0xc)->size);
    call.leave(a1, call.sp() + call.reg(v0));
    call.leave(v1, as<texfile>(call.reg(a0))->count);
    call.leave(a3, call.reg(s5) + call.reg(s2));
    call.write<uint32_t>(call.reg(a1), call.reg(v1));
    call.leave(v0, as<texfile>(call.reg(a0))->count);
    call.leave(v0, call.reg(v0) << 3);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    as<TexFileEntry>(call.reg(v0))->size = call.reg(a2);
    call.leave(v1, as<texfile>(call.reg(a0))->count);
    call.leave(a1, as<TexFileEntry>(call.reg(a3) - 0x8)->bytes);
    call.leave(v1, call.reg(v1) << 3);
    call.leave(v1, call.reg(a0) + call.reg(v1));
    as<TexFileEntry>(call.reg(v1))->bytes = call.reg(a1);
    call.leave(v0, as<texfile>(call.reg(a0))->count);
    call.leave(v0, call.reg(v0) + 1);
    goto storeBlock;
sharedBlock:
    call.leave(a0, sdata->texFile01_576);
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(a1, call.reg(a2) << 3);
    call.write<uint32_t>(call.reg(v1), call.reg(a2));
    call.leave(a0, call.reg(a0) + 8);
    call.leave(a0, call.reg(a0) + call.reg(a1));
    call.leave(v1, call.reg(s5) + call.reg(s2));
    call.leave(a1, as<TexFileEntry>(call.reg(v1) - 0x8)->bytes);
    call.leave(v0, as<TexFileEntry>(call.reg(a0) - 0x8)->bytes);
    call.leave(v0, call.reg(v0) + call.reg(a1));
storeBlock:
    as<TexFileEntry>(call.reg(a0) - 0x8)->bytes = call.reg(v0);
    call.leave(v0, as<texfile>(call.reg(s4))->count);
    call.leave(s3, call.reg(s3) + 1);
    call.leave(v0, call.reg64(s3) < call.reg64(v0));
    call.leave(s2, call.reg(s3) << 3);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextBlock)) return;
        goto nextBlock;
    }
headers:
    call.move(a0, s4);
    if (call.callGuest(8, kGetIdxOfAddr, kAfterGetIdxOfAddr)) return;
afterGetIdxOfAddr:
    call.move(s3, v0);
    call.leave(v1, sdata->texHeaderLast_577);
    if (call.reg64(s3) != 0)
        goto laterFile;
    call.leave(s0, call.reg(s7) - 0x7870);
    call.leave(v0, as<IdMap_578>(call.reg(s0))->nodeCount);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.reg(s7) - 0x7870));
        if (c)
            goto clearDupMap;
    }
    call.move(a0, s0);
    call.leave(a1, as<RbTreeNode>(call.reg(v0))->parent);
    if (call.callGuest(8, kMapErase, kAfterMapErase)) return;
afterMapErase:
    call.leave(v0, call.read<uint32_t>(call.reg(s7) - 0x7870));
    as<IdMap_578>(call.reg(s0))->nodeCount = 0;
    as<RbTreeNode>(call.reg(v0))->left = call.reg(v0);
    call.leave(v1, call.read<uint32_t>(call.reg(s7) - 0x7870));
    as<RbTreeNode>(call.reg(v1))->parent = 0;
    call.leave(v0, call.read<uint32_t>(call.reg(s7) - 0x7870));
    as<RbTreeNode>(call.reg(v0))->right = call.reg(v0);
clearDupMap:
    call.leave(s2, 0x4d0000);
    call.leave(s0, call.reg(s2) + 0x18e0);
    // texmDupMap;
    call.leave(v0, element<&GameData::texmDupMap>(call.reg(s0) + 0x4));
    if (call.reg64(v0) == 0)
    {
        call.leave(v1, as<TexRecord>(call.reg(s1))->key);
        goto firstHeader;
    }
    call.leave(v0, element<&GameData::texmDupMap>(call.reg(s2) + 0x18e0));
    // texmDupMap;
    call.move(a0, s0);
    // type: v0 RbTreeNode
    call.leave(a1, as<RbTreeNode>(call.reg(v0))->parent);
    if (call.callGuest(8, kDupMapErase, kAfterDupMapErase)) return;
afterDupMapErase:
    call.leave(v0, element<&GameData::texmDupMap>(call.reg(s2) + 0x18e0));
    element<&GameData::texmDupMap>(call.reg(s0) + 0x4) = 0;
    // type: v0 RbTreeNode
    as<RbTreeNode>(call.reg(v0))->left = call.reg(v0);
    call.leave(v1, element<&GameData::texmDupMap>(call.reg(s2) + 0x18e0));
    // type: v1 RbTreeNode
    as<RbTreeNode>(call.reg(v1))->parent = 0;
    call.leave(v0, element<&GameData::texmDupMap>(call.reg(s2) + 0x18e0));
    // type: v0 RbTreeNode
    as<RbTreeNode>(call.reg(v0))->right = call.reg(v0);
    call.leave(v1, as<TexRecord>(call.reg(s1))->key);
firstHeader:
    call.leave(a0, call.sp() + offsetof(TexmRelocateFrame, insertedAt));
    call.leave(v0, as<TexRecord>(call.reg(s1))->id);
    call.leave(a1, call.reg(s7) - 0x7870);
    as<TexmRelocateFrame>(call.sp())->entryKey = call.reg(v1);
    call.leave(a2, call.sp() + offsetof(TexmRelocateFrame, entryKey));
    as<TexmRelocateFrame>(call.sp())->entryId = call.reg(v0);
    as<TexmRelocateFrame>(call.sp())->firstEntryKey = call.reg(v1);
    as<TexmRelocateFrame>(call.sp())->firstEntryId = call.reg(v0);
    if (call.callGuest(8, kMapInsertUnique, kAfterMapInsertUnique1)) return;
afterMapInsertUnique1:
    call.move(a0, s3);
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId1)) return;
afterGetMaxTexId1:
    call.leave(v1, as<TexRecord>(call.reg(s1))->id);
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.move(a1, v1);
    if (call.reg64(v0) == 0)
        goto afterSetMaxTexId1;
    call.move(a0, s3);
    if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId1)) return;
afterSetMaxTexId1:
    call.leave(v0, as<TexRecord>(call.reg(s1))->length);
    call.leave(v0, call.reg(v0) >> 2);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(s1, call.reg(s1) + call.reg(v0));
    call.leave(v1, as<TexRecord>(call.reg(s1))->length);
    if (call.reg64(v1) != 0)
    {
        call.leave(v1, as<TexRecord>(call.reg(s1))->key);
        if (call.checkpoint(32, kFirstHeader)) return;
        goto firstHeader;
    }
    sdata->texHeaderLast_577 = call.reg(s1);
    goto done;
laterFile:
    call.leave(s0, call.reg(s3) - 0x1);
    call.leave(s2, 0x4d0000);
    call.leave(v0, call.reg(s1) - call.reg(v1));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
    call.leave(v0, call.reg(v0) << 2);
    as<TexRecord>(call.reg(v1))->length = call.reg(v0);
laterHeader:
    call.move(a0, s0);
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId2)) return;
afterGetMaxTexId2:
    call.leave(v1, as<TexRecord>(call.reg(s1))->id);
    call.move(a0, s3);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    as<TexRecord>(call.reg(s1))->id = call.reg(v1);
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId3)) return;
afterGetMaxTexId3:
    call.leave(v1, as<TexRecord>(call.reg(s1))->id);
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.leave64(a1, call.reg64(v1) & 0xffffull);
    if (call.reg64(v0) == 0)
        goto insertHeader;
    call.move(a0, s3);
    if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId2)) return;
afterSetMaxTexId2:
    call.leave(v1, as<TexRecord>(call.reg(s1))->id);
insertHeader:
    call.leave(v0, as<TexRecord>(call.reg(s1))->key);
    call.leave(a0, call.sp() + offsetof(TexmRelocateFrame, insertedAt));
    as<TexmRelocateFrame>(call.sp())->entryId = call.reg(v1);
    call.leave(a1, call.reg(s7) - 0x7870);
    as<TexmRelocateFrame>(call.sp())->entryKey = call.reg(v0);
    call.leave(a2, call.sp() + offsetof(TexmRelocateFrame, entryKey));
    as<TexmRelocateFrame>(call.sp())->laterEntryKey = call.reg(v0);
    as<TexmRelocateFrame>(call.sp())->laterEntryId = call.reg(v1);
    if (call.callGuest(8, kMapInsertUnique, kAfterMapInsertUnique2)) return;
afterMapInsertUnique2:
    call.leave(v0, as<TexmRelocateFrame>(call.sp())->inserted);
    if (call.reg64(v0) != 0)
    {
        call.leave64(a0, as<TexRecord>(call.reg(s1))->format);
        goto rebase;
    }
    call.leave(a3, as<TexRecord>(call.reg(s1))->id);
    call.leave(a0, call.sp() + offsetof(TexmRelocateFrame, entryKey));
    call.leave(v1, as<TexmRelocateFrame>(call.sp())->insertedAt);
    // type: v1 RbTreeNode
    call.leave(a1, call.reg(s2) + 0x18e0);
    as<TexmRelocateFrame>(call.sp())->dupEntryIdCopy = call.reg(a3);
    call.leave(a2, call.sp() + offsetof(TexmRelocateFrame, dupEntryId));
    call.leave(v0, call.read<uint16_t>((call.reg(v1) + 0x14)));
    as<TexmRelocateFrame>(call.sp())->dupEntryId = call.reg(a3);
    as<TexmRelocateFrame>(call.sp())->dupEntryFirstId = call.reg(v0);
    as<TexmRelocateFrame>(call.sp())->dupEntryFirstIdCopy = call.reg(v0);
    if (call.callGuest(8, kDupMapInsertUnique, kAfterDupMapInsertUnique)) return;
afterDupMapInsertUnique:
    call.leave(v0, as<TexmRelocateFrame>(call.sp())->insertedAt);
    // type: v0 RbTreeNode
    call.leave(v1, call.read<uint16_t>((call.reg(v0) + 0x14)));
    as<TexRecord>(call.reg(s1))->id = call.reg(v1);
    call.leave64(a0, as<TexRecord>(call.reg(s1))->format);
rebase:
    call.leave(v1, 0xffffffff);
    call.leave64(v1, call.reg64(v1) >> 5);
    call.leave(a1, as<TexRecord>(call.reg(s1))->length);
    call.move(a2, s1);
    call.leave64(v0, call.reg64(a0) >> 59);
    call.leave64(a0, call.reg64(a0) & call.reg64(v1));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(a1, call.reg(a1) >> 2);
    call.leave64(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a1, call.reg(a1) << 4);
    call.leave64(v0, call.reg64(v0) << 59);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    as<TexRecord>(call.reg(s1))->format = call.reg64(a0);
    call.leave(v0, as<TexRecord>(call.reg(a2))->length);
    call.leave(s1, call.reg(s1) + call.reg(a1));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kLaterHeader)) return;
        goto laterHeader;
    }
    sdata->texHeaderLast_577 = call.reg(s1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetMaxTexId = 0x1c26e0, kGetMaxTexAddr = 0x1c26f8, kGetMaxResAddr = 0x1c2710, kSetMaxTexId = 0x1c2728, kSetMaxTexAddr = 0x1c2740, kSetMaxResAddr = 0x1c2758, kGetIdxOfResAddr = 0x1c27c0, kExit = 0x217808, kPrintf21d1c8 = 0x21d1c8, kAfterGetIdxOfResAddr = 0x1fa3c8, kAfterSetMaxTexAddr1 = 0x1fa3e0, kAfterSetMaxResAddr1 = 0x1fa3f0, kAfterSetMaxTexId1 = 0x1fa3fc, kAfterGetMaxResAddr1 = 0x1fa460, kAfterSetMaxResAddr2 = 0x1fa47c, kAfterGetMaxResAddr2 = 0x1fa4c0, kAfterGetMaxTexAddr1 = 0x1fa4e0, kAfterSetMaxTexAddr2 = 0x1fa4f8, kAfterGetMaxTexAddr2 = 0x1fa530, kAfterGetMaxTexId1 = 0x1fa548, kAfterSetMaxTexId2 = 0x1fa560, kAfterSetMaxTexAddr3 = 0x1fa58c, kAfterSetMaxResAddr3 = 0x1fa598, kAfterGetMaxResAddr3 = 0x1fa618, kAfterGetMaxResAddr4 = 0x1fa62c, kAfterSetMaxResAddr4 = 0x1fa644, kAfterGetMaxResAddr5 = 0x1fa688, kAfterPrintf = 0x1fa6a8, kAfterExit = 0x1fa6b0, kAfterGetMaxTexId2 = 0x1fa6b8, kAfterGetMaxTexId3 = 0x1fa6cc, kAfterSetMaxTexId3 = 0x1fa6e4, kAfterGetMaxTexAddr3 = 0x1fa6fc, kAfterGetMaxTexAddr4 = 0x1fa714, kAfterSetMaxTexAddr4 = 0x1fa72c, kAfterGetMaxTexAddr5 = 0x1fa764, kAfterGetMaxTexId4 = 0x1fa798, kAfterSetMaxResAddr5 = 0x1fa7b4, kAfterSetMaxTexAddr5 = 0x1fa7c0, kFirstHeader = 0x1fa418, kLaterHeader = 0x1fa5d0
    };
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
    call.move(v1, a0);
    call.move(s3, a1);
    call.leave(v0, as<texfile>(call.reg(v1))->recordOffset);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(s0, call.reg(v1) + call.reg(v0));
    if (call.callGuest(8, kGetIdxOfResAddr, kAfterGetIdxOfResAddr)) return;
afterGetIdxOfResAddr:
    call.move(s1, v0);
    call.leave(a1, sdata->texHeadLast_718);
    if (call.reg64(s1) != 0)
        goto laterFile;
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr1)) return;
afterSetMaxTexAddr1:
    call.leave(s5, 0xffffffff);
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr1)) return;
afterSetMaxResAddr1:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId1)) return;
afterSetMaxTexId1:
    call.leave(s4, 1);
    call.leave(v0, call.reg(s3) + 0x3f);
    call.leave(v1, static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(call.reg64(s3)));
    if (call.reg64(v1) != 0)
        call.leave64(v0, call.reg64(s3));
    call.leave(s2, 0x40);
    call.leave(s3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 6));
firstHeader:
    call.leave64(v0, as<TexRecord>(call.reg(s0))->format);
    call.leave64(v1, 0 | 0xfc00ull);
    call.leave64(v1, call.reg64(v1) << 22);
    call.leave64(a0, 0 | 0xd800ull);
    call.leave64(a0, call.reg64(a0) << 21);
    call.leave64(v1, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v1) == call.reg64(a0))
        goto firstResident;
    call.leave64(v0, 0 | 0x9000ull);
    call.leave64(v0, call.reg64(v0) << 22);
    if (call.reg64(v1) == call.reg64(v0))
        goto firstResident;
    call.leave64(v0, 0 | 0xb000ull);
    call.leave64(v0, call.reg64(v0) << 22);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<TexRecord>(call.reg(s0))->base);
        goto firstTexture;
    }
firstResident:
    call.move(a0, s1);
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr1)) return;
afterGetMaxResAddr1:
    call.leave(v1, as<TexRecord>(call.reg(s0))->base);
    call.leave(v1, call.reg64(v1) < call.reg64(v0));
    if (call.reg64(v1) != 0)
        goto firstId;
    call.leave(a1, as<TexRecord>(call.reg(s0))->base);
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr2)) return;
afterSetMaxResAddr2:
    call.leave64(a1, as<TexRecord>(call.reg(s0))->format);
    call.leave(v1, 0x3f);
    call.move(a0, s1);
    call.leave64(v0, call.reg64(a1) >> 40);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave64(a1, call.reg64(a1) >> 44);
    call.leave(v0, call.reg(s4) << (call.reg(v0) & 31u));
    call.leave64(a1, call.reg64(a1) & 0xfull);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v1) == 0)
        call.leave64(v0, call.reg64(s2));
    call.leave(v0, call.reg(v0) << (call.reg(a1) & 31u));
    call.leave(v1, call.reg(v0) + 0x3f);
    call.leave(a1, static_cast<int64_t>(call.reg64(s5)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(a1) != 0)
        call.leave64(v1, call.reg64(v0));
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6));
    sdata->sizeofLastRes_720 = call.reg(v1);
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr2)) return;
afterGetMaxResAddr2:
    call.leave(v1, sdata->sizeofLastRes_720);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    sdata->nextFileResVramAddr_722 = call.reg(v1);
    goto firstId;
firstTexture:
    call.move(a0, s1);
    call.leave(v0, call.reg(v0) + call.reg(s3));
    as<TexRecord>(call.reg(s0))->base = call.reg(v0);
    if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr1)) return;
afterGetMaxTexAddr1:
    call.leave(v1, as<TexRecord>(call.reg(s0))->base);
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.move(a1, v1);
    if (call.reg64(v0) == 0)
        goto firstId;
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr2)) return;
afterSetMaxTexAddr2:
    call.leave64(v0, as<TexRecord>(call.reg(s0))->format);
    call.leave64(v1, call.reg64(v0) >> 40);
    call.leave64(v0, call.reg64(v0) >> 44);
    call.leave64(v1, call.reg64(v1) & 0xfull);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave(v1, call.reg(s4) << (call.reg(v1) & 31u));
    call.leave(v1, call.reg(v1) << (call.reg(v0) & 31u));
    call.leave64(a0, call.reg64(v1) & 0xffffull);
    call.leave(a0, call.reg64(a0) < 0x40ull);
    sdata->sizeofLastClut_719 = call.reg(v1);
    if (call.reg64(a0) == 0)
        goto firstClutSize;
    sdata->sizeofLastClut_719 = call.reg(s2);
firstClutSize:
    call.move(a0, s1);
    if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr2)) return;
afterGetMaxTexAddr2:
    call.leave(v1, sdata->sizeofLastClut_719);
    call.leave(v1, call.reg(v1) >> 6);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    sdata->nextFileVramAddr_721 = call.reg(v1);
firstId:
    call.move(a0, s1);
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId1)) return;
afterGetMaxTexId1:
    call.leave(v1, as<TexRecord>(call.reg(s0))->id);
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.move(a1, v1);
    if (call.reg64(v0) == 0)
        goto afterSetMaxTexId2;
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId2)) return;
afterSetMaxTexId2:
    call.leave(v0, as<TexRecord>(call.reg(s0))->length);
    call.move(v1, s0);
    call.leave(v1, as<TexRecord>(call.reg(v1))->length);
    call.leave(v0, call.reg(v0) >> 2);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kFirstHeader)) return;
        goto firstHeader;
    }
    call.leave(a1, call.read<uint16_t>(sym::nextFileVramAddr_721));
    call.move(a0, s1);
    sdata->texHeadLast_718 = call.reg(s0);
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr3)) return;
afterSetMaxTexAddr3:
    call.leave(a1, call.read<uint16_t>(sym::nextFileResVramAddr_722));
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr3)) return;
afterSetMaxResAddr3:
    call.leave64(ra, as<TexmResRelocateFrame>(call.sp())->savedRa);
    goto done;
laterFile:
    call.leave(s7, 0xffffffff);
    call.leave(v1, call.reg(s3) + 0x3f);
    call.leave(a0, static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(call.reg64(s3)));
    call.leave(v0, call.reg(s0) - call.reg(a1));
    if (call.reg64(a0) != 0)
        call.leave64(v1, call.reg64(s3));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
    call.leave(s4, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(s2, call.reg(s1) - 0x1);
    as<TexRecord>(call.reg(a1))->length = call.reg(v0);
    call.leave(s6, 1);
    call.leave(s5, 0x40);
laterHeader:
    call.leave64(v0, as<TexRecord>(call.reg(s0))->format);
    call.leave64(v1, 0 | 0xfc00ull);
    call.leave64(v1, call.reg64(v1) << 22);
    call.leave64(a0, 0 | 0xd800ull);
    call.leave64(a0, call.reg64(a0) << 21);
    call.leave64(v1, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v1) == call.reg64(a0))
        goto laterResident;
    call.leave64(v0, 0 | 0x9000ull);
    call.leave64(v0, call.reg64(v0) << 22);
    if (call.reg64(v1) == call.reg64(v0))
        goto laterResident;
    call.leave64(v0, 0 | 0xb000ull);
    call.leave64(v0, call.reg64(v0) << 22);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<TexRecord>(call.reg(s0))->base);
        goto laterTexture;
    }
laterResident:
    call.move(a0, s2);
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr3)) return;
afterGetMaxResAddr3:
    call.leave(v1, as<TexRecord>(call.reg(s0))->base);
    call.move(a0, s1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    as<TexRecord>(call.reg(s0))->base = call.reg(v1);
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr4)) return;
afterGetMaxResAddr4:
    call.leave(v1, as<TexRecord>(call.reg(s0))->base);
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.move(a1, v1);
    if (call.reg64(v0) == 0)
        goto afterExit;
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr4)) return;
afterSetMaxResAddr4:
    call.leave64(a1, as<TexRecord>(call.reg(s0))->format);
    call.leave(v1, 0x3f);
    call.move(a0, s1);
    call.leave64(v0, call.reg64(a1) >> 40);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave64(a1, call.reg64(a1) >> 44);
    call.leave(v0, call.reg(s6) << (call.reg(v0) & 31u));
    call.leave64(a1, call.reg64(a1) & 0xfull);
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v1) == 0)
        call.leave64(v0, call.reg64(s5));
    call.leave(v0, call.reg(v0) << (call.reg(a1) & 31u));
    call.leave(v1, call.reg(v0) + 0x3f);
    call.leave(a1, static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(a1) != 0)
        call.leave64(v1, call.reg64(v0));
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6));
    sdata->sizeofLastRes_720 = call.reg(v1);
    if (call.callGuest(8, kGetMaxResAddr, kAfterGetMaxResAddr5)) return;
afterGetMaxResAddr5:
    call.leave(v1, sdata->sizeofLastRes_720);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, call.reg64(s3) < call.reg64(v1));
    sdata->nextFileResVramAddr_722 = call.reg(v1);
    if (call.reg64(v0) == 0)
        goto afterExit;
    call.leave(a0, 0x4f0000);
    call.leave(a0, call.reg(a0) + 0x3560);
    if (call.callGuest(8, kPrintf21d1c8, kAfterPrintf)) return;
afterPrintf:
    call.leave(a0, 0);
    if (call.callGuest(8, kExit, kAfterExit)) return;
afterExit:
    call.move(a0, s2);
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId2)) return;
afterGetMaxTexId2:
    call.leave(v1, as<TexRecord>(call.reg(s0))->id);
    call.move(a0, s1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    as<TexRecord>(call.reg(s0))->id = call.reg(v1);
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId3)) return;
afterGetMaxTexId3:
    call.leave(v1, as<TexRecord>(call.reg(s0))->id);
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.move(a1, v1);
    if (call.reg64(v0) == 0)
        goto laterNext;
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxTexId, kAfterSetMaxTexId3)) return;
afterSetMaxTexId3:
    call.leave(v0, as<TexRecord>(call.reg(s0))->length);
    goto nextHeader;
laterTexture:
    call.move(a0, s2);
    call.leave(v0, call.reg(v0) + call.reg(s4));
    as<TexRecord>(call.reg(s0))->base = call.reg(v0);
    if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr3)) return;
afterGetMaxTexAddr3:
    call.leave(v1, as<TexRecord>(call.reg(s0))->base);
    call.leave(v0, call.reg(v0) - call.reg(s4));
    call.move(a0, s1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    as<TexRecord>(call.reg(s0))->base = call.reg(v1);
    if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr4)) return;
afterGetMaxTexAddr4:
    call.leave(v1, as<TexRecord>(call.reg(s0))->base);
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.move(a1, v1);
    if (call.reg64(v0) == 0)
        goto laterNext;
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr4)) return;
afterSetMaxTexAddr4:
    call.leave64(v0, as<TexRecord>(call.reg(s0))->format);
    call.leave64(v1, call.reg64(v0) >> 40);
    call.leave64(v0, call.reg64(v0) >> 44);
    call.leave64(v1, call.reg64(v1) & 0xfull);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave(v1, call.reg(s6) << (call.reg(v1) & 31u));
    call.leave(v1, call.reg(v1) << (call.reg(v0) & 31u));
    call.leave64(a0, call.reg64(v1) & 0xffffull);
    call.leave(a0, call.reg64(a0) < 0x40ull);
    sdata->sizeofLastClut_719 = call.reg(v1);
    if (call.reg64(a0) == 0)
        goto laterClutSize;
    sdata->sizeofLastClut_719 = call.reg(s5);
laterClutSize:
    call.move(a0, s1);
    if (call.callGuest(8, kGetMaxTexAddr, kAfterGetMaxTexAddr5)) return;
afterGetMaxTexAddr5:
    call.leave(v1, sdata->sizeofLastClut_719);
    call.leave(v1, call.reg(v1) >> 6);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    sdata->nextFileVramAddr_721 = call.reg(v1);
laterNext:
    call.leave(v0, as<TexRecord>(call.reg(s0))->length);
nextHeader:
    call.move(v1, s0);
    call.leave(v1, as<TexRecord>(call.reg(v1))->length);
    call.leave(v0, call.reg(v0) >> 2);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kLaterHeader)) return;
        goto laterHeader;
    }
    call.move(a0, s2);
    if (call.callGuest(8, kGetMaxTexId, kAfterGetMaxTexId4)) return;
afterGetMaxTexId4:
    call.leave(v1, as<TexRecord>(call.reg(s0))->id);
    call.move(a0, s1);
    call.leave(a1, call.read<uint16_t>(sym::nextFileResVramAddr_722));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    as<TexRecord>(call.reg(s0))->id = call.reg(v1);
    sdata->texHeadLast_718 = call.reg(s0);
    if (call.callGuest(8, kSetMaxResAddr, kAfterSetMaxResAddr5)) return;
afterSetMaxResAddr5:
    call.leave(a1, call.read<uint16_t>(sym::nextFileVramAddr_721));
    call.move(a0, s1);
    if (call.callGuest(8, kSetMaxTexAddr, kAfterSetMaxTexAddr5)) return;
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
    call.leave64(s0, as<TexmResRelocateFrame>(call.sp())->savedS0);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetTexAddr = 0x1c2650, kTexmAlreadyGotBin = 0x1f9e80, kTexmFindNextLargestTexSize = 0x1f9eb8, kFptoui = 0x219a38, kAfterGetTexAddr = 0x1f9ac0, kAfterTexmAlreadyGotBin = 0x1f9af8, kAfterFptoui1 = 0x1f9cf8, kAfterFptoui2 = 0x1f9d4c, kAfterTexmFindNextLargestTexSize1 = 0x1f9da4, kAfterTexmFindNextLargestTexSize2 = 0x1f9e2c, kClearBins = 0x1f9a90, kCountTexture = 0x1f9ae0, kSumWanted = 0x1f9b80, kOneBinEach = 0x1f9bf8, kShareBins = 0x1f9cb8, kGrowSize = 0x1f9dd8, kLeftOver = 0x1f9db0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(t0, 0);
    call.leave(v0, call.sp() + offsetof(TexmAllocateBinSpaceFrame, wantedTable));
    call.move(s6, a0);
    call.leave(a0, call.sp() + offsetof(TexmAllocateBinSpaceFrame, foundBin));
    as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr = call.reg(a0);
    call.leave(s7, 0);
    call.move(a0, v0);
    as<TexmAllocateBinSpaceFrame>(call.sp())->wanted = call.reg(v0);
    call.leave(fp, 0);
    call.move(v1, sp);
    call.move(v0, s6);
    call.leave(s1, 0xe);
    as<TexmAllocateBinSpaceFrame>(call.sp())->savedF20 = f[20];
clearBins:
    call.write<uint32_t>(call.reg(a0), 0);
    call.leave(s1, call.reg(s1) - 0x1);
    element<&GameData::texAllBins>(call.reg(v0) + 0x4) = 0;
    call.leave(a0, call.reg(a0) + 8);
    element<&GameData::texAllBins>(call.reg(v0)) = 0;
    call.write<uint32_t>(call.reg(v1), 0);
    call.leave(v0, call.reg(v0) + 8);
    call.leave(v1, call.reg(v1) + 8);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kClearBins)) return;
        goto clearBins;
    }
    call.leave(a0, 0);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
    if (call.callGuest(8, kGetTexAddr, kAfterGetTexAddr)) return;
afterGetTexAddr:
    call.leave(s2, 0);
    call.move(s3, v0);
    call.leave(v0, as<texfile>(call.reg(s3))->count);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
    if (call.reg64(v0) == 0)
        goto sumStart;
    call.leave(s5, call.reg(s3) + 0xc);
    call.leave(s4, call.reg(s3) + 8);
    call.leave(s1, call.reg(s2) << 3);
countTexture:
    call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
    call.leave(s0, call.reg(s5) + call.reg(s1));
    call.move(a0, sp);
    call.leave(a1, as<TexFileEntry>(call.reg(s0) - 0xc)->size);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
    if (call.callGuest(8, kTexmAlreadyGotBin, kAfterTexmAlreadyGotBin)) return;
afterTexmAlreadyGotBin:
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexmAllocateBinSpaceFrame, t0Spill)), &call.ctx->r[t0]);
    if (call.reg64(v0) == 0)
        goto newSize;
    call.leave(v1, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBin);
    call.leave(v0, call.reg(s4) + call.reg(s1));
    // type: v0 TexFileEntry 0x8
    call.leave(a1, as<TexFileEntry>(call.reg(v0) - 0x8)->bytes);
    call.leave(v1, call.reg(v1) << 3);
    call.leave(a0, call.sp() + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(v0, call.reg(v0) + call.reg(a1));
    call.write<uint32_t>(call.reg(a0), call.reg(v0));
    goto nextTexture;
newSize:
    call.leave(a1, as<TexmAllocateBinSpaceFrame>(call.sp())->wanted);
    call.leave(v0, call.reg(s7) << 3);
    call.leave(a0, as<TexFileEntry>(call.reg(s0) - 0xc)->size);
    call.leave(a2, call.reg(v0) + call.reg(s6));
    call.leave(v1, call.reg(a1) + call.reg(v0));
    call.leave(s7, call.reg(s7) + 1);
    call.write<uint32_t>(call.reg(v1), call.reg(a0));
    call.leave(a1, call.reg(s4) + call.reg(s1));
    call.leave(a0, call.sp() + call.reg(v0));
    call.leave(v0, as<TexFileEntry>(call.reg(s0) - 0xc)->size);
    element<&GameData::texAllBins>(call.reg(a2) + 0x4) = call.reg(v0);
    call.leave(v1, as<TexFileEntry>(call.reg(a1) - 0x8)->bytes);
    call.write<uint32_t>(call.reg(a0), call.reg(v1));
nextTexture:
    call.leave(v0, as<texfile>(call.reg(s3))->count);
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, call.reg64(s2) < call.reg64(v0));
    call.leave(s1, call.reg(s2) << 3);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCountTexture)) return;
        goto countTexture;
    }
sumStart:
    call.leave(s1, 0);
    if (call.reg64(s7) == 0)
        goto noSizes;
    call.leave(a2, sdata->loadingShellTex);
    call.leave(a3, sdata->startVramAddr);
sumWanted:
    call.leave(v0, as<TexmAllocateBinSpaceFrame>(call.sp())->wanted);
    call.leave(v1, call.reg(s1) << 3);
    call.leave(s1, call.reg(s1) + 1);
    call.leave(a0, call.reg(v0) + call.reg(v1));
    call.leave(v0, call.sp() + call.reg(v1));
    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg64(s1) < call.reg64(s7));
    call.leave(v0, element<&GameData::texAllBins>(call.reg(a0)));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    call.leave(t0, call.reg(a0) + call.reg(t0));
    if (call.reg64(v1) != 0)
    {
        if (call.checkpoint(32, kSumWanted)) return;
        goto sumWanted;
    }
     goto vramTop;
noSizes:
    call.leave(a2, sdata->loadingShellTex);
    call.leave(a3, sdata->startVramAddr);
vramTop:
    call.leave(v0, 0xb0000);
    if (call.reg64(a2) == 0)
        goto gameVram;
    call.leave64(v0, call.reg64(v0) | 0x9800ull);
    goto freeSpace;
gameVram:
    call.leave(v0, 0xf0000);
    call.leave64(v0, call.reg64(v0) | 0xfff0ull);
freeSpace:
    call.leave(v0, call.reg(v0) - call.reg(a3));
    call.leave(s4, call.reg(v0) << 2);
    call.leave(v0, 0xffff0000);
    call.leave(s1, 0);
    call.leave(s4, call.reg(s4) + call.reg(v0));
    if (call.reg64(s7) == 0)
        goto scaleFree;
    call.leave(a2, 1);
    call.leave(a1, call.reg(s6) + 4);
    call.move(a0, sp);
oneBinEach:
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(a0), call.reg(a2));
        goto binTaken;
    }
binTaken:
    call.leave(v1, element<&GameData::texAllBins>(call.reg(a1)));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(a1, call.reg(a1) + 8);
    call.leave(a0, call.reg(a0) + 8);
    call.leave(v0, call.reg64(s1) < call.reg64(s7));
    call.leave(s4, call.reg(s4) - call.reg(v1));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kOneBinEach)) return;
        goto oneBinEach;
    }
scaleFree:
    call.leave64(v0, call.reg64(s4) & 0x1ull);
    if (static_cast<int64_t>(call.reg64(s4)) < 0)
        goto freeHigh;
    f[1] = call.reg(s4);
    f[1] = bozo::ps2f::fromInt(f[1]);
     goto scaleWanted;
freeHigh:
    call.leave(v1, call.reg(s4) >> 1);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[1] = bozo::fadd(ctx, f[1], f[1]);
scaleWanted:
    call.leave(v1, call.reg(t0) >> 1);
    if (static_cast<int64_t>(call.reg64(t0)) < 0)
        goto wantedHigh;
    f[0] = call.reg(t0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[20] = bozo::fdiv(ctx, f[1], f[0]);
    goto clampScale;
wantedHigh:
    call.leave64(v0, call.reg64(t0) & 0x1ull);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[20] = bozo::fdiv(ctx, f[1], f[0]);
clampScale:
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
    {
        f[20] = f[0];
        goto shareStart;
    }
shareStart:
    call.leave(s1, 0);
    if (call.reg64(s7) == 0)
        goto leftOverStart;
    call.move(s0, s6);
    call.move(s2, sp);
shareBins:
    call.leave(v0, call.read<uint32_t>(call.reg(s2)));
    call.leave(v1, call.reg(v0) >> 1);
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
        goto countHigh;
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
     goto scaleCount;
countHigh:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fadd(ctx, f[12], f[12]);
scaleCount:
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptoui, kAfterFptoui1)) return;
afterFptoui1:
    call.leave(a0, call.read<uint32_t>(call.reg(s2)));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v0, call.reg64(a0) < call.reg64(v0));
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, element<&GameData::texAllBins>(call.reg(s0) + 0x4));
        goto keepCount;
    }
    call.move(s3, s0);
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
        goto bytesHigh;
    f[12] = call.reg(a0);
    f[12] = bozo::ps2f::fromInt(f[12]);
     goto scaleBytes;
bytesHigh:
    call.leave(v1, call.reg(a0) >> 1);
    call.leave64(v0, call.reg64(a0) & 0x1ull);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fadd(ctx, f[12], f[12]);
scaleBytes:
    f[12] = bozo::fmul(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptoui, kAfterFptoui2)) return;
afterFptoui2:
    call.leave(v0, call.reg(v0) + 1);
    element<&GameData::texAllBins>(call.reg(s3)) = call.reg(v0);
    call.leave(v0, element<&GameData::texAllBins>(call.reg(s0)));
    call.leave(v1, element<&GameData::texAllBins>(call.reg(s0) + 0x4));
    call.leave(v0, call.reg(v0) - 0x1);
    goto addUsed;
keepCount:
    call.leave(v0, call.reg(a0) - 0x1);
    element<&GameData::texAllBins>(call.reg(s0)) = call.reg(a0);
addUsed:
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(fp, call.reg(a0) + call.reg(fp));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(s0, call.reg(s0) + 8);
    call.leave(v0, call.reg64(s1) < call.reg64(s7));
    call.leave(s2, call.reg(s2) + 8);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kShareBins)) return;
        goto shareBins;
    }
leftOverStart:
    call.leave(v0, 0x10000);
    call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
    call.leave(s4, call.reg(s4) + call.reg(v0));
    call.move(a0, s6);
    call.leave(a1, 0);
    call.leave(s1, 0);
    if (call.callGuest(8, kTexmFindNextLargestTexSize, kAfterTexmFindNextLargestTexSize1)) return;
afterTexmFindNextLargestTexSize1:
    call.leave(s0, call.reg(s4) - call.reg(fp));
    call.move(a1, v0);
    call.leave(v0, call.reg64(a1) < call.reg64(s0));
leftOver:
    call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
    if (call.reg64(v0) == 0)
        goto nextSize;
    call.leave(t0, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBin);
    if (call.reg64(a1) == 0)
        goto nextSize;
    call.leave(v0, call.reg(t0) << 3);
    call.move(a0, t0);
    call.leave(a2, call.sp() + call.reg(v0));
    call.leave(a3, call.reg(v0) + call.reg(s6));
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
    goto growTest;
growSize:
    call.leave(a0, call.reg(a0) + call.reg(s6));
    call.leave(v0, element<&GameData::texAllBins>(call.reg(a0)));
    call.leave(v0, call.reg(v0) + 1);
    element<&GameData::texAllBins>(call.reg(a0)) = call.reg(v0);
    call.leave(v1, element<&GameData::texAllBins>(call.reg(a3) + 0x4));
    call.leave(fp, call.reg(fp) + call.reg(v1));
    call.leave(v0, call.reg(s4) - call.reg(fp));
    call.move(s0, v0);
    call.leave(v1, call.reg64(a1) < call.reg64(s0));
    if (call.reg64(v1) == 0)
    {
        call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
        goto nextSize;
    }
    call.move(a0, t0);
    if (call.reg64(a1) == 0)
        goto nextRound;
    call.leave(v1, call.read<uint32_t>(call.reg(a2)));
growTest:
    call.leave(v0, element<&GameData::texAllBins>(call.reg(a3)));
    call.leave(v0, call.reg64(v0) < call.reg64(v1));
    call.leave(a0, call.reg(a0) << 3);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kGrowSize)) return;
        goto growSize;
    }
nextRound:
    call.leave(a2, as<TexmAllocateBinSpaceFrame>(call.sp())->foundBinPtr);
nextSize:
    call.move(a0, s6);
    if (call.callGuest(8, kTexmFindNextLargestTexSize, kAfterTexmFindNextLargestTexSize2)) return;
afterTexmFindNextLargestTexSize2:
    call.move(a1, v0);
    call.leave(s1, call.reg(s1) + 1);
    if (call.reg64(a1) == 0)
        goto done;
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 15);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg64(a1) < call.reg64(s0));
        if (c)
        {
            if (call.checkpoint(32, kLeftOver)) return;
            goto leftOver;
        }
    }
done:
    call.leave64(ra, as<TexmAllocateBinSpaceFrame>(call.sp())->savedRa);
    call.leave(v0, 0);
    call.leave64(fp, as<TexmAllocateBinSpaceFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TexmAllocateBinSpaceFrame>(call.sp())->savedS6);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGetTexFilesLoaded = 0x1c2590, kShellAddrs = 0x82a00, kShellTextures = 0xb00000, kGameTextures = 0x1b7fff0, kGetTexAddr = 0x1c2650, kTexmLoadTexture = 0x1f8ce0, kTexmRelocate = 0x1f9f60, kGotAddress = 0x1f88a8, kRelocated = 0x1f88b4, kCounted = 0x1f88bc, kNextFile = 0x1f88a0, kNotShell = 0x1f8894, kFiles = 0x1f8898
    };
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
    call.leave(v0, 0x80000);
    call.leave64(v0, call.reg64(v0) | 0x2a00ull);
    call.move(s1, a0);
    as<TexmInitFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.reg64(s1) != call.reg64(v0))
        goto notShell;
    call.leave(v0, 1);
    sdata->loadingShellTex = call.reg(v0);
    goto files;
notShell:
    sdata->loadingShellTex = 0;
files:
    call.leave(s0, 0);
    goto relocated;
nextFile:
    call.move(a0, s0);
    if (call.callGuest(8, kGetTexAddr, kGotAddress)) return;
gotAddress:
    call.leave(s0, call.reg(s0) + 1);
    call.move(a0, v0);
    if (call.callGuest(8, kTexmRelocate, kRelocated)) return;
relocated:
     if (call.callGuest(8, kGetTexFilesLoaded, kCounted)) return;
counted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x80000);
        if (c)
        {
            if (call.checkpoint(32, kNextFile)) return;
            goto nextFile;
        }
    }
    call.leave(v1, 0x1b70000);
    call.leave64(v0, call.reg64(v0) | 0x2a00ull);
    call.leave64(v1, call.reg64(v1) | 0xfff0ull);
    call.leave64(v0, call.reg64(s1) ^ call.reg64(v0));
    call.leave(a0, 0xb00000);
    call.leave64(ra, as<TexmInitFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        call.leave64(a0, call.reg64(v1));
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
    call.move(s1, a0);
    call.leave(s0, 0);
    goto count;
file:
    call.move(a0, s0);
    if (call.callGuest(8, kGetResAddr, kGotAddress)) return;
gotAddress:
    call.move(a0, v0);
    if (call.callGuest(8, kTexmResCheckForData, kChecked)) return;
checked:
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
        goto nextFile;
    call.leave(s2, 1);
    if (call.callGuest(8, kGetResAddr, kGotAddressAgain)) return;
gotAddressAgain:
    call.move(a0, v0);
    call.move(a1, s1);
    if (call.callGuest(8, kTexmResRelocate, kNextFile)) return;
nextFile:
    call.leave(s0, call.reg(s0) + 1);
count:
     if (call.callGuest(8, kGetResFilesLoaded, kCounted)) return;
counted:
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFile)) return;
        goto file;
    }
    sdata->startVramAddr = call.reg(s1);
    sdata->tempVramTexAddr = call.reg(s1);
    sdata->nextVramAddr = call.reg(s1);
    if (call.reg64(s2) == 0)
        goto done;
    call.move(a0, s3);
    finish();
    call.jumpOriginal(kTexmLoadResTexture);
    return;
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSetDefLoadImage = 0x203f30, kUploadSet = 0x1f8ffc, kWide = 0x1f8f9c, kUpload = 0x1f8fb0, kEntry = 0x1f9000
    };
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
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 65);
    call.move(s4, t3);
    call.move(s3, t2);
    call.move(s2, a0);
    call.move(s1, t1);
    as<TexmSetupTextureFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (call.reg64(v0) == 0)
        goto wide;
    call.leave(s0, 1);
    goto upload;
wide:
    call.leave(v0, 0xffffffff);
    call.leave(v1, call.reg(a1) + 0x3f);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v0) != 0)
        call.leave64(v1, call.reg64(a1));
    call.leave(s0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6));
upload:
    call.leave64(v0, as<TexRecord>(call.reg(s1))->format);
    call.leave(v1, 0x8000);
    call.leave64(v1, call.reg64(v1) << 23);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x4d0000);
        if (c)
            goto entry;
    }
    call.leave(t3, call.reg(a2) << 16);
    call.leave(t2, call.reg(a1) << 16);
    call.leave(a3, call.reg(a3) << 16);
    call.leave(a2, call.reg(s0) << 16);
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.leave(a3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a3)) >> 16));
    call.leave(t2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t2)) >> 16));
    call.leave(t3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t3)) >> 16));
    call.leave(a0, call.reg(s1) + 0x20);
    call.leave(a1, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSceGsSetDefLoadImage, kUploadSet)) return;
uploadSet:
    call.leave(v0, 0x4d0000);
entry:
    call.leave(a3, call.reg(s2) << 4);
    call.leave(v0, call.reg(v0) + 0x1930); // texInfo (v0 0x4d0000)
    call.leave(a0, 0xfff00000);
    call.leave(a3, call.reg(a3) + call.reg(v0));
    // type: a3 TexInfo
    call.leave64(a2, call.reg64(s0) & 0x3full);
    call.leave(v0, as<TexInfo>(call.reg(a3))->vramWord);
    call.leave64(a0, call.reg64(a0) | 0x3fffull);
    call.leave(a2, call.reg(a2) << 14);
    call.leave(v1, 0xf1ff0000);
    call.leave64(v0, call.reg64(v0) & call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(v0, call.reg64(v0) | call.reg64(a2));
    call.leave64(a1, call.reg64(s3) & 0x7ull);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave(a1, call.reg(a1) << 25);
    call.leave(v1, 0xfe0f0000);
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    call.leave64(a0, call.reg64(s4) & 0x1full);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave(a0, call.reg(a0) << 20);
    call.leave(v1, 0x7fff0000);
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | 0xffffull);
    as<TexInfo>(call.reg(a3))->uploadPacket = call.reg(s1);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave64(ra, as<TexmSetupTextureFrame>(call.sp())->savedRa);
    call.leave64(s4, as<TexmSetupTextureFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TexmSetupTextureFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TexmSetupTextureFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TexmSetupTextureFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TexmSetupTextureFrame>(call.sp())->savedS0);
    as<TexInfo>(call.reg(a3))->vramWord = call.reg(v0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetResAddr = 0x1c2680, kSceGsSyncPath = 0x203c18, kSceGsSetDefLoadImage = 0x203f30, kSceGsExecLoadImage = 0x204258, kMemset = 0x21d0b8, kFlushCache = 0x223820, kCleared = 0x1f8a1c, kGotRes = 0x1f8a28, kImageSet = 0x1f8ab4, kFlushed = 0x1f8abc, kSynced = 0x1f8af4, kUploaded = 0x1f8b04, kUploadDone = 0x1f8b10, kCopyImage = 0x1f8b48, kRecord = 0x1f8a38, kImage = 0x1f8a68, kHeader8 = 0x1f8ae8, kSync = 0x1f8aec, kKeepImage = 0x1f8b3c, kCopy = 0x1f8b40, kCount = 0x1f8bf4, kCountOther = 0x1f8c24, kSize = 0x1f8c2c, kNextRecord = 0x1f8c6c
    };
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
    call.leave(a1, 0);
    call.leave(a2, 8);
    call.leave(s4, call.sp() + offsetof(TexmLoadResTextureFrame, count16));
    call.move(s0, a0);
    call.move(a0, s4);
    call.leave(fp, 0xd800);
    call.leave64(fp, call.reg64(fp) << 21);
    call.leave(s7, 0xb000);
    call.leave64(s7, call.reg64(s7) << 22);
    call.leave(s5, 0);
    call.leave(s3, 1);
    call.leave(s6, 0x9000);
    call.leave64(s6, call.reg64(s6) << 22);
    as<TexmLoadResTextureFrame>(call.sp())->savedS1 = call.reg64(s1);
    if (call.callGuest(8, kMemset, kCleared)) return;
cleared:
    as<TexmLoadResTextureFrame>(call.sp())->highestBase = 0;
    call.leave(a0, 0);
    if (call.callGuest(8, kGetResAddr, kGotRes)) return;
gotRes:
    call.leave(v1, as<texfile>(call.reg(v0))->recordOffset);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(s0, call.reg(s0) + call.reg(v1));
record:
    call.leave64(a1, as<TexRecord>(call.reg(s0))->format);
    call.leave64(v0, call.reg64(a1) >> 40);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave(a0, call.reg(s3) << (call.reg(v0) & 31u));
    call.leave(v1, static_cast<int64_t>(call.reg64(a0)) < 65);
    call.leave(s2, 1);
    if (call.reg64(v1) != 0)
        goto image;
    call.leave(v0, 0xffffffff);
    call.leave(v1, call.reg(a0) + 0x3f);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a0)));
    if (call.reg64(v0) != 0)
        call.leave64(v1, call.reg64(a0));
    call.leave(s2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 6));
image:
    call.leave64(t3, call.reg64(a1) >> 44);
    call.leave64(t2, call.reg64(a1) >> 40);
    call.leave64(t2, call.reg64(t2) & 0xfull);
    call.leave64(t3, call.reg64(t3) & 0xfull);
    call.leave64(a3, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a1)) >> 32));
    call.leave(t2, call.reg(s3) << (call.reg(t2) & 31u));
    call.leave(t3, call.reg(s3) << (call.reg(t3) & 31u));
    call.leave(t2, call.reg(t2) << 16);
    call.leave(t3, call.reg(t3) << 16);
    call.leave(a2, call.reg(s2) << 16);
    call.leave64(a1, static_cast<uint64_t>(static_cast<int16_t>(as<TexRecord>(call.reg(s0))->base)));
    call.leave(t2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t2)) >> 16));
    call.leave(t3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t3)) >> 16));
    call.leave64(a3, call.reg64(a3) & 0x3full);
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.move(a0, sp);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSceGsSetDefLoadImage, kImageSet)) return;
imageSet:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave64(v0, as<TexRecord>(call.reg(s0))->format);
    call.leave(v1, 0xfc00);
    call.leave64(v1, call.reg64(v1) << 22);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave(s1, 8);
    if (call.reg64(v0) == call.reg64(fp))
        goto header8;
    call.leave(a0, 0);
    if (call.reg64(v0) == call.reg64(s7))
        goto sync;
    call.leave(s1, 1);
    if (call.reg64(v0) != call.reg64(s6))
        goto sync;
    call.leave(s1, 8);
header8:
    call.leave(a0, 0);
sync:
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(a1, call.reg(s1) << 4);
    call.move(a0, sp);
    call.leave(a1, call.reg(s0) + call.reg(a1));
    if (call.callGuest(8, kSceGsExecLoadImage, kUploaded)) return;
uploaded:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kUploadDone)) return;
uploadDone:
    call.leave64(v1, as<TexRecord>(call.reg(s0))->format);
    call.leave(a0, 0xfc00);
    call.leave64(a0, call.reg64(a0) << 22);
    call.leave64(v0, call.reg64(v1) & call.reg64(a0));
    call.leave64(a3, call.reg64(s2) & 0x3full);
    if (call.reg64(v0) == call.reg64(fp))
        goto keepImage;
    call.leave(a0, call.reg(s0) + 0x20);
    if (call.reg64(v0) == call.reg64(s7))
        goto copy;
    call.leave(a0, 0x10);
    if (call.reg64(v0) != call.reg64(s6))
        goto count;
    call.leave64(a3, call.reg64(s2) & 0x3full);
keepImage:
    call.leave(a0, call.reg(s0) + 0x20);
copy:
    call.move(v0, sp);
    call.leave(v1, 0x4d0000);
copyImage:
    call.leave64(a1, call.read<uint64_t>(call.reg(v0))); // block copy
    call.leave64(a2, call.read<uint64_t>(call.reg(v0) + 8)); // block copy
    call.leave64(t0, call.read<uint64_t>(call.reg(v0) + 0x10)); // block copy
    call.leave64(t1, call.read<uint64_t>(call.reg(v0) + 0x18)); // block copy
    call.write<uint64_t>(call.reg(a0), call.reg64(a1)); // block copy
    call.write<uint64_t>(call.reg(a0) + 8, call.reg64(a2)); // block copy
    call.write<uint64_t>(call.reg(a0) + 0x10, call.reg64(t0)); // block copy
    call.write<uint64_t>(call.reg(a0) + 0x18, call.reg64(t1)); // block copy
    call.leave(v0, call.reg(v0) + 0x20);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.reg64(v0) != call.reg64(s4))
    {
        if (call.checkpoint(32, kCopyImage)) return;
        goto copyImage;
    }
    call.leave(a1, as<TexRecord>(call.reg(s0))->id);
    call.leave(v1, call.reg(v1) + 0x1930); // texInfo (v1 0x4d0000)
    call.leave(a2, as<TexRecord>(call.reg(s0))->base);
    call.leave(t0, 0xffffc000);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(v0, 0xfff00000);
    call.leave(a1, call.reg(a1) + call.reg(v1));
    call.leave64(a2, call.reg64(a2) & 0x3fffull);
    call.leave(v1, as<TexInfo>(call.reg(a1))->vramWord);
    call.leave64(v0, call.reg64(v0) | 0x3fffull);
    call.leave(a3, call.reg(a3) << 14);
    as<TexInfo>(call.reg(a1))->uploadPacket = call.reg(s0);
    call.leave64(v1, call.reg64(v1) & call.reg64(t0));
    call.leave(a0, 0xf1ff0000);
    call.leave64(v1, call.reg64(v1) | call.reg64(a2));
    call.leave64(a0, call.reg64(a0) | 0xffffull);
    call.leave64(v1, call.reg64(v1) & call.reg64(v0));
    call.leave(a2, 0x80000000);
    call.leave64(v1, call.reg64(v1) | call.reg64(a3));
    as<TexInfo>(call.reg(a1))->vramWord = call.reg(v1);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    call.leave(v0, as<TexRecord>(call.reg(s0))->mipCount);
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(v0)) >> 32));
    call.leave64(v0, call.reg64(v0) & 0x7ull);
    call.leave(v0, call.reg(v0) << 25);
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.leave64(v1, call.reg64(v1) | call.reg64(a2));
    as<TexInfo>(call.reg(a1))->vramWord = call.reg(v1);
    goto nextRecord;
count:
    call.leave64(v0, call.reg64(v1) >> 40);
    call.leave64(v1, call.reg64(v1) >> 44);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave64(v1, call.reg64(v1) & 0xfull);
    call.leave(v0, call.reg(s3) << (call.reg(v0) & 31u));
    call.leave(a1, call.reg(v0) << (call.reg(v1) & 31u));
    call.leave(v0, as<TexmLoadResTextureFrame>(call.sp())->countOther);
    if (call.reg64(a1) != call.reg64(a0))
        goto countOther;
    call.leave(v0, as<TexmLoadResTextureFrame>(call.sp())->count16);
    call.leave(v0, call.reg(v0) + 1);
    as<TexmLoadResTextureFrame>(call.sp())->count16 = call.reg(v0);
    goto size;
countOther:
    call.leave(v0, call.reg(v0) + 1);
    as<TexmLoadResTextureFrame>(call.sp())->countOther = call.reg(v0);
size:
    call.leave(v0, 0x3f);
    call.leave(v1, 0x40);
    call.leave(v0, call.reg64(v0) < call.reg64(a1));
    call.leave(a0, as<TexRecord>(call.reg(s0))->base);
    if (call.reg64(v0) == 0)
        call.leave64(a1, call.reg64(v1));
    call.leave(a2, as<TexmLoadResTextureFrame>(call.sp())->highestBase);
    call.leave(v0, call.reg(a1) << 2);
    call.leave(v1, call.reg64(a0) < call.reg64(a2));
    call.leave(s5, call.reg(s5) + call.reg(v0));
    if (call.reg64(v1) != 0)
        goto nextRecord;
    call.leave(v0, call.reg(a0) << 6);
    call.move(t0, a0);
    call.leave(v0, call.reg(a1) + call.reg(v0));
    as<TexmLoadResTextureFrame>(call.sp())->highestBase = call.reg(t0);
    sdata->nextVramAddr = call.reg(v0);
    sdata->startVramAddr = call.reg(v0);
nextRecord:
    call.leave(v0, as<TexRecord>(call.reg(s0))->length);
    call.move(v1, s0);
    call.leave(a0, as<TexRecord>(call.reg(v1))->length);
    call.leave(v0, call.reg(v0) >> 2);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    if (call.reg64(a0) != 0)
    {
        if (call.checkpoint(32, kRecord)) return;
        goto record;
    }
    call.leave(v0, call.reg(s5) >> 4);
    call.leave(v1, sdata->startVramAddr);
    call.leave64(v0, call.reg64(v0) & 0x7ull);
    call.leave64(ra, as<TexmLoadResTextureFrame>(call.sp())->savedRa);
    call.leave(v0, 0 - call.reg(v0));
    call.leave64(fp, as<TexmLoadResTextureFrame>(call.sp())->savedFp);
    call.leave64(v0, call.reg64(v0) & 0x7ull);
    call.leave64(s7, as<TexmLoadResTextureFrame>(call.sp())->savedS7);
    call.leave(v0, call.reg(v0) << 6);
    call.leave64(s6, as<TexmLoadResTextureFrame>(call.sp())->savedS6);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave64(s5, as<TexmLoadResTextureFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TexmLoadResTextureFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TexmLoadResTextureFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TexmLoadResTextureFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TexmLoadResTextureFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TexmLoadResTextureFrame>(call.sp())->savedS0);
    sdata->nextVramAddr = call.reg(v1);
    sdata->startVramAddr = call.reg(v1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, dest = 16, info = 17, regs = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTexmFindVramSpace = 0x1f98e8, kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kHaveSpace = 0x1f9578, kFlushed = 0x1f9610, kSynced = 0x1f961c, kUploaded = 0x1f966c, kNotResident = 0x1f9570, kDone = 0x1f9670
    };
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
    call.move(a2, a0);
    call.leave(v0, 0x4d0000);
    call.leave(v0, call.reg(v0) + 0x1930); // texInfo
    call.leave(v1, call.reg(a2) << 4);
    call.leave(info, call.reg(v1) + call.reg(v0));
    call.leave(a0, sdata->texLastUsedCnt);
    call.leave(v0, call.read<uint32_t>(call.reg(info)));
    call.leave(a0, call.reg(a0) + 1);
    call.leave(v1, call.read<uint32_t>(call.reg(info) + 4));
    call.leave(regs, call.reg(v0) + 0x20);
    sdata->texLastUsedCnt = call.reg(a0);
    call.leave64(v0, call.read<uint32_t>(call.reg(regs) + 0x14));
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(a0, call.reg64(v0) << 32);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 32));
    call.move(dest, a1);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
        goto notResident;
    call.leave(v1, call.read<uint16_t>(call.reg(dest)));
    call.move(v0, a0);
    call.leave64(v1, call.reg64(v1) & 0xc000ull);
    call.leave64(v1, call.reg64(v1) | call.reg64(a0));
    call.write<uint16_t>(call.reg(dest), call.reg(v1));
    goto done;
notResident:
    call.move(a0, a2);
    if (call.callGuest(8, kTexmFindVramSpace, kHaveSpace)) return;
haveSpace:
    call.leave(v1, call.read<uint32_t>(call.reg(info) + 4));
    call.leave(a0, 0xffffc000);
    call.leave64(a1, call.reg64(v0) & 0x3fffull);
    call.leave(a2, 0x80000000);
    call.leave64(v1, call.reg64(v1) & call.reg64(a0));
    sdata->nextVramAddr = call.reg(v0);
    call.leave64(v1, call.reg64(v1) | call.reg64(a1));
    call.leave64(v0, call.reg64(v0) & 0x3fffull);
    call.leave64(v1, call.reg64(v1) | call.reg64(a2));
    call.leave(a1, call.read<uint16_t>(sym::nextVramAddr));
    call.write<uint32_t>(call.reg(info) + 4, call.reg(v1));
    call.leave(a2, 0xffffc000);
    call.leave64(a2, call.reg64(a2) << 16);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.leave64(a2, call.reg64(a2) << 16);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.leave64(a1, call.reg64(a1) & 0x3fffull);
    call.leave64(v0, call.reg64(v0) << 32);
    call.leave(v1, call.read<uint16_t>(call.reg(dest)));
    call.leave(a3, 0x50000000);
    call.leave(t0, 0x70000000);
    call.leave(a0, 0);
    call.leave64(v1, call.reg64(v1) & 0xc000ull);
    call.leave64(a1, call.reg64(v1) | call.reg64(a1));
    call.write<uint16_t>(call.reg(dest), call.reg(a1));
    call.leave64(v1, call.read<uint64_t>(call.reg(regs) + 0x10));
    call.leave64(v1, call.reg64(v1) & call.reg64(a2));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.write<uint64_t>(call.reg(regs) + 0x10, call.reg64(v1));
    call.leaveCopy(v0, 0);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexmActivateBitBlitTextureFrame, endTag)), &call.ctx->r[v0]);
    call.leave(v0, call.read<uint32_t>(call.reg(info)));
    as<TexmActivateBitBlitTextureFrame>(call.sp())->callTag = call.reg(a3);
    call.leave(v0, call.reg(v0) + 0x10);
    as<TexmActivateBitBlitTextureFrame>(call.sp())->endTag = call.reg(t0);
    as<TexmActivateBitBlitTextureFrame>(call.sp())->callAddr = call.reg(v0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(v1, 0x10000000);
    call.leave(v0, 0x7fff0000);
    call.leave64(v1, call.reg64(v1) | 0xa020ull);
    call.leave64(v0, call.reg64(v0) | 0xffffull);
    call.leave(a0, 0x10000000);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // D2_QWC
    call.leave64(a1, call.reg64(sp) & call.reg64(v0));
    call.leave64(a0, call.reg64(a0) | 0xa030ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(a1)); // D2_TADR
    call.leave(v1, 0x10000000);
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    call.leave(a0, 4);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    call.leave(v0, 0x10000000);
    call.leave64(v0, call.reg64(v0) | 0xa000ull);
    call.leave(v1, 0x145);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kUploaded)) return;
uploaded:
    call.leave(v0, sdata->nextVramAddr);
done:
    return finish();
}
TMB_RESUMES(0x1f9500, 0x1f9570u, 0x1f9578u, 0x1f9610u, 0x1f961cu, 0x1f966cu, 0x1f9670u);
TMB_WAITS(0x1f9500);
