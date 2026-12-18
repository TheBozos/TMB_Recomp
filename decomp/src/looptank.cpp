// TMB decompilation: looptank. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void LoopTank::InitLoopTankBefore(): clears +0x10, +0x80 and +0x84.
TMB_ROUTINE(0x1515d8, "InitLoopTankBefore__8LoopTank", leaf, none)
{
    const uint32_t self = call.arg(0);
    call.write<uint32_t>(self + 0x10, 0);
    call.write<uint32_t>(self + 0x80, 0);
    call.write<uint32_t>(self + 0x84, 0);
}
TMB_WAITS(0x1515d8);
