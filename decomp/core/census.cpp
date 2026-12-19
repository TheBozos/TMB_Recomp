// The field census (guest.h, TMB_DECOMP_CENSUS): each source line's reads and writes of the main program's data, by
// address. tools/tmb_decomp_census.py turns the table into the typed records' fields and rewrites the accesses.
//
// At exit, TMB_DECOMP_CENSUS_OUT (default tmb_census.txt) gets one line per access site:
//   <file> <line> <column> <r|w> <size> <hits> <distinct addresses, or "many"> <address:count>...
// (at most 256 addresses a site; "many" when there were more).
#ifdef TMB_DECOMP_CENSUS
#include "tmb/decomp/guest.h"

#include <cstdio>
#include <cstdlib>
#include <array>
#include <mutex>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace tmb::decomp::census
{
    namespace
    {
        constexpr uint32_t kLo = 0x100000u, kHi = 0x2000000u; // the main program (.data, small data, .bss) and the heap
        constexpr uint32_t kStackLo = 0x8E0000u, kStackHi = 0x900000u; // the main thread's stack (0x8F....): not records
        constexpr size_t kAddresses = 256;

        struct Key
        {
            const char *file;
            uint32_t line, column;
            bool write;
            bool operator==(const Key &o) const
            {
                return file == o.file && line == o.line && column == o.column && write == o.write;
            }
        };
        struct KeyHash
        {
            size_t operator()(const Key &k) const
            {
                return std::hash<const void *>()(k.file) ^ (size_t(k.line) * 0x9E3779B97F4A7C15ull) ^
                       (size_t(k.column) << 20) ^ size_t(k.write);
            }
        };
        struct Site
        {
            uint32_t size = 0;
            uint64_t hits = 0;
            bool many = false;
            std::vector<std::pair<uint32_t, uint64_t>> addresses;
        };

        std::mutex g_lock;
        std::unordered_map<Key, Site, KeyHash> *g_sites = nullptr;
        std::vector<std::array<uint32_t, 3>> *g_allocations = nullptr;

        void dump()
        {
            const char *path = std::getenv("TMB_DECOMP_CENSUS_OUT");
            FILE *f = std::fopen(path && *path ? path : "tmb_census.txt", "w");
            if (!f || !g_sites)
                return;
            for (const auto &[k, s] : *g_sites)
            {
                std::fprintf(f, "%s %u %u %c %u %llu ", k.file, k.line, k.column, k.write ? 'w' : 'r', s.size,
                             static_cast<unsigned long long>(s.hits));
                if (s.many)
                    std::fprintf(f, "many");
                else
                    std::fprintf(f, "%zu", s.addresses.size());
                for (const auto &[a, n] : s.addresses)
                    std::fprintf(f, " %x:%llu", a, static_cast<unsigned long long>(n));
                std::fputc('\n', f);
            }
            std::fclose(f);
            std::fprintf(stderr, "[tmb:census] %zu access sites written\n", g_sites->size());
            if (g_allocations)
            {
                // <out>.alloc: one line per allocation, `address size caller` (hex).
                const std::string alloc = std::string(path && *path ? path : "tmb_census.txt") + ".alloc";
                if (FILE *g = std::fopen(alloc.c_str(), "w"))
                {
                    for (const auto &[a, n, c] : *g_allocations)
                        std::fprintf(g, "%x %x %x\n", a, n, c);
                    std::fclose(g);
                }
            }
        }
    }

    void allocation(uint32_t address, uint32_t size, uint32_t caller)
    {
        std::lock_guard<std::mutex> hold(g_lock);
        if (!g_allocations)
            g_allocations = new std::vector<std::array<uint32_t, 3>>();
        g_allocations->push_back({address, size, caller});
    }

    void note(uint32_t address, uint32_t size, bool write, const std::source_location &where)
    {
        uint32_t a = address;
        if (a >= 0x20000000u && a < 0x40000000u)
            a &= 0x0FFFFFFFu;
        else if (a >= 0x80000000u && a < 0xC0000000u)
            a &= 0x1FFFFFFFu;
        if (a < kLo || a >= kHi || (a >= kStackLo && a < kStackHi))
            return;
        std::lock_guard<std::mutex> hold(g_lock);
        if (!g_sites)
        {
            g_sites = new std::unordered_map<Key, Site, KeyHash>();
            std::atexit(dump);
        }
        Site &s = (*g_sites)[Key{where.file_name(), where.line(), where.column(), write}];
        s.size = size;
        ++s.hits;
        for (auto &[x, n] : s.addresses)
            if (x == a)
                return void(++n);
        if (s.addresses.size() < kAddresses)
            s.addresses.emplace_back(a, 1);
        else
            s.many = true;
    }
}
#endif
