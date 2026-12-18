// TMB decompilation: mpc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// _markOutput
TMB_ROUTINE(0x20e748, "_markOutput", leaf, v0)
{
    const int32_t o_theSceMpeg = call.read<int32_t>(sym::o_theSceMpeg);
    const int32_t value = call.read<int32_t>(o_theSceMpeg + 0x40u);
    const int32_t value2 = call.read<int32_t>(value + 0x8u);
    if (static_cast<int32_t>(value2) == 2)
    {
        call.write<int32_t>(sym::o_isOutputPicture, 1);
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x4e0000u); // v1
        call.leave(4, value); // a0
        call.leave(5, 2u); // a1
    }
    else
    {
        const int32_t o_totalFrames = call.read<int32_t>(sym::o_totalFrames);
        call.write<int32_t>(value + 0x8u, 2);
        call.write<int32_t>(value + 0xacu, static_cast<int32_t>(o_totalFrames));
        call.write<int32_t>(sym::o_isOutputPicture, 1);
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x4e0000u); // v1
        call.leave(4, value); // a0
        call.leave(5, 2u); // a1
    }
}
