// TMB decompilation: memorystack, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __11MemoryStackPvUi
TMB_ROUTINE(0x1ded00, "__11MemoryStackPvUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0xfffffffcu);
    BZ_D(7) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(8));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0xfffffffcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(8)); return; }
}

}
