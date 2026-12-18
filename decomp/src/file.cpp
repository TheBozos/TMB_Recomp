// TMB decompilation: file, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// getNgpFilesLoaded()
TMB_ROUTINE(0x1c25a0, "getNgpFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getResFilesLoaded()
TMB_ROUTINE(0x1c25b0, "getResFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = call.read<int8_t>(sym::fileStatus + 0xb0u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getNextNgpLoadAddr()
TMB_ROUTINE(0x1c25c0, "getNextNgpLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
    const int32_t value = call.read<int32_t>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2)) + 0x3cu);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74)) << 2))); // v1
}

// getNextTexLoadAddr()
TMB_ROUTINE(0x1c25e0, "getNextTexLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = call.read<int8_t>(sym::fileStatus + 0x38u);
    const int32_t value = call.read<int32_t>(((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address));
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, ((static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)) << 2) + sym::fileStatus.address)); // v1
}

// getNextResLoadAddr()
TMB_ROUTINE(0x1c2600, "getNextResLoadAddr__Fv", leaf, v0)
{
    const int8_t fileStatus_b0 = call.read<int8_t>(sym::fileStatus + 0xb0u);
    const int32_t value = call.read<int32_t>((sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2)) + 0x78u);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0)) << 2))); // v1
}

// getMaxTexAddr(int)
TMB_ROUTINE(0x1c26f8, "getMaxTexAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = call.read<uint16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu);
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// getMaxResAddr(int)
TMB_ROUTINE(0x1c2710, "getMaxResAddr__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = call.read<uint16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u);
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxTexId(int, unsigned short)
TMB_ROUTINE(0x1c2728, "setMaxTexId__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u, static_cast<int16_t>(call.arg(1)));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxTexAddr(int, unsigned short)
TMB_ROUTINE(0x1c2740, "setMaxTexAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x14cu, static_cast<int16_t>(call.arg(1)));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// setMaxResAddr(int, unsigned short)
TMB_ROUTINE(0x1c2758, "setMaxResAddr__FiUs", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x168u, static_cast<int16_t>(call.arg(1)));
    call.ret((sym::fileStatus.address + (call.arg(0) << 1)));

    // The registers the original leaves.
    call.leave(4, (arg0 << 1)); // a0
}

// getTexFilesLoaded()
TMB_ROUTINE(0x1c2590, "getTexFilesLoaded__Fv", leaf, v0)
{
    const int8_t fileStatus_38 = call.read<int8_t>(sym::fileStatus + 0x38u);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38)));

    // The registers the original leaves.
    call.leave(3, 0x4a0000u); // v1
}

// getMaxTexId(int)
TMB_ROUTINE(0x1c26e0, "getMaxTexId__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint16_t value = call.read<uint16_t>((sym::fileStatus.address + (call.arg(0) << 1)) + 0x130u);
    call.ret(static_cast<uint32_t>(value));

    // The registers the original leaves.
    call.leave(3, (sym::fileStatus.address + (arg0 << 1))); // v1
    call.leave(4, (arg0 << 1)); // a0
}

// fourCharsToInt(int)
TMB_ROUTINE(0x1c3088, "fourCharsToInt__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint8_t value = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x3u);
    const uint8_t value2 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x2u);
    const uint8_t value3 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x1u);
    const uint8_t value4 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address));
    call.ret(((static_cast<uint32_t>(value4) + (static_cast<uint32_t>(value) << 24)) + ((static_cast<uint32_t>(value2) << 16) + (static_cast<uint32_t>(value3) << 8))));

    // The registers the original leaves.
    call.leave(3, ((static_cast<uint32_t>(value2) << 16) + (static_cast<uint32_t>(value3) << 8))); // v1
    call.leave(4, (arg0 + sym::cdSectorBuffer.address)); // a0
    call.leave(5, (static_cast<uint32_t>(value3) << 8)); // a1
    call.leave(6, (arg0 + sym::cdSectorBuffer.address)); // a2
    call.leave(7, (static_cast<uint32_t>(value) << 24)); // a3
    call.leave(8, (arg0 + sym::cdSectorBuffer.address)); // t0
}

// fileOutputTime()
TMB_ROUTINE(0x1c3698, "fileOutputTime__Fv", leaf, none)
{

}
