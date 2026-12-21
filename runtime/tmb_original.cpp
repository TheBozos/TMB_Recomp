// tmb::original's hook (tmb_original.h): none until the decompilation's install sets it.
#include "tmb_original.h"

namespace tmb
{
    bool (*g_runLifted)(RecompiledFunction generated, uint8_t *ram, R5900Context *ctx, Runtime *rt) = nullptr;
}
