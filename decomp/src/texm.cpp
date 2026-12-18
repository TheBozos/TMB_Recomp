// TMB decompilation: texm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// texmRestoreCache(QwData *)
TMB_ROUTINE(0x1fa820, "texmRestoreCache__FP6QwData", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x44u);
    call.write<int32_t>(sym::texLastUsedCnt, static_cast<int32_t>(value));
    call.ret(value);
}

// texmGetTextureDMATagAddress(int, unsigned int **)
TMB_ROUTINE(0x1f9090, "texmGetTextureDMATagAddress__FiPPUi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 4) + sym::texInfo.address));
    call.write<int32_t>(call.arg(1), static_cast<int32_t>(value + 0x10u));
    call.ret(sym::texInfo.address);

    // The registers the original leaves.
    call.leave(3, value + 0x10u); // v1
    call.leave(4, ((arg0 << 4) + sym::texInfo.address)); // a0
}

// texmCacheForAsm(QwData *)
TMB_ROUTINE(0x1fa7f0, "texmCacheForAsm__FP6QwData", leaf, v0)
{
    const int32_t texLastUsedCnt = call.read<int32_t>(sym::texLastUsedCnt);
    const int32_t texBins = call.read<int32_t>(sym::texBins);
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
    const uint32_t bin = (call.read<uint32_t>(info + 4) >> 20) & 0x1f;
    const uint32_t slot = call.read<uint32_t>(info + 8) << 3;
    const uint32_t binOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, bin, 0x960));
    const uint32_t stamp = call.read<uint32_t>(sym::texLastUsedCnt);
    const uint32_t at = slot + binOffset + sym::texBinE;
    call.write<uint32_t>(at, stamp);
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
    call.write<int32_t>(sym::displayBuffer, static_cast<int32_t>(((value & 0x1ffu) << 5)));
    call.ret(((value & 0x1ffu) << 5));
}

// texmGetMipLevels(int)
TMB_ROUTINE(0x1f9a10, "texmGetMipLevels__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 4) + sym::texInfo.address) + 0x4u);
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
    const uint32_t offset = call.read<uint32_t>(call.arg(0) + 0x4) << 4;
    const uint32_t record = call.arg(0) + offset;
    const uint64_t bits = call.read<uint64_t>(record + 0x8) & kMask;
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
    for (;;)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0)));
        if (call.reg64(v0) == call.reg64(a1))
        {
            call.write<uint16_t>(call.arg(2), static_cast<uint16_t>(call.reg(v1)));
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
    for (;;)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a0)));
        const bool under = call.reg64(v1) < call.reg64(t0);
        const bool larger = call.reg64(a3) < call.reg64(v1);
        call.leave(v0, larger);
        if (under && larger)
        {
            call.write<uint16_t>(call.reg(a2), static_cast<uint16_t>(call.reg(a1)));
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
        call.leave(a3, call.read<uint32_t>(call.arg(1)));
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
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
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
    call.leave(a0, call.read<uint32_t>(sym::texBins));
    {
        const uint32_t info = sym::texInfo + call.reg(t6);
        call.leave(v1, call.read<uint32_t>(info + 0x4));
    }
    call.leave(t2, 0);
    call.leave(a2, 0);
    call.leave(a1, (call.reg(v1) >> 20) & 0x1f);
    call.leave(v0, (call.reg(a1) << 3) + call.reg(a0));
    call.leave(t0, call.read<uint32_t>(call.reg(v0)));
    call.leave(t1, 0);
    if (static_cast<int64_t>(call.reg64(t0)) <= 0)
    {
        call.leave(a3, call.read<uint32_t>(sym::texLastUsedCnt));
        call.leave(t3, 0x4d0000);
        goto chosen;
    }
    call.leave(v0, kBinBytes);
    call.leave(t3, 0x4d0000);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    call.leave(v1, sym::texBinE);
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + call.reg(v1)));
    call.move(t4, t3);
    call.leave(a3, call.read<uint32_t>(sym::texLastUsedCnt));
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
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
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
        call.leave(a2, entry);
        const uint32_t owner = call.read<uint16_t>(entry + 0x4);
        call.leave(v0, owner);
        call.leave(v1, owner);
        if (owner != 0)
        {
            call.leave(a1, sym::texInfo);
            const uint32_t info = (owner << 4) + sym::texInfo;
            call.leave(v1, info);
            call.leave(a0, 0x7fffffff);
            call.leave(v0, call.read<uint32_t>(info + 0x4) & 0x7fffffff);
            call.write<uint32_t>(info + 0x4, call.reg(v0));
        }
        call.write<uint32_t>(entry, call.reg(a3));
        call.write<uint16_t>(entry + 0x4, static_cast<uint16_t>(call.reg(t7)));
        call.write<uint32_t>(sym::texInfo + call.reg(t6) + 0x8, call.reg(t1));
        call.leave(v0, call.read<uint16_t>(entry + 0x6));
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
        const uint32_t word = call.read<uint32_t>(sym::displayBuffer) | 0x28128000u;
        call.leave(a0, 2);
        call.write<uint32_t>(call.reg(s3) + 0x4, 2);
        call.leave(v0, 0);
        call.leave(v1, word);
        call.write<uint32_t>(call.reg(s3), word);
        return finish();
    }
    {
        call.leave(a0, call.reg(a3) << 4);
        call.leave(v0, sym::texInfo);
        const uint32_t used = call.read<uint32_t>(sym::texLastUsedCnt) + 1;
        call.leave(s0, call.reg(a0) + sym::texInfo);
        call.leave(a1, call.read<uint32_t>(call.reg(s0)));
        call.leave(v1, used);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x4));
        call.leave(s1, call.reg(a1) + 0x20);
        call.write<uint32_t>(sym::texLastUsedCnt, used);
        const uint32_t base = call.read<uint32_t>(call.reg(s1) + 0x14) & 0x3fff;
        call.leave(v0, base);
        call.leave(a1, base);
        const bool absent = static_cast<int64_t>(call.reg64(a0)) >= 0;
        call.leave(v0, 0);
        if (!absent)
        {
            const uint32_t half = (call.read<uint16_t>(call.reg(s3)) & 0xc000u) | base;
            call.leave(v1, half);
            call.write<uint16_t>(call.reg(s3), static_cast<uint16_t>(half));
            return finish();
        }
        call.move(a0, a3);
        if (call.callGuest(8, kFindVramSpace, kFound))
            return;
    }
found:
    {
        // v0 the slot's vram address.
        const uint32_t slot = call.reg(v0);
        const uint64_t bits = (call.read<uint64_t>(call.reg(s1) + 0x10) & 0xffffc000ffffffffull) |
                              (static_cast<uint64_t>(slot & 0x3fff) << 32);
        call.write<uint32_t>(sym::nextVramAddr, slot);
        call.write<uint64_t>(call.reg(s1) + 0x10, bits);
        const uint32_t low = call.read<uint16_t>(sym::nextVramAddr) & 0x3fffu;
        call.leave(a2, low);
        const uint32_t marked = (call.read<uint32_t>(call.reg(s0) + 0x4) & 0xffffc000u) | (slot & 0x3fff);
        call.write<uint32_t>(call.reg(s0) + 0x4, marked);
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s2), 0x50000000u);
        const uint32_t header = call.read<uint32_t>(call.reg(s0));
        call.write<uint32_t>(call.reg(s2) + 0xc, 0x11000000u);
        call.write<uint32_t>(call.reg(s2) + 0x8, 0);
        const uint32_t address = (header + 0x10) & 0x0fffffffu;
        call.write<uint32_t>(call.reg(s2) + 0x4, address);
        const uint32_t resident = call.read<uint32_t>(call.reg(s0) + 0x4) | 0x80000000u;
        call.write<uint32_t>(call.reg(s0) + 0x4, resident);
        const uint32_t half = (call.read<uint16_t>(call.reg(s3)) & 0xc000u) | low;
        call.write<uint16_t>(call.reg(s3), static_cast<uint16_t>(half));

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
    call.write<uint32_t>(call.sp(), 1);
    if (call.callGuest(8, kAllocateBinSpace, kAllocated))
        return;
allocated:
    call.write<uint32_t>(sym::iBookmark, 0);
    call.leave(v0, sym::jBookmark + 0x3c);
bookmark:
    // jBookmark's 16 words cleared from the last (v0), s1 counting down.
    call.write<uint32_t>(call.reg(v0), 0);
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
    call.leave(v0, call.read<uint32_t>(call.reg(s6) + 0x4) << 4);
    call.leave(t1, call.reg(s0) + 0xffffedb0u); // texAllBins
    call.leave(fp, sym::texBinE);
    call.write<uint32_t>(sym::texBins, call.reg(t1));
    call.leave(v1, 0x750000);
    call.leave(s7, sym::jBookmark);
    call.leave(s4, call.reg(s2) + call.reg(v0));
record:
    {
        // s4 the record.
        call.leave64(v1, 0x8000ull << 24);
        const uint64_t flagged = call.read<uint64_t>(call.reg(s4) + 0x8) & (0x8000ull << 24);
        call.leave64(v0, flagged);
        if (flagged != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s4)));
            goto nextRecord;
        }
        call.leave(v0, call.read<uint32_t>(call.sp()));
        call.leave(s1, 0);
        if (call.reg64(v0) == 0)
            goto count;
        call.leave(v0, call.read<uint32_t>(call.reg(s6)));
        call.write<uint32_t>(call.sp(), 0);
        if (static_cast<int64_t>(call.reg64(v0)) <= 0)
            goto laidOut;
        call.leave(t1, call.read<uint32_t>(sym::texBins));
        call.move(a2, t1);
    }
bin:
    // s1 the bin, a2 texBins.
    call.leave(s3, call.reg(s1) << 3);
    call.leave(v1, call.reg(s3) + call.reg(a2));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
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
    call.leave(a0, call.read<uint32_t>(sym::iBookmark));
slot:
    {
        // s0 the slot, a0 iBookmark, a2 texBins.
        call.leave(v0, call.reg(s2) + call.reg(s7));
        call.leave(a1, 0x960);
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.leave(a0, call.reg(s1) + call.reg(a0));
        call.leave(t0, call.reg(s3) + call.reg(a2));
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1)));
        call.leave(v1, (call.reg(s0) + call.reg(v1)) << 3);
        const uint32_t vram = call.read<uint32_t>(sym::nextVramAddr);
        call.leave(a2, vram);
        call.leave(v0, 0x4f0000);
        call.leave(a3, 0xffff0);
        call.leave(a1, vram >> 6);
        call.leave(v1, call.reg(v1) + call.reg(a0));
        call.leave(s0, call.reg(s0) + 1);
        call.leave(v1, call.reg(v1) + call.reg(fp));
        call.leave(a0, kBinOverflow);
        call.write<uint32_t>(call.reg(v1), 0);
        call.write<uint16_t>(call.reg(v1) + 0x6, static_cast<uint16_t>(call.reg(a1)));
        call.leave(v0, call.read<uint32_t>(call.reg(t0) + 0x4));
        call.write<uint16_t>(call.reg(v1) + 0x4, 0);
        call.leave(v0, call.reg(v0) >> 2);
        call.leave(a2, call.reg(a2) + call.reg(v0));
        call.move(a1, a2);
        const bool overflow = call.reg64(a3) < call.reg64(a2);
        call.leave(a3, overflow);
        call.write<uint32_t>(sym::nextVramAddr, call.reg(a2));
        if (!overflow)
            goto slotDone;
        if (call.callGuest(8, kPrintf, kOverflowed))
            return;
    }
overflowed:
    call.leave(t1, call.read<uint32_t>(sym::texBins));
slotDone:
    {
        call.move(a2, t1);
        call.leave(v1, call.reg(s3) + call.reg(a2));
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        const bool more = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, more);
        call.leave(a0, call.read<uint32_t>(sym::iBookmark));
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
        call.write<uint32_t>(call.reg(v1), call.reg(s0));
        call.leave(v0, call.read<uint32_t>(call.reg(s6)));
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
    call.write<uint32_t>(sym::iBookmark, call.reg(s1));
    call.write<uint32_t>(sym::texmNumTextures, 0);
count:
    {
        const uint32_t count = call.read<uint32_t>(sym::texmNumTextures) + 1;
        call.leave(v1, 1000);
        call.write<uint16_t>(call.reg(s4) + 0xa, 0);
        call.leave(v0, count);
        call.write<uint32_t>(sym::texmNumTextures, count);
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
        const uint64_t d = call.read<uint64_t>(call.reg(s4) + 0x8);
        call.leave(v0, 1);
        call.leave(a0, call.read<uint16_t>(call.reg(s4) + 0x8));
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
    call.leave(v0, call.read<uint32_t>(call.reg(s4)));
nextRecord:
    {
        // v0 the record's first word.
        call.move(v1, s4);
        call.leave(a0, call.read<uint32_t>(call.reg(v1)));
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
