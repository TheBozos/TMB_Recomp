// TMB decompilation: helicop, the helicopter. Written by hand from the lifted routines; the rest stays lifted.
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

using tmb::decomp::Call;

// float Helicopter::GetHeading(_fvector *from, _fvector *to): the heading from one point to the other, atan2(dx, dy)
// (dy the constant at 0x4f80d8 when 0), bounded (boundFAngle at sp).
TMB_ROUTINE(0x1394f8, "GetHeading__10HelicopterP8_fvectorT1", calls, f0)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kBoundFAngle = 0x1bffc8, kTurned = 0x139534, kBounded = 0x139540
    };
    constexpr uint32_t kTinyY = 0x4f80d8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        f[3] = 0;
        f[1] = call.read<uint32_t>(to);
        f[0] = call.read<uint32_t>(from + 4);
        f[2] = call.read<uint32_t>(to + 4);
        f[13] = bozo::fsub(ctx, f[2], f[0]);
        f[0] = call.read<uint32_t>(from);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[3]));
        f[12] = bozo::fsub(ctx, f[1], f[0]);
        if (bozo::fcond(ctx))
            f[13] = call.read<uint32_t>(kTinyY);
        if (call.callGuest(8, kAtan2f, kTurned))
            return;
        [[fallthrough]];
    }
    case kTurned:
        call.write<uint32_t>(call.sp(), f[0]);
        call.leave(a0, call.sp());
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
        f[0] = call.read<uint32_t>(call.sp());
        break;
    default:
        break;
    }
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1394f8, 0x139534u, 0x139540u);
