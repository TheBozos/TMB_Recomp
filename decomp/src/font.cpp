// TMB decompilation: font, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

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

// void fontSetColor(int font, int r, int g, int b): the font's colour (fontInfo, 32 bytes a font: +0x18 red, green,
// blue, alpha 0x80), then its GIF tag rebuilt (fontSetColorGifTag, jumped to).
TMB_ROUTINE(0x1c4258, "fontSetColor__Fiiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    const uint32_t font = sym::fontInfo + (call.reg(a0) << 5);
    call.leave(v0, sym::fontInfo);
    call.leave(v1, font);
    call.leave(t0, 0x80);
    call.write<uint8_t>(font + 0x1b, 0x80);
    call.write<uint8_t>(font + 0x18, static_cast<uint8_t>(call.reg(a1)));
    call.write<uint8_t>(font + 0x19, static_cast<uint8_t>(call.reg(a2)));
    call.write<uint8_t>(font + 0x1a, static_cast<uint8_t>(call.reg(a3)));
    call.jumpGuest(0x1c4118); // fontSetColorGifTag
}

// int fontStringWidth(int font, char *text): the width of the text's first line: its characters (up to a newline,
// strchr, else strlen) times the font's character width (fontInfo + 0xe, 32 bytes a font). s0 text, s1 font.
TMB_ROUTINE(0x1c4428, "fontStringWidth__FiPc", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kStrchr = 0x21d9fc, kStrlen = 0x21dde4, kFound = 0x1c444c, kMeasured = 0x1c4460
    };
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        call.move(s0, a1);
        call.move(a0, s0);
        call.leave(a1, '\n');
        if (call.callGuest(8, kStrchr, kFound))
            return;
        [[fallthrough]];
    case kFound:
    {
        call.move(a0, v0);
        if (call.reg64(a0) == 0)
        {
            call.move(a0, s0);
            if (call.callGuest(8, kStrlen, kMeasured))
                return;
            goto measured;
        }
        const uint32_t font = sym::fontInfo + (call.reg(s1) << 5);
        call.leave(v1, font);
        call.leave(a0, call.reg(a0) - call.reg(s0));
        call.leave(v0, call.read<uint16_t>(font + 0xe));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
        return finish();
    }
    case kMeasured:
    measured:
    {
        call.leave(v1, sym::fontInfo);
        const uint32_t font = sym::fontInfo + (call.reg(s1) << 5);
        call.leave(a0, font);
        call.leave(a1, call.read<uint16_t>(font + 0xe));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a1)));
        return finish();
    }
    default:
        return;
    }
}
TMB_RESUMES(0x1c4428, 0x1c444cu, 0x1c4460u);
