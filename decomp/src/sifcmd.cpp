// TMB decompilation: sifcmd, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// _set_sreg
TMB_ROUTINE(0x225620, "_set_sreg", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x10u);
    const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x1cu);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x14u);
    call.write<int32_t>(((value << 2) + value2), static_cast<int32_t>(value3));
    call.ret(((value << 2) + value2));

    // The registers the original leaves.
    call.leave(3, value3); // v1
    call.leave(6, value2); // a2
}

// _change_addr
TMB_ROUTINE(0x225640, "_change_addr", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x10u);
    call.write<int32_t>(call.arg(1) + 0x8u, static_cast<int32_t>(value));
    call.ret(value);
}

// sceSifGetDataTable
TMB_ROUTINE(0x225688, "sceSifGetDataTable", leaf, v0)
{
    call.ret(0x74ecd8u);
}

// sceSifSetCmdBuffer
TMB_ROUTINE(0x225970, "sceSifSetCmdBuffer", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x74ececu);
    call.write<int32_t>(0x74ecf0u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(0x74ececu, static_cast<int32_t>(call.arg(0)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, 0x74ecd8u); // v1
}

// sceSifSetSysCmdBuffer
TMB_ROUTINE(0x225988, "sceSifSetSysCmdBuffer", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x74ece4u);
    call.write<int32_t>(0x74ece8u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(0x74ece4u, static_cast<int32_t>(call.arg(0)));
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, 0x74ecd8u); // v1
}
