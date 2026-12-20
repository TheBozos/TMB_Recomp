// TMB decompilation: newlib's atan2f wrapper (libm/math/wf_atan2.c): __ieee754_atan2f, and unless the library is in
// IEEE mode, NaN arguments returned as they are, and atan2(0, 0) a domain error (matherr, then errno = EDOM under
// SVID; errno straight under POSIX). y, x and the result live in the saved f20, f21 and f22 (a stop resumes from them).
// Written by hand from the lifted routine.
#include "symbols.h"
#include "records/GameData.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::GameData;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using tmb::decomp::records::GameConst;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    constexpr uint32_t kAtan2 = 0x2146f0, kIsnanf = 0x2165b8, kFloatToDouble = 0x219b38, kDoubleToFloat = 0x2187e8;
    constexpr uint32_t kMatherr = 0x216368, kErrno = 0x21c300;
    constexpr uint32_t kName = 0x4f5858; // "atan2"
    constexpr int32_t kIeee = -1, kPosix = 2;
    constexpr uint32_t kEdom = 0x21;
    // struct exception on the stack: type 0, name 4, arg1 8, arg2 0x10, retval 0x18, err 0x20.
    constexpr uint32_t kType = 0, kExcName = 4, kArg1 = 8, kArg2 = 0x10, kRetval = 0x18, kErr = 0x20;
    // The frame: s0 0x30, ra 0x40, f20 0x50, f21 0x58, f22 0x60.
    constexpr uint32_t kFrame = 0x70;
}

// float atan2f(float y, float x)
TMB_ROUTINE(0x213ca0, "atan2f", calls, f0)
{
    enum : uint32_t
    {
        kComputed = 0x213cc4, kXNan = 0x213ce0, kYNan = 0x213cf0, kArg1Done = 0x213d24, kArg2Done = 0x213d30,
        kMatherrDone = 0x213d64, kErrnoEdom = 0x213d74, kErrnoErr = 0x213d90, kConverted = 0x213da0
    };
    R5900Context *ctx = call.ctx;
    auto &f = ctx->fu;
    const auto frame = [&] { return call.reg(sp); };
    const auto version = [&] { return static_cast<int32_t>(call.reg(s0)); };
    const auto close = [&] {
        const uint32_t at = frame();
        call.close64(kFrame, {{ra, 0x40}, {s0, 0x30}});
        f[22] = call.read<uint32_t>(at + 0x60);
        f[21] = call.read<uint32_t>(at + 0x58);
        f[20] = call.read<uint32_t>(at + 0x50);
    };
    const auto result = [&] {
        f[0] = f[22];
        close();
    };

    switch (call.from)
    {
    case 0:
    {
        const uint32_t at = frame() - kFrame;
        call.write<uint32_t>(at + 0x58, f[21]);
        call.write<uint32_t>(at + 0x50, f[20]);
        call.write<uint32_t>(at + 0x60, f[22]);
        call.open64(kFrame, {{s0, 0x30}, {ra, 0x40}});
        f[21] = f[13]; // x
        f[20] = f[12]; // y
        if (call.callGuest(8, kAtan2, kComputed))
            return;
    }
        [[fallthrough]];
    case kComputed:
        call.leave(v0, 0x4f0000);
        call.leave(s0, fieldAt<&GameConst::fdlib_version>(sym::o__fdlib_version));
        call.leave(v1, 0xffffffffu);
        f[22] = f[0];
        if (version() == kIeee)
            return result();
        f[12] = f[21];
        if (call.callGuest(8, kIsnanf, kXNan))
            return;
        [[fallthrough]];
    case kXNan:
        f[0] = f[22];
        if (call.reg64(v0) != 0)
            return close();
        f[12] = f[20];
        if (call.callGuest(8, kIsnanf, kYNan))
            return;
        [[fallthrough]];
    case kYNan:
        f[0] = f[22];
        if (call.reg64(v0) != 0)
            return close();
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[21], 0));
        if (!bozo::fcond(ctx)) // x != 0
        {
            f[0] = f[22];
            return close();
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(f[20], 0));
        f[0] = f[22];
        if (!bozo::fcond(ctx)) // y != 0
            return close();
        // atan2(0, 0): a domain error.
        f[12] = f[20];
        if (call.callGuest(8, kFloatToDouble, kArg1Done))
            return;
        [[fallthrough]];
    case kArg1Done:
        f[12] = f[21];
        call.write<uint64_t>(frame() + kArg1, call.reg64(v0));
        if (call.callGuest(8, kFloatToDouble, kArg2Done))
            return;
        [[fallthrough]];
    case kArg2Done:
        call.write<uint64_t>(frame() + kArg2, call.reg64(v0));
        call.write<uint64_t>(frame() + kRetval, 0);
        call.write<uint32_t>(frame() + kType, 1); // DOMAIN
        call.write<uint32_t>(frame() + kExcName, kName);
        call.write<uint32_t>(frame() + kErr, 0);
        call.leave(v1, kName);
        call.leave(a0, 1);
        call.leave(v0, 2);
        if (version() != kPosix)
        {
            call.move(a0, sp);
            if (call.callGuest(8, kMatherr, kMatherrDone))
                return;
            goto matherrDone;
        }
        goto setEdom;
    case kMatherrDone:
    matherrDone:
    {
        const bool handled = call.reg64(v0) != 0;
        call.leave(v0, call.read<uint32_t>(frame() + kErr));
        if (handled)
            goto errSet;
    }
    setEdom:
        if (call.callGuest(8, kErrno, kErrnoEdom))
            return;
        [[fallthrough]];
    case kErrnoEdom:
        call.leave(v1, kEdom);
        element<&GameData::impure_data>(call.reg(v0)) = kEdom;
        call.leave(v0, call.read<uint32_t>(frame() + kErr));
    errSet:
        if (call.reg64(v0) == 0)
            goto convert;
        if (call.callGuest(8, kErrno, kErrnoErr))
            return;
        [[fallthrough]];
    case kErrnoErr:
        call.leave(v1, call.read<uint32_t>(frame() + kErr));
        call.write<uint32_t>(call.reg(v0), call.reg(v1));
    convert:
        call.leave64(a0, call.read<uint64_t>(frame() + kRetval));
        if (call.callGuest(8, kDoubleToFloat, kConverted))
            return;
        [[fallthrough]];
    case kConverted:
        close();
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x213ca0, 0x213cc4u, 0x213ce0u, 0x213cf0u, 0x213d24u, 0x213d30u, 0x213d64u, 0x213d74u, 0x213d90u, 0x213da0u);
