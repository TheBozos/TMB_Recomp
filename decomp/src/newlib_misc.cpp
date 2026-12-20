// TMB decompilation: small newlib routines (stdlib/mbtowc_r.c, stdlib/abort.c, stdio/printf.c, math/s_matherr.c)
// and the SDK's kputs (deci2.c). Written by hand from the lifted routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/GameData.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, sp = 29, ra = 31
    };
}






// int atexit(void (*fn)(void)): into the reent's list of 32-entry blocks (r->_atexit at 0x148, the first block
// _atexit0 at 0x14c; a block's next 0, count 4, functions from 8), a new block malloc'd when the top one is full.
TMB_ROUTINE(0x21c268, "atexit", calls, v0)
{
    constexpr uint32_t kAllocated = 0x21c2ac;
    constexpr uint32_t kList = 0x148, kFirst = 0x14c, kNext = 0, kCount = 4, kFunctions = 8;
    constexpr int s0 = 16, s1 = 17;
    const auto leave = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t block, count;
    if (call.from != kAllocated)
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(s0, 0x4e0000);
        call.move(s1, a0);
        const uint32_t r = fieldAt<&GameData::impure_ptr>(sym::o_impure_ptr);
        block = call.read<uint32_t>(r + kList);
        if (block == 0)
        {
            block = r + kFirst;
            call.write<uint32_t>(r + kList, block);
        }
        count = call.read<uint32_t>(block + kCount);
        call.leave(v0, static_cast<int32_t>(count) < 32);
        call.leave(a1, block);
        if (static_cast<int32_t>(count) >= 32)
        {
            call.leave(v1, count << 2);
            call.leave(a0, 0x88);
            if (call.callGuest(8, 0x21c600, kAllocated)) // malloc
                return;
        }
    }
    if (call.from == kAllocated || static_cast<int32_t>(call.read<uint32_t>(call.reg(a1) + kCount)) >= 32)
    {
        block = call.reg(v0);
        call.leave(a1, block);
        const uint32_t r = fieldAt<&GameData::impure_ptr>(sym::o_impure_ptr);
        call.leave(v1, r);
        if (block == 0)
        {
            call.leave(v0, 0xffffffffu);
            return leave();
        }
        call.write<uint32_t>(block + kCount, 0);
        call.write<uint32_t>(block + kNext, call.read<uint32_t>(r + kList));
        call.write<uint32_t>(r + kList, block);
        count = 0;
    }
    else
    {
        block = call.reg(a1);
        count = call.read<uint32_t>(block + kCount);
    }
    call.write<uint32_t>(block + count * 4 + kFunctions, call.reg(s1));
    call.write<uint32_t>(block + kCount, count + 1);
    call.leave(v0, 0);
    call.leave(v1, block + count * 4);
    call.leave(a0, count + 1);
    leave();
}
TMB_RESUMES(0x21c268, 0x21c2acu);

