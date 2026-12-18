// TMB decompilation: terrain, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// terrainTestCollision()
TMB_ROUTINE(0x1ef3b8, "terrainTestCollision__Fv", leaf, none)
{

}

// terrainUpdateDeform(int)
TMB_ROUTINE(0x1f6538, "terrainUpdateDeform__Fi", leaf, none)
{

}

// SignOfFloat(float)
TMB_ROUTINE(0x1ef3a0, "SignOfFloat__Ff", leaf, v0)
{
    call.ret((ps2::bits(call.farg(0)) & 0x80000000u));

    // The registers the original leaves.
    call.leave(3, 0x80000000u); // v1
    call.leave(4, ps2::bits(call.farg(0))); // a0
}

// terrainInitBeforeDbLoad()
TMB_ROUTINE(0x1ef840, "terrainInitBeforeDbLoad__Fv", leaf, none)
{
    call.write<int32_t>(sym::numParsedNodes, 0);
}

// terrainSetContext(_terrainnode *)
TMB_ROUTINE(0x1efa28, "terrainSetContext__FP12_terrainnode", leaf, none)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>(sym::currentContext, static_cast<int32_t>(call.arg(0) + 0x10u));

    // The registers the original leaves.
    call.leave(4, arg0 + 0x10u); // a0
}

// terrainUpdateEarthQuake(int)
TMB_ROUTINE(0x1f6530, "terrainUpdateEarthQuake__Fi", leaf, none)
{

}
