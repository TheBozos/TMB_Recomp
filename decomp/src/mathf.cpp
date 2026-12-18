// TMB decompilation: mathf, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// mathfCopyVector(P8_fvectorT0)
TMB_ROUTINE(0x1daf88, "mathfCopyVector__FP8_fvectorT0", leaf, f0)
{
    const float value = call.read<float>(call.arg(1));
    call.write<float>(call.arg(0), value);
    const float value2 = call.read<float>(call.arg(1) + 0x4u);
    call.write<float>(call.arg(0) + 0x4u, value2);
    const float value3 = call.read<float>(call.arg(1) + 0x8u);
    call.write<float>(call.arg(0) + 0x8u, value3);
    call.retFloat(value3);

    // The registers the original leaves.
    call.leaveF(1, value2);
}

// mathfCrossProduct(P8_fvectorT0T0)
TMB_ROUTINE(0x1da6a8, "mathfCrossProduct__FP8_fvectorT0T0", leaf, f0)
{
    const float value = call.read<float>(call.arg(2) + 0x8u);
    const float value2 = call.read<float>(call.arg(2) + 0x4u);
    const float value3 = call.read<float>(call.arg(1) + 0x4u);
    const float value4 = call.read<float>(call.arg(1) + 0x8u);
    const float f2 = ps2::mul(value3, value);
    const float f0 = ps2::mul(value4, value2);
    const float f22 = ps2::sub(f2, f0);
    call.write<float>(call.arg(0), f22);
    const float value5 = call.read<float>(call.arg(2));
    const float value6 = call.read<float>(call.arg(2) + 0x8u);
    const float value7 = call.read<float>(call.arg(1) + 0x8u);
    const float value8 = call.read<float>(call.arg(1));
    const float f1 = ps2::mul(value7, value5);
    const float f02 = ps2::mul(value8, value6);
    const float f12 = ps2::sub(f1, f02);
    call.write<float>(call.arg(0) + 0x4u, f12);
    const float value9 = call.read<float>(call.arg(1) + 0x4u);
    const float value10 = call.read<float>(call.arg(2));
    const float value11 = call.read<float>(call.arg(1));
    const float value12 = call.read<float>(call.arg(2) + 0x4u);
    const float f23 = ps2::mul(value9, value10);
    const float f03 = ps2::mul(value11, value12);
    const float f04 = ps2::sub(f03, f23);
    call.write<float>(call.arg(0) + 0x8u, f04);
    call.retFloat(f04);

    // The registers the original leaves.
    call.leaveF(1, value12);
    call.leaveF(2, f23);
    call.leaveF(3, value10);
}

// mathfAddVector(P8_fvectorT0T0)
TMB_ROUTINE(0x1daef0, "mathfAddVector__FP8_fvectorT0T0", leaf, f0)
{
    const float value = call.read<float>(call.arg(2));
    const float value2 = call.read<float>(call.arg(1));
    const float f1 = ps2::add(value2, value);
    call.write<float>(call.arg(0), f1);
    const float value3 = call.read<float>(call.arg(2) + 0x4u);
    const float value4 = call.read<float>(call.arg(1) + 0x4u);
    const float f0 = ps2::add(value4, value3);
    call.write<float>(call.arg(0) + 0x4u, f0);
    const float value5 = call.read<float>(call.arg(1) + 0x8u);
    const float value6 = call.read<float>(call.arg(2) + 0x8u);
    const float f12 = ps2::add(value5, value6);
    call.write<float>(call.arg(0) + 0x8u, f12);
    call.retFloat(value6);

    // The registers the original leaves.
    call.leaveF(1, f12);
}

// mathfSubVector(P8_fvectorT0T0)
TMB_ROUTINE(0x1daf28, "mathfSubVector__FP8_fvectorT0T0", leaf, f0)
{
    const float value = call.read<float>(call.arg(2));
    const float value2 = call.read<float>(call.arg(1));
    const float f1 = ps2::sub(value2, value);
    call.write<float>(call.arg(0), f1);
    const float value3 = call.read<float>(call.arg(2) + 0x4u);
    const float value4 = call.read<float>(call.arg(1) + 0x4u);
    const float f0 = ps2::sub(value4, value3);
    call.write<float>(call.arg(0) + 0x4u, f0);
    const float value5 = call.read<float>(call.arg(1) + 0x8u);
    const float value6 = call.read<float>(call.arg(2) + 0x8u);
    const float f12 = ps2::sub(value5, value6);
    call.write<float>(call.arg(0) + 0x8u, f12);
    call.retFloat(value6);

    // The registers the original leaves.
    call.leaveF(1, f12);
}

// mathfDist3Squared(P8_fvectorT0)
TMB_ROUTINE(0x1dbae8, "mathfDist3Squared__FP8_fvectorT0", leaf, f0)
{
    const float value = call.read<float>(call.arg(0));
    const float value2 = call.read<float>(call.arg(1));
    const float value3 = call.read<float>(call.arg(1) + 0x4u);
    const float value4 = call.read<float>(call.arg(0) + 0x4u);
    const float f0 = ps2::sub(value2, value);
    const float value5 = call.read<float>(call.arg(1) + 0x8u);
    const float f2 = ps2::sub(value3, value4);
    const float value6 = call.read<float>(call.arg(0) + 0x8u);
    const float f02 = ps2::mul(f0, f0);
    const float f1 = ps2::sub(value5, value6);
    const float f22 = ps2::mul(f2, f2);
    const float f12 = ps2::mul(f1, f1);
    const float f03 = ps2::add(f02, f22);
    const float f04 = ps2::add(f03, f12);
    call.retFloat(f04);

    // The registers the original leaves.
    call.leaveF(1, f12);
    call.leaveF(2, f22);
    call.leaveF(3, value6);
    call.leaveF(4, value4);
}

// mathfSetFVector(_fvector *, float, float, float, float)
TMB_ROUTINE(0x1dc018, "mathfSetFVector__FP8_fvectorffff", leaf, none)
{
    call.write<float>(call.arg(0) + 0xcu, call.farg(3));
    call.write<float>(call.arg(0), call.farg(0));
    call.write<float>(call.arg(0) + 0x4u, call.farg(1));
    call.write<float>(call.arg(0) + 0x8u, call.farg(2));
}
