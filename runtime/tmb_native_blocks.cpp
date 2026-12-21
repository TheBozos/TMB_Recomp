// The native blocks' table (tmb_native_blocks.h): empty until decomp/core/blocks.cpp moves the blocks out.
#include "tmb_native_blocks.h"

namespace tmb::blocks
{
    NativeBlock g_blocks[kBlocks] = {};
    uint32_t g_blocksLo = 0, g_blocksSpan = 0; // none native yet: no address passes the first test
    uint8_t g_blockPage[kBlockPages] = {};
    intptr_t g_pageDelta[kBlockPages + 1] = {};
    uint32_t g_pageSkew = 0;
    void (*g_allHome)() = nullptr;
}
