// TMB decompilation: font, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// fontSetCharSizesInSubPixels(int, int, int, int, int)
TMB_ROUTINE(0x1c4700, "fontSetCharSizesInSubPixels__Fiiiii", leaf, v0)
{
    const uint32_t arg4 = call.arg(4);
    const uint32_t arg3 = call.arg(3);
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0xcu, static_cast<int16_t>((call.arg(2) + call.arg(4))));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0xeu, static_cast<int16_t>((call.arg(1) + call.arg(3))));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x8u, static_cast<int16_t>(call.arg(1)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0xau, static_cast<int16_t>(call.arg(2)));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
    call.leave(7, (call.arg(1) + arg3)); // a3
    call.leave(8, (call.arg(2) + arg4)); // t0
}

// fontSetCursorAtPixel(int, int, int)
TMB_ROUTINE(0x1c4790, "fontSetCursorAtPixel__Fiii", leaf, v0)
{
    const uint32_t arg2 = call.arg(2);
    const uint32_t arg1 = call.arg(1);
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x12u, static_cast<int16_t>((call.arg(2) << 4)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x10u, static_cast<int16_t>((call.arg(1) << 4)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x14u, static_cast<int16_t>((call.arg(1) << 4)));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
    call.leave(5, (arg1 << 4)); // a1
    call.leave(6, (arg2 << 4)); // a2
}

// fontSetCursorAtSubPixel(int, int, int)
TMB_ROUTINE(0x1c47b8, "fontSetCursorAtSubPixel__Fiii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x12u, static_cast<int16_t>(call.arg(2)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x10u, static_cast<int16_t>(call.arg(1)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x14u, static_cast<int16_t>(call.arg(1)));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
}

// fontSetCharWidth(int, int)
TMB_ROUTINE(0x1c4380, "fontSetCharWidth__Fii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x4u, static_cast<int16_t>(call.arg(1)));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
}

// fontSetSpacing(int, int)
TMB_ROUTINE(0x1c4400, "fontSetSpacing__Fii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const uint16_t value = call.read<uint16_t>(((call.arg(0) << 5) + 0x504540u) + 0x8u);
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0xeu, static_cast<int16_t>((static_cast<uint32_t>(value) + (call.arg(1) << 4))));
    call.ret((static_cast<uint32_t>(value) + (call.arg(1) << 4)));

    // The registers the original leaves.
    call.leave(3, 0x504540u); // v1
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
    call.leave(5, (arg1 << 4)); // a1
}

// fontSetCharSizesInPixels(int, int, int, int, int)
TMB_ROUTINE(0x1c46c0, "fontSetCharSizesInPixels__Fiiiii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const uint32_t arg2 = call.arg(2);
    const uint32_t arg3 = call.arg(3);
    const uint32_t arg4 = call.arg(4);
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0xcu, static_cast<int16_t>(((call.arg(2) + call.arg(4)) << 4)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0x8u, static_cast<int16_t>((call.arg(1) << 4)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0xau, static_cast<int16_t>((call.arg(2) << 4)));
    call.write<int16_t>(((call.arg(0) << 5) + 0x504540u) + 0xeu, static_cast<int16_t>(((call.arg(1) + call.arg(3)) << 4)));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
    call.leave(5, (arg1 << 4)); // a1
    call.leave(6, (arg2 << 4)); // a2
    call.leave(7, ((arg1 + arg3) << 4)); // a3
    call.leave(8, ((arg2 + arg4) << 4)); // t0
}
