// Widescreen (the Video settings' widescreen, video.ini): in a match whose views are each the screen's full width (one
// player, or two players one above the other), the game is made to draw a 16:9 picture. Each view's width goes from
// 640 to 853 pixels about the same centre, then the game's own viewTweakSetFov (0x1FDEA0: viewSetFov for every view,
// with its horizontal FOV and the view's definition) rebuilds the frustum planes it culls with and the projection it
// clips with from that width. The game then projects, culls and clips a scene 4/3 as wide with the same focal length:
// more at the sides, nothing stretched. The 3D screen (tmb_native.cpp) and the 2D overlay (the views' union,
// tmb_2d.cpp) follow the views' width; the HUD, drawn about the screen's centre in its 640 pixels, stays in the middle;
// the window shows a 16:9 picture (bozo::app::setPictureAspect, through the menu's hooks) while a view is wide.
//
// The views, from the game's code: viewNumViews (0x4FBC44) views, each a 16-byte record at 0x4DFCD0 whose word +4 is
// its viewport (viewGetWH: width u16 +4, height +6; viewSetFov's planes and projection from them). viewCreate makes
// them again at each screen's start (the menus get theirs back at 640), so only a match frame's end widens them, and
// one ends them narrow again when widescreen is switched off or the layout is split in four.
//
// The dialogs over a match (displayDialog 0x163500: the pause, the results, won and lost) lay their text and darkening
// out for a 640-wide view (centred at x 320 from the view's left edge, the band 640 wide), and with one player the
// pause keeps the match's view: so the views go back to 640 before the dialog starts (its picture 4:3, centred), and the
// match's next frame end widens them again.
//
// The HUD (a match's, one or two players over and under): its two clusters are hier meshes on coordinate systems the
// game hangs in front of the camera each frame (Hud::updateHUDPosition 0x13CC90: the view's matrix, its translation
// plus the cluster's camera-space offset, Hud + 0x810 the radar's, + 0x820 the weapon's, x right, y the depth). Seen
// through the same focal length D (viewport + 0) they keep their 4:3 places; for the 16:9 picture each goes out by
// the width gained on its side, (w - 640) / 2 pixels, that is x - / + that * y / D for the call (the offsets put back
// after it, so a narrowed view finds them as the game set them). The radar's centre and its blips follow (computed in
// the same call); the markers and bars over the cars are the world's. (The game reaches both Hud functions by a jump
// from TheGame's HudUpdateHUDPosition 0x15BD20 and HudUpdate 0x15BD40, which are the ones overridden.) The HUD's text
// drawn from a 640 layout (Hud::Update 0x13D908: the ammo count and KILLS on the right, DEMO in the middle) goes with its cluster: x past 400
// by the width gained, x past 240 by half of it, from the view's left edge (fontBuildPrim's).
//
// Off (the default) or in the headless program (no hooks), nothing changes: replays and the reference check are the
// game's own picture.

#include "tmb_port.h"
#include "tmb_menu.h"
#include "bozo/net/rules.h"

#include <algorithm>
#include <cmath>
#include <atomic>
#include <vector>
#include <cstdlib>
#include <cstring>

namespace tmb::twod
{
    bool ownView(float (&rect)[4]);
}

namespace tmb::widescreen
{
    namespace
    {
        constexpr uint32_t kViews = 0x004DFCD0u, kNumViews = 0x004FBC44u, kViewTweakSetFov = 0x001FDEA0u,
                           kDisplayDialog = 0x00163500u, kHudPositionCall = 0x0015BD20u, kHudUpdateCall = 0x0015BD40u,
                           kFontPrintXY = 0x001C44A8u, kFontPrintCenteredXY = 0x001C44D8u;
        constexpr uint32_t kViewFovH = 0x004FBC04u, kHuds = 0x001ABE50u, kHudStride = 0xA00u, kRadarOffset = 0x810u,
                           kWeaponOffset = 0x820u;
        constexpr uint16_t kNarrow = 640, kWide = 853; // 640 * 4 / 3
        constexpr float kWideAspect = 16.0f / 9.0f;

        std::atomic<bool> g_wide{false};
        // Every viewport widened (the views' records point at a few fixed ones, which viewCreate hands out again: the
        // pause's full-screen view may be one widened earlier in the match and not shown since), narrowed together.
        std::vector<uint32_t> g_widened;
        float g_aspectSet = -1.0f;

        uint32_t word(const uint8_t *rdram, uint32_t address)
        {
            uint32_t value;
            std::memcpy(&value, rdram + (address & 0x1FFFFFCu), 4);
            return value;
        }
        uint16_t half(const uint8_t *rdram, uint32_t address)
        {
            uint16_t value;
            std::memcpy(&value, rdram + (address & 0x1FFFFFEu), 2);
            return value;
        }
        void setHalf(uint8_t *rdram, uint32_t address, uint16_t value) { std::memcpy(rdram + (address & 0x1FFFFFEu), &value, 2); }
        float flt(const uint8_t *rdram, uint32_t address)
        {
            float value;
            std::memcpy(&value, rdram + (address & 0x1FFFFFCu), 4);
            return value;
        }
        void setFlt(uint8_t *rdram, uint32_t address, float value) { std::memcpy(rdram + (address & 0x1FFFFFCu), &value, 4); }

        // The view's viewport (0 none).
        uint32_t viewport(const uint8_t *rdram, uint32_t view)
        {
            const uint32_t v = word(rdram, kViews + view * 16u + 4u);
            return v >= 0x100000u && v < 0x2000000u ? v : 0u;
        }
    }

    namespace
    {
        // The game's own rebuild of every view's frustum and projection, on a copy of the context (guest code there
        // never leaves the override: BozoEngine kernel.md section 3b), its stack below the thread's.
        void rebuildViews(uint8_t *rdram, const R5900Context *ctx, PS2Runtime *runtime)
        {
            R5900Context copy = *ctx;
            SET_GPR_U32(&copy, 29, (getRegU32(ctx, 29) - 0x200u) & ~0xFu);
            copy.leaving = 0;
            copy.pc = kViewTweakSetFov;
            viewTweakSetFov__Fv_0x1fdea0(rdram, &copy, runtime);
        }
    }

    namespace
    {
        // Every widened viewport back at 640; whether one was.
        bool narrowAll(uint8_t *rdram)
        {
            bool changed = false;
            for (const uint32_t vp : g_widened)
                if (half(rdram, vp + 4u) == kWide)
                    setHalf(rdram, vp + 4u, kNarrow), changed = true;
            g_widened.clear();
            return changed;
        }
    }

    namespace
    {
        // Online (bozo::net::live(); TMB_ONLINE_LENS=1 tests it without a session), in a match split between views
        // 320 pixels wide (four ways, three ways, or two players side by side): every view gets the full screen's field
        // of view. Each PC shows only its own player's view, as large as the window (tmb_2d.cpp's ownView): with the
        // split screen's narrow lens (focal length 704 for a quarter, 512 side by side, for half the width) that
        // picture looked zoomed in. The lens is one focal length for every view (viewSetFov stores viewFovH into the
        // viewport's +0; viewCreate sets a view up with its viewport's +0): both go to the one-player view's 608 scaled
        // by the width, 304, then the game rebuilds its frustums and projections (viewTweakSetFov). Every PC makes the
        // same change at the same frame (it writes the game's memory, and the views' frustums decide which cars get
        // the full tire physics: collisCheapTires for a car no view sees), so the games stay in step. The viewports
        // are the game's fixed table, which viewCreate hands out again: the views made later in the session keep the
        // lens; out of the session each gets its own focal length back. The HUD's clusters, meshes the game hangs in
        // front of the camera, come closer by the same factor (updateHudPositionOverride): same place, same size.
        constexpr float kFullFocal = 608.0f;
        constexpr uint16_t kSplitWidth = 320;
        constexpr float kSplitFocal = kFullFocal * kSplitWidth / kNarrow;
        constexpr uint32_t kViewDefs = 0x004DEF80u, kViewDefStride = 0xB0u, kViewDefCount = 19u; // viewDef, the table

        bool lensWanted()
        {
            static const bool s_test = [] {
                const char *value = std::getenv("TMB_ONLINE_LENS");
                return value && *value == '1';
            }();
            return s_test || bozo::net::live();
        }

        // A split viewport's own focal length (the game's table): a quarter's (112 high) 704, side by side's 512.
        float splitFocal(const uint8_t *rdram, uint32_t vp) { return half(rdram, vp + 6u) == 112u ? 704.0f : 512.0f; }

        // The views, when the match is split between views 320 wide: the first one's viewport, else 0.
        uint32_t splitViews(const uint8_t *rdram)
        {
            const uint32_t count = std::min<uint32_t>(word(rdram, kNumViews), 4u);
            if (count < 2u)
                return 0u;
            for (uint32_t i = 0; i < count; ++i)
                if (const uint32_t vp = viewport(rdram, i); !vp || half(rdram, vp + 4u) != kSplitWidth)
                    return 0u;
            return viewport(rdram, 0);
        }

        // The HUD clusters' depth factor now: the lens's over the split's own focal length while the lens is on.
        // From the game's memory alone, the same on every PC (a guest that took the host's state included).
        float hudDepthScale(const uint8_t *rdram)
        {
            const uint32_t first = lensWanted() ? splitViews(rdram) : 0u;
            return first && flt(rdram, kViewFovH) == kSplitFocal ? kSplitFocal / splitFocal(rdram, first) : 1.0f;
        }

        // The lens as wanted now, in a match; whether the views must be rebuilt. (Nothing kept here: a guest takes the
        // host's memory, lens and all.)
        bool updateLens(uint8_t *rdram, uint32_t count)
        {
            const uint32_t first = splitViews(rdram);
            bool changed = false;
            if (!lensWanted() || !first)
            {
                // Every split viewport of the table its own focal length again; the views rebuilt if they are split.
                for (uint32_t k = 0; k < kViewDefCount; ++k)
                {
                    const uint32_t vp = kViewDefs + k * kViewDefStride;
                    if (half(rdram, vp + 4u) == kSplitWidth && flt(rdram, vp) == kSplitFocal)
                        setFlt(rdram, vp, splitFocal(rdram, vp)), changed = true;
                }
                if (first && flt(rdram, kViewFovH) == kSplitFocal)
                {
                    setFlt(rdram, kViewFovH, splitFocal(rdram, first));
                    return true;
                }
                return false;
            }
            for (uint32_t i = 0; i < count; ++i)
                if (const uint32_t vp = viewport(rdram, i); flt(rdram, vp) != kSplitFocal)
                    setFlt(rdram, vp, kSplitFocal), changed = true;
            if (flt(rdram, kViewFovH) != kSplitFocal)
                setFlt(rdram, kViewFovH, kSplitFocal), changed = true;
            return changed;
        }
    }

    bool wide() { return g_wide.load(std::memory_order_relaxed); }
    float screenWidth() { return wide() ? kNarrow * 4.0f / 3.0f : static_cast<float>(kNarrow); }

    // At a frame's end: in a match (`match`), the views widened or narrowed as the setting and the layout want; at
    // every frame end, whether a view is wide now and the window's picture shaped to it.
    void update(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, bool match)
    {
        // The online lens first, whatever draws the game (a headless PC's game must come out the same).
        if (match && updateLens(rdram, std::min<uint32_t>(word(rdram, kNumViews), 4u)))
            rebuildViews(rdram, ctx, runtime);
        if (!bozo::port::nativeGraphics(runtime))
            return;
        const tmb::menu::Hooks h = tmb::menu::currentHooks();
        if (!h.setPictureAspect)
            return; // the headless program: no window, no widescreen
        const uint32_t count = std::min<uint32_t>(word(rdram, kNumViews), 4u);
        if (match)
        {
            bool fullWidth = count > 0u;
            for (uint32_t i = 0; i < count; ++i)
            {
                const uint32_t vp = viewport(rdram, i);
                const uint16_t w = vp ? half(rdram, vp + 4u) : 0;
                fullWidth = fullWidth && (w == kNarrow || w == kWide);
            }
            // Online (bozo::net::live()): the views stay 4:3 on every machine, since widening them writes the game's memory and
            // each player's setting is their own.
            const bool want = fullWidth && !bozo::net::live() && h.widescreen && h.widescreen();
            bool changed = false;
            for (uint32_t i = 0; i < count; ++i)
                if (const uint32_t vp = viewport(rdram, i))
                {
                    const uint16_t w = half(rdram, vp + 4u);
                    if (want && w == kNarrow)
                    {
                        setHalf(rdram, vp + 4u, kWide), changed = true;
                        if (std::find(g_widened.begin(), g_widened.end(), vp) == g_widened.end())
                            g_widened.push_back(vp);
                    }
                }
            if (!want)
                changed = narrowAll(rdram) || changed;
            if (changed)
                rebuildViews(rdram, ctx, runtime);
        }
        bool anyWide = false;
        for (uint32_t i = 0; i < count; ++i)
            if (const uint32_t vp = viewport(rdram, i))
                anyWide = anyWide || half(rdram, vp + 4u) == kWide;
        g_wide.store(anyWide, std::memory_order_relaxed);
        float aspect = anyWide ? kWideAspect : 0.0f;
        // Online, one player's view of a split match (tmb_2d.cpp's ownView): the picture that view's shape, a quarter
        // of the screen 4:3 like the whole, half of it 8:3 (one over the other) or 2:3 (side by side).
        if (float own[4]; tmb::twod::ownView(own) && own[3] > 0.0f)
        {
            const float shape = (own[2] / static_cast<float>(kNarrow)) / (own[3] / 224.0f) * (4.0f / 3.0f);
            aspect = std::fabs(shape - 4.0f / 3.0f) < 0.01f ? 0.0f : shape;
        }
        if (aspect != g_aspectSet)
        {
            g_aspectSet = aspect;
            h.setPictureAspect(aspect);
        }
    }

    namespace
    {
        // displayDialog(type): the views narrow again first (above), then the game's dialog.
        void displayDialogOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (bozo::port::nativeGraphics(runtime))
            {
                if (narrowAll(rdram))
                {
                    rebuildViews(rdram, ctx, runtime);
                    g_wide.store(false, std::memory_order_relaxed);
                    const tmb::menu::Hooks h = tmb::menu::currentHooks();
                    if (h.setPictureAspect)
                        h.setPictureAspect(0.0f), g_aspectSet = 0.0f;
                }
            }
            displayDialog__F13_shellOverlay_0x163500(rdram, ctx, runtime);
        }
    }


    namespace
    {
        // TheGame::HudUpdateHUDPosition(this, i) (0x15BD20, which jumps on to Hud::updateHUDPosition of the Hud at
        // TheGame + 0x1ABE50 + i * 0xA00): the clusters' offsets out by the width gained, for the call (above).
        void updateHudPositionOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            // The focal length every view is given (viewTweakSetFov's viewFovH), while the match's views are wide.
            const uint32_t hud = getRegU32(ctx, 4) + kHuds + getRegU32(ctx, 5) * kHudStride;
            const float d = flt(rdram, kViewFovH);
            if (const float scale = hudDepthScale(rdram); scale != 1.0f)
            {
                // The online lens (above): each cluster's depth (+4) by the lens's factor, for the call.
                const float radarDepth = flt(rdram, hud + kRadarOffset + 4u), weaponDepth = flt(rdram, hud + kWeaponOffset + 4u);
                setFlt(rdram, hud + kRadarOffset + 4u, radarDepth * scale);
                setFlt(rdram, hud + kWeaponOffset + 4u, weaponDepth * scale);
                R5900Context copy = *ctx;
                copy.leaving = 0;
                HudUpdateHUDPosition__7TheGamei_0x15bd20(rdram, &copy, runtime);
                setFlt(rdram, hud + kRadarOffset + 4u, radarDepth);
                setFlt(rdram, hud + kWeaponOffset + 4u, weaponDepth);
                ctx->pc = getRegU32(ctx, 31);
                return;
            }
            if (!bozo::port::nativeGraphics(runtime) || !wide() || !(d > 1.0f))
            {
                HudUpdateHUDPosition__7TheGamei_0x15bd20(rdram, ctx, runtime);
                return;
            }
            const float gained = (kWide - kNarrow) * 0.5f;
            const float radar = flt(rdram, hud + kRadarOffset), weapon = flt(rdram, hud + kWeaponOffset);
            setFlt(rdram, hud + kRadarOffset, radar - gained * flt(rdram, hud + kRadarOffset + 4u) / d);
            setFlt(rdram, hud + kWeaponOffset, weapon + gained * flt(rdram, hud + kWeaponOffset + 4u) / d);
            // On a copy of the context: the call ends here (it never leaves), so the offsets go back after all of it.
            R5900Context copy = *ctx;
            copy.leaving = 0;
            HudUpdateHUDPosition__7TheGamei_0x15bd20(rdram, &copy, runtime);
            setFlt(rdram, hud + kRadarOffset, radar);
            setFlt(rdram, hud + kWeaponOffset, weapon);
            ctx->pc = getRegU32(ctx, 31);
        }

        bool g_inHudUpdate = false;
        void hudUpdateOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_inHudUpdate = true;
            HudUpdate__7TheGamei_0x15bd40(rdram, ctx, runtime); // on to Hud::Update
            g_inHudUpdate = false;
        }
        // fontSpritePrintXY / CenteredXY (font, x, y, text) from Hud::Update: x from its 640 layout, moved with its cluster.
        void shiftHudText(R5900Context *ctx)
        {
            if (!g_inHudUpdate || !wide())
                return;
            const int32_t x = static_cast<int32_t>(getRegU32(ctx, 5));
            const int32_t gained = kWide - kNarrow;
            SET_GPR_U32(ctx, 5, static_cast<uint32_t>(x > 400 ? x + gained : x > 240 ? x + gained / 2 : x));
        }
        void fontPrintXYOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            shiftHudText(ctx);
            fontSpritePrintXY__FiiiPc_0x1c44a8(rdram, ctx, runtime);
        }
        void fontPrintCenteredXYOverride(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            shiftHudText(ctx);
            fontSpritePrintCenteredXY__FiiiPc_0x1c44d8(rdram, ctx, runtime);
        }
    }

    void install(tmb::Registry &runtime)
    {
        runtime.registerFunction(kDisplayDialog, &displayDialogOverride);
        runtime.registerFunction(kHudPositionCall, &updateHudPositionOverride);
        runtime.registerFunction(kHudUpdateCall, &hudUpdateOverride);
        runtime.registerFunction(kFontPrintXY, &fontPrintXYOverride);
        runtime.registerFunction(kFontPrintCenteredXY, &fontPrintCenteredXYOverride);
    }
}
