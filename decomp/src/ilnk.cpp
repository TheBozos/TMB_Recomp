// TMB decompilation: ilnk, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// ilnkListAdd(_ilnklist *, int, int *)
TMB_ROUTINE(0x1d6af8, "ilnkListAdd__FP9_ilnklistiPi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(1), 0xcu));
    const int32_t value = call.read<int32_t>((product + call.arg(0)));
    if (static_cast<int32_t>(value) != 0)
    {
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, 0xcu); // v1
        call.leave(4, (product + arg0)); // a0
        call.leave(7, sym::o_heap_size.address); // a3
        call.leave64(9, arg64_0); // t1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(2));
        const uint32_t product2 = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value2, 0xcu));
        if (static_cast<int32_t>(value2) == -1)
        {
            call.write<int32_t>(call.arg(2), static_cast<int32_t>(call.arg(1)));
            call.write<int32_t>((product + call.arg(0)), 1);
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, 0xcu); // v1
            call.leave(4, (product + arg0)); // a0
            call.leave(7, sym::o_heap_size.address); // a3
            call.leave(8, product2); // t0
            call.leave64(9, arg64_0); // t1
        }
        else
        {
            call.write<int32_t>((product2 + call.arg(0)) + 0x4u, static_cast<int32_t>(call.arg(1)));
            const int32_t value3 = call.read<int32_t>(call.arg(2));
            call.write<int32_t>((product + call.arg(0)) + 0x4u, -1);
            call.write<int32_t>((product + call.arg(0)) + 0x8u, static_cast<int32_t>(value3));
            call.write<int32_t>(call.arg(2), static_cast<int32_t>(call.arg(1)));
            call.write<int32_t>((product + call.arg(0)), 1);
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, value3); // v1
            call.leave(4, (product + arg0)); // a0
            call.leave(7, sym::o_heap_size.address); // a3
            call.leave(8, product2); // t0
            call.leave64(9, arg64_0); // t1
        }
    }
}

// ilnkListRem(_ilnklist *, int, int *)
TMB_ROUTINE(0x1d6b48, "ilnkListRem__FP9_ilnklistiPi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(1), 0xcu));
    const int32_t value = call.read<int32_t>((product + call.arg(0)));
    if (static_cast<int32_t>(value) != 1)
    {
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, 1u); // v1
        call.leave(4, 0xcu); // a0
        call.leave(7, (product + arg0)); // a3
        call.leave64(8, arg64_0); // t0
    }
    else
    {
        const int32_t value2 = call.read<int32_t>((product + call.arg(0)) + 0x8u);
        const uint32_t product2 = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value2, 0xcu));
        if (static_cast<int32_t>(value2) == -1)
        {
            const int32_t value3 = call.read<int32_t>(call.arg(2));
            if (call.arg64(1) != static_cast<int32_t>(value3))
            {
                const int32_t value4 = call.read<int32_t>((product + call.arg(0)) + 0x4u);
                const uint32_t product3 = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value4, 0xcu));
                call.write<int32_t>((product3 + call.arg(0)) + 0x8u, static_cast<int32_t>(value2));
                call.write<int32_t>((product + call.arg(0)), 0);
                call.write<int32_t>((product + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((product + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, value2); // v1
                call.leave(4, 0xcu); // a0
                call.leave(5, product3); // a1
                call.leave(7, (product + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
            else
            {
                call.write<int32_t>(call.arg(2), static_cast<int32_t>(value2));
                call.write<int32_t>((product + call.arg(0)), 0);
                call.write<int32_t>((product + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((product + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, value2); // v1
                call.leave(4, 0xcu); // a0
                call.leave(7, (product + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
        }
        else
        {
            const int32_t value3 = call.read<int32_t>((product + call.arg(0)) + 0x4u);
            call.write<int32_t>((product2 + call.arg(0)) + 0x4u, static_cast<int32_t>(value3));
            const int32_t value4 = call.read<int32_t>((product + call.arg(0)) + 0x8u);
            const int32_t value5 = call.read<int32_t>(call.arg(2));
            if (call.arg64(1) != static_cast<int32_t>(value5))
            {
                const int32_t value6 = call.read<int32_t>((product + call.arg(0)) + 0x4u);
                const uint32_t product3 = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value6, 0xcu));
                call.write<int32_t>((product3 + call.arg(0)) + 0x8u, static_cast<int32_t>(value4));
                call.write<int32_t>((product + call.arg(0)), 0);
                call.write<int32_t>((product + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((product + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, value4); // v1
                call.leave(4, 0xcu); // a0
                call.leave(5, product3); // a1
                call.leave(7, (product + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
            else
            {
                call.write<int32_t>(call.arg(2), static_cast<int32_t>(value4));
                call.write<int32_t>((product + call.arg(0)), 0);
                call.write<int32_t>((product + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((product + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, value4); // v1
                call.leave(4, 0xcu); // a0
                call.leave(7, (product + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
        }
    }
}
