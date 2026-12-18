// TMB decompilation: attracti, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// attractiInitJunkyardGroups(GroupDat *)
TMB_ROUTINE(0x10a570, "attractiInitJunkyardGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x2eu);
}

// attractiInitFreewayGroups(GroupDat *)
TMB_ROUTINE(0x10a578, "attractiInitFreewayGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x3eu);
}

// attractiInitPrisonGroups(GroupDat *)
TMB_ROUTINE(0x10a580, "attractiInitPrisonGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x3du);
}

// attractiInitRoofbossGroups(GroupDat *)
TMB_ROUTINE(0x10a588, "attractiInitRoofbossGroups__FP8GroupDat", leaf, v0)
{
    call.ret(2u);
}

// attractiInitRooftopGroups(GroupDat *)
TMB_ROUTINE(0x10a590, "attractiInitRooftopGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x26u);
}

// attractiInitCityGroups(GroupDat *)
TMB_ROUTINE(0x10a598, "attractiInitCityGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x2du);
}

// attractiInitLoopGroups(GroupDat *)
TMB_ROUTINE(0x10a5a0, "attractiInitLoopGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x13u);
}

// attractiInitAlpineGroups(GroupDat *)
TMB_ROUTINE(0x10a5a8, "attractiInitAlpineGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0xbu);
}

// attractiInitDriveInGroups(GroupDat *)
TMB_ROUTINE(0x10a5b0, "attractiInitDriveInGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0xeu);
}

// attractiInitStadiumGroups(GroupDat *)
TMB_ROUTINE(0x10a5b8, "attractiInitStadiumGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x1du);
}

// attractiInitSuburbGroups(GroupDat *)
TMB_ROUTINE(0x10a568, "attractiInitSuburbGroups__FP8GroupDat", leaf, v0)
{
    call.ret(0x3au);
}
