// TMB's 2D drawn natively, its builders rewritten from the game's code: each draws from the game's own variables
// (Renderer::drawOverlay, published with the frame), and none of them sends GS packets. TMB_NATIVE_2D=0: the game's
// own builders (their GS packets) instead.
//
// The font (fontBuildPrim, fontDmaFontData): fontSpritePrint* call fontBuildPrim for each printable character, which
// adds a sprite at the font's cursor (records of 0x20 bytes at 0x504540 USA, 0x38 at 0x50caf0 PAL, by font size: +0
// cell width, +2 cell height, +4 / +6 the glyph's size in the texture, +8 / +0xa on screen, +0xe the advance, +0x10 /
// +0x12 the cursor, +0x18 the colour; 12.4 fixed point, the cursor from the current view's top-left corner) to the
// font's packet, which fontDmaFontData sends to the GS. Here the same sprite is drawn natively, and fontDmaFontData
// only resets what it would after sending (the font's texture from the texture pack: no upload).

#include "tmb_own_pass.h"
#include "tmb_port.h"
#include "tmb_native_blocks.h"
#include "tmb_original.h"
#include "bozo/render/renderer.h"
#include "bozo/libs/crt_math.h"
#include "bozo/render/texture.h"
#include "bozo/render/movie.h"
#include "bozo/net/rules.h"
#include <mutex>

#include <cstdio>
#include <algorithm>
#include <array>
#include <cmath>
#include <initializer_list>
#include <atomic>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <unordered_map>
#include <vector>

namespace tmb::native
{
    bool enabled();
}

namespace tmb::widescreen
{
    float screenWidth();
    float menuWidth();
    float textShift();
}

namespace tmb::menu
{
    bool pausePagesOpen();
}

namespace tmb::cheats
{
    int matchPlayers();
}

namespace tmb::textures
{
    std::shared_ptr<const bozo::render::Texture> font();
}

namespace tmb::native
{
    bool menusDrawn();
}

namespace tmb::twod
{
    void publish();
    bool ownView(float (&rect)[4]);

    namespace
    {
        // The 2D on the overlay. Online, when this PC shows only its player's view (ownView), the other views' 2D (their
        // radars, scores, gauges) is left out: the window's bars beside the picture would show it.
        // The own pass's picture (tmb_own_pass.cpp): the own view's 2D, kept until the frame's publish, laid out there.
        struct OwnDraw
        {
            bozo::render::Material material;
            std::vector<bozo::render::Vertex> vertices;
            std::shared_ptr<const bozo::render::Texture> texture;
            float box[4]; // left, top, right, bottom
            int anchor;   // Anchor
        };
        // What a draw is fixed to: the HUD's layout, or the world (a point the game projected through its view, as the
        // markers over the cars, or each vertex, as the laser sight's line).
        enum Anchor { kHud, kWorldPoint, kWorldVertices };
        std::atomic<int> g_anchor{kHud};
        std::atomic<int> g_anchorView{-1}; // the view whose world things are being drawn
        std::mutex g_ownMutex;
        std::vector<OwnDraw> g_ownDraws;                 // under g_ownMutex
        std::vector<std::pair<float, float>> g_ownPoints; // under g_ownMutex: the world points this frame (the markers')
        // While a builder draws world things: their anchor, then back to the HUD's.
        struct WorldDraws
        {
            WorldDraws(Anchor anchor, uint32_t view)
            {
                g_anchorView.store(static_cast<int>(view), std::memory_order_relaxed);
                g_anchor.store(anchor, std::memory_order_relaxed);
            }
            ~WorldDraws() { g_anchor.store(kHud, std::memory_order_relaxed); }
        };
        void worldPoint(float x, float y)
        {
            std::lock_guard<std::mutex> lock(g_ownMutex);
            g_ownPoints.emplace_back(x, y);
        }

        void overlay(const bozo::render::Material &material, const bozo::render::Vertex *v, uint32_t count,
                     std::shared_ptr<const bozo::render::Texture> texture)
        {
            if (tmb::ownpass::Layout layout; tmb::ownpass::ownLayout(layout))
            {
                // Another view's world things (a marker by the line between two views would cross into this one).
                if (g_anchor.load(std::memory_order_relaxed) != kHud &&
                    g_anchorView.load(std::memory_order_relaxed) != tmb::ownpass::localView())
                    return;
                // Its triangles whose middle is in the own view.
                const float *own = layout.view;
                OwnDraw draw{material, {}, std::move(texture), {1e9f, 1e9f, -1e9f, -1e9f}, g_anchor.load(std::memory_order_relaxed)};
                for (uint32_t i = 0; i + 3u <= count; i += 3u)
                {
                    const float x0 = std::min({v[i].x, v[i + 1].x, v[i + 2].x}), x1 = std::max({v[i].x, v[i + 1].x, v[i + 2].x});
                    const float y0 = std::min({v[i].y, v[i + 1].y, v[i + 2].y}), y1 = std::max({v[i].y, v[i + 1].y, v[i + 2].y});
                    const float mx = (x0 + x1) * 0.5f, my = (y0 + y1) * 0.5f;
                    if (mx < own[0] || mx > own[0] + own[2] || my < own[1] || my > own[1] + own[3])
                        continue;
                    draw.vertices.insert(draw.vertices.end(), v + i, v + i + 3);
                    draw.box[0] = std::min(draw.box[0], x0), draw.box[1] = std::min(draw.box[1], y0);
                    draw.box[2] = std::max(draw.box[2], x1), draw.box[3] = std::max(draw.box[3], y1);
                }
                if (!draw.vertices.empty())
                {
                    std::lock_guard<std::mutex> lock(g_ownMutex);
                    g_ownDraws.push_back(std::move(draw));
                }
                return;
            }
            float own[4];
            if (!ownView(own))
            {
                bozo::render::Renderer::instance().drawOverlay(material, v, count, std::move(texture));
                return;
            }
            std::vector<bozo::render::Vertex> kept;
            kept.reserve(count);
            for (uint32_t i = 0; i + 3u <= count; i += 3u)
            {
                const float x0 = std::min({v[i].x, v[i + 1].x, v[i + 2].x}), x1 = std::max({v[i].x, v[i + 1].x, v[i + 2].x});
                const float y0 = std::min({v[i].y, v[i + 1].y, v[i + 2].y}), y1 = std::max({v[i].y, v[i + 1].y, v[i + 2].y});
                if (x1 > own[0] && x0 < own[0] + own[2] && y1 > own[1] && y0 < own[1] + own[3])
                    kept.insert(kept.end(), v + i, v + i + 3);
            }
            if (!kept.empty())
                bozo::render::Renderer::instance().drawOverlay(material, kept.data(), static_cast<uint32_t>(kept.size()),
                                                               std::move(texture));
        }
    }

    namespace
    {
        // The movie pictures (sceMpegGetPicture, below), shared by loadImage and the loading bar.
        std::mutex g_movieMutex;
        std::shared_ptr<const bozo::render::Texture> g_moviePicture; // under g_movieMutex
        // The picture loadImage last put in the display buffers (under g_movieMutex): the one shown through the display's
        // circuit 2 (bozo::render::setDisplayPicture).
        std::shared_ptr<const bozo::render::Texture> g_menuPicture;
        std::atomic<bool> g_imageReplaced{false}; // loadImage drew a picture instead of transferring it (this vblank)

        constexpr uint32_t kFontBuildPrim = 0x001C4918u;
        // displayDialog (a match's pause, won / lost and results overlays): where its loop flushes the font, and its D2
        // kick of the darkening sprite that follows (inline; its offsets differ between the regions).
        constexpr uint32_t kDialogFontReturn = 0x163940u, kDialogKick = 0x163a50u;
        constexpr uint32_t kFontDmaFontData = 0x001C3FB8u;
        constexpr uint32_t kFontRecords = 0x504540u, kFontRecordBytes = 0x20u;
        constexpr uint32_t kViews = 0x4dfcd0u;
        constexpr int32_t kGpNumViews = -0x322c;
        constexpr int32_t kGpCurView = -0x3228, kGpFontMode = -0x3034, kGpFontUpload = -0x3630, kGpFontCount = -0x303c,
                          kGpFontAt = -0x3038, kGpFontTagAt = -0x3030, kGpFontStart = -0x302c;

        // The font's packet "sent" (fontDmaFontData) since the last publish: the frame's 2D is complete.
        std::atomic<bool> g_flushed{false};
        std::atomic<const uint8_t *> g_rdram{nullptr}; // guest memory, from the font's hooks (the publish has none)
        std::atomic<uint32_t> g_gp{0};                  // the game's gp, from the same hooks
        uint32_t noteGp(uint32_t gp) // an override's gp, kept for those read where no register is at hand (viewClip)
        {
            g_gp.store(gp, std::memory_order_relaxed);
            return gp;
        }

        bool on()
        {
            static const bool s_on = []
            {
                const char *value = std::getenv("TMB_NATIVE_2D");
                return !(value && *value == '0');
            }();
            return s_on && tmb::native::enabled();
        }

        uint32_t word(const uint8_t *rdram, uint32_t address)
        {
            uint32_t value;
            std::memcpy(&value, tmb::blocks::pageAt(rdram, address & 0x1fffffcu), 4);
            return value;
        }
        uint16_t half(const uint8_t *rdram, uint32_t address)
        {
            uint16_t value;
            std::memcpy(&value, tmb::blocks::pageAt(rdram, address & 0x1fffffeu), 2);
            return value;
        }
        void setWord(uint8_t *rdram, uint32_t address, uint32_t value) { std::memcpy(tmb::blocks::pageAt(rdram, address & 0x1fffffcu), &value, 4); }
        void setHalf(uint8_t *rdram, uint32_t address, uint16_t value) { std::memcpy(tmb::blocks::pageAt(rdram, address & 0x1fffffeu), &value, 2); }

        // fontBuildPrim(size, character, packet): one glyph at the font's cursor, which then advances.
        void fontBuildPrimOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (!on())
            {
                tmb::original(fontBuildPrim__FicP6QwData_0x1c4918, rdram, ctx, runtime);
                return;
            }
            const uint32_t gp = noteGp(getRegU32(ctx, 28));
            const uint32_t record = kFontRecords + getRegU32(ctx, 4) * kFontRecordBytes;
            int32_t c = static_cast<int8_t>(getRegU32(ctx, 5) & 0xffu);
            // The current view's top-left corner, as viewGetCenter / viewGetWH give it.
            const uint32_t view = word(rdram, gp + kGpCurView);
            const uint32_t viewport = word(rdram, kViews + view * 16u + 4u);
            const int32_t centreX = static_cast<int32_t>(word(rdram, viewport + 0x18u)), centreY = static_cast<int32_t>(word(rdram, viewport + 0x1cu));
            const int32_t viewW = half(rdram, viewport + 4u), viewH = half(rdram, viewport + 6u);
            const int32_t left = centreX * 16 - viewW * 8, top = centreY * 16 - viewH * 8;
            if (c >= 'a' && c <= 'z')
                c -= 0x20;
            const int32_t glyph = c - 0x21, row = glyph >> 3, column = glyph - (row << 3);
            const int32_t u0 = half(rdram, record + 0u) * column + 8, v0 = half(rdram, record + 2u) * row + 8;
            const int32_t u1 = half(rdram, record + 4u) + u0, v1 = half(rdram, record + 6u) + v0;
            const int32_t x0 = static_cast<uint16_t>(half(rdram, record + 0x10u) + left), y0 = static_cast<uint16_t>(half(rdram, record + 0x12u) + top);
            const int32_t x1 = static_cast<uint16_t>(half(rdram, record + 8u) + x0), y1 = static_cast<uint16_t>(half(rdram, record + 0xau) + y0);
            uint32_t rgba;
            std::memcpy(&rgba, tmb::blocks::pageAt(rdram, (record + 0x18u) & 0x1ffffffu), 4);

            // The sprite as two triangles: positions in GS pixels (12.4 / 16), texture coordinates over the 128 x 128 font.
            bozo::render::Vertex corners[4];
            const float shift = tmb::widescreen::textShift(); // widescreen: a pause's 640 layout centred, the target's name
            const float xs[2] = {x0 / 16.0f + shift, x1 / 16.0f + shift}, ys[2] = {y0 / 16.0f, y1 / 16.0f};
            const float us[2] = {u0 / 16.0f / 128.0f, u1 / 16.0f / 128.0f}, vs[2] = {v0 / 16.0f / 128.0f, v1 / 16.0f / 128.0f};
            for (int i = 0; i < 4; ++i)
            {
                corners[i].x = xs[i & 1];
                corners[i].y = ys[i >> 1];
                corners[i].u = us[i & 1];
                corners[i].v = vs[i >> 1];
                corners[i].rgba = rgba;
                corners[i].fog = 1.0f;
            }
            const bozo::render::Vertex triangles[6] = {corners[0], corners[1], corners[2], corners[1], corners[3], corners[2]};
            // fontInitPacket's state: ALPHA (Cs - Cd) As + Cd, TEST alpha greater than 8, TEX1 bilinear.
            bozo::render::Material material;
            material.textured = true;
            material.tex0 = 0xf0f7f0f7u; // the font's own GPU copy
            material.blend = bozo::render::Material::Blend::Alpha;
            material.alphaTest = true;
            material.alphaRef = 8;
            material.clampU = material.clampV = true;
            // TMB_NATIVE_LOG_2D=1: the first glyphs, where they land.
            static const bool s_log = std::getenv("TMB_NATIVE_LOG_2D") != nullptr;
            static uint32_t s_logged = 0;
            static std::unordered_map<uint64_t, bool> s_seen; // each glyph at each place once
            const uint64_t place = (static_cast<uint64_t>(static_cast<uint32_t>(c)) << 40) ^ (static_cast<uint64_t>(x0) << 20) ^ static_cast<uint64_t>(y0);
            if (s_log && s_logged < 6000u && !s_seen[place] && (s_seen[place] = true) && ++s_logged)
                std::fprintf(stderr, "[tmb:2d] glyph %c: (%.1f %.1f)-(%.1f %.1f) uv (%.3f %.3f)-(%.3f %.3f) rgba %08x view %u centre %d %d size %dx%d\n",
                             static_cast<char>(c), xs[0], ys[0], xs[1], ys[1], us[0], vs[0], us[1], vs[1], rgba, view, centreX, centreY, viewW, viewH);
            overlay(material, triangles, 6u, tmb::textures::font());

            // What fontBuildPrim leaves: its sprites' tag started (mode 2, where it would be), the cursor advanced, the
            // glyph counted.
            if (word(rdram, gp + kGpFontMode) != 2u)
            {
                setWord(rdram, gp + kGpFontMode, 2u);
                setWord(rdram, gp + kGpFontTagAt, word(rdram, gp + kGpFontAt));
            }
            setHalf(rdram, record + 0x10u, static_cast<uint16_t>(half(rdram, record + 0x10u) + half(rdram, record + 0xeu)));
            setWord(rdram, gp + kGpFontCount, word(rdram, gp + kGpFontCount) + 1u);
            ctx->pc = getRegU32(ctx, 31); // jr $ra
        }

        void dialogDim(uint8_t *rdram, uint32_t gp);

        // fontDmaFontData: what it leaves after sending the font's packet (nothing sent: the glyphs are drawn natively).
        void fontDmaFontDataOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (!on())
            {
                tmb::original(fontDmaFontData__Fv_0x1c3fb8, rdram, ctx, runtime);
                return;
            }
            const uint32_t gp = noteGp(getRegU32(ctx, 28));
            dialogDim(rdram, getRegU32(ctx, 31) == kDialogFontReturn ? gp : 0u);
            g_rdram.store(rdram, std::memory_order_relaxed);
            g_gp.store(gp, std::memory_order_relaxed);
            ctx->pc = getRegU32(ctx, 31); // jr $ra
            if (word(rdram, gp + kGpFontMode) == 0u)
                return;
            g_flushed.store(true, std::memory_order_relaxed);
            setWord(rdram, gp + kGpFontUpload, 0u);
            setWord(rdram, gp + kGpFontMode, 1u);
            setWord(rdram, gp + kGpFontCount, 0u);
            const uint32_t start = word(rdram, gp + kGpFontStart);
            setWord(rdram, gp + kGpFontAt, start);
            setWord(rdram, gp + kGpFontTagAt, start - 2u);
        }
        // ---- the HUD (Hud::Update's builders): flat-coloured sprites, lines and triangles, drawn natively ----
        //
        // Each builder override runs the game's own builder (its game logic: the closest enemy, the hit slots, the
        // radar's state), then draws what that builder would have sent from the same variables. The packet the game
        // builders fill is never sent: each override leaves the Hud's qword count (Hud + 4) at 1, under the 2 that
        // Update__3Hudi needs to kick its DMA (whichever builder runs last on each path is overridden).

        constexpr uint32_t kRadar = 0x0013EB40u, kHealthBar = 0x00141AF0u, kSeparator = 0x0013E140u,
                           kRearViewEdge = 0x0013E3E0u, kLaser = 0x001425B8u, k4pSeparator = 0x0013E838u;
        constexpr uint32_t kTurbo4p = 0x00141338u, kEnergy4p = 0x001418A8u, kHealth4p = 0x001415A0u;
        constexpr int32_t kGpGame = -0x4154, kGpSettings = -0x4148, kGpRearLarge = -0x3224;
        constexpr int32_t kGpThreat[4] = {-0x38bc, -0x38f8, -0x37a4, -0x3760};
        constexpr uint32_t kSetTeams = 0x1a30c, kSetTeam = 0x1a320, kSetFade = 0x1a360, kAlphaConstants = 0x4e6e70u;
        constexpr uint32_t kVehicleBytes = 0x2d00;

        float flt(const uint8_t *rdram, uint32_t address)
        {
            float value;
            std::memcpy(&value, tmb::blocks::pageAt(rdram, address & 0x1fffffcu), 4);
            return value;
        }
        double dbl(const uint8_t *rdram, uint32_t address)
        {
            double value;
            std::memcpy(&value, tmb::blocks::pageAt(rdram, address & 0x1fffff8u), 8);
            return value;
        }
        int8_t byte(const uint8_t *rdram, uint32_t address) { return static_cast<int8_t>((*tmb::blocks::pageAt(rdram, address & 0x1ffffffu))); }

        // A view's centre and size (viewGetCenter / viewGetWH), in GS pixels.
        struct View
        {
            int32_t cx = 2048, cy = 2048, w = 640, h = 448;
        };
        View viewOf(const uint8_t *rdram, uint32_t view)
        {
            View v;
            const uint32_t def = word(rdram, kViews + view * 16u + 4u);
            v.cx = static_cast<int32_t>(word(rdram, def + 0x18u));
            v.cy = static_cast<int32_t>(word(rdram, def + 0x1cu));
            v.w = half(rdram, def + 4u);
            v.h = half(rdram, def + 6u);
            return v;
        }
        // viewGetScreenDisplay: 0 one view, 1 split side by side, 2 split one over the other (view 0's type).
        int screenDisplay(const uint8_t *rdram)
        {
            switch (word(rdram, kViews + 8u))
            {
            case 1: case 2: case 5: case 6: case 15: case 16: return 2;
            case 3: case 4: case 7: case 8: return 1;
            default: return 0;
            }
        }

        // The HUD's primitives on the overlay: GS pixel coordinates, colours as the GS has them (0x80 is 1.0); ABE: the
        // packet's ALPHA_1 (Cs - Cd) As + Cd, else opaque.
        void hudTriangles(const bozo::render::Vertex *v, uint32_t count, bool blend)
        {
            bozo::render::Material material;
            material.textured = false;
            material.blend = blend ? bozo::render::Material::Blend::Alpha : bozo::render::Material::Blend::Opaque;
            overlay(material, v, count, nullptr);
        }
        uint32_t rgba(uint32_t r, uint32_t g, uint32_t b, uint32_t a) { return (r & 0xffu) | ((g & 0xffu) << 8) | ((b & 0xffu) << 16) | ((a & 0xffu) << 24); }
        bozo::render::Vertex vertex(float x, float y, uint32_t colour)
        {
            bozo::render::Vertex v;
            v.x = x;
            v.y = y;
            v.rgba = colour;
            v.fog = 1.0f;
            return v;
        }
        // A SPRITE from (x0, y0) to (x1, y1), as the GS fills it (corners in either order).
        void hudSprite(float x0, float y0, float x1, float y1, uint32_t colour, bool blend)
        {
            const float l = std::min(x0, x1), r = std::max(x0, x1), t = std::min(y0, y1), b = std::max(y0, y1);
            const bozo::render::Vertex v[6] = {vertex(l, t, colour), vertex(r, t, colour), vertex(l, b, colour),
                                               vertex(r, t, colour), vertex(r, b, colour), vertex(l, b, colour)};
            hudTriangles(v, 6u, blend);
        }
        // A LINE, one pixel wide.
        void hudLine(float x0, float y0, float x1, float y1, uint32_t colour, bool blend)
        {
            const float dx = x1 - x0, dy = y1 - y0, length = std::sqrt(dx * dx + dy * dy);
            if (!(length > 0.0f))
                return;
            const float nx = -dy / length * 0.5f, ny = dx / length * 0.5f;
            const bozo::render::Vertex v[6] = {vertex(x0 + nx, y0 + ny, colour), vertex(x1 + nx, y1 + ny, colour), vertex(x0 - nx, y0 - ny, colour),
                                               vertex(x1 + nx, y1 + ny, colour), vertex(x1 - nx, y1 - ny, colour), vertex(x0 - nx, y0 - ny, colour)};
            hudTriangles(v, 6u, blend);
        }

        // mathfTransform3dTo2d(view, p, out): p plus the view's translation (viewGetWeTrans) through its world-to-screen
        // matrix (viewGetWorldToScreenMat; mathfMulVec4x4: each row's xyz dot the point, plus its w), divided by w:
        // out = (x / w, y / w, w, z / w).
        constexpr uint32_t kViewTranslations = 0x4a1240u, kViewMatrices = 0x4e0230u;
        void project(const uint8_t *rdram, uint32_t view, const float p[4], float out[4])
        {
            const uint32_t translation = kViewTranslations + view * 0xf0u, matrix = kViewMatrices + view * 64u;
            float q[3], r[4];
            for (int k = 0; k < 3; ++k)
                q[k] = p[k] + flt(rdram, translation + 4u * k);
            for (int row = 0; row < 4; ++row)
                r[row] = flt(rdram, matrix + 16u * row) * q[0] + flt(rdram, matrix + 16u * row + 4u) * q[1] + flt(rdram, matrix + 16u * row + 8u) * q[2] +
                         flt(rdram, matrix + 16u * row + 12u);
            static const bool s_log = std::getenv("TMB_NATIVE_LOG_HUD") != nullptr;
            static uint32_t s_logs = 0;
            if (s_log && s_logs++ % 400u == 0u && s_logs < 4000u)
            {
                std::fprintf(stderr, "[tmb:2d] view %u translation (%.1f %.1f %.1f %.1f) at %#x, matrix at %#x:", view, flt(rdram, translation), flt(rdram, translation + 4u),
                             flt(rdram, translation + 8u), flt(rdram, translation + 12u), translation, matrix);
                for (int k = 0; k < 16; ++k)
                    std::fprintf(stderr, " %.3f", flt(rdram, matrix + 4u * k));
                std::fprintf(stderr, "%s", "\n");
            }
            const float inverse = 1.0f / r[3];
            out[0] = r[0] * inverse;
            out[1] = r[1] * inverse;
            out[2] = r[3];
            out[3] = r[2] * inverse;
        }

        // GetIdColor__3HudiPUcT2T2: a car's colour by its id.
        uint32_t idColour(uint32_t id)
        {
            switch (id)
            {
            case 0x20: return rgba(0x31, 0x5b, 0x01, 0);
            case 0x40: return rgba(0xdd, 0xbf, 0x28, 0);
            case 0x60: return rgba(0x34, 0x42, 0xff, 0);
            case 0x80: return rgba(0x5f, 0xaa, 0xba, 0);
            case 0xa0: return rgba(0x84, 0x47, 0x1b, 0);
            case 0xc0: return rgba(0xd0, 0x8f, 0xcd, 0);
            case 0xe0: return rgba(0xcc, 0xb9, 0xe1, 0);
            case 0x100: return rgba(0x7a, 0x64, 0x3d, 0);
            case 0x120: return rgba(0x75, 0x3d, 0xb4, 0);
            case 0x140: return rgba(0xa4, 0x1f, 0x26, 0);
            case 0x160: return rgba(0x4e, 0x44, 0x99, 0);
            case 0x180: return rgba(0x7f, 0xa1, 0x5c, 0);
            case 0x1a0: return rgba(0x4b, 0xe9, 0x47, 0);
            case 0x1c0: return rgba(0x86, 0x5c, 0x00, 0);
            case 0x1e0: return rgba(0xff, 0x60, 0x00, 0);
            case 0x200: return rgba(0xa4, 0x1f, 0x26, 0);
            case 0x220: return rgba(0xff, 0x60, 0x00, 0);
            case 0x13e2: return rgba(0x64, 0x64, 0x64, 0);
            default: return rgba(0xff, 0xff, 0xff, 0);
            }
        }

        // mathfManhatDist: the largest of |dx|, |dy|, |dz|, plus 0.34375 the middle one and 0.25 the smallest.
        float manhattan(const uint8_t *rdram, uint32_t a, uint32_t b)
        {
            float d[3];
            for (int k = 0; k < 3; ++k)
                d[k] = std::fabs(flt(rdram, b + 4u * k) - flt(rdram, a + 4u * k));
            std::sort(d, d + 3);
            return d[2] + d[1] * 0.34375f + d[0] * 0.25f;
        }

        // BuildRadarStuff's own primitives (its health bars come through BuildHealthBar): the blips, then a triangle
        // over each enemy on screen. Drawn before the game's builder runs, which clears the enemies' hit flags.
        void radar(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t hud, uint32_t viewIndex)
        {
            const uint32_t gp = noteGp(getRegU32(ctx, 28));
            // Part A: the blips (Hud + 0x1c of them), around the radar's centre (Hud + 0x800 / 0x804, pixels).
            const int32_t centreX = static_cast<int32_t>(word(rdram, hud + 0x800u)) << 4, centreY = static_cast<int32_t>(word(rdram, hud + 0x804u)) << 4;
            const uint32_t blips = std::min<uint32_t>(word(rdram, hud + 0x1cu), 100u);
            for (uint32_t i = 0; i < blips; ++i)
            {
                if ((*tmb::blocks::pageAt(rdram, (hud + 0x534u + i) & 0x1ffffffu)) == 0u)
                    continue;
                const float x = static_cast<float>(centreX + static_cast<int32_t>(word(rdram, hud + 0x20u + 4u * i))) / 16.0f;
                const float y = static_cast<float>(centreY - static_cast<int32_t>(word(rdram, hud + 0x1b0u + 4u * i))) / 16.0f;
                const uint32_t r = (*tmb::blocks::pageAt(rdram, (hud + 0x340u + i) & 0x1ffffffu)), g = (*tmb::blocks::pageAt(rdram, (hud + 0x3a4u + i) & 0x1ffffffu)), b = (*tmb::blocks::pageAt(rdram, (hud + 0x408u + i) & 0x1ffffffu));
                switch (word(rdram, hud + 0x5e4u + 4u * i))
                {
                case 0:
                    hudSprite(x - 15.0f / 16.0f, y + 15.0f / 16.0f, x + 15.0f / 16.0f, y - 15.0f / 16.0f, rgba(r, g, b, 0xff), true);
                    break;
                case 1:
                    hudLine(x - 5.0f, y, x + 6.0f, y, rgba(0xff, 0, 0, 0xff), false);
                    hudLine(x - 0.5f, y + 3.0f, x - 0.5f, y - 3.0f, rgba(0xff, 0, 0, 0xff), false);
                    hudLine(x + 0.5f, y + 3.0f, x + 0.5f, y - 3.0f, rgba(0xff, 0, 0, 0xff), false);
                    break;
                case 2:
                    hudLine(x - 4.5f, y, x + 4.5f, y, rgba(r, g, b, 0xff), false);
                    hudLine(x - 0.5f, y + 2.25f, x - 0.5f, y - 2.25f, rgba(r, g, b, 0xff), false);
                    hudLine(x + 0.5f, y + 2.25f, x + 0.5f, y - 2.25f, rgba(r, g, b, 0xff), false);
                    break;
                default:
                    break;
                }
            }

            // Part B: a triangle over each enemy on screen, its car's colour (red when a threat is near it).
            const WorldDraws worldDraws(kWorldPoint, viewIndex);
            const uint32_t game = word(rdram, gp + kGpGame), settings = word(rdram, gp + kGpSettings);
            const uint32_t player = word(rdram, hud + 0x5e0u);
            const uint32_t cars = word(rdram, game + 0x1b3db4u);
            const View clipView = viewOf(rdram, viewIndex);
            const uint32_t current = word(rdram, gp + kGpCurView);
            for (uint32_t i = 0; i < cars && i < 64u; ++i)
            {
                const uint32_t car = game + i * kVehicleBytes;
                if (word(rdram, car + 0x20b0u) == word(rdram, player + 0x20b0u) || byte(rdram, car + 0x487u) || byte(rdram, car + 0x475u))
                    continue;
                const uint32_t id = word(rdram, car + 0x20a8u);
                if (word(rdram, car + 0x580u) - 1u >= 2u && !(id == 0x200u && word(rdram, game + 0x1ab430u) == 3u))
                    continue;
                uint32_t colour = idColour(id);
                if (static_cast<int32_t>(word(rdram, game + 0x1b3db8u)) >= 3 && word(rdram, settings + kSetTeams) == 1u)
                    colour = word(rdram, settings + kSetTeam + 4u * i) == 0u ? rgba(0x1a, 0x8e, 0x28, 0) : rgba(0xff, 0xff, 0xff, 0);
                const uint32_t threats[3] = {0x19bbc8u, 0x19bc0cu, 0x19bc30u};
                for (uint32_t k = 0; k < 4u; ++k)
                    for (int t = 0; t < 3; ++t)
                    {
                        const uint32_t object = word(rdram, game + threats[t] + 4u * k);
                        if (object && word(rdram, object + 0xcu) && manhattan(rdram, car + 0x1d0u, object + 0x10u) < flt(rdram, gp + kGpThreat[t]))
                            colour = rgba(0xff, 0, 0, 0);
                    }
                if (word(rdram, player + 0x20a8u) == 0x120u && word(rdram, player + 0x24d0u))
                {
                    const uint32_t target = word(rdram, word(rdram, player + 0x24d0u) + 0x130u) + 0x10u;
                    if (manhattan(rdram, car + 0x1d0u, target) < flt(rdram, gp + kGpThreat[3]))
                        colour = rgba(0xff, 0, 0, 0);
                }
                if (word(rdram, car + 0x24bcu))
                    colour = rgba(0xff, 0, 0, 0);
                // The point over the car, projected as the game does (mathfTransform3dTo2d).
                const uint32_t at = id == 0x200u ? word(rdram, game + 0x1ab500u) + 0x10u : car + 0x1d0u;
                float p[4] = {flt(rdram, at), flt(rdram, at + 4u), flt(rdram, at + 8u), flt(rdram, at + 12u)};
                p[2] += (id == 0xc0u && word(rdram, car + 0x243cu)) ? 20.0f : id == 0x200u ? -75.0f : 10.0f;
                float s[4];
                project(rdram, current, p, s);
                const float sx = std::round(s[0]), sy = std::round(s[1]);
                // TMB_NATIVE_LOG_HUD=1: now and then, each car's projected marker and whether it shows.
                static const bool s_logHud = std::getenv("TMB_NATIVE_LOG_HUD") != nullptr;
                static uint32_t s_hudLogs = 0;
                if (s_logHud && s_hudLogs++ % 97u == 0u && s_hudLogs < 4000u)
                    std::fprintf(stderr, "[tmb:2d] radar car %u id %#x: p (%.1f %.1f %.1f) -> (%.1f %.1f) w %.2f, view %d %d %dx%d, hidden %d%s", i, id, p[0],
                                 p[1], p[2], s[0], s[1], s[2], clipView.cx, clipView.cy, clipView.w, clipView.h, byte(rdram, car + 0x480u), "\n");
                if (s[2] <= 1.0f || s[0] < clipView.cx - clipView.w * 0.5f || s[0] > clipView.cx + clipView.w * 0.5f ||
                    s[1] < clipView.cy - clipView.h * 0.5f || s[1] > clipView.cy + clipView.h * 0.5f || byte(rdram, car + 0x480u))
                    continue;
                if (viewIndex == static_cast<uint32_t>(tmb::ownpass::localView()))
                    worldPoint(sx, sy);
                uint32_t alpha = 0x80;
                if (id != 0x200u && word(rdram, settings + kSetFade) == 1u)
                {
                    // the distance in the player's frame, in its plane (mathfMulVec by the player's rotation)
                    float d[3], local[3] = {0, 0, 0};
                    for (int k = 0; k < 3; ++k)
                        d[k] = flt(rdram, player + 0x1d0u + 4u * k) - flt(rdram, car + 0x1d0u + 4u * k);
                    for (int row = 0; row < 3; ++row)
                        for (int k = 0; k < 3; ++k)
                            local[row] += flt(rdram, player + 0xd0u + 16u * row + 4u * k) * d[k];
                    const double distance = std::sqrt(local[0] * local[0] + local[1] * local[1]);
                    if (distance > 600.0)
                        alpha = distance > 2000.0 ? 0x1eu
                                                  : static_cast<uint32_t>(static_cast<int32_t>((dbl(rdram, kAlphaConstants) - distance) / dbl(rdram, kAlphaConstants + 8u) *
                                                                                              dbl(rdram, kAlphaConstants + 16u)) + 0x1e);
                }
                colour = (colour & 0xffffffu) | (std::min<uint32_t>(alpha, 0xffu) << 24);
                const bozo::render::Vertex v[3] = {vertex(sx - 12.0f, sy - 6.0f, colour), vertex(sx, sy, colour), vertex(sx + 12.0f, sy - 6.0f, colour)};
                hudTriangles(v, 3u, true);
            }
        }

        void radarOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4);
            if (on())
                radar(rdram, ctx, runtime, hud, getRegU32(ctx, 6));
            {
                const WorldDraws worldDraws(kWorldPoint, getRegU32(ctx, 6)); // its health bars over the cars
                tmb::original(BuildRadarStuff__3HudP6QwDatai_0x13eb40, rdram, ctx, runtime);
            }
            if (on())
                setWord(rdram, hud + 4u, 1u);
        }

        // BuildHealthBar(hud, packet, x, y, w, h, car): a bar measured from the current view's bottom-left corner, filling
        // from its right end, green / yellow / red by the health left.
        void healthBarOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), car = getRegU32(ctx, 10);
            const int32_t x = static_cast<int32_t>(getRegU32(ctx, 6)), y = static_cast<int32_t>(getRegU32(ctx, 7));
            const int32_t w = static_cast<int32_t>(getRegU32(ctx, 8)), h = static_cast<int32_t>(getRegU32(ctx, 9));
            const uint32_t gp = noteGp(getRegU32(ctx, 28));
            tmb::original(BuildHealthBar__3HudP6QwDataiiiiP7Vehicle_0x141af0, rdram, ctx, runtime);
            if (!on())
                return;
            const uint32_t game = word(rdram, gp + kGpGame);
            int32_t fill = 0;
            if (word(rdram, game + 0x1b3db0u) == 20u && word(rdram, game + 0x1ab500u) && word(rdram, car + 0x20a8u) == 0x200u)
            {
                const int32_t current = static_cast<int32_t>(word(rdram, game + 0x1ab43cu)), most = static_cast<int32_t>(word(rdram, game + 0x1ab438u));
                fill = most ? std::min((w - 4) * current / most + 1, w - 4) : 0;
                if (current <= 0)
                    fill = 0;
            }
            else
            {
                const float hp = flt(rdram, car + 0x3f4u), most = flt(rdram, car + 0x3f0u);
                fill = most != 0.0f ? std::min(static_cast<int32_t>(static_cast<float>(w - 4) * hp / most + 1.0f), w - 4) : 0;
                if (hp <= 0.0f)
                    fill = 0;
            }
            const View v = viewOf(rdram, word(rdram, gp + kGpCurView));
            const float left = static_cast<float>(v.cx - v.w / 2 + x), top = static_cast<float>(v.cy + v.h / 2 - y);
            hudSprite(left, top, left + w, top + h, rgba(0, 0, 0, 0x40), true);
            const uint32_t colour = word(rdram, hud + 0x5ccu) ? rgba(0, 0, 0, 0x40)
                                                              : rgba(word(rdram, hud + 0x5c0u), word(rdram, hud + 0x5c4u), 0, 0x40);
            const float right = left - 2.0f + w;
            hudSprite(right - fill, top + 1.0f, right, top + h - 1.0f, colour, true);
        }

        // BuildSeparator: the black line between the two views of a split screen (drawn by view 0's HUD).
        void separatorOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), gp = noteGp(getRegU32(ctx, 28));
            tmb::original(BuildSeparator__3HudP6QwData_0x13e140, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            if (tmb::ownpass::on() && tmb::ownpass::lens())
                return; // the own pass's picture is one view: no line between two
            const int display = screenDisplay(rdram);
            if (display == 0 || word(rdram, gp + kGpCurView) != 0u)
                return;
            const View v = viewOf(rdram, 0);
            const bool rearLarge = word(rdram, gp + kGpRearLarge) != 0u;
            float x0 = 0, y0 = 0;
            if (display == 2)
            {
                x0 = static_cast<float>(v.cx - v.w / 2);
                y0 = static_cast<float>(rearLarge ? v.cy - v.h / 2 : v.cy + v.h / 2 - 2);
            }
            else
            {
                x0 = static_cast<float>(v.cx + v.w / 2 - 2);
                y0 = static_cast<float>(v.cy - v.h / 2);
            }
            const float x1 = static_cast<float>(v.cx + v.w / 2), y1 = static_cast<float>(rearLarge ? v.cy - v.h / 2 + 2 : v.cy + v.h / 2);
            hudSprite(x0, y0, x1, y1, rgba(0, 0, 0, 0x80), false);
        }

        // BuildRearViewEdge(hud, packet, view): the black frame around the small rear view.
        void rearViewEdgeOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), viewIndex = getRegU32(ctx, 6);
            tmb::original(BuildRearViewEdge__3HudP6QwDatai_0x13e3e0, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            const View v = viewOf(rdram, viewIndex);
            const float l = static_cast<float>(v.cx - v.w / 2 - 3), r = l + v.w + 1, t = static_cast<float>(v.cy - v.h / 2), b = t + v.h;
            const uint32_t black = rgba(0, 0, 0, 0x80);
            hudSprite(l, t, r, t + 1, black, false);
            hudSprite(r, t, r + 1, b, black, false);
            hudSprite(r, b, l, b - 1, black, false);
            hudSprite(l + 3, b - 1, l + 4, t + 1, black, false);
        }

        // boundFAngle: an angle into [-pi, pi).
        float boundAngle(float a)
        {
            constexpr float kPi = 3.14159265f, kTwoPi = 6.28318531f;
            return a - kTwoPi * std::floor((a + kPi) / kTwoPi);
        }
        // mathfRotMatrixRPH(m, angles): the rotation of angles (x, y, z) (sines and cosines as the game combines them),
        // rows of three. The sines and cosines are the reference's C runtime's (crtSinf, crtCosf: the same bits on every
        // platform).
        void rotationRph(const float angles[3], float m[3][3])
        {
            const float sx = bozo::libs::crtSinf(angles[0]), cx = bozo::libs::crtCosf(angles[0]),
                        sy = bozo::libs::crtSinf(angles[1]), cy = bozo::libs::crtCosf(angles[1]);
            const float sz = bozo::libs::crtSinf(angles[2]), cz = bozo::libs::crtCosf(angles[2]);
            m[0][0] = cy * cz + sy * sx * sz;
            m[0][1] = -cy * sz + sy * sx * cz;
            m[0][2] = -sy * cx;
            m[1][0] = cx * sz;
            m[1][1] = cx * cz;
            m[1][2] = sx;
            m[2][0] = sy * cz - cy * sx * sz;
            m[2][1] = -sy * sz - cy * sx * cz;
            m[2][2] = cy * cx;
        }
        constexpr uint32_t kLaserOffsets = 0x4e6ef0u; // {0.006, -7.05, 4.08}, then {0.016, 9.204, 1.649}

        // BuildLaserStuff: the laser sight, a line from the gun (the car's frame by one offset, then its turret's angles
        // by another) to its target (car + 0x2438), both projected as mathfTransform3dTo2d; alpha 0x1a red.
        void laserOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), gp = noteGp(getRegU32(ctx, 28));
            tmb::original(BuildLaserStuff__3HudP6QwData_0x1425b8, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            const WorldDraws worldDraws(kWorldVertices, word(rdram, gp + kGpCurView)); // a line between two projected points
            const uint32_t car = word(rdram, hud + 0x5e0u), target = word(rdram, car + 0x2438u);
            if (!car || !target)
                return;
            const uint32_t body = word(rdram, car + 0x2018u);
            float p[4] = {flt(rdram, car + 0x1d0u), flt(rdram, car + 0x1d4u), flt(rdram, car + 0x1d8u), 1.0f};
            const float c1[3] = {flt(rdram, kLaserOffsets), flt(rdram, kLaserOffsets + 4u), flt(rdram, kLaserOffsets + 8u)};
            const float c2[3] = {flt(rdram, kLaserOffsets + 16u), flt(rdram, kLaserOffsets + 20u), flt(rdram, kLaserOffsets + 24u)};
            for (int k = 0; k < 3; ++k) // mathfMulTransVec(body + 0x20, c1): rows weighted by c1
                p[k] += flt(rdram, body + 0x20u + 4u * k) * c1[0] + flt(rdram, body + 0x30u + 4u * k) * c1[1] + flt(rdram, body + 0x40u + 4u * k) * c1[2];
            float angles[3], r[3][3];
            for (int k = 0; k < 3; ++k)
                angles[k] = boundAngle(flt(rdram, car + 0x23d0u + 4u * k) + flt(rdram, body + 0x60u + 4u * k));
            rotationRph(angles, r);
            for (int k = 0; k < 3; ++k)
                p[k] += r[0][k] * c2[0] + r[1][k] * c2[1] + r[2][k] * c2[2];
            const uint32_t view = word(rdram, gp + kGpCurView);
            float a[4], b[4];
            const float q[4] = {flt(rdram, target + 0x10u), flt(rdram, target + 0x14u), flt(rdram, target + 0x18u), 1.0f};
            project(rdram, view, p, a);
            project(rdram, view, q, b);
            hudLine(std::trunc(a[0]), std::trunc(a[1]), std::trunc(b[0]), std::trunc(b[1]), rgba(0xff, 0x28, 0x28, 0x1a), true);
        }
        // build4PTurboBar / build4PEnergyBar(hud, packet, x, y, w, h): a horizontal bar of the current view's bottom-left
        // corner (y up from its bottom), filling from its right end; opaque.
        void horizontalBar4p(uint8_t *rdram, uint32_t gp, int32_t x, int32_t y, int32_t w, int32_t h, int32_t fill, uint32_t colour)
        {
            const View v = viewOf(rdram, word(rdram, gp + kGpCurView));
            const float x0 = static_cast<float>(v.cx - v.w / 2 - 2 + x + w - fill), y0 = static_cast<float>(v.cy + v.h / 2 + 1 - y);
            hudSprite(x0, y0, x0 + fill, y0 - 2 + h, colour, false);
        }
        void turbo4pOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), gp = noteGp(getRegU32(ctx, 28));
            const int32_t x = static_cast<int32_t>(getRegU32(ctx, 6)), y = static_cast<int32_t>(getRegU32(ctx, 7));
            const int32_t w = static_cast<int32_t>(getRegU32(ctx, 8)), h = static_cast<int32_t>(getRegU32(ctx, 9));
            tmb::original(build4PTurboBar__3HudP6QwDataiiii_0x141338, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            const float turbo = flt(rdram, word(rdram, hud + 0x5e0u) + 0x410u);
            const int32_t fill = turbo <= 0.0f ? 0 : std::min(static_cast<int32_t>(static_cast<float>(w - 4) * turbo / 100.0f + 1.0f), w - 4);
            horizontalBar4p(rdram, gp, x, y, w, h, fill, rgba(0x14, 0x58, 0x80, 0x20));
        }
        void energy4pOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), gp = noteGp(getRegU32(ctx, 28));
            const int32_t x = static_cast<int32_t>(getRegU32(ctx, 6)), y = static_cast<int32_t>(getRegU32(ctx, 7));
            const int32_t w = static_cast<int32_t>(getRegU32(ctx, 8)), h = static_cast<int32_t>(getRegU32(ctx, 9));
            tmb::original(build4PEnergyBar__3HudP6QwDataiiii_0x1418a8, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            const uint32_t car = word(rdram, hud + 0x5e0u);
            const int32_t current = static_cast<int32_t>(word(rdram, car + 0x2214u)), most = static_cast<int32_t>(word(rdram, car + 0x2218u));
            const int32_t fill = current <= 0 || most == 0 ? 0 : std::min((w - 4) * current / most + 1, w - 4);
            horizontalBar4p(rdram, gp, x, y, w, h, fill, rgba(0x89, 0x44, 0x20, 0x20));
        }
        // build4PHealthBar(hud, packet, x, y, w, h): a vertical bar rising from the current view's bottom edge (y up), red /
        // yellow / green by the health left; blended.
        void health4pOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), gp = noteGp(getRegU32(ctx, 28));
            const int32_t x = static_cast<int32_t>(getRegU32(ctx, 6)), y = static_cast<int32_t>(getRegU32(ctx, 7));
            const int32_t w = static_cast<int32_t>(getRegU32(ctx, 8)), h = static_cast<int32_t>(getRegU32(ctx, 9));
            tmb::original(build4PHealthBar__3HudP6QwDataiiii_0x1415a0, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            const uint32_t car = word(rdram, hud + 0x5e0u);
            const float hp = flt(rdram, car + 0x3f4u), most = flt(rdram, car + 0x3f0u);
            const int32_t fill = hp <= 0.0f || most == 0.0f ? 0 : std::min(static_cast<int32_t>(static_cast<float>(h - 4) * hp / most + 1.0f), h - 4);
            const uint32_t colour = word(rdram, hud + 0x5ccu) ? rgba(0, 0, 0, 0x3f)
                                                              : rgba(word(rdram, hud + 0x5c0u), word(rdram, hud + 0x5c4u), word(rdram, hud + 0x5c8u), 0x40);
            const View v = viewOf(rdram, word(rdram, gp + kGpCurView));
            const float x0 = static_cast<float>(v.cx - v.w / 2 + x), y0 = static_cast<float>(v.cy + v.h / 2 - (y + fill));
            hudSprite(x0, y0, x0 + w, y0 + fill, colour, true);
        }

        constexpr uint32_t kChargeUp = 0x00140AA8u;

        // BuildChargeUpBar(hud, packet): the charge (car + 0x220c of car + 0x2210) as a bar 4 pixels high, 108 long at
        // full charge, from 54 pixels left of the current view's centre, 10 to 14 pixels above its bottom edge; ABE, alpha
        // 0x30. Its colour is the Hud's (+ 0x5a0 red, + 0x5a4 green, blue 0): green under half charge, easing to yellow
        // under 75%, then to red (smoothEasyIn, state the game's builder keeps); from 85% it blinks black (+ 0x5a8 set
        // for 15 of every 30 frames, counted at + 0x5ac).
        void chargeUpOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), gp = noteGp(getRegU32(ctx, 28));
            tmb::original(BuildChargeUpBar__3HudP6QwData_0x140aa8, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            const uint32_t car = word(rdram, hud + 0x5e0u);
            const int32_t charge = static_cast<int32_t>(word(rdram, car + 0x220cu)), most = static_cast<int32_t>(word(rdram, car + 0x2210u));
            if (most == 0)
                return;
            const int32_t length = charge * 108 / most;
            const uint32_t colour = word(rdram, hud + 0x5a8u) ? rgba(0, 0, 0, 0x30) : rgba(word(rdram, hud + 0x5a0u), word(rdram, hud + 0x5a4u), 0, 0x30);
            const View v = viewOf(rdram, word(rdram, gp + kGpCurView));
            const float x0 = static_cast<float>(v.cx - 54), y0 = static_cast<float>(v.cy + v.h / 2 - 14);
            hudSprite(x0, y0, x0 + length, y0 + 4.0f, colour, true);
        }

        // in install():

        constexpr uint32_t kOverheat = 0x00140DF8u;

        // BuildOverheatBar(hud, packet): a small lamp right of the current view's centre, its colour by the heat of the
        // car's weapon (car + 0x2220 of car + 0x2224, in percent): the game's own builder eases Hud + 0x5b0 (red) and
        // Hud + 0x5b4 (green) between green (under 50), yellow (under 75), orange to red (under 85), and red over that,
        // when Hud + 0x5b8 blinks it off (on 15 frames of every 30, counted by Hud + 0x5bc). Two blended sprites: a
        // black backing of 20 x 7, then the lamp of 16 x 5 inside it (black while blinked off); alpha 0x30.
        void overheatOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4), gp = noteGp(getRegU32(ctx, 28));
            tmb::original(BuildOverheatBar__3HudP6QwData_0x140df8, rdram, ctx, runtime);
            if (!on())
                return;
            setWord(rdram, hud + 4u, 1u);
            // From the current view's centre: 30 left of its right edge, 40 under its centre (10 over it when the
            // screen is split one view over the other).
            const View v = viewOf(rdram, word(rdram, gp + kGpCurView));
            const float x = static_cast<float>(v.cx + (v.w >> 1) - 30), y = static_cast<float>(screenDisplay(rdram) == 2 ? v.cy - 10 : v.cy + 40);
            hudSprite(x, y, x + 20.0f, y + 7.0f, rgba(0, 0, 0, 0x30), true);
            const uint32_t colour = word(rdram, hud + 0x5b8u) ? rgba(0, 0, 0, 0x30)
                                                              : rgba(word(rdram, hud + 0x5b0u), word(rdram, hud + 0x5b4u), 0, 0x30);
            hudSprite(x + 2.0f, y + 1.0f, x + 18.0f, y + 6.0f, colour, true);
        }

        void separator4pOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t hud = getRegU32(ctx, 4);
            tmb::original(Build4pSeparater__3HudP6QwDatai_0x13e838, rdram, ctx, runtime);
            if (on())
                setWord(rdram, hud + 4u, 1u);
        }

        // ---- the loading bar (Shell::LoadLevelFiles): buildProgressBar and, on the loads without the shell, the vblank
        // callback that sends it between the load's steps; drawn and published here, as no game frame ends meanwhile ----
        constexpr uint32_t kBuildProgressBar = 0x001FC2A8u, kBarVSync = 0x00202238u,
                           kInformProgressBar = 0x001FC8D0u;
        constexpr int32_t kGpBarMode = -0x3290, kGpBarFlip = -0x328c, kGpBarShown = -0x3280, kGpBarProgress = -0x327c;
        std::atomic<uint32_t> g_barGp{0}; // the game's gp at buildProgressBar (the vblank callback's own may differ)

        // The bar over view 0 (initProgressBar's viewCreate: 0x11 on the first load after the shell, a frame view; 0x12
        // on the others, a field view): the fill (0x4c, 0x1a, 0x0d), progress / 1024 of its width, over the top half of
        // the view (first load) or, 6 and 2 smaller, the whole of it over a dark track (0x13, 6, 0x10); opaque.
        // Published mapped by view 0's frame buffer (its own rectangle is the bar's).
        void loadingBar(uint8_t *rdram, uint32_t gp)
        {
            const bool track = word(rdram, gp + kGpBarMode) != 0u;
            const int32_t progress = static_cast<int32_t>(std::min<uint32_t>(word(rdram, gp + kGpBarProgress), 0x400u));
            View v = viewOf(rdram, 0);
            if (track)
                v.w -= 6, v.h -= 2;
            const int32_t left = v.cx - (v.w >> 1), top = v.cy - (v.h >> 1);
            if (track)
                hudSprite(static_cast<float>(left), static_cast<float>(top), static_cast<float>(left + v.w), static_cast<float>(top + v.h),
                          rgba(0x13, 0x06, 0x10, 0x80), false);
            const int32_t bottom = track ? top + v.h : top + (v.h >> 1);
            hudSprite(static_cast<float>(left), static_cast<float>(top), static_cast<float>(left + ((v.w * progress) >> 10)),
                      static_cast<float>(bottom), rgba(0x4c, 0x1a, 0x0d, 0x80), false);
            const uint32_t def = word(rdram, kViews + 4u);
            const float width = half(rdram, def + 8u), height = half(rdram, def + 0xau);
            bozo::render::Screen screen;
            screen.width = std::max(width > 0.0f ? width : 640.0f, tmb::widescreen::screenWidth()); // widescreen: the bar centred
            screen.height = height > 0.0f ? height : 448.0f;
            screen.originX = 2048.0f - screen.width * 0.5f;
            screen.originY = 2048.0f - screen.height * 0.5f;
            bozo::render::Renderer::instance().publishOverlay(screen);
        }

        // buildProgressBar(progress): the bar at min(progress, 1024) / 1024, drawn instead of sent.
        void buildProgressBarOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (!on())
            {
                tmb::original(buildProgressBar__FUi_0x1fc2a8, rdram, ctx, runtime);
                return;
            }
            const uint32_t gp = noteGp(getRegU32(ctx, 28));
            g_barGp.store(gp, std::memory_order_relaxed);
            g_rdram.store(rdram, std::memory_order_relaxed);
            if (getRegU32(ctx, 4) == 0u) // a load's start: the picture the menus were drawn over is gone
            {
                std::lock_guard<std::mutex> lock(g_movieMutex);
                g_menuPicture.reset();
                bozo::render::clearDisplayPicture();
            }
            setWord(rdram, gp + kGpBarProgress, std::min<uint32_t>(getRegU32(ctx, 4), 0x400u));
            loadingBar(rdram, gp);
            ctx->pc = getRegU32(ctx, 31); // jr $ra
        }

        // informProgressBar(fraction): a load's step done; it works out the progress and hands it to buildProgressBar
        // with a tail jump, which the recompiled code makes a direct call (past buildProgressBarOverride): the game's
        // own buildProgressBar runs and keeps the progress (gp - 0x327c), its packet sent unread; the bar drawn here.
        void informProgressBarOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t gp = getRegU32(ctx, 28);
            tmb::original(informProgressBar__Ff_0x1fc8d0, rdram, ctx, runtime);
            if (!on())
                return;
            // Without a bar shown (gp - 0x3280 zero) the game's informProgressBar returns at once: nothing drawn either.
            if (word(rdram, gp + kGpBarShown) == 0u)
                return;
            noteGp(gp);
            g_barGp.store(gp, std::memory_order_relaxed);
            g_rdram.store(rdram, std::memory_order_relaxed);
            loadingBar(rdram, gp);
        }

        // finishShellLoop (a memory card save started from a match's overlay): the current view darkened by a quarter
        // (black, alpha 0x21, the font's (Cs - Cd) As + Cd), over the overlay's text; drawn instead of sent.
        constexpr uint32_t kFinishShellLoop = 0x0019F790u;
        void finishShellLoopOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (!on())
            {
                tmb::original(finishShellLoop__Fv_0x19f790, rdram, ctx, runtime);
                return;
            }
            const View v = viewOf(rdram, word(rdram, getRegU32(ctx, 28) + kGpCurView));
            const float left = static_cast<float>(v.cx - (v.w >> 1)), top = static_cast<float>(v.cy - (v.h >> 1));
            hudSprite(left, top, left + static_cast<float>(v.w), top + static_cast<float>(v.h), rgba(0, 0, 0, 0x21), true);
            g_flushed.store(true, std::memory_order_relaxed);
            publish();
            ctx->pc = getRegU32(ctx, 31); // jr $ra
        }

        // displayDialog's darkening, after the overlay's text (its font flush): the current view a quarter darker
        // towards (0, 0, 10) (alpha 0x21, the font's (Cs - Cd) As + Cd). Its kick is patched out (dialogKick).
        // Once in a picture: a dialog's first frames still count as the match's and are shown together (tmb_native.cpp's
        // onMenuFrameEnd), which darkened that one picture several times over.
        std::atomic<bool> g_dimmed{false};
        void dialogDim(uint8_t *rdram, uint32_t gp)
        {
            if (gp == 0u || tmb::menu::pausePagesOpen()) // the PC SETTINGS pages over the pause: undimmed (runtime/tmb_menu.cpp)
                return;
            if (g_dimmed.exchange(true, std::memory_order_relaxed))
                return;
            const View v = viewOf(rdram, word(rdram, gp + kGpCurView));
            const float left = static_cast<float>(v.cx - (v.w >> 1)), top = static_cast<float>(v.cy - (v.h >> 1));
            hudSprite(left, top, left + static_cast<float>(v.w), top + static_cast<float>(v.h), rgba(0, 0, 0x0a, 0x21), true);
        }
        // bozo:store kDialogKick (the generated code sets ctx->pc before that store: tools/tmb_overrides_list.py)
        bool dialogKick(uint32_t pc, uint32_t address, uint32_t)
        {
            return pc == kDialogKick && address == 0x1000a000u && on();
        }

        // ---- movies: the pictures the MPEG decoder hands to sceMpegGetPicture, shown under the 2D by loadImage (each
        // vblank while a movie plays) instead of the GS image transfers the game built of them ----
        constexpr uint32_t kLoadImage = 0x001DF838u;
        // handler_endimage's work (the GIF DMA end interrupt the transfer raised): with the picture still held (the flag at
        // gp + kImageHeld), voBufDecCount on the movie's picture buffer frees it for the decoder.
        constexpr uint32_t kVoBufDecCount = 0x001FEF58u, kVoBuf = 0x004C4A18u;
        constexpr int32_t kImageHeld = -0x36d8;

        void moviePicture(uint32_t, uint32_t width, uint32_t height, const uint8_t *rgba)
        {
            static uint64_t s_version = 0;
            bozo::render::Texture picture;
            picture.width = width;
            picture.height = height;
            picture.key = 0x4d4f5649u; // one picture at a time: its GPU copy replaced
            picture.version = ++s_version;
            picture.rgba.resize(static_cast<size_t>(width) * height);
            std::memcpy(picture.rgba.data(), rgba, picture.rgba.size() * 4u);
            auto shared = std::make_shared<const bozo::render::Texture>(std::move(picture));
            std::lock_guard<std::mutex> lock(g_movieMutex);
            g_moviePicture = std::move(shared);
        }

        // loadImage(chain): the last picture, centred in the frame (as dispSetTags places it: a 640 x 448 frame in NTSC,
        // 640 x 512 in PAL); no transfer. It goes in the buffer the display reads through circuit 2: the shell's menus
        // are drawn over it with alpha 0 where it shows (PMODE merges the circuits by the frame's alpha), and it stays
        // there after the clip ends (blitLastMovieFrame) until a load starts. A movie on its own (no menu frames) is
        // also shown under the overlay.
        float g_menuPictureWidth = 640.0f; // the width it was last shown for (g_menuPicture)
        // Widescreen: the picture stays in the middle at its own shape, and goes on to the window's sides as its own mirror
        // image, blurred and darker the further out.
        std::shared_ptr<std::vector<uint32_t>> widePicture(const bozo::render::Texture &picture, uint32_t frameWidth, uint32_t frameHeight)
        {
            auto frame = std::make_shared<std::vector<uint32_t>>(static_cast<size_t>(frameWidth) * frameHeight, 0x80000000u);
            const uint32_t width = std::min(picture.width, 640u), height = std::min(picture.height, frameHeight);
            if (width < 16u || height < 16u)
                return frame;
            const uint32_t x0 = (frameWidth - width) / 2u, y0 = (frameHeight - height) / 2u;
            // The blurred one: 8 x 8 averages, then a 3 x 3 box twice.
            const uint32_t bw = width / 8u, bh = height / 8u;
            std::vector<std::array<float, 3>> blurred(static_cast<size_t>(bw) * bh), other(blurred.size());
            for (uint32_t y = 0; y < bh; ++y)
                for (uint32_t x = 0; x < bw; ++x)
                {
                    uint32_t sum[3] = {};
                    for (uint32_t j = 0; j < 8u; ++j)
                        for (uint32_t i = 0; i < 8u; ++i)
                        {
                            const uint32_t c = picture.rgba[(y * 8u + j) * picture.width + x * 8u + i];
                            sum[0] += c & 0xffu, sum[1] += (c >> 8) & 0xffu, sum[2] += (c >> 16) & 0xffu;
                        }
                    for (int k = 0; k < 3; ++k)
                        blurred[y * bw + x][k] = static_cast<float>(sum[k]) / 64.0f;
                }
            for (int pass = 0; pass < 2; ++pass)
            {
                for (int y = 0; y < static_cast<int>(bh); ++y)
                    for (int x = 0; x < static_cast<int>(bw); ++x)
                        for (int k = 0; k < 3; ++k)
                        {
                            float sum = 0.0f;
                            for (int j = -1; j <= 1; ++j)
                                for (int i = -1; i <= 1; ++i)
                                    sum += blurred[static_cast<size_t>(std::clamp(y + j, 0, static_cast<int>(bh) - 1)) * bw + std::clamp(x + i, 0, static_cast<int>(bw) - 1)][k];
                            other[static_cast<size_t>(y) * bw + x][k] = sum / 9.0f;
                        }
                blurred.swap(other);
            }
            for (uint32_t x = 0; x < frameWidth; ++x)
            {
                if (x >= x0 && x < x0 + width)
                    continue;
                const uint32_t out = x < x0 ? x0 - 1u - x : x - (x0 + width); // how far out of the picture, from 0
                const uint32_t turn = out % (2u * width);                      // back and forth over it
                const uint32_t in = turn < width ? turn : 2u * width - 1u - turn;
                const uint32_t sx = x < x0 ? in : width - 1u - in;
                const float blur = std::min(1.0f, static_cast<float>(out) / 24.0f);
                const float light = 0.3f + 0.7f * std::exp(-static_cast<float>(out) / 70.0f);
                const float bx = std::clamp((static_cast<float>(sx) + 0.5f) / 8.0f - 0.5f, 0.0f, static_cast<float>(bw - 1u));
                const uint32_t bx0 = static_cast<uint32_t>(bx), bx1 = std::min(bx0 + 1u, bw - 1u);
                const float fx = bx - static_cast<float>(bx0);
                for (uint32_t y = 0; y < height; ++y)
                {
                    const float by = std::clamp((static_cast<float>(y) + 0.5f) / 8.0f - 0.5f, 0.0f, static_cast<float>(bh - 1u));
                    const uint32_t by0 = static_cast<uint32_t>(by), by1 = std::min(by0 + 1u, bh - 1u);
                    const float fy = by - static_cast<float>(by0);
                    const uint32_t sharp = picture.rgba[y * picture.width + sx];
                    uint32_t c = 0x80000000u;
                    for (int k = 0; k < 3; ++k)
                    {
                        const float soft = (blurred[by0 * bw + bx0][k] * (1.0f - fx) + blurred[by0 * bw + bx1][k] * fx) * (1.0f - fy) +
                                           (blurred[by1 * bw + bx0][k] * (1.0f - fx) + blurred[by1 * bw + bx1][k] * fx) * fy;
                        const float own = static_cast<float>((sharp >> (8 * k)) & 0xffu);
                        c |= static_cast<uint32_t>((own + (soft - own) * blur) * light + 0.5f) << (8 * k);
                    }
                    (*frame)[(y0 + y) * frameWidth + x] = c;
                }
            }
            return frame;
        }
        // The films' first column is darker than the rest (the last of a few too): unseen at a 4:3 screen's edge, a line
        // across the wider picture. Such a border column takes the one inside it.
        std::shared_ptr<const bozo::render::Texture> withoutDarkEdges(const bozo::render::Texture &picture)
        {
            auto even = std::make_shared<bozo::render::Texture>(picture);
            const uint32_t width = picture.width, height = picture.height;
            if (width < 16u)
                return even;
            const auto light = [&](uint32_t x)
            {
                uint64_t sum = 0;
                for (uint32_t y = 0; y < height; ++y)
                {
                    const uint32_t c = picture.rgba[y * width + x];
                    sum += (c & 0xffu) + ((c >> 8) & 0xffu) + ((c >> 16) & 0xffu);
                }
                return sum;
            };
            for (const bool right : {false, true})
            {
                const auto column = [&](uint32_t in) { return right ? width - 1u - in : in; };
                const uint64_t inside = light(column(4u));
                uint32_t dark = 0;
                while (dark < 3u && light(column(dark)) * 4u < inside * 3u)
                    ++dark;
                for (uint32_t in = 0; in < dark; ++in)
                    for (uint32_t y = 0; y < height; ++y)
                        even->rgba[y * width + column(in)] = picture.rgba[y * width + column(dark)];
            }
            return even;
        }
        void showOnCircuit2(const bozo::render::Texture &shown)
        {
            constexpr uint32_t kFrameHeight = 448u;
            g_menuPictureWidth = tmb::widescreen::menuWidth();
            const uint32_t kFrameWidth = (static_cast<uint32_t>(g_menuPictureWidth + 0.5f) + 1u) & ~1u;
            const auto even = kFrameWidth > 640u ? withoutDarkEdges(shown) : nullptr;
            const bozo::render::Texture &picture = even ? *even : shown;
            auto frame = kFrameWidth > 640u ? widePicture(picture, kFrameWidth, kFrameHeight)
                                            : std::make_shared<std::vector<uint32_t>>(static_cast<size_t>(kFrameWidth) * kFrameHeight, 0x80000000u);
            const uint32_t width = std::min(picture.width, 640u), height = std::min(picture.height, kFrameHeight);
            const uint32_t x0 = (kFrameWidth - width) / 2u, y0 = (kFrameHeight - height) / 2u;
            for (uint32_t y = 0; y < height; ++y)
                for (uint32_t x = 0; x < width; ++x)
                    (*frame)[(y0 + y) * kFrameWidth + x0 + x] = (picture.rgba[y * picture.width + x] & 0x00ffffffu) | 0x80000000u;
            bozo::render::setDisplayPicture(std::move(frame), kFrameWidth, kFrameHeight);
        }

        void completeMoviePicture(uint8_t *rdram, R5900Context *ctx)
        {
            g_imageReplaced.store(true, std::memory_order_relaxed);
            const uint32_t held = getRegU32(ctx, 28) + static_cast<uint32_t>(kImageHeld);
            if (word(rdram, held) != 0u)
            {
                setWord(rdram, held, 0u);
                SET_GPR_U32(ctx, 4, kVoBuf);
                ctx->pc = kVoBufDecCount; // tail call: returns to loadImage's caller
                return;
            }
            ctx->pc = getRegU32(ctx, 31);
        }

        // The decoder's last picture shown natively (circuit 2, and the backdrop when the menus are not drawn natively).
        // False when there is none to show natively (TMB_NATIVE_2D=0, or no picture yet).
        bool presentMoviePicture()
        {
            std::shared_ptr<const bozo::render::Texture> picture;
            {
                std::lock_guard<std::mutex> lock(g_movieMutex);
                picture = g_moviePicture;
                if (on() && picture && picture != g_menuPicture)
                {
                    g_menuPicture = picture;
                    showOnCircuit2(*picture);
                }
            }
            if (!on() || !picture)
                return false;
            constexpr float kFrameHeight = 448.0f;
            bozo::render::Screen screen;
            screen.width = tmb::widescreen::screenWidth(); // widescreen: the picture centred in its 640
            screen.originX = 2048.0f - screen.width * 0.5f;
            screen.originY = 2048.0f - kFrameHeight * 0.5f;
            screen.height = kFrameHeight;
            const float width = static_cast<float>(picture->width), height = static_cast<float>(picture->height);
            if (!tmb::native::menusDrawn())
                bozo::render::Renderer::instance().setBackdrop(std::move(picture), screen, 2048.0f - 320.0f + (640.0f - width) * 0.5f,
                                                           screen.originY + (kFrameHeight - height) * 0.5f, width, height);
            return true;
        }

        void loadImageOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            // Even an empty native presentation completes: there is no GIF interrupt to release its buffer.
            if (presentMoviePicture() || bozo::port::nativeGraphics(runtime))
                completeMoviePicture(rdram, ctx);
            else
                tmb::original(loadImage__FPUi_0x1df838, rdram, ctx, runtime);
        }

        // voBufDecCount natively: the movie's picture buffer's count down by one (not below zero).
        void releaseMoviePicture(uint8_t *rdram)
        {
            const int32_t count = static_cast<int32_t>(word(rdram, kVoBuf + 0xcu));
            if (count > 0)
                setWord(rdram, kVoBuf + 0xcu, static_cast<uint32_t>(count - 1));
        }

        // The movie player's vblankHandler (Sony's ezmpeg sample, INTC vblank start while a movie plays), native. Each
        // decoded picture (the oldest in the picture buffer, voBufGetTag) is shown for two fields: on an even field when
        // its tag says 2 (then 1), on an odd field when it says 1 (then 0); the odd field's showing ended its GIF transfer,
        // whose DMA end interrupt (handler_endimage) freed the picture's buffer (voBufDecCount): freed here at once.
        //
        // It used to run the game's own handler and free the buffer after it returned. Guest code inside an override
        // leaves it when a scheduler event comes due (the vblank's end, a frame end's clock catch-up), and the rest of
        // the handler then runs after the override has returned: the odd field's tag became 0 with its buffer never
        // freed. That tag stayed the oldest, so no picture was shown again: the movie froze, the decoder waited for a
        // free buffer forever (decBs0's voBufGetData loop), and a skip or a menu choice that stops the movie waited for
        // the decoder (updateMpegMovieDecoding's videoDecIsFlushed loop): no game frame ended (one-player route, vehicle
        // select, frame 4340). No guest code runs here, so nothing can leave it half done.
        constexpr uint32_t kVblankHandler = 0x001C1890u;
        constexpr int32_t kGpDisplayOn = -0x36dc, kGpField = -0x36d4, kGpPathBusy = -0x36d0, kGpShown = -0x36cc,
                          kGpNewest = -0x36bc;
        constexpr uint32_t kVoTagStride = 0x85740u; // VoTag: its state word first, then the two fields' transfer chains
        constexpr uint32_t kVideoDec = 0x004C4A30u;   // its state at + 0xa8 (1 aborted, 2 flushing, 3 ended)
        uint64_t g_movieShownAt = 0;                  // the vblank count when the handler last showed a picture

        void vblankHandlerNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t gp = getRegU32(ctx, 28);
            const uint32_t field = static_cast<uint32_t>(bozo::port::vblankCount(runtime) & 1u); // CSR.FIELD
            setWord(rdram, gp + static_cast<uint32_t>(kGpField), field);
            if (word(rdram, gp + static_cast<uint32_t>(kGpDisplayOn)) != 0u)
            {
                setWord(rdram, gp + static_cast<uint32_t>(kGpPathBusy), 0u); // sceGsSyncPath: nothing in flight
                const int32_t count = static_cast<int32_t>(word(rdram, kVoBuf + 0xcu));
                const int32_t size = static_cast<int32_t>(word(rdram, kVoBuf + 0x10u));
                if (count > 0 && size > 0) // voBufGetTag: none while the buffer is empty
                {
                    const int32_t index = static_cast<int32_t>(word(rdram, kVoBuf + 0x8u));
                    setWord(rdram, gp + static_cast<uint32_t>(kGpNewest), static_cast<uint32_t>((index - 1 + size) % size));
                    const uint32_t oldest = static_cast<uint32_t>(((index - count + size) % size + size) % size);
                    const uint32_t tag = word(rdram, kVoBuf + 0x4u) + oldest * kVoTagStride;
                    const uint32_t state = word(rdram, tag);
                    const bool even = field == 0u;
                    if ((even && state == 2u) || (!even && state == 1u))
                    {
                        presentMoviePicture();
                        // loadImage's completion: a picture still held from before is freed first (handler_endimage).
                        const uint32_t held = gp + static_cast<uint32_t>(kImageHeld);
                        if (word(rdram, held) != 0u)
                        {
                            setWord(rdram, held, 0u);
                            releaseMoviePicture(rdram);
                        }
                        setWord(rdram, tag, even ? 1u : 0u);
                        if (!even)
                            releaseMoviePicture(rdram); // its transfer has ended
                        setWord(rdram, gp + static_cast<uint32_t>(kGpShown), 1u);
                        g_movieShownAt = bozo::port::vblankCount(runtime);
                    }
                    else if (count >= size && bozo::port::vblankCount(runtime) - g_movieShownAt == 120u)
                    {
                        // A full picture buffer and nothing shown for 120 fields: the decoder waits for a buffer.
                        std::fprintf(stderr,
                                     "[tmb:movie] stall: picture buffer full (%d of %d, next %d), oldest tag %u state %u at field %u, "
                                     "held %u, decoder state %u\n",
                                     count, size, index, oldest, state, field, word(rdram, gp + static_cast<uint32_t>(kImageHeld)),
                                     word(rdram, kVideoDec + 0xa8u));
                    }
                }
            }
            setReturnS32(ctx, 0);
            ctx->pc = getRegU32(ctx, 31); // jr $ra
        }

        // The game's GS image transfers (native graphics off, a diagnostic): the game's handler, then what
        // handler_endimage did when the transfer it started ended (the GIF DMA end interrupt, never raised): the
        // picture loadImage replaced is freed after the handler sets its held flag.
        void vblankHandlerOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (bozo::port::nativeGraphics(runtime))
            {
                vblankHandlerNative(rdram, ctx, runtime);
                return;
            }
            g_imageReplaced.store(false, std::memory_order_relaxed);
            tmb::original(vblankHandler__Fi_0x1c1890, rdram, ctx, runtime);
            if (!g_imageReplaced.exchange(false, std::memory_order_relaxed))
                return;
            const uint32_t held = getRegU32(ctx, 28) + static_cast<uint32_t>(kImageHeld);
            if (word(rdram, held) == 0u)
                return;
            setWord(rdram, held, 0u);
            const uint32_t count = word(rdram, kVoBuf + 0xcu);
            if (static_cast<int32_t>(count) > 0)
                setWord(rdram, kVoBuf + 0xcu, count - 1u);
        }

        // updateBarVSyncCallback: each vblank the bar creeps one 1024th (until the next step sets the real progress)
        // and the field parity flips; the buffer swap and the packet's DMA are the GS's, not done.
        void barVSyncOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t gp = g_barGp.load(std::memory_order_relaxed);
            if (!on() || gp == 0u)
            {
                tmb::original(updateBarVSyncCallback__Fi_0x202238, rdram, ctx, runtime);
                return;
            }
            setWord(rdram, gp + kGpBarFlip, word(rdram, gp + kGpBarFlip) ^ 1u);
            setWord(rdram, gp + kGpBarProgress, std::min<uint32_t>(word(rdram, gp + kGpBarProgress) + 1u, 0x400u));
            // Still called once a load in a match (a lost level's retry) has ended, with the bar hidden (gp - 0x3280
            // zero): drawn then, the bar covered the match's frames in red.
            if (word(rdram, gp + kGpBarShown) != 0u)
                loadingBar(rdram, gp);
            ctx->pc = getRegU32(ctx, 31); // jr $ra
        }
    }

    // The view the game draws now (viewGetCurView), as a clip in GS primitive coordinates (x0, y0, x1, y1): where the GS
    // scissor cut each view of a split screen. False before the game's gp is known.
    bool viewClip(const uint8_t *rdram, float (&clip)[4])
    {
        const uint32_t gp = g_gp.load(std::memory_order_relaxed);
        if (gp == 0u || !rdram)
            return false;
        const View v = viewOf(rdram, word(rdram, gp + kGpCurView));
        if (v.w <= 0 || v.h <= 0)
            return false;
        clip[0] = static_cast<float>(v.cx) - static_cast<float>(v.w) * 0.5f;
        clip[1] = static_cast<float>(v.cy) - static_cast<float>(v.h) * 0.5f;
        clip[2] = static_cast<float>(v.cx) + static_cast<float>(v.w) * 0.5f;
        clip[3] = static_cast<float>(v.cy) + static_cast<float>(v.h) * 0.5f;
        return true;
    }

    // Whether the view drawn now is of a field (a match's 224 lines, each shown twice as tall), not a menu's 448
    // (nor a load's bar, whose view between two levels is a field's too).
    bool fieldView(const uint8_t *rdram)
    {
        const uint32_t gp = g_gp.load(std::memory_order_relaxed);
        if (gp == 0u || !rdram || word(rdram, gp + kGpBarShown) == 1u)
            return false;
        const uint32_t def = word(rdram, kViews + std::min<uint32_t>(word(rdram, gp + kGpCurView), 3u) * 16u + 4u);
        return def != 0u && half(rdram, def + 0xau) == 224;
    }

    // Online (bozo::net::live()), in a match split between the players: this PC's player's view (left, top, width,
    // height in GS pixels), so that each PC shows only its own player's part of the screen, as large as the window. Only
    // what the window shows changes: the game, its memory and its views are the same on every PC, so the games stay in
    // step. Player n's view is the game's view n (the split screen's order). TMB_OWN_VIEW=0: the whole split screen.
    bool ownView(float (&rect)[4])
    {
        static const bool s_on = []
        {
            const char *value = std::getenv("TMB_OWN_VIEW");
            return !(value && *value == '0');
        }();
        const int local = tmb::ownpass::localView(); // online the local player (a test's: TMB_OWN_PASS_VIEW)
        if (!s_on || local < 0)
            return false;
        const uint8_t *rdram = g_rdram.load(std::memory_order_relaxed);
        const uint32_t gp = g_gp.load(std::memory_order_relaxed);
        if (!rdram || gp == 0u)
            return false;
        // A match of two players or more, each with a view (a rear view over one player's is not a player's).
        const int players = tmb::cheats::matchPlayers();
        const uint32_t views = word(rdram, gp + kGpNumViews);
        if (players < 2 || local >= players || views < static_cast<uint32_t>(players) || views > 4u)
            return false;
        const View v = viewOf(rdram, static_cast<uint32_t>(local));
        if (v.w <= 0 || v.h <= 0)
            return false;
        rect[0] = static_cast<float>(v.cx) - static_cast<float>(v.w) * 0.5f;
        rect[1] = static_cast<float>(v.cy) - static_cast<float>(v.h) * 0.5f;
        rect[2] = static_cast<float>(v.w);
        rect[3] = static_cast<float>(v.h);
        return true;
    }

    namespace
    {
        // The own view's 2D on the whole screen (the 3D's layout, tmb_own_pass.cpp): each piece out by the screen's room
        // on its side of the view, left or right (by thirds of a 640 layout: before 240, past 400, as widescreen moves
        // the one-player HUD), up or down (its top or bottom 40%). A line of glyphs (one height, each one after the
        // last) moves as one, by where the whole line is. The picture: the screen's size about the view's centre, in the
        // view's pixels.
        void publishOwn(const tmb::ownpass::Layout &layout)
        {
            std::vector<OwnDraw> draws;
            std::vector<std::pair<float, float>> points;
            {
                std::lock_guard<std::mutex> lock(g_ownMutex);
                draws.swap(g_ownDraws);
                points.swap(g_ownPoints);
            }
            const float *view = layout.view;
            const float centreX = view[0] + view[2] * 0.5f, centreY = view[1] + view[3] * 0.5f;
            // The world as the own pass's camera sees it: the same camera through the one-player focal length, a point
            // projected at p in the game's view at its centre + (one-player focal / view focal) (p - centre) on the
            // screen, that is that over the layout's scale in the view's pixels (publishOverlay below).
            float world = 1.0f / layout.scale;
            if (const uint8_t *rdram = g_rdram.load(std::memory_order_relaxed))
            {
                const uint32_t def = word(rdram, kViews + static_cast<uint32_t>(tmb::ownpass::localView()) * 16u + 4u);
                const float focal = flt(rdram, def), focal0 = flt(rdram, 0x4def80u);
                if (focal > 0.0f && focal0 > 0.0f)
                    world = focal0 / focal / layout.scale;
            }
            const auto toWorld = [&](float &x, float &y) {
                x = centreX + world * (x - centreX);
                y = centreY + world * (y - centreY);
            };
            // The radar (its point, Hud +0x800 / +0x804 in GS pixels, as Hud::updateHUDPosition left it for the view):
            // the blips about it go with its ring, out by the side of the view it is on (as tmb_own_pass.cpp's ring).
            float radar[2] = {-1e9f, -1e9f};
            if (const uint8_t *rdram = g_rdram.load(std::memory_order_relaxed); rdram && g_gp.load(std::memory_order_relaxed))
            {
                const uint32_t game = word(rdram, g_gp.load(std::memory_order_relaxed) - 0x4154u);
                const uint32_t hud = game + 0x1abe50u + static_cast<uint32_t>(tmb::ownpass::localView()) * 0xa00u;
                radar[0] = static_cast<float>(static_cast<int32_t>(word(rdram, hud + 0x800u)));
                radar[1] = static_cast<float>(static_cast<int32_t>(word(rdram, hud + 0x804u)));
            }
            const float radarReach = 0.35f * std::min(view[2], view[3]);
            const auto shift = [&](const float (&box)[4], float &dx, float &dy) {
                const float mx = (box[0] + box[2]) * 0.5f, my = (box[1] + box[3]) * 0.5f;
                if (std::hypot(mx - radar[0], my - radar[1]) < radarReach)
                {
                    dx = (radar[0] < view[0] + view[2] * 0.5f ? -layout.hudRoomX : layout.hudRoomX) / layout.scale;
                    dy = (radar[1] < view[1] + view[3] * 0.5f ? -layout.roomY : layout.roomY) / layout.scale;
                    return;
                }
                const float fx = (mx - view[0]) / view[2], fy = (my - view[1]) / view[3];
                dx = (fx < 0.375f ? -layout.hudRoomX : fx > 0.625f ? layout.hudRoomX : 0.0f) / layout.scale;
                dy = (fy < 0.4f ? -layout.roomY : fy > 0.6f ? layout.roomY : 0.0f) / layout.scale;
            };
            const auto font = tmb::textures::font();
            bozo::render::Renderer &renderer = bozo::render::Renderer::instance();
            for (size_t i = 0; i < draws.size();)
            {
                // A run: this draw, and when it is a glyph the glyphs after it on its line.
                size_t end = i + 1;
                float box[4] = {draws[i].box[0], draws[i].box[1], draws[i].box[2], draws[i].box[3]};
                const bool glyph = font && draws[i].texture == font;
                if (glyph)
                    while (end < draws.size() && draws[end].texture == font &&
                           std::fabs(draws[end].box[1] - draws[end - 1].box[1]) < 0.5f &&
                           std::fabs(draws[end].box[3] - draws[end - 1].box[3]) < 0.5f &&
                           draws[end].box[0] >= draws[end - 1].box[0] &&
                           draws[end].box[0] <= draws[end - 1].box[2] + (draws[end - 1].box[3] - draws[end - 1].box[1]) * 1.5f)
                    {
                        box[2] = std::max(box[2], draws[end].box[2]);
                        ++end;
                    }
                float dx = 0, dy = 0;
                const int anchor = glyph ? kHud : draws[i].anchor;
                bool placed = false;
                if (anchor == kWorldPoint)
                {
                    // Moved with the nearest marker's point (the bar and the triangle over one car together).
                    const float mx = (box[0] + box[2]) * 0.5f, my = (box[1] + box[3]) * 0.5f;
                    float best = 48.0f;
                    for (const auto &[px, py] : points)
                        if (const float d = std::hypot(mx - px, my - py); d < best)
                        {
                            best = d;
                            float x = px, y = py;
                            toWorld(x, y);
                            dx = x - px, dy = y - py, placed = true;
                        }
                }
                if (!placed && anchor != kWorldVertices)
                    shift(box, dx, dy);
                static const bool s_debug = std::getenv("TMB_OWN_PASS_DEBUG") != nullptr;
                static uint32_t s_debugCount = 0;
                if (s_debug && anchor == kWorldPoint && s_debugCount++ % 200u == 0u)
                {
                    std::fprintf(stderr, "[tmb:own] world draw (%.1f %.1f)-(%.1f %.1f) %s; points", box[0], box[1], box[2], box[3], placed ? "placed" : "not placed");
                    for (const auto &[px, py] : points)
                        std::fprintf(stderr, " (%.1f %.1f)", px, py);
                    std::fprintf(stderr, "\n");
                }
                for (; i < end; ++i)
                {
                    for (bozo::render::Vertex &vertex : draws[i].vertices)
                        if (anchor == kWorldVertices)
                            toWorld(vertex.x, vertex.y);
                        else
                            vertex.x += dx, vertex.y += dy;
                    renderer.drawOverlay(draws[i].material, draws[i].vertices.data(), static_cast<uint32_t>(draws[i].vertices.size()),
                                         draws[i].texture);
                }
            }
            bozo::render::Screen screen;
            screen.width = layout.screenWidth / layout.scale;
            screen.height = 224.0f / layout.scale;
            screen.originX = view[0] + view[2] * 0.5f - screen.width * 0.5f;
            screen.originY = view[1] + view[3] * 0.5f - screen.height * 0.5f;
            renderer.publishOverlay(screen);
        }
    }

    // At the end of a game frame (the adapter's publish): the 2D drawn since the last one goes on screen once the game
    // sent it (fontDmaFontData); a frame end with nothing sent since leaves what shows (the menus end frames twice).
    void publish()
    {
        if (!on())
            return;
        // A level loading: its bar (no other 2D then).
        if (const uint32_t barGp = g_barGp.load(std::memory_order_relaxed); barGp != 0u)
            if (uint8_t *rdram = const_cast<uint8_t *>(g_rdram.load(std::memory_order_relaxed)); rdram && word(rdram, barGp + kGpBarShown) == 1u)
            {
                loadingBar(rdram, barGp);
                return;
            }
        static uint32_t s_idle = 0;
        if (g_flushed.exchange(false, std::memory_order_relaxed))
            s_idle = 0;
        else if (++s_idle < 8u)
            return;
        g_dimmed.store(false, std::memory_order_relaxed);
        {
            std::lock_guard<std::mutex> lock(g_movieMutex);
            if (g_menuPicture && g_menuPictureWidth != tmb::widescreen::menuWidth()) // the shape changed since
                showOnCircuit2(*g_menuPicture);
        }
        // Mapped to the window by the game's own views (centre and size): a menu's 640 x 448, a match's 640 x 224.
        const uint8_t *rdram = g_rdram.load(std::memory_order_relaxed);
        if (!rdram)
        {
            bozo::render::Renderer::instance().publishOverlay();
            return;
        }
        // The whole display: every view the game shows (viewGetNumViews), e.g. a rear view over the main one.
        const uint32_t views = std::clamp<uint32_t>(word(rdram, g_gp.load(std::memory_order_relaxed) + kGpNumViews), 1u, 4u);
        float left = 1e9f, top = 1e9f, right = -1e9f, bottom = -1e9f;
        // One view: the one drawn now. displayDialog (a match's pause, its results) shows one, full screen, in the pausing
        // player's place, not always view 0 (which then still has its part of the split screen).
        const uint32_t first = views == 1u ? std::min<uint32_t>(word(rdram, g_gp.load(std::memory_order_relaxed) + kGpCurView), 3u) : 0u;
        for (uint32_t i = first; i < first + views; ++i)
        {
            const View v = viewOf(rdram, i);
            if (v.w <= 0 || v.h <= 0)
                continue;
            left = std::min(left, v.cx - v.w * 0.5f);
            top = std::min(top, v.cy - v.h * 0.5f);
            right = std::max(right, v.cx + v.w * 0.5f);
            bottom = std::max(bottom, v.cy + v.h * 0.5f);
        }
        if (!(right > left && bottom > top))
        {
            bozo::render::Renderer::instance().publishOverlay();
            return;
        }
        bozo::render::Screen screen;
        screen.originX = left;
        screen.originY = top;
        screen.width = right - left;
        screen.height = bottom - top;
        // Online: this PC's player's view only, as the 3D frame (tmb_native.cpp): by the own pass, on the whole screen.
        if (tmb::ownpass::Layout layout; tmb::ownpass::ownLayout(layout))
        {
            publishOwn(layout);
            return;
        }
        if (float own[4]; ownView(own))
            screen.originX = own[0], screen.originY = own[1], screen.width = own[2], screen.height = own[3];
        else if (const float width = tmb::widescreen::menuWidth(); width > screen.width) // the menus' 640 in a wider picture
            screen.originX -= (width - screen.width) * 0.5f, screen.width = width;
        bozo::render::Renderer::instance().publishOverlay(screen);
    }

    void install(tmb::Registry &runtime)
    {
        runtime.registerFunction(kFontBuildPrim, &fontBuildPrimOverride);
        runtime.registerFunction(kFontDmaFontData, &fontDmaFontDataOverride);
        runtime.registerFunction(kRadar, &radarOverride);
        runtime.registerFunction(kHealthBar, &healthBarOverride);
        runtime.registerFunction(kSeparator, &separatorOverride);
        runtime.registerFunction(kRearViewEdge, &rearViewEdgeOverride);
        runtime.registerFunction(kLaser, &laserOverride);
        runtime.registerFunction(k4pSeparator, &separator4pOverride);
        runtime.registerFunction(kTurbo4p, &turbo4pOverride);
        runtime.registerFunction(kEnergy4p, &energy4pOverride);
        runtime.registerFunction(kHealth4p, &health4pOverride);
        runtime.registerFunction(kChargeUp, &chargeUpOverride);
        runtime.registerFunction(kBuildProgressBar, &buildProgressBarOverride);
        runtime.registerFunction(kInformProgressBar, &informProgressBarOverride);
        runtime.registerFunction(kBarVSync, &barVSyncOverride);
        runtime.registerFunction(kFinishShellLoop, &finishShellLoopOverride);
        bozo::port::setStorePatch(&dialogKick);
        runtime.registerFunction(kLoadImage, &loadImageOverride);
        runtime.registerFunction(kVblankHandler, &vblankHandlerOverride);
        if (on())
            bozo::render::setMoviePictureHook(&moviePicture);
        runtime.registerFunction(kOverheat, &overheatOverride);
    }
    // Save states (tmb_state.cpp): the pictures shown are the old run's.
    void stateLoaded()
    {
        std::lock_guard<std::mutex> lock(g_movieMutex);
        g_moviePicture.reset();
        g_menuPicture.reset();
    }
}
