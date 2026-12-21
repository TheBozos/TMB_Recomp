// TMB decompilation: thunderstorm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Fx.h"
#include "records/GameBss.h"
#include "records/GameData.h"
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::Fx;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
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

// int thunderstormInit(void)
TMB_ROUTINE(0x189040, "thunderstormInit__Fv", leaf, v0)
{
    call.write<int32_t>(0x4fbe14u, -1);
    call.ret(sym::o_heap_size.address);
}

// int thunderstormHitInit(int glowTime)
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

// int thunderstormHit(_fvector *target)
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
    call.jumpGuest(kCopyVector, {argIn(a1, sym::smoothCloudPos)});
}

// void thunderstormCreate(_fvector *where, float size): unless a storm is up already (ThunderstormHandle not -1):
// a zeroed 16-byte parameter block in the frame (memset) with the size at +8, cloudPos_thunderstorm = where,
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
    const RegVar stormHandle{call, v0}; // v0, role 4
    const RegVar smoothCloud{call, s0}; // s0, role 1
    uint32_t fvector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &stormSize = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        const uint32_t handle = sdata->ThunderstormHandle;
        {
            as<ThunderstormCreateFrame>(call.sp())->savedF20 = f[20];
            const uint64_t where = call.reg64(a0);
            fvector = static_cast<uint32_t>(where);
            f[20] = stormSize;
            call.leave(v0, 0xffffffffu);
            call.leave(v1, handle);
            call.leave64(s1, where);
        }
        if (handle != 0xffffffffu)
            goto done;
        if (call.callGuest(8, kMemset, kCleared, {argIn(a0, call.sp()), argIn(a1, 0), argIn(a2, 0x10)}))
            return;
        [[fallthrough]];
    }
    case kCleared:
        smoothCloud = sym::smoothCloudPos;
        as<ThunderstormCreateFrame>(call.sp())->paramSize = f[20];
        call.move(a1, s1);
        sdata->cloudPos_thunderstorm = fvector;
        if (call.callGuest(8, kCopyVector, kCopied, {argIn64(a0, smoothCloud.full())}))
            return;
        [[fallthrough]];
    case kCopied:
        call.leave(at, kOne);
        f[12] = kOne;
        f[13] = 0;
        if (call.callGuest(8, kParticleCreateFx, kCreated, {argIn64(a0, smoothCloud.full()), argIn(a1, sym::UpDir), argIn(a2, kStormFx), argIn(a3, call.sp()), argIn(t0, 0), argIn(t1, 0)}))
            return;
        [[fallthrough]];
    case kCreated:
        sdata->ThunderstormHandle = stormHandle;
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
// (ThunderstormHandle not -1; particleGetParticle) LightningStrikeTime counts down by the frame time. At 0 a new
// strike is set up: lightningStart_805 = the cloud point (+0x2d60 + +0x2cf0) 100 higher, lightningEnd_806 the cloud
// point, a new delay (31..286 frames), LightningStrikeDuration (1..32), LightningStrikeCloudGlow (duration + 0..31),
// LightningStrikeShape, LightningStrikeTarget = 0, LightningStrikeColor from hue_804 (one of 4, rand-like 0x21d228)
// and the cloud sound ends (terminateCloudSound at the game's +0x1b3804). With a target, an arc set
// (particleElectricArcPairs, colour 0x880808 | random) joins the cloud to the LightningNumTargets points (seeded by
// shape * 0x41c64e6d + 12345, 0.2 of the way, 50 up), handed to 0x1e22f0 when the particle has pairs (+0x2e70); else
// during the strike one arc (particleElectricArc, start to end, 0.001, 20, 0.5). The cloud's glow (+0x2e50) is 128
// during the strike and the glow time, else 128 + a random 0..96 flicker; the cloud (cloudPos_thunderstorm) bobs: its z
// less 60 * cos(shapeCount * 0.00613592 or 0.00204531), into the cloud entry (0x4861e0 +8).
TMB_ROUTINE(0x189160, "thunderstormUpdate__Fv", calls, none)
{
    uint32_t lightningStart_805;
    uint32_t cloudY;
    uint32_t targetDeltaX;
    uint32_t cloudZ;
    uint32_t targetOffsetX;
    uint32_t targetZ;
    uint32_t shapeCount3;
    uint32_t lightningStrikeTarget;
    uint32_t lightningNumTargets2;
    uint32_t count;
    uint32_t lightningTarget;
    uint32_t shapeCount;
    uint32_t thunderstormHandle;
    uint64_t lcgMultiplier;
    uint32_t targetsLeft;
    uint32_t inStrike;
    uint32_t inStrike2;
    uint64_t shapeBits;
    uint32_t lightningStrikeTime2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTerminateCloudSound = 0x1734b8, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kF1e22f0 = 0x1e22f0, kParticleGetParticle = 0x1e7088, kParticleElectricArc = 0x1e74c0, kParticleElectricArcPairs = 0x1e7e98, kParticleElectricArcAddPair = 0x1e7f70, kTimerGetFieldsLastFrame = 0x1f6a50, kCosf = 0x2138b0, kRand21d228 = 0x21d228, kAfterParticleGetParticle1 = 0x1891a4, kAfterTimerGetFieldsLastFrame = 0x1891ac, kAfterMathfCopyVector = 0x1891d0, kAfterMathfAddVector1 = 0x1891e8, kAfterRandDelay = 0x189204, kAfterRandDuration = 0x189214, kAfterRandGlow = 0x189224, kAfterRandShape = 0x18923c, kAfterRandHue = 0x18924c, kAfterTerminateCloudSound = 0x189274, kAfterRandPairColor = 0x189288, kAfterParticleElectricArcPairs = 0x1892bc, kAfterRandPairShape = 0x1892dc, kAfterMathfAddVector2 = 0x1892f4, kAfterParticleElectricArcAddPair = 0x18938c, kAfterParticleGetParticle2 = 0x1893b0, kAfterF1e22f0 = 0x1893c8, kAfterRandArcColor = 0x1893e8, kAfterParticleElectricArc = 0x189430, kAfterRandFlicker = 0x189470, kAfterCosf = 0x18953c, kNextTarget = 0x189310
    };
    const RegVar stormFx{call, v0}; // v0, role 3
    const RegVar fieldsLastFrame{call, v0}; // v0, role 4
    const RegVar delayRand{call, v0}; // v0, role 7
    const RegVar durationRand{call, v0}; // v0, role 9
    const RegVar glowRand{call, v0}; // v0, role 11
    const RegVar shapeRand{call, v0}; // v0, role 13
    const RegVar hueRand{call, v0}; // v0, role 14
    const RegVar pairColorRand{call, v0}; // v0, role 18
    const RegVar shapeCounter{call, v0}; // v0, role 21
    const RegVar shapePhase{call, v0}; // v0, role 22
    const RegVar pairShapeRand{call, v0}; // v0, role 23
    const RegVar seedProduct{call, v0}; // v0, role 27
    const RegVar arcColorRand{call, v0}; // v0, role 34
    const RegVar flickerRand{call, v0}; // v0, role 42
    const RegVar bobPhase{call, v1}; // v1, role 34
    const RegVar bobCount{call, a0}; // a0, role 27
    const RegVar lightningEndAt{call, s0}; // s0, role 1
    const RegVar hueTable{call, s0}; // s0, role 2
    const RegVar targetIndex{call, s0}; // s0, role 3,4
    const RegVar cloudPosAt{call, s0}; // s0, role 5,6
    const RegVar lightningStartAt{call, s1}; // s1, role 1
    const RegVar shapeSeed{call, s1}; // s1, role 2,3
    const RegVar smoothCloudAt{call, s1}; // s1, role 4,5
    const RegVar targetPoint{call, s2}; // s2, role 2
    const RegVar particleSlot{call, s3}; // s3, role 1
    const RegVar targetsPage{call, s4}; // s4, role 1
    const RegVar stormSlot{call, s5}; // s5, role 1
    const RegVar cloudBase{call, s6}; // s6
    uint32_t targetPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t stormParticle = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t cloudPage = cloudBase; // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &cloudPosX = f[3]; // f3, role 15
    uint32_t &lightningX = f[0]; // f0, role 16
    uint32_t &bobCosine = f[0]; // f0, role 30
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
        as<ThunderstormUpdateFrame>(call.sp())->savedS6 = cloudBase.full();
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
    stormSlot.setFull(stormFx.full());
    stormParticle = stormSlot;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame)) return;
afterTimerGetFieldsLastFrame:
    {
        const uint32_t lightningStrikeTime = sdata->LightningStrikeTime;
        lightningStrikeTime2 = lightningStrikeTime - fieldsLastFrame;
        sdata->LightningStrikeTime = lightningStrikeTime2;
        call.leave(v1, lightningStrikeTime2);
    }
    if (static_cast<int64_t>(wide(lightningStrikeTime2)) <= 0)
    {
        {
            const uint32_t attachAt = as<Fx>(stormParticle)->attachAt;
            // lightningEnd_806;
            call.leave(a0, sym::lightningEnd_806.address);
            call.leave(a1, attachAt);
            lightningEndAt = sym::lightningEnd_806.address;
        }
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
    afterMathfCopyVector:
        {
            const uint64_t lhs = lightningEndAt.full();
            // lightningStart_805;
            const uint32_t rhs = stormParticle + 0x2cf0;
            call.leave(a0, sym::lightningStart_805.address);
            call.leave64(a1, lhs);
            call.leave(a2, rhs);
            lightningStartAt = sym::lightningStart_805.address;
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1)) return;
    afterMathfAddVector1:
        lightningStart_805 = element<&GameBss::lightningStart_805>(lightningStartAt + 0x8);
        call.leave(at, 0x42c80000); // 100.0f
        {
            const uint32_t raisedStartZ = bozo::fadd(ctx, lightningStart_805, 0x42c80000u);
            element<&GameBss::lightningStart_805>(lightningStartAt + 0x8) = raisedStartZ;
            f[0] = raisedStartZ;
            f[1] = 0x42c80000u;
        }
        if (call.callGuest(8, kRand21d228, kAfterRandDelay)) return;
    afterRandDelay:
        {
            const uint64_t randByte = delayRand.full() & 0xffull;
            const uint32_t lightningStrikeTime3 = static_cast<uint32_t>(randByte) + 0x1f;
            sdata->LightningStrikeTime = lightningStrikeTime3;
            call.leave64(v0, randByte);
            call.leave(v1, lightningStrikeTime3);
        }
        if (call.callGuest(8, kRand21d228, kAfterRandDuration)) return;
    afterRandDuration:
        {
            const uint64_t randDuration = durationRand.full() & 0x1full;
            const uint32_t lightningStrikeDuration4 = static_cast<uint32_t>(randDuration) + 1;
            sdata->LightningStrikeDuration = lightningStrikeDuration4;
            call.leave(v0, lightningStrikeDuration4);
        }
        if (call.callGuest(8, kRand21d228, kAfterRandGlow)) return;
    afterRandGlow:
        {
            const uint32_t lightningStrikeDuration = sdata->LightningStrikeDuration;
            const uint64_t randGlow = glowRand.full() & 0x1full;
            sdata->LightningStrikeTarget = 0;
            const uint32_t lightningStrikeCloudGlow = lightningStrikeDuration + static_cast<uint32_t>(randGlow);
            sdata->LightningStrikeCloudGlow = lightningStrikeCloudGlow;
            call.leave64(v0, randGlow);
            call.leave(v1, lightningStrikeCloudGlow);
        }
        if (call.callGuest(8, kRand21d228, kAfterRandShape)) return;
    afterRandShape:
        {
            sdata->LightningStrikeShape = shapeRand;
            hueTable = sym::hue_804.address;
        }
        if (call.callGuest(8, kRand21d228, kAfterRandHue)) return;
    afterRandHue:
        {
            const uint64_t hueIndex = hueRand.full() & 0x3ull;
            const uint32_t game = sdata->game;
            const uint32_t hueOffset = static_cast<uint32_t>(hueIndex) << 2;
            const uint32_t hueAt = hueOffset + hueTable;
            const uint32_t hue_804 = element<&GameData::hue_804>(hueAt);
            const uint32_t cloudSound = game + 0x1b3804u;
            sdata->LightningStrikeColor = hue_804;
            call.leave(v0, hueAt);
            call.leave(v1, hue_804);
            if (call.callGuest(8, kTerminateCloudSound, kAfterTerminateCloudSound, {argIn(a0, cloudSound), argIn(a1, game)})) return;
        }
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
        const uint64_t randBits = pairColorRand.full() & 0xaaull;
        const uint32_t alphaBits = static_cast<uint32_t>(randBits) << 24;
        const uint64_t pairColorB = wide(alphaBits) | 0x8808080ull;
        f[12] = 0x41200000u;
        f[13] = 0x3e000000u;
        as<ThunderstormUpdateFrame>(call.sp())->pairColorB = static_cast<uint32_t>(pairColorB);
        as<ThunderstormUpdateFrame>(call.sp())->pairColorA = static_cast<uint32_t>(pairColorB);
        call.leave(at, 0x3e000000);
        call.leave64(v0, pairColorB);
        call.leave64(v1, 0x8808080ull);
        if (call.callGuest(8, kParticleElectricArcPairs, kAfterParticleElectricArcPairs, {argIn(a0, 1)})) return;
    }
afterParticleElectricArcPairs:
    particleSlot.setFull(call.reg64(v0));
    shapeCounter = sdata->shapeCount;
    if (particleSlot.full() == call.reg64(s2))
        goto noPairs;
    shapePhase.setFull(shapeCounter.full() & 0x3ull);
    if (shapePhase.full() != 0)
    {
        call.leave(a1, as<Fx>(stormParticle)->attachAt);
    }
    else
    {
         if (call.callGuest(8, kRand21d228, kAfterRandPairShape)) return;
    afterRandPairShape:
        sdata->LightningStrikeShape = pairShapeRand;
        call.leave(a1, as<Fx>(stormParticle)->attachAt);
    }
    call.leave(a0, call.sp() + offsetof(ThunderstormUpdateFrame, cloudX));
    shapeSeed = sdata->LightningStrikeShape;
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn(a2, stormParticle + 0x2cf0)})) return;
afterMathfAddVector2:
    lightningNumTargets2 = sdata->LightningNumTargets;
    call.leave(v0, lightningNumTargets2);
    targetIndex = 0;
    if (static_cast<int64_t>(wide(lightningNumTargets2)) > 0)
    {
        targetsPage = 0x480000;
        targetPage = targetsPage;
        targetPoint = call.sp() + offsetof(ThunderstormUpdateFrame, targetX);
        cloudBase = 0x480000;
        cloudPage = cloudBase;
        call.leave(v1, 0u << 2);
        while (true)
        {
    nextTarget:
            {
                const uint32_t targetBase = targetPage + 0x61f0;
                const uint32_t targetAt = call.reg(v1) + targetBase;
                cloudPosX = as<ThunderstormUpdateFrame>(call.sp())->cloudX;
                lightningTarget = element<&GameData::lightningTarget>(targetAt);
                f[5] = 0x3e4ccccdu; // 0.2f
                lcgMultiplier = 0x41c64e6dull;
                lightningX = std::bit_cast<uint32_t>(as<FVector>(lightningTarget)->x);
                call.leave64(v0, lcgMultiplier);
                call.leave(v1, targetAt);
                call.leave(t0, lightningTarget);
            }
            seedProduct.setFull(bozo::mult(ctx->hi, ctx->lo, shapeSeed, static_cast<uint32_t>(lcgMultiplier)));
            {
                cloudY = as<ThunderstormUpdateFrame>(call.sp())->cloudY;
                const uint64_t targetArg = wide(lightningTarget);
                targetDeltaX = bozo::fsub(ctx, lightningX, cloudPosX);
                cloudZ = as<ThunderstormUpdateFrame>(call.sp())->cloudZ;
                f[4] = 0x42480000u;
                const uint64_t slot = particleSlot.full();
                const uint32_t nextSeed = seedProduct + 0x3039;
                const uint64_t from = targetPoint.full();
                targetOffsetX = bozo::fmul(ctx, targetDeltaX, 0x3e4ccccdu);
                targetZ = bozo::fadd(ctx, cloudZ, 0x42480000u);
                f[1] = targetZ;
                const uint32_t targetPlusOne = targetIndex + 1;
                {
                    const uint32_t arcTargetX = bozo::fadd(ctx, cloudPosX, targetOffsetX);
                    as<ThunderstormUpdateFrame>(call.sp())->targetX = arcTargetX;
                    const uint32_t strikeTargetY = std::bit_cast<uint32_t>(as<FVector>(lightningTarget)->y);
                    as<ThunderstormUpdateFrame>(call.sp())->targetZ = targetZ;
                    const uint32_t targetDeltaY = bozo::fsub(ctx, strikeTargetY, cloudY);
                    const uint32_t targetOffsetY = bozo::fmul(ctx, targetDeltaY, 0x3e4ccccdu);
                    const uint32_t arcTargetY = bozo::fadd(ctx, cloudY, targetOffsetY);
                    as<ThunderstormUpdateFrame>(call.sp())->targetY = arcTargetY;
                    f[0] = targetOffsetY;
                    f[2] = arcTargetY;
                    f[3] = arcTargetX;
                }
                call.leave(at, 0x42480000);
                call.leave64(a0, slot);
                call.leave64(a1, from);
                call.leave64(a2, targetArg);
                call.leave(a3, nextSeed);
                targetIndex = targetPlusOne;
                shapeSeed = nextSeed;
            }
            if (call.callGuest(8, kParticleElectricArcAddPair, kAfterParticleElectricArcAddPair)) return;
        afterParticleElectricArcAddPair:
            {
                const uint32_t lightningNumTargets = sdata->LightningNumTargets;
                targetsLeft = static_cast<int64_t>(targetIndex.full()) < static_cast<int64_t>(wide(lightningNumTargets));
                const uint32_t targetOffset = targetIndex << 2;
                call.leave(v0, targetsLeft);
                call.leave(v1, targetOffset);
            }
            if (wide(targetsLeft) == 0)
                break;
            if (call.checkpoint(32, kNextTarget)) return;
        }
         goto sendPairs;
    }
    cloudBase = 0x480000;
    cloudPage = cloudBase;
sendPairs:
    if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle2, {argIn64(a0, particleSlot.full())})) return;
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
    if (call.callGuest(8, kF1e22f0, kAfterF1e22f0, {argIn64(a2, call.reg64(sp))})) return;
afterF1e22f0:
    call.leave(v1, sdata->LightningStrikeTime);
    goto checkGlow;
single:
    {
        const uint32_t lightningStrikeDuration2 = sdata->LightningStrikeDuration;
        inStrike = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(lightningStrikeDuration2));
        call.leave(v0, inStrike);
        cloudBase = 0x480000;
        cloudPage = cloudBase;
    }
    if (wide(inStrike) == 0)
        goto checkGlowTime;
     if (call.callGuest(8, kRand21d228, kAfterRandArcColor)) return;
afterRandArcColor:
    {
        f[14] = 0x3f000000u;
        const uint64_t randBits2 = arcColorRand.full() & 0xaaull;
        const uint32_t lightningStrikeColor = sdata->LightningStrikeColor;
        const uint32_t alphaBits2 = static_cast<uint32_t>(randBits2) << 24;
        f[12] = 0x3a83126fu; // 0.001f
        // lightningStart_805;
        f[13] = 0x41a00000u;
        // lightningEnd_806;
        const uint32_t lightningStrikeShape = sdata->LightningStrikeShape;
        const uint64_t colour0 = wide(alphaBits2) | wide(lightningStrikeColor);
        f[15] = 0x3f000000u;
        call.leave(at, 0x41a00000);
        call.leave(v0, alphaBits2);
        if (call.callGuest(8, kParticleElectricArc, kAfterParticleElectricArc, {argIn(a0, sym::lightningStart_805.address), argIn(a1, sym::lightningEnd_806.address), argIn64(a2, colour0), argIn(a3, lightningStrikeColor), argIn(t0, 3), argIn(t1, lightningStrikeShape), argIn(t2, 1)})) return;
    }
afterParticleElectricArc:
    call.leave(v1, sdata->LightningStrikeTime);
    goto checkGlow;
noPairs:
    cloudBase = 0x480000;
    cloudPage = cloudBase;
noPairCount:
    call.leave(v1, sdata->LightningStrikeTime);
checkGlow:
    {
        const uint32_t lightningStrikeDuration3 = sdata->LightningStrikeDuration;
        inStrike2 = static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(wide(lightningStrikeDuration3));
    }
    {
        const bool c = wide(inStrike2) != 0;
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
        const uint64_t randByte2 = flickerRand.full() & 0xffull;
        const uint32_t randTwice = static_cast<uint32_t>(randByte2) << 1;
        const uint32_t randThrice = randTwice + static_cast<uint32_t>(randByte2);
        const uint32_t randScaled = static_cast<uint32_t>(static_cast<int32_t>(randThrice) >> 3);
        const uint64_t flickerBits = wide(randScaled) & 0x60ull;
        const uint32_t colorSequence = static_cast<uint32_t>(flickerBits) + 0x80;
        as<Fx>(stormParticle)->colorSequence = colorSequence;
        call.leave64(v0, randByte2);
        call.leave(v1, colorSequence);
    }
    goto bob;
setGlow:
    as<Fx>(stormParticle)->colorSequence = call.reg(v0);
bob:
    {
        shapeCount = sdata->shapeCount;
        shapeBits = wide(shapeCount) & 0x600ull;
        bobCount = shapeCount;
    }
    {
        const bool c = shapeBits != 0;
        call.leave64(v0, wide(shapeCount) & 0x7ffull);
        if (c)
            goto bobFast;
    }
    smoothCloudAt = cloudPage + 0x61e0;
    bobPhase.setFull(bobCount.full() & 0x1ffull);
    cloudPosAt = sdata->cloudPos_thunderstorm;
    if (static_cast<int64_t>(bobPhase.full()) >= 0)
    {
        f[0] = bobPhase;
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto bobSlow;
    }
    {
        const uint64_t lowBit = bobCount.full() & 0x1ull;
        const uint32_t halfValue = bobPhase >> 1;
        const uint64_t roundedHalf = lowBit | wide(halfValue);
        {
            const uint32_t bobPhaseHalfInt = static_cast<uint32_t>(roundedHalf);
            const uint32_t bobPhaseHalfFloat = bozo::ps2f::fromInt(bobPhaseHalfInt);
            const uint32_t bobPhaseFloat = bozo::fadd(ctx, bobPhaseHalfFloat, bobPhaseHalfFloat);
            f[0] = bobPhaseFloat;
        }
        call.leave64(v0, roundedHalf);
        call.leave(v1, halfValue);
    }
bobSlow:
    f[12] = 0x3bc90fdbu; // 0.00613592f
     goto cosine;
bobFast:
    smoothCloudAt = cloudPage + 0x61e0;
    call.leave(v0, call.reg(v0) + 0x400);
    cloudPosAt = sdata->cloudPos_thunderstorm;
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[0] = call.reg(v0);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto bobFastScale;
    }
    {
        const uint32_t halfValue2 = call.reg(v0) >> 1;
        const uint64_t lowBit2 = call.reg64(v0) & 0x1ull;
        const uint64_t roundedHalf2 = lowBit2 | wide(halfValue2);
        {
            const uint32_t bobFastHalfInt = static_cast<uint32_t>(roundedHalf2);
            const uint32_t bobFastHalfFloat = bozo::ps2f::fromInt(bobFastHalfInt);
            const uint32_t bobFastFloat = bozo::fadd(ctx, bobFastHalfFloat, bobFastHalfFloat);
            f[0] = bobFastFloat;
        }
        call.leave64(v0, roundedHalf2);
        call.leave(v1, halfValue2);
    }
bobFastScale:
    f[12] = 0x3b060a92u; // 0.00204531f
cosine:
    f[12] = bozo::fmul(ctx, f[0], f[12]);
    if (call.callGuest(8, kCosf, kAfterCosf)) return;
afterCosf:
    call.leave(at, 0x42700000); // 60.0f
    {
        const uint32_t cloudPosDeath2 = element<&GameData::cloudPosDeath2>(cloudPosAt + 0x8);
        const uint32_t bobOffset = bozo::fmul(ctx, bobCosine, 0x42700000u);
        const uint32_t bobbedCloudZ = bozo::fsub(ctx, cloudPosDeath2, bobOffset);
        element<&GameData::smoothCloudPos>(smoothCloudAt + 0x8) = bobbedCloudZ;
        f[0] = bobOffset;
        f[1] = bobbedCloudZ;
        f[2] = 0x42700000u;
    }
done:
    call.leave64(ra, as<ThunderstormUpdateFrame>(call.sp())->savedRa);
    cloudBase.setFull(as<ThunderstormUpdateFrame>(call.sp())->savedS6);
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
