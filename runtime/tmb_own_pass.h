// The own pass (tmb_own_pass.cpp): online, in a split match, each PC draws only its own player's view, as one player's.
#pragma once

#include "tmb_port.h"

#include <cstdint>


namespace tmb::ownpass
{
    // The own view on the whole screen: view (left, top, width, height: the game's split-screen view, GS pixels) scaled
    // by scale about its centre onto the screen's (screenWidth x 224 about 2048, 2048), roomX / roomY the screen's room
    // left on each side of it, horizontally and vertically (one-player screen pixels).
    struct Layout
    {
        float view[4] = {0, 0, 0, 0};
        float scale = 1.0f, roomX = 0.0f, roomY = 0.0f, screenWidth = 640.0f;
        float hudRoomX = 0.0f; // roomX for the HUD: less when it is kept within a narrower shape than the picture
    };

    bool on();
    bool lens();
    bool muted();
    bool inPass();
    int localView();
    bool ownLayout(Layout &layout);
    void install(tmb::Registry &runtime);
    void beforeHier(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void withOwnLens(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, void (*body)(uint8_t *, R5900Context *, PS2Runtime *));
}
