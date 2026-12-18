// TMB decompilation: tty.c (the SDK's console over deci2): its ring queue's peeks done. Written by hand from the
// lifted routines.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };

    // The queue: size 0, count 4, read pointer 8, write pointer 0xc, the bytes from 0x10.
    constexpr uint32_t kSize = 0, kCount = 4, kBytes = 0x10;

    // The count stepped, the pointer at `field` one on, back to the start at the end of the bytes.
    void done(const Call &call, uint32_t field, int32_t step)
    {
        const uint32_t q = call.arg(0);
        const uint32_t count = call.read<uint32_t>(q + kCount) + step;
        const uint32_t at = call.read<uint32_t>(q + field) + 1;
        const uint32_t end = q + call.read<uint32_t>(q + kSize) + kBytes;
        call.write<uint32_t>(q + kCount, count);
        call.write<uint32_t>(q + field, at);
        call.leave(v0, count);
        if (at == end)
        {
            call.write<uint32_t>(q + field, q + kBytes);
            call.leave(v0, q + kBytes);
        }
        call.leave(v1, end);
        call.leave(a0, at);
        call.leave(a1, q);
    }
}

// Queue *QueueInit(int size): the console's one queue (at 0x74e7c0), empty, both pointers at its bytes.
TMB_ROUTINE(0x2246c0, "QueueInit", leaf, v0)
{
    constexpr uint32_t q = 0x74e7c0;
    call.write<uint32_t>(q + kSize, call.arg(0));
    call.write<uint32_t>(q + 8, q + kBytes);
    call.write<uint32_t>(q + kCount, 0);
    call.write<uint32_t>(q + 0xc, q + kBytes);
    call.ret(q);
    call.leave(v1, q);
    call.leave(a0, q + kBytes);
}

// void QueuePeekWriteDone(Queue *q)
TMB_ROUTINE(0x2246e8, "QueuePeekWriteDone", leaf, none)
{
    done(call, 0xc, 1);
}

// void QueuePeekReadDone(Queue *q)
TMB_ROUTINE(0x224728, "QueuePeekReadDone", leaf, none)
{
    done(call, 8, -1);
}
