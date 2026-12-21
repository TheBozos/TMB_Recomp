// The native blocks' table (decomp/include/tmb/decomp/blocks.h, decomp/core/blocks.cpp): with TMB_DECOMP=on, the
// game's .data, small data and .bss live in native arrays, not in guest RAM, whose pages are then protected (a touch
// faults and takes the block back there). The port's native code reaches the game's memory through quadSpan() here,
// which finds a block's bytes where they live, so the port does not take them out. A pointer it returns is good until
// guest code runs (a call of an original may take the block back into guest RAM): take it again after one.
#pragma once

#include "bozo/libs/libraries.h"
#include "bozo/ops_mem.h"
#include "bozo/runtime.h"

#include <cstdint>

namespace tmb::blocks
{
    // A block of guest RAM that lives natively while `native` is set. Each holds whole host pages; g_blocksLo and
    // g_blocksSpan bound them all (guest addresses, g_blocksLo on a host page), and g_blockPage gives each host page
    // there its block (index + 1, 0 for none): one test keeps every other address fast, one lookup finds the block.
    struct NativeBlock
    {
        uint32_t lo, size;
        uint8_t *native;
    };
    constexpr int kBlocks = 64; // the masks are 64 bits
    constexpr uint32_t kBlockPages = 8192; // up to 32 MB
    extern NativeBlock g_blocks[kBlocks];
    extern uint32_t g_blocksLo, g_blocksSpan;
    extern uint8_t g_blockPage[kBlockPages];
    // Each host page of RAM's distance from its guest page to where its bytes live now (0: in guest RAM, so all of them
    // before the blocks move out), by (address + g_pageSkew) >> 12, g_pageSkew the guest RAM's offset in its first host
    // page. pageAt() reads it without a branch.
    extern intptr_t g_pageDelta[kBlockPages + 1];
    extern uint32_t g_pageSkew;
    // Every block back to its native home now (null: none is armed). Guest RAM's pages under a block at home are closed.
    extern void (*g_allHome)();

    // Where the bytes at a RAM address (masked to RAM by the caller) live now, for an access inside one host page (any
    // aligned one of up to 16 bytes: blocks start and end on host pages, which fall on 64-byte guest boundaries). No
    // branch: the port's float code around it compiles as it did before the blocks (the draws' fused multiply-adds,
    // cmake/bozo.cmake), where a test for a block would split it.
    inline uint8_t *pageAt(const uint8_t *rdram, uint32_t a)
    {
        return const_cast<uint8_t *>(rdram) + a + g_pageDelta[(a + g_pageSkew) >> 12];
    }

    // The native home of `size` bytes at a RAM address, if native blocks hold them all now: one, or a region's chunks
    // after it (an object across a chunk's end), each home, which lie one after the other in the region's pool.
    inline uint8_t *nativeAt(uint32_t a, uint32_t size)
    {
        const uint32_t o = a - g_blocksLo;
        if (o < g_blocksSpan)
            if (const uint8_t k = g_blockPage[o >> 12])
            {
                const NativeBlock &b = g_blocks[k - 1];
                const uint32_t at = a - b.lo;
                if (!b.native || at >= b.size)
                    return nullptr;
                if (size <= b.size - at)
                    return b.native + at;
                uint32_t need = size - (b.size - at), end = b.lo + b.size;
                const uint8_t *expect = b.native + b.size;
                for (int n = k; n < kBlocks; ++n)
                {
                    const NativeBlock &c = g_blocks[n];
                    if (c.lo != end || c.native != expect)
                        break;
                    if (need <= c.size)
                        return b.native + at;
                    need -= c.size, end += c.size, expect += c.size;
                }
            }
        return nullptr;
    }

    // `size` bytes of guest RAM at a physical address (masked to RAM by the caller): a native block's home while the
    // block is there, else guest RAM.
    inline uint8_t *guestAt(const uint8_t *rdram, uint32_t address, uint32_t size)
    {
        if (BOZO_UNLIKELY(address - g_blocksLo < g_blocksSpan))
            if (uint8_t *p = nativeAt(address, size))
                return p;
        return const_cast<uint8_t *>(rdram) + address;
    }

    // `size` bytes at a flat offset (bozo::GuestMemory::flatOffset): a native block's home while the block is there,
    // else the flat memory itself.
    inline uint8_t *flatAt(Runtime *rt, int64_t offset, uint32_t size)
    {
        if (BOZO_UNLIKELY(uint64_t(offset) - g_blocksLo < g_blocksSpan))
            if (uint8_t *p = nativeAt(static_cast<uint32_t>(offset), size))
                return p;
        return rt->memory.flat() + offset;
    }

    // A load as the generated code makes it (bozo::load), from a native block's home while the block is there.
    template <typename T>
    inline T load(uint8_t *ram, R5900Context *ctx, Runtime *rt, uint32_t address)
    {
        if (BOZO_UNLIKELY(address - g_blocksLo < g_blocksSpan))
            if (const uint8_t *p = nativeAt(address, sizeof(T)))
                return bozo::loadRaw<T>(p);
        return bozo::load<T>(ram, ctx, rt, address);
    }

    // `bytes` of the game's memory at a quadword's address (its low four bits ignored, as lq/sq and the VU0's loads
    // do): a native block's home, else the guest's flat memory (RAM, its mirrors, the scratchpad). Anything else throws
    // BadAccess.
    inline uint8_t *quadSpan(Runtime *rt, uint32_t address, uint32_t bytes)
    {
        address &= ~15u;
        const int64_t offset = bozo::GuestMemory::flatOffset(address, bytes);
        if (offset < 0 || uint64_t(offset) + bytes > bozo::kFlatVu0Offset)
            throw bozo::libs::BadAccess{address, bytes};
        if (BOZO_UNLIKELY(uint64_t(offset) - g_blocksLo < g_blocksSpan))
            if (uint8_t *p = nativeAt(static_cast<uint32_t>(offset), bytes))
                return p;
        return rt->memory.flat() + offset;
    }
}
