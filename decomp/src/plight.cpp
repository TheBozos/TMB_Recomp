// TMB decompilation: plight, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// plightParaActivate()
TMB_ROUTINE(0x1eb140, "plightParaActivate__Fv", leaf, v0)
{
    call.write<int32_t>(sym::doParaLights, 1);
    call.ret(1u);
}

// plightParaActive()
TMB_ROUTINE(0x1eb150, "plightParaActive__Fv", leaf, v0)
{
    const int32_t doParaLights = call.read<int32_t>(sym::doParaLights);
    call.ret(doParaLights);
}

// plightParaDeactivate()
TMB_ROUTINE(0x1eb158, "plightParaDeactivate__Fv", leaf, none)
{
    call.write<int32_t>(sym::doParaLights, 0);
}

// plightActivate()
TMB_ROUTINE(0x1eb160, "plightActivate__Fv", leaf, v0)
{
    call.write<int32_t>(sym::ptLightsActive, 1);
    call.ret(1u);
}

// plightIsActive()
TMB_ROUTINE(0x1eb170, "plightIsActive__Fv", leaf, v0)
{
    const int32_t ptLightsActive = call.read<int32_t>(sym::ptLightsActive);
    call.ret(ptLightsActive);
}

// plightDeActivate()
TMB_ROUTINE(0x1eb178, "plightDeActivate__Fv", leaf, none)
{
    call.write<int32_t>(sym::ptLightsActive, 0);
}

// plightSetParaLight(int, float, float, float, float, float)
TMB_ROUTINE(0x1ebec0, "plightSetParaLight__Fifffff", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<float>(((call.arg(0) << 2) + sym::paraLightR.address), call.farg(0));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightG.address), call.farg(1));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightB.address), call.farg(2));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightH.address), call.farg(3));
    call.write<float>(((call.arg(0) << 2) + sym::paraLightP.address), call.farg(4));
    call.ret(((call.arg(0) << 2) + sym::paraLightR.address));

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::paraLightG.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::paraLightH.address)); // a0
    call.leave(5, ((arg0 << 2) + sym::paraLightB.address)); // a1
    call.leave(6, ((arg0 << 2) + sym::paraLightP.address)); // a2
    call.leave(7, sym::paraLightH.address); // a3
}
