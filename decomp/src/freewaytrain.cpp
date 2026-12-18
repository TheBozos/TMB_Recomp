// TMB decompilation: freewaytrain, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// FreewayTrainCar::initBefore()
TMB_ROUTINE(0x12e958, "initBefore__15FreewayTrainCar", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x58u, 0);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x54u, 0);
}

// addNode__12FreewayTrainiP9_hierhead
TMB_ROUTINE(0x12e300, "addNode__12FreewayTrainiP9_hierhead", leaf, v0)
{
    if (call.arg64(1) != 10309)
    {
        const int32_t value = call.read<int32_t>(call.arg(2));
        if (call.arg64(1) != 10310)
        {
            const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((product + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, product); // a1
        }
        else
        {
            if (static_cast<int32_t>((value & 0x3ff80u)) != 256)
            {
                const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value) >> 7) & 0x7ffu), 0x60u));
                call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
                call.ret((product + call.arg(0)));

                // The registers the original leaves.
                call.leave(3, 0x60u); // v1
                call.leave(5, product); // a1
            }
            else
            {
                const int32_t game = call.read<int32_t>(sym::game);
                call.write<int32_t>((game + 0x1b0000u) + 0x3ba8u, static_cast<int32_t>(call.arg(2)));
                const int32_t value2 = call.read<int32_t>(call.arg(2));
                const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value2) >> 7) & 0x7ffu), 0x60u));
                call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
                call.ret((product + call.arg(0)));

                // The registers the original leaves.
                call.leave(3, 0x60u); // v1
                call.leave(5, product); // a1
            }
        }
    }
    else
    {
        const int32_t value = call.read<int32_t>(call.arg(2));
        if (static_cast<int32_t>((value & 0x3ff80u)) != 256)
        {
            const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((product + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, product); // a1
        }
        else
        {
            const int32_t game = call.read<int32_t>(sym::game);
            call.write<int32_t>((game + 0x1b0000u) + 0x3ba0u, static_cast<int32_t>(call.arg(2)));
            const int32_t value2 = call.read<int32_t>(call.arg(2));
            const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, ((static_cast<uint32_t>(value2) >> 7) & 0x7ffu), 0x60u));
            call.write<int32_t>((product + call.arg(0)) + 0x5cu, static_cast<int32_t>(call.arg(2)));
            call.ret((product + call.arg(0)));

            // The registers the original leaves.
            call.leave(3, 0x60u); // v1
            call.leave(5, product); // a1
        }
    }
}
