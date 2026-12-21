// TMB decompilation: thunderstorm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Fx.h"
#include "records/GameBss.h"
#include "records/GameData.h"
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Fx;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/thunderstorm.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::FVector;

// thunderstormInit()
TMB_ROUTINE(0x189040, "thunderstormInit__Fv", leaf, v0)
{
    call.write<int32_t>(0x4fbe14u, -1);
    call.ret(sym::o_heap_size.address);
}

// thunderstormHitInit(int)
TMB_ROUTINE(0x1890f8, "thunderstormHitInit__Fi", leaf, v0)
{
    sdata->LightningStrikeCloudGlow = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
    sdata->LightningStrikeTime = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0) + 0x1u)));
    sdata->LightningStrikeTarget = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    sdata->LightningStrikeDuration = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    sdata->LightningNumTargets = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    call.ret(call.arg(0) + 0x1u);

    // The registers the original leaves.
    call.leave(3, 1u); // v1
}

// thunderstormHit(_fvector *)
TMB_ROUTINE(0x189118, "thunderstormHit__FP8_fvector", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t lightningNumTargets = std::bit_cast<int32_t>(sdata->LightningNumTargets);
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
        sdata->LightningNumTargets = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(lightningNumTargets + 0x1u)));
        element<&GameData::lightningTarget>(((lightningNumTargets << 2) + sym::LightningTarget.address)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(0))));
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
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        const uint32_t handle = sdata->ThunderstormHandle;
        {
            as<ThunderstormCreateFrame>(call.sp())->savedF20 = f[20];
            const uint64_t a0Value = call.reg64(a0);
            fvector = static_cast<uint32_t>(a0Value);
            f[20] = f[12];
            call.leave(v0, 0xffffffffu);
            call.leave(v1, handle);
            call.leave64(s1, a0Value);
        }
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
        as<ThunderstormCreateFrame>(call.sp())->paramSize = f[20];
        call.move(a1, s1);
        sdata->cloudPos_4fbe10 = fvector;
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
        sdata->ThunderstormHandle = call.reg(v0);
        break;
    default:
        return;
    }
done:
    f[20] = as<ThunderstormCreateFrame>(call.sp())->savedF20;
    call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
    sdata->LightningStrikeTime = 0;
    sdata->LightningNumTargets = 0;
}
TMB_RESUMES(0x189050, 0x189088u, 0x1890a4u, 0x1890d0u);
// void thunderstormUpdate(void): the storm's lightning. shapeCount steps each frame; with a storm particle
// (ThunderstormHandle not -1; particleGetParticle) LightningStrikeTime counts down by the frame time. At 0 a new strike
// is set up: lightningStart_805 = the cloud point (+0x2d60 + +0x2cf0) 100 higher, lightningEnd_806 the cloud point,
// a new delay (31..286 frames), LightningStrikeDuration (1..32), LightningStrikeCloudGlow (duration + 0..31),
// LightningStrikeShape, LightningStrikeTarget = 0, LightningStrikeColor from hue_804 (one of 4, rand-like 0x21d228)
// and the cloud sound ends (terminateCloudSound at the game's +0x1b3804). With a target, an arc set
// (particleElectricArcPairs, colour 0x880808 | random) joins the cloud to the LightningNumTargets points (seeded by
// shape * 0x41c64e6d + 12345, 0.2 of the way, 50 up), handed to 0x1e22f0 when the particle has pairs (+0x2e70); else
// during the strike one arc (particleElectricArc, start to end, 0.001, 20, 0.5). The cloud's glow (+0x2e50) is 128
// during the strike and the glow time, else 128 + a random 0..96 flicker; the cloud (cloudPos_4fbe10) bobs: its z
// less 60 * cos(shapeCount * 0.00613592 or 0.00204531), into the cloud entry (0x4861e0 +8).
TMB_ROUTINE(0x189160, "thunderstormUpdate__Fv", calls, none)
{
    uint32_t lightningStart_805;
    uint32_t cloudY;
    uint32_t difference3;
    uint32_t cloudZ;
    uint32_t product3;
    uint32_t targetZ;
    uint32_t shapeCount3;
    uint32_t lightningStrikeTarget;
    uint32_t lightningNumTargets2;
    uint32_t count;
    uint32_t lightningTarget;
    uint32_t shapeCount;
    uint32_t thunderstormHandle;
    uint64_t v0Value13;
    uint32_t v0Value14;
    uint32_t v0Value16;
    uint32_t v0Value19;
    uint64_t v0Value21;
    uint32_t lightningStrikeTime2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateCloudSound = 0x1734b8, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kF1e22f0 = 0x1e22f0, kParticleGetParticle = 0x1e7088, kParticleElectricArc = 0x1e74c0, kParticleElectricArcPairs = 0x1e7e98, kParticleElectricArcAddPair = 0x1e7f70, kTimerGetFieldsLastFrame = 0x1f6a50, kCosf = 0x2138b0, kRand21d228 = 0x21d228, kAfterParticleGetParticle1 = 0x1891a4, kAfterTimerGetFieldsLastFrame = 0x1891ac, kAfterMathfCopyVector = 0x1891d0, kAfterMathfAddVector1 = 0x1891e8, kAfterRandDelay = 0x189204, kAfterRandDuration = 0x189214, kAfterRandGlow = 0x189224, kAfterRandShape = 0x18923c, kAfterRandHue = 0x18924c, kAfterTerminateCloudSound = 0x189274, kAfterRandPairColor = 0x189288, kAfterParticleElectricArcPairs = 0x1892bc, kAfterRandPairShape = 0x1892dc, kAfterMathfAddVector2 = 0x1892f4, kAfterParticleElectricArcAddPair = 0x18938c, kAfterParticleGetParticle2 = 0x1893b0, kAfterF1e22f0 = 0x1893c8, kAfterRandArcColor = 0x1893e8, kAfterParticleElectricArc = 0x189430, kAfterRandFlicker = 0x189470, kAfterCosf = 0x18953c, kNextTarget = 0x189310
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterParticleGetParticle1:
        goto afterParticleGetParticle1;
    case kAfterTimerGetFieldsLastFrame:
        goto afterTimerGetFieldsLastFrame;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterRandDelay:
        goto afterRandDelay;
    case kAfterRandDuration:
        goto afterRandDuration;
    case kAfterRandGlow:
        goto afterRandGlow;
    case kAfterRandShape:
        goto afterRandShape;
    case kAfterRandHue:
        goto afterRandHue;
    case kAfterTerminateCloudSound:
        goto afterTerminateCloudSound;
    case kAfterRandPairColor:
        goto afterRandPairColor;
    case kAfterParticleElectricArcPairs:
        goto afterParticleElectricArcPairs;
    case kAfterRandPairShape:
        goto afterRandPairShape;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kNextTarget:
        goto nextTarget;
    case kAfterParticleElectricArcAddPair:
        goto afterParticleElectricArcAddPair;
    case kAfterParticleGetParticle2:
        goto afterParticleGetParticle2;
    case kAfterF1e22f0:
        goto afterF1e22f0;
    case kAfterRandArcColor:
        goto afterRandArcColor;
    case kAfterParticleElectricArc:
        goto afterParticleElectricArc;
    case kAfterRandFlicker:
        goto afterRandFlicker;
    case kAfterCosf:
        goto afterCosf;
    default:
        return;
    }
    shapeCount3 = sdata->shapeCount;
    call.leave(v0, shapeCount3);
    call.leave(sp, call.sp() - 0xb0);
    {
        as<ThunderstormUpdateFrame>(call.sp())->savedS2 = call.reg64(s2);
        const uint32_t shapeCount2 = shapeCount3 + 1;
        thunderstormHandle = sdata->ThunderstormHandle;
        as<ThunderstormUpdateFrame>(call.sp())->savedRa = call.reg64(ra);
        as<ThunderstormUpdateFrame>(call.sp())->savedS6 = call.reg64(s6);
        as<ThunderstormUpdateFrame>(call.sp())->savedS5 = call.reg64(s5);
        as<ThunderstormUpdateFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<ThunderstormUpdateFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<ThunderstormUpdateFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<ThunderstormUpdateFrame>(call.sp())->savedS0 = call.reg64(s0);
        sdata->shapeCount = shapeCount2;
        call.leave(v0, shapeCount2);
        call.leave(a0, thunderstormHandle);
        call.leave(s2, 0xffffffffu);
    }
    if (wide(thunderstormHandle) == 0xffffffffffffffffull)
        goto done;
     if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle1)) return;
afterParticleGetParticle1:
    call.move(s5, v0);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    {
        const uint32_t lightningStrikeTime = sdata->LightningStrikeTime;
        lightningStrikeTime2 = lightningStrikeTime - call.reg(v0);
        sdata->LightningStrikeTime = lightningStrikeTime2;
        call.leave(v1, lightningStrikeTime2);
    }
    if (static_cast<int64_t>(wide(lightningStrikeTime2)) <= 0)
    {
        {
            const uint32_t attachAt = as<Fx>(call.reg(s5))->attachAt;
            // lightningEnd_806;
            call.leave(a0, sym::lightningEnd_806.address);
            call.leave(a1, attachAt);
            call.leave(s0, sym::lightningEnd_806.address);
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
    afterMathfCopyVector:
        {
            const uint64_t s0Value = call.reg64(s0);
            // lightningStart_805;
            const uint32_t a2Value = call.reg(s5) + 0x2cf0;
            call.leave(a0, sym::lightningStart_805.address);
            call.leave64(a1, s0Value);
            call.leave(a2, a2Value);
            call.leave(s1, sym::lightningStart_805.address);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1)) return;
    afterMathfAddVector1:
        lightningStart_805 = element<&GameBss::lightningStart_805>(call.reg(s1) + 0x8);
        call.leave(at, 0x42c80000); // 100.0f
        {
            const uint32_t c100 = 0x42c80000u;
            const uint32_t sum = bozo::fadd(ctx, lightningStart_805, c100);
            element<&GameBss::lightningStart_805>(call.reg(s1) + 0x8) = sum;
            f[0] = sum;
            f[1] = c100;
        }
        if (call.callGuest(8, kRand21d228, kAfterRandDelay)) return;
    afterRandDelay:
        {
            const uint64_t v0Value2 = call.reg64(v0) & 0xffull;
            const uint32_t lightningStrikeTime3 = static_cast<uint32_t>(v0Value2) + 0x1f;
            sdata->LightningStrikeTime = lightningStrikeTime3;
            call.leave64(v0, v0Value2);
            call.leave(v1, lightningStrikeTime3);
        }
        if (call.callGuest(8, kRand21d228, kAfterRandDuration)) return;
    afterRandDuration:
        {
            const uint64_t v0Value3 = call.reg64(v0) & 0x1full;
            const uint32_t lightningStrikeDuration4 = static_cast<uint32_t>(v0Value3) + 1;
            sdata->LightningStrikeDuration = lightningStrikeDuration4;
            call.leave(v0, lightningStrikeDuration4);
        }
        if (call.callGuest(8, kRand21d228, kAfterRandGlow)) return;
    afterRandGlow:
        {
            const uint32_t lightningStrikeDuration = sdata->LightningStrikeDuration;
            const uint64_t v0Value5 = call.reg64(v0) & 0x1full;
            sdata->LightningStrikeTarget = 0;
            const uint32_t lightningStrikeCloudGlow = lightningStrikeDuration + static_cast<uint32_t>(v0Value5);
            sdata->LightningStrikeCloudGlow = lightningStrikeCloudGlow;
            call.leave64(v0, v0Value5);
            call.leave(v1, lightningStrikeCloudGlow);
        }
        if (call.callGuest(8, kRand21d228, kAfterRandShape)) return;
    afterRandShape:
        {
            sdata->LightningStrikeShape = call.reg(v0);
            call.leave(s0, sym::hue_804.address);
        }
        if (call.callGuest(8, kRand21d228, kAfterRandHue)) return;
    afterRandHue:
        {
            const uint64_t v0Value6 = call.reg64(v0) & 0x3ull;
            const uint32_t game = sdata->game;
            const uint32_t v0Value7 = static_cast<uint32_t>(v0Value6) << 2;
            const uint32_t v0Value8 = v0Value7 + call.reg(s0);
            const uint32_t hue_804 = element<&GameData::hue_804>(v0Value8);
            const uint32_t a0Value2 = game + 0x1b3804u;
            sdata->LightningStrikeColor = hue_804;
            call.leave(v0, v0Value8);
            call.leave(v1, hue_804);
            call.leave(a0, a0Value2);
            call.leave(a1, game);
        }
        if (call.callGuest(8, kTerminateCloudSound, kAfterTerminateCloudSound)) return;
    }
afterTerminateCloudSound:
    lightningStrikeTarget = sdata->LightningStrikeTarget;
    call.leave(v0, lightningStrikeTarget);
    call.leave(v1, sdata->LightningStrikeTime);
    if (wide(lightningStrikeTarget) == 0)
        goto single;
     if (call.callGuest(8, kRand21d228, kAfterRandPairColor)) return;
afterRandPairColor:
    {
        const uint64_t v0Value9 = call.reg64(v0) & 0xaaull;
        const uint32_t v0Value10 = static_cast<uint32_t>(v0Value9) << 24;
        const uint64_t pairColorB = wide(v0Value10) | 0x8808080ull;
        f[12] = 0x41200000u;
        f[13] = 0x3e000000u;
        as<ThunderstormUpdateFrame>(call.sp())->pairColorB = static_cast<uint32_t>(pairColorB);
        as<ThunderstormUpdateFrame>(call.sp())->pairColorA = static_cast<uint32_t>(pairColorB);
        call.leave(at, 0x3e000000);
        call.leave64(v0, pairColorB);
        call.leave64(v1, 0x8808080ull);
        call.leave(a0, 1);
    }
    if (call.callGuest(8, kParticleElectricArcPairs, kAfterParticleElectricArcPairs)) return;
afterParticleElectricArcPairs:
    call.move(s3, v0);
    call.leave(v0, sdata->shapeCount);
    if (call.reg64(s3) == call.reg64(s2))
        goto noPairs;
    call.leave64(v0, call.reg64(v0) & 0x3ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(s5) + 0x2d60));
    }
    else
    {
         if (call.callGuest(8, kRand21d228, kAfterRandPairShape)) return;
    afterRandPairShape:
        sdata->LightningStrikeShape = call.reg(v0);
        call.leave(a1, call.read<uint32_t>(call.reg(s5) + 0x2d60));
    }
    call.leave(a0, call.sp() + offsetof(ThunderstormUpdateFrame, cloudX));
    call.leave(s1, sdata->LightningStrikeShape);
    call.leave(a2, call.reg(s5) + 0x2cf0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2)) return;
afterMathfAddVector2:
    lightningNumTargets2 = sdata->LightningNumTargets;
    call.leave(v0, lightningNumTargets2);
    call.leave(s0, 0);
    if (static_cast<int64_t>(wide(lightningNumTargets2)) > 0)
    {
        call.leave(s4, 0x480000);
        call.leave(s2, call.sp() + offsetof(ThunderstormUpdateFrame, targetX));
        call.leave(s6, 0x480000);
        call.leave(v1, 0u << 2);
        while (true)
        {
    nextTarget:
            {
                const uint32_t v0Value12 = call.reg(s4) + 0x61f0;
                const uint32_t v1Value5 = call.reg(v1) + v0Value12;
                f[3] = as<ThunderstormUpdateFrame>(call.sp())->cloudX;
                lightningTarget = element<&GameData::lightningTarget>(v1Value5);
                f[5] = call.read<uint32_t>(0x4f93cc); // 0.2f
                v0Value13 = 0x41c60000ull | 0x4e6dull;
                f[0] = std::bit_cast<uint32_t>(as<FVector>(lightningTarget)->x);
                call.leave64(v0, v0Value13);
                call.leave(v1, v1Value5);
                call.leave(t0, lightningTarget);
            }
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), static_cast<uint32_t>(v0Value13)));
            {
                cloudY = as<ThunderstormUpdateFrame>(call.sp())->cloudY;
                const uint64_t t0Value = wide(lightningTarget);
                difference3 = bozo::fsub(ctx, f[0], f[3]);
                cloudZ = as<ThunderstormUpdateFrame>(call.sp())->cloudZ;
                f[4] = 0x42480000u;
                const uint64_t slot = call.reg64(s3);
                const uint32_t s1Value = call.reg(v0) + 0x3039;
                const uint64_t from = call.reg64(s2);
                product3 = bozo::fmul(ctx, difference3, f[5]);
                targetZ = bozo::fadd(ctx, cloudZ, 0x42480000u);
                f[1] = targetZ;
                const uint32_t s0Value2 = call.reg(s0) + 1;
                {
                    const uint32_t sum2 = bozo::fadd(ctx, f[3], product3);
                    as<ThunderstormUpdateFrame>(call.sp())->targetX = sum2;
                    const uint32_t f0Value = std::bit_cast<uint32_t>(as<FVector>(lightningTarget)->y);
                    as<ThunderstormUpdateFrame>(call.sp())->targetZ = targetZ;
                    const uint32_t difference = bozo::fsub(ctx, f0Value, cloudY);
                    const uint32_t product = bozo::fmul(ctx, difference, f[5]);
                    const uint32_t sum3 = bozo::fadd(ctx, cloudY, product);
                    as<ThunderstormUpdateFrame>(call.sp())->targetY = sum3;
                    f[0] = product;
                    f[2] = sum3;
                    f[3] = sum2;
                }
                call.leave(at, 0x42480000);
                call.leave64(a0, slot);
                call.leave64(a1, from);
                call.leave64(a2, t0Value);
                call.leave(a3, s1Value);
                call.leave(s0, s0Value2);
                call.leave(s1, s1Value);
            }
            if (call.callGuest(8, kParticleElectricArcAddPair, kAfterParticleElectricArcAddPair)) return;
        afterParticleElectricArcAddPair:
            {
                const uint32_t lightningNumTargets = sdata->LightningNumTargets;
                v0Value14 = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(wide(lightningNumTargets));
                const uint32_t v1Value6 = call.reg(s0) << 2;
                call.leave(v0, v0Value14);
                call.leave(v1, v1Value6);
            }
            if (wide(v0Value14) == 0)
                break;
            if (call.checkpoint(32, kNextTarget)) return;
        }
         goto sendPairs;
    }
    call.leave(s6, 0x480000);
sendPairs:
    call.move(a0, s3);
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle2)) return;
afterParticleGetParticle2:
    {
        const uint64_t fx = call.reg64(v0);
        count = as<Fx>(static_cast<uint32_t>(fx))->count;
        call.leave(v0, count);
        call.leave64(a0, fx);
        call.leave(a1, 0);
    }
    if (static_cast<int64_t>(wide(count)) <= 0)
        goto noPairCount;
    call.move(a2, sp);
    if (call.callGuest(8, kF1e22f0, kAfterF1e22f0)) return;
afterF1e22f0:
    call.leave(v1, sdata->LightningStrikeTime);
    goto checkGlow;
single:
    {
        const uint32_t lightningStrikeDuration2 = sdata->LightningStrikeDuration;
        v0Value16 = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(lightningStrikeDuration2));
        call.leave(v0, v0Value16);
        call.leave(s6, 0x480000);
    }
    if (wide(v0Value16) == 0)
        goto checkGlowTime;
     if (call.callGuest(8, kRand21d228, kAfterRandArcColor)) return;
afterRandArcColor:
    {
        f[14] = 0x3f000000u;
        const uint64_t v0Value17 = call.reg64(v0) & 0xaaull;
        const uint32_t lightningStrikeColor = sdata->LightningStrikeColor;
        const uint32_t v0Value18 = static_cast<uint32_t>(v0Value17) << 24;
        f[12] = call.read<uint32_t>(0x4f93d0); // 0.001f
        // lightningStart_805;
        f[13] = 0x41a00000u;
        // lightningEnd_806;
        const uint32_t lightningStrikeShape = sdata->LightningStrikeShape;
        const uint64_t colour0 = wide(v0Value18) | wide(lightningStrikeColor);
        f[15] = 0x3f000000u;
        call.leave(at, 0x41a00000);
        call.leave(v0, v0Value18);
        call.leave(a0, sym::lightningStart_805.address);
        call.leave(a1, sym::lightningEnd_806.address);
        call.leave64(a2, colour0);
        call.leave(a3, lightningStrikeColor);
        call.leave(t0, 3);
        call.leave(t1, lightningStrikeShape);
        call.leave(t2, 1);
    }
    if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc)) return;
afterParticleElectricArc:
    call.leave(v1, sdata->LightningStrikeTime);
    goto checkGlow;
noPairs:
    call.leave(s6, 0x480000);
noPairCount:
    call.leave(v1, sdata->LightningStrikeTime);
checkGlow:
    {
        const uint32_t lightningStrikeDuration3 = sdata->LightningStrikeDuration;
        v0Value19 = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(lightningStrikeDuration3));
    }
    {
        const bool c = wide(v0Value19) != 0;
        call.leave(v0, 0x80);
        if (c)
            goto setGlow;
    }
    call.leave(v0, sdata->LightningStrikeCloudGlow);
    goto glowTime;
checkGlowTime:
    call.leave(v0, sdata->LightningStrikeCloudGlow);
glowTime:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x80);
        if (c)
            goto setGlow;
    }
     if (call.callGuest(8, kRand21d228, kAfterRandFlicker)) return;
afterRandFlicker:
    {
        const uint64_t v0Value20 = call.reg64(v0) & 0xffull;
        const uint32_t v1Value7 = static_cast<uint32_t>(v0Value20) << 1;
        const uint32_t v1Value8 = v1Value7 + static_cast<uint32_t>(v0Value20);
        const uint32_t v1Value9 = static_cast<uint32_t>(static_cast<int32_t>(v1Value8) >> 3);
        const uint64_t v1Value10 = wide(v1Value9) & 0x60ull;
        const uint32_t colorSequence = static_cast<uint32_t>(v1Value10) + 0x80;
        as<Fx>(call.reg(s5))->colorSequence = colorSequence;
        call.leave64(v0, v0Value20);
        call.leave(v1, colorSequence);
    }
    goto bob;
setGlow:
    as<Fx>(call.reg(s5))->colorSequence = call.reg(v0);
bob:
    {
        shapeCount = sdata->shapeCount;
        v0Value21 = wide(shapeCount) & 0x600ull;
        call.leave(a0, shapeCount);
    }
    {
        const bool c = v0Value21 != 0;
        call.leave64(v0, wide(shapeCount) & 0x7ffull);
        if (c)
            goto bobFast;
    }
    call.leave(s1, call.reg(s6) + 0x61e0);
    call.leave64(v1, call.reg64(a0) & 0x1ffull);
    call.leave(s0, sdata->cloudPos_4fbe10);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        f[0] = call.reg(v1);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto bobSlow;
    }
    {
        const uint64_t v0Value22 = call.reg64(a0) & 0x1ull;
        const uint32_t v1Value12 = call.reg(v1) >> 1;
        const uint64_t v0Value23 = v0Value22 | wide(v1Value12);
        {
            const uint32_t f0Value3 = static_cast<uint32_t>(v0Value23);
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value3);
            const uint32_t sum4 = bozo::fadd(ctx, asFloat, asFloat);
            f[0] = sum4;
        }
        call.leave64(v0, v0Value23);
        call.leave(v1, v1Value12);
    }
bobSlow:
    f[12] = call.read<uint32_t>(0x4f93d4); // 0.00613592f
     goto cosine;
bobFast:
    call.leave(s1, call.reg(s6) + 0x61e0);
    call.leave(v0, call.reg(v0) + 0x400);
    call.leave(s0, sdata->cloudPos_4fbe10);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[0] = call.reg(v0);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto bobFastScale;
    }
    {
        const uint32_t v1Value13 = call.reg(v0) >> 1;
        const uint64_t v0Value24 = call.reg64(v0) & 0x1ull;
        const uint64_t v0Value25 = v0Value24 | wide(v1Value13);
        {
            const uint32_t f0Value5 = static_cast<uint32_t>(v0Value25);
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value5);
            const uint32_t sum5 = bozo::fadd(ctx, asFloat2, asFloat2);
            f[0] = sum5;
        }
        call.leave64(v0, v0Value25);
        call.leave(v1, v1Value13);
    }
bobFastScale:
    f[12] = call.read<uint32_t>(0x4f93d8); // 0.00204531f
cosine:
    f[12] = bozo::fmul(ctx, f[0], f[12]);
    if (call.callGuest(8, kCosf, kAfterCosf)) return;
afterCosf:
    call.leave(at, 0x42700000); // 60.0f
    {
        const uint32_t c60 = 0x42700000u;
        const uint32_t cloudPosDeath2 = element<&GameData::cloudPosDeath2>(call.reg(s0) + 0x8);
        const uint32_t product2 = bozo::fmul(ctx, f[0], c60);
        const uint32_t difference2 = bozo::fsub(ctx, cloudPosDeath2, product2);
        element<&GameData::smoothCloudPos>(call.reg(s1) + 0x8) = difference2;
        f[0] = product2;
        f[1] = difference2;
        f[2] = c60;
    }
done:
    call.leave64(ra, as<ThunderstormUpdateFrame>(call.sp())->savedRa);
    call.leave64(s6, as<ThunderstormUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ThunderstormUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ThunderstormUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ThunderstormUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ThunderstormUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ThunderstormUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ThunderstormUpdateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x189160, 0x1891a4u, 0x1891acu, 0x1891d0u, 0x1891e8u, 0x189204u, 0x189214u, 0x189224u, 0x18923cu, 0x18924cu, 0x189274u, 0x189288u, 0x1892bcu, 0x1892dcu, 0x1892f4u, 0x189310u, 0x18938cu, 0x1893b0u, 0x1893c8u, 0x1893e8u, 0x189430u, 0x189470u, 0x18953cu);
TMB_WAITS(0x189160);
