// TMB decompilation: newlib's reentrant system call wrappers (reent/closer.c, readr.c, writer.c, lseekr.c, fstatr.c,
// sbrkr.c, signalr.c): errno cleared, the call, and on -1 with errno set, errno copied into the struct _reent. Written by hand
// from the lifted routines.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };

    // `reent` the saved register holding r (s1 in _close_r, s0 in the others), the other one errno's lui.
    void wrapper(const Call &call, uint32_t syscall, uint32_t returned, int args, int reent)
    {
        if (call.from != returned)
        {
            call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
            call.move(reent, a0);
            call.leave(reent == s0 ? s1 : s0, 0x500000);
            for (int i = 0; i < args; ++i)
                call.move(a0 + i, a1 + i);
            sdata->errno_ = 0;
            if (call.callGuest(8, syscall, returned))
                return;
        }
        const uint64_t result = call.reg64(v0); // the 64-bit register against -1 (sbrk's pointer too)
        if (result == ~0ull)
            if (const uint32_t error = sdata->errno_; error != 0)
                call.write<uint32_t>(call.reg(reent), error); // r->_errno
        call.leave64(v1, result);
        call.leave64(v0, result);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    }
}

// int _close_r(struct _reent *r, int fd)
TMB_ROUTINE(0x21fd20, "_close_r", calls, v0)
{
    wrapper(call, 0x223be0, 0x21fd44, 1, s1);
}
TMB_RESUMES(0x21fd20, 0x21fd44u);

// long _read_r(struct _reent *r, int fd, void *buf, size_t n)
TMB_ROUTINE(0x222fb0, "_read_r", calls, v0)
{
    wrapper(call, 0x223b40, 0x222fdc, 3, s0);
}
TMB_RESUMES(0x222fb0, 0x222fdcu);

// long _write_r(struct _reent *r, int fd, const void *buf, size_t n)
TMB_ROUTINE(0x21fbb0, "_write_r", calls, v0)
{
    wrapper(call, 0x223ac0, 0x21fbdc, 3, s0);
}
TMB_RESUMES(0x21fbb0, 0x21fbdcu);

// off_t _lseek_r(struct _reent *r, int fd, off_t offset, int whence)
TMB_ROUTINE(0x221bc0, "_lseek_r", calls, v0)
{
    wrapper(call, 0x223bf0, 0x221bec, 3, s0);
}
TMB_RESUMES(0x221bc0, 0x221becu);

// int _fstat_r(struct _reent *r, int fd, struct stat *st)
TMB_ROUTINE(0x223118, "_fstat_r", calls, v0)
{
    wrapper(call, 0x223cb0, 0x223140, 2, s0);
}
TMB_RESUMES(0x223118, 0x223140u);

// void *_sbrk_r(struct _reent *r, ptrdiff_t increment)
TMB_ROUTINE(0x21d258, "_sbrk_r", calls, v0)
{
    wrapper(call, 0x223bf8, 0x21d27c, 1, s0);
}
TMB_RESUMES(0x21d258, 0x21d27cu);

// int _kill_r(struct _reent *r, int pid, int sig)
TMB_ROUTINE(0x21d608, "_kill_r", calls, v0)
{
    wrapper(call, 0x223cd0, 0x21d630, 2, s0);
}
TMB_RESUMES(0x21d608, 0x21d630u);

// int _getpid_r(struct _reent *r)
TMB_ROUTINE(0x21d668, "_getpid_r", calls, v0)
{
    constexpr uint32_t kReturned = 0x21d678;
    if (call.from != kReturned)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, 0x223cc8, kReturned)) // getpid
            return;
    }
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x21d668, 0x21d678u);
