// TMB decompilation: SGI STL's stl_algobase.h, lexicographical_compare for (signed) char ranges, as the string
// class's compare instantiates them. The loops' state stays in the argument registers (a stop resumes from them).
// Written by hand from the lifted routines.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };

    int8_t byteAt(const Call &call, int r) { return call.read<int8_t>(call.reg(r)); }
    bool same(const Call &call, int x, int y) { return call.reg64(x) == call.reg64(y); }
    void next(const Call &call, int r) { call.leave(r, call.reg(r) + 1); }
    void leaveByte(const Call &call, int r, int8_t b) { call.leave64(r, static_cast<uint64_t>(static_cast<int64_t>(b))); }
    // v0 = (a2 ^ a3) != 0 as sltu, or a0 ^ a1 likewise.
    uint32_t differs(const Call &call, int x, int y) { return (call.reg64(x) ^ call.reg64(y)) != 0; }
}

// bool lexicographical_compare(const char *first1, const char *last1, const char *first2, const char *last2)
TMB_ROUTINE(0x1c11d0, "lexicographical_compare__H2ZPCScZPCSc_X01X01X11X11_b", calls, v0)
{
    constexpr uint32_t kLoop = 0x1c11e8;
    if (call.from == kLoop)
        goto loop;
    if (same(call, a0, a1) || same(call, a2, a3))
        goto end;
    leaveByte(call, t0, byteAt(call, a0));
loop:
    {
        const int64_t x = static_cast<int64_t>(call.reg64(t0)), y = byteAt(call, a2);
        leaveByte(call, v1, static_cast<int8_t>(y));
        if (x < y)
        {
            call.leave(v0, 0); // the delay slot's y < x
            return call.ret(1);
        }
        call.leave(v0, y < x);
        next(call, a0);
        if (y < x)
            return call.ret(0);
        next(call, a2);
        if (same(call, a0, a1))
            goto end;
        if (!same(call, a2, a3))
        {
            leaveByte(call, t0, byteAt(call, a0));
            if (call.checkpoint(32, kLoop))
                return;
            goto loop;
        }
    }
end:
    if (!same(call, a0, a1))
        return call.ret(0);
    call.ret(differs(call, a2, a3));
}
TMB_RESUMES(0x1c11d0, 0x1c11e8u);

// int __lexicographical_compare_3way(const char *first1, const char *last1, const char *first2, const char *last2)
TMB_ROUTINE(0x1c1238, "__lexicographical_compare_3way__H2ZPCScZPCSc_X01X01X11X11_i", calls, v0)
{
    constexpr uint32_t kLoop = 0x1c1250;
    if (call.from == kLoop)
        goto loop;
    if (same(call, a0, a1))
        goto firstEnded;
    call.leave64(v0, call.reg64(a0) ^ call.reg64(a1));
    if (same(call, a2, a3))
        return call.ret(call.reg64(v0) != 0);
    leaveByte(call, t0, byteAt(call, a0));
loop:
    {
        const int64_t x = static_cast<int64_t>(call.reg64(t0)), y = byteAt(call, a2);
        leaveByte(call, v1, static_cast<int8_t>(y));
        call.leave(v0, y < x);
        if (x < y)
            return call.ret(0xffffffffu);
        next(call, a0);
        if (y < x)
            return call.ret(1);
        next(call, a2);
        if (same(call, a0, a1))
            goto firstEnded;
        if (!same(call, a2, a3))
        {
            leaveByte(call, t0, byteAt(call, a0));
            if (call.checkpoint(32, kLoop))
                return;
            goto loop;
        }
    }
firstEnded:
    if (!same(call, a2, a3))
    {
        call.leave64(v0, call.reg64(a0) ^ call.reg64(a1));
        return call.ret(0xffffffffu);
    }
    call.ret(differs(call, a0, a1));
}
TMB_RESUMES(0x1c1238, 0x1c1250u);
