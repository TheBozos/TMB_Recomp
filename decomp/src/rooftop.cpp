// TMB decompilation: rooftop. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "records/GameBss.h"
#include "records/GameData.h"
#include "frames/rooftop.h"
#include "records/TheGame.h"
#include "records/Fx.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameBss;
using tmb::decomp::element;
using tmb::decomp::records::GameData;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::TheGame;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Fx;

// void RoofTopInitForReplay(void): puts the three rooftop animations 0x2910, 0x2911, 0x2912 (frame 1; handle in sp)
// back to frame 0 and clears their state words at the game's +0x1a8000 + 0x29d4..0x29dc, 0x29e0..0x29e8 and
// 0x29ec..0x29f4. f20 (0) saved at sp+0x30.
TMB_ROUTINE(0x15ddc8, "RoofTopInitForReplay__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kAfterAnimationGetHandle1 = 0x15ddf4, kAfterAnimationSetToFrame1 = 0x15de04, kAfterAnimationGetHandle2 = 0x15de2c, kAfterAnimationSetToFrame2 = 0x15de38, kAfterAnimationGetHandle3 = 0x15de60, kAfterAnimationSetToFrame3 = 0x15de6c
    };
    const RegVar levelBlock{call, s0}; // s0
    uint32_t levelBlockOffset = levelBlock; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &targetFrame = f[12]; // f12
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationSetToFrame1:
        goto afterAnimationSetToFrame1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationSetToFrame2:
        goto afterAnimationSetToFrame2;
    case kAfterAnimationGetHandle3:
        goto afterAnimationGetHandle3;
    case kAfterAnimationSetToFrame3:
        goto afterAnimationSetToFrame3;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
    call.leave(a1, 0x2910);
    as<RoofTopInitForReplayFrame>(call.sp())->savedF20 = f[20];
    call.move(a0, sp);
    zero = 0;
    call.leave(a2, 0);
    call.leave(a3, 1);
    levelBlock = 0x1a0000;
    levelBlockOffset = levelBlock;
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    levelBlock.setFull(levelBlock.full() | 0x8000ull);
    levelBlockOffset = levelBlock;
    targetFrame = zero;
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame1, {argIn64(a0, call.reg64(sp))})) return;
afterAnimationSetToFrame1:
    {
        const uint32_t game = sdata->game;
        const uint64_t animHandle = call.reg64(sp);
        const uint32_t rooftop0Base = game + levelBlockOffset;
        fieldAt<&TheGame::rooftop0Fields>(rooftop0Base + 0x29dc) = 0;
        fieldAt<&TheGame::rooftop0State>(rooftop0Base + 0x29d8) = 0;
        fieldAt<&TheGame::rooftop0Active>(rooftop0Base + 0x29d4) = 0;
        call.leave(v0, rooftop0Base);
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn64(a0, animHandle), argIn(a1, 0x2911), argIn(a2, 0), argIn(a3, 1)})) return;
    }
afterAnimationGetHandle2:
    targetFrame = zero;
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame2, {argIn64(a0, call.reg64(sp))})) return;
afterAnimationSetToFrame2:
    {
        const uint32_t game2 = sdata->game;
        const uint64_t animHandle2 = call.reg64(sp);
        const uint32_t rooftop1Base = game2 + levelBlockOffset;
        fieldAt<&TheGame::rooftop1Fields>(rooftop1Base + 0x29e8) = 0;
        fieldAt<&TheGame::rooftop1State>(rooftop1Base + 0x29e4) = 0;
        fieldAt<&TheGame::rooftop1Active>(rooftop1Base + 0x29e0) = 0;
        call.leave(v0, rooftop1Base);
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3, {argIn64(a0, animHandle2), argIn(a1, 0x2912), argIn(a2, 0), argIn(a3, 1)})) return;
    }
afterAnimationGetHandle3:
    targetFrame = zero;
    if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame3, {argIn64(a0, call.reg64(sp))})) return;
afterAnimationSetToFrame3:
    {
        const uint32_t game3 = sdata->game;
        const uint64_t savedRa = as<RoofTopInitForReplayFrame>(call.sp())->savedRa;
        const uint32_t rooftop2Base = game3 + levelBlockOffset;
        f[20] = as<RoofTopInitForReplayFrame>(call.sp())->savedF20;
        const uint64_t savedS0 = as<RoofTopInitForReplayFrame>(call.sp())->savedS0;
        fieldAt<&TheGame::rooftop2Fields>(rooftop2Base + 0x29f4) = 0;
        fieldAt<&TheGame::rooftop2State>(rooftop2Base + 0x29f0) = 0;
        fieldAt<&TheGame::rooftop2Active>(rooftop2Base + 0x29ec) = 0;
        call.leave(v0, rooftop2Base);
        levelBlock.setFull(savedS0);
        levelBlockOffset = levelBlock;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x15ddc8, 0x15ddf4u, 0x15de04u, 0x15de2cu, 0x15de38u, 0x15de60u, 0x15de6cu);
TMB_WAITS(0x15ddc8);

// void RoofTopUpdate(void): the burning rooftops and church arcs. Three rooftops, each with an active flag, a state
// word and a field counter in the game's level block (+0x1a8000 + 0x29d4/0x29dc, 0x29e0/0x29e8, 0x29ec/0x29f4), a
// centre (0x4e7910, 0x4e79a0, ...) and a list of fire points copied to sp+0x20 (from 0x4e7920, 0x4e79b0, ...). While
// a rooftop is active its counter advances by timerGetFieldsLastFrame and mathfRandInit is seeded from
// timerGetCurTics. Early on (counter < 30) each fire point randomly (mathfRand) throws flames (fx 3 and 0, or 0x17
// and 0x1a, at the point +-10 / -20..5 / 3..6) and plays a destructible sound (0x2a + rand(0..0x11), 250); later (<
// 40, < 60 for the last two) only the centre burns; then the rooftop ends (active = 0) with a burst of 0x3f fx around
// the centre (one big, five random within +-100 / -50..50 / 30..50). Finally the church arcs: slot count_4fb9c8 & 7
// gets, a quarter of the time (rand21d228 & 0xf0 < 64), a new electric arc pair (particleElectric- ArcPairs(7, 12,
// 0.3)) between two of churchArcs (churchArcsConnect[rand * 0x4c >> 24]) with handle[slot] set, clutOffs[slot] 0 or
// 0x40, life 8, colour (0x1e22f0) and the rooftop sparky sound; else the handle is -1. All eight arc handles are then
// updated (0x1e2670) with their clut offsets. f20..f22 saved at sp+0x140..sp+0x150.
TMB_ROUTINE(0x15ca70, "RoofTopUpdate__Fv", calls, none)
{
    uint32_t centreY;
    uint32_t flameY;
    uint32_t centreY5;
    uint32_t flameY2;
    uint32_t centreX9;
    uint32_t flameX2;
    uint32_t centreY6;
    uint32_t centreZ9;
    uint32_t flameY3;
    uint32_t centreY7;
    uint32_t flameY4;
    uint32_t centreY8;
    uint32_t flameY5;
    uint32_t centreY9;
    uint32_t flameY6;
    uint32_t updateClutAt;
    uint32_t colorsNext;
    uint32_t slotClutAt;
    uint32_t copySrcNext0;
    uint32_t copySrcNext1;
    uint32_t copySrcNext2;
    uint32_t handle2;
    uint32_t rooftop0Active;
    uint32_t rooftop1Active;
    uint32_t rooftop2Active;
    uint32_t rooftop2Below30;
    uint32_t spawnArc;
    uint64_t rand24;
    uint32_t randBelow16;
    uint32_t rooftop0Below30;
    uint32_t rooftop1Below30;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kPlayRooftopSparkySound = 0x17d810, kPlayDestructibleSound = 0x185f90, kMathfRandInit = 0x1dc180, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kArcColor1e22f0 = 0x1e22f0, kArcUpdate1e2670 = 0x1e2670, kParticleCreateFx = 0x1e6610, kParticleGetParticle = 0x1e7088, kParticleElectricArcPairs = 0x1e7e98, kParticleElectricArcAddPair = 0x1e7f70, kTimerGetCurTics = 0x1f6a28, kTimerGetFieldsLastFrame = 0x1f6a50, kRand21d228 = 0x21d228, kAfterTimerGetFieldsLastFrame1 = 0x15cb38, kAfterTimerGetCurTics1 = 0x15cb54, kAfterMathfRandInit1 = 0x15cb5c, kAfterMathfRand1 = 0x15cba0, kAfterMathfRand2 = 0x15cbb4, kAfterMathfRandf1 = 0x15cbc8, kAfterMathfRandf2 = 0x15cbe0, kAfterMathfRandf3 = 0x15cc00, kAfterMathfRandf4 = 0x15cc20, kAfterParticleCreateFx1 = 0x15cc38, kAfterMathfRandf5 = 0x15cc50, kAfterParticleCreateFx2 = 0x15cc68, kAfterMathfRand3 = 0x15cc74, kAfterMathfRand4 = 0x15cc88, kAfterPlayDestructibleSound1 = 0x15cca0, kAfterMathfRandf6 = 0x15ccb0, kAfterMathfRandf7 = 0x15ccc8, kAfterMathfRandf8 = 0x15cce8, kAfterMathfRandf9 = 0x15cd08, kAfterParticleCreateFx3 = 0x15cd20, kAfterMathfRandf10 = 0x15cd38, kAfterParticleCreateFx4 = 0x15cd50, kAfterMathfRand5 = 0x15cd5c, kAfterMathfRand6 = 0x15cd70, kAfterPlayDestructibleSound2 = 0x15cd88, kAfterMathfRand7 = 0x15cdb4, kAfterMathfRandf11 = 0x15cde0, kAfterMathfRandf12 = 0x15cdf8, kAfterMathfRandf13 = 0x15ce14, kAfterMathfRandf14 = 0x15ce34, kAfterParticleCreateFx5 = 0x15ce4c, kAfterMathfRandf15 = 0x15ce64, kAfterParticleCreateFx6 = 0x15ce7c, kAfterMathfRand8 = 0x15ce88, kAfterMathfRand9 = 0x15ce9c, kAfterPlayDestructibleSound3 = 0x15ceb4, kAfterMathfRand10 = 0x15cec0, kAfterMathfRandf16 = 0x15ceec, kAfterMathfRandf17 = 0x15cf04, kAfterMathfRandf18 = 0x15cf20, kAfterMathfRandf19 = 0x15cf40, kAfterParticleCreateFx7 = 0x15cf58, kAfterMathfRandf20 = 0x15cf70, kAfterParticleCreateFx8 = 0x15cf88, kAfterMathfRand11 = 0x15cf94, kAfterMathfRand12 = 0x15cfac, kAfterPlayDestructibleSound4 = 0x15cfc4, kBurst1 = 0x15cff8, kAfterMathfRandf21 = 0x15d010, kAfterMathfRandf22 = 0x15d02c, kAfterMathfRandf23 = 0x15d050, kAfterParticleCreateFx10 = 0x15d068, kAfterTimerGetFieldsLastFrame2 = 0x15d100, kAfterTimerGetCurTics2 = 0x15d11c, kAfterMathfRandInit2 = 0x15d124, kAfterMathfRand13 = 0x15d168, kAfterMathfRand14 = 0x15d17c, kAfterMathfRandf24 = 0x15d190, kAfterMathfRandf25 = 0x15d1a8, kAfterMathfRandf26 = 0x15d1c8, kAfterMathfRandf27 = 0x15d1e8, kAfterParticleCreateFx11 = 0x15d200, kAfterMathfRandf28 = 0x15d218, kAfterParticleCreateFx12 = 0x15d230, kAfterMathfRand15 = 0x15d23c, kAfterMathfRand16 = 0x15d250, kAfterPlayDestructibleSound5 = 0x15d268, kAfterMathfRandf29 = 0x15d278, kAfterMathfRandf30 = 0x15d290, kAfterMathfRandf31 = 0x15d2b0, kAfterMathfRandf32 = 0x15d2d0, kAfterParticleCreateFx13 = 0x15d2e8, kAfterMathfRandf33 = 0x15d300, kAfterParticleCreateFx14 = 0x15d318, kAfterMathfRand17 = 0x15d324, kAfterMathfRand18 = 0x15d338, kAfterPlayDestructibleSound6 = 0x15d350, kAfterMathfRand19 = 0x15d37c, kAfterMathfRandf34 = 0x15d3a8, kAfterMathfRandf35 = 0x15d3c0, kAfterMathfRandf36 = 0x15d3d8, kAfterMathfRandf37 = 0x15d3f8, kAfterParticleCreateFx15 = 0x15d410, kAfterMathfRandf38 = 0x15d428, kAfterParticleCreateFx16 = 0x15d440, kAfterMathfRand20 = 0x15d44c, kAfterMathfRand21 = 0x15d460, kAfterPlayDestructibleSound7 = 0x15d478, kAfterMathfRand22 = 0x15d484, kAfterMathfRandf39 = 0x15d4b0, kAfterMathfRandf40 = 0x15d4c8, kAfterMathfRandf41 = 0x15d4e4, kAfterMathfRandf42 = 0x15d504, kAfterParticleCreateFx17 = 0x15d51c, kAfterMathfRandf43 = 0x15d534, kAfterParticleCreateFx18 = 0x15d54c, kAfterMathfRand23 = 0x15d558, kAfterMathfRand24 = 0x15d570, kAfterPlayDestructibleSound8 = 0x15d588, kAfterParticleCreateFx19 = 0x15d5c4, kAfterMathfRandf44 = 0x15d5d0, kAfterMathfRandf45 = 0x15d5ec, kAfterMathfRandf46 = 0x15d614, kAfterParticleCreateFx20 = 0x15d62c, kAfterTimerGetFieldsLastFrame3 = 0x15d6ac, kAfterTimerGetCurTics3 = 0x15d6c8, kAfterMathfRandInit3 = 0x15d6d0, kAfterMathfRand25 = 0x15d710, kAfterMathfRand26 = 0x15d724, kAfterMathfRandf47 = 0x15d738, kAfterMathfRandf48 = 0x15d750, kAfterMathfRandf49 = 0x15d770, kAfterMathfRandf50 = 0x15d790, kAfterParticleCreateFx21 = 0x15d7a8, kAfterMathfRandf51 = 0x15d7c0, kAfterParticleCreateFx22 = 0x15d7d8, kAfterMathfRand27 = 0x15d7e4, kAfterMathfRand28 = 0x15d7f8, kAfterPlayDestructibleSound9 = 0x15d810, kAfterMathfRandf52 = 0x15d820, kAfterMathfRandf53 = 0x15d838, kAfterMathfRandf54 = 0x15d858, kAfterMathfRandf55 = 0x15d878, kAfterParticleCreateFx23 = 0x15d890, kAfterMathfRandf56 = 0x15d8a8, kAfterParticleCreateFx24 = 0x15d8c0, kAfterMathfRand29 = 0x15d8cc, kAfterMathfRand30 = 0x15d8e0, kAfterPlayDestructibleSound10 = 0x15d8f8, kAfterMathfRand31 = 0x15d924, kAfterMathfRandf57 = 0x15d950, kAfterMathfRandf58 = 0x15d968, kAfterMathfRandf59 = 0x15d984, kAfterMathfRandf60 = 0x15d9a4, kAfterParticleCreateFx25 = 0x15d9bc, kAfterMathfRandf61 = 0x15d9d4, kAfterParticleCreateFx26 = 0x15d9ec, kAfterMathfRand32 = 0x15d9f8, kAfterMathfRand33 = 0x15da0c, kAfterPlayDestructibleSound11 = 0x15da24, kAfterMathfRand34 = 0x15da30, kAfterMathfRandf62 = 0x15da5c, kAfterMathfRandf63 = 0x15da74, kAfterMathfRandf64 = 0x15da90, kAfterMathfRandf65 = 0x15dab0, kAfterParticleCreateFx27 = 0x15dac8, kAfterMathfRandf66 = 0x15dae0, kAfterParticleCreateFx28 = 0x15daf8, kAfterMathfRand35 = 0x15db04, kAfterMathfRand36 = 0x15db1c, kAfterPlayDestructibleSound12 = 0x15db34, kAfterParticleCreateFx29 = 0x15db70, kAfterMathfRandf67 = 0x15db80, kAfterMathfRandf68 = 0x15db9c, kAfterMathfRandf69 = 0x15dbc4, kAfterParticleCreateFx30 = 0x15dbdc, kAfterRand1 = 0x15dbf8, kAfterRand2 = 0x15dc10, kAfterParticleElectricArcPairs = 0x15dc3c, kAfterRand3 = 0x15dc58, kAfterRand4 = 0x15dcbc, kAfterParticleElectricArcAddPair = 0x15dcd0, kAfterParticleGetParticle = 0x15dcd8, kAfterArcColor = 0x15dcfc, kAfterPlayRooftopSparkySound = 0x15dd04, kAfterArcUpdate = 0x15dd78, kCopyPoints1 = 0x15cafc, kFirePoint1 = 0x15cb98, kCopyPoints2 = 0x15d0c4, kFirePoint2 = 0x15d160, kBurst2 = 0x15d5c8, kCopyPoints3 = 0x15d670, kFirePoint3 = 0x15d708, kBurst3 = 0x15db78, kUpdateArc = 0x15dd38
    };
    const RegVar copyDest{call, v0}; // v0, role 2,61,118
    const RegVar fieldsLastFrame{call, v0}; // v0, role 4,63,120
    const RegVar roll{call, v0}; // v0, role 8,9,17,27,31,39,42,50,67,68,76,86,90,98,101,109,124,125,133,143,148,156,159,168
    const RegVar arcFx{call, v0}; // v0, role 193
    const RegVar moreArcs{call, v0}; // v0, role 201
    const RegVar copyEnd{call, v1}; // v1, role 2,60,118
    const RegVar copySource{call, a1}; // a1, role 1,62,123
    const RegVar flameXBase{call, s2}; // s2, role 1,2
    const RegVar spawnSlot{call, s2}; // s2, role 3
    const RegVar firePointsLeft{call, s3}; // s3, role 1,2,5,6,9,10
    const RegVar burstCount{call, s3}; // s3, role 3,4,7,8,11,12
    const RegVar arcHandle{call, s3}; // s3, role 13
    const RegVar arcHandleTable{call, s3}; // s3, role 14
    const RegVar arcColors{call, s4}; // s4, role 4
    const RegVar firePointsBase{call, s5}; // s5, role 1,2
    const RegVar gamePage{call, s0}; // s0, role 1,9,17
    const RegVar levelBase{call, s0}; // s0, role 2,10,18
    const RegVar firePoint{call, s0}; // s0, role 3,4,5,6,7,8,11,12,13,14,15,16,19,20,21,22,23,24
    const RegVar connectIndex{call, s0}; // s0, role 25
    const RegVar arcFromIndex{call, s0}; // s0, role 26
    const RegVar arcFrom{call, s0}; // s0, role 27
    const RegVar arcNumber{call, s0}; // s0, role 28,29
    const RegVar arcTo{call, s1}; // s1, role 4
    const RegVar noArc{call, s1}; // s1, role 5
    const RegVar secondConstPage{call, fp}; // fp
    const RegVar firstConstPage{call, s6}; // s6
    const RegVar clutOffsBase{call, s7}; // s7
    uint32_t rooftop1ConstPage = firstConstPage; // what s6 holds (a resume re-enters here)
    uint32_t clutOffsTable = clutOffsBase; // what s7 holds (a resume re-enters here)
    uint32_t rooftop2ConstPage = secondConstPage; // what fp holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randomOffset = f[0]; // f0, role 6,7,8,16,17,18,27,28,29,38,39,40,49,50,58,59,60,68,69,70,79,80,81,90,91,92,101,102,110,111,112,120,121,122,131,132,133,142,143,144,153,154
    switch (call.from)
    {
    case 0:
        break;
    case kCopyPoints1:
        goto copyPoints1;
    case kAfterTimerGetFieldsLastFrame1:
        goto afterTimerGetFieldsLastFrame1;
    case kAfterTimerGetCurTics1:
        goto afterTimerGetCurTics1;
    case kAfterMathfRandInit1:
        goto afterMathfRandInit1;
    case kFirePoint1:
        goto firePoint1;
    case kAfterMathfRand1:
        goto afterMathfRand1;
    case kAfterMathfRand2:
        goto afterMathfRand2;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMathfRandf4:
        goto afterMathfRandf4;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterMathfRandf5:
        goto afterMathfRandf5;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterMathfRand3:
        goto afterMathfRand3;
    case kAfterMathfRand4:
        goto afterMathfRand4;
    case kAfterPlayDestructibleSound1:
        goto afterPlayDestructibleSound1;
    case kAfterMathfRandf6:
        goto afterMathfRandf6;
    case kAfterMathfRandf7:
        goto afterMathfRandf7;
    case kAfterMathfRandf8:
        goto afterMathfRandf8;
    case kAfterMathfRandf9:
        goto afterMathfRandf9;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterMathfRandf10:
        goto afterMathfRandf10;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterMathfRand5:
        goto afterMathfRand5;
    case kAfterMathfRand6:
        goto afterMathfRand6;
    case kAfterPlayDestructibleSound2:
        goto afterPlayDestructibleSound2;
    case kAfterMathfRand7:
        goto afterMathfRand7;
    case kAfterMathfRandf11:
        goto afterMathfRandf11;
    case kAfterMathfRandf12:
        goto afterMathfRandf12;
    case kAfterMathfRandf13:
        goto afterMathfRandf13;
    case kAfterMathfRandf14:
        goto afterMathfRandf14;
    case kAfterParticleCreateFx5:
        goto afterParticleCreateFx5;
    case kAfterMathfRandf15:
        goto afterMathfRandf15;
    case kAfterParticleCreateFx6:
        goto afterParticleCreateFx6;
    case kAfterMathfRand8:
        goto afterMathfRand8;
    case kAfterMathfRand9:
        goto afterMathfRand9;
    case kAfterPlayDestructibleSound3:
        goto afterPlayDestructibleSound3;
    case kAfterMathfRand10:
        goto afterMathfRand10;
    case kAfterMathfRandf16:
        goto afterMathfRandf16;
    case kAfterMathfRandf17:
        goto afterMathfRandf17;
    case kAfterMathfRandf18:
        goto afterMathfRandf18;
    case kAfterMathfRandf19:
        goto afterMathfRandf19;
    case kAfterParticleCreateFx7:
        goto afterParticleCreateFx7;
    case kAfterMathfRandf20:
        goto afterMathfRandf20;
    case kAfterParticleCreateFx8:
        goto afterParticleCreateFx8;
    case kAfterMathfRand11:
        goto afterMathfRand11;
    case kAfterMathfRand12:
        goto afterMathfRand12;
    case kAfterPlayDestructibleSound4:
        goto afterPlayDestructibleSound4;
    case kBurst1:
        goto burst1;
    case kAfterMathfRandf21:
        goto afterMathfRandf21;
    case kAfterMathfRandf22:
        goto afterMathfRandf22;
    case kAfterMathfRandf23:
        goto afterMathfRandf23;
    case kAfterParticleCreateFx10:
        goto afterParticleCreateFx10;
    case kCopyPoints2:
        goto copyPoints2;
    case kAfterTimerGetFieldsLastFrame2:
        goto afterTimerGetFieldsLastFrame2;
    case kAfterTimerGetCurTics2:
        goto afterTimerGetCurTics2;
    case kAfterMathfRandInit2:
        goto afterMathfRandInit2;
    case kFirePoint2:
        goto firePoint2;
    case kAfterMathfRand13:
        goto afterMathfRand13;
    case kAfterMathfRand14:
        goto afterMathfRand14;
    case kAfterMathfRandf24:
        goto afterMathfRandf24;
    case kAfterMathfRandf25:
        goto afterMathfRandf25;
    case kAfterMathfRandf26:
        goto afterMathfRandf26;
    case kAfterMathfRandf27:
        goto afterMathfRandf27;
    case kAfterParticleCreateFx11:
        goto afterParticleCreateFx11;
    case kAfterMathfRandf28:
        goto afterMathfRandf28;
    case kAfterParticleCreateFx12:
        goto afterParticleCreateFx12;
    case kAfterMathfRand15:
        goto afterMathfRand15;
    case kAfterMathfRand16:
        goto afterMathfRand16;
    case kAfterPlayDestructibleSound5:
        goto afterPlayDestructibleSound5;
    case kAfterMathfRandf29:
        goto afterMathfRandf29;
    case kAfterMathfRandf30:
        goto afterMathfRandf30;
    case kAfterMathfRandf31:
        goto afterMathfRandf31;
    case kAfterMathfRandf32:
        goto afterMathfRandf32;
    case kAfterParticleCreateFx13:
        goto afterParticleCreateFx13;
    case kAfterMathfRandf33:
        goto afterMathfRandf33;
    case kAfterParticleCreateFx14:
        goto afterParticleCreateFx14;
    case kAfterMathfRand17:
        goto afterMathfRand17;
    case kAfterMathfRand18:
        goto afterMathfRand18;
    case kAfterPlayDestructibleSound6:
        goto afterPlayDestructibleSound6;
    case kAfterMathfRand19:
        goto afterMathfRand19;
    case kAfterMathfRandf34:
        goto afterMathfRandf34;
    case kAfterMathfRandf35:
        goto afterMathfRandf35;
    case kAfterMathfRandf36:
        goto afterMathfRandf36;
    case kAfterMathfRandf37:
        goto afterMathfRandf37;
    case kAfterParticleCreateFx15:
        goto afterParticleCreateFx15;
    case kAfterMathfRandf38:
        goto afterMathfRandf38;
    case kAfterParticleCreateFx16:
        goto afterParticleCreateFx16;
    case kAfterMathfRand20:
        goto afterMathfRand20;
    case kAfterMathfRand21:
        goto afterMathfRand21;
    case kAfterPlayDestructibleSound7:
        goto afterPlayDestructibleSound7;
    case kAfterMathfRand22:
        goto afterMathfRand22;
    case kAfterMathfRandf39:
        goto afterMathfRandf39;
    case kAfterMathfRandf40:
        goto afterMathfRandf40;
    case kAfterMathfRandf41:
        goto afterMathfRandf41;
    case kAfterMathfRandf42:
        goto afterMathfRandf42;
    case kAfterParticleCreateFx17:
        goto afterParticleCreateFx17;
    case kAfterMathfRandf43:
        goto afterMathfRandf43;
    case kAfterParticleCreateFx18:
        goto afterParticleCreateFx18;
    case kAfterMathfRand23:
        goto afterMathfRand23;
    case kAfterMathfRand24:
        goto afterMathfRand24;
    case kAfterPlayDestructibleSound8:
        goto afterPlayDestructibleSound8;
    case kAfterParticleCreateFx19:
        goto afterParticleCreateFx19;
    case kBurst2:
        goto burst2;
    case kAfterMathfRandf44:
        goto afterMathfRandf44;
    case kAfterMathfRandf45:
        goto afterMathfRandf45;
    case kAfterMathfRandf46:
        goto afterMathfRandf46;
    case kAfterParticleCreateFx20:
        goto afterParticleCreateFx20;
    case kCopyPoints3:
        goto copyPoints3;
    case kAfterTimerGetFieldsLastFrame3:
        goto afterTimerGetFieldsLastFrame3;
    case kAfterTimerGetCurTics3:
        goto afterTimerGetCurTics3;
    case kAfterMathfRandInit3:
        goto afterMathfRandInit3;
    case kFirePoint3:
        goto firePoint3;
    case kAfterMathfRand25:
        goto afterMathfRand25;
    case kAfterMathfRand26:
        goto afterMathfRand26;
    case kAfterMathfRandf47:
        goto afterMathfRandf47;
    case kAfterMathfRandf48:
        goto afterMathfRandf48;
    case kAfterMathfRandf49:
        goto afterMathfRandf49;
    case kAfterMathfRandf50:
        goto afterMathfRandf50;
    case kAfterParticleCreateFx21:
        goto afterParticleCreateFx21;
    case kAfterMathfRandf51:
        goto afterMathfRandf51;
    case kAfterParticleCreateFx22:
        goto afterParticleCreateFx22;
    case kAfterMathfRand27:
        goto afterMathfRand27;
    case kAfterMathfRand28:
        goto afterMathfRand28;
    case kAfterPlayDestructibleSound9:
        goto afterPlayDestructibleSound9;
    case kAfterMathfRandf52:
        goto afterMathfRandf52;
    case kAfterMathfRandf53:
        goto afterMathfRandf53;
    case kAfterMathfRandf54:
        goto afterMathfRandf54;
    case kAfterMathfRandf55:
        goto afterMathfRandf55;
    case kAfterParticleCreateFx23:
        goto afterParticleCreateFx23;
    case kAfterMathfRandf56:
        goto afterMathfRandf56;
    case kAfterParticleCreateFx24:
        goto afterParticleCreateFx24;
    case kAfterMathfRand29:
        goto afterMathfRand29;
    case kAfterMathfRand30:
        goto afterMathfRand30;
    case kAfterPlayDestructibleSound10:
        goto afterPlayDestructibleSound10;
    case kAfterMathfRand31:
        goto afterMathfRand31;
    case kAfterMathfRandf57:
        goto afterMathfRandf57;
    case kAfterMathfRandf58:
        goto afterMathfRandf58;
    case kAfterMathfRandf59:
        goto afterMathfRandf59;
    case kAfterMathfRandf60:
        goto afterMathfRandf60;
    case kAfterParticleCreateFx25:
        goto afterParticleCreateFx25;
    case kAfterMathfRandf61:
        goto afterMathfRandf61;
    case kAfterParticleCreateFx26:
        goto afterParticleCreateFx26;
    case kAfterMathfRand32:
        goto afterMathfRand32;
    case kAfterMathfRand33:
        goto afterMathfRand33;
    case kAfterPlayDestructibleSound11:
        goto afterPlayDestructibleSound11;
    case kAfterMathfRand34:
        goto afterMathfRand34;
    case kAfterMathfRandf62:
        goto afterMathfRandf62;
    case kAfterMathfRandf63:
        goto afterMathfRandf63;
    case kAfterMathfRandf64:
        goto afterMathfRandf64;
    case kAfterMathfRandf65:
        goto afterMathfRandf65;
    case kAfterParticleCreateFx27:
        goto afterParticleCreateFx27;
    case kAfterMathfRandf66:
        goto afterMathfRandf66;
    case kAfterParticleCreateFx28:
        goto afterParticleCreateFx28;
    case kAfterMathfRand35:
        goto afterMathfRand35;
    case kAfterMathfRand36:
        goto afterMathfRand36;
    case kAfterPlayDestructibleSound12:
        goto afterPlayDestructibleSound12;
    case kAfterParticleCreateFx29:
        goto afterParticleCreateFx29;
    case kBurst3:
        goto burst3;
    case kAfterMathfRandf67:
        goto afterMathfRandf67;
    case kAfterMathfRandf68:
        goto afterMathfRandf68;
    case kAfterMathfRandf69:
        goto afterMathfRandf69;
    case kAfterParticleCreateFx30:
        goto afterParticleCreateFx30;
    case kAfterRand1:
        goto afterRand1;
    case kAfterRand2:
        goto afterRand2;
    case kAfterParticleElectricArcPairs:
        goto afterParticleElectricArcPairs;
    case kAfterRand3:
        goto afterRand3;
    case kAfterRand4:
        goto afterRand4;
    case kAfterParticleElectricArcAddPair:
        goto afterParticleElectricArcAddPair;
    case kAfterParticleGetParticle:
        goto afterParticleGetParticle;
    case kAfterArcColor:
        goto afterArcColor;
    case kAfterPlayRooftopSparkySound:
        goto afterPlayRooftopSparkySound;
    case kUpdateArc:
        goto updateArc;
    case kAfterArcUpdate:
        goto afterArcUpdate;
    default:
        return;
    }
    call.open64(0x160, {{ra, 0x130}, {fp, 0x120}, {s7, 0x110}, {s6, 0x100}, {s5, 0xf0}, {s4, 0xe0}, {s3, 0xd0}, {s2, 0xc0}, {s1, 0xb0}, {s0, 0xa0}});
    {
        const uint32_t game = sdata->game;
        const uint32_t rooftop0ActiveBase = game + 0x1a8000u;
        as<RoofTopUpdateFrame>(call.sp())->savedF22 = f[22];
        as<RoofTopUpdateFrame>(call.sp())->savedF21 = f[21];
        as<RoofTopUpdateFrame>(call.sp())->savedF20 = f[20];
        rooftop0Active = fieldAt<&TheGame::rooftop0Active>(rooftop0ActiveBase + 0x29d4);
        call.leave(v0, 0x4e0000);
        call.leave(v1, rooftop0Active);
        call.leave(a0, game);
    }
    // type: v0 GameConst -0x4780
    if (wide(rooftop0Active) == 0)
        goto inactive1;
    {
        const uint32_t rooftop0CentreAt = call.reg(v0) + 0x7910;
        const uint64_t rooftop0Centre = element<&GameConst::rooftop0Centre>(call.reg(v0) + 0x7910);
        const uint64_t rooftop0Centre2 = element<&GameConst::rooftop0Centre>(rooftop0CentreAt + 0x8);
        const uint32_t firePointsAt = call.sp() + offsetof(RoofTopUpdateFrame, firePoints);
        as<RoofTopUpdateFrame>(call.sp())->centre = rooftop0Centre;
        as<RoofTopUpdateFrame>(call.sp())->centreHigh = rooftop0Centre2;
        const uint32_t flameXAt = call.sp() + offsetof(RoofTopUpdateFrame, flameX);
        const uint32_t clutOffsAt = sym::clutOffs;
        copyDest = firePointsAt;
        copyEnd = 0x4e79a0u;
        copySource = 0x4e7920u;
        flameXBase = flameXAt;
        firePointsBase = firePointsAt;
        firstConstPage = 0x4e0000;
        rooftop1ConstPage = firstConstPage;
        clutOffsBase = clutOffsAt;
        clutOffsTable = clutOffsBase;
        secondConstPage = 0x4e0000;
        rooftop2ConstPage = secondConstPage;
    }
    // type: s6 GameConst -0x4780
    // type: fp GameConst -0x4780
    while (true)
    {
copyPoints1:
        {
            const uint64_t copy0Word0 = call.read<uint64_t>(copySource); // block copy
            const uint64_t copy0Word1 = call.read<uint64_t>(copySource + 8); // block copy
            const uint64_t copy0Word2 = call.read<uint64_t>(copySource + 0x10); // block copy
            const uint64_t copy0Word3 = call.read<uint64_t>(copySource + 0x18); // block copy
            call.write<uint64_t>(copyDest, copy0Word0); // block copy
            call.write<uint64_t>(copyDest + 8, copy0Word1); // block copy
            call.write<uint64_t>(copyDest + 0x10, copy0Word2); // block copy
            call.write<uint64_t>(copyDest + 0x18, copy0Word3); // block copy
            copySrcNext0 = copySource + 0x20;
            const uint32_t copyDstNext0 = copyDest + 0x20;
            call.leave(v0, copyDstNext0);
            call.leave64(a0, copy0Word0);
            call.leave(a1, copySrcNext0);
            call.leave64(a2, copy0Word1);
            call.leave64(a3, copy0Word2);
            call.leave64(t0, copy0Word3);
        }
        if (wide(copySrcNext0) == copyEnd.full())
            break;
        if (call.checkpoint(32, kCopyPoints1)) return;
    }
    gamePage = 0x1a0000;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame1)) return;
afterTimerGetFieldsLastFrame1:
    {
        const uint32_t game2 = sdata->game;
        const uint64_t highOffset0 = gamePage.full() | 0x8000ull;
        const uint32_t rooftop0FieldsBase = game2 + static_cast<uint32_t>(highOffset0);
        const uint32_t rooftop0Fields = fieldAt<&TheGame::rooftop0Fields>(rooftop0FieldsBase + 0x29dc);
        const uint32_t rooftop0FieldsSum = rooftop0Fields + fieldsLastFrame;
        fieldAt<&TheGame::rooftop0Fields>(rooftop0FieldsBase + 0x29dc) = rooftop0FieldsSum;
        call.leave(v1, rooftop0FieldsSum);
        call.leave(a0, rooftop0FieldsBase);
        levelBase.setFull(highOffset0);
    }
    if (call.callGuest(8, kTimerGetCurTics, kAfterTimerGetCurTics1)) return;
afterTimerGetCurTics1:
    if (call.callGuest(8, kMathfRandInit, kAfterMathfRandInit1, {argIn64(a0, call.reg64(v0))})) return;
afterMathfRandInit1:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t rooftop0CheckBase = game3 + levelBase;
        const uint32_t rooftop0Fields2 = fieldAt<&TheGame::rooftop0Fields>(rooftop0CheckBase + 0x29dc);
        rooftop0Below30 = static_cast<int64_t>(wide(rooftop0Fields2)) < 30;
        const uint64_t flameXSaved0 = flameXBase.full();
        call.leave(v0, rooftop0Below30);
        call.leave(v1, rooftop0Fields2);
        call.leave(a2, rooftop0CheckBase);
        call.leave64(s1, flameXSaved0);
    }
    if (wide(rooftop0Below30) == 0)
        goto late1;
    {
        f[22] = 0xc1200000u;
        f[21] = 0x41200000u;
        const uint64_t firePointsSaved0 = firePointsBase.full();
        f[20] = 0;
        call.leave(at, 0x41200000);
        call.leave(a0, 0);
        firePoint.setFull(firePointsSaved0);
        firePointsLeft = 7;
    }
firePoint1:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand1, {argIn(a1, 5)})) return;
afterMathfRand1:
    if (roll.full() != 0)
    {
        firePoint = firePoint + 0x10;
    }
    else
    {
        if (call.callGuest(8, kMathfRand, kAfterMathfRand2, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterMathfRand2:
        call.leave(s4, 1);
        f[12] = f[22];
        if (roll.full() == 1ull)
        {
            f[13] = f[21];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
        afterMathfRandf1:
            {
                const uint32_t firePointX = call.read<uint32_t>(firePoint);
                const uint32_t randLow = f[22];
                const uint32_t randHigh = f[21];
                const uint32_t pointFlameX = bozo::fadd(ctx, firePointX, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameX = pointFlameX;
                f[1] = pointFlameX;
                f[12] = randLow;
                f[13] = randHigh;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
        afterMathfRandf2:
            {
                {
                    const uint32_t firePointY = call.read<uint32_t>(firePoint + 4);
                    const uint32_t pointFlameY = bozo::fadd(ctx, firePointY, randomOffset);
                    as<RoofTopUpdateFrame>(call.sp())->flameY = pointFlameY;
                    f[1] = pointFlameY;
                    f[12] = 0xc1a00000u;
                    f[13] = 0x40a00000u;
                }
                call.leave(at, 0x40a00000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
        afterMathfRandf3:
            {
                {
                    const uint32_t firePointZ = call.read<uint32_t>(firePoint + 8);
                    const uint32_t pointFlameZ = bozo::fadd(ctx, firePointZ, randomOffset);
                    as<RoofTopUpdateFrame>(call.sp())->flameZ = pointFlameZ;
                    f[1] = pointFlameZ;
                    f[12] = 0x40400000u;
                    f[13] = 0x40c00000u;
                }
                call.leave(at, 0x40c00000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf4)) return;
        afterMathfRandf4:
            f[12] = f[0];
            call.move(a0, s1);
            call.leave(a1, 3);
            call.leave(a2, 0);
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
        afterParticleCreateFx1:
            {
                f[12] = 0x40800000u;
                f[13] = 0x41000000u;
                call.leave(at, 0x41000000);
            }
             if (call.callGuest(8, kMathfRandf, kAfterMathfRandf5)) return;
        afterMathfRandf5:
            f[12] = f[0];
            call.move(a0, s1);
            call.leave(a1, 0);
            call.leave(a2, 0);
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
        afterParticleCreateFx2:
            if (call.callGuest(8, kMathfRand, kAfterMathfRand3, {argIn(a0, 0), argIn(a1, 3)})) return;
        afterMathfRand3:
            if (roll.full() != call.reg64(s4))
            {
                firePoint = firePoint + 0x10;
                goto nextPoint1;
            }
            if (call.callGuest(8, kMathfRand, kAfterMathfRand4, {argIn(a0, 0), argIn(a1, 0x11)})) return;
        afterMathfRand4:
            if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound1, {argIn(a2, call.reg(v0) + 0x2a), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
        afterPlayDestructibleSound1:
            firePoint = firePoint + 0x10;
            goto nextPoint1;
        }
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf6)) return;
    afterMathfRandf6:
        {
            const uint32_t firePointX2 = call.read<uint32_t>(firePoint);
            const uint32_t randLow2 = f[22];
            const uint32_t randHigh2 = f[21];
            const uint32_t pointFlameX2 = bozo::fadd(ctx, firePointX2, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = pointFlameX2;
            f[1] = pointFlameX2;
            f[12] = randLow2;
            f[13] = randHigh2;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf7)) return;
    afterMathfRandf7:
        {
            {
                const uint32_t firePointY2 = call.read<uint32_t>(firePoint + 4);
                const uint32_t pointFlameY2 = bozo::fadd(ctx, firePointY2, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameY = pointFlameY2;
                f[1] = pointFlameY2;
                f[12] = 0xc1a00000u;
                f[13] = 0x40a00000u;
            }
            call.leave(at, 0x40a00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf8)) return;
    afterMathfRandf8:
        {
            {
                const uint32_t firePointZ2 = call.read<uint32_t>(firePoint + 8);
                const uint32_t pointFlameZ2 = bozo::fadd(ctx, firePointZ2, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = pointFlameZ2;
                f[1] = pointFlameZ2;
                f[12] = 0x40800000u;
                f[13] = 0x41000000u;
            }
            call.leave(at, 0x41000000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf9)) return;
    afterMathfRandf9:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
    afterParticleCreateFx3:
        {
            f[12] = 0x3f000000u;
            f[13] = 0x40000000u;
            call.leave(at, 0x40000000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf10)) return;
    afterMathfRandf10:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x1a);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
    afterParticleCreateFx4:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand5, {argIn(a0, 0), argIn(a1, 3)})) return;
    afterMathfRand5:
        if (roll.full() != call.reg64(s4))
        {
            firePoint = firePoint + 0x10;
            goto nextPoint1;
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand6, {argIn(a0, 0), argIn(a1, 0x11)})) return;
    afterMathfRand6:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound2, {argIn(a2, call.reg(v0) + 0x18), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
    afterPlayDestructibleSound2:
        firePoint = firePoint + 0x10;
    }
nextPoint1:
    firePointsLeft = firePointsLeft - 0x1;
    call.leave(a0, 0);
    if (static_cast<int64_t>(firePointsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kFirePoint1)) return;
        goto firePoint1;
    }
    call.leave(a0, sdata->game);
    goto rooftop2;
late1:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 40);
    call.leave(a0, 0);
    if (call.reg64(v0) == 0)
        goto end1;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand7, {argIn(a1, 5)})) return;
afterMathfRand7:
    call.leave(a0, 0);
    if (roll.full() == 0)
    {
        {
            f[20] = 0xc2b40000u;
            f[21] = 0x42b40000u;
            f[12] = 0xc2b40000u;
            f[22] = 0;
            f[13] = 0x42b40000u;
            call.leave(at, 0x42b40000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf11)) return;
    afterMathfRandf11:
        {
            const uint32_t centreX = as<RoofTopUpdateFrame>(call.sp())->centreX;
            const uint32_t randLow3 = f[20];
            const uint32_t randHigh3 = f[21];
            const uint32_t centreFlameX = bozo::fadd(ctx, centreX, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX;
            f[1] = centreFlameX;
            f[12] = randLow3;
            f[13] = randHigh3;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf12)) return;
    afterMathfRandf12:
        centreY = as<RoofTopUpdateFrame>(call.sp())->centreY;
        f[12] = f[22];
        call.leave(at, 0x42480000); // 50.0f
        f[13] = 0x42480000u;
        flameY = bozo::fadd(ctx, centreY, randomOffset);
        f[1] = flameY;
        as<RoofTopUpdateFrame>(call.sp())->flameY = flameY;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf13)) return;
    afterMathfRandf13:
        {
            {
                const uint32_t centreZ = as<RoofTopUpdateFrame>(call.sp())->centreZ;
                const uint32_t centreFlameZ = bozo::fadd(ctx, centreZ, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = centreFlameZ;
                f[1] = centreFlameZ;
                f[12] = 0x40400000u;
                f[13] = 0x40c00000u;
            }
            call.leave(at, 0x40c00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf14)) return;
    afterMathfRandf14:
        f[12] = f[0];
        call.move(a0, s2);
        call.leave(a1, 3);
        call.leave(a2, 0);
        f[13] = f[22];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx5)) return;
    afterParticleCreateFx5:
        {
            f[12] = 0x40800000u;
            f[13] = 0x41000000u;
            call.leave(at, 0x41000000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf15)) return;
    afterMathfRandf15:
        f[12] = f[0];
        f[13] = f[22];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx6, {argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a2, 0)})) return;
    afterParticleCreateFx6:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand8, {argIn(a0, 0), argIn(a1, 3)})) return;
    afterMathfRand8:
        call.leave(v1, 1);
        call.leave(a0, 0);
        if (roll.full() != 1ull)
            goto centreFlame1;
        if (call.callGuest(8, kMathfRand, kAfterMathfRand9, {argIn(a1, 0x11)})) return;
    afterMathfRand9:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound3, {argIn(a2, call.reg(v0) + 0x2a), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
    afterPlayDestructibleSound3:
        call.leave(a0, 0);
    }
centreFlame1:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand10, {argIn(a1, 5)})) return;
afterMathfRand10:
    call.leave(a0, sdata->game);
    if (roll.full() != 0)
        goto rooftop2;
    {
        f[20] = 0xc2b40000u;
        f[21] = 0x42b40000u;
        f[12] = 0xc2b40000u;
        f[22] = 0;
        f[13] = 0x42b40000u;
        call.leave(at, 0x42b40000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf16)) return;
afterMathfRandf16:
    {
        const uint32_t centreX2 = as<RoofTopUpdateFrame>(call.sp())->centreX;
        const uint32_t randLow4 = f[20];
        const uint32_t randHigh4 = f[21];
        const uint32_t centreFlameX2 = bozo::fadd(ctx, centreX2, randomOffset);
        as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX2;
        f[1] = centreFlameX2;
        f[12] = randLow4;
        f[13] = randHigh4;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf17)) return;
afterMathfRandf17:
    centreY5 = as<RoofTopUpdateFrame>(call.sp())->centreY;
    f[12] = f[22];
    call.leave(at, 0x42480000); // 50.0f
    f[13] = 0x42480000u;
    flameY2 = bozo::fadd(ctx, centreY5, randomOffset);
    f[1] = flameY2;
    as<RoofTopUpdateFrame>(call.sp())->flameY = flameY2;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf18)) return;
afterMathfRandf18:
    {
        {
            const uint32_t centreZ2 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
            const uint32_t centreFlameZ2 = bozo::fadd(ctx, centreZ2, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameZ = centreFlameZ2;
            f[1] = centreFlameZ2;
            f[12] = 0x40800000u;
            f[13] = 0x41000000u;
        }
        call.leave(at, 0x41000000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf19)) return;
afterMathfRandf19:
    f[12] = f[0];
    call.move(a0, s2);
    call.leave(a1, 0x17);
    call.leave(a2, 0);
    f[13] = f[22];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx7)) return;
afterParticleCreateFx7:
    {
        f[12] = 0x3f000000u;
        f[13] = 0x40000000u;
        call.leave(at, 0x40000000);
    }
     if (call.callGuest(8, kMathfRandf, kAfterMathfRandf20)) return;
afterMathfRandf20:
    f[12] = f[0];
    f[13] = f[22];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx8, {argIn64(a0, flameXBase.full()), argIn(a1, 0x1a), argIn(a2, 0)})) return;
afterParticleCreateFx8:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand11, {argIn(a0, 0), argIn(a1, 3)})) return;
afterMathfRand11:
    call.leave(v1, 1);
    call.leave(a0, sdata->game);
    if (roll.full() != 1ull)
        goto rooftop2;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand12, {argIn(a0, 0), argIn(a1, 0x11)})) return;
afterMathfRand12:
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound4, {argIn(a2, call.reg(v0) + 0x18), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
afterPlayDestructibleSound4:
    call.leave(a0, sdata->game);
    goto rooftop2;
end1:
    // type: a2 TheGame 0x1a8000
    {
        fieldAt<&TheGame::rooftop0Active>(call.reg(a2) + 0x29d4) = 0;
        const uint64_t fxSpecAt0 = call.reg64(sp);
        f[12] = 0x41f00000u;
        f[13] = 0;
        f[20] = 0x42480000u;
        call.leave(at, 0x42480000);
        call.leave64(a0, fxSpecAt0);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        burstCount = 4;
    }
    if (call.callGuest(8, kParticleCreateFx, kBurst1)) return;
    while (true)
    {
burst1:
        {
            f[12] = 0xc2c80000u;
            f[13] = 0x42c80000u;
            const uint32_t burstsLeft = burstCount - 0x1;
            call.leave(at, 0x42c80000);
            burstCount = burstsLeft;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf21)) return;
    afterMathfRandf21:
        centreX9 = as<RoofTopUpdateFrame>(call.sp())->centreX;
        f[13] = f[20];
        call.leave(at, 0xc2480000); // -50.0f
        f[12] = 0xc2480000u;
        flameX2 = bozo::fadd(ctx, centreX9, randomOffset);
        f[1] = flameX2;
        as<RoofTopUpdateFrame>(call.sp())->flameX = flameX2;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf22)) return;
    afterMathfRandf22:
        centreY6 = as<RoofTopUpdateFrame>(call.sp())->centreY;
        f[13] = f[20];
        centreZ9 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
        f[2] = centreZ9;
        flameY3 = bozo::fadd(ctx, centreY6, randomOffset);
        f[1] = flameY3;
        call.leave(at, 0x41f00000); // 30.0f
        f[12] = 0x41f00000u;
        as<RoofTopUpdateFrame>(call.sp())->flameZ = centreZ9;
        as<RoofTopUpdateFrame>(call.sp())->flameY = flameY3;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf23)) return;
    afterMathfRandf23:
        f[13] = 0;
        f[12] = f[0];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx10, {argIn64(a0, flameXBase.full()), argIn(a1, 0x3f), argIn(a2, 0)})) return;
    afterParticleCreateFx10:
        call.leave(a0, sdata->game);
        if (static_cast<int64_t>(burstCount.full()) < 0)
            break;
        if (call.checkpoint(32, kBurst1)) return;
    }
    call.leave(v0, 0x1a0000);
    goto checkRooftop2;
inactive1:
    firePointsBase = call.sp() + offsetof(RoofTopUpdateFrame, firePoints);
    flameXBase = call.sp() + offsetof(RoofTopUpdateFrame, flameX);
    firstConstPage = 0x4e0000;
    rooftop1ConstPage = firstConstPage;
    clutOffsBase = sym::clutOffs;
    clutOffsTable = clutOffsBase;
    secondConstPage = 0x4e0000;
    rooftop2ConstPage = secondConstPage;
    // type: s6 GameConst -0x4780
    // type: fp GameConst -0x4780
rooftop2:
    call.leave(v0, 0x1a0000);
checkRooftop2:
    {
        const uint64_t highOffsetCheck1 = call.reg64(v0) | 0x8000ull;
        const uint32_t rooftop1ActiveBase = call.reg(a0) + static_cast<uint32_t>(highOffsetCheck1);
        rooftop1Active = fieldAt<&TheGame::rooftop1Active>(rooftop1ActiveBase + 0x29e0);
        // type: s6 GameConst -0x4780
        const uint32_t rooftop1CentreAt = rooftop1ConstPage + 0x79a0;
        call.leave(v0, rooftop1CentreAt);
        call.leave(v1, rooftop1Active);
    }
    if (wide(rooftop1Active) == 0)
        goto rooftop3;
    {
        const uint64_t rooftop1Centre = element<&GameConst::rooftop1Centre>(rooftop1ConstPage + 0x79a0);
        const uint64_t rooftop1Centre2 = element<&GameConst::rooftop1Centre>(call.reg(v0) + 0x8);
        as<RoofTopUpdateFrame>(call.sp())->centre = rooftop1Centre;
        as<RoofTopUpdateFrame>(call.sp())->centreHigh = rooftop1Centre2;
        const uint64_t firePointsDest1 = firePointsBase.full();
        copyDest.setFull(firePointsDest1);
        copyEnd = 0x4e7a10u;
        copySource = 0x4e79b0u;
    }
    while (true)
    {
copyPoints2:
        {
            const uint64_t copy1Word0 = call.read<uint64_t>(copySource); // block copy
            const uint64_t copy1Word1 = call.read<uint64_t>(copySource + 8); // block copy
            const uint64_t copy1Word2 = call.read<uint64_t>(copySource + 0x10); // block copy
            const uint64_t copy1Word3 = call.read<uint64_t>(copySource + 0x18); // block copy
            call.write<uint64_t>(copyDest, copy1Word0); // block copy
            call.write<uint64_t>(copyDest + 8, copy1Word1); // block copy
            call.write<uint64_t>(copyDest + 0x10, copy1Word2); // block copy
            call.write<uint64_t>(copyDest + 0x18, copy1Word3); // block copy
            copySrcNext1 = copySource + 0x20;
            const uint32_t copyDstNext1 = copyDest + 0x20;
            call.leave(v0, copyDstNext1);
            call.leave64(a0, copy1Word0);
            call.leave(a1, copySrcNext1);
            call.leave64(a2, copy1Word1);
            call.leave64(a3, copy1Word2);
            call.leave64(t0, copy1Word3);
        }
        if (wide(copySrcNext1) == copyEnd.full())
            break;
        if (call.checkpoint(32, kCopyPoints2)) return;
    }
    gamePage = 0x1a0000;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame2)) return;
afterTimerGetFieldsLastFrame2:
    {
        const uint32_t game4 = sdata->game;
        const uint64_t highOffset1 = gamePage.full() | 0x8000ull;
        const uint32_t rooftop1FieldsBase = game4 + static_cast<uint32_t>(highOffset1);
        const uint32_t rooftop1Fields = fieldAt<&TheGame::rooftop1Fields>(rooftop1FieldsBase + 0x29e8);
        const uint32_t rooftop1FieldsSum = rooftop1Fields + fieldsLastFrame;
        fieldAt<&TheGame::rooftop1Fields>(rooftop1FieldsBase + 0x29e8) = rooftop1FieldsSum;
        call.leave(v1, rooftop1FieldsSum);
        call.leave(a0, rooftop1FieldsBase);
        levelBase.setFull(highOffset1);
    }
    if (call.callGuest(8, kTimerGetCurTics, kAfterTimerGetCurTics2)) return;
afterTimerGetCurTics2:
    if (call.callGuest(8, kMathfRandInit, kAfterMathfRandInit2, {argIn64(a0, call.reg64(v0))})) return;
afterMathfRandInit2:
    {
        const uint32_t game5 = sdata->game;
        const uint32_t rooftop1CheckBase = game5 + levelBase;
        const uint32_t rooftop1Fields2 = fieldAt<&TheGame::rooftop1Fields>(rooftop1CheckBase + 0x29e8);
        rooftop1Below30 = static_cast<int64_t>(wide(rooftop1Fields2)) < 30;
        const uint64_t flameXSaved1 = flameXBase.full();
        call.leave(v0, rooftop1Below30);
        call.leave(v1, rooftop1Fields2);
        call.leave(a2, rooftop1CheckBase);
        call.leave64(s1, flameXSaved1);
    }
    if (wide(rooftop1Below30) == 0)
        goto late2;
    {
        f[22] = 0xc1200000u;
        f[21] = 0x41200000u;
        const uint64_t firePointsSaved1 = firePointsBase.full();
        f[20] = 0;
        call.leave(at, 0x41200000);
        call.leave(a0, 0);
        firePoint.setFull(firePointsSaved1);
        firePointsLeft = 5;
    }
firePoint2:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand13, {argIn(a1, 0xa)})) return;
afterMathfRand13:
    if (roll.full() != 0)
    {
        firePoint = firePoint + 0x10;
    }
    else
    {
        if (call.callGuest(8, kMathfRand, kAfterMathfRand14, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterMathfRand14:
        call.leave(s4, 1);
        f[12] = f[22];
        if (roll.full() == 1ull)
        {
            f[13] = f[21];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf24)) return;
        afterMathfRandf24:
            {
                const uint32_t firePointX3 = call.read<uint32_t>(firePoint);
                const uint32_t randLow5 = f[22];
                const uint32_t randHigh5 = f[21];
                const uint32_t pointFlameX3 = bozo::fadd(ctx, firePointX3, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameX = pointFlameX3;
                f[1] = pointFlameX3;
                f[12] = randLow5;
                f[13] = randHigh5;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf25)) return;
        afterMathfRandf25:
            {
                {
                    const uint32_t firePointY3 = call.read<uint32_t>(firePoint + 4);
                    const uint32_t pointFlameY3 = bozo::fadd(ctx, firePointY3, randomOffset);
                    as<RoofTopUpdateFrame>(call.sp())->flameY = pointFlameY3;
                    f[1] = pointFlameY3;
                    f[12] = 0xc1a00000u;
                    f[13] = 0x40a00000u;
                }
                call.leave(at, 0x40a00000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf26)) return;
        afterMathfRandf26:
            {
                {
                    const uint32_t firePointZ3 = call.read<uint32_t>(firePoint + 8);
                    const uint32_t pointFlameZ3 = bozo::fadd(ctx, firePointZ3, randomOffset);
                    as<RoofTopUpdateFrame>(call.sp())->flameZ = pointFlameZ3;
                    f[1] = pointFlameZ3;
                    f[12] = 0x40400000u;
                    f[13] = 0x40c00000u;
                }
                call.leave(at, 0x40c00000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf27)) return;
        afterMathfRandf27:
            f[12] = f[0];
            call.move(a0, s1);
            call.leave(a1, 3);
            call.leave(a2, 0);
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx11)) return;
        afterParticleCreateFx11:
            {
                f[12] = 0x40800000u;
                f[13] = 0x41000000u;
                call.leave(at, 0x41000000);
            }
             if (call.callGuest(8, kMathfRandf, kAfterMathfRandf28)) return;
        afterMathfRandf28:
            f[12] = f[0];
            call.move(a0, s1);
            call.leave(a1, 0);
            call.leave(a2, 0);
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx12)) return;
        afterParticleCreateFx12:
            if (call.callGuest(8, kMathfRand, kAfterMathfRand15, {argIn(a0, 0), argIn(a1, 3)})) return;
        afterMathfRand15:
            if (roll.full() != call.reg64(s4))
            {
                firePoint = firePoint + 0x10;
                goto nextPoint2;
            }
            if (call.callGuest(8, kMathfRand, kAfterMathfRand16, {argIn(a0, 0), argIn(a1, 0x11)})) return;
        afterMathfRand16:
            if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound5, {argIn(a2, call.reg(v0) + 0x2a), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
        afterPlayDestructibleSound5:
            firePoint = firePoint + 0x10;
            goto nextPoint2;
        }
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf29)) return;
    afterMathfRandf29:
        {
            const uint32_t firePointX4 = call.read<uint32_t>(firePoint);
            const uint32_t randLow6 = f[22];
            const uint32_t randHigh6 = f[21];
            const uint32_t pointFlameX4 = bozo::fadd(ctx, firePointX4, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = pointFlameX4;
            f[1] = pointFlameX4;
            f[12] = randLow6;
            f[13] = randHigh6;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf30)) return;
    afterMathfRandf30:
        {
            {
                const uint32_t firePointY4 = call.read<uint32_t>(firePoint + 4);
                const uint32_t pointFlameY4 = bozo::fadd(ctx, firePointY4, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameY = pointFlameY4;
                f[1] = pointFlameY4;
                f[12] = 0xc1a00000u;
                f[13] = 0x40a00000u;
            }
            call.leave(at, 0x40a00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf31)) return;
    afterMathfRandf31:
        {
            {
                const uint32_t firePointZ4 = call.read<uint32_t>(firePoint + 8);
                const uint32_t pointFlameZ4 = bozo::fadd(ctx, firePointZ4, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = pointFlameZ4;
                f[1] = pointFlameZ4;
                f[12] = 0x40800000u;
                f[13] = 0x41000000u;
            }
            call.leave(at, 0x41000000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf32)) return;
    afterMathfRandf32:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx13)) return;
    afterParticleCreateFx13:
        {
            f[12] = 0x3f000000u;
            f[13] = 0x40000000u;
            call.leave(at, 0x40000000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf33)) return;
    afterMathfRandf33:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x1a);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx14)) return;
    afterParticleCreateFx14:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand17, {argIn(a0, 0), argIn(a1, 3)})) return;
    afterMathfRand17:
        if (roll.full() != call.reg64(s4))
        {
            firePoint = firePoint + 0x10;
            goto nextPoint2;
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand18, {argIn(a0, 0), argIn(a1, 0x11)})) return;
    afterMathfRand18:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound6, {argIn(a2, call.reg(v0) + 0x18), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
    afterPlayDestructibleSound6:
        firePoint = firePoint + 0x10;
    }
nextPoint2:
    firePointsLeft = firePointsLeft - 0x1;
    call.leave(a0, 0);
    if (static_cast<int64_t>(firePointsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kFirePoint2)) return;
        goto firePoint2;
    }
    call.leave(a0, sdata->game);
    goto rooftop3;
late2:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 60);
    call.leave(a0, 0);
    if (call.reg64(v0) == 0)
        goto end2;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand19, {argIn(a1, 0xa)})) return;
afterMathfRand19:
    call.leave(a0, 0);
    if (roll.full() == 0)
    {
        {
            f[20] = 0x42200000u;
            f[21] = 0xc2200000u;
            f[13] = 0x42200000u;
            f[22] = 0;
            f[12] = 0xc2200000u;
            call.leave(at, 0xc2200000u);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf34)) return;
    afterMathfRandf34:
        {
            const uint32_t centreX3 = as<RoofTopUpdateFrame>(call.sp())->centreX;
            const uint32_t randLow7 = f[21];
            const uint32_t randHigh7 = f[20];
            const uint32_t centreFlameX3 = bozo::fadd(ctx, centreX3, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX3;
            f[1] = centreFlameX3;
            f[12] = randLow7;
            f[13] = randHigh7;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf35)) return;
    afterMathfRandf35:
        {
            const uint32_t centreY2 = as<RoofTopUpdateFrame>(call.sp())->centreY;
            const uint32_t randHigh8 = f[20];
            const uint32_t randLow8 = f[22];
            const uint32_t centreFlameY = bozo::fadd(ctx, centreY2, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameY = centreFlameY;
            f[1] = centreFlameY;
            f[12] = randLow8;
            f[13] = randHigh8;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf36)) return;
    afterMathfRandf36:
        {
            {
                const uint32_t centreZ3 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
                const uint32_t centreFlameZ3 = bozo::fadd(ctx, centreZ3, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = centreFlameZ3;
                f[1] = centreFlameZ3;
                f[12] = 0x40400000u;
                f[13] = 0x40c00000u;
            }
            call.leave(at, 0x40c00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf37)) return;
    afterMathfRandf37:
        f[12] = f[0];
        call.move(a0, s2);
        call.leave(a1, 3);
        call.leave(a2, 0);
        f[13] = f[22];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx15)) return;
    afterParticleCreateFx15:
        {
            f[12] = 0x40800000u;
            f[13] = 0x41000000u;
            call.leave(at, 0x41000000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf38)) return;
    afterMathfRandf38:
        f[12] = f[0];
        f[13] = f[22];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx16, {argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a2, 0)})) return;
    afterParticleCreateFx16:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand20, {argIn(a0, 0), argIn(a1, 3)})) return;
    afterMathfRand20:
        call.leave(v1, 1);
        call.leave(a0, 0);
        if (roll.full() != 1ull)
            goto centreFlame2;
        if (call.callGuest(8, kMathfRand, kAfterMathfRand21, {argIn(a1, 0x11)})) return;
    afterMathfRand21:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound7, {argIn(a2, call.reg(v0) + 0x2a), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
    afterPlayDestructibleSound7:
        call.leave(a0, 0);
    }
centreFlame2:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand22, {argIn(a1, 0xa)})) return;
afterMathfRand22:
    call.leave(a0, sdata->game);
    if (roll.full() != 0)
        goto rooftop3;
    {
        f[20] = 0xc2200000u;
        f[21] = 0x42200000u;
        f[12] = 0xc2200000u;
        f[22] = 0;
        f[13] = 0x42200000u;
        call.leave(at, 0x42200000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf39)) return;
afterMathfRandf39:
    {
        const uint32_t centreX4 = as<RoofTopUpdateFrame>(call.sp())->centreX;
        const uint32_t randLow9 = f[20];
        const uint32_t randHigh9 = f[21];
        const uint32_t centreFlameX4 = bozo::fadd(ctx, centreX4, randomOffset);
        as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX4;
        f[1] = centreFlameX4;
        f[12] = randLow9;
        f[13] = randHigh9;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf40)) return;
afterMathfRandf40:
    centreY7 = as<RoofTopUpdateFrame>(call.sp())->centreY;
    f[12] = f[22];
    call.leave(at, 0x42480000); // 50.0f
    f[13] = 0x42480000u;
    flameY4 = bozo::fadd(ctx, centreY7, randomOffset);
    f[1] = flameY4;
    as<RoofTopUpdateFrame>(call.sp())->flameY = flameY4;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf41)) return;
afterMathfRandf41:
    {
        {
            const uint32_t centreZ4 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
            const uint32_t centreFlameZ4 = bozo::fadd(ctx, centreZ4, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameZ = centreFlameZ4;
            f[1] = centreFlameZ4;
            f[12] = 0x40800000u;
            f[13] = 0x41000000u;
        }
        call.leave(at, 0x41000000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf42)) return;
afterMathfRandf42:
    f[12] = f[0];
    call.move(a0, s2);
    call.leave(a1, 0x17);
    call.leave(a2, 0);
    f[13] = f[22];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx17)) return;
afterParticleCreateFx17:
    {
        f[12] = 0x3f000000u;
        f[13] = 0x40000000u;
        call.leave(at, 0x40000000);
    }
     if (call.callGuest(8, kMathfRandf, kAfterMathfRandf43)) return;
afterMathfRandf43:
    f[12] = f[0];
    f[13] = f[22];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx18, {argIn64(a0, flameXBase.full()), argIn(a1, 0x1a), argIn(a2, 0)})) return;
afterParticleCreateFx18:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand23, {argIn(a0, 0), argIn(a1, 3)})) return;
afterMathfRand23:
    call.leave(v1, 1);
    call.leave(a0, sdata->game);
    if (roll.full() != 1ull)
        goto rooftop3;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand24, {argIn(a0, 0), argIn(a1, 0x11)})) return;
afterMathfRand24:
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound8, {argIn(a2, call.reg(v0) + 0x18), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
afterPlayDestructibleSound8:
    call.leave(a0, sdata->game);
    goto rooftop3;
end2:
    // type: a2 TheGame 0x1a8000
    {
        fieldAt<&TheGame::rooftop1Active>(call.reg(a2) + 0x29e0) = 0;
        const uint64_t fxSpecAt1 = call.reg64(sp);
        f[12] = 0x41f00000u;
        f[13] = 0;
        f[21] = 0xc28c0000u;
        f[20] = 0x428c0000u;
        call.leave(at, 0x428c0000);
        call.leave64(a0, fxSpecAt1);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        burstCount = 4;
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx19)) return;
afterParticleCreateFx19:
    f[12] = f[21];
    while (true)
    {
burst2:
        f[13] = f[20];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf44)) return;
    afterMathfRandf44:
        burstCount = burstCount - 0x1;
        {
            const uint32_t centreX5 = as<RoofTopUpdateFrame>(call.sp())->centreX;
            const uint32_t randLow10 = f[21];
            const uint32_t randHigh10 = f[20];
            const uint32_t centreFlameX5 = bozo::fadd(ctx, centreX5, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX5;
            f[1] = centreFlameX5;
            f[12] = randLow10;
            f[13] = randHigh10;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf45)) return;
    afterMathfRandf45:
        {
            {
                const uint32_t centreY3 = as<RoofTopUpdateFrame>(call.sp())->centreY;
                const uint32_t centreZ5 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
                const uint32_t centreFlameY2 = bozo::fadd(ctx, centreY3, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = centreZ5;
                as<RoofTopUpdateFrame>(call.sp())->flameY = centreFlameY2;
                f[1] = centreFlameY2;
                f[2] = centreZ5;
                f[12] = 0x41f00000u;
                f[13] = 0x42480000u;
            }
            call.leave(at, 0x42480000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf46)) return;
    afterMathfRandf46:
        f[13] = 0;
        f[12] = f[0];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx20, {argIn64(a0, flameXBase.full()), argIn(a1, 0x3f), argIn(a2, 0)})) return;
    afterParticleCreateFx20:
        f[12] = f[21];
        if (static_cast<int64_t>(burstCount.full()) < 0)
            break;
        if (call.checkpoint(32, kBurst2)) return;
    }
    call.leave(a0, sdata->game);
rooftop3:
    {
        const uint32_t rooftop2ActiveBase = call.reg(a0) + 0x1a8000u;
        rooftop2Active = fieldAt<&TheGame::rooftop2Active>(rooftop2ActiveBase + 0x29ec);
        // type: fp GameConst -0x4780
        const uint32_t rooftop2CentreAt = rooftop2ConstPage + 0x7a10;
        call.leave(v0, rooftop2CentreAt);
        call.leave(v1, rooftop2Active);
    }
    if (wide(rooftop2Active) == 0)
        goto arcs;
    {
        const uint64_t rooftop2Centre = element<&GameConst::rooftop2Centre>(rooftop2ConstPage + 0x7a10);
        const uint64_t rooftop2Centre2 = element<&GameConst::rooftop2Centre>(call.reg(v0) + 0x8);
        as<RoofTopUpdateFrame>(call.sp())->centre = rooftop2Centre;
        as<RoofTopUpdateFrame>(call.sp())->centreHigh = rooftop2Centre2;
        const uint64_t firePointsDest2 = firePointsBase.full();
        copyDest.setFull(firePointsDest2);
        copyEnd = 0x4e7a80u;
        copySource = 0x4e7a20u;
    }
    while (true)
    {
copyPoints3:
        {
            const uint64_t copy2Word0 = call.read<uint64_t>(copySource); // block copy
            const uint64_t copy2Word1 = call.read<uint64_t>(copySource + 8); // block copy
            const uint64_t copy2Word2 = call.read<uint64_t>(copySource + 0x10); // block copy
            const uint64_t copy2Word3 = call.read<uint64_t>(copySource + 0x18); // block copy
            call.write<uint64_t>(copyDest, copy2Word0); // block copy
            call.write<uint64_t>(copyDest + 8, copy2Word1); // block copy
            call.write<uint64_t>(copyDest + 0x10, copy2Word2); // block copy
            call.write<uint64_t>(copyDest + 0x18, copy2Word3); // block copy
            copySrcNext2 = copySource + 0x20;
            const uint32_t copyDstNext2 = copyDest + 0x20;
            call.leave(v0, copyDstNext2);
            call.leave64(a0, copy2Word0);
            call.leave(a1, copySrcNext2);
            call.leave64(a2, copy2Word1);
            call.leave64(a3, copy2Word2);
            call.leave64(t0, copy2Word3);
        }
        if (wide(copySrcNext2) == copyEnd.full())
            break;
        if (call.checkpoint(32, kCopyPoints3)) return;
    }
    gamePage = 0x1a0000;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame3)) return;
afterTimerGetFieldsLastFrame3:
    {
        const uint32_t game6 = sdata->game;
        const uint64_t highOffset2 = gamePage.full() | 0x8000ull;
        const uint32_t rooftop2FieldsBase = game6 + static_cast<uint32_t>(highOffset2);
        const uint32_t rooftop2Fields = fieldAt<&TheGame::rooftop2Fields>(rooftop2FieldsBase + 0x29f4);
        const uint32_t rooftop2FieldsSum = rooftop2Fields + fieldsLastFrame;
        fieldAt<&TheGame::rooftop2Fields>(rooftop2FieldsBase + 0x29f4) = rooftop2FieldsSum;
        call.leave(v1, rooftop2FieldsSum);
        call.leave(a0, rooftop2FieldsBase);
        levelBase.setFull(highOffset2);
    }
    if (call.callGuest(8, kTimerGetCurTics, kAfterTimerGetCurTics3)) return;
afterTimerGetCurTics3:
    if (call.callGuest(8, kMathfRandInit, kAfterMathfRandInit3, {argIn64(a0, call.reg64(v0))})) return;
afterMathfRandInit3:
    {
        const uint32_t game7 = sdata->game;
        const uint32_t rooftop2CheckBase = game7 + levelBase;
        const uint32_t rooftop2Fields2 = fieldAt<&TheGame::rooftop2Fields>(rooftop2CheckBase + 0x29f4);
        rooftop2Below30 = static_cast<int64_t>(wide(rooftop2Fields2)) < 30;
        const uint64_t firePointsSaved2 = firePointsBase.full();
        call.leave(v0, rooftop2Below30);
        call.leave(v1, rooftop2Fields2);
        call.leave(a2, rooftop2CheckBase);
        firePoint.setFull(firePointsSaved2);
    }
    if (wide(rooftop2Below30) == 0)
        goto late3;
    {
        f[22] = 0xc1200000u;
        f[21] = 0x41200000u;
        const uint64_t flameXSaved2 = flameXBase.full();
        f[20] = 0;
        call.leave(at, 0x41200000);
        call.leave(a0, 0);
        call.leave64(s1, flameXSaved2);
        firePointsLeft = 5;
    }
firePoint3:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand25, {argIn(a1, 0xa)})) return;
afterMathfRand25:
    if (roll.full() != 0)
    {
        firePoint = firePoint + 0x10;
    }
    else
    {
        if (call.callGuest(8, kMathfRand, kAfterMathfRand26, {argIn(a0, 0), argIn(a1, 1)})) return;
    afterMathfRand26:
        call.leave(s4, 1);
        f[12] = f[22];
        if (roll.full() == 1ull)
        {
            f[13] = f[21];
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf47)) return;
        afterMathfRandf47:
            {
                const uint32_t firePointX5 = call.read<uint32_t>(firePoint);
                const uint32_t randLow11 = f[22];
                const uint32_t randHigh11 = f[21];
                const uint32_t pointFlameX5 = bozo::fadd(ctx, firePointX5, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameX = pointFlameX5;
                f[1] = pointFlameX5;
                f[12] = randLow11;
                f[13] = randHigh11;
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf48)) return;
        afterMathfRandf48:
            {
                {
                    const uint32_t firePointY5 = call.read<uint32_t>(firePoint + 4);
                    const uint32_t pointFlameY5 = bozo::fadd(ctx, firePointY5, randomOffset);
                    as<RoofTopUpdateFrame>(call.sp())->flameY = pointFlameY5;
                    f[1] = pointFlameY5;
                    f[12] = 0xc1a00000u;
                    f[13] = 0x40a00000u;
                }
                call.leave(at, 0x40a00000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf49)) return;
        afterMathfRandf49:
            {
                {
                    const uint32_t firePointZ5 = call.read<uint32_t>(firePoint + 8);
                    const uint32_t pointFlameZ5 = bozo::fadd(ctx, firePointZ5, randomOffset);
                    as<RoofTopUpdateFrame>(call.sp())->flameZ = pointFlameZ5;
                    f[1] = pointFlameZ5;
                    f[12] = 0x40400000u;
                    f[13] = 0x40c00000u;
                }
                call.leave(at, 0x40c00000);
            }
            if (call.callGuest(8, kMathfRandf, kAfterMathfRandf50)) return;
        afterMathfRandf50:
            f[12] = f[0];
            call.move(a0, s1);
            call.leave(a1, 3);
            call.leave(a2, 0);
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx21)) return;
        afterParticleCreateFx21:
            {
                f[12] = 0x40800000u;
                f[13] = 0x41000000u;
                call.leave(at, 0x41000000);
            }
             if (call.callGuest(8, kMathfRandf, kAfterMathfRandf51)) return;
        afterMathfRandf51:
            f[12] = f[0];
            call.move(a0, s1);
            call.leave(a1, 0);
            call.leave(a2, 0);
            f[13] = f[20];
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx22)) return;
        afterParticleCreateFx22:
            if (call.callGuest(8, kMathfRand, kAfterMathfRand27, {argIn(a0, 0), argIn(a1, 3)})) return;
        afterMathfRand27:
            if (roll.full() != call.reg64(s4))
            {
                firePoint = firePoint + 0x10;
                goto nextPoint3;
            }
            if (call.callGuest(8, kMathfRand, kAfterMathfRand28, {argIn(a0, 0), argIn(a1, 0x11)})) return;
        afterMathfRand28:
            if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound9, {argIn(a2, call.reg(v0) + 0x2a), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
        afterPlayDestructibleSound9:
            firePoint = firePoint + 0x10;
            goto nextPoint3;
        }
        f[13] = f[21];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf52)) return;
    afterMathfRandf52:
        {
            const uint32_t firePointX6 = call.read<uint32_t>(firePoint);
            const uint32_t randLow12 = f[22];
            const uint32_t randHigh12 = f[21];
            const uint32_t pointFlameX6 = bozo::fadd(ctx, firePointX6, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = pointFlameX6;
            f[1] = pointFlameX6;
            f[12] = randLow12;
            f[13] = randHigh12;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf53)) return;
    afterMathfRandf53:
        {
            {
                const uint32_t firePointY6 = call.read<uint32_t>(firePoint + 4);
                const uint32_t pointFlameY6 = bozo::fadd(ctx, firePointY6, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameY = pointFlameY6;
                f[1] = pointFlameY6;
                f[12] = 0xc1a00000u;
                f[13] = 0x40a00000u;
            }
            call.leave(at, 0x40a00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf54)) return;
    afterMathfRandf54:
        {
            {
                const uint32_t firePointZ6 = call.read<uint32_t>(firePoint + 8);
                const uint32_t pointFlameZ6 = bozo::fadd(ctx, firePointZ6, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = pointFlameZ6;
                f[1] = pointFlameZ6;
                f[12] = 0x40800000u;
                f[13] = 0x41000000u;
            }
            call.leave(at, 0x41000000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf55)) return;
    afterMathfRandf55:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x17);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx23)) return;
    afterParticleCreateFx23:
        {
            f[12] = 0x3f000000u;
            f[13] = 0x40000000u;
            call.leave(at, 0x40000000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf56)) return;
    afterMathfRandf56:
        f[12] = f[0];
        call.move(a0, s1);
        call.leave(a1, 0x1a);
        call.leave(a2, 0);
        f[13] = f[20];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx24)) return;
    afterParticleCreateFx24:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand29, {argIn(a0, 0), argIn(a1, 0x1f)})) return;
    afterMathfRand29:
        if (roll.full() != call.reg64(s4))
        {
            firePoint = firePoint + 0x10;
            goto nextPoint3;
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand30, {argIn(a0, 0), argIn(a1, 0x11)})) return;
    afterMathfRand30:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound10, {argIn(a2, call.reg(v0) + 0x18), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
    afterPlayDestructibleSound10:
        firePoint = firePoint + 0x10;
    }
nextPoint3:
    firePointsLeft = firePointsLeft - 0x1;
    call.leave(a0, 0);
    if (static_cast<int64_t>(firePointsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kFirePoint3)) return;
        goto firePoint3;
    }
    call.leave(v0, sdata->count_4fb9c8);
    goto arcSlot;
late3:
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 60);
    call.leave(a0, 0);
    if (call.reg64(v0) == 0)
        goto end3;
    if (call.callGuest(8, kMathfRand, kAfterMathfRand31, {argIn(a1, 0xa)})) return;
afterMathfRand31:
    call.leave(a0, 0);
    if (roll.full() == 0)
    {
        {
            f[20] = 0xc2700000u;
            f[21] = 0x42700000u;
            f[12] = 0xc2700000u;
            f[22] = 0;
            f[13] = 0x42700000u;
            call.leave(at, 0x42700000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf57)) return;
    afterMathfRandf57:
        {
            const uint32_t centreX6 = as<RoofTopUpdateFrame>(call.sp())->centreX;
            const uint32_t randLow13 = f[20];
            const uint32_t randHigh13 = f[21];
            const uint32_t centreFlameX6 = bozo::fadd(ctx, centreX6, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX6;
            f[1] = centreFlameX6;
            f[12] = randLow13;
            f[13] = randHigh13;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf58)) return;
    afterMathfRandf58:
        centreY8 = as<RoofTopUpdateFrame>(call.sp())->centreY;
        f[12] = f[22];
        call.leave(at, 0x42200000); // 40.0f
        f[13] = 0x42200000u;
        flameY5 = bozo::fadd(ctx, centreY8, randomOffset);
        f[1] = flameY5;
        as<RoofTopUpdateFrame>(call.sp())->flameY = flameY5;
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf59)) return;
    afterMathfRandf59:
        {
            {
                const uint32_t centreZ6 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
                const uint32_t centreFlameZ6 = bozo::fadd(ctx, centreZ6, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = centreFlameZ6;
                f[1] = centreFlameZ6;
                f[12] = 0x40400000u;
                f[13] = 0x40c00000u;
            }
            call.leave(at, 0x40c00000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf60)) return;
    afterMathfRandf60:
        f[12] = f[0];
        call.move(a0, s2);
        call.leave(a1, 3);
        call.leave(a2, 0);
        f[13] = f[22];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx25)) return;
    afterParticleCreateFx25:
        {
            f[12] = 0x40800000u;
            f[13] = 0x41000000u;
            call.leave(at, 0x41000000);
        }
         if (call.callGuest(8, kMathfRandf, kAfterMathfRandf61)) return;
    afterMathfRandf61:
        f[12] = f[0];
        f[13] = f[22];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx26, {argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a2, 0)})) return;
    afterParticleCreateFx26:
        if (call.callGuest(8, kMathfRand, kAfterMathfRand32, {argIn(a0, 0), argIn(a1, 3)})) return;
    afterMathfRand32:
        call.leave(v1, 1);
        call.leave(a0, 0);
        if (roll.full() != 1ull)
            goto centreFlame3;
        if (call.callGuest(8, kMathfRand, kAfterMathfRand33, {argIn(a1, 0x11)})) return;
    afterMathfRand33:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound11, {argIn(a2, call.reg(v0) + 0x2a), argIn64(a0, flameXBase.full()), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
    afterPlayDestructibleSound11:
        call.leave(a0, 0);
    }
centreFlame3:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand34, {argIn(a1, 0xa)})) return;
afterMathfRand34:
    {
        const bool c = roll.full() != 0;
        call.leave(v0, sdata->count_4fb9c8);
        if (c)
            goto arcSlot;
    }
    {
        f[20] = 0xc2700000u;
        f[21] = 0x42700000u;
        f[12] = 0xc2700000u;
        f[22] = 0;
        f[13] = 0x42700000u;
        call.leave(at, 0x42700000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf62)) return;
afterMathfRandf62:
    {
        const uint32_t centreX7 = as<RoofTopUpdateFrame>(call.sp())->centreX;
        const uint32_t randLow14 = f[20];
        const uint32_t randHigh14 = f[21];
        const uint32_t centreFlameX7 = bozo::fadd(ctx, centreX7, randomOffset);
        as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX7;
        f[1] = centreFlameX7;
        f[12] = randLow14;
        f[13] = randHigh14;
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf63)) return;
afterMathfRandf63:
    centreY9 = as<RoofTopUpdateFrame>(call.sp())->centreY;
    f[12] = f[22];
    call.leave(at, 0x42480000); // 50.0f
    f[13] = 0x42480000u;
    flameY6 = bozo::fadd(ctx, centreY9, randomOffset);
    f[1] = flameY6;
    as<RoofTopUpdateFrame>(call.sp())->flameY = flameY6;
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf64)) return;
afterMathfRandf64:
    {
        {
            const uint32_t centreZ7 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
            const uint32_t centreFlameZ7 = bozo::fadd(ctx, centreZ7, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameZ = centreFlameZ7;
            f[1] = centreFlameZ7;
            f[12] = 0x40800000u;
            f[13] = 0x41000000u;
        }
        call.leave(at, 0x41000000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf65)) return;
afterMathfRandf65:
    f[12] = f[0];
    call.move(a0, s2);
    call.leave(a1, 0x17);
    call.leave(a2, 0);
    f[13] = f[22];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx27)) return;
afterParticleCreateFx27:
    {
        f[12] = 0x3f000000u;
        f[13] = 0x40000000u;
        call.leave(at, 0x40000000);
    }
     if (call.callGuest(8, kMathfRandf, kAfterMathfRandf66)) return;
afterMathfRandf66:
    f[12] = f[0];
    f[13] = f[22];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx28, {argIn64(a0, flameXBase.full()), argIn(a1, 0x1a), argIn(a2, 0)})) return;
afterParticleCreateFx28:
    if (call.callGuest(8, kMathfRand, kAfterMathfRand35, {argIn(a0, 0), argIn(a1, 3)})) return;
afterMathfRand35:
    call.leave(v1, 1);
    {
        const bool c = roll.full() != 1ull;
        call.leave(v0, sdata->count_4fb9c8);
        if (c)
            goto arcSlot;
    }
    if (call.callGuest(8, kMathfRand, kAfterMathfRand36, {argIn(a0, 0), argIn(a1, 0x11)})) return;
afterMathfRand36:
    if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound12, {argIn64(a0, flameXBase.full()), argIn(a2, call.reg(v0) + 0x18), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x9c4)})) return;
afterPlayDestructibleSound12:
    call.leave(v0, sdata->count_4fb9c8);
    goto arcSlot;
end3:
    // type: a2 TheGame 0x1a8000
    {
        fieldAt<&TheGame::rooftop2Active>(call.reg(a2) + 0x29ec) = 0;
        const uint64_t fxSpecAt2 = call.reg64(sp);
        f[12] = 0x41f00000u;
        f[13] = 0;
        f[21] = 0xc2a00000u;
        f[20] = 0x42700000u;
        call.leave(at, 0x42700000);
        call.leave64(a0, fxSpecAt2);
        call.leave(a1, 0x3f);
        call.leave(a2, 0);
        burstCount = 4;
    }
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx29)) return;
afterParticleCreateFx29:
    f[12] = f[21];
    while (true)
    {
burst3:
        f[13] = f[20];
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf67)) return;
    afterMathfRandf67:
        burstCount = burstCount - 0x1;
        {
            const uint32_t centreX8 = as<RoofTopUpdateFrame>(call.sp())->centreX;
            const uint32_t randLow15 = f[21];
            const uint32_t randHigh15 = f[20];
            const uint32_t centreFlameX8 = bozo::fadd(ctx, centreX8, randomOffset);
            as<RoofTopUpdateFrame>(call.sp())->flameX = centreFlameX8;
            f[1] = centreFlameX8;
            f[12] = randLow15;
            f[13] = randHigh15;
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf68)) return;
    afterMathfRandf68:
        {
            {
                const uint32_t centreY4 = as<RoofTopUpdateFrame>(call.sp())->centreY;
                const uint32_t centreZ8 = as<RoofTopUpdateFrame>(call.sp())->centreZ;
                const uint32_t centreFlameY3 = bozo::fadd(ctx, centreY4, randomOffset);
                as<RoofTopUpdateFrame>(call.sp())->flameZ = centreZ8;
                as<RoofTopUpdateFrame>(call.sp())->flameY = centreFlameY3;
                f[1] = centreFlameY3;
                f[2] = centreZ8;
                f[12] = 0x41f00000u;
                f[13] = 0x42480000u;
            }
            call.leave(at, 0x42480000);
        }
        if (call.callGuest(8, kMathfRandf, kAfterMathfRandf69)) return;
    afterMathfRandf69:
        f[13] = 0;
        f[12] = f[0];
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx30, {argIn64(a0, flameXBase.full()), argIn(a1, 0x3f), argIn(a2, 0)})) return;
    afterParticleCreateFx30:
        f[12] = f[21];
        if (static_cast<int64_t>(burstCount.full()) < 0)
            break;
        if (call.checkpoint(32, kBurst3)) return;
    }
arcs:
    call.leave(v0, sdata->count_4fb9c8);
arcSlot:
    {
        const uint64_t arcSlotIndex = call.reg64(v0) & 0x7ull;
        call.leave(v1, 0x230000);
        spawnSlot.setFull(arcSlotIndex);
        arcColors = 0x22d5a0u;
    }
    if (call.callGuest(8, kRand21d228, kAfterRand1)) return;
afterRand1:
    {
        const uint64_t randMasked = call.reg64(v0) & 0xf0ull;
        spawnArc = static_cast<int64_t>(randMasked) < 64;
        call.leave(v0, spawnArc);
        call.leave(t0, 0x500000);
    }
    if (wide(spawnArc) != 0)
    {
         if (call.callGuest(8, kRand21d228, kAfterRand2)) return;
    afterRand2:
        {
            f[12] = 0x41400000u;
            rand24 = call.reg64(v0) & 0xffffffull;
            f[13] = 0x3e99999au; // 0.3f
            call.leave(at, 0x41400000);
            call.leave64(v0, rand24);
            call.leave64(v1, 0xffffffull);
            call.leave(a0, 0x4c);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(rand24), 0x4cu));
        call.leave(a0, 7);
        connectIndex = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24);
        if (call.callGuest(8, kParticleElectricArcPairs, kAfterParticleElectricArcPairs)) return;
    afterParticleElectricArcPairs:
        {
            const uint64_t handle3 = call.reg64(v0);
            // handle;
            const uint32_t handleOffset = spawnSlot << 2;
            const uint32_t handleAt = handleOffset + sym::handle.address;
            element<&GameBss::handle>(handleAt) = static_cast<uint32_t>(handle3);
            call.leave(v0, handleAt);
            call.leave(v1, sym::handle.address);
            call.leave(a0, 0x500000);
            arcHandle.setFull(handle3);
        }
        if (call.callGuest(8, kRand21d228, kAfterRand3)) return;
    afterRand3:
        {
            const uint64_t randByte = call.reg64(v0) & 0xffull;
            randBelow16 = static_cast<int64_t>(randByte) < 16;
            slotClutAt = spawnSlot + clutOffsTable;
            call.leave(v0, randBelow16);
            call.leave(v1, slotClutAt);
        }
        if (wide(randBelow16) == 0)
        {
            call.leave(v0, spawnSlot + clutOffsTable);
            call.write<uint8_t>(call.reg(v0), 0);
        }
        else
        {
            call.write<uint8_t>(slotClutAt, 0x40u);
        }
        {
            const uint32_t connectOffset = connectIndex << 1;
            // churchArcsConnect;
            const uint32_t connectAt = sym::churchArcsConnect.address + connectOffset;
            const uint32_t connectFirstAt = connectOffset + sym::churchArcsConnect.address;
            const uint64_t churchArcsConnect2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameData::churchArcsConnect>(connectAt + 0x1)));
            const uint64_t churchArcsConnect3 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameData::churchArcsConnect>(connectFirstAt)));
            call.leave64(v0, churchArcsConnect3);
            call.leave(v1, 0xffffffffu);
            call.leave(a0, connectAt);
            call.leave(a2, 0x250000);
            arcFromIndex.setFull(churchArcsConnect2);
        }
        if (arcHandle.full() == 0xffffffffffffffffull)
            goto arcFailed;
        {
            const uint32_t arcToOffset = call.reg(v0) << 4;
            // churchArcs;
            const uint32_t arcFromOffset = arcFromIndex << 4;
            const uint32_t arcToAt = arcToOffset + sym::churchArcs.address;
            const uint32_t arcFromAt = arcFromOffset + sym::churchArcs.address;
            call.leave(v0, sym::churchArcs.address);
            call.leave(a3, 0x250000);
            arcFrom = arcFromAt;
            arcTo = arcToAt;
        }
        if (call.callGuest(8, kRand21d228, kAfterRand4)) return;
    afterRand4:
        if (call.callGuest(8, kParticleElectricArcAddPair, kAfterParticleElectricArcAddPair, {argIn64(a2, arcFrom.full()), argIn64(a3, call.reg64(v0)), argIn64(a0, arcHandle.full()), argIn64(a1, arcTo.full())})) return;
    afterParticleElectricArcAddPair:
        if (call.callGuest(8, kParticleGetParticle, kAfterParticleGetParticle, {argIn64(a0, arcHandle.full())})) return;
    afterParticleGetParticle:
        {
            const uint32_t arcClutAt = spawnSlot + clutOffsTable;
            as<Fx>(arcFx)->colorCount = 8u;
            const uint64_t type2 = arcFx.full();
            const uint64_t clutIndex = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(arcClutAt)));
            const uint32_t clutOffset = static_cast<uint32_t>(clutIndex) << 2;
            const uint32_t colors = arcColors + clutOffset;
            call.leave(v1, 8);
            if (call.callGuest(8, kArcColor1e22f0, kAfterArcColor, {argIn64(a0, type2), argIn(a1, 0), argIn(a2, colors), argIn(a3, arcClutAt)})) return;
        }
    afterArcColor:
        if (call.callGuest(8, kPlayRooftopSparkySound, kAfterPlayRooftopSparkySound, {argIn64(a0, arcTo.full())})) return;
    afterPlayRooftopSparkySound:
        call.leave(v0, 0x500000);
        goto updateArcs;
    }
    {
        const uint32_t failedHandleOffset = spawnSlot << 2;
        const uint32_t handleTable = call.reg(t0) - 0x1ea0;
        // type: failedHandleAt GameBss 0x2160
        const uint32_t failedHandleAt = failedHandleOffset + handleTable;
        element<&GameBss::handle>(failedHandleAt) = 0xffffffffu;
    }
arcFailed:
    call.leave(v0, 0x500000);
updateArcs:
    {
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8;
        const uint32_t handleTableAt = call.reg(v0) - 0x1ea0;
        const uint32_t count_4fb9c8Minus1 = count_4fb9c8 - 1u;
        call.leave(v0, count_4fb9c8Minus1);
        call.leave(t1, count_4fb9c8);
        arcNumber = 1;
        noArc = 0xffffffffu;
        arcHandleTable = handleTableAt;
    }
updateArc:
    {
        const uint64_t updateSlot = call.reg64(v0) & 0x7ull;
        const uint32_t updateHandleOffset = static_cast<uint32_t>(updateSlot) << 2;
        updateClutAt = static_cast<uint32_t>(updateSlot) + clutOffsTable;
        const uint32_t updateHandleAt = updateHandleOffset + arcHandleTable;
        handle2 = element<&GameBss::handle>(updateHandleAt);
        const uint32_t nextArcCount = arcNumber + 1;
        colorsNext = arcColors + 0x20;
        call.leave(v0, updateHandleAt);
        call.leave(v1, handle2);
        call.leave(a0, handle2);
        call.leave(a1, updateClutAt);
        call.leave(a2, 0);
        call.leave(a3, 0);
        call.leave(t0, 0);
        arcNumber = nextArcCount;
        call.leave64(s2, updateSlot);
        call.leave(s4, colorsNext);
    }
    if (wide(handle2) != noArc.full())
    {
        {
            const uint64_t updateClutIndex = static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(updateClutAt)));
            const uint32_t updateClutOffset = static_cast<uint32_t>(updateClutIndex) << 2;
            const uint32_t colors2 = colorsNext + updateClutOffset;
            if (call.callGuest(8, kArcUpdate1e2670, kAfterArcUpdate, {argIn(a1, colors2)})) return;
        }
    afterArcUpdate:
        call.leave(t1, sdata->count_4fb9c8);
    }
    moreArcs = static_cast<int64_t>(arcNumber.full()) < 8;
    if (moreArcs.full() != 0)
    {
        call.leave(v0, call.reg(t1) - arcNumber);
        if (call.checkpoint(32, kUpdateArc)) return;
        goto updateArc;
    }
    call.leave64(ra, as<RoofTopUpdateFrame>(call.sp())->savedRa);
    secondConstPage.setFull(as<RoofTopUpdateFrame>(call.sp())->savedFp);
    clutOffsBase.setFull(as<RoofTopUpdateFrame>(call.sp())->savedS7);
    firstConstPage.setFull(as<RoofTopUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<RoofTopUpdateFrame>(call.sp())->savedS5);
    call.leave64(s4, as<RoofTopUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<RoofTopUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<RoofTopUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<RoofTopUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<RoofTopUpdateFrame>(call.sp())->savedS0);
    f[22] = as<RoofTopUpdateFrame>(call.sp())->savedF22;
    f[21] = as<RoofTopUpdateFrame>(call.sp())->savedF21;
    f[20] = as<RoofTopUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x160);
    return;
}
TMB_RESUMES(0x15ca70, 0x15cafcu, 0x15cb38u, 0x15cb54u, 0x15cb5cu, 0x15cb98u, 0x15cba0u, 0x15cbb4u, 0x15cbc8u, 0x15cbe0u, 0x15cc00u, 0x15cc20u, 0x15cc38u, 0x15cc50u, 0x15cc68u, 0x15cc74u, 0x15cc88u, 0x15cca0u, 0x15ccb0u, 0x15ccc8u, 0x15cce8u, 0x15cd08u, 0x15cd20u, 0x15cd38u, 0x15cd50u, 0x15cd5cu, 0x15cd70u, 0x15cd88u, 0x15cdb4u, 0x15cde0u, 0x15cdf8u, 0x15ce14u, 0x15ce34u, 0x15ce4cu, 0x15ce64u, 0x15ce7cu, 0x15ce88u, 0x15ce9cu, 0x15ceb4u, 0x15cec0u, 0x15ceecu, 0x15cf04u, 0x15cf20u, 0x15cf40u, 0x15cf58u, 0x15cf70u, 0x15cf88u, 0x15cf94u, 0x15cfacu, 0x15cfc4u, 0x15cff8u, 0x15d010u, 0x15d02cu, 0x15d050u, 0x15d068u, 0x15d0c4u, 0x15d100u, 0x15d11cu, 0x15d124u, 0x15d160u, 0x15d168u, 0x15d17cu, 0x15d190u, 0x15d1a8u, 0x15d1c8u, 0x15d1e8u, 0x15d200u, 0x15d218u, 0x15d230u, 0x15d23cu, 0x15d250u, 0x15d268u, 0x15d278u, 0x15d290u, 0x15d2b0u, 0x15d2d0u, 0x15d2e8u, 0x15d300u, 0x15d318u, 0x15d324u, 0x15d338u, 0x15d350u, 0x15d37cu, 0x15d3a8u, 0x15d3c0u, 0x15d3d8u, 0x15d3f8u, 0x15d410u, 0x15d428u, 0x15d440u, 0x15d44cu, 0x15d460u, 0x15d478u, 0x15d484u, 0x15d4b0u, 0x15d4c8u, 0x15d4e4u, 0x15d504u, 0x15d51cu, 0x15d534u, 0x15d54cu, 0x15d558u, 0x15d570u, 0x15d588u, 0x15d5c4u, 0x15d5c8u, 0x15d5d0u, 0x15d5ecu, 0x15d614u, 0x15d62cu, 0x15d670u, 0x15d6acu, 0x15d6c8u, 0x15d6d0u, 0x15d708u, 0x15d710u, 0x15d724u, 0x15d738u, 0x15d750u, 0x15d770u, 0x15d790u, 0x15d7a8u, 0x15d7c0u, 0x15d7d8u, 0x15d7e4u, 0x15d7f8u, 0x15d810u, 0x15d820u, 0x15d838u, 0x15d858u, 0x15d878u, 0x15d890u, 0x15d8a8u, 0x15d8c0u, 0x15d8ccu, 0x15d8e0u, 0x15d8f8u, 0x15d924u, 0x15d950u, 0x15d968u, 0x15d984u, 0x15d9a4u, 0x15d9bcu, 0x15d9d4u, 0x15d9ecu, 0x15d9f8u, 0x15da0cu, 0x15da24u, 0x15da30u, 0x15da5cu, 0x15da74u, 0x15da90u, 0x15dab0u, 0x15dac8u, 0x15dae0u, 0x15daf8u, 0x15db04u, 0x15db1cu, 0x15db34u, 0x15db70u, 0x15db78u, 0x15db80u, 0x15db9cu, 0x15dbc4u, 0x15dbdcu, 0x15dbf8u, 0x15dc10u, 0x15dc3cu, 0x15dc58u, 0x15dcbcu, 0x15dcd0u, 0x15dcd8u, 0x15dcfcu, 0x15dd04u, 0x15dd38u, 0x15dd78u);
TMB_WAITS(0x15ca70);
