// TMB decompilation: the game's globals the decompiled routines use, by the names the ELF's symbol table gives them
// (SCUS_971.01 is not stripped: its .data and .bss objects are named, as are its functions). Guest addresses for now;
// each moves out of the 32 MB when no recompiled code reads it any more (decomp/README.md, "Native state").
#pragma once

#include <cstdint>

namespace tmb::decomp::globals
{
    // timer.c (small data, gp-relative in the game's code: gp is 0x4fee70 for every thread)
    constexpr uint32_t fieldsLastFrame = 0x4fbf78;    // int: video fields the last frame took
    constexpr uint32_t lastFrameHZ = 0x4fbf7c;        // int: the update rate (timerGetUpdateRate)
    constexpr uint32_t fieldCount = 0x4fbf80;         // int: video fields since boot
    constexpr uint32_t lastFrameTics = 0x4fbf8c;      // int: the last frame's length in timer tics
    constexpr uint32_t overloadScaleValue = 0x4fbfa0; // float

    // tod.c (time of day)
    constexpr uint32_t todTimeOfDayOn = 0x4fbae0;  // int
    constexpr uint32_t todSetTimeOfDay = 0x4fbae4; // int

    // view.c (the split-screen views)
    constexpr uint32_t viewNumViews = 0x4fbc44;        // int
    constexpr uint32_t viewCurView = 0x4fbc48;         // int
    constexpr uint32_t viewRearLargeActive = 0x4fbc4c; // int
    constexpr uint32_t viewInfo = 0x4dfcd0;            // ViewInfo[4]
    constexpr uint32_t worldCtx = 0x4a1220;            // 4 world contexts of 0xf0 bytes
    constexpr uint32_t viewDb = 0x4e0340;              // 4 double buffers of 0x360 bytes

    // ctx.c
    constexpr uint32_t ctxDef = 0x4e1eb0; // the default GS context packet (112 bytes)
}
