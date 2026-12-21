// TMB decompilation: bound.c, angles kept in [-pi, pi): a few turns taken off or added, and past that (or for an
// angle far out of range) the remainder by 2 pi. Written by hand from the lifted routines.
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/FloatCell.h"
#include "bozo/recomp.h"

#include <bit>
#include <cstdint>
#include <cstring>

using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::as;
using tmb::decomp::records::FloatCell;
using tmb::decomp::argIn;
namespace ps2 = tmb::decomp::ps2;

namespace
{
    constexpr uint32_t kBoundFAngle = 0x1bffc8;

    // The constants (gp-relative: 0x4fa5f4..0x4fa614, unnamed in the symbol table).
    constexpr uint32_t kPi = 0x4fa5f4, kFar = 0x4fa5f8, kInvTwoPi = 0x4fa5fc, kTwoPi = 0x4fa600; // pi, 10000 pi, 1/(2 pi), 2 pi
    constexpr uint32_t kMinusPi = 0x4fa604, kMinusFar = 0x4fa608, kPi2 = 0x4fa60c, kInvTwoPi2 = 0x4fa610, kTwoPi2 = 0x4fa614;

    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };

    // The registers boundFAngle works in, as the original leaves them (a stop in one of its loops resumes from them).
    struct Fpu
    {
        float f0, f1, f2, f3, f4, f5, f6;
        uint64_t v0, v1;
        bool c; // the FPU's condition bit

        explicit Fpu(const Call &call)
        {
            float *f[] = {&f0, &f1, &f2, &f3, &f4, &f5, &f6};
            for (int i = 0; i < 7; ++i)
                std::memcpy(f[i], &call.ctx->fu[i], 4);
            v0 = call.reg64(v0Reg), v1 = call.reg64(v1Reg);
            c = (call.ctx->fcr31 & (1u << 23)) != 0;
        }
        void store(const Call &call) const
        {
            const float *f[] = {&f0, &f1, &f2, &f3, &f4, &f5, &f6};
            for (int i = 0; i < 7; ++i)
                std::memcpy(&call.ctx->fu[i], f[i], 4);
            call.leave64(v0Reg, v0);
            call.leave64(v1Reg, v1);
            call.leaveCondition(c);
        }
        static constexpr int v0Reg = 2, v1Reg = 3;
    };

    uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    // The remainder by 2 pi as the original takes it: f0 the shifted angle times 1/(2 pi), truncated to an int (through
    // v0), back to a float, times 2 pi, taken off f2.
    float remainder(Fpu &r, float invTwoPi, float twoPi)
    {
        r.f0 = ps2::mul(r.f0, invTwoPi);
        const uint32_t turns = bozo::ps2f::toInt(ps2::bits(r.f0));
        r.v0 = sx(turns);
        r.f1 = ps2::fromInt(static_cast<int32_t>(turns)); // cvt.s.w of the same bits
        r.f1 = ps2::mul(r.f1, twoPi);
        r.f1 = ps2::sub(r.f2, r.f1);
        return r.f1;
    }
}

// void boundFAngle(float *angle)
TMB_ROUTINE(0x1bffc8, "boundFAngle__FPf", calls, none)
{
    enum : uint32_t
    {
        kTakeTurn = 0x1bffe0, kAddTurn = 0x1c0068
    };
    const uint32_t angle = call.arg(0);
    Fpu r(call);
    // v1 counts the turns taken off and added together: three of either, then the remainder.

    if (call.from != kAddTurn)
    {
        if (call.from == kTakeTurn)
            as<FloatCell>(angle)->value = std::bit_cast<uint32_t>(static_cast<float>(r.f0));
        else
        {
            r.f1 = call.read<float>(kPi);
            r.f4 = call.read<float>(kFar);
            r.f5 = call.read<float>(kInvTwoPi);
            r.f3 = call.read<float>(kTwoPi);
            r.v1 = 4;
        }
        // Too large: a turn off while there are turns left.
        for (;;)
        {
            r.f2 = std::bit_cast<float>(as<FloatCell>(angle)->value);
            r.c = ps2::lessEqual(r.f1, r.f2);
            if (!r.c)
                break;
            r.v1 = sx(static_cast<uint32_t>(r.v1) - 1);
            if (r.v1 != 0)
            {
                r.f0 = ps2::sub(r.f2, r.f3);
                r.store(call);
                if (call.checkpoint(32, kTakeTurn))
                    return;
                as<FloatCell>(angle)->value = std::bit_cast<uint32_t>(static_cast<float>(r.f0));
                continue;
            }
            r.c = ps2::less(r.f4, r.f2);
            if (r.c)
            {
                as<FloatCell>(angle)->value = 0; // far out: 0
                r.f2 = std::bit_cast<float>(as<FloatCell>(angle)->value);
                break;
            }
            r.f0 = ps2::add(r.f2, r.f1);
            r.f2 = remainder(r, r.f5, r.f3);
            as<FloatCell>(angle)->value = std::bit_cast<uint32_t>(static_cast<float>(r.f2));
            break;
        }
        r.f1 = call.read<float>(kMinusPi);
        r.f4 = call.read<float>(kMinusFar);
        r.f5 = call.read<float>(kPi2);
        r.f6 = call.read<float>(kInvTwoPi2);
        r.f3 = call.read<float>(kTwoPi2);
    }
    else
    {
        as<FloatCell>(angle)->value = std::bit_cast<uint32_t>(static_cast<float>(r.f0));
        r.f2 = r.f0;
    }
    // Too small: a turn added while there are turns left.
    for (;;)
    {
        r.c = ps2::less(r.f2, r.f1);
        r.v1 = sx(static_cast<uint32_t>(r.v1) - 1);
        if (!r.c)
            break;
        if (r.v1 != 0)
        {
            r.f0 = ps2::add(r.f2, r.f3);
            r.store(call);
            if (call.checkpoint(32, kAddTurn))
                return;
            as<FloatCell>(angle)->value = std::bit_cast<uint32_t>(static_cast<float>(r.f0));
            r.f2 = r.f0;
            continue;
        }
        r.c = ps2::less(r.f2, r.f4);
        if (r.c)
        {
            as<FloatCell>(angle)->value = 0;
            break;
        }
        r.f0 = ps2::sub(r.f2, r.f5);
        as<FloatCell>(angle)->value = std::bit_cast<uint32_t>(static_cast<float>(remainder(r, r.f6, r.f3)));
        break;
    }
    r.store(call);
}
TMB_RESUMES(0x1bffc8, 0x1bffe0u, 0x1c0068u);

// void boundFVector(_fvector *v): each of its three angles.
TMB_ROUTINE(0x1bff98, "boundFVector__FP8_fvector", calls, none)
{
    enum : uint32_t
    {
        kX = 0x1bffac, kY = 0x1bffb4
    };
    const RegVar angleVector{call, s0}; // s0, role 1
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        angleVector.setFull(call.reg64(a0));
        fvector = angleVector;
        if (call.callGuest(8, kBoundFAngle, kX))
            return;
        [[fallthrough]];
    case kX:
        if (call.callGuest(8, kBoundFAngle, kY, {argIn(a0, fvector + 4)}))
            return;
        [[fallthrough]];
    case kY:
        call.leave(a0, fvector + 8);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kBoundFAngle);
    }
}
TMB_RESUMES(0x1bff98, 0x1bffacu, 0x1bffb4u);
