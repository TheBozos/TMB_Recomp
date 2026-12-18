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
// Drafts for decomp/src/font.cpp (append; the file already includes symbols.h, tmb/decomp/routine.h, bozo/recomp.h
// and defines `namespace sym = tmb::decomp::symbols;`). fontInfo: 32 bytes a font; +0x8 character width and +0xa
// height (sub-pixels), +0xc line height and +0xe character advance, +0x10/+0x12 cursor x/y, +0x14 the line's start x,
// +0x18..0x1b RGBA, +0x1c the centring flag. The sprite packet: packetBuf_504580, a quadword an entry.

// void fontSetColorGifTag(int font): the font's colour put into the sprite packet at QuadCnt, a quadword of PRIM
// (0x156) and RGBAQ (the colour at fontInfo + 32 * font + 0x18, Q 1.0). When the packet's last tag is not the
// colour kind (previousGifTagType 1), the previous tag (its quadword index in previousGifTagLocation) gets its loop
// count (numFontSprites, its first halfword), a new GIF tag (0x2400000000000001, registers 0x10) opens at QuadCnt and
// the count restarts; otherwise the colour replaces the last entry (QuadCnt - 1). t2 the font.
TMB_ROUTINE(0x1c4118, "fontSetColorGifTag__Fi", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    constexpr uint32_t kColorTag = 1, kPrim = 0x156, kOne = 0x3f800000, kRegs = 0x10;
    constexpr uint64_t kGifTag = 0x2400000000000001ull;
    const uint32_t packet = sym::packetBuf_504580;
    call.move(t2, a0);
    uint32_t entry;
    if (call.read<uint32_t>(sym::previousGifTagType) == kColorTag)
        entry = call.read<uint32_t>(sym::QuadCnt) - 1;
    else
    {
        const uint32_t previous = call.read<uint32_t>(sym::previousGifTagLocation);
        const uint32_t count = call.read<uint32_t>(sym::QuadCnt);
        const uint16_t sprites = call.read<uint16_t>(sym::numFontSprites);
        call.write<uint16_t>(packet + (previous << 4), sprites);
        call.write<uint32_t>(sym::previousGifTagType, kColorTag);
        call.write<uint64_t>(packet + (count << 4), kGifTag);
        call.write<uint64_t>(packet + (count << 4) + 8, kRegs);
        call.write<uint32_t>(sym::numFontSprites, 0);
        call.write<uint32_t>(sym::previousGifTagLocation, count);
        entry = count + 1;
    }
    call.write<uint32_t>(sym::QuadCnt, entry);
    const uint32_t font = sym::fontInfo + (call.reg(t2) << 5);
    const uint32_t slot = packet + (entry << 4);
    const uint8_t alpha = call.read<uint8_t>(font + 0x1b);
    const uint8_t red = call.read<uint8_t>(font + 0x18);
    const uint8_t green = call.read<uint8_t>(font + 0x19);
    const uint8_t blue = call.read<uint8_t>(font + 0x1a);
    call.write<uint64_t>(slot, kPrim);
    call.write<uint32_t>(slot + 0xc, kOne);
    call.write<uint8_t>(slot + 0x8, red);
    call.write<uint8_t>(slot + 0x9, green);
    call.write<uint8_t>(slot + 0xa, blue);
    call.write<uint8_t>(slot + 0xb, alpha);
    call.write<uint32_t>(sym::QuadCnt, entry + 1);

    // The registers the original leaves.
    call.leave(at, kOne);
    call.ctx->fu[0] = kOne;
    call.leave(v0, kPrim);
    call.leave(v1, slot);
    call.leave(a0, font);
    call.leave(a1, blue);
    call.leave(a2, green);
    call.leave(a3, red);
    call.leave(t0, alpha);
    call.leave(t1, entry + 1);
}

// void fontDimColor(int font): the font's colour halved (red, green, blue; alpha 0x80), then its packet colour
// rebuilt (fontSetColorGifTag, jumped to).
TMB_ROUTINE(0x1c41e8, "fontDimColor__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kSetColorGifTag = 0x1c4118;
    const uint32_t font = sym::fontInfo + (call.reg(a0) << 5);
    const uint32_t red = call.read<uint8_t>(font + 0x18) >> 1;
    const uint32_t green = call.read<uint8_t>(font + 0x19) >> 1;
    const uint32_t blue = call.read<uint8_t>(font + 0x1a) >> 1;
    call.write<uint8_t>(font + 0x1b, 0x80);
    call.write<uint8_t>(font + 0x18, static_cast<uint8_t>(red));
    call.write<uint8_t>(font + 0x19, static_cast<uint8_t>(green));
    call.write<uint8_t>(font + 0x1a, static_cast<uint8_t>(blue));
    call.leave(v0, green);
    call.leave(v1, font);
    call.leave(a1, blue);
    call.leave(a2, red);
    call.leave(a3, 0x80);
    call.jumpGuest(kSetColorGifTag);
}

// void fontSetHilightColor(int font): the font's colour set to the highlight (0xff, 0xc0, 0x80, alpha 0x80), then its
// packet colour rebuilt (fontSetColorGifTag, jumped to).
TMB_ROUTINE(0x1c4228, "fontSetHilightColor__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kSetColorGifTag = 0x1c4118;
    const uint32_t font = sym::fontInfo + (call.reg(a0) << 5);
    call.leave(v1, font);
    call.leave(a2, 0x80);
    call.leave(a1, 0xc0);
    call.leave(v0, 0xff);
    call.write<uint8_t>(font + 0x1b, 0x80);
    call.write<uint8_t>(font + 0x18, 0xff);
    call.write<uint8_t>(font + 0x19, 0xc0);
    call.write<uint8_t>(font + 0x1a, 0x80);
    call.jumpGuest(kSetColorGifTag);
}

// void fontClearCutOut(void): the sprite packet's set-up entries (quadword indices spriteTESTlocation,
// spriteFBAlocation, spritePRIMlocation) set back: TEST 0x3008d, FBA 0, PRIM 0x156.
TMB_ROUTINE(0x1c4280, "fontClearCutOut__Fv", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kTest = 0x3008d, kPrim = 0x156;
    const uint32_t packet = sym::packetBuf_504580;
    const uint32_t test = packet + (call.read<uint32_t>(sym::spriteTESTlocation) << 4);
    const uint32_t fba = packet + (call.read<uint32_t>(sym::spriteFBAlocation) << 4);
    const uint32_t prim = packet + (call.read<uint32_t>(sym::spritePRIMlocation) << 4);
    call.write<uint64_t>(test, kTest);
    call.write<uint64_t>(fba, 0);
    call.write<uint64_t>(prim, kPrim);

    // The registers the original leaves.
    call.leave(v0, kPrim);
    call.leave(v1, prim);
    call.leave(a0, packet);
    call.leave(a1, fba);
    call.leave(a2, kTest);
}

// void fontSetCutOut(int alphaRef): the sprite packet's set-up entries for a cut-out: TEST 0x3000d with the alpha
// reference (the argument, all 64 bits, shifted left 4) or'd in, FBA 1, PRIM 0x116.
TMB_ROUTINE(0x1c42c8, "fontSetCutOut__Fi", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kTest = 0x3000d, kPrim = 0x116;
    const uint32_t packet = sym::packetBuf_504580;
    const uint32_t test = packet + (call.read<uint32_t>(sym::spriteTESTlocation) << 4);
    const uint32_t fbaIndex = call.read<uint32_t>(sym::spriteFBAlocation);
    const uint64_t testValue = (call.reg64(a0) << 4) | kTest;
    const uint32_t prim = packet + (call.read<uint32_t>(sym::spritePRIMlocation) << 4);
    const uint32_t fba = packet + (fbaIndex << 4);
    call.write<uint64_t>(test, testValue);
    call.write<uint64_t>(fba, 1);
    call.write<uint64_t>(prim, kPrim);

    // The registers the original leaves.
    call.leave(v0, kPrim);
    call.leave(v1, prim);
    call.leave64(a0, testValue);
    call.leave(a1, kTest);
    call.leave(a2, fba);
    call.leave(a3, packet);
}

// void fontSetDefaultColor(int font): fontSetColor(font, 0x80, 0x80, 0x40), jumped to.
TMB_ROUTINE(0x1c4320, "fontSetDefaultColor__Fi", calls, none)
{
    enum
    {
        a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kSetColor = 0x1c4258;
    call.leave(a1, 0x80);
    call.leave(a2, 0x80);
    call.leave(a3, 0x40);
    call.jumpGuest(kSetColor);
}

// void fontSetSize(int font, int size): for font 0 or 1, its character width (+0x8) = size * 64 / 5 and height
// (+0xa) = size * 8. Other fonts are left alone. (The original's division-by-zero trap never fires: the divisor is 5.)
TMB_ROUTINE(0x1c4330, "fontSetSize__Fii", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    auto *ctx = call.ctx;
    const int64_t font = static_cast<int64_t>(call.reg64(a0));
    call.leave(v0, font < 2);
    call.move(a3, a1);
    if (font >= 2)
        return;
    const uint32_t size = call.reg(a3);
    call.leave(a1, size << 6);
    if (font < 0)
        return;
    call.leave(a2, 5);
    bozo::div(ctx->hi, ctx->lo, size << 6, 5);
    const uint32_t info = sym::fontInfo + (static_cast<uint32_t>(font) << 5);
    call.leave(v0, sym::fontInfo);
    call.leave(v1, info);
    call.leave(a0, size << 3);
    call.write<uint16_t>(info + 0xa, static_cast<uint16_t>(size << 3));
    call.leave64(a1, ctx->lo);
    call.write<uint16_t>(info + 0x8, static_cast<uint16_t>(call.reg(a1)));
}

// void fontSetDefaultSize(int font): font 0 gets size 16 and spacing 2, font 1 size 12 and spacing 1 (fontSetSize,
// then fontSetSpacing jumped to); others nothing.
TMB_ROUTINE(0x1c4398, "fontSetDefaultSize__Fi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kSetSize = 0x1c4330, kSetSpacing = 0x1c4400, kLarge = 0x1c43c4, kSmall = 0x1c43e4
    };
    const auto spacing = [&](uint32_t font, uint32_t space) {
        call.close64(0x10, {{ra, 0}});
        call.leave(a0, font);
        call.leave(a1, space);
        call.jumpGuest(kSetSpacing);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        if (call.reg64(a0) == 0)
        {
            call.leave(a0, 0);
            call.leave(a1, 0x10);
            if (call.callGuest(8, kSetSize, kLarge))
                return;
            return spacing(0, 2);
        }
        call.leave(v0, 1);
        if (call.reg64(a0) == 1)
        {
            call.leave(a0, 1);
            call.leave(a1, 0xc);
            if (call.callGuest(8, kSetSize, kSmall))
                return;
            return spacing(1, 1);
        }
        call.close64(0x10, {{ra, 0}});
        return;
    case kLarge:
        return spacing(0, 2);
    case kSmall:
        return spacing(1, 1);
    default:
        return;
    }
}
TMB_RESUMES(0x1c4398, 0x1c43c4u, 0x1c43e4u);

// void fontSpritePrintCentered(int font, char *text): the text printed centred on the line's start x (+0x14): the
// centring flag (+0x1c) set, the cursor x (+0x10) = start x - fontStringWidth / 2, then fontSpritePrint (jumped to).
// s0 the font's record, s1 font, s2 text.
TMB_ROUTINE(0x1c4568, "fontSpritePrintCentered__FiPc", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kStringWidth = 0x1c4428, kSpritePrint = 0x1c47d8, kMeasured = 0x1c45a0
    };
    if (call.from != kMeasured)
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        call.move(s1, a0);
        call.leave(s0, sym::fontInfo + (call.reg(s1) << 5));
        call.move(s2, a1);
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0) + 0x1c, 1);
        if (call.callGuest(8, kStringWidth, kMeasured))
            return;
    }
    const uint32_t font = call.reg(s0);
    const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1);
    const uint32_t x = call.read<uint16_t>(font + 0x14) - half;
    call.leave(v0, half);
    call.leave(v1, x);
    call.move(a0, s1);
    call.move(a1, s2);
    call.write<uint16_t>(font + 0x10, static_cast<uint16_t>(x));
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kSpritePrint);
}
TMB_RESUMES(0x1c4568, 0x1c45a0u);

// void fontSetCharSizesToFitScreen(int font, int columns, int rows, float widthScale, float heightScale): the font
// sized to the current view (viewGetCurView, viewGetWH; its centre fetched too, viewGetCenter, unused): advance
// (+0xe) = width * 16 / columns, line height (+0xc) = height * 16 / rows, character width (+0x8) and height (+0xa)
// those times the scales (truncated). sp: the centre (x, y), sp + 8 the width and height. s0 the font's record, s1
// rows, s2 columns; f20/f21 the scales.
TMB_ROUTINE(0x1c45d0, "fontSetCharSizesToFitScreen__Fiiiff", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kGetCurView = 0x1fd230, kGetCenter = 0x1fddb0, kGetWH = 0x1fddd8,
        kView = 0x1c4610, kCentre = 0x1c4620, kView2 = 0x1c4628, kSized = 0x1c4638
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s0, 0x10}, {s2, 0x30}, {s1, 0x20}, {ra, 0x40}});
        call.leave(v0, sym::fontInfo);
        call.leave(s0, sym::fontInfo + (call.reg(a0) << 5));
        call.write<uint32_t>(call.sp() + 0x58, f[21]);
        call.move(s2, a1);
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        call.move(s1, a2);
        f[20] = f[12];
        f[21] = f[13];
        if (call.callGuest(8, kGetCurView, kView))
            return;
        [[fallthrough]];
    case kView:
        call.move(a0, v0);
        call.leave(a1, call.sp());
        call.leave(a2, call.sp() | 4);
        if (call.callGuest(8, kGetCenter, kCentre))
            return;
        [[fallthrough]];
    case kCentre:
        if (call.callGuest(8, kGetCurView, kView2))
            return;
        [[fallthrough]];
    case kView2:
        call.move(a0, v0);
        call.leave(a1, call.sp() | 8);
        call.leave(a2, call.sp() | 0xc);
        if (call.callGuest(8, kGetWH, kSized))
            return;
        [[fallthrough]];
    case kSized:
        break;
    default:
        return;
    }
    const uint32_t sp = call.sp(), font = call.reg(s0);
    if (call.reg64(s2) == 0)
    {
        ctx->pc = 0x1c4640u;
        bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
    }
    const uint32_t width = call.read<uint32_t>(sp + 8) << 4;
    const uint32_t height = call.read<uint32_t>(sp + 0xc) << 4;
    bozo::div(ctx->hi, ctx->lo, width, call.reg(s2));
    bozo::div(ctx->hi1, ctx->lo1, height, call.reg(s1));
    const uint32_t advance = static_cast<uint32_t>(ctx->lo), line = static_cast<uint32_t>(ctx->lo1);
    f[1] = bozo::ps2f::fromInt(advance);
    f[0] = bozo::ps2f::fromInt(line);
    call.write<uint16_t>(font + 0xc, static_cast<uint16_t>(line));
    call.write<uint16_t>(font + 0xe, static_cast<uint16_t>(advance));
    f[1] = bozo::fmul(ctx, f[1], f[20]);
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[20] = call.read<uint32_t>(sp + 0x50);
    f[21] = call.read<uint32_t>(sp + 0x58);
    f[2] = bozo::ps2f::toInt(f[1]);
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v0, f[2]);
    call.leave(v1, f[1]);
    call.write<uint16_t>(font + 0x8, static_cast<uint16_t>(f[2]));
    call.write<uint16_t>(font + 0xa, static_cast<uint16_t>(f[1]));
    call.close64(0x60, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1c45d0, 0x1c4610u, 0x1c4620u, 0x1c4628u, 0x1c4638u);

// void fontSetCursorAtColumnRow(int font, int column, int row): the cursor (+0x10 x, +0x12 y) and the line's start x
// (+0x14) put at column * advance (+0xe), row * line height (+0xc).
TMB_ROUTINE(0x1c4730, "fontSetCursorAtColumnRow__Fiii", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    auto *ctx = call.ctx;
    const uint32_t font = sym::fontInfo + (call.reg(a0) << 5);
    const uint32_t advance = call.read<uint16_t>(font + 0xe);
    const uint32_t line = call.read<uint16_t>(font + 0xc);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), advance));
    call.leave64(a2, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a2), line));
    call.write<uint16_t>(font + 0x10, static_cast<uint16_t>(call.reg(a1)));
    call.write<uint16_t>(font + 0x12, static_cast<uint16_t>(call.reg(a2)));
    call.write<uint16_t>(font + 0x14, static_cast<uint16_t>(call.reg(a1)));

    // The registers the original leaves.
    call.leave(v0, line);
    call.leave(v1, advance);
    call.leave(a0, font);
}

// void fontSetCursorAtRowColumn(int font, int row, int column): as fontSetCursorAtColumnRow with the arguments the
// other way round: x = column * advance (+0xe), y = row * line height (+0xc).
TMB_ROUTINE(0x1c4760, "fontSetCursorAtRowColumn__Fiii", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    auto *ctx = call.ctx;
    const uint32_t font = sym::fontInfo + (call.reg(a0) << 5);
    const uint32_t advance = call.read<uint16_t>(font + 0xe);
    const uint32_t line = call.read<uint16_t>(font + 0xc);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), advance));
    call.leave64(a1, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a1), line));
    call.write<uint16_t>(font + 0x10, static_cast<uint16_t>(call.reg(a2)));
    call.write<uint16_t>(font + 0x12, static_cast<uint16_t>(call.reg(a1)));
    call.write<uint16_t>(font + 0x14, static_cast<uint16_t>(call.reg(a2)));

    // The registers the original leaves.
    call.leave(v0, line);
    call.leave(v1, advance);
    call.leave(a0, font);
}

// void fontInitPacket(QwData *packet, _vramAddrs vram): the sprite packet's fixed head: a GIF tag (0x1000000000000008,
// A+D: 0xe at +0x8) and ten quadwords of GS register writes (the value, then the register number): +0x10 0 / 0x3f
// (TEXFLUSH); +0x20 TEX0_1 (6), built from the vram word in a1: the sign-extended 16-bit fields of
// (vram - 0x40) << 10 >> 16 (at bit 37) and (vram - 0x840) << 10 >> 16 (at bit 0), with 0x5dd408000 and bit 61;
// +0x30 0x61 / TEX1_1 (0x14); +0x40 0x3008d / TEST_1 (0x47); +0x50 0x8000000044 / ALPHA_1 (0x42); +0x60 0 / FBA_1
// (0x4a); +0x70 0 / PABE (0x49); +0x80 1 / PRMODECONT (0x1a); +0x90 the colour tag (0x2400000000000001, registers
// 0x10); +0xa0 PRIM 0x156 and RGBAQ (0x80, 0x80, 0x40, 0x80; Q 1.0). The quadword indices the builders patch:
// spriteTESTlocation 4, spriteFBAlocation 6, previousGifTagLocation 9 (type 1), spritePRIMlocation 10, EndContext 11.
TMB_ROUTINE(0x1c4ad8, "fontInitPacket__FP6QwData10_vramAddrs", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    constexpr uint32_t kOne = 0x3f800000;
    constexpr uint64_t kHeadTag = 0x1000000000000008ull, kColorTag = 0x2400000000000001ull;
    const uint32_t packet = call.reg(a0);
    const uint32_t vram = call.reg(a1);
    const uint64_t upper = bozo::sx32(static_cast<uint32_t>(static_cast<int32_t>((vram - 0x40u) << 10) >> 16));
    const uint64_t lower = bozo::sx32(static_cast<uint32_t>(static_cast<int32_t>((vram - 0x840u) << 10) >> 16));
    const uint64_t high = static_cast<uint64_t>(static_cast<int64_t>(upper << 48) >> 11) | 0x5dd408000ull;
    const uint64_t value = (static_cast<uint64_t>(static_cast<int64_t>(lower << 48) >> 48) | (1ull << 61)) | high;
    call.write<uint64_t>(packet + 0x8, 0xe);
    call.write<uint64_t>(packet + 0x18, 0x3f);
    call.write<uint64_t>(packet + 0x20, value);
    call.write<uint64_t>(packet + 0x28, 0x6);
    call.write<uint64_t>(packet + 0x30, 0x61);
    call.write<uint64_t>(packet + 0x38, 0x14);
    call.write<uint64_t>(packet + 0x10, 0);
    call.write<uint32_t>(sym::spriteTESTlocation, 4);
    call.write<uint64_t>(packet + 0x40, 0x3008d);
    call.write<uint64_t>(packet + 0x48, 0x47);
    call.write<uint64_t>(packet + 0x50, 0x8000000044ull);
    call.write<uint64_t>(packet + 0x58, 0x42);
    call.write<uint32_t>(sym::spriteFBAlocation, 6);
    call.write<uint64_t>(packet + 0x78, 0x49);
    call.write<uint64_t>(packet + 0x88, 0x1a);
    call.write<uint64_t>(packet + 0x68, 0x4a);
    call.write<uint64_t>(packet + 0x80, 1);
    call.write<uint64_t>(packet, kHeadTag);
    call.write<uint64_t>(packet + 0x60, 0);
    call.write<uint64_t>(packet + 0x70, 0);
    call.write<uint32_t>(sym::previousGifTagLocation, 9);
    call.write<uint32_t>(sym::previousGifTagType, 1);
    call.write<uint64_t>(packet + 0x90, kColorTag);
    call.write<uint64_t>(packet + 0x98, 0x10);
    call.write<uint32_t>(sym::spritePRIMlocation, 0xa);
    const uint32_t color = packet + 0xa0;
    call.write<uint64_t>(color, 0x156);
    call.write<uint32_t>(color + 0xc, kOne);
    call.write<uint8_t>(color + 0xa, 0x40);
    call.write<uint8_t>(color + 0xb, 0x80);
    call.write<uint8_t>(color + 0x8, 0x80);
    call.write<uint8_t>(color + 0x9, 0x80);
    call.write<uint32_t>(sym::EndContext, 0xb);

    // The registers the original leaves.
    call.leave(at, kOne);
    call.ctx->fu[0] = kOne;
    call.leave(v0, color);
    call.leave(v1, 0x80);
    call.leave(a1, 0x40);
    call.leave(a2, 0x10);
    call.leave64(a3, kHeadTag);
    call.leave(t0, 0x156);
    call.leave(t1, 0x4a);
    call.leave(t2, 1);
    call.leave(t3, 1);
    call.leave64(t4, kColorTag);
    call.leave(t5, 0xb);
}
TMB_WAITS(0x1c4ad8);
// void fontSpritePrint(int font, char *text): prints text with the font's state (fontInfo, 32 bytes each: +0xc line
// height, +0xe character width, +0x10 x, +0x12 y, +0x14 left margin, +0x1c centred). Control characters (table
// 0x4f2230 from 8): backspace steps x back, '\n' moves down a line and returns, '\v' only moves down, '\r' returns
// x to the margin (or, centred, to margin - fontStringWidth(rest) / 2), ' ' steps x on; others are drawn
// (fontBuildPrim(font, c, packetBuf)). Centring (+0x1c) is cleared at the end.
TMB_ROUTINE(0x1c47d8, "fontSpritePrint__FiPc", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontStringWidth = 0x1c4428, kFontBuildPrim = 0x1c4918, kAfterFontStringWidth = 0x1c4898, kAfterFontBuildPrim = 0x1c48ec, kNextChar = 0x1c4818
    };
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextChar:
        goto nextChar;
    case kAfterFontStringWidth:
        goto afterFontStringWidth;
    case kAfterFontBuildPrim:
        goto afterFontBuildPrim;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.leave(v0, 0x500000);
    call.leave(v0, call.reg(v0) + 0x4540);
    // fontInfo;
    call.move(s2, a0);
    call.move(s1, a1);
    call.leave(v1, call.reg(s2) << 5);
    call.leave(s0, call.reg(v1) + call.reg(v0));
    call.leave(a1, call.read<uint8_t>(call.reg(s1)));
    call.move(v0, a1);
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
        goto done;
    }
nextChar:
    call.leave(v0, call.reg(v0) - 0x8);
    call.leave(v0, call.reg(v0) << 24);
    call.leave(a0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24));
    call.leave(v1, call.reg64(a0) < 0x19ull);
    call.leave(v0, 0x4f0000);
    if (call.reg64(v1) == 0)
        goto draw;
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x2230);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x1c4860: goto backspace; case 0x1c48d4: goto draw; case 0x1c4870: goto newline; case 0x1c48bc: goto verticalTab; case 0x1c4880: goto carriageReturn; case 0x1c4848: goto space; default: break; }
        call.jumpGuest(target);
        return;
    }
space:
    call.leave(v1, call.read<uint16_t>((call.reg(s0) + 0x10)));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0xe)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint16_t>(call.reg(s0) + 0x10, call.reg(v1));
    goto next;
backspace:
    call.leave(v1, call.read<uint16_t>((call.reg(s0) + 0x10)));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0xe)));
    goto setX;
newline:
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0x12)));
    call.leave(v1, call.read<uint16_t>((call.reg(s0) + 0xc)));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint16_t>(call.reg(s0) + 0x12, call.reg(v0));
carriageReturn:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x1c));
    call.move(a0, s2);
    if (call.reg64(v0) == 0)
        goto toMargin;
    call.leave(s1, call.reg(s1) + 1);
    call.move(a1, s1);
    if (call.callGuest(8, kFontStringWidth, kAfterFontStringWidth)) return;
afterFontStringWidth:
    call.leave(v1, call.read<uint16_t>((call.reg(s0) + 0x14)));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 1));
setX:
    call.leave(v1, call.reg(v1) - call.reg(v0));
    call.write<uint16_t>(call.reg(s0) + 0x10, call.reg(v1));
    goto next;
toMargin:
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0x14)));
    call.leave(s1, call.reg(s1) + 1);
    call.write<uint16_t>(call.reg(s0) + 0x10, call.reg(v0));
    goto next;
verticalTab:
    call.leave(v1, call.read<uint16_t>((call.reg(s0) + 0x12)));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, call.read<uint16_t>((call.reg(s0) + 0xc)));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint16_t>(call.reg(s0) + 0x12, call.reg(v1));
    goto next;
draw:
    call.leave(a1, call.reg(a1) << 24);
    call.leave(a2, 0x500000);
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 24));
    call.leave(a2, call.reg(a2) + 0x4580);
    // packetBuf_504580;
    call.move(a0, s2);
    if (call.callGuest(8, kFontBuildPrim, kAfterFontBuildPrim)) return;
afterFontBuildPrim:
    call.leave(s1, call.reg(s1) + 1);
next:
    call.leave(v0, call.read<uint8_t>(call.reg(s1)));
    call.move(a1, v0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextChar)) return;
        goto nextChar;
    }
    call.write<uint32_t>(call.reg(s0) + 0x1c, 0);
done:
    return finish();
}
TMB_RESUMES(0x1c47d8, 0x1c4818u, 0x1c4898u, 0x1c48ecu);
