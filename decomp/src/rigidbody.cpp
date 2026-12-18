// TMB decompilation: rigidbody, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// createSkewSymmetric__9RigidBodyPA3_fR8_fvector
TMB_ROUTINE(0x1ee150, "createSkewSymmetric__9RigidBodyPA3_fR8_fvector", leaf, f0)
{
    call.write<uint32_t>(call.arg(1), 0u);
    call.write<uint32_t>(call.arg(1) + 0x28u, 0u);
    call.write<uint32_t>(call.arg(1) + 0x14u, 0u);
    const float value = call.read<float>(call.arg(2) + 0x8u);
    const float f0 = ps2::neg(value);
    call.write<float>(call.arg(1) + 0x4u, f0);
    const float value2 = call.read<float>(call.arg(2) + 0x8u);
    call.write<float>(call.arg(1) + 0x10u, value2);
    const float value3 = call.read<float>(call.arg(2) + 0x4u);
    call.write<float>(call.arg(1) + 0x8u, value3);
    const float value4 = call.read<float>(call.arg(2) + 0x4u);
    const float f0_2 = ps2::neg(value4);
    call.write<float>(call.arg(1) + 0x20u, f0_2);
    const float value5 = call.read<float>(call.arg(2));
    const float f1 = ps2::neg(value5);
    call.write<float>(call.arg(1) + 0x18u, f1);
    const float value6 = call.read<float>(call.arg(2));
    call.write<float>(call.arg(1) + 0x24u, value6);
    call.retFloat(value6);

    // The registers the original leaves.
    call.leaveF(1, f1);
    call.leaveF(2, value3);
}
