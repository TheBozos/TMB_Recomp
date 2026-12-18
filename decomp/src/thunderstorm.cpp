// TMB decompilation: thunderstorm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// thunderstormInit()
TMB_ROUTINE(0x189040, "thunderstormInit__Fv", leaf, v0)
{
    call.write<int32_t>(0x4fbe14u, -1);
    call.ret(sym::o_heap_size.address);
}

// thunderstormHitInit(int)
TMB_ROUTINE(0x1890f8, "thunderstormHitInit__Fi", leaf, v0)
{
    call.write<int32_t>(sym::LightningStrikeCloudGlow, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(sym::LightningStrikeTime, static_cast<int32_t>(call.arg(0) + 0x1u));
    call.write<int32_t>(sym::LightningStrikeTarget, 1);
    call.write<int32_t>(sym::LightningStrikeDuration, 0);
    call.write<int32_t>(sym::LightningNumTargets, 0);
    call.ret(call.arg(0) + 0x1u);

    // The registers the original leaves.
    call.leave(3, 1u); // v1
}

// thunderstormHit(_fvector *)
TMB_ROUTINE(0x189118, "thunderstormHit__FP8_fvector", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t lightningNumTargets = call.read<int32_t>(sym::LightningNumTargets);
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>(lightningNumTargets)) < 10;
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) == 0)
    {
        call.ret(static_cast<uint32_t>(isLess));

        // The registers the original leaves.
        call.leave(5, lightningNumTargets); // a1
        call.leave64(6, call.arg64(0)); // a2
    }
    else
    {
        call.write<int32_t>(sym::LightningNumTargets, static_cast<int32_t>(lightningNumTargets + 0x1u));
        call.write<int32_t>(((lightningNumTargets << 2) + sym::LightningTarget.address), static_cast<int32_t>(call.arg(0)));
        call.ret(sym::LightningTarget.address);

        // The registers the original leaves.
        call.leave(3, ((lightningNumTargets << 2) + sym::LightningTarget.address)); // v1
        call.leave(4, lightningNumTargets + 0x1u); // a0
        call.leave(5, lightningNumTargets); // a1
        call.leave64(6, arg64_0); // a2
    }
}
// void thunderstormGetCloudPos(_fvector *out): mathfCopyVector(out, &smoothCloudPos) (a tail jump).
TMB_ROUTINE(0x189150, "thunderstormGetCloudPos__FP8_fvector", calls, none)
{
    enum
    {
        a1 = 5
    };
    constexpr uint32_t kCopyVector = 0x1daf88; // mathfCopyVector
    call.leave(a1, sym::smoothCloudPos);
    call.jumpGuest(kCopyVector);
}

// void thunderstormCreate(_fvector *where, float size): unless a storm is up already (ThunderstormHandle not -1):
// a zeroed 16-byte parameter block in the frame (memset) with the size at +8, cloudPos_4fbe10 = where,
// smoothCloudPos = *where (mathfCopyVector), ThunderstormHandle = particleCreateFx(&smoothCloudPos, &UpDir, 0x24,
// 1.0, &block, 0, 0, 0). Then LightningStrikeTime and LightningNumTargets cleared. s0 &smoothCloudPos, s1 where,
// f20 the size.
TMB_ROUTINE(0x189050, "thunderstormCreate__FP8_fvectorf", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kMemset = 0x21d0b8, kCopyVector = 0x1daf88, kParticleCreateFx = 0x1e67d0, kCleared = 0x189088,
        kCopied = 0x1890a4, kCreated = 0x1890d0, kOne = 0x3f800000, kStormFx = 0x24
    };
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        const uint32_t handle = call.read<uint32_t>(sym::ThunderstormHandle);
        call.leave(v1, handle);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        call.leave(v0, 0xffffffffu);
        call.move(s1, a0);
        f[20] = f[12];
        if (handle != 0xffffffffu)
            goto done;
        call.leave(a0, call.sp());
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        if (call.callGuest(8, kMemset, kCleared))
            return;
        [[fallthrough]];
    }
    case kCleared:
        call.leave(s0, sym::smoothCloudPos);
        call.write<uint32_t>(call.sp() + 8, f[20]);
        call.move(a1, s1);
        call.write<uint32_t>(sym::cloudPos_4fbe10, call.reg(s1));
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
        call.leave(at, kOne);
        f[12] = kOne;
        f[13] = 0;
        call.move(a0, s0);
        call.leave(a1, sym::UpDir);
        call.leave(a2, kStormFx);
        call.leave(a3, call.sp());
        call.leave(t0, 0);
        call.leave(t1, 0);
        if (call.callGuest(8, kParticleCreateFx, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        call.write<uint32_t>(sym::ThunderstormHandle, call.reg(v0));
        break;
    default:
        return;
    }
done:
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    call.write<uint32_t>(sym::LightningStrikeTime, 0);
    call.write<uint32_t>(sym::LightningNumTargets, 0);
}
TMB_RESUMES(0x189050, 0x189088u, 0x1890a4u, 0x1890d0u);
