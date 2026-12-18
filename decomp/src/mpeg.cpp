// TMB decompilation: mpeg, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// sceMpegSetImageBuff
TMB_ROUTINE(0x208c88, "sceMpegSetImageBuff", leaf, v0)
{
    const int32_t o_theSceMpeg = call.read<int32_t>(sym::o_theSceMpeg);
    const int32_t value = call.read<int32_t>(o_theSceMpeg + 0x40u);
    call.write<int32_t>(value + 0xd8u, static_cast<int32_t>(call.arg(0)));
    call.ret(0x4e0000u);

    // The registers the original leaves.
    call.leave(3, o_theSceMpeg); // v1
    call.leave(5, value); // a1
}

// sceMpegDispWidth
TMB_ROUTINE(0x208ca0, "sceMpegDispWidth", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x40u);
    const int32_t value2 = call.read<int32_t>(value + 0xccu);
    call.ret(value2);

    // The registers the original leaves.
    call.leave(3, value); // v1
}

// sceMpegDispHeight
TMB_ROUTINE(0x208cb0, "sceMpegDispHeight", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x40u);
    const int32_t value2 = call.read<int32_t>(value + 0xd0u);
    call.ret(value2);

    // The registers the original leaves.
    call.leave(3, value); // v1
}

// sceMpegDispCenterOffX
TMB_ROUTINE(0x208cc0, "sceMpegDispCenterOffX", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x40u);
    call.ret(value + 0xb4u);
}

// sceMpegDispCenterOffY
TMB_ROUTINE(0x208cd0, "sceMpegDispCenterOffY", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x40u);
    call.ret(value + 0xb4u);
}

// sceSetBrokenLink
TMB_ROUTINE(0x208ce0, "sceSetBrokenLink", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x40u);
    const int32_t value2 = call.read<int32_t>(value + 0xe8u);
    call.write<int32_t>(value + 0xe8u, static_cast<int32_t>(call.arg(1)));
    call.ret(value2);

    // The registers the original leaves.
    call.leave(3, value); // v1
}

// _alalcInit
TMB_ROUTINE(0x208d08, "_alalcInit", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x4u, static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x8u, static_cast<int32_t>(call.arg(1)));
}

// _alalcSetDynamic
TMB_ROUTINE(0x208d20, "_alalcSetDynamic", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x8u);
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(value));
    call.ret(value);
}

// _alalcFree
TMB_ROUTINE(0x208d30, "_alalcFree", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    call.write<int32_t>(call.arg(0) + 0x8u, static_cast<int32_t>(value));
    call.ret(value);
}

// sceMpegSetDecodeMode
TMB_ROUTINE(0x208ac0, "sceMpegSetDecodeMode", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x40u);
    call.write<int32_t>(value + 0x9cu, static_cast<int32_t>(call.arg(3)));
    call.write<int32_t>(value + 0x94u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(value + 0x98u, static_cast<int32_t>(call.arg(2)));
    call.ret(value);
}

// _alalcRest
TMB_ROUTINE(0x208da8, "_alalcRest", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x4u);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x8u);
    call.ret(((value + value2) - value3));

    // The registers the original leaves.
    call.leave(3, value2); // v1
    call.leave(5, value3); // a1
}
