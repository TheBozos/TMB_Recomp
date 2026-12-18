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
    // A native block's bytes where they live (blocks.h), else as the generated code reaches memory (a mirror of a
    // block's bytes reaches its guest pages, whose fault brings the block back there first).
    template <typename T>
    inline T ld(const Call &call, uint32_t address)
    {
        if (BOZO_UNLIKELY(address - g_blocksLo < g_blocksSpan))
            if (const uint8_t *p = nativeAt(address, sizeof(T)))
                return bozo::loadRaw<T>(p);
        return bozo::load<T>(call.ram, call.ctx, call.rt, address);
    }
    template <typename T>
    inline void st(const Call &call, uint32_t address, T v)
    {
        if (BOZO_UNLIKELY(address - g_blocksLo < g_blocksSpan))
            if (uint8_t *p = nativeAt(address, sizeof(T)))
                return bozo::storeRaw<T>(p, v);
        bozo::store<T>(call.ram, call.ctx, call.rt, address, v);
    }
    inline void ld128(const Call &call, uint32_t address, void *out)
    {
        if (BOZO_UNLIKELY((address & ~15u) - g_blocksLo < g_blocksSpan))
            if (const uint8_t *p = nativeAt(address & ~15u, 16))
                return void(std::memcpy(out, p, 16));
        bozo::load128(call.ram, call.ctx, call.rt, address, out);
    }
    inline void st128(const Call &call, uint32_t address, const void *in)
    {
        if (BOZO_UNLIKELY((address & ~15u) - g_blocksLo < g_blocksSpan))
            if (uint8_t *p = nativeAt(address & ~15u, 16))
                return void(std::memcpy(p, in, 16));
        bozo::store128(call.ram, call.ctx, call.rt, address, in);
    }
}

// The names the generated statements use (rdram, ctx, rt), from the routine's call.
#define TMB_LIFTED                                                                                                     \
    [[maybe_unused]] uint8_t *const rdram = call.ram;                                                                  \
    [[maybe_unused]] R5900Context *const ctx = call.ctx;                                                               \
    [[maybe_unused]] Runtime *const rt = call.rt;                                                                      \
    using namespace ::tmb::decomp::lifted
