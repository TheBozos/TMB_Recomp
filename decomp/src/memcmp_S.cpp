// TMB decompilation: the SDK's memcmp (memcmp_S.S, hand-written assembly): 16 bytes at a time while both pointers
// are aligned and 16 or more are left, then byte by byte. Its loops' state stays in the argument registers (a stop
// resumes from them). Written by hand from the lifted routine.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };

    void loadQuad(const Call &call, int r, uint32_t address)
    {
        call.ctx->r[r].ud[0] = call.read<uint64_t>(address);
        call.ctx->r[r].ud[1] = call.read<uint64_t>(address + 8);
    }
}

// int memcmp(const void *s1, const void *s2, size_t n)
TMB_ROUTINE(0x22a2c8, "memcmp", calls, v0)
{
    enum : uint32_t
    {
        kWide = 0x22a2e0, kBytes = 0x22a330
    };
    auto &r = call.ctx->r;
    switch (call.from)
    {
    case kWide: goto wide;
    case kBytes: goto bytes;
    default: break;
    }
    {
        const bool small = call.reg64(a2) < 16;
        call.leave64(v0, call.reg64(a0) | call.reg64(a1));
        if (small)
            goto tail;
        call.leave64(v0, call.reg64(v0) & 0xf);
        if (call.reg64(v0) != 0)
            goto tail;
    }
wide:
    {
        loadQuad(call, v1, call.reg(a0));
        call.leave64(a3, call.reg64(a2) < 32);
        loadQuad(call, v0, call.reg(a1));
        call.leave(a0, call.reg(a0) + 16);
        r[t0].ud[0] = r[v0].ud[0] ^ r[v1].ud[0];
        r[t0].ud[1] = r[v0].ud[1] ^ r[v1].ud[1];
        call.leave(v0, call.reg(a1) + 16);
        r[t2].ud[0] = r[t0].ud[1]; // pcpyud t2, t0, a3
        r[t2].ud[1] = r[a3].ud[1];
        call.leave64(t1, r[t2].ud[0] | r[t0].ud[0]);
        if (call.reg64(t1) != 0) // a difference: these 16 again, byte by byte
        {
            call.leave(a0, call.reg(a0) - 16);
            goto tail;
        }
        call.move(a1, v0);
        const bool last = call.reg64(a3) != 0;
        call.leave(a2, call.reg(a2) - 16);
        if (!last)
        {
            if (call.checkpoint(32, kWide))
                return;
            goto wide;
        }
    }
tail:
    call.leave64(v0, ~0ull);
    call.leave(a2, call.reg(a2) - 1);
    if (call.reg64(a2) == ~0ull)
        return call.ret(0);
    call.leave64(a3, ~0ull);
bytes:
    {
        const uint8_t x = call.read<uint8_t>(call.reg(a0)), y = call.read<uint8_t>(call.reg(a1));
        call.leave(v1, x);
        call.leave(v0, y);
        call.leave(a0, call.reg(a0) + 1);
        if (x != y)
            return call.ret(static_cast<uint32_t>(x) - y);
        call.leave(a2, call.reg(a2) - 1);
        call.leave(a1, call.reg(a1) + 1);
        if (call.reg64(a2) != call.reg64(a3))
        {
            if (call.checkpoint(32, kBytes))
                return;
            goto bytes;
        }
    }
    call.ret(0);
}
TMB_RESUMES(0x22a2c8, 0x22a2e0u, 0x22a330u);
