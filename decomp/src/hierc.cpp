// TMB decompilation: hierc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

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

// void hierSetSwitch(_hierswitch *sw, int n): a switch node (type 6 in the low 6 bits of its first word) shows its
// child n (+8), when it has more than n (+0xb).
TMB_ROUTINE(0x1d4ff8, "hierSetSwitch__FP11_hierswitchi", leaf, none)
{
    const uint32_t sw = call.arg(0);
    call.leave(3, 6); // v1
    if (call.reg64(4) == 0)
        return;
    call.leave(2, call.read<uint32_t>(sw) & 0x3f);
    if (call.reg(2) != 6)
        return;
    const uint8_t children = call.read<uint8_t>(sw + 0xb);
    const bool inRange = static_cast<int64_t>(call.reg64(5)) < children;
    call.leave(2, inRange);
    if (inRange)
        call.write<uint8_t>(sw + 8, static_cast<uint8_t>(call.arg(1)));
}

// hierRegisterLocator(unsigned int, int)
TMB_ROUTINE(0x1d4400, "hierRegisterLocator__FUii", leaf, v0)
{
    const bool isLess = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.arg(0) - 0x1d4cu))) < 0x20ull;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0x4c0000u);

        // The registers the original leaves.
        call.leave(3, call.arg(0) - 0x1d4cu); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) - 0x1d4cu << 2) + sym::FxToKill.address), static_cast<int32_t>(call.arg(1)));
        call.ret(sym::FxToKill.address);

        // The registers the original leaves.
        call.leave(3, ((call.arg(0) - 0x1d4cu << 2) + sym::FxToKill.address)); // v1
    }
}

// hierCsPtLightMe(_cs *, int)
TMB_ROUTINE(0x1d4ee0, "hierCsPtLightMe__FP3_csi", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        call.ret(1u);
    }
    else
    {
        call.write<int8_t>(call.arg(0) + 0xfu, 1);
        call.ret(1u);
    }
}

// hierSetCsDrawMe(_cs *, unsigned char)
TMB_ROUTINE(0x1d4f28, "hierSetCsDrawMe__FP3_csUc", leaf, none)
{
    const uint32_t arg1 = call.arg(1);
    if (call.arg64(0) == 0)
    {

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffu)); // a1
    }
    else
    {
        call.write<int8_t>(call.arg(0) + 0xcu, static_cast<int8_t>((call.arg(1) & 0xffu)));

        // The registers the original leaves.
        call.leave(5, (arg1 & 0xffu)); // a1
    }
}

// _cs *csCreate(void): the next coordinate system from the pool (hierCsPool, 0xa0 bytes each, 800 of them;
// gNextCs counts them out), initialised (hierInitCs); none when they are all used. s0 the new one.
TMB_ROUTINE(0x1d4e58, "csCreate__Fv", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kInitCs = 0x1d4f48, kInitialised = 0x1d4e8c;
    auto *ctx = call.ctx;
    if (call.from != kInitialised)
    {
        const int32_t next = call.read<int32_t>(sym::gNextCs);
        call.leave(v1, static_cast<uint32_t>(next));
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v0, next < 800);
        if (next >= 800)
        {
            call.leave(v0, 0);
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        }
        call.leave(v0, sym::hierCsPool);
        call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(next), 0xa0));
        call.leave(s0, call.reg(s0) + sym::hierCsPool);
        call.move(a0, s0);
        if (call.callGuest(8, kInitCs, kInitialised))
            return;
    }
    call.leave(v1, call.read<uint32_t>(sym::gNextCs) + 1);
    call.move(v0, s0);
    call.write<uint32_t>(sym::gNextCs, call.reg(v1));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1d4e58, 0x1d4e8cu);

// void hierCsAddToCsList(_cs *cs): the coordinate system put at the head of the list (csListHead, linked by +0x90);
// a null one is reported (printf of the message at 0x4f2a10, tail-jumped to).
TMB_ROUTINE(0x1d4eb8, "hierCsAddToCsList__FP3_cs", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    call.leave(v0, call.read<uint32_t>(sym::csListHead));
    const uint32_t cs = call.reg(a0);
    if (cs == 0)
    {
        call.leave(a0, 0x4f2a10);
        call.tailGuest(0x21d1c8);
        return;
    }
    call.write<uint32_t>(sym::csListHead, cs);
    call.write<uint32_t>(cs + 0x90, call.reg(v0));
}
