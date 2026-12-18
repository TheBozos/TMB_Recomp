// TMB decompilation: animChan, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// animationSetChain(R11_animHandleT0)
TMB_ROUTINE(0x1bdc18, "animationSetChain__FR11_animHandleT0", leaf, none)
{

}

// float evaluateBetweenKeyframes(_animkey *key, float t): the key's cubic at t - key->time, by Horner's rule
// (_animkey: time 0, then the coefficients a 4, b 8, c 0xc, d 0x10).
TMB_ROUTINE(0x1beb48, "evaluateBetweenKeyframes__FP8_animkeyf", leaf, f0)
{
    const uint32_t key = call.arg(0);
    const float dt = ps2::sub(call.farg(0), call.read<float>(key));
    const float a = call.read<float>(key + 0x4u), b = call.read<float>(key + 0x8u);
    const float c = call.read<float>(key + 0xcu), d = call.read<float>(key + 0x10u);
    const float ab = ps2::add(ps2::mul(dt, a), b);
    const float abc = ps2::add(ps2::mul(dt, ab), c);
    const float cubic = ps2::mul(dt, abc);
    call.retFloat(ps2::add(cubic, d));

    // The registers the original leaves.
    call.leaveF(1, abc);
    call.leaveF(2, b);
    call.leaveF(3, c);
    call.leaveF(12, cubic);
}
