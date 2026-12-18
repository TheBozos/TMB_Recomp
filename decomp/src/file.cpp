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

// getNgpAddr(int)
TMB_ROUTINE(0x1c2620, "getNgpAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = call.read<int32_t>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x3cu);
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getTexAddr(int)
TMB_ROUTINE(0x1c2650, "getTexAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_38 = call.read<int8_t>(sym::fileStatus + 0x38u);
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_38))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + sym::fileStatus.address));
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getResAddr(int)
TMB_ROUTINE(0x1c2680, "getResAddr__Fi", leaf, v0)
{
    const int8_t fileStatus_b0 = call.read<int8_t>(sym::fileStatus + 0xb0u);
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_b0))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        const int32_t value = call.read<int32_t>((sym::fileStatus.address + (call.arg(0) << 2)) + 0x78u);
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
}

// getGenericName(int)
TMB_ROUTINE(0x1c26b0, "getGenericName__Fi", leaf, v0)
{
    const int8_t fileStatus_74 = call.read<int8_t>(sym::fileStatus + 0x74u);
    const bool isLess = static_cast<int64_t>(call.arg64(0)) < static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(fileStatus_74))));
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, sym::fileStatus.address); // v1
    }
    else
    {
        call.ret((((call.arg(0) << 3) + call.arg(0)) + 0x49f4c1u));

        // The registers the original leaves.
        call.leave(3, 0x49f4c1u); // v1
    }
}

// twoCharsToShort(int)
TMB_ROUTINE(0x1c30d0, "twoCharsToShort__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint8_t value = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address) + 0x1u);
    const uint8_t value2 = call.read<uint8_t>((call.arg(0) + sym::cdSectorBuffer.address));
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(((static_cast<uint32_t>(value2) + (static_cast<uint32_t>(value) << 8)) << 16)) >> 16));

    // The registers the original leaves.
    call.leave(3, (static_cast<uint32_t>(value) << 8)); // v1
    call.leave(4, (arg0 + sym::cdSectorBuffer.address)); // a0
    call.leave(5, (arg0 + sym::cdSectorBuffer.address)); // a1
}

// bool fileStringCompare(char *a, char *b): the two names equal over their first 16 characters (or up to the end of
// both). a3 keeps a, a2 the index.
TMB_ROUTINE(0x1c3570, "fileStringCompare__FPcT0", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x1c3580;
    if (call.from != kNext)
    {
        call.move(a3, a0);
        call.leave(a2, 0);
        call.leave(v0, call.reg(a3));
    }
    for (;;)
    {
        call.leave(a0, call.reg(a1) + call.reg(a2));
        const int8_t x = call.read<int8_t>(call.reg(v0)), y = call.read<int8_t>(call.reg(a0));
        call.leave(v0, static_cast<uint32_t>(x));
        call.leave(v1, static_cast<uint32_t>(y));
        if (x != y)
            return call.ret(0);
        call.leave(a2, call.reg(a2) + 1);
        if (x == 0)
            return call.ret(1);
        const bool more = static_cast<int32_t>(call.reg(a2)) < 16;
        call.leave(v0, call.reg(a3) + call.reg(a2));
        if (!more)
            return call.ret(0);
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1c3570, 0x1c3580u);
