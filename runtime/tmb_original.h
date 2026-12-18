// The game's original of a function, as the port calls it (an override's fallback, a native hook's own call of the
// game's code): its lifted routine while TMB_DECOMP=on (decomp/README.md), else the generated code. The lifted one
// reaches the game's data where it lives (the native blocks: tmb_native_blocks.h); the generated code reaches guest RAM
// straight, which would take a block back there.
#pragma once

#include "bozo/runtime.h"

#include <cstdint>

namespace tmb
{
    // Set by the decompilation's install with TMB_DECOMP=on: runs the lifted routine whose generated function is
    // `generated` (true), or nothing (false: none is lifted).
    extern bool (*g_runLifted)(RecompiledFunction generated, uint8_t *ram, R5900Context *ctx, Runtime *rt);

    inline void original(RecompiledFunction generated, uint8_t *ram, R5900Context *ctx, Runtime *rt)
    {
        if (!g_runLifted || !g_runLifted(generated, ram, ctx, rt))
            generated(ram, ctx, rt);
    }
}
