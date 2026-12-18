// TMB decompilation: hdcar. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// int hdLineSphereTest(_fvector *center, float radius2, _fvector *from, _fvector *to): whether the segment from..to
// passes within the sphere (its squared radius given): an end inside it, or the centre beside the segment (ahead of
// from, behind to, the closest approach inside). sp the unit direction, sp + 0x10 center - from, sp + 0x20
// center - to. s0 from, s1 sp + 0x10, s2 center, s3 to; f20 a squared length, f21 radius2, f22 0.
TMB_ROUTINE(0x1cc158, "hdLineSphereTest__FP8_fvectorfT0T0", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kSubVector = 0x1daf28, kNormalize = 0x1da778, kDot = 0x1da710,
        kDirection = 0x1cc19c, kUnit = 0x1cc1a8, kFromEnd = 0x1cc1bc, kAlongFrom = 0x1cc1f8, kToEnd = 0x1cc23c,
        kAlongTo = 0x1cc278
    };
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{21, 0x88}, {20, 0x80}, {22, 0x90}};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t sp0 = call.sp();
    bool hit = false;
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s3, 0x60}, {s2, 0x50}, {s0, 0x30}, {s1, 0x40}, {ra, 0x70}});
        sp0 = call.sp();
        call.move(s3, a2);
        call.move(s2, a0);
        call.move(s0, a1);
        call.write<uint32_t>(sp0 + 0x88, f[21]);
        f[21] = f[12];
        call.write<uint32_t>(sp0 + 0x80, f[20]);
        call.leave(a0, sp0);
        call.move(a1, s3);
        call.write<uint32_t>(sp0 + 0x90, f[22]);
        call.move(a2, s0);
        if (call.callGuest(8, kSubVector, kDirection))
            return;
        [[fallthrough]];
    case kDirection:
        call.leave(a0, sp0);
        call.leave(a1, sp0);
        if (call.callGuest(8, kNormalize, kUnit))
            return;
        [[fallthrough]];
    case kUnit:
        call.leave(s1, sp0 + 0x10);
        call.move(a2, s0);
        call.move(a0, s1);
        call.move(a1, s2);
        if (call.callGuest(8, kSubVector, kFromEnd))
            return;
        [[fallthrough]];
    case kFromEnd:
        f[1] = call.read<uint32_t>(sp0 + 0x10);
        f[2] = call.read<uint32_t>(sp0 + 0x14);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = call.read<uint32_t>(sp0 + 0x18);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        f[20] = bozo::fadd(ctx, f[1], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
        if (bozo::fcond(ctx))
        {
            hit = true;
            break;
        }
        call.move(a0, s1);
        call.leave(a1, sp0);
        if (call.callGuest(8, kDot, kAlongFrom))
            return;
        [[fallthrough]];
    case kAlongFrom:
        f[22] = 0;
        f[1] = f[0];
        bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[1]));
        if (!bozo::fcond(ctx))
            break;
        f[0] = bozo::fsub(ctx, f[21], f[20]);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[0]));
        call.leave(s0, sp0 + 0x20);
        if (!bozo::fcond(ctx))
            break;
        call.move(a1, s2);
        call.move(a2, s3);
        call.move(a0, s0);
        if (call.callGuest(8, kSubVector, kToEnd))
            return;
        [[fallthrough]];
    case kToEnd:
        f[0] = call.read<uint32_t>(sp0 + 0x20);
        f[2] = call.read<uint32_t>(sp0 + 0x24);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = call.read<uint32_t>(sp0 + 0x28);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[20] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
        if (bozo::fcond(ctx))
        {
            hit = true;
            break;
        }
        call.move(a0, s0);
        call.leave(a1, sp0);
        if (call.callGuest(8, kDot, kAlongTo))
            return;
        [[fallthrough]];
    case kAlongTo:
        bozo::fcompare(ctx, bozo::ps2f::le(f[22], f[0]));
        hit = !bozo::fcond(ctx);
        break;
    default:
        return;
    }
    call.leave(v0, hit ? 1 : 0);
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(sp0 + k.offset);
    call.close64(0xa0, {{ra, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
}
TMB_RESUMES(0x1cc158, 0x1cc19cu, 0x1cc1a8u, 0x1cc1bcu, 0x1cc1f8u, 0x1cc23cu, 0x1cc278u);
