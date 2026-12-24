// The motion blur of Darkside's special, drawn natively: MotionBlurAA::drawOverlay (decomp/src/aa.cpp), the last thing
// rtMain draws of a view. The game sends a GS packet that draws the view's previous picture back over the new one, a
// little enlarged about its centre and blended by a fixed weight: colour = (previous - new) x FIX / 128 + new. Both ease
// in and out with the special (Camera::UpdateMotionBlur: up to 90 percent, some 7 pixels off each side).
//
// The previous picture is the renderer's own (Material::kPreviousFrame): the 3D scene as last shown, its blur included,
// as the GS's other buffer has it: the HUD's panels, objects of the scene, streak with it. The 2D is drawn over the scene
// afterwards (tmb_2d.cpp), so the radar's dots and the markers stay sharp, where the GS blurs those too. The game's
// half-line offsets between its two packets (its interlaced fields) have no use here.
#include "tmb_native_blocks.h"
#include "tmb_original.h"
#include "tmb_own_pass.h"
#include "tmb_port.h"

#include "bozo/port.h"
#include "bozo/render/renderer.h"

#include <algorithm>
#include <cstdint>
#include <cstring>

namespace tmb::native
{
    void applyViewClip();
    bozo::render::Screen frameScreen();
}

namespace tmb::motionBlur
{
    namespace
    {
        constexpr uint32_t kDrawOverlay = 0x001bd478u;
        constexpr uint32_t kEnabled = 0x0048a690u;               // stat_enabled[view]
        constexpr uint32_t kPackets = 0x004fe9a0u, kPacketBytes = 0x140u; // fb0Packet: a MotionBlurPacket per view
        constexpr uint32_t kViews = 0x004dfcd0u;                 // viewInfo[4], 16 bytes each: +4 the viewport definition

        template <typename T>
        T read(const uint8_t *rdram, uint32_t address)
        {
            T value;
            std::memcpy(&value, tmb::blocks::guestAt(rdram, address & 0x1ffffffu, sizeof(T)), sizeof(T));
            return value;
        }

        void draw(const uint8_t *rdram, uint32_t view)
        {
            // Online, a split match: this PC's own view only, drawn as one player's on the whole screen.
            if (tmb::ownpass::muted() && static_cast<int>(view) != tmb::ownpass::localView())
                return;
            const uint32_t packet = kPackets + view * kPacketBytes, def = read<uint32_t>(rdram, kViews + view * 16u + 4u);
            const int32_t fix = std::clamp(read<int32_t>(rdram, packet + 0x54u), 0, 0xff); // ALPHA_1's FIX, 0x80 is 1.0
            const float width = read<uint16_t>(rdram, def + 4u), height = read<uint16_t>(rdram, def + 6u);
            if (fix == 0 || !(width > 0.0f && height > 0.0f))
                return;
            // What each side of the previous picture leaves out, in pixels: the first corner's u past the view's own.
            float cut = static_cast<float>(read<int32_t>(rdram, packet + 0xb0u) - 8 - (read<uint16_t>(rdram, def + 0xcu) << 4)) / 16.0f;
            const bozo::render::Screen screen = tmb::native::frameScreen();
            float left = static_cast<float>(read<int32_t>(rdram, def + 0x18u)) - width * 0.5f;
            float top = static_cast<float>(read<int32_t>(rdram, def + 0x1cu)) - height * 0.5f;
            float right = left + width, bottom = top + height;
            bozo::render::Renderer &renderer = bozo::render::Renderer::instance();
            if (tmb::ownpass::Layout layout; tmb::ownpass::ownLayout(layout))
            {
                left = screen.originX, top = screen.originY, right = left + screen.width, bottom = top + screen.height;
                cut *= layout.scale;
                renderer.clearClip();
            }
            else
                renderer.setClip(left, top, right, bottom);

            bozo::render::Material material;
            material.textured = false;
            material.textureAlpha = false; // the weight is the vertices'
            material.fromFrame = 1;
            material.source = bozo::render::Material::kPreviousFrame;
            material.blend = bozo::render::Material::Blend::Alpha;
            material.depthTest = material.depthWrite = false;
            const auto corner = [&](bool atRight, bool atBottom) {
                bozo::render::Vertex v;
                v.x = atRight ? right : left;
                v.y = atBottom ? bottom : top;
                v.u = (v.x + (atRight ? -cut : cut) - screen.originX) / screen.width;
                v.v = (v.y + (atBottom ? -cut : cut) - screen.originY) / screen.height;
                v.rgba = 0x00808080u | static_cast<uint32_t>(fix) << 24;
                return v;
            };
            const bozo::render::Vertex quad[6] = {corner(false, false), corner(true, false), corner(false, true),
                                                  corner(true, false), corner(true, true), corner(false, true)};
            constexpr float kScreenSpace[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
            renderer.draw(material, kScreenSpace, quad, 6u);
            tmb::native::applyViewClip();
        }

        void drawOverlayOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t view = getRegU32(ctx, 5);
            if (bozo::port::nativeGraphics(runtime) && view < 4u && read<uint32_t>(rdram, kEnabled + view * 4u) != 0u)
                draw(rdram, view);
            // The game's own part: its register writes are left out (tmb_graphics.cpp).
            tmb::original(drawOverlay__12MotionBlurAAii_0x1bd478, rdram, ctx, runtime);
        }
    }

    void install(Registry &runtime) { runtime.registerFunction(kDrawOverlay, &drawOverlayOverride); }
}
