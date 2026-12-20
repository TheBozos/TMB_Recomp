// TMB decompilation: memorystack.cpp, a stack of allocations inside a block. Written by hand from the lifted routine.
#include "tmb/decomp/routine.h"
#include "records/MemoryStack.h"

#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::MemoryStack;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a2 = 6, a3 = 7, t0 = 8
    };

    // MemoryStack: +4 the first free byte (after the base's link word), +8 the top block, +0x10 and +0x14 the limit
    // (the block's last word, a zero end marker).
    constexpr uint32_t kFree = 4, kTop = 8, kLimit = 0x10, kEnd = 0x14;
}

// MemoryStack::MemoryStack(void *base, unsigned size)
TMB_ROUTINE(0x1ded00, "__11MemoryStackPvUi", leaf, v0)
{
    const uint32_t memoryStack = call.arg(0);
    const uint32_t self = memoryStack, base = call.arg(1);
    // type: self MemoryStack
    const uint32_t end = base + call.arg(2), last = end - 4;
    call.write<uint32_t>(self + kTop, 0);
    as<MemoryStack>(self)->end = last;
    call.write<uint32_t>(last, 0);
    call.write<uint32_t>(self + kFree, base + 4);
    const uint32_t previous = call.read<uint32_t>(self + kTop); // 0: the base's link to no block below
    call.write<uint32_t>(self + kTop, base);
    call.write<uint32_t>(base, previous);
    as<MemoryStack>(self)->limit = last;
    call.ret(self);
    call.leave(v1, previous);
    call.leave(a2, end);
    call.leave(a3, base + 4);
    call.leave(t0, last);
}
