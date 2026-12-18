// TMB decompilation: utilities, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// getLoadbarPacket()
TMB_ROUTINE(0x1fc520, "getLoadbarPacket__Fv", leaf, v0)
{
    call.ret(sym::loadbarBuf.address);
}

// void BlitMaster::preloadShellTextureFile(const char *): does nothing.
TMB_ROUTINE(0x1fbd18, "preloadShellTextureFile__10BlitMasterPCc", leaf, none)
{
}
TMB_WAITS(0x1fbd18);

// void BlitMaster::loadShellTextureFile(const char *name): a tail jump to fileReadf(name, 0x1200000), the file read
// to that fixed buffer (the game's original fileReadf, past the port's override).
TMB_ROUTINE(0x1fbd08, "loadShellTextureFile__10BlitMasterPCc", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5
    };
    constexpr uint32_t kFileReadf = 0x1c21d0, kShellTextureBuffer = 0x1200000;
    call.move(a0, a1);
    call.leave(a1, kShellTextureBuffer);
    call.jumpOriginal(kFileReadf);
}
TMB_WAITS(0x1fbd08);
