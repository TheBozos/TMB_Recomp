// TMB decompilation: drivein, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// AddEpNode__7DriveIniP9_hierhead
TMB_ROUTINE(0x125ba0, "AddEpNode__7DriveIniP9_hierhead", leaf, v0)
{
    if (call.arg64(1) == 6047)
    {
        call.write<int32_t>(call.arg(0) + 0x58u, static_cast<int32_t>(call.arg(2)));
        call.ret(0x179fu);
    }
    else
    {
        call.ret(0x179fu);
    }
}
// void DriveIn::InitDriveInBefore(): clears +0x50, +0x54 and +0x58.
TMB_ROUTINE(0x125748, "InitDriveInBefore__7DriveIn", leaf, none)
{
    const uint32_t self = call.arg(0);
    call.write<uint32_t>(self + 0x50, 0);
    call.write<uint32_t>(self + 0x54, 0);
    call.write<uint32_t>(self + 0x58, 0);
}
TMB_WAITS(0x125748);
