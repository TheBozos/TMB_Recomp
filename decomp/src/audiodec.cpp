// TMB decompilation: audiodec, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// audioDecBeginPut(P8AudioDecPPUcPiT1T2)
TMB_ROUTINE(0x200cf0, "audioDecBeginPut__FP8AudioDecPPUcPiT1T2", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>(value) != 0)
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x3cu);
        const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x38u);
        const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x34u);
        const bool isLess = static_cast<int64_t>(static_cast<int32_t>((value2 - value4))) < static_cast<int64_t>(static_cast<int32_t>((value2 - value3)));
        const int32_t value5 = call.read<int32_t>(call.arg(0) + 0x30u);
        if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
        {
            call.write<int32_t>(call.arg(2), static_cast<int32_t>((value2 - value4)));
            call.write<int32_t>(call.arg(1), static_cast<int32_t>((value5 + value4)));
            const int32_t value6 = call.read<int32_t>(call.arg(0) + 0x34u);
            const int32_t value7 = call.read<int32_t>(call.arg(0) + 0x3cu);
            const int32_t value8 = call.read<int32_t>(call.arg(0) + 0x30u);
            call.write<int32_t>(call.arg(3), static_cast<int32_t>(value8));
            call.write<int32_t>(call.arg(4), static_cast<int32_t>(((value2 - value3) - (value7 - value6))));
            call.ret(((value2 - value3) - (value7 - value6)));

            // The registers the original leaves.
            call.leave(3, value6); // v1
            call.leave(4, value8); // a0
            call.leave64(9, arg64_0); // t1
            call.leave(10, (value2 - value3)); // t2
        }
        else
        {
            call.write<int32_t>(call.arg(2), static_cast<int32_t>((value2 - value3)));
            call.write<int32_t>(call.arg(4), 0);
            call.write<int32_t>(call.arg(1), static_cast<int32_t>((value5 + value4)));
            call.write<int32_t>(call.arg(3), 0);
            call.ret((value5 + value4));

            // The registers the original leaves.
            call.leave(3, (value2 - value4)); // v1
            call.leave(4, value4); // a0
            call.leave64(9, arg64_0); // t1
            call.leave(10, (value2 - value3)); // t2
        }
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x2cu);
        call.write<int32_t>(call.arg(2), static_cast<int32_t>((0x28u - value2)));
        call.write<int32_t>(call.arg(1), static_cast<int32_t>((call.arg(0) + value2 + 0x4u)));
        const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x3cu);
        const int32_t value4 = call.read<int32_t>(call.arg(0) + 0x30u);
        call.write<int32_t>(call.arg(4), static_cast<int32_t>(value3));
        call.write<int32_t>(call.arg(3), static_cast<int32_t>(value4));
        call.ret(value3);

        // The registers the original leaves.
        call.leave(3, value4); // v1
        call.leave(4, value2); // a0
        call.leave64(9, arg64_0); // t1
    }
}
