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
// The drawing also sends sounds, to the sound driver, whose state is outside that memory: a pass sends none (install).
//
// TMB_OWN_PASS=0: the earlier behaviour (the split screen's own quarter, enlarged). TMB_OWN_PASS_VIEW=n: a test outside
// a session, this PC showing view n. TMB_OWN_PASS_LENS=0: the own view with the game's quarter lens. TMB_OWN_PASS_TIMING:
// the passes' cost. TMB_OWN_PASS_FULL=1: save all of the memory, not the pages written.
#include "tmb_own_pass.h"
#include "tmb_native_blocks.h"
#include "tmb_original.h"
#include "tmb_port.h"

#include "bozo/net/rules.h"
#include "bozo/port.h"

#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iterator>
#include <mutex>
#include <vector>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#else
#include <cerrno>
#include <csignal>
#include <sys/mman.h>
#include <unistd.h>
#endif

namespace tmb::twod
{
    bool ownView(float (&rect)[4]);
}
namespace tmb::widescreen
{
    float ownWidth();
    float ownHudWidth();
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
    // split-screen view scaled evenly to fit the one-player screen (640 x 224, widescreen 853 x 224 or wider), the room left
    // beside and above it.
    bool ownLayout(Layout &layout)
    {
        if (!on() || !lens())
            return false;
        float rect[4];
        if (!tmb::twod::ownView(rect) || !(rect[2] > 0.0f) || !(rect[3] > 0.0f))
            return false;
        layout.view[0] = rect[0], layout.view[1] = rect[1], layout.view[2] = rect[2], layout.view[3] = rect[3];
        layout.screenWidth = tmb::widescreen::ownWidth();
        layout.scale = std::min(640.0f / rect[2], 224.0f / rect[3]);
        layout.roomX = (layout.screenWidth - layout.scale * rect[2]) * 0.5f;
        layout.hudRoomX = std::max(0.0f, (tmb::widescreen::ownHudWidth() - layout.scale * rect[2]) * 0.5f);
        layout.roomY = (224.0f - layout.scale * rect[3]) * 0.5f;
        return true;
    }

    // A draw now is the game's own drawing of its views, which this PC keeps off the screen.
    bool muted() { return g_active && !g_inPass; }
    bool inPass() { return g_inPass; }

    namespace
    {
        // `size` bytes of the game's memory, where they live now (guest RAM, or a native block: tmb_native_blocks.h).
        uint8_t *at(uint8_t *rdram, uint32_t address, uint32_t size) { return tmb::blocks::guestAt(rdram, address & 0x1ffffffu, size); }

        // What a pass writes to the game's memory, put back after it: each page of RAM where its bytes live (with the
        // decompilation, most of it in native blocks), every block at home while the pages are listed and again before
        // they are put back. Only the pages it writes: they are write-protected for the pass, each saved at its first
        // write (a vectored exception handler; on Linux a SIGSEGV one); a pass writes some 200-300 of the 8192
        // (TMB_OWN_PASS_TIMING counts them). With TMB_OWN_PASS_FULL=1, a copy of all of them.
        class Journal
        {
        public:
            void begin(uint8_t *ram, uint8_t *scratchpad)
            {
                ram_ = ram;
                scratchpad_ = scratchpad;
                std::memcpy(savedScratchpad_.data(), scratchpad, kScratchpadBytes);
                const uintptr_t start = reinterpret_cast<uintptr_t>(ram), end = start + kRamBytes;
                lo_ = (start + kPage - 1) & ~(kPage - 1);
                hi_ = end & ~(kPage - 1);
                // The partial pages at the ends (shared with the heap's own data, in no block): saved whole.
                std::memcpy(head_.data(), ram, lo_ - start);
                std::memcpy(tail_.data(), reinterpret_cast<uint8_t *>(hi_), end - hi_);
                if (tmb::blocks::g_allHome)
                    tmb::blocks::g_allHome();
                findHomes();
                if (tracking())
                {
                    install();
                    // The pages passes wrote before are saved now and left writable (most passes write the same ones; a
                    // fault costs far more than a page's copy); the rest is write-protected, a run at a time. (One that
                    // is no home any more, as guest RAM's once a block took it, is forgotten.)
                    std::vector<size_t> order;
                    for (size_t i = 0; i < pages_.size(); ++i)
                        if (home(pages_[i]))
                            order.push_back(i);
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
                    size_t next = 0;
                    for (const Run &run : homes_)
                    {
                        uintptr_t from = run.lo;
                        for (; next < pages_.size() && pages_[next] < run.hi; ++next)
                        {
                            protect(from, pages_[next], false);
                            from = pages_[next] + kPage;
                        }
                        protect(from, run.hi, false);
                    }
                    return;
                }
                full_.resize(kRamBytes);
                size_t used = 0;
                for (const Run &run : homes_)
                {
                    std::memcpy(full_.data() + used, reinterpret_cast<const void *>(run.lo), run.hi - run.lo);
                    used += run.hi - run.lo;
                }
            }

            void end()
            {
                // A block the pass sent back to guest RAM comes home first (its bytes there are the pass's: undone below).
                if (tmb::blocks::g_allHome)
                    tmb::blocks::g_allHome();
                std::memcpy(scratchpad_, savedScratchpad_.data(), kScratchpadBytes);
                const uintptr_t start = reinterpret_cast<uintptr_t>(ram_), last = start + kRamBytes;
                std::memcpy(ram_, head_.data(), lo_ - start);
                std::memcpy(reinterpret_cast<uint8_t *>(hi_), tail_.data(), last - hi_);
                if (tracking())
                {
                    for (const Run &run : homes_)
                        protect(run.lo, run.hi, true);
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
                    return;
                }
                size_t used = 0;
                for (const Run &run : homes_)
                {
                    std::memcpy(reinterpret_cast<void *>(run.lo), full_.data() + used, run.hi - run.lo);
                    used += run.hi - run.lo;
                }
            }

            size_t pagesSaved() const { return pages_.size(); }
            size_t faults() const { return faults_; }

        private:
            static constexpr uintptr_t kPage = 4096u;
            struct Run
            {
                uintptr_t lo, hi;
            };

            // RAM's whole pages where they live now, in runs, by host address. A run ends with its block (two regions'
            // pools are separate allocations, which one VirtualProtect cannot span).
            void findHomes()
            {
                homes_.clear();
                const uintptr_t start = reinterpret_cast<uintptr_t>(ram_);
                int runBlock = -1;
                for (uintptr_t page = lo_; page < hi_; page += kPage)
                {
                    const uint32_t a = static_cast<uint32_t>(page - start), o = a - tmb::blocks::g_blocksLo;
                    const int block = o < tmb::blocks::g_blocksSpan ? tmb::blocks::g_blockPage[o >> 12] : 0;
                    const uintptr_t at = reinterpret_cast<uintptr_t>(tmb::blocks::pageAt(ram_, a));
                    if (!homes_.empty() && homes_.back().hi == at && block == runBlock)
                        homes_.back().hi = at + kPage;
                    else
                        homes_.push_back({at, at + kPage});
                    runBlock = block;
                }
                std::sort(homes_.begin(), homes_.end(), [](const Run &a, const Run &b) { return a.lo < b.lo; });
            }

            bool home(uintptr_t address) const
            {
                const auto after = std::upper_bound(homes_.begin(), homes_.end(), address, [](uintptr_t a, const Run &r) { return a < r.lo; });
                return after != homes_.begin() && address < std::prev(after)->hi;
            }

            static bool tracking()
            {
                static const bool on = [] {
                    const char *e = std::getenv("TMB_OWN_PASS_FULL");
#ifndef _WIN32
                    if (sysconf(_SC_PAGESIZE) != static_cast<long>(kPage))
                        return false; // (pages of another size: the copy of everything)
#endif
                    return !(e && *e == '1');
                }();
                return on;
            }

            static inline Journal *g_journal = nullptr;

            static void protect(uintptr_t from, uintptr_t to, bool writable)
            {
                if (to <= from)
                    return;
#ifdef _WIN32
                DWORD old = 0;
                if (VirtualProtect(reinterpret_cast<void *>(from), to - from, writable ? PAGE_READWRITE : PAGE_READONLY, &old))
                    return;
                std::fprintf(stderr, "[tmb:own] VirtualProtect failed (%lu)\n", GetLastError());
#else
                if (mprotect(reinterpret_cast<void *>(from), to - from, writable ? PROT_READ | PROT_WRITE : PROT_READ) == 0)
                    return;
                std::fprintf(stderr, "[tmb:own] mprotect failed (%d)\n", errno);
#endif
                std::abort(); // a page left unwatched would let the pass into the game's memory
            }

            // The page's bytes into the next slot of the storage (pages_[i] is saved at storage_[i * kPage]).
            void copyIn(uintptr_t at)
            {
                if ((used_ + 1) * kPage > storage_.size())
                    storage_.resize((used_ + 64) * kPage);
                std::memcpy(storage_.data() + used_ * kPage, reinterpret_cast<const void *>(at), kPage);
                ++used_;
            }

            bool writable(uintptr_t page) const
            {
#ifdef _WIN32
                MEMORY_BASIC_INFORMATION m{};
                return VirtualQuery(reinterpret_cast<void *>(page), &m, sizeof m) && m.Protect == PAGE_READWRITE;
#else
                return std::find(pages_.begin(), pages_.end(), page) != pages_.end();
#endif
            }

            // A write to a protected page while a pass runs: the page saved and made writable, the write to be made
            // again (true). False: not a page of the pass's. The write is the game's own code's, to the game's memory,
            // so the storage may grow here, inside the handler: the writer holds no lock of the allocator's.
            bool written(uintptr_t address)
            {
                if (!home(address))
                    return false;
                const uintptr_t page = address & ~(kPage - 1);
                const std::lock_guard<std::mutex> lock(mutex_); // (another thread's write to the same page: once)
                if (writable(page))
                    return true;
                copyIn(page);
                pages_.push_back(page);
                idle_.push_back(0);
                ++faults_;
                protect(page, page + kPage, true);
                return true;
            }

#ifdef _WIN32
            static LONG CALLBACK onFault(EXCEPTION_POINTERS *e)
            {
                const EXCEPTION_RECORD *r = e->ExceptionRecord;
                if (!g_journal || r->ExceptionCode != EXCEPTION_ACCESS_VIOLATION || r->NumberParameters < 2 || r->ExceptionInformation[0] != 1)
                    return EXCEPTION_CONTINUE_SEARCH;
                return g_journal->written(r->ExceptionInformation[1]) ? EXCEPTION_CONTINUE_EXECUTION : EXCEPTION_CONTINUE_SEARCH;
            }

            static void install()
            {
                static const void *handler = AddVectoredExceptionHandler(1, &onFault);
                (void)handler;
            }
#else
            static inline struct sigaction g_before{}; // what SIGSEGV did before: every other fault goes there

            static void onFault(int signal, siginfo_t *info, void *context)
            {
                const int error = errno;
                // (SEGV_ACCERR: the page is there and readable, so the access was a write.)
                if (g_journal && info->si_code == SEGV_ACCERR && g_journal->written(reinterpret_cast<uintptr_t>(info->si_addr)))
                {
                    errno = error;
                    return;
                }
                if (g_before.sa_flags & SA_SIGINFO)
                    g_before.sa_sigaction(signal, info, context);
                else if (g_before.sa_handler != SIG_DFL && g_before.sa_handler != SIG_IGN)
                    g_before.sa_handler(signal);
                else
                    sigaction(SIGSEGV, &g_before, nullptr); // the access is made again and ends the program as it would have
            }

            static void install()
            {
                static const bool installed = [] {
                    struct sigaction action{};
                    action.sa_sigaction = &onFault;
                    action.sa_flags = SA_SIGINFO;
                    sigemptyset(&action.sa_mask);
                    return sigaction(SIGSEGV, &action, &g_before) == 0;
                }();
                if (!installed)
                {
                    std::fprintf(stderr, "[tmb:own] no SIGSEGV handler (%d)\n", errno);
                    std::abort();
                }
            }
#endif

            uint8_t *ram_ = nullptr, *scratchpad_ = nullptr;
            std::vector<uint8_t> savedScratchpad_ = std::vector<uint8_t>(kScratchpadBytes);
            std::vector<uint8_t> full_;
            std::vector<Run> homes_;
            uintptr_t lo_ = 0, hi_ = 0;
            std::vector<uint8_t> head_ = std::vector<uint8_t>(kPage), tail_ = std::vector<uint8_t>(kPage);
            std::vector<uintptr_t> pages_; // the pages passes wrote lately: saved at each pass's start, or at its first write
            std::vector<uint8_t> idle_;    // passes since each last wrote it
            std::vector<uint8_t> storage_;
            size_t used_ = 0, faults_ = 0;
            std::mutex mutex_;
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
        std::memcpy(&gameDef, at(rdram, kViews + static_cast<uint32_t>(view) * 16u + 4u, 4), 4);
        gameDef &= 0x1ffffffu;
        float focal0 = 0, focal = 0, aspect0 = 0;
        std::memcpy(&focal0, at(rdram, kViewDef, 4), 4);
        std::memcpy(&aspect0, at(rdram, kViewDef + 0x20u, 4), 4);
        std::memcpy(&focal, at(rdram, gameDef, 4), 4);
        Layout layout;
        const bool laidOut = ownLayout(layout);
        uint32_t gameKind0 = 0; // view 0's kind, the split's shape
        std::memcpy(&gameKind0, at(rdram, kViews + 8u, 4), 4);

        static Journal journal;
        journal.begin(rdram, bozo::port::scratchpad(runtime));
        const Clock::time_point t1 = timing ? Clock::now() : Clock::time_point{};

        // The view as one player's: the whole screen's viewport definition and kind (TMB_OWN_PASS_LENS=0: as the game's),
        // widescreen 853 pixels or more wide about the same centre (as tmb_widescreen.cpp widens a one-player match's).
        if (lens())
        {
            const uint32_t info = kViews + static_cast<uint32_t>(view) * 16u;
            const uint32_t def = kViewDef, kind = 0u;
            std::memcpy(at(rdram, info + 4u, 4), &def, 4);
            std::memcpy(at(rdram, info + 8u, 4), &kind, 4);
            if (laidOut)
            {
                const int16_t w = static_cast<int16_t>(layout.screenWidth + 0.5f);
                std::memcpy(at(rdram, kViewDef + 4u, 2), &w, 2);
            }
        }

        g_inPass = true;
        R5900Context call = *ctx;
        if (lens())
        {
            // Its frustum planes and screen matrix (kept in the definition) for this view, as viewCreate makes them:
            // viewSetFov(view, def's focal length, def's field of view). A 4P match never sets up definition 0.
            std::memcpy(&call.fu[12], at(rdram, kViewDef, 4), 4);
            std::memcpy(&call.fu[13], at(rdram, kViewDef + 0x20u, 4), 4);
            SET_GPR_U32(&call, 4, static_cast<uint32_t>(view));
            tmb::original(viewSetFov__Fiff_0x1fdfc8, rdram, &call, runtime);
            call = *ctx;
        }
        SET_GPR_U32(&call, 4, static_cast<uint32_t>(view));
        tmb::original(viewUpdate__Fi_0x1fccb8, rdram, &call, runtime);
        // The HUD's 3D parts (the radar's ring, the weapon panel: objects before the camera) placed for this camera, as
        // rtMain does before each view's drawing: TheGame::HudUpdateHUDPosition(game, view).
        if (lens())
        {
            call = *ctx;
            uint32_t game = 0;
            std::memcpy(&game, at(rdram, getRegU32(ctx, 28) + static_cast<uint32_t>(kGpGame), 4), 4);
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
            std::memcpy(gameRadar, at(rdram, hud + 0x800u, 8), 8);
            // Side by side (view 0's kind 3, 4, 7 or 8: viewGetScreenDisplay 1), two players: the game places the
            // pieces by their side-by-side offsets (+0x830 / +0x840); the pass's view is one player's (kind 0), so
            // those go in the one-player ones for it.
            {
                uint32_t kind0 = 0, players = 0;
                kind0 = gameKind0;
                std::memcpy(&players, at(rdram, game + 0x1b3db8u, 4), 4);
                if ((kind0 == 3u || kind0 == 4u || kind0 == 7u || kind0 == 8u) && players == 2u)
                {
                    std::memcpy(at(rdram, hud + 0x810u, 12), at(rdram, hud + 0x830u, 12), 12);
                    std::memcpy(at(rdram, hud + 0x820u, 12), at(rdram, hud + 0x840u, 12), 12);
                }
            }
            if (laidOut && focal > 0.0f && focal0 > 0.0f && aspect0 > 0.0f)
                for (const uint32_t piece : {0x810u, 0x820u, 0x830u, 0x840u})
                {
                    float o[3];
                    std::memcpy(o, at(rdram, hud + piece, 12), 12);
                    o[1] *= focal0 / (focal * layout.scale);
                    o[0] += (o[0] < 0.0f ? -1.0f : 1.0f) * layout.hudRoomX * o[1] / focal0;
                    o[2] += (o[2] < 0.0f ? -1.0f : 1.0f) * layout.roomY * o[1] / (focal0 * aspect0);
                    std::memcpy(at(rdram, hud + piece, 12), o, 12);
                }
            tmb::original(HudUpdateHUDPosition__7TheGamei_0x15bd20, rdram, &call, runtime);
            // TMB_OWN_PASS_DEBUG: where the radar's point lands against where the layout puts it.
            static const bool debug = std::getenv("TMB_OWN_PASS_DEBUG") != nullptr;
            static uint32_t debugCount = 0;
            if (debug && laidOut && ++debugCount % 300u == 0u)
            {
                int32_t own[2] = {0, 0}, centre[2] = {0, 0};
                std::memcpy(own, at(rdram, hud + 0x800u, 8), 8);
                std::memcpy(centre, at(rdram, gameDef + 0x18u, 8), 8);
                int32_t level = 0;
                std::memcpy(&level, at(rdram, game + 0x1b3db0u, 4), 4);
                std::fprintf(stderr, "[tmb:own] level %d, radar at %d %d, the layout's %.1f %.1f (scale %.2f, room %.1f %.1f)\n", level, own[0], own[1],
                             2048.0f + layout.scale * static_cast<float>(gameRadar[0] - centre[0]) + (gameRadar[0] < centre[0] ? -layout.hudRoomX : layout.hudRoomX),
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

    namespace
    {
        // The sound driver's routines, which nothing of a pass may reach: a sound played there took a voice on this PC
        // only, and the voices' handles, in the game's memory, then differed between the PCs. The game's own drawing of
        // the views sends the same sounds. A pass gets 0, as from a driver with no voice left.
        template <void (*Original)(uint8_t *, R5900Context *, PS2Runtime *)>
        void notInPass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (!g_inPass)
                return tmb::original(Original, rdram, ctx, runtime);
            SET_GPR_U32(ctx, 2, 0);
            ctx->pc = getRegU32(ctx, 31); // jr $ra
        }
    }

    void install(tmb::Registry &runtime)
    {
        runtime.registerFunction(0x1bae00u, &notInPass<snd_FlushSoundCommands_0x1bae00>);
        runtime.registerFunction(0x1bbfc0u, &notInPass<snd_SendIOPCommandAndWait_0x1bbfc0>);
        runtime.registerFunction(0x1bc188u, &notInPass<snd_SendIOPCommandNoWait_0x1bc188>);
    }

    // hier__Fi(view) is about to run on the game thread: at the frame's first view, the own view's scene.
    void beforeHier(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (g_inPass)
            return;
        if (getRegU32(ctx, 4) != 0u)
        {
            // A dialog over the match (displayDialog) draws one view, the pausing player's: with it the first view drawn
            // is not always view 0, and the game's own drawing is the picture.
            if (g_active && !on())
                g_active = false;
            return;
        }
        g_active = on() && localView() >= 0 && localView() <= 3;
        if (g_active)
            withOwnLens(rdram, ctx, runtime, [](uint8_t *ram, R5900Context *call, PS2Runtime *rt) {
                tmb::original(hier__Fi_0x1d2ea0, ram, call, rt);
            });
    }
}
