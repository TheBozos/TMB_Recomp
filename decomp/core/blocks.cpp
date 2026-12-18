// The native blocks (blocks.h): the main program's .data, small data and .bss, out of guest RAM.
#include "tmb/decomp/blocks.h"

#include "bozo/ee/dispatcher.h"
#include "bozo/ops_mem.h"
#include "bozo/port.h"
#include "bozo/runtime.h"

#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <mutex>
#include <utility>
#include <vector>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

namespace tmb::decomp
{
    namespace blocks
    {
        namespace
        {
            struct Spec
            {
                const char *name;
                uint32_t lo, size;
                int chunks; // its blocks: equal whole host pages each (the last one shorter)
            };
            // The ELF's (SCUS_971.01) sections after its code: .data (0x234D00..0x4E4754: the game's tables and its
            // initialised objects, shellGame among them), .rodata, the exception tables, .lit4, .sdata and .sbss (the
            // gp words, _gp 0x4FEE70), then .bss (0x4FC000..0x751B1C: skidBuffer, hierCsPool, the libraries' state).
            // One region, so that an object across a chunk's end stays native (its chunks lie one after the other).
            constexpr Spec kSpecs[] = {
                {"data", 0x234D00u, 0x751B1Cu - 0x234D00u, 40},
            };
            // The rest of RAM from the game's heap (the kernel's SetupHeap, after .bss), in this many chunks:
            // TMB_BLOCKS_HEAP=0 leaves it in guest RAM.
            constexpr int kHeapChunks = 24;
            constexpr uint64_t kHeapAfter = 120; // vblanks
            constexpr int chunkCount()
            {
                int n = kHeapChunks;
                for (const Spec &s : kSpecs)
                    n += s.chunks;
                return n;
            }
            static_assert(chunkCount() <= kBlocks, "more blocks than the masks hold");
            constexpr uint32_t pooled(uint32_t size) { return (size + 4095u) & ~4095u; }

            struct Block
            {
                uint8_t *native = nullptr; // its native home (in its region's pool)
                uintptr_t pageLo = 0, pageHi = 0; // the host pages taken away
                bool armed = false;
                uint64_t evictedAt = 0, evictions = 0, reclaims = 0;
                std::map<uint32_t, uint64_t> windows; // the callees that took it out, and how often
                std::map<uintptr_t, uint64_t> byNative; // the native instruction that touched it (a module offset)
                std::map<uint32_t, uint64_t> byAddress; // the guest address it touched
            };
            Block g_state[kBlocks];
            char g_names[kBlocks][24] = {};
            uint8_t *g_ram = nullptr;
            Runtime *g_rt = nullptr;
            std::atomic<uint64_t> g_out{0};  // the armed blocks out in guest RAM (a bit each)
            std::atomic<uint64_t> g_home{0}; // the blocks native now (a bit each)
            std::mutex g_mutex;
            bool g_armed = false;
            uint32_t g_heapRange[2] = {};

#ifdef _WIN32
            uintptr_t g_module = 0;

            void protect(const Block &b, DWORD mode)
            {
                DWORD old = 0;
                VirtualProtect(reinterpret_cast<void *>(b.pageLo), b.pageHi - b.pageLo, mode, &old);
            }

            // Back into guest RAM: the pages given back, the native bytes copied into them.
            // pageAt()'s table for a block's host pages: to its native home, or back to its guest pages.
            void pages(int i)
            {
                const NativeBlock &b = g_blocks[i];
                for (uint32_t at = 0; at < b.size; at += 0x1000u)
                    g_pageDelta[(b.lo + at + g_pageSkew) >> 12] =
                        b.native ? reinterpret_cast<intptr_t>(b.native + at) - reinterpret_cast<intptr_t>(g_ram + b.lo + at) : 0;
            }

            void evict(int i)
            {
                protect(g_state[i], PAGE_READWRITE);
                std::memcpy(g_ram + g_blocks[i].lo, g_state[i].native, g_blocks[i].size);
                g_blocks[i].native = nullptr;
                pages(i);
                g_home.fetch_and(~(uint64_t(1) << i), std::memory_order_relaxed);
                g_out.fetch_or(uint64_t(1) << i, std::memory_order_relaxed);
            }

            // Home again: the guest bytes copied into the native array, the pages taken away.
            void bringHome(int i)
            {
                std::memcpy(g_state[i].native, g_ram + g_blocks[i].lo, g_blocks[i].size);
                protect(g_state[i], PAGE_NOACCESS);
                g_blocks[i].native = g_state[i].native;
                pages(i);
                g_home.fetch_or(uint64_t(1) << i, std::memory_order_relaxed);
                g_out.fetch_and(~(uint64_t(1) << i), std::memory_order_relaxed);
            }

            // The block whose pages hold `at` (an access across a block's first page may report a byte just below it).
            int blockAt(uintptr_t at)
            {
                for (int i = 0; i < kBlocks; ++i)
                    if (g_state[i].armed && at >= g_state[i].pageLo && at < g_state[i].pageHi)
                        return i;
                for (int i = 0; i < kBlocks; ++i)
                    if (g_state[i].armed && at + 64 >= g_state[i].pageLo && at < g_state[i].pageHi)
                        return i;
                return -1;
            }

            LONG CALLBACK handler(EXCEPTION_POINTERS *e)
            {
                if (e->ExceptionRecord->ExceptionCode != EXCEPTION_ACCESS_VIOLATION ||
                    e->ExceptionRecord->NumberParameters < 2 || !g_ram)
                    return EXCEPTION_CONTINUE_SEARCH;
                const int i = blockAt(static_cast<uintptr_t>(e->ExceptionRecord->ExceptionInformation[1]));
                if (i < 0)
                    return EXCEPTION_CONTINUE_SEARCH;
                std::lock_guard<std::mutex> lock(g_mutex);
                if (g_blocks[i].native) // another thread's fault may have evicted it already
                {
                    Block &b = g_state[i];
                    evict(i);
                    ++b.evictions;
                    b.evictedAt = bozo::port::vblankCount(g_rt);
                    ++b.byNative[static_cast<uintptr_t>(e->ContextRecord->Rip) - g_module];
                    ++b.byAddress[static_cast<uint32_t>(static_cast<uintptr_t>(e->ExceptionRecord->ExceptionInformation[1]) -
                                                        reinterpret_cast<uintptr_t>(g_ram))];
                }
                return EXCEPTION_CONTINUE_EXECUTION;
            }
#endif
        }

#ifdef _WIN32
        namespace
        {
            int g_next = 0; // the next free block
            bool g_heapPending = false;

            // A region's blocks: its whole host pages, in equal chunks, each native in the region's own pool (its
            // chunks one after the other there), brought home.
            void arm(const Spec &s)
            {
                const uintptr_t base = reinterpret_cast<uintptr_t>(g_ram);
                const uintptr_t from = base + s.lo, to = base + s.lo + s.size;
                const uintptr_t pageLo = (from + 0xfff) & ~uintptr_t(0xfff), pageHi = to & ~uintptr_t(0xfff);
                if (pageHi <= pageLo || g_next + s.chunks > kBlocks)
                    return;
                uint8_t *const pool = static_cast<uint8_t *>(
                    VirtualAlloc(nullptr, pageHi - pageLo, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE));
                if (!pool)
                    return;
                const int first = g_next;
                g_next += s.chunks;
                const uintptr_t pages = (pageHi - pageLo) >> 12;
                const uintptr_t step = ((pages + s.chunks - 1) / s.chunks) << 12;
                for (int c = 0; c < s.chunks; ++c)
                {
                    const int i = first + c;
                    Block &b = g_state[i];
                    b.pageLo = pageLo + c * step;
                    b.pageHi = std::min(pageHi, b.pageLo + step);
                    if (b.pageHi <= b.pageLo)
                        continue;
                    g_blocks[i].lo = static_cast<uint32_t>(b.pageLo - base);
                    g_blocks[i].size = static_cast<uint32_t>(b.pageHi - b.pageLo);
                    b.native = pool + (b.pageLo - pageLo);
                    std::snprintf(g_names[i], sizeof g_names[i], "%s %d", s.name, c);
                    b.armed = true;
                    bringHome(i);
                }
            }

            // The span over every block, and each host page's block.
            void index()
            {
                const uintptr_t base = reinterpret_cast<uintptr_t>(g_ram);
                uintptr_t first = ~uintptr_t(0), last = 0;
                for (const Block &b : g_state)
                    if (b.armed)
                        first = std::min(first, b.pageLo), last = std::max(last, b.pageHi);
                if (last <= first)
                    return;
                if ((last - first) >> 12 > kBlockPages)
                {
                    std::fprintf(stderr, "[tmb:blocks] the blocks span more than %u host pages\n", kBlockPages);
                    std::abort();
                }
                g_blocksSpan = 0; // nothing passes the first test while the table changes
                std::memset(g_blockPage, 0, sizeof g_blockPage);
                for (int i = 0; i < kBlocks; ++i)
                    if (g_state[i].armed)
                        for (uintptr_t page = g_state[i].pageLo; page < g_state[i].pageHi; page += 0x1000)
                            g_blockPage[(page - first) >> 12] = static_cast<uint8_t>(i + 1);
                g_blocksLo = static_cast<uint32_t>(first - base);
                g_blocksSpan = static_cast<uint32_t>(last - first);
                g_armed = true;
            }

            // The heap's blocks, once the kernel's SetupHeap has placed it (crt0 runs decompiled code before it).
            void armHeap()
            {
                bozo::ee::Dispatcher &d = bozo::port::dispatcher(g_rt);
                // From the heap to the end of RAM: the C heap (to the main thread's stack, 0x7FF800 here), then what the
                // game manages itself (its level memory from 0x800000: the loaded files, models, textures, packets).
                const uint32_t lo = d.heapStart(), hi = 0x2000000u;
                // After the boot has made its threads (their stacks stay in guest RAM).
                if (!lo || bozo::port::vblankCount(g_rt) < kHeapAfter)
                    return;
                g_heapPending = false;
                if (lo < 0x751B1Cu || hi <= lo + 0x100000u)
                {
                    std::printf("[tmb:blocks] heap 0x%x..0x%x left in guest RAM\n", lo, hi);
                    return;
                }
                // The threads' stacks (and the interrupt handlers', at the top of RAM) stay in guest RAM: the engine's
                // services write their results there (libm's __ieee754_rem_pio2f, sprintf's buffers...). The rest, in
                // regions between them, shares the chunks by size.
                std::vector<std::pair<uint32_t, uint32_t>> holes{{bozo::ee::kHandlerStackTop + 0x10u - 0x40000u, hi}};
                for (const auto &[id, t] : d.kernel().threads())
                    if (t && t->stackSize && t->stack < hi && t->stack + t->stackSize > lo)
                        holes.emplace_back(t->stack, t->stack + t->stackSize);
                std::sort(holes.begin(), holes.end());
                std::vector<Spec> gaps;
                uint32_t at = lo, total = 0;
                for (const auto &[from, to] : holes)
                {
                    if (from > at + 0x10000u)
                        gaps.push_back(Spec{"heap", at, from - at, 0}), total += from - at;
                    at = std::max(at, to);
                }
                std::lock_guard<std::mutex> lock(g_mutex);
                int left = kHeapChunks;
                for (size_t k = 0; k < gaps.size(); ++k)
                {
                    Spec &g = gaps[k];
                    const int share = k + 1 == gaps.size() ? left
                                                            : std::max(1, static_cast<int>(uint64_t(kHeapChunks) * g.size / total));
                    g.chunks = std::max(0, std::min(share, left - static_cast<int>(gaps.size() - 1 - k)));
                    left -= g.chunks;
                    g.name = k == 0 ? "heap" : k == 1 ? "level" : "level+";
                    if (g.chunks)
                        arm(g);
                    std::printf("[tmb:blocks] %s 0x%x..0x%x: %d blocks\n", g.name, g.lo, g.lo + g.size, g.chunks);
                }
                index();
                g_heapRange[0] = lo, g_heapRange[1] = hi;
            }
        }
#endif

        bool armed() { return g_armed; }

        void start(uint8_t *ram, Runtime *rt)
        {
#ifdef _WIN32
            if (const char *e = std::getenv("TMB_BLOCKS"); e && e[0] == '0')
                return;
            g_ram = ram;
            g_rt = rt;
            g_module = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
            AddVectoredExceptionHandler(1, handler);
            g_pageSkew = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ram) & 0xfffu);
            // The engine's services (its libraries' guest accessors: libc, libm, the SIF RPCs) reach the blocks where
            // they live.
            rt->memory.setResolver(
                [](void *, uint32_t offset, uint32_t size) -> uint8_t * {
                    return offset < bozo::kRamSize && size <= bozo::kRamSize - offset ? nativeAt(offset, size) : nullptr;
                },
                nullptr);
            for (const Spec &spec : kSpecs)
                arm(spec);
            index();
            g_heapPending = !(std::getenv("TMB_BLOCKS_HEAP") && std::getenv("TMB_BLOCKS_HEAP")[0] == '0');
#else
            (void)ram;
            (void)rt;
#endif
        }

        void reclaim()
        {
#ifdef _WIN32
            if (BOZO_UNLIKELY(g_heapPending) && g_ram)
                armHeap();
            if (!g_out.load(std::memory_order_relaxed) || !g_ram)
                return;
            const uint64_t frame = bozo::port::vblankCount(g_rt);
            std::lock_guard<std::mutex> lock(g_mutex);
            for (int i = 0; i < kBlocks; ++i)
                if (g_state[i].armed && !g_blocks[i].native && g_state[i].evictedAt != frame)
                {
                    bringHome(i);
                    ++g_state[i].reclaims;
                }
#endif
        }

        uint64_t native() { return g_home.load(std::memory_order_relaxed); }

        void returned(uint32_t callee, uint64_t before)
        {
#ifdef _WIN32
            if (!(g_out.load(std::memory_order_relaxed) & before) || !g_ram)
                return;
            std::lock_guard<std::mutex> lock(g_mutex);
            for (int i = 0; i < kBlocks; ++i)
                if ((before >> i & 1) && !g_blocks[i].native)
                {
                    bringHome(i);
                    ++g_state[i].windows[callee];
                }
#else
            (void)callee;
            (void)before;
#endif
        }

        void flush()
        {
#ifdef _WIN32
            if (!g_ram)
                return;
            std::lock_guard<std::mutex> lock(g_mutex);
            const uint64_t frame = bozo::port::vblankCount(g_rt);
            for (int i = 0; i < kBlocks; ++i)
                if (g_blocks[i].native)
                {
                    evict(i);
                    g_state[i].evictedAt = frame;
                }
#endif
        }

        void report()
        {
            if (!g_armed)
                return;
            uint64_t evictions = 0, reclaims = 0, returns = 0, native = 0, home = 0;
            for (int i = 0; i < kBlocks; ++i)
                if (g_state[i].armed)
                {
                    evictions += g_state[i].evictions, reclaims += g_state[i].reclaims, ++native;
                    home += g_blocks[i].native != nullptr;
                    for (const auto &[callee, n] : g_state[i].windows)
                        returns += n;
                }
            if (g_heapRange[1])
                std::printf("[tmb:blocks] from the heap 0x%x..0x%x native but for the stacks\n", g_heapRange[0], g_heapRange[1]);
            std::printf("[tmb:blocks] %llu blocks (0x%x..0x%x): %llu evictions, %llu returns, %llu reclaims; %llu native at the "
                        "end\n",
                        static_cast<unsigned long long>(native), g_blocksLo, g_blocksLo + g_blocksSpan,
                        static_cast<unsigned long long>(evictions), static_cast<unsigned long long>(returns),
                        static_cast<unsigned long long>(reclaims), static_cast<unsigned long long>(home));
            if (!std::getenv("TMB_BLOCKS_REPORT"))
                return;
            for (int i = 0; i < kBlocks; ++i)
            {
                const Block &b = g_state[i];
                if (!b.armed)
                    continue;
                std::printf("[tmb:blocks] %s 0x%x..0x%x: %llu evictions, %llu reclaims\n", g_names[i], g_blocks[i].lo,
                            g_blocks[i].lo + g_blocks[i].size, static_cast<unsigned long long>(b.evictions),
                            static_cast<unsigned long long>(b.reclaims));
                std::vector<std::pair<uint64_t, uint32_t>> callees;
                for (const auto &[callee, count] : b.windows)
                    callees.emplace_back(count, callee);
                std::sort(callees.rbegin(), callees.rend());
                for (size_t k = 0; k < callees.size() && k < 8; ++k)
                    std::printf("[tmb:blocks] %s: callee %8llu  0x%06x\n", g_names[i],
                                static_cast<unsigned long long>(callees[k].first), callees[k].second);
                std::vector<std::pair<uint64_t, uint32_t>> addresses;
                for (const auto &[at, count] : b.byAddress)
                    addresses.emplace_back(count, at);
                std::sort(addresses.rbegin(), addresses.rend());
                for (size_t k = 0; k < addresses.size() && k < 6; ++k)
                    std::printf("[tmb:blocks] %s: address %8llu  0x%06x\n", g_names[i],
                                static_cast<unsigned long long>(addresses[k].first), addresses[k].second);
                std::vector<std::pair<uint64_t, uintptr_t>> natives;
                for (const auto &[at, count] : b.byNative)
                    natives.emplace_back(count, at);
                std::sort(natives.rbegin(), natives.rend());
                for (size_t k = 0; k < natives.size() && k < 8; ++k)
                    std::printf("[tmb:blocks] %s: native %8llu  +0x%llx\n", g_names[i],
                                static_cast<unsigned long long>(natives[k].first),
                                static_cast<unsigned long long>(natives[k].second));
            }
        }
    }
}
