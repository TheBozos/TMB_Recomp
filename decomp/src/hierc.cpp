// TMB decompilation: hierc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// hierSetKlod(float)
TMB_ROUTINE(0x1d5058, "hierSetKlod__Ff", leaf, none)
{
    call.write<float>(sym::hierKlod, call.farg(0));
}

// hierGetKlod()
TMB_ROUTINE(0x1d5060, "hierGetKlod__Fv", leaf, f0)
{
    const float hierKlod = call.read<float>(sym::hierKlod);
    call.retFloat(hierKlod);
}

// hierGetBigBufAddr()
TMB_ROUTINE(0x1d5068, "hierGetBigBufAddr__Fv", leaf, v0)
{
    call.ret(0x564a80u);
}

// hierDisableFov()
TMB_ROUTINE(0x1d4e48, "hierDisableFov__Fv", leaf, v0)
{
    call.write<int32_t>(sym::gDisableFov, 1);
    call.ret(1u);
}

// hierSetCsEpNode(_cs *, _hierhead *)
TMB_ROUTINE(0x1d4ed8, "hierSetCsEpNode__FP3_csP9_hierhead", leaf, none)
{
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
}

// hierCsGetList()
TMB_ROUTINE(0x1d4f20, "hierCsGetList__Fv", leaf, v0)
{
    const int32_t csListHead = call.read<int32_t>(sym::csListHead);
    call.ret(csListHead);
}

// hierSetTraversalCallback(PFP3_csP11_hierobjectPA3_fP8_fvector_v)
TMB_ROUTINE(0x1d4f40, "hierSetTraversalCallback__FPFP3_csP11_hierobjectPA3_fP8_fvector_v", leaf, none)
{
    call.write<int32_t>(sym::gTraversalCallback, static_cast<int32_t>(call.arg(0)));
}

// hierSetCameraVehiclePos(_fvector *, int)
TMB_ROUTINE(0x1d5028, "hierSetCameraVehiclePos__FP8_fvectori", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const float value = call.read<float>(call.arg(0));
    call.write<float>(((call.arg(1) << 4) + sym::cameraVehiclePos.address), value);
    const float value2 = call.read<float>(call.arg(0) + 0x4u);
    call.write<float>(((call.arg(1) << 4) + sym::cameraVehiclePos.address) + 0x4u, value2);
    const float value3 = call.read<float>(call.arg(0) + 0x8u);
    call.write<float>(((call.arg(1) << 4) + sym::cameraVehiclePos.address) + 0x8u, value3);
    call.ret(sym::cameraVehiclePos.address);
    call.retFloat(value2);

    // The registers the original leaves.
    call.leave(5, ((arg1 << 4) + sym::cameraVehiclePos.address)); // a1
    call.leaveF(0, value2);
    call.leaveF(1, value3);
}
