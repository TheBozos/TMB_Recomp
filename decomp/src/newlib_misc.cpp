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

// int _mbtowc_r(struct _reent *r, wchar_t *pwc, const char *s, size_t n, int *state): the C locale's, one byte.
TMB_ROUTINE(0x221d70, "_mbtowc_r", leaf, v0)
{
    const uint32_t frame = call.reg(sp) - 0x10; // a dummy wchar_t when pwc is null
    const uint32_t to = call.arg(1) != 0 ? call.arg(1) : frame;
    call.leave(v1, to);
    const uint32_t s = call.arg(2);
    if (call.reg64(a2) == 0)
        return call.ret(0);
    if (call.reg64(a3) == 0)
        return call.ret(0xffffffffu);
    call.write<uint32_t>(to, call.read<uint8_t>(s));
    call.ret(call.read<uint8_t>(s) != 0);
}

// void abort(void): SIGABRT, then _exit(1), for ever.
TMB_ROUTINE(0x21c248, "abort", calls, none)
{
    enum : uint32_t
    {
        kLoop = 0x21c250, kRaised = 0x21c258, kExited = 0x21c260
    };
    uint32_t at = call.from;
    if (at == 0)
    {
        call.open64(0x10, {{ra, 0}});
        at = kLoop;
    }
    for (;;)
    {
        switch (at)
        {
        case kLoop:
            call.leave(a0, 6);
            if (call.callGuest(8, 0x21d560, kRaised)) // raise
                return;
            [[fallthrough]];
        case kRaised:
            call.leave(a0, 1);
            if (call.callGuest(8, 0x1000b0, kExited)) // _exit
                return;
            [[fallthrough]];
        case kExited:
            if (call.checkpoint(32, kLoop))
                return;
            at = kLoop;
        }
    }
}
TMB_RESUMES(0x21c248, 0x21c250u, 0x21c258u, 0x21c260u);
TMB_WAITS(0x21c248);

// int _printf_r(struct _reent *r, const char *format, ...): the varargs spilled, on to _vfprintf_r(r, r->_stdout).
TMB_ROUTINE(0x21d188, "_printf_r", calls, v0)
{
    constexpr uint32_t kPrinted = 0x21d1b8;
    if (call.from != kPrinted)
    {
        const uint32_t frame = call.reg(sp) - 0x80;
        for (int r = a2; r <= 11; ++r) // a2..t3 to the varargs save area
            call.write<uint64_t>(frame + 0x50 + 8 * (r - a2), call.reg64(r));
        call.open64(0x80, {{ra, 0}});
        call.move(a2, a1);
        call.leave(a3, frame + 0x50);
        call.leave(a1, call.read<uint32_t>(call.arg(0) + 8));
        if (call.callGuest(8, 0x21e408, kPrinted)) // _vfprintf_r
            return;
    }
    call.close64(0x80, {{ra, 0}});
}
TMB_RESUMES(0x21d188, 0x21d1b8u);

// int matherr(struct exception *e): 0, after comparing the argument (the compare's result unused: an empty if).
TMB_ROUTINE(0x216368, "matherr", calls, v0)
{
    constexpr uint32_t kCompared = 0x21637c;
    if (call.from != kCompared)
    {
        call.open64(0x10, {{ra, 0}});
        const uint64_t arg1 = call.read<uint64_t>(call.arg(0) + 8);
        call.leave64(a0, arg1);
        call.leave64(a1, arg1);
        if (call.callGuest(8, 0x218540, kCompared)) // dpcmp
            return;
    }
    call.ret(0);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x216368, 0x21637cu);

// void kputs(const char *s): the string's pointer through the deci2 console call (0x10).
TMB_ROUTINE(0x228948, "kputs", calls, v0)
{
    constexpr uint32_t kPut = 0x228960;
    if (call.from != kPut)
    {
        call.open64(0x20, {{ra, 0x10}});
        call.write<uint32_t>(call.reg(sp), call.arg(0));
        call.move(a1, sp);
        call.leave(a0, 0x10);
        if (call.callGuest(8, 0x2239d0, kPut))
            return;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x228948, 0x228960u);

// int _sprintf_r(struct _reent *r, char *buf, const char *format, ...): vfprintf into a string FILE on the stack,
// as large as an int, then the string ended.
TMB_ROUTINE(0x21d688, "_sprintf_r", calls, v0)
{
    constexpr uint32_t kPrinted = 0x21d6dc;
    // The FILE at 0(sp): _p 0, _w 8, _flags 0xc (a short), _bf._base 0x10, _bf._size 0x14, _data 0x54.
    if (call.from != kPrinted)
    {
        const uint32_t buf = call.arg(1);
        const uint32_t frame = call.reg(sp) - 0xe0;
        for (int r = a3; r <= 11; ++r) // a3..t3 to the varargs save area
            call.write<uint64_t>(frame + 0xb8 + 8 * (r - a3), call.reg64(r));
        call.open64(0xe0, {{ra, 0x60}});
        call.write<uint32_t>(frame + 0x54, call.arg(0));
        call.write<uint16_t>(frame + 0xc, 0x208); // __SWR | __SSTR
        call.write<uint32_t>(frame + 0x10, buf);
        call.write<uint32_t>(frame + 0x14, 0x7fffffff);
        call.write<uint32_t>(frame, buf);
        call.write<uint32_t>(frame + 8, 0x7fffffff);
        call.leave(12, buf); // t4
        call.leave(v0, 0x7fffffff);
        call.leave(v1, 0x208);
        call.move(a1, a2);
        call.leave(a0, frame);
        call.leave(a2, frame + 0xb8);
        if (call.callGuest(8, 0x21e390, kPrinted)) // vfprintf
            return;
    }
    const uint32_t end = call.read<uint32_t>(call.reg(sp));
    call.write<uint8_t>(end, 0);
    call.leave(v1, end);
    call.close64(0xe0, {{ra, 0x60}});
}
TMB_RESUMES(0x21d688, 0x21d6dcu);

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

// int _fwalk(struct _reent *r, int (*fn)(FILE *)): fn on every open FILE (flags set) of every glue block, the
// results or'd. The walk's state stays in the saved registers (a stop resumes from them): s0 the FILEs left in the
// block, s1 the FILE, s2 the glue block (r->__sglue at 0x1d8: next 0, niobs 4, iobs 8), s3 the result, s4 fn.
TMB_ROUTINE(0x21c568, "_fwalk", calls, v0)
{
    enum : uint32_t
    {
        kGlue = 0x21c598, kFile = 0x21c5a8, kCalled = 0x21c5bc
    };
    constexpr int s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20;
    constexpr uint32_t kFileSize = 0x58, kFlags = 0xc;
    const auto left = [&] { return static_cast<int32_t>(call.reg(s0)); };
    const auto step = [&](int r, uint32_t by) { call.leave(r, call.reg(r) + by); };

    switch (call.from)
    {
    case kGlue: goto glue;
    case kFile: goto file;
    case kCalled: goto called;
    default: break;
    }
    call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {ra, 0x50}, {s1, 0x10}, {s0, 0}});
    call.move(s4, a1);
    call.leave(s3, 0);
    call.leave(s2, call.arg(0) + 0x1d8);
    if (call.reg(s2) == 0)
        goto done;
    call.leave(s0, call.read<uint32_t>(call.reg(s2) + 4));
glue:
    step(s0, ~0u);
    call.leave(s1, call.read<uint32_t>(call.reg(s2) + 8));
    if (left() < 0)
        goto nextGlue;
file:
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int16_t>(call.reg(s1) + kFlags))));
    if (call.reg(v0) == 0)
        step(s0, ~0u);
    else
    {
        call.move(a0, s1);
        if (call.callGuest(8, call.reg(s4), kCalled))
            return;
    called:
        call.leave64(s3, call.reg64(s3) | call.reg64(v0));
        step(s0, ~0u);
    }
    step(s1, kFileSize);
    if (left() >= 0)
    {
        if (call.checkpoint(32, kFile))
            return;
        goto file;
    }
nextGlue:
    call.leave(s2, call.read<uint32_t>(call.reg(s2)));
    if (call.reg(s2) != 0)
    {
        call.leave(s0, call.read<uint32_t>(call.reg(s2) + 4));
        if (call.checkpoint(32, kGlue))
            return;
        goto glue;
    }
done:
    call.move(v0, s3);
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x21c568, 0x21c598u, 0x21c5a8u, 0x21c5bcu);
