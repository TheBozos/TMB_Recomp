// TMB decompilation: tod, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// todDisable()
TMB_ROUTINE(0x1f8438, "todDisable__Fv", leaf, none)
{
    call.write<int32_t>(sym::todTimeOfDayOn, 0);
    call.write<int32_t>(sym::todSetTimeOfDay, 0);
}

// todGetAmbient(PfT0T0)
TMB_ROUTINE(0x1f8448, "todGetAmbient__FPfT0T0", leaf, f0)
{
    const float todAmbientRed = call.read<float>(sym::todAmbientRed);
    call.write<float>(call.arg(0), todAmbientRed);
    const float todAmbientGreen = call.read<float>(sym::todAmbientGreen);
    call.write<float>(call.arg(1), todAmbientGreen);
    const float todAmbientBlue = call.read<float>(sym::todAmbientBlue);
    call.write<float>(call.arg(2), todAmbientBlue);
    call.retFloat(todAmbientBlue);

    // The registers the original leaves.
    call.leaveF(1, todAmbientGreen);
}

// CTODLinkList::GetNumEntries()
TMB_ROUTINE(0x1f87c0, "GetNumEntries__12CTODLinkList", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    call.ret(value);
}

// FindNodeByTime__12CTODLinkListf
TMB_ROUTINE(0x1f87c8, "FindNodeByTime__12CTODLinkListf", leaf, v0)
{
    call.ret(0u);
}

// ClearNode__12CTODLinkListP9_LinkNode
TMB_ROUTINE(0x1f8810, "ClearNode__12CTODLinkListP9_LinkNode", leaf, v0)
{
    call.write<int32_t>(call.arg(1) + 0x10u, 0);
    call.write<int32_t>(call.arg(1) + 0xcu, -1);
    call.write<int32_t>(call.arg(1), -1);
    call.write<int32_t>(call.arg(1) + 0x4u, -1);
    call.write<int32_t>(call.arg(1) + 0x8u, -1);
    call.ret(sym::o_heap_size.address);
}

// todSetCurrentTOD(float)
TMB_ROUTINE(0x1f8428, "todSetCurrentTOD__Ff", leaf, v0)
{
    call.write<float>(sym::hour, call.farg(0));
    call.ret(1u);
}

// DeleteEntry__12CTODLinkListi
TMB_ROUTINE(0x1f87b8, "DeleteEntry__12CTODLinkListi", leaf, none)
{

}

// CTODLinkList::SortList()
TMB_ROUTINE(0x1f8808, "SortList__12CTODLinkList", leaf, none)
{

}

// float todGetCurrentTOD(void): the time of day (todTimeOfDay) while time of day runs (todActive), else -1.
TMB_ROUTINE(0x1f83f8, "todGetCurrentTOD__Fv", calls, f0)
{
    enum
    {
        at = 1, v0 = 2, ra = 31
    };
    constexpr uint32_t kTodActive = 0x1f7c00, kAsked = 0x1f8408, kMinusOne = 0xbf800000;
    if (call.from != kAsked)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kTodActive, kAsked))
            return;
    }
    call.leave(at, kMinusOne);
    call.ctx->fu[0] = call.reg64(v0) != 0 ? call.read<uint32_t>(sym::todTimeOfDay) : kMinusOne;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1f83f8, 0x1f8408u);
