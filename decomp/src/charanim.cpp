// TMB decompilation: charanim, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// skeletonPop(_skeletonStack **, _hierhead **)
TMB_ROUTINE(0x201750, "skeletonPop__FPP14_skeletonStackPP9_hierhead", leaf, v0)
{
    const int32_t curStackIndex = call.read<int32_t>(sym::curStackIndex);
    if (static_cast<int32_t>(curStackIndex) < 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(7, curStackIndex); // a3
    }
    else
    {
        const int32_t value = call.read<int32_t>(((curStackIndex << 3) + sym::skelNodeStack.address));
        call.write<int32_t>(call.arg(0), static_cast<int32_t>(((curStackIndex << 3) + sym::skelNodeStack.address)));
        const int32_t value2 = call.read<int32_t>(value);
        const uint16_t value3 = call.read<uint16_t>(((curStackIndex << 3) + sym::skelNodeStack.address) + 0x6u);
        call.write<int32_t>(call.arg(1), static_cast<int32_t>(value2));
        const int16_t value4 = call.read<int16_t>(((curStackIndex << 3) + sym::skelNodeStack.address) + 0x6u);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4)))) < 2;
        if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
        {
            call.write<int32_t>(sym::curStackIndex, static_cast<int32_t>(curStackIndex - 0x1u));
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value2); // v1
            call.leave(6, ((curStackIndex << 3) + sym::skelNodeStack.address)); // a2
            call.leave(7, curStackIndex); // a3
            call.leave(8, value); // t0
            call.leave(9, static_cast<uint32_t>(value3)); // t1
        }
        else
        {
            call.write<int16_t>(((curStackIndex << 3) + sym::skelNodeStack.address) + 0x6u, static_cast<int16_t>(static_cast<uint32_t>(value3) - 0x1u));
            call.write<int32_t>(((curStackIndex << 3) + sym::skelNodeStack.address), static_cast<int32_t>(value + 0x4u));
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value + 0x4u); // v1
            call.leave(6, ((curStackIndex << 3) + sym::skelNodeStack.address)); // a2
            call.leave(7, curStackIndex); // a3
            call.leave(8, value); // t0
            call.leave(9, static_cast<uint32_t>(value3)); // t1
        }
    }
}

// void skeletonPush(_hierhead **head, short node, float (*matrix)[3][3]): a node pushed on the skeleton stack
// (curStackIndex moved on first): skelNodeStack's entry (8 bytes) the head, the stack index's low half, the node; the
// matrix copied into animMatStack's entry (64 bytes) by mathfCopyMatrix (jumped to).
TMB_ROUTINE(0x201708, "skeletonPush__FPP9_hierheadsPA3_A3_f", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kCopyMatrix = 0x1daff8;
    const uint32_t index = call.read<uint32_t>(sym::curStackIndex) + 1;
    call.write<uint32_t>(sym::curStackIndex, index);
    const uint32_t entry = (index << 3) + sym::skelNodeStack;
    call.leave(t0, sym::animMatStack);
    call.leave(v1, entry);
    call.leave(v0, index << 6);
    call.leave(a3, call.read<uint16_t>(sym::curStackIndex));
    call.write<uint16_t>(entry + 6, static_cast<uint16_t>(call.reg(a1)));
    call.write<uint32_t>(entry, call.reg(a0));
    call.move(a1, a2);
    call.leave(a0, (index << 6) + sym::animMatStack);
    call.write<uint16_t>(entry + 4, static_cast<uint16_t>(call.reg(a3)));
    call.jumpGuest(kCopyMatrix);
}
