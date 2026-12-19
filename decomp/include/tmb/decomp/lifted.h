// TMB decompilation: what a lifted routine's body uses (decomp/README.md, "Lifted routines").
//
// tools/tmb_decomp_lift.py writes a generated function out as a TMB_ROUTINE, statement for statement: the registers
// as the generated code names them (BZ_D, BZ_W, BZ_F...: bozo/recomp.h), every call as a call of the original's
// (Call::callGuest, Call::jumpGuest), every checkpoint where the original has it, and every load and store of RAM
// through ld/st here, so that one place decides where the game's data lives (guest RAM today; a native block once a
// piece of state has moved out). A lifted routine behaves exactly as the original; it is the first draft of a routine,
// to be named and structured by hand.
#pragma once

#include "tmb/decomp/blocks.h"
#include "tmb/decomp/routine.h"

#include "bozo/ops_fpu.h"
#include "bozo/ops_mem.h"
#include "bozo/ops_mmi.h"
#include "bozo/ops_vu0.h"
#include "bozo/recomp.h"

#include <cstdint>
#include <cstring>

namespace tmb::decomp::lifted
{
    // A native block's bytes where they live (blocks.h), else as the generated code reaches memory. The uncached
    // mirrors of RAM (0x20000000, 0x30000000: the game's packets are written there) are RAM.
    inline uint32_t ram(uint32_t address) { return (address >> 29) == 1u ? address & 0x0FFFFFFFu : address; }
    template <typename T>
    inline T ld(const Call &call, uint32_t address TMB_CENSUS_WHERE)
    {
        TMB_CENSUS_NOTE(address, sizeof(T), false);
        if (const uint32_t a = ram(address); BOZO_UNLIKELY(a - g_blocksLo < g_blocksSpan))
            if (const uint8_t *p = nativeAt(a, sizeof(T)))
                return bozo::loadRaw<T>(p);
        return bozo::load<T>(call.ram, call.ctx, call.rt, address);
    }
    template <typename T>
    inline void st(const Call &call, uint32_t address, T v TMB_CENSUS_WHERE)
    {
        TMB_CENSUS_NOTE(address, sizeof(T), true);
        if (const uint32_t a = ram(address); BOZO_UNLIKELY(a - g_blocksLo < g_blocksSpan))
            if (uint8_t *p = nativeAt(a, sizeof(T)))
                return bozo::storeRaw<T>(p, v);
        bozo::store<T>(call.ram, call.ctx, call.rt, address, v);
    }
    inline void ld128(const Call &call, uint32_t address, void *out TMB_CENSUS_WHERE)
    {
        TMB_CENSUS_NOTE(address & ~15u, 16, false);
        if (const uint32_t a = ram(address) & ~15u; BOZO_UNLIKELY(a - g_blocksLo < g_blocksSpan))
            if (const uint8_t *p = nativeAt(a, 16))
                return void(std::memcpy(out, p, 16));
        bozo::load128(call.ram, call.ctx, call.rt, address, out);
    }
    inline void st128(const Call &call, uint32_t address, const void *in TMB_CENSUS_WHERE)
    {
        TMB_CENSUS_NOTE(address & ~15u, 16, true);
        if (const uint32_t a = ram(address) & ~15u; BOZO_UNLIKELY(a - g_blocksLo < g_blocksSpan))
            if (uint8_t *p = nativeAt(a, 16))
                return void(std::memcpy(p, in, 16));
        bozo::store128(call.ram, call.ctx, call.rt, address, in);
    }

    // The unaligned word and doubleword accesses (lwl/lwr/swl/swr, ldl/ldr/sdl/sdr), as BozoEngine's ops_mem.h makes
    // them, through ld/st (a native block's bytes where they live).
    inline uint64_t lwl(const Call &call, uint32_t addr, uint64_t old)
    {
        const uint32_t k = addr & 3u;
        const uint32_t mem = ld<uint32_t>(call, addr & ~3u);
        const uint32_t shift = 24u - 8u * k;
        const uint32_t keep = 0x00FFFFFFu >> (8u * k);
        const uint32_t merged = (mem << shift) | (static_cast<uint32_t>(old) & keep);
        return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(merged)));
    }
    inline uint64_t lwr(const Call &call, uint32_t addr, uint64_t old)
    {
        const uint32_t k = addr & 3u;
        const uint32_t mem = ld<uint32_t>(call, addr & ~3u);
        if (k == 0)
            return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(mem)));
        const uint32_t keep = ~(0xFFFFFFFFu >> (8u * k));
        const uint32_t merged = (mem >> (8u * k)) | (static_cast<uint32_t>(old) & keep);
        return (old & 0xFFFFFFFF00000000ull) | merged;
    }
    inline void swl(const Call &call, uint32_t addr, uint64_t value)
    {
        const uint32_t k = addr & 3u;
        const uint32_t a = addr & ~3u;
        const uint32_t mem = ld<uint32_t>(call, a);
        const uint32_t v = static_cast<uint32_t>(value);
        const uint32_t keep = k == 3u ? 0u : (0xFFFFFF00u << (8u * k));
        st<uint32_t>(call, a, (v >> (24u - 8u * k)) | (mem & keep));
    }
    inline void swr(const Call &call, uint32_t addr, uint64_t value)
    {
        const uint32_t k = addr & 3u;
        const uint32_t a = addr & ~3u;
        const uint32_t mem = ld<uint32_t>(call, a);
        const uint32_t v = static_cast<uint32_t>(value);
        const uint32_t keep = k == 0u ? 0u : (0xFFFFFFFFu >> (32u - 8u * k));
        st<uint32_t>(call, a, (v << (8u * k)) | (mem & keep));
    }
    inline uint64_t ldl(const Call &call, uint32_t addr, uint64_t old)
    {
        const uint32_t k = addr & 7u;
        const uint64_t mem = ld<uint64_t>(call, addr & ~7u);
        const uint64_t keep = 0x00FFFFFFFFFFFFFFull >> (8u * k);
        return (mem << (56u - 8u * k)) | (old & keep);
    }
    inline uint64_t ldr(const Call &call, uint32_t addr, uint64_t old)
    {
        const uint32_t k = addr & 7u;
        const uint64_t mem = ld<uint64_t>(call, addr & ~7u);
        if (k == 0)
            return mem;
        const uint64_t keep = ~(~0ull >> (8u * k));
        return (mem >> (8u * k)) | (old & keep);
    }
    inline void sdl(const Call &call, uint32_t addr, uint64_t value)
    {
        const uint32_t k = addr & 7u;
        const uint32_t a = addr & ~7u;
        const uint64_t mem = ld<uint64_t>(call, a);
        const uint64_t keep = k == 7u ? 0ull : (0xFFFFFFFFFFFFFF00ull << (8u * k));
        st<uint64_t>(call, a, (value >> (56u - 8u * k)) | (mem & keep));
    }
    inline void sdr(const Call &call, uint32_t addr, uint64_t value)
    {
        const uint32_t k = addr & 7u;
        const uint32_t a = addr & ~7u;
        const uint64_t mem = ld<uint64_t>(call, a);
        const uint64_t keep = k == 0u ? 0ull : (~0ull >> (64u - 8u * k));
        st<uint64_t>(call, a, (value << (8u * k)) | (mem & keep));
    }
}

// The names the generated statements use (rdram, ctx, rt), from the routine's call.
#define TMB_LIFTED                                                                                                     \
    [[maybe_unused]] uint8_t *const rdram = call.ram;                                                                  \
    [[maybe_unused]] R5900Context *const ctx = call.ctx;                                                               \
    [[maybe_unused]] Runtime *const rt = call.rt;                                                                      \
    using namespace ::tmb::decomp::lifted

// A global in the game's small-data area, as its code reaches it: gp plus the instruction's offset, the offset written
// as the object's address (decomp/src/symbols.h) less the game's gp. The same 32-bit sum as the original's.
#define BZ_GP(address) (BZ_W(28) + (static_cast<uint32_t>(address) - 0x4fee70u))
