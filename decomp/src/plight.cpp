// TMB decompilation: plight, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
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

// plightDestroy(_pointlight *)
TMB_ROUTINE(0x1eb130, "plightDestroy__FP11_pointlight", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x34u, 0);
    call.write<int32_t>(call.arg(0) + 0x30u, 0);
}

// plightGetParaLight()
TMB_ROUTINE(0x1eb318, "plightGetParaLight__Fv", leaf, v0)
{
    call.ret(sym::paraL.address);
}

// plightGetParaLight(iPfT1T1T1T1)
TMB_ROUTINE(0x1ebe50, "plightGetParaLight__FiPfT1T1T1T1", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const float value = call.read<float>(((call.arg(0) << 2) + sym::paraLightR.address));
    call.write<float>(call.arg(1), value);
    const float value2 = call.read<float>(((call.arg(0) << 2) + sym::paraLightG.address));
    call.write<float>(call.arg(2), value2);
    const float value3 = call.read<float>(((call.arg(0) << 2) + sym::paraLightB.address));
    call.write<float>(call.arg(3), value3);
    const float value4 = call.read<float>(((call.arg(0) << 2) + sym::paraLightH.address));
    call.write<float>(call.arg(4), value4);
    const float value5 = call.read<float>(((call.arg(0) << 2) + sym::paraLightP.address));
    call.write<float>(call.arg(5), value5);
    call.ret(sym::paraLightP.address);
    call.retFloat(value5);

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + sym::paraLightG.address)); // v1
    call.leave(4, ((arg0 << 2) + sym::paraLightP.address)); // a0
    call.leave(10, ((arg0 << 2) + sym::paraLightB.address)); // t2
    call.leave(11, ((arg0 << 2) + sym::paraLightH.address)); // t3
    call.leaveF(0, value5);
    call.leaveF(1, value4);
}

// plightUpdateLights()
TMB_ROUTINE(0x1ebf80, "plightUpdateLights__Fv", leaf, none)
{

}

// plightGetPktPtr()
TMB_ROUTINE(0x1ec2b8, "plightGetPktPtr__Fv", leaf, v0)
{
    call.ret(sym::plightOut.address);
}

// plightSetPosition(_pointlight *, float, float, float)
TMB_ROUTINE(0x1eb180, "plightSetPosition__FP11_pointlightfff", leaf, none)
{
    if (call.arg64(0) == 0)
    {
    }
    else
    {
        call.write<float>(call.arg(0) + 0x8u, call.farg(2));
        call.write<float>(call.arg(0), call.farg(0));
        call.write<float>(call.arg(0) + 0x4u, call.farg(1));
    }
}

// plightSetRange(_pointlight *, float)
TMB_ROUTINE(0x1eb2d8, "plightSetRange__FP11_pointlightf", leaf, f0)
{
    const float ptBlowUp = call.read<float>(sym::ptBlowUp);
    if (call.arg64(0) == 0)
    {

        // The registers the original leaves.
        call.leaveF(1, ptBlowUp);
    }
    else
    {
        const float f0 = ps2::mul(call.farg(0), call.farg(0));
        call.write<float>(call.arg(0) + 0xcu, call.farg(0));
        const float f0_2 = ps2::div(f0, ptBlowUp);
        call.write<float>(call.arg(0) + 0x2cu, f0_2);
        call.retFloat(f0_2);

        // The registers the original leaves.
        call.leaveF(1, ptBlowUp);
    }
}

// plightSetColor(_pointlight *, float, float, float)
TMB_ROUTINE(0x1eb2f8, "plightSetColor__FP11_pointlightfff", leaf, none)
{
    if (call.arg64(0) == 0)
    {
    }
    else
    {
        call.write<float>(call.arg(0) + 0x28u, call.farg(2));
        call.write<float>(call.arg(0) + 0x20u, call.farg(0));
        call.write<float>(call.arg(0) + 0x24u, call.farg(1));
    }
}

// plightSetTODParaLight(int, float, float, float, float, float)
TMB_ROUTINE(0x1ebf18, "plightSetTODParaLight__Fifffff", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_0 = call.arg64(0);
    const bool isLess = call.arg64(0) < 0x3ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, 0x4d0000u); // v1
        call.leave64(8, call.arg64(0)); // t0
    }
    else
    {
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightR.address), call.farg(0));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightG.address), call.farg(1));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightB.address), call.farg(2));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightH.address), call.farg(3));
        call.write<float>(((call.arg(0) << 2) + sym::paraTODLightP.address), call.farg(4));
        call.ret(((call.arg(0) << 2) + sym::paraTODLightH.address));

        // The registers the original leaves.
        call.leave(3, ((arg0 << 2) + sym::paraTODLightR.address)); // v1
        call.leave(4, ((arg0 << 2) + sym::paraTODLightG.address)); // a0
        call.leave(5, ((arg0 << 2) + sym::paraTODLightB.address)); // a1
        call.leave(6, ((arg0 << 2) + sym::paraTODLightP.address)); // a2
        call.leave(7, sym::paraTODLightH.address); // a3
        call.leave64(8, arg64_0); // t0
    }
}

// plightRenderObj()
TMB_ROUTINE(0x1ec298, "plightRenderObj__Fv", leaf, v0)
{
    const int32_t ptLightsActive = call.read<int32_t>(sym::ptLightsActive);
    if (static_cast<int32_t>(ptLightsActive) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, ptLightsActive); // v1
    }
    else
    {
        const int32_t plightRender = call.read<int32_t>(sym::plightRender);
        const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(plightRender)));
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(3, ptLightsActive); // v1
    }
}
