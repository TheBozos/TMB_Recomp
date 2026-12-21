// Online, in a split match: each PC shows only its own player's view, drawn as a one-player picture (the whole screen,
// the one-player lens), while the game itself plays exactly as the split match it is.
//
// The game reads what its drawing works out: each object's HierCsPool::viewBits (the views that drew it this frame)
// decides the AI's and the fodder cars' level of detail, the attract pedestrians, the tire spray (gameUpdateAIFlags,
// fodderUpdateCheapMode, skidmarkUpdateVehicleSkidmarks...). So every PC still runs the game's own drawing of all its
// views, the same on every PC (the same visibility, the same memory, the same time), and none of it reaches the screen.
// What the screen shows is drawn by an extra pass: at the frame's first view, on a copy of the game thread's context
// (the guest code there never stops and its time stays on the copy: BozoEngine kernel.md section 3b), the PC's own view
// gets the one-player viewport (viewDef 0: 640 x 224, focal 608) and is updated and drawn; every byte of guest memory
// it wrote is then put back. The game's memory and clock are untouched by it. The particles get a second such pass.
//
// TMB_OWN_PASS=0: the earlier behaviour (the split screen's own quarter, enlarged). TMB_OWN_PASS_VIEW=n: a test outside
// a session, this PC showing view n. TMB_OWN_PASS_LENS=0: the own view with the game's quarter lens. TMB_OWN_PASS_TIMING:
// the passes' cost. TMB_OWN_PASS_FULL=1: save all of the memory, not the pages written (the default outside Windows).
#include "tmb_own_pass.h"
#include "tmb_port.h"

#include "bozo/net/rules.h"
#include "bozo/port.h"

#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <vector>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#endif

namespace tmb::twod
{
    bool ownView(float (&rect)[4]);
}
namespace tmb::widescreen
{
    bool ownWide();
}
namespace tmb::ownpass
{
    namespace
    {
        constexpr uint32_t kViews = 0x4dfcd0u;   // viewInfo[4]: cs, viewport definition, its kind, the previous kind
        constexpr uint32_t kViewDef = 0x4def80u; // viewDef[19], 0xb0 each: 0 is the one-player screen
        constexpr uint32_t kRamBytes = 0x2000000u;
        constexpr uint32_t kScratchpadBytes = 0x4000u;
        constexpr int32_t kGpGame = -0x4154;                   // sdata game: the TheGame
        constexpr uint32_t kHuds = 0x1abe50u, kHudStride = 0xa00u; // TheGame + kHuds: a Hud per player

        bool g_inPass = false;
        bool g_active = false; // this frame: the own pass drew (the game's views are kept off the screen)

        int testView()
        {
            static const int view = [] {
                const char *e = std::getenv("TMB_OWN_PASS_VIEW");
                return e && *e ? std::atoi(e) : -1;
            }();
            return view;
        }

        bool enabled()
        {
            static const bool on = [] {
                const char *e = std::getenv("TMB_OWN_PASS");
                return !(e && *e == '0');
            }();
            return on;
        }
    }

    bool lens()
    {
        static const bool on = [] {
            const char *e = std::getenv("TMB_OWN_PASS_LENS");
            return !(e && *e == '0');
        }();
        return on;
    }

    // The player whose view this PC shows: online the local player, else a test's (-1: none).
    int localView()
    {
        if (const int t = testView(); t >= 0)
            return t;
        return bozo::net::localPlayer();
    }

    // This PC draws its own view by the own pass (online in a split match, or a test).
    bool on()
    {
        if (!enabled())
            return false;
        float rect[4];
        return tmb::twod::ownView(rect);
    }

    // How the own view's picture is laid out on the whole screen (see Layout in tmb_port.h's declaration below): its
    // split-screen view scaled evenly to fit the one-player screen (640 x 224, widescreen 853 x 224), the room left
    // beside and above it.
    bool ownLayout(Layout &layout)
    {
        if (!on() || !lens())
            return false;
        float rect[4];
        if (!tmb::twod::ownView(rect) || !(rect[2] > 0.0f) || !(rect[3] > 0.0f))
            return false;
        layout.view[0] = rect[0], layout.view[1] = rect[1], layout.view[2] = rect[2], layout.view[3] = rect[3];
        layout.screenWidth = tmb::widescreen::ownWide() ? 853.0f : 640.0f;
        layout.scale = std::min(640.0f / rect[2], 224.0f / rect[3]);
        layout.roomX = (layout.screenWidth - layout.scale * rect[2]) * 0.5f;
        layout.roomY = (224.0f - layout.scale * rect[3]) * 0.5f;
        return true;
    }

    // A draw now is the game's own drawing of its views, which this PC keeps off the screen.
    bool muted() { return g_active && !g_inPass; }
    bool inPass() { return g_inPass; }

    namespace
    {
        // What a pass writes to guest memory, put back after it. On Windows only the pages it writes: the RAM is
        // write-protected for the pass, each page saved at its first write (a vectored exception handler); a pass writes
        // some 200-300 of the 8192 (TMB_OWN_PASS_TIMING counts them). Elsewhere, or with TMB_OWN_PASS_FULL=1, a copy of all of it.
        class Journal
        {
        public:
            void begin(uint8_t *ram, uint8_t *scratchpad)
            {
                ram_ = ram;
                scratchpad_ = scratchpad;
                std::memcpy(savedScratchpad_.data(), scratchpad, kScratchpadBytes);
#ifdef _WIN32
                if (tracking())
                {
                    install();
                    const uintptr_t start = reinterpret_cast<uintptr_t>(ram), end = start + kRamBytes;
                    lo_ = (start + kPage - 1) & ~(kPage - 1);
                    hi_ = end & ~(kPage - 1);
                    // The partial pages at the ends (shared with the heap's own data): saved whole.
                    std::memcpy(head_.data(), ram, lo_ - start);
                    std::memcpy(tail_.data(), reinterpret_cast<uint8_t *>(hi_), end - hi_);
                    // The pages passes wrote before are saved now and left writable (most passes write the same ones; a
                    // fault costs far more than a page's copy); the rest is write-protected, a run at a time.
                    std::vector<size_t> order(pages_.size());
                    for (size_t i = 0; i < order.size(); ++i)
                        order[i] = i;
                    std::sort(order.begin(), order.end(), [&](size_t a, size_t b) { return pages_[a] < pages_[b]; });
                    std::vector<uintptr_t> pages(order.size());
                    std::vector<uint8_t> idle(order.size());
                    for (size_t i = 0; i < order.size(); ++i)
                        pages[i] = pages_[order[i]], idle[i] = idle_[order[i]];
                    pages_.swap(pages);
                    idle_.swap(idle);
                    used_ = 0;
                    for (const uintptr_t at : pages_)
                        copyIn(at);
                    faults_ = 0;
                    g_journal = this;
                    DWORD old = 0;
                    uintptr_t from = lo_;
                    for (const uintptr_t at : pages_)
                    {
                        if (at > from)
                            VirtualProtect(reinterpret_cast<void *>(from), at - from, PAGE_READONLY, &old);
                        from = at + kPage;
                    }
                    if (hi_ > from)
                        VirtualProtect(reinterpret_cast<void *>(from), hi_ - from, PAGE_READONLY, &old);
                    return;
                }
#endif
                full_.resize(kRamBytes);
                std::memcpy(full_.data(), ram, kRamBytes);
            }

            void end()
            {
                std::memcpy(scratchpad_, savedScratchpad_.data(), kScratchpadBytes);
#ifdef _WIN32
                if (tracking())
                {
                    DWORD old = 0;
                    VirtualProtect(reinterpret_cast<void *>(lo_), hi_ - lo_, PAGE_READWRITE, &old);
                    g_journal = nullptr;
                    // Each page back; one that no pass wrote for 8 passes is no longer saved ahead.
                    size_t kept = 0;
                    for (size_t i = 0; i < pages_.size(); ++i)
                    {
                        uint8_t *live = reinterpret_cast<uint8_t *>(pages_[i]);
                        const uint8_t *saved = storage_.data() + i * kPage;
                        idle_[i] = std::memcmp(live, saved, kPage) != 0 ? 0 : static_cast<uint8_t>(idle_[i] + 1);
                        std::memcpy(live, saved, kPage);
                        if (idle_[i] < 8)
                            pages_[kept] = pages_[i], idle_[kept] = idle_[i], ++kept;
                    }
                    pages_.resize(kept);
                    idle_.resize(kept);
                    const uintptr_t start = reinterpret_cast<uintptr_t>(ram_), last = start + kRamBytes;
                    std::memcpy(ram_, head_.data(), lo_ - start);
                    std::memcpy(reinterpret_cast<uint8_t *>(hi_), tail_.data(), last - hi_);
                    return;
                }
#endif
                std::memcpy(ram_, full_.data(), kRamBytes);
            }

#ifdef _WIN32
            size_t pagesSaved() const { return pages_.size(); }
            size_t faults() const { return faults_; }
#else
            size_t pagesSaved() const { return 0; }
            size_t faults() const { return 0; }
#endif

        private:
            static constexpr uintptr_t kPage = 4096u;

            static bool tracking()
            {
                static const bool on = [] {
                    const char *e = std::getenv("TMB_OWN_PASS_FULL");
                    return !(e && *e == '1');
                }();
                return on;
            }

#ifdef _WIN32
            static inline Journal *g_journal = nullptr;

            // The page's bytes into the next slot of the storage (pages_[i] is saved at storage_[i * kPage]).
            void copyIn(uintptr_t at)
            {
                if ((used_ + 1) * kPage > storage_.size())
                    storage_.resize((used_ + 64) * kPage);
                std::memcpy(storage_.data() + used_ * kPage, reinterpret_cast<const void *>(at), kPage);
                ++used_;
            }

            // A write to a protected page while a pass runs: the page saved, made writable, the write made again.
            static LONG CALLBACK onFault(EXCEPTION_POINTERS *e)
            {
                Journal *j = g_journal;
                const EXCEPTION_RECORD *r = e->ExceptionRecord;
                if (!j || r->ExceptionCode != EXCEPTION_ACCESS_VIOLATION || r->NumberParameters < 2 || r->ExceptionInformation[0] != 1)
                    return EXCEPTION_CONTINUE_SEARCH;
                const uintptr_t address = r->ExceptionInformation[1];
                if (address < j->lo_ || address >= j->hi_)
                    return EXCEPTION_CONTINUE_SEARCH;
                const uintptr_t page = address & ~(kPage - 1);
                const std::lock_guard<std::mutex> lock(j->mutex_); // (another thread's write to the same page: once)
                MEMORY_BASIC_INFORMATION m{};
                if (VirtualQuery(reinterpret_cast<void *>(page), &m, sizeof m) && m.Protect == PAGE_READWRITE)
                    return EXCEPTION_CONTINUE_EXECUTION;
                j->copyIn(page);
                j->pages_.push_back(page);
                j->idle_.push_back(0);
                ++j->faults_;
                DWORD old = 0;
                VirtualProtect(reinterpret_cast<void *>(page), kPage, PAGE_READWRITE, &old);
                return EXCEPTION_CONTINUE_EXECUTION;
            }

            static void install()
            {
                static const void *handler = AddVectoredExceptionHandler(1, &onFault);
                (void)handler;
            }
#endif

            uint8_t *ram_ = nullptr, *scratchpad_ = nullptr;
            std::vector<uint8_t> savedScratchpad_ = std::vector<uint8_t>(kScratchpadBytes);
            std::vector<uint8_t> full_;
#ifdef _WIN32
            uintptr_t lo_ = 0, hi_ = 0;
            std::vector<uint8_t> head_ = std::vector<uint8_t>(kPage), tail_ = std::vector<uint8_t>(kPage);
            std::vector<uintptr_t> pages_; // the pages passes wrote lately: saved at each pass's start, or at its first write
            std::vector<uint8_t> idle_;    // passes since each last wrote it
            std::vector<uint8_t> storage_;
            size_t used_ = 0, faults_ = 0;
            std::mutex mutex_;
#endif
        };
    }

    // body(view) for this PC's own view, drawn as one player's: on a copy of the game thread's context, the view given
    // the one-player viewport and updated first, every byte of guest memory written put back after.
    void withOwnLens(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, void (*body)(uint8_t *, R5900Context *, PS2Runtime *))
    {
        const int view = localView();
        if (view < 0 || view > 3)
            return;
        static const bool timing = std::getenv("TMB_OWN_PASS_TIMING") != nullptr;
        using Clock = std::chrono::steady_clock;
        const Clock::time_point t0 = timing ? Clock::now() : Clock::time_point{};

        // The game's own definition of the view, before the pass changes it.
        uint32_t gameDef = 0;
        std::memcpy(&gameDef, rdram + kViews + static_cast<uint32_t>(view) * 16u + 4u, 4);
        gameDef &= 0x1ffffffu;
        float focal0 = 0, focal = 0, aspect0 = 0;
        std::memcpy(&focal0, rdram + kViewDef, 4);
        std::memcpy(&aspect0, rdram + kViewDef + 0x20u, 4);
        std::memcpy(&focal, rdram + gameDef, 4);
        Layout layout;
        const bool laidOut = ownLayout(layout);
        uint32_t gameKind0 = 0; // view 0's kind, the split's shape
        std::memcpy(&gameKind0, rdram + kViews + 8u, 4);

        static Journal journal;
        journal.begin(rdram, bozo::port::scratchpad(runtime));
        const Clock::time_point t1 = timing ? Clock::now() : Clock::time_point{};

        // The view as one player's: the whole screen's viewport definition and kind (TMB_OWN_PASS_LENS=0: as the game's),
        // widescreen 853 pixels wide about the same centre (as tmb_widescreen.cpp widens a one-player match's).
        if (lens())
        {
            const uint32_t info = kViews + static_cast<uint32_t>(view) * 16u;
            const uint32_t def = kViewDef, kind = 0u;
            std::memcpy(rdram + info + 4u, &def, 4);
            std::memcpy(rdram + info + 8u, &kind, 4);
            if (laidOut)
            {
                const int16_t w = static_cast<int16_t>(layout.screenWidth + 0.5f);
                std::memcpy(rdram + kViewDef + 4u, &w, 2);
            }
        }

        g_inPass = true;
        R5900Context call = *ctx;
        if (lens())
        {
            // Its frustum planes and screen matrix (kept in the definition) for this view, as viewCreate makes them:
            // viewSetFov(view, def's focal length, def's field of view). A 4P match never sets up definition 0.
            std::memcpy(&call.fu[12], rdram + kViewDef, 4);
            std::memcpy(&call.fu[13], rdram + kViewDef + 0x20u, 4);
            SET_GPR_U32(&call, 4, static_cast<uint32_t>(view));
            viewSetFov__Fiff_0x1fdfc8(rdram, &call, runtime);
            call = *ctx;
        }
        SET_GPR_U32(&call, 4, static_cast<uint32_t>(view));
        viewUpdate__Fi_0x1fccb8(rdram, &call, runtime);
        // The HUD's 3D parts (the radar's ring, the weapon panel: objects before the camera) placed for this camera, as
        // rtMain does before each view's drawing: TheGame::HudUpdateHUDPosition(game, view).
        if (lens())
        {
            call = *ctx;
            uint32_t game = 0;
            std::memcpy(&game, rdram + ((getRegU32(ctx, 28) + static_cast<uint32_t>(kGpGame)) & 0x1ffffffu), 4);
            SET_GPR_U32(&call, 4, game);
            SET_GPR_U32(&call, 5, static_cast<uint32_t>(view));
            const uint32_t hud = game + kHuds + static_cast<uint32_t>(view) * kHudStride;
            // Their offsets from the camera (Hud +0x810 radar, +0x820 weapon, +0x830 / +0x840 their side-by-side forms;
            // x right, depth, z up) are the split screen's. A piece lands focal * x / depth right of the view's centre,
            // focal * aspect * z / depth above it (aspect: the definition's +0x20, 0.47 in every one), its size focal /
            // depth. On the whole screen it keeps its place and size relative to the view, enlarged by the layout's
            // scale (the depth by focal / (one-player focal * scale)), then pushed out by the room the screen has
            // beyond the enlarged view: left or right by the side it is on, up or down likewise (the 2D the same way:
            // tmb_2d.cpp).
            int32_t gameRadar[2] = {0, 0};
            std::memcpy(gameRadar, rdram + ((hud + 0x800u) & 0x1ffffffu), 8);
            // Side by side (view 0's kind 3, 4, 7 or 8: viewGetScreenDisplay 1), two players: the game places the
            // pieces by their side-by-side offsets (+0x830 / +0x840); the pass's view is one player's (kind 0), so
            // those go in the one-player ones for it.
            {
                uint32_t kind0 = 0, players = 0;
                kind0 = gameKind0;
                std::memcpy(&players, rdram + ((game + 0x1b3db8u) & 0x1ffffffu), 4);
                if ((kind0 == 3u || kind0 == 4u || kind0 == 7u || kind0 == 8u) && players == 2u)
                {
                    std::memcpy(rdram + ((hud + 0x810u) & 0x1ffffffu), rdram + ((hud + 0x830u) & 0x1ffffffu), 12);
                    std::memcpy(rdram + ((hud + 0x820u) & 0x1ffffffu), rdram + ((hud + 0x840u) & 0x1ffffffu), 12);
                }
            }
            if (laidOut && focal > 0.0f && focal0 > 0.0f && aspect0 > 0.0f)
                for (const uint32_t piece : {0x810u, 0x820u, 0x830u, 0x840u})
                {
                    float o[3];
                    std::memcpy(o, rdram + ((hud + piece) & 0x1ffffffu), 12);
                    o[1] *= focal0 / (focal * layout.scale);
                    o[0] += (o[0] < 0.0f ? -1.0f : 1.0f) * layout.roomX * o[1] / focal0;
                    o[2] += (o[2] < 0.0f ? -1.0f : 1.0f) * layout.roomY * o[1] / (focal0 * aspect0);
                    std::memcpy(rdram + ((hud + piece) & 0x1ffffffu), o, 12);
                }
            HudUpdateHUDPosition__7TheGamei_0x15bd20(rdram, &call, runtime);
            // TMB_OWN_PASS_DEBUG: where the radar's point lands against where the layout puts it.
            static const bool debug = std::getenv("TMB_OWN_PASS_DEBUG") != nullptr;
            static uint32_t debugCount = 0;
            if (debug && laidOut && ++debugCount % 300u == 0u)
            {
                int32_t own[2] = {0, 0}, centre[2] = {0, 0};
                std::memcpy(own, rdram + ((hud + 0x800u) & 0x1ffffffu), 8);
                std::memcpy(centre, rdram + gameDef + 0x18u, 8);
                int32_t level = 0;
                std::memcpy(&level, rdram + ((game + 0x1b3db0u) & 0x1ffffffu), 4);
                std::fprintf(stderr, "[tmb:own] level %d, radar at %d %d, the layout's %.1f %.1f (scale %.2f, room %.1f %.1f)\n", level, own[0], own[1],
                             2048.0f + layout.scale * static_cast<float>(gameRadar[0] - centre[0]) + (gameRadar[0] < centre[0] ? -layout.roomX : layout.roomX),
                             2048.0f + layout.scale * static_cast<float>(gameRadar[1] - centre[1]) + (gameRadar[1] < centre[1] ? -layout.roomY : layout.roomY),
                             layout.scale, layout.roomX, layout.roomY);
            }
        }
        call = *ctx;
        SET_GPR_U32(&call, 4, static_cast<uint32_t>(view));
        body(rdram, &call, runtime);
        g_inPass = false;

        const Clock::time_point t2 = timing ? Clock::now() : Clock::time_point{};
        const size_t written = journal.pagesSaved(), faults = journal.faults();
        journal.end();
        if (timing)
        {
            // TMB_OWN_PASS_TIMING: every 600 passes, their average saving, drawing and restoring times.
            static double save = 0, draw = 0, restore = 0, pages = 0, faulted = 0;
            static int passes = 0;
            const auto ms = [](Clock::duration d) { return std::chrono::duration<double, std::milli>(d).count(); };
            save += ms(t1 - t0), draw += ms(t2 - t1), restore += ms(Clock::now() - t2), pages += static_cast<double>(written);
            faulted += static_cast<double>(faults);
            if (++passes == 600)
            {
                std::fprintf(stderr, "[tmb:own] per pass: save %.3f ms, draw %.3f ms, restore %.3f ms, %.0f pages saved, %.1f new\n",
                             save / passes, draw / passes, restore / passes, pages / passes, faulted / passes);
                save = draw = restore = pages = faulted = 0, passes = 0;
            }
        }
    }

    // hier__Fi(view) is about to run on the game thread: at the frame's first view, the own view's scene.
    void beforeHier(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (g_inPass || getRegU32(ctx, 4) != 0u)
            return;
        g_active = on() && localView() >= 0 && localView() <= 3;
        if (g_active)
            withOwnLens(rdram, ctx, runtime, &hier__Fi_0x1d2ea0);
    }
}
