// The native blocks (decomp/README.md, "Native state"): the game's data out of the guest's 32 MB. Whole regions of
// guest RAM (the main program's .data, its small data, its .bss) live in native arrays while TMB_DECOMP=on: every
// decompiled routine's load and store (lifted.h's ld/st, guest.h's at()) reaches them there. Each region moves in
// chunks of whole host pages (guest RAM is not page-aligned on the host, so the bytes on a partial page at either end
// stay in guest RAM).
//
// Anything else may still touch a block through guest RAM: the engine's services (its libc, the pad and SIF libraries,
// DMA), the port's overrides and native renderer, a raw pointer of guest RAM. The block's host pages are taken away
// (PAGE_NOACCESS): a touch faults into a vectored handler, which evicts that block (copies it back into its guest
// pages, gives them back: at() reaches guest RAM again) and lets the access run on. The block comes home again (copied
// into its array, its pages taken away) as soon as the decompiled routine's call that took it out returns, else at a
// decompiled routine's entry in a later vblank. Nothing reads a stale copy, whatever reaches the block; "[tmb:blocks]"
// at exit says what took each out.
//
// Dark Cloud's record (DC_Recomp decomp/core/record.cpp) is the model. Windows only; on mode only (the check copies
// all of RAM around each routine it checks; off runs the original); TMB_BLOCKS=0 keeps them in guest RAM.
#pragma once

#include "tmb_native_blocks.h"

#include <cstdint>
#include <string>

struct Runtime;

namespace tmb::decomp
{
    // The table (runtime/tmb_native_blocks.h: the port's native code reads the blocks through it too).
    using ::tmb::blocks::g_blockPage;
    using ::tmb::blocks::g_blocks;
    using ::tmb::blocks::g_blocksLo;
    using ::tmb::blocks::g_blocksSpan;
    using ::tmb::blocks::kBlockPages;
    using ::tmb::blocks::kBlocks;
    using ::tmb::blocks::nativeAt;
    using ::tmb::blocks::NativeBlock;

    namespace blocks
    {
        // Moves the blocks into their native homes (ram: the guest's flat memory).
        void start(uint8_t *ram, Runtime *rt);
        // At a decompiled routine's entry: brings home the blocks evicted in an earlier vblank.
        void reclaim();
        // The blocks native now (a bit each).
        uint64_t native();
        // After a decompiled routine's call of guest or native code, `before` the blocks native before it: brings home
        // at once those the call took out, and counts the callee.
        void returned(uint32_t callee, uint64_t before);
        // Back into guest RAM (all of them; they come home again at a later reclaim): before the OS reads guest RAM
        // directly (a write to a file from protected pages fails without a fault).
        void flush();
        // "[tmb:blocks]" lines at exit, by block: the callees that took it out, the evictions and reclaims, the native
        // instructions that evicted it.
        void report();
        // Whether any is armed (on mode, Windows, TMB_BLOCKS not 0).
        bool armed();
        // The engine's memcpy, memset, strcpy, strcmp and strlen (native services: they read and write guest RAM).
        constexpr uint32_t kMemcpy = 0x21D008u, kMemset = 0x21D0B8u, kStrcpy = 0x21DCD0u, kStrcmp = 0x21DB8Cu,
                           kStrlen = 0x21DDE4u;
        inline bool libcCallee(uint32_t callee)
        {
            return callee == kMemcpy || callee == kMemset || callee == kStrcpy || callee == kStrcmp || callee == kStrlen;
        }
        // Before a decompiled routine's call of one of them whose bytes reach a native block: does the work itself,
        // through the blocks, and says so (true); `args` (a0, a1, a2) are then what the library runs with (memcpy and
        // memset with 0 bytes, the string functions on an empty string in guest RAM), so the call is the same call
        // without touching a block, and `v0` the library's result. The caller puts a0..a2 back afterwards and sets v0.
        bool libc(uint8_t *ram, uint32_t callee, uint32_t (&args)[3], int32_t &v0);
    }
}
