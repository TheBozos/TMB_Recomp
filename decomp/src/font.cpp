// TMB decompilation: font, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/FontInfo.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::FontInfo;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/QwData.h"
#include "frames/font.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::QwData;
using namespace tmb::decomp::frames;

// void fontSetCharSizesInSubPixels(int fontIndex, int charWidth, int charHeight, int spacingX, int spacingY)
TMB_ROUTINE(0x1c4700, "fontSetCharSizesInSubPixels__Fiiiii", leaf, v0)
{
    const uint32_t arg4 = call.arg(4);
    const uint32_t arg3 = call.arg(3);
    const uint32_t arg0 = call.arg(0);
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0xcu - 0xc)->lineHeight = static_cast<int16_t>((call.arg(2) + call.arg(4)));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0xeu - 0xe)->advance = static_cast<int16_t>((call.arg(1) + call.arg(3)));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x8u - 0x8)->charWidth = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0xau - 0xa)->charHeight = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(2))));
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
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x12u - 0x12)->penY = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>((call.arg(2) << 4))));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x10u - 0x10)->penX = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>((call.arg(1) << 4))));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x14u - 0x14)->lineStartX = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>((call.arg(1) << 4))));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
    call.leave(5, (arg1 << 4)); // a1
    call.leave(6, (arg2 << 4)); // a2
}

// void fontSetCursorAtSubPixel(int fontIndex, int penX, int penY)
TMB_ROUTINE(0x1c47b8, "fontSetCursorAtSubPixel__Fiii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x12u - 0x12)->penY = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(2))));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x10u - 0x10)->penX = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x14u - 0x14)->lineStartX = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
}

// int fontSetCharWidth(int fontIndex, int width)
TMB_ROUTINE(0x1c4380, "fontSetCharWidth__Fii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x4u - 0x4)->glyphSizeU = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(call.arg(1))));
    call.ret(0x504540u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
}

// int fontSetSpacing(int fontIndex, int spacing)
TMB_ROUTINE(0x1c4400, "fontSetSpacing__Fii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const uint16_t value = as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x8u - 0x8)->charWidth;
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0xeu - 0xe)->advance = static_cast<int16_t>((static_cast<uint32_t>(value) + (call.arg(1) << 4)));
    call.ret((static_cast<uint32_t>(value) + (call.arg(1) << 4)));

    // The registers the original leaves.
    call.leave(3, 0x504540u); // v1
    call.leave(4, ((arg0 << 5) + 0x504540u)); // a0
    call.leave(5, (arg1 << 4)); // a1
}

// int fontSetCharSizesInPixels(int fontIndex, int width, int height, int spacing, int lineSpacing)
TMB_ROUTINE(0x1c46c0, "fontSetCharSizesInPixels__Fiiiii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    const uint32_t arg2 = call.arg(2);
    const uint32_t arg3 = call.arg(3);
    const uint32_t arg4 = call.arg(4);
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0xcu - 0xc)->lineHeight = static_cast<int16_t>(((call.arg(2) + call.arg(4)) << 4));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0x8u - 0x8)->charWidth = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>((call.arg(1) << 4))));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0xau - 0xa)->charHeight = std::bit_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>((call.arg(2) << 4))));
    as<FontInfo>(((call.arg(0) << 5) + 0x504540u) + 0xeu - 0xe)->advance = static_cast<int16_t>(((call.arg(1) + call.arg(3)) << 4));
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
    const RegVar fontIndex{call, a0}; // a0, role 0
    const RegVar redValue{call, a1}; // a1, role 0
    const RegVar greenValue{call, a2}; // a2, role 0
    const RegVar blueValue{call, a3}; // a3, role 0
    const uint32_t font = sym::fontInfo + (fontIndex << 5);
    // type: font FontInfo
    call.leave(v0, sym::fontInfo);
    call.leave(v1, font);
    call.leave(t0, 0x80);
    as<FontInfo>(font)->alpha = 0x80;
    as<FontInfo>(font)->red = static_cast<uint8_t>(redValue);
    as<FontInfo>(font)->green = static_cast<uint8_t>(greenValue);
    as<FontInfo>(font)->blue = static_cast<uint8_t>(blueValue);
    call.jumpGuest(0x1c4118); // fontSetColorGifTag
}

// int fontStringWidth(int font, char *text): the width of the text's first line: its characters (up to a newline,
// strchr, else strlen) times the font's character width (fontInfo + 0xe, 32 bytes a font). s0 text, s1 font.
TMB_ROUTINE(0x1c4428, "fontStringWidth__FiPc", calls, v0)
{
    uint32_t advance;
    uint32_t advance2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kStrchr = 0x21d9fc, kStrlen = 0x21dde4, kFound = 0x1c444c, kMeasured = 0x1c4460
    };
    const RegVar lineLength{call, a0}; // a0, role 4
    const RegVar lineStart{call, s0}; // s0, role 1
    const RegVar fontId{call, s1}; // s1, role 1
    uint32_t lineText = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fontIndex = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        fontId.setFull(call.reg64(a0));
        fontIndex = fontId;
        lineStart.setFull(call.reg64(a1));
        lineText = lineStart;
        if (call.callGuest(8, kStrchr, kFound, {argIn64(a0, lineStart.full()), argIn(a1, '\n')}))
            return;
        [[fallthrough]];
    case kFound:
    {
        call.move(a0, v0);
        if (call.reg64(a0) == 0)
        {
            if (call.callGuest(8, kStrlen, kMeasured, {argIn64(a0, lineStart.full())}))
                return;
            goto measured;
        }
        const uint32_t font = sym::fontInfo + (fontIndex << 5);
        // type: font FontInfo
        call.leave(v1, font);
        lineLength = call.reg(a0) - lineText;
        advance = std::bit_cast<uint16_t>(as<FontInfo>(font)->advance);
        call.leave(v0, advance);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, lineLength, advance));
        return finish();
    }
    case kMeasured:
    measured:
    {
        call.leave(v1, sym::fontInfo);
        const uint32_t font = sym::fontInfo + (fontIndex << 5);
        // type: font FontInfo
        call.leave(a0, font);
        advance2 = std::bit_cast<uint16_t>(as<FontInfo>(font)->advance);
        call.leave(a1, advance2);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), advance2));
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
    const RegVar fontIndex{call, t2}; // t2, role 1
    const uint32_t packet = sym::packetBuf_504580;
    fontIndex.setFull(call.reg64(a0));
    uint32_t entry;
    if (sdata->previousGifTagType == kColorTag)
        entry = sdata->QuadCnt - 1;
    else
    {
        const uint32_t previous = sdata->previousGifTagLocation;
        const uint32_t count = sdata->QuadCnt;
        const uint16_t sprites = call.read<uint16_t>(sym::numFontSprites);
        call.write<uint16_t>(packet + (previous << 4), sprites);
        sdata->previousGifTagType = kColorTag;
        call.write<uint64_t>(packet + (count << 4), kGifTag);
        call.write<uint64_t>(packet + (count << 4) + 8, kRegs);
        sdata->numFontSprites = 0;
        sdata->previousGifTagLocation = count;
        entry = count + 1;
    }
    sdata->QuadCnt = entry;
    const uint32_t font = sym::fontInfo + (fontIndex << 5);
    const uint32_t slot = packet + (entry << 4);
    // type: slot QwData
    // type: font FontInfo
    const uint8_t alpha = as<FontInfo>(font)->alpha;
    const uint8_t red = as<FontInfo>(font)->red;
    const uint8_t green = as<FontInfo>(font)->green;
    const uint8_t blue = as<FontInfo>(font)->blue;
    as<QwData>(slot)->dword0 = kPrim;
    as<QwData>(slot)->word3 = kOne;
    as<QwData>(slot)->rgbaR = red;
    as<QwData>(slot)->rgbaG = green;
    as<QwData>(slot)->rgbaB = blue;
    as<QwData>(slot)->rgbaA = alpha;
    sdata->QuadCnt = entry + 1;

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
    const RegVar fontIndex{call, a0}; // a0, role 0
    const uint32_t font = sym::fontInfo + (fontIndex << 5);
    // type: font FontInfo
    const uint32_t red = as<FontInfo>(font)->red >> 1;
    const uint32_t green = as<FontInfo>(font)->green >> 1;
    const uint32_t blue = as<FontInfo>(font)->blue >> 1;
    as<FontInfo>(font)->alpha = 0x80;
    as<FontInfo>(font)->red = static_cast<uint8_t>(red);
    as<FontInfo>(font)->green = static_cast<uint8_t>(green);
    as<FontInfo>(font)->blue = static_cast<uint8_t>(blue);
    call.leave(v0, green);
    call.leave(v1, font);
    call.jumpGuest(kSetColorGifTag, {argIn(a1, blue), argIn(a2, red), argIn(a3, 0x80)});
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
    const RegVar fontIndex{call, a0}; // a0, role 0
    const uint32_t font = sym::fontInfo + (fontIndex << 5);
    // type: font FontInfo
    call.leave(v1, font);
    call.leave(a2, 0x80);
    call.leave(a1, 0xc0);
    call.leave(v0, 0xff);
    as<FontInfo>(font)->alpha = 0x80;
    as<FontInfo>(font)->red = 0xff;
    as<FontInfo>(font)->green = 0xc0;
    as<FontInfo>(font)->blue = 0x80;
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
    const uint32_t test = packet + (sdata->spriteTESTlocation << 4);
    const uint32_t fba = packet + (sdata->spriteFBAlocation << 4);
    const uint32_t prim = packet + (sdata->spritePRIMlocation << 4);
    // type: prim QwData
    // type: fba QwData
    // type: test QwData
    as<QwData>(test)->dword0 = kTest;
    as<QwData>(fba)->dword0 = 0;
    as<QwData>(prim)->dword0 = kPrim;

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
    const RegVar fontIndex{call, a0}; // a0, role 0
    const uint32_t packet = sym::packetBuf_504580;
    const uint32_t test = packet + (sdata->spriteTESTlocation << 4);
    const uint32_t fbaIndex = sdata->spriteFBAlocation;
    const uint64_t testValue = (fontIndex.full() << 4) | kTest;
    const uint32_t prim = packet + (sdata->spritePRIMlocation << 4);
    const uint32_t fba = packet + (fbaIndex << 4);
    // type: prim QwData
    // type: fba QwData
    // type: test QwData
    as<QwData>(test)->dword0 = testValue;
    as<QwData>(fba)->dword0 = 1;
    as<QwData>(prim)->dword0 = kPrim;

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
    call.jumpGuest(kSetColor, {argIn(a1, 0x80), argIn(a2, 0x80), argIn(a3, 0x40)});
}

// void fontSetSize(int font, int size): for font 0 or 1, its character width (+0x8) = size * 64 / 5 and height
// (+0xa) = size * 8. Other fonts are left alone. (The original's division-by-zero trap never fires: the divisor is 5.)
TMB_ROUTINE(0x1c4330, "fontSetSize__Fii", leaf, none)
{
    uint64_t lo;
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
    // type: info FontInfo
    call.leave(v0, sym::fontInfo);
    call.leave(v1, info);
    call.leave(a0, size << 3);
    as<FontInfo>(info)->charHeight = static_cast<uint16_t>(size << 3);
    lo = ctx->lo;
    call.leave64(a1, lo);
    as<FontInfo>(info)->charWidth = static_cast<uint16_t>(static_cast<uint32_t>(lo));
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
        call.jumpGuest(kSetSpacing, {argIn(a0, font), argIn(a1, space)});
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x10, {{ra, 0}});
        if (call.reg64(a0) == 0)
        {
            if (call.callGuest(8, kSetSize, kLarge, {argIn(a0, 0), argIn(a1, 0x10)}))
                return;
            return spacing(0, 2);
        }
        call.leave(v0, 1);
        if (call.reg64(a0) == 1)
        {
            if (call.callGuest(8, kSetSize, kSmall, {argIn(a0, 1), argIn(a1, 0xc)}))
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
    const RegVar textWidth{call, v0}; // v0, role 2
    const RegVar fontEntry{call, s0}; // s0, role 1
    uint32_t fontInfoSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kMeasured)
    {
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        {
            const uint64_t font2 = call.reg64(a0);
            const uint32_t fontInfo = sym::fontInfo + (static_cast<uint32_t>(font2) << 5);
            const uint64_t text = call.reg64(a1);
            as<FontInfo>(fontInfo)->centred = 1;
            call.leave(v0, 1);
            fontEntry = fontInfo;
            fontInfoSaved = fontEntry;
            call.leave64(s1, font2);
            call.leave64(s2, text);
        }
        if (call.callGuest(8, kStringWidth, kMeasured))
            return;
    }
    const uint32_t font = fontInfoSaved;
    // type: font FontInfo
    const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(textWidth) >> 1);
    const uint32_t x = as<FontInfo>(font)->lineStartX - half;
    call.leave(v0, half);
    call.leave(v1, x);
    call.move(a0, s1);
    call.move(a1, s2);
    as<FontInfo>(font)->penX = static_cast<uint16_t>(x);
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
    uint32_t charWidth;
    uint32_t charHeight;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kGetCurView = 0x1fd230, kGetCenter = 0x1fddb0, kGetWH = 0x1fddd8,
        kView = 0x1c4610, kCentre = 0x1c4620, kView2 = 0x1c4628, kSized = 0x1c4638
    };
    const RegVar fontIndex{call, a0}; // a0, role 0
    const RegVar fontEntry{call, s0}; // s0, role 1
    const RegVar rowCount{call, s1}; // s1, role 1
    const RegVar columnCount{call, s2}; // s2, role 1
    uint32_t fontRecord = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t rows = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t columns = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &widthScale = f[12]; // f12, role 0
    uint32_t &heightScale = f[13]; // f13, role 0
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s0, 0x10}, {s2, 0x30}, {s1, 0x20}, {ra, 0x40}});
        call.leave(v0, sym::fontInfo);
        fontEntry = sym::fontInfo + (fontIndex << 5);
        fontRecord = fontEntry;
        as<FontSetCharSizesToFitScreenFrame>(call.sp())->savedF21 = f[21];
        columnCount.setFull(call.reg64(a1));
        columns = columnCount;
        as<FontSetCharSizesToFitScreenFrame>(call.sp())->savedF20 = f[20];
        rowCount.setFull(call.reg64(a2));
        rows = rowCount;
        f[20] = widthScale;
        f[21] = heightScale;
        if (call.callGuest(8, kGetCurView, kView))
            return;
        [[fallthrough]];
    case kView:
        if (call.callGuest(8, kGetCenter, kCentre, {argIn64(a0, call.reg64(v0)), argIn(a1, call.sp()), argIn(a2, call.sp() | 4)}))
            return;
        [[fallthrough]];
    case kCentre:
        if (call.callGuest(8, kGetCurView, kView2))
            return;
        [[fallthrough]];
    case kView2:
        if (call.callGuest(8, kGetWH, kSized, {argIn64(a0, call.reg64(v0)), argIn(a1, call.sp() | 8), argIn(a2, call.sp() | 0xc)}))
            return;
        [[fallthrough]];
    case kSized:
        break;
    default:
        return;
    }
    const uint32_t sp = call.sp(), font = fontRecord;
    if (columnCount.full() == 0)
    {
        ctx->pc = 0x1c4640u;
        bozo_break(call.ram, ctx, call.rt, 0x7u); // the original's division-by-zero trap
    }
    const uint32_t width = as<FontSetCharSizesToFitScreenFrame>(sp)->viewWidth << 4;
    const uint32_t height = as<FontSetCharSizesToFitScreenFrame>(sp)->viewHeight << 4;
    bozo::div(ctx->hi, ctx->lo, width, columns);
    bozo::div(ctx->hi1, ctx->lo1, height, rows);
    const uint32_t advance = static_cast<uint32_t>(ctx->lo), line = static_cast<uint32_t>(ctx->lo1);
    {
        const uint32_t advanceFloat = bozo::ps2f::fromInt(advance);
        const uint32_t lineFloat = bozo::ps2f::fromInt(line);
        call.write<uint16_t>(font + 0xc, static_cast<uint16_t>(line));
        call.write<uint16_t>(font + 0xe, static_cast<uint16_t>(advance));
        const uint32_t charWidthFloat = bozo::fmul(ctx, advanceFloat, f[20]);
        const uint32_t charHeightFloat = bozo::fmul(ctx, lineFloat, f[21]);
        const uint32_t savedF20 = as<FontSetCharSizesToFitScreenFrame>(sp)->savedF20;
        const uint32_t savedF21 = as<FontSetCharSizesToFitScreenFrame>(sp)->savedF21;
        charWidth = bozo::ps2f::toInt(charWidthFloat);
        charHeight = bozo::ps2f::toInt(charHeightFloat);
        f[0] = charHeightFloat;
        f[1] = charHeight;
        f[2] = charWidth;
        f[20] = savedF20;
        f[21] = savedF21;
    }
    call.leave(v0, charWidth);
    call.leave(v1, charHeight);
    call.write<uint16_t>(font + 0x8, static_cast<uint16_t>(charWidth));
    call.write<uint16_t>(font + 0xa, static_cast<uint16_t>(charHeight));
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
    const RegVar fontIndex{call, a0}; // a0, role 0
    const RegVar columnIndex{call, a1}; // a1, role 0
    const RegVar cursorX{call, a1}; // a1, role 1
    const RegVar rowIndex{call, a2}; // a2, role 0
    const RegVar cursorY{call, a2}; // a2, role 1
    auto *ctx = call.ctx;
    const uint32_t font = sym::fontInfo + (fontIndex << 5);
    // type: font FontInfo
    const uint32_t advance = std::bit_cast<uint16_t>(as<FontInfo>(font)->advance);
    const uint32_t line = std::bit_cast<uint16_t>(as<FontInfo>(font)->lineHeight);
    cursorX.setFull(bozo::mult(ctx->hi, ctx->lo, columnIndex, advance));
    cursorY.setFull(bozo::mult(ctx->hi1, ctx->lo1, rowIndex, line));
    as<FontInfo>(font)->penX = static_cast<uint16_t>(cursorX);
    as<FontInfo>(font)->penY = static_cast<uint16_t>(cursorY);
    as<FontInfo>(font)->lineStartX = static_cast<uint16_t>(cursorX);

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
    const RegVar fontIndex{call, a0}; // a0, role 0
    const RegVar rowIndex{call, a1}; // a1, role 0
    const RegVar cursorY{call, a1}; // a1, role 1
    const RegVar columnIndex{call, a2}; // a2, role 0
    const RegVar cursorX{call, a2}; // a2, role 1
    auto *ctx = call.ctx;
    const uint32_t font = sym::fontInfo + (fontIndex << 5);
    // type: font FontInfo
    const uint32_t advance = std::bit_cast<uint16_t>(as<FontInfo>(font)->advance);
    const uint32_t line = std::bit_cast<uint16_t>(as<FontInfo>(font)->lineHeight);
    cursorX.setFull(bozo::mult(ctx->hi, ctx->lo, columnIndex, advance));
    cursorY.setFull(bozo::mult(ctx->hi1, ctx->lo1, rowIndex, line));
    as<FontInfo>(font)->penX = static_cast<uint16_t>(cursorX);
    as<FontInfo>(font)->penY = static_cast<uint16_t>(cursorY);
    as<FontInfo>(font)->lineStartX = static_cast<uint16_t>(cursorX);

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
    const uint32_t qwData = call.arg(0);
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    constexpr uint32_t kOne = 0x3f800000;
    constexpr uint64_t kHeadTag = 0x1000000000000008ull, kColorTag = 0x2400000000000001ull;
    const uint32_t packet = qwData;
    const uint32_t vram = call.reg(a1);
    const uint64_t upper = bozo::sx32(static_cast<uint32_t>(static_cast<int32_t>((vram - 0x40u) << 10) >> 16));
    const uint64_t lower = bozo::sx32(static_cast<uint32_t>(static_cast<int32_t>((vram - 0x840u) << 10) >> 16));
    const uint64_t high = static_cast<uint64_t>(static_cast<int64_t>(upper << 48) >> 11) | 0x5dd408000ull;
    const uint64_t tex0Value = (static_cast<uint64_t>(static_cast<int64_t>(lower << 48) >> 48) | (1ull << 61)) | high;
    as<QwData>(packet)->dword1 = 0xe;
    call.write<uint64_t>(packet + 0x18, 0x3f);
    call.write<uint64_t>(packet + 0x20, tex0Value);
    call.write<uint64_t>(packet + 0x28, 0x6);
    call.write<uint64_t>(packet + 0x30, 0x61);
    call.write<uint64_t>(packet + 0x38, 0x14);
    call.write<uint64_t>(packet + 0x10, 0);
    sdata->spriteTESTlocation = 4;
    call.write<uint64_t>(packet + 0x40, 0x3008d);
    call.write<uint64_t>(packet + 0x48, 0x47);
    call.write<uint64_t>(packet + 0x50, 0x8000000044ull);
    call.write<uint64_t>(packet + 0x58, 0x42);
    sdata->spriteFBAlocation = 6;
    call.write<uint64_t>(packet + 0x78, 0x49);
    call.write<uint64_t>(packet + 0x88, 0x1a);
    call.write<uint64_t>(packet + 0x68, 0x4a);
    call.write<uint64_t>(packet + 0x80, 1);
    as<QwData>(packet)->dword0 = kHeadTag;
    call.write<uint64_t>(packet + 0x60, 0);
    call.write<uint64_t>(packet + 0x70, 0);
    sdata->previousGifTagLocation = 9;
    sdata->previousGifTagType = 1;
    call.write<uint64_t>(packet + 0x90, kColorTag);
    call.write<uint64_t>(packet + 0x98, 0x10);
    sdata->spritePRIMlocation = 0xa;
    const uint32_t color = packet + 0xa0;
    call.write<uint64_t>(color, 0x156);
    call.write<uint32_t>(color + 0xc, kOne);
    call.write<uint8_t>(color + 0xa, 0x40);
    call.write<uint8_t>(color + 0xb, 0x80);
    call.write<uint8_t>(color + 0x8, 0x80);
    call.write<uint8_t>(color + 0x9, 0x80);
    sdata->EndContext = 0xb;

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
    uint32_t centred2;
    uint32_t textChar;
    uint32_t centred;
    uint32_t fontInfo2;
    uint32_t isControl;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontStringWidth = 0x1c4428, kFontBuildPrim = 0x1c4918, kAfterFontStringWidth = 0x1c4898, kAfterFontBuildPrim = 0x1c48ec, kNextChar = 0x1c4818
    };
    const RegVar textWidth{call, v0}; // v0, role 8
    const RegVar textByte{call, v0}; // v0, role 13
    const RegVar fontEntry{call, s0}; // s0, role 1
    const RegVar textAt{call, s1}; // s1
    uint32_t textCursor = textAt; // what s1 holds (a resume re-enters here)
    uint32_t fontInfo2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        // fontInfo;
        const uint64_t font2 = call.reg64(a0);
        const uint64_t text = call.reg64(a1);
        const uint32_t fontOffset = static_cast<uint32_t>(font2) << 5;
        fontInfo2 = fontOffset + sym::fontInfo.address;
        textChar = call.read<uint8_t>(static_cast<uint32_t>(text));
        call.leave(v0, textChar);
        call.leave(v1, fontOffset);
        call.leave(a1, textChar);
        fontEntry = fontInfo2;
        fontInfo2Saved = fontEntry;
        textAt.setFull(text);
        textCursor = textAt;
        call.leave64(s2, font2);
    }
    if (wide(textChar) == 0)
    {
        as<FontInfo>(fontInfo2)->centred = 0;
        goto done;
    }
nextChar:
    {
        const uint32_t charMinus8 = call.reg(v0) - 0x8;
        const uint32_t controlHigh = charMinus8 << 24;
        const uint32_t controlCode = static_cast<uint32_t>(static_cast<int32_t>(controlHigh) >> 24);
        isControl = wide(controlCode) < 0x19ull;
        call.leave(v0, 0x4f0000);
        call.leave(v1, isControl);
        call.leave(a0, controlCode);
    }
    if (wide(isControl) == 0)
        goto draw;
    {
        const uint32_t controlOffset = call.reg(a0) << 2;
        const uint32_t jumpTableBase = call.reg(v0) + 0x2230;
        const uint32_t fontInfo3 = controlOffset + jumpTableBase;
        centred = as<FontInfo>(fontInfo3 - 0x1c)->centred;
        call.leave(v0, jumpTableBase);
        call.leave(v1, fontInfo3);
        call.leave(a0, centred);
    }
    {
        const uint32_t target = centred;
        switch (target) { case 0x1c4860: goto backspace; case 0x1c48d4: goto draw; case 0x1c4870: goto newline; case 0x1c48bc: goto verticalTab; case 0x1c4880: goto carriageReturn; case 0x1c4848: goto space; default: break; }
        call.jumpGuest(target);
        return;
    }
space:
    {
        const uint32_t penX = as<FontInfo>(fontInfo2Saved)->penX;
        const uint32_t nextText = textCursor + 1;
        const uint32_t advance = std::bit_cast<uint16_t>(as<FontInfo>(fontInfo2Saved)->advance);
        const uint32_t penX2 = penX + advance;
        as<FontInfo>(fontInfo2Saved)->penX = penX2;
        call.leave(v0, advance);
        call.leave(v1, penX2);
        textAt = nextText;
        textCursor = textAt;
    }
    goto next;
backspace:
    call.leave(v1, std::bit_cast<uint16_t>(as<FontInfo>(fontInfo2Saved + 0x4)->lineHeight));
    textAt = textCursor + 1;
    textCursor = textAt;
    call.leave(v0, std::bit_cast<uint16_t>(as<FontInfo>(fontInfo2Saved + 0x2)->lineHeight));
    goto setX;
newline:
    {
        const uint32_t penY = as<FontInfo>(fontInfo2Saved)->penY;
        const uint32_t lineHeight = std::bit_cast<uint16_t>(as<FontInfo>(fontInfo2Saved)->lineHeight);
        const uint32_t penY3 = penY + lineHeight;
        as<FontInfo>(fontInfo2Saved)->penY = penY3;
        call.leave(v1, lineHeight);
    }
carriageReturn:
    centred2 = as<FontInfo>(fontInfo2Saved)->centred;
    call.leave(v0, centred2);
    call.move(a0, s2);
    if (wide(centred2) == 0)
        goto toMargin;
    textAt = textCursor + 1;
    textCursor = textAt;
    if (call.callGuest(8, kFontStringWidth, kAfterFontStringWidth, {argIn64(a1, textAt.full())})) return;
afterFontStringWidth:
    call.leave(v1, as<FontInfo>(fontInfo2Saved)->lineStartX);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(textWidth) >> 1));
setX:
    call.leave(v1, call.reg(v1) - call.reg(v0));
    as<FontInfo>(fontInfo2Saved)->penX = call.reg(v1);
    goto next;
toMargin:
    // type: s0 FontInfo
    {
        const uint32_t lineStartX = as<FontInfo>(fontInfo2Saved)->lineStartX;
        const uint32_t nextText2 = textCursor + 1;
        as<FontInfo>(fontInfo2Saved)->penX = lineStartX;
        call.leave(v0, lineStartX);
        textAt = nextText2;
        textCursor = textAt;
    }
    goto next;
verticalTab:
    // type: s0 FontInfo
    {
        const uint32_t penY2 = as<FontInfo>(fontInfo2Saved)->penY;
        const uint32_t nextText3 = textCursor + 1;
        const uint32_t lineHeight2 = std::bit_cast<uint16_t>(as<FontInfo>(fontInfo2Saved)->lineHeight);
        const uint32_t penY4 = penY2 + lineHeight2;
        as<FontInfo>(fontInfo2Saved)->penY = penY4;
        call.leave(v0, lineHeight2);
        call.leave(v1, penY4);
        textAt = nextText3;
        textCursor = textAt;
    }
    goto next;
draw:
    {
        const uint32_t charHigh = call.reg(a1) << 24;
        const uint32_t charSigned = static_cast<uint32_t>(static_cast<int32_t>(charHigh) >> 24);
        // packetBuf_504580;
        const uint64_t font = call.reg64(s2);
        if (call.callGuest(8, kFontBuildPrim, kAfterFontBuildPrim, {argIn64(a0, font), argIn(a1, charSigned), argIn(a2, sym::packetBuf_504580.address)})) return;
    }
afterFontBuildPrim:
    textAt = textCursor + 1;
    textCursor = textAt;
next:
    textByte = call.read<uint8_t>(textCursor);
    call.move(a1, v0);
    if (textByte.full() != 0)
    {
        if (call.checkpoint(32, kNextChar)) return;
        goto nextChar;
    }
    as<FontInfo>(fontInfo2Saved)->centred = 0;
done:
    return finish();
}
TMB_RESUMES(0x1c47d8, 0x1c4818u, 0x1c4898u, 0x1c48ecu);
// void fontSpritePrintXY(int font, int x, int y, char *text): prints text at (x, y) with font (fontInfo records,
// 0x20 bytes each): the record's +0x10 (x) and +0x14 (the line start x) = x * 16, +0x12 (y) = y * 16 (12.4 fixed
// point), +0x1c (centred) = 0; then tail jump fontSpritePrint(font, text).
TMB_ROUTINE(0x1c44a8, "fontSpritePrintXY__FiiiPc", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kFontSpritePrint = 0x1c47d8
    };
    const RegVar fontIndex{call, a0}; // a0, role 0
    const RegVar screenX{call, a1}; // a1, role 0
    const RegVar screenY{call, a2}; // a2, role 0
    {
        const uint32_t fontOffset = fontIndex << 5;
        const uint32_t fontInfoBase = sym::fontInfo;
        const uint32_t penX = screenX << 4;
        const uint32_t fontInfo = fontOffset + fontInfoBase;
        const uint32_t penY = screenY << 4;
        as<FontInfo>(fontInfo)->penX = penX;
        const uint64_t text = call.reg64(a3);
        as<FontInfo>(fontInfo)->penY = penY;
        as<FontInfo>(fontInfo)->centred = 0;
        as<FontInfo>(fontInfo)->lineStartX = penX;
        call.leave(v0, fontInfoBase);
        call.leave(v1, fontInfo);
        call.jumpGuest(kFontSpritePrint, {argIn64(a1, text), argIn(a2, penY), argIn(t0, penX)});
    }
    return;
}
TMB_PORT_ORIGINAL(0x1c44a8);

// void fontSpritePrintCenteredXY(int font, int x, int y, char *text): prints text centred on x: the record
// (fontInfo + font * 0x20) gets +0x1c (centred) = 1, then fontStringWidth(font, text) = w (12.4 fixed point) and
// +0x14 (line start x) = x * 16, +0x12 (y) = y * 16, +0x10 (x) = x * 16 - w / 2; tail jump fontSpritePrint(font,
// text). s3 font, s1 the record, s0 x, s2 y, s4 text.
TMB_ROUTINE(0x1c44d8, "fontSpritePrintCenteredXY__FiiiPc", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontStringWidth = 0x1c4428, kFontSpritePrint = 0x1c47d8, kMeasured = 0x1c4524
    };
    const RegVar textWidth{call, v0}; // v0, role 2
    const RegVar fontEntry{call, s1}; // s1, role 1
    uint32_t fontInfoSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x60, {{s3, 0x30}, {s1, 0x10}, {s4, 0x40}, {s0, 0}, {s2, 0x20}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMeasured:
        goto measured;
    default:
        return;
    }
    call.open64(0x60, {{s3, 0x30}, {s1, 0x10}, {s4, 0x40}, {s0, 0}, {s2, 0x20}, {ra, 0x50}});
    {
        const uint32_t fontInfoBase = sym::fontInfo;
        const uint64_t font = call.reg64(a0);
        const uint32_t fontOffset = static_cast<uint32_t>(font) << 5;
        const uint32_t fontInfo = fontOffset + fontInfoBase;
        const uint64_t text = call.reg64(a3);
        const uint64_t xWide = call.reg64(a1);
        const uint64_t yWide = call.reg64(a2);
        as<FontInfo>(fontInfo)->centred = 1u;
        call.leave(v0, 1);
        call.leave64(a1, text);
        call.leave64(s0, xWide);
        fontEntry = fontInfo;
        fontInfoSaved = fontEntry;
        call.leave64(s2, yWide);
        call.leave64(s3, font);
        call.leave64(s4, text);
    }
    if (call.callGuest(8, kFontStringWidth, kMeasured)) return;
measured:
    {
        const uint32_t lineStartX = call.reg(s0) << 4;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(textWidth) >> 1);
        const uint32_t penX = lineStartX - halfWidth;
        const uint32_t penY = call.reg(s2) << 4;
        as<FontInfo>(fontInfoSaved)->lineStartX = lineStartX;
        const uint64_t fontArg = call.reg64(s3);
        as<FontInfo>(fontInfoSaved)->penY = penY;
        const uint64_t textArg = call.reg64(s4);
        as<FontInfo>(fontInfoSaved)->penX = penX;
        call.leave(v0, penX);
        call.leave64(a0, fontArg);
        call.leave64(a1, textArg);
        call.leave(s0, lineStartX);
        call.leave(s2, penY);
    }
    finish();
    call.jumpGuest(kFontSpritePrint);
    return;
}
TMB_RESUMES(0x1c44d8, 0x1c4524u);
TMB_PORT_ORIGINAL(0x1c44d8);

// void fontInit(_vramAddrs addrs): sets up the two fonts (fontInfo, 0x20 bytes each): for each, +0 = 0x100 (font
// 1; font 0's +0 is set before fontFirstFrame = 1), +2 = 0x100, +4 = 0xc0, +6 = 0xf0, +0x16 = 0x1400, the
// position +0x10/+0x12/+0x14 and +0x1c cleared, then fontSetDefaultColor(n) and fontSetDefaultSize(n). Then the
// texture and CLUT uploads: sceGsSetDefLoadImage(&fontLoadImage, (addrs - 0x840) / 64, 2, 0x14 (PSMT4), 0, 0,
// 0x80, 0x80) and sceGsSetDefLoadImage(&fontLoadClut, (addrs - 0x40) / 64, 1, 0 (PSMCT32), 0, 0, 8, 2) (each
// quotient as a 16-bit value), fontInitPacket(packetBuf_504580, addrs), and QuadCnt = EndContext.
// s0 the font record (then the CLUT block), s1 0x100, s2 addrs, s3 0xc0, s4 0xf0, s5 0x1400.
TMB_ROUTINE(0x1c3e48, "fontInit__F10_vramAddrs", calls, none)
{
    uint32_t endContext;
    uint32_t addrNonNegative;
    uint32_t textureOffset;
    uint32_t offsetNonNegative;
    uint32_t addrsSavedMinus64;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFontSetDefaultColor = 0x1c4320, kFontSetDefaultSize = 0x1c4398, kFontInitPacket = 0x1c4ad8, kSceGsSetDefLoadImage = 0x203f30, kFont0Colored = 0x1c3eb8, kFont0Sized = 0x1c3ec4, kFont1Colored = 0x1c3ef0, kFont1Sized = 0x1c3ef8, kTextureSet = 0x1c3f50, kClutSet = 0x1c3f78, kPacketReady = 0x1c3f88
    };
    const RegVar fontEntry{call, s0}; // s0, role 1,2
    const RegVar addrBlockAt{call, s0}; // s0, role 5
    const RegVar vramAddrs{call, s2}; // s2, role 1
    uint32_t cellStep = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t glyphWidth = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t glyphHeight = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t limitValue = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t addrsSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x70, {{s1, 0x10}, {s0, 0}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFont0Colored:
        goto font0Colored;
    case kFont0Sized:
        goto font0Sized;
    case kFont1Colored:
        goto font1Colored;
    case kFont1Sized:
        goto font1Sized;
    case kTextureSet:
        goto textureSet;
    case kClutSet:
        goto clutSet;
    case kPacketReady:
        goto packetReady;
    default:
        return;
    }
    call.open64(0x70, {{s1, 0x10}, {s0, 0}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {ra, 0x60}});
    {
        as<FontInfo>(0x500000u + 0x4540)->cellStepU = 0x100u; // fontInfo
        const uint64_t addrs = call.reg64(a0);
        sdata->fontFirstFrame = 1u;
        as<FontInfo>(sym::fontInfo.address)->cellStepV = 0x100u;
        as<FontInfo>(sym::fontInfo.address)->glyphSizeU = 0xc0u;
        as<FontInfo>(sym::fontInfo.address)->glyphSizeV = 0xf0u;
        as<FontInfo>(sym::fontInfo.address)->initLimit = 0x1400u;
        as<FontInfo>(sym::fontInfo.address)->penX = 0;
        as<FontInfo>(sym::fontInfo.address)->penY = 0;
        as<FontInfo>(sym::fontInfo.address)->lineStartX = 0;
        as<FontInfo>(sym::fontInfo.address)->centred = 0;
        call.leave(v0, 1);
        call.leave(a0, 0);
        fontEntry = sym::fontInfo.address;
        call.leave(s1, 0x100);
        cellStep = call.reg(s1);
        vramAddrs.setFull(addrs);
        addrsSaved = vramAddrs;
        call.leave(s3, 0xc0);
        glyphWidth = call.reg(s3);
        call.leave(s4, 0xf0);
        glyphHeight = call.reg(s4);
        call.leave(s5, 0x1400);
        limitValue = call.reg(s5);
    }
    if (call.callGuest(8, kFontSetDefaultColor, kFont0Colored)) return;
font0Colored:
    fontEntry = fontEntry + 0x20;
    if (call.callGuest(8, kFontSetDefaultSize, kFont0Sized, {argIn(a0, 0)})) return;
font0Sized:
    as<FontInfo>(fontEntry)->cellStepV = cellStep;
    call.leave(a0, 1);
    as<FontInfo>(fontEntry)->glyphSizeU = glyphWidth;
    as<FontInfo>(fontEntry)->glyphSizeV = glyphHeight;
    as<FontInfo>(fontEntry)->initLimit = limitValue;
    as<FontInfo>(fontEntry)->cellStepU = cellStep;
    as<FontInfo>(fontEntry)->centred = 0;
    as<FontInfo>(fontEntry)->penX = 0;
    as<FontInfo>(fontEntry)->penY = 0;
    as<FontInfo>(fontEntry)->lineStartX = 0;
    if (call.callGuest(8, kFontSetDefaultColor, kFont1Colored)) return;
font1Colored:
    if (call.callGuest(8, kFontSetDefaultSize, kFont1Sized, {argIn(a0, 1)})) return;
font1Sized:
    {
        textureOffset = addrsSaved - 0x840;
        addrNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(textureOffset));
        addrsSavedMinus64 = addrsSaved - 0x40;
        offsetNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(addrsSavedMinus64));
        const uint32_t clutOffset = addrsSaved - 0x801;
        const uint32_t addrsSavedMinus1 = addrsSaved - 0x1;
        call.leave(v0, offsetNonNegative);
        call.leave(v1, addrsSavedMinus64);
        call.leave(a0, addrNonNegative);
        call.leave(a1, clutOffset);
        call.leave(a2, textureOffset);
        call.leave(s0, addrsSavedMinus1);
    }
    if (wide(addrNonNegative) != 0)
        call.leave64(a1, wide(textureOffset));
    if (wide(offsetNonNegative) != 0)
        call.leave64(s0, wide(addrsSavedMinus64));
    {
        const uint32_t clutShifted = call.reg(a1) << 10;
        const uint32_t addrShifted = call.reg(s0) << 10;
        const uint32_t addrBlock = static_cast<uint32_t>(static_cast<int32_t>(addrShifted) >> 16);
        const uint32_t clutBlock = static_cast<uint32_t>(static_cast<int32_t>(clutShifted) >> 16);
        call.leave(a0, sym::fontLoadImage.address);
        call.leave(a1, clutBlock);
        call.leave(a2, 2);
        call.leave(a3, 0x14);
        call.leave(t0, 0);
        call.leave(t1, 0);
        call.leave(t2, 0x80);
        call.leave(t3, 0x80);
        addrBlockAt = addrBlock;
    }
    if (call.callGuest(8, kSceGsSetDefLoadImage, kTextureSet)) return;
textureSet:
    if (call.callGuest(8, kSceGsSetDefLoadImage, kClutSet, {argIn64(a1, addrBlockAt.full()), argIn(a0, sym::fontLoadClut), argIn(a2, 1), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0), argIn(t2, 8), argIn(t3, 2)})) return;
clutSet:
    if (call.callGuest(8, kFontInitPacket, kPacketReady, {argIn(a0, sym::packetBuf_504580), argIn64(a1, vramAddrs.full())})) return;
packetReady:
    endContext = sdata->EndContext;
    call.leave(v0, endContext);
    sdata->QuadCnt = endContext;
    return finish();
}
TMB_RESUMES(0x1c3e48, 0x1c3eb8u, 0x1c3ec4u, 0x1c3ef0u, 0x1c3ef8u, 0x1c3f50u, 0x1c3f78u, 0x1c3f88u);
TMB_PORT_ORIGINAL(0x1c3e48);
TMB_WAITS(0x1c3e48);

// void fontBuildPrim(int font, char c, QwData *packet): adds one character sprite for font (record fontInfo +
// font * 0x20) at packet[QuadCnt]. The screen origin in 12.4 fixed point: viewGetCenter(viewGetCurView(), &cx
// sp+0, &cy sp+4), viewGetWH(viewGetCurView(), &w sp+8, &h sp+0xc), ox = cx * 16 - w * 8, oy = cy * 16 - h * 8.
// Lower case letters ('a'..'z') are taken as upper case. Unless the last GIF tag was a font one
// (previousGifTagType 2): a GIF tag (REGLIST of 4: UV, XYZ3, UV, XYZ2 = 0x53d3, NLOOP 1), previousGifTagType = 2,
// previousGifTagLocation = QuadCnt, QuadCnt++. The glyph g = c - '!' sits in an 8-wide grid: u = (g & 7) * +0
// + 8, v = (g >> 3) * +2 + 8 (the two multiplies on HI/LO and HI1/LO1). Quadword 1: UV (u, v), XYZ3 (+0x10 + ox,
// +0x12 + oy, z 0xffffff); quadword 2: UV (u + +4, v + +6), XYZ2 (x + +8, y + +0xa, z 0xffffff). QuadCnt += 2,
// numFontSprites++, and the pen +0x10 moves on by the advance +0xe.
// s0 the record, s1 c, s2 packet; t6/t5 ox/oy, a3/t0 u/v, a1/a2 x/y.
TMB_ROUTINE(0x1c4918, "fontBuildPrim__FicP6QwData", calls, none)
{
    uint32_t previousGifTagType;
    uint32_t quadCnt5;
    uint32_t glyphRow;
    uint32_t isLowerCase;
    uint32_t cellStepU;
    uint32_t cellStepV;
    uint32_t quadCnt;
    uint32_t glyphColumn;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetCurView = 0x1fd230, kFontTagType = 2, kTagRegs = 0x53d3, kSpriteZ = 0xffffff, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kGotView = 0x1c494c, kGotCenter = 0x1c495c, kGotViewAgain = 0x1c4964, kGotSize = 0x1c4974, kTag = 0x1c49b4, kSprite = 0x1c49f4
    };
    const RegVar curView{call, v0}; // v0, role 2,4
    const RegVar fontIndex{call, a0}; // a0, role 0
    const RegVar character{call, a1}; // a1, role 0
    const RegVar glyphUBase{call, a3}; // a3, role 6
    const RegVar glyphVBase{call, t0}; // t0, role 6
    const RegVar primPacket{call, s2}; // s2, role 1
    const RegVar charCode{call, s1}; // s1
    uint32_t glyphChar = charCode; // what s1 holds (a resume re-enters here)
    uint32_t packetWideSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fontInfo = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kGotView:
        goto gotView;
    case kGotCenter:
        goto gotCenter;
    case kGotViewAgain:
        goto gotViewAgain;
    case kGotSize:
        goto gotSize;
    case kTag:
        goto tag;
    case kSprite:
        goto sprite;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
    {
        {
            const uint32_t charHigh = character << 24;
            const uint32_t fontOffset = fontIndex << 5;
            const uint32_t fontInfoBase = sym::fontInfo;
            const uint32_t charSigned = static_cast<uint32_t>(static_cast<int32_t>(charHigh) >> 24);
            const uint32_t fontRecord = fontOffset + fontInfoBase;
            const uint64_t packet = call.reg64(a2);
            fontInfo = fontRecord;
            const uint64_t packetWide = packet;
            call.leave(v0, fontInfoBase);
            call.leave(a0, fontOffset);
            call.leave(a1, charHigh);
            call.leave(s0, fontRecord);
            charCode = charSigned;
            glyphChar = charCode;
            primPacket.setFull(packetWide);
            packetWideSaved = primPacket;
        }
    }
    if (call.callGuest(8, kViewGetCurView, kGotView)) return;
gotView:
    if (call.callGuest(8, kViewGetCenter, kGotCenter, {argIn64(a0, curView.full()), argIn64(a1, call.reg64(sp)), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
gotCenter:
     if (call.callGuest(8, kViewGetCurView, kGotViewAgain)) return;
gotViewAgain:
    if (call.callGuest(8, kViewGetWH, kGotSize, {argIn64(a0, curView.full()), argIn64(a1, call.reg64(sp) | 0x8ull), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
gotSize:
    {
        const uint32_t centerX = as<FontBuildPrimFrame>(call.sp())->centerX;
        const uint32_t charMinusA = glyphChar - 0x61;
        const uint32_t viewWidth = as<FontBuildPrimFrame>(call.sp())->viewWidth;
        isLowerCase = wide(charMinusA) < 0x1aull;
        const uint32_t centerY = as<FontBuildPrimFrame>(call.sp())->centerY;
        const uint32_t centerXFixed = centerX << 4;
        const uint32_t viewHeight = as<FontBuildPrimFrame>(call.sp())->viewHeight;
        const uint32_t halfWidth = viewWidth << 3;
        const uint32_t centerYFixed = centerY << 4;
        const uint32_t originX = centerXFixed - halfWidth;
        const uint32_t halfHeight = viewHeight << 3;
        const uint32_t originY = centerYFixed - halfHeight;
        call.leave(v0, halfHeight);
        call.leave(v1, halfWidth);
        call.leave(a0, centerYFixed);
        call.leave(a1, centerXFixed);
        call.leave(a2, isLowerCase);
        call.leave(t5, originY);
        call.leave(t6, originX);
    }
    if (wide(isLowerCase) != 0)
    {
        const uint32_t upperMinus20 = glyphChar - 0x20;
        const uint32_t upperHigh = upperMinus20 << 24;
        const uint32_t upperChar = static_cast<uint32_t>(static_cast<int32_t>(upperHigh) >> 24);
        charCode = upperChar;
        glyphChar = charCode;
    }
tag:
    previousGifTagType = sdata->previousGifTagType;
    call.leave(v0, previousGifTagType);
    call.leave(a0, 2);
    quadCnt5 = sdata->QuadCnt;
    call.leave(v1, quadCnt5);
    if (wide(previousGifTagType) != 2ull)
    {
        const uint64_t gifTagHigh = 0x44000000ull << 32;
        const uint64_t dword0 = gifTagHigh | 0x1ull;
        sdata->previousGifTagType = 2u;
        const uint32_t quadOffset = quadCnt5 << 4;
        sdata->previousGifTagLocation = quadCnt5;
        const uint32_t qwData = quadOffset + packetWideSaved;
        const uint32_t tagRegs = kTagRegs;
        // type: qwData QwData
        const uint32_t quadCnt4 = quadCnt5 + 1;
        as<QwData>(qwData)->dword1 = wide(tagRegs);
        as<QwData>(qwData)->dword0 = dword0;
        sdata->QuadCnt = quadCnt4;
        call.leave64(a1, dword0);
    }
sprite:
    {
        const uint32_t glyphIndex = glyphChar - 0x21;
        // type: s0 FontInfo
        cellStepU = as<FontInfo>(fontInfo)->cellStepU;
        glyphRow = static_cast<uint32_t>(static_cast<int32_t>(glyphIndex) >> 3);
        cellStepV = as<FontInfo>(fontInfo)->cellStepV;
        const uint32_t rowStart = glyphRow << 3;
        quadCnt = sdata->QuadCnt;
        glyphColumn = glyphIndex - rowStart;
        call.leave(v0, glyphColumn);
        call.leave(v1, rowStart);
        call.leave(a0, glyphRow);
        call.leave(a3, cellStepU);
        call.leave(t0, cellStepV);
        call.leave(t2, quadCnt);
    }
    glyphVBase.setFull(bozo::mult(ctx->hi, ctx->lo, cellStepV, glyphRow));
    glyphUBase.setFull(bozo::mult(ctx->hi1, ctx->lo1, cellStepU, glyphColumn));
    {
        const uint32_t quadOffset3 = quadCnt << 4;
        const uint32_t qwData3 = quadOffset3 + packetWideSaved;
        const uint32_t numFontSprites = sdata->numFontSprites;
        const uint32_t glyphV = glyphVBase + 8;
        const uint32_t quadCnt3 = quadCnt + 1;
        const uint32_t half0 = glyphUBase + 8;
        call.write<uint16_t>(qwData3 + 2, glyphV);
        as<QwData>(qwData3)->half0 = half0;
        const uint32_t quadOffset2 = quadCnt3 << 4;
        const uint32_t qwData2 = quadOffset2 + packetWideSaved;
        const uint32_t quadCnt2 = quadCnt + 2;
        const uint32_t penX = as<FontInfo>(fontInfo)->penX;
        const uint32_t numFontSprites2 = numFontSprites + 1;
        const uint32_t penY = as<FontInfo>(fontInfo)->penY;
        const uint32_t screenX = penX + call.reg(t6);
        as<QwData>(qwData3)->word3 = 0xffffffu;
        const uint32_t screenY = penY + call.reg(t5);
        call.write<uint16_t>(qwData3 + 8, screenX);
        call.write<uint16_t>(qwData3 + 0xa, screenY);
        sdata->QuadCnt = quadCnt3;
        const uint32_t glyphSizeU = as<FontInfo>(fontInfo)->glyphSizeU;
        const uint32_t half02 = glyphSizeU + half0;
        as<QwData>(qwData2)->half0 = half02;
        const uint32_t glyphSizeV = as<FontInfo>(fontInfo)->glyphSizeV;
        const uint32_t glyphVEnd = glyphSizeV + glyphV;
        call.write<uint16_t>(qwData2 + 2, glyphVEnd);
        const uint32_t charWidth = as<FontInfo>(fontInfo)->charWidth;
        const uint32_t screenXEnd = charWidth + screenX;
        call.write<uint16_t>(qwData2 + 8, screenXEnd);
        const uint32_t charHeight = as<FontInfo>(fontInfo)->charHeight;
        as<QwData>(qwData2)->word3 = 0xffffffu;
        const uint32_t screenYEnd = charHeight + screenY;
        call.write<uint16_t>(qwData2 + 0xa, screenYEnd);
        sdata->QuadCnt = quadCnt2;
        const uint32_t penX2 = as<FontInfo>(fontInfo)->penX;
        const uint32_t advance = std::bit_cast<uint16_t>(as<FontInfo>(fontInfo)->advance);
        sdata->numFontSprites = numFontSprites2;
        const uint32_t penX3 = penX2 + advance;
        as<FontInfo>(fontInfo)->penX = penX3;
        call.leave(v0, penX3);
        call.leave(v1, advance);
        call.leave(a0, qwData2);
        call.leave(a1, screenX);
        call.leave(a2, screenY);
        call.leave(a3, half0);
        call.leave(t0, glyphV);
        call.leave64(t1, 0xffffffull);
        call.leave(t2, quadCnt2);
        call.leave(t3, numFontSprites2);
        call.leave(t4, quadCnt3);
    }
    return finish();
}
TMB_RESUMES(0x1c4918, 0x1c494cu, 0x1c495cu, 0x1c4964u, 0x1c4974u, 0x1c49b4u, 0x1c49f4u);
TMB_PORT_ORIGINAL(0x1c4918);
// void fontDmaFontData(void): sends the frame's font sprites to the GS. Only with previousGifTagType set. On the
// first frame (fontFirstFrame): sceGsSyncPath(0, 0), the font texture's upload (sceGsExecLoadImage(fontLoadImage,
// 0x22aba0)); always sceGsSyncPath(0, 0) and FlushCache(0); on the first frame also the CLUT's
// (sceGsExecLoadImage(fontLoadClut, 0x22ab60)), sceGsSyncPath(0, 0), fontFirstFrame = 0. The packet (16-byte
// quadwords at 0x504580, after fontInfo): with previousGifTagType 2 the open GIF tag (previousGifTagLocation) gets
// its NLOOP = numFontSprites; then two closing quadwords at QuadCnt: a GIF tag (EOP, NLOOP 1, one A+D register) with
// 0xe and an A+D write of 0 to register 0x4a (FINISH); QuadCnt += 2. FlushCache(0), then the GIF DMA channel (D2)
// sends it: D2_QWC = QuadCnt, D2_MADR = the packet, D_STAT = 4 (channel 2's interrupt status cleared), D2_CHCR =
// 0x101 (start, normal mode, from memory), each through its native-instruction hook first. Then previousGifTagType =
// 1, numFontSprites = 0, QuadCnt = EndContext, previousGifTagLocation = EndContext - 2. s0 the packet.
TMB_ROUTINE(0x1c3fb8, "fontDmaFontData__Fv", calls, none)
{
    uint32_t previousGifTagType;
    uint32_t fontFirstFrame;
    uint32_t fontFirstFrame2;
    uint32_t previousGifTagType2;
    uint32_t quadCnt3;
    enum : uint32_t
    {
        kGifStatClear = 4,
        kNormalStart = 0x101,
        kFontPacket = 0x504580,
        kGsFinish = 0x4a,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kD2Chcr = 0x1000a000, kD2Madr = 0x1000a010, kD2Qwc = 0x1000a020, kDStat = 0x1000e010, kSceGsSyncPath = 0x203c18, kSceGsExecLoadImage = 0x204258, kFlushCache = 0x223820, kSyncedForTexture = 0x1c3fe0, kTextureSent = 0x1c3ff4, kSynced = 0x1c4000, kFlushed = 0x1c4008, kClutSent = 0x1c4024, kClutDone = 0x1c4030, kSend = 0x1c40ac, kSync = 0x1c3ff8, kPatchTag = 0x1c4034, kClosePacket = 0x1c405c, kDone = 0x1c4104
    };
    const RegVar dataPage{call, s0}; // s0, role 1
    const RegVar fontPacketAt{call, s0}; // s0, role 2
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kSyncedForTexture:
        goto syncedForTexture;
    case kTextureSent:
        goto textureSent;
    case kSync:
        goto sync;
    case kSynced:
        goto synced;
    case kFlushed:
        goto flushed;
    case kClutSent:
        goto clutSent;
    case kClutDone:
        goto clutDone;
    case kPatchTag:
        goto patchTag;
    case kClosePacket:
        goto closePacket;
    case kSend:
        goto send;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x20, {});
    previousGifTagType = sdata->previousGifTagType;
    call.leave(v0, previousGifTagType);
    as<FontDmaFontDataFrame>(call.sp())->savedRa = call.reg64(ra);
    as<FontDmaFontDataFrame>(call.sp())->savedS0 = call.reg64(s0);
    if (wide(previousGifTagType) != 0)
    {
        fontFirstFrame = sdata->fontFirstFrame;
        call.leave(v0, fontFirstFrame);
        call.leave(a0, 0);
        if (wide(fontFirstFrame) != 0)
        {
            if (call.callGuest(8, kSceGsSyncPath, kSyncedForTexture, {argIn(a1, 0)})) return;
        syncedForTexture:
            {
                if (call.callGuest(8, kSceGsExecLoadImage, kTextureSent, {argIn(a0, sym::fontLoadImage.address), argIn(a1, 0x22aba0u)})) return;
            }
        textureSent:
            call.leave(a0, 0);
        }
    sync:
        if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a1, 0)})) return;
    synced:
        if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
    flushed:
        fontFirstFrame2 = sdata->fontFirstFrame;
        call.leave(v0, fontFirstFrame2);
        call.leave(a0, 0x500000);
        if (wide(fontFirstFrame2) != 0)
        {
            {
                const uint32_t loadClut = sym::fontLoadClut.address; // fontLoadClut
                if (call.callGuest(8, kSceGsExecLoadImage, kClutSent, {argIn(a0, loadClut), argIn(a1, 0x22ab60u)})) return;
            }
        clutSent:
            if (call.callGuest(8, kSceGsSyncPath, kClutDone, {argIn(a0, 0), argIn(a1, 0)})) return;
        clutDone:
            sdata->fontFirstFrame = 0;
        }
    patchTag:
        previousGifTagType2 = sdata->previousGifTagType;
        call.leave(v1, previousGifTagType2);
        call.leave(v0, 2);
        dataPage = 0x500000;
        if (wide(previousGifTagType2) == 2ull)
        {
            const uint32_t previousGifTagLocation = sdata->previousGifTagLocation;
            const uint32_t fontPacket2 = sym::packetBuf_504580.address; // kFontPacket
            const uint32_t half0 = call.read<uint16_t>(sym::numFontSprites);
            const uint32_t qwData = previousGifTagLocation << 4;
            const uint32_t qwData2 = qwData + fontPacket2;
            // type: qwData2 QwData
            as<QwData>(qwData2)->half0 = half0;
        }
    closePacket:
        {
            const uint32_t quadCnt = sdata->QuadCnt;
            const uint32_t fontPacket = dataPage + 0x4580; // kFontPacket
            const uint64_t gifTagHigh = 0x10000000ull << 32;
            const uint64_t dword0 = gifTagHigh | 0x8001ull;
            const uint32_t quadOffset = quadCnt << 4;
            const uint32_t quadCountNext = quadCnt + 1;
            const uint32_t qwData3 = quadOffset + fontPacket;
            const uint32_t quadCnt2 = quadCnt + 2;
            // type: qwData3 QwData
            as<QwData>(qwData3)->dword1 = 0xeull;
            const uint32_t finishOffset = quadCountNext << 4;
            as<QwData>(qwData3)->dword0 = dword0;
            const uint32_t qwData4 = finishOffset + fontPacket;
            sdata->QuadCnt = quadCnt2;
            const uint32_t finishReg = kGsFinish;
            // type: qwData4 QwData
            as<QwData>(qwData4)->dword1 = wide(finishReg);
            as<QwData>(qwData4)->dword0 = 0;
            call.leave(v0, finishReg);
            call.leave(v1, qwData4);
            call.leave(a0, 0);
            call.leave(a1, 0xe);
            call.leave64(a2, dword0);
            fontPacketAt = fontPacket;
        }
        if (call.callGuest(8, kFlushCache, kSend)) return;
    send:
        quadCnt3 = sdata->QuadCnt;
        call.leave(a0, quadCnt3);
        call.leave(v0, kD2Qwc);
        call.leave(v1, 0x10000000);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c40bc))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Qwc, call.reg(a0));
        call.leave64(v1, call.reg64(v1) | 0xa010ull); // kD2Madr
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c40c4))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Madr, fontPacketAt);
        call.leave(a0, kDStat);
        call.leave(v1, kGifStatClear);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c40d4))
            tmb::decomp::lifted::st<uint32_t>(call, kDStat, call.reg(v1));
        call.leave(v0, kD2Chcr);
        call.leave(v1, kNormalStart);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c40e4))
            tmb::decomp::lifted::st<uint32_t>(call, kD2Chcr, call.reg(v1));
        {
            sdata->previousGifTagType = 1u;
            const uint32_t endContext = sdata->EndContext;
            sdata->numFontSprites = 0;
            const uint32_t previousGifTagLocation2 = endContext - 0x2;
            sdata->QuadCnt = endContext;
            sdata->previousGifTagLocation = previousGifTagLocation2;
            call.leave(v0, endContext);
            call.leave(v1, previousGifTagLocation2);
            call.leave(a0, 1);
        }
    }
done:
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    return;
}
TMB_RESUMES(0x1c3fb8, 0x1c3fe0u, 0x1c3ff4u, 0x1c3ff8u, 0x1c4000u, 0x1c4008u, 0x1c4024u, 0x1c4030u, 0x1c4034u, 0x1c405cu, 0x1c40acu, 0x1c4104u);
TMB_PORT_ORIGINAL(0x1c3fb8);
TMB_WAITS(0x1c3fb8);
