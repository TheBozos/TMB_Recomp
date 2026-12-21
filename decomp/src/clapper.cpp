// TMB decompilation: clapper. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "frames/clapper.h"
#include "records/TakeHitDat.h"
#include "records/Clappers.h"
#include "records/HdResult.h"
#include "records/Vehicle.h"
#include "records/AnimHandle.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::Clappers;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::AnimHandle;

// void Clappers::InitBefore(void): clears +0x40, +0x4c and +0x58, then the four words +0x2c down to +0x20, then +0x3c
// down to +0x30. v0 / a0 the word, v1 the count down (3 to -1), a1 this + 0x30.
TMB_ROUTINE(0x1151d8, "InitBefore__8Clappers", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kFirst = 0x1151f0, kSecond = 0x115218
    };
    const RegVar cameraCursor{call, v0}; // v0, role 1
    const RegVar slotsLeft{call, v1}; // v1, role 1,2,3,4
    const RegVar hitCursor{call, a0}; // a0, role 1
    const RegVar hitBase{call, a1}; // a1, role 1
    switch (call.from)
    {
    case 0:
    {
        const uint32_t self = call.reg(a0);
        as<Clappers>(self)->anim1[0].charInstance = 0;
        slotsLeft = 3;
        as<Clappers>(self)->anim2[0].charInstance = 0;
        hitBase = self + 0x30;
        as<Clappers>(self)->stage = 0;
        cameraCursor = self + 0x2c;
        break;
    }
    case kFirst:
        break;
    case kSecond:
        goto second;
    default:
        return;
    }
    for (;;)
    {
        element<&Clappers::cameraSlots>(cameraCursor) = 0;
        slotsLeft = slotsLeft - 1;
        call.leave(v0, cameraCursor - 4);
        if (static_cast<int64_t>(slotsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kFirst))
            return;
    }
    hitCursor = hitBase + 0xc;
    slotsLeft = 3;
second:
    for (;;)
    {
        call.write<uint32_t>(hitCursor, 0);
        slotsLeft = slotsLeft - 1;
        call.leave(a0, hitCursor - 4);
        if (static_cast<int64_t>(slotsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kSecond))
            return;
    }
}
TMB_RESUMES(0x1151d8, 0x1151f0u, 0x115218u);

// void Clappers::ClapperClearHits(void): clears +0x80, +0x78 and +0x7c.
TMB_ROUTINE(0x115490, "ClapperClearHits__8Clappers", leaf, none)
{
    const uint32_t clappers = call.arg(0);
    const uint32_t self = clappers;
    as<Clappers>(self)->closed = 0;
    as<Clappers>(self)->side1Pressed = 0;
    as<Clappers>(self)->side2Pressed = 0;
}
TMB_WAITS(0x115490);
// void Clappers::Init(void): sets up the level's clapper by the game's level (+0x1b3db0). Level 7: ids 0x2776/0x2775
// (+0x70/+0x74), points (-185, 0, 40) at +0 and (195, 0, 40) at +0x10, sides +0x5c/+0x60/+0x64/+0x68 = 0, -1, 0, 1,
// animations 0x13ed frames 10 and 11 (handles +0x40, +0x4c). Levels 1 and 19: ids 0x2719/0x271a, points (-448, -770,
// 50) and (-111, -432, 50), sides 0.707/-0.707, animations 0x13ec frames 1 and 2. Other levels: no clapper (+0x40 =
// +0x4c = 0). With both handles the first is set to frame 0, reset and started, the timer +0x6c = 120 and the stage
// +0x58 = 1; else stage 0. Finally the vehicle slots +0x20..+0x2c and +0x30..+0x3c are cleared. f20/f21 saved at
// sp+0x30/sp+0x38.
TMB_ROUTINE(0x115240, "Init__8Clappers", calls, none)
{
    uint32_t side2Y;
    uint32_t side2X;
    uint32_t charInstance;
    uint32_t level;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationSetToFrame = 0x1bdf90, kAnimationResetSpeed = 0x1be3a0, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x1152d0, kAfterMathfSetFVector2 = 0x1152ec, kAfterAnimationGetHandle1 = 0x115318, kAfterAnimationGetHandle2 = 0x11532c, kAfterMathfSetFVector3 = 0x115368, kAfterMathfSetFVector4 = 0x115384, kAfterAnimationGetHandle3 = 0x1153b8, kAfterAnimationGetHandle4 = 0x1153cc, kAfterAnimationSetToFrame = 0x115400, kAfterAnimationResetSpeed = 0x115408, kAfterAnimationStart = 0x115414, kClearCamera = 0x115430, kClearHit = 0x115458
    };
    const RegVar slotsLeft{call, v0}; // v0, role 21,22,23,24
    const RegVar levelNumber{call, v1}; // v1, role 1
    const RegVar cameraCursor{call, v1}; // v1, role 15
    const RegVar hitCursor{call, a0}; // a0, role 16,17
    const RegVar clappers{call, s0}; // s0, role 1
    const RegVar secondAnimSlot{call, s1}; // s1, role 1,2,3
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &vecY = f[13]; // f13
    uint32_t &vecZ = f[14]; // f14
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterAnimationGetHandle3:
        goto afterAnimationGetHandle3;
    case kAfterAnimationGetHandle4:
        goto afterAnimationGetHandle4;
    case kAfterAnimationSetToFrame:
        goto afterAnimationSetToFrame;
    case kAfterAnimationResetSpeed:
        goto afterAnimationResetSpeed;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    case kClearCamera:
        goto clearCamera;
    case kClearHit:
        goto clearHit;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    // type: a0 Clappers
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHi = game + 0x1b0000u;
        const uint64_t clappersArg = call.reg64(a0);
        as<ClappersInitFrame>(call.sp())->savedF21 = f[21];
        as<ClappersInitFrame>(call.sp())->savedF20 = f[20];
        level = fieldAt<&TheGame::level>(gameHi + 0x3db0);
        const uint32_t levelBelow8 = static_cast<int64_t>(wide(level)) < 8;
        call.leave(v0, levelBelow8);
        levelNumber = level;
        call.leave(a0, 7);
        clappers.setFull(clappersArg);
        self = clappers;
    }
    if (wide(level) == 7ull)
        goto level7;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (!c)
        {
            if (levelNumber.full() == 1ull)
                goto level1;
            as<Clappers>(self)->anim1[0].charInstance = 0;
            goto noClapper;
        }
    }
    call.leave(v0, 0x13);
    if (levelNumber.full() != 0x13ull)
    {
        as<Clappers>(self)->anim1[0].charInstance = 0;
        goto noClapper;
    }
level1:
    {
        f[20] = 0x42480000u;
        f[12] = 0xc3e00000u;
        vecY = 0xc4408000u; // -770.0f
        const uint64_t vector3 = clappers.full();
        fieldAt<&Clappers::hitId1>(self + 0x70) = 0x2719u;
        vecZ = 0x42480000u;
        fieldAt<&Clappers::hitId2>(self + 0x74) = 0x271au;
        const uint32_t secondAnim = self + 0x4c;
        call.leave(at, 0xc3e00000u);
        call.leave(v0, 0x2719);
        call.leave(v1, 0x271a);
        call.leave64(a0, vector3);
        secondAnimSlot = secondAnim;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    {
        f[12] = 0xc2de0000u;
        vecZ = f[20];
        vecY = 0xc3d80000u;
        const uint32_t vector = self + 0x10;
        call.leave(at, 0xc3d80000u);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector2:
    side2Y = 0x3f34fdf4u; // 0.707f
    f[1] = side2Y;
    call.leave(a0, self + 0x40);
    side2X = 0xbf34fdf4u; // -0.707f
    f[0] = side2X;
    call.leave(a1, 0x13ec);
    fieldAt<&Clappers::side2Y>(self + 0x68) = side2Y;
    call.leave(a2, 0);
    fieldAt<&Clappers::side2X>(self + 0x64) = side2X;
    call.leave(a3, 1);
    fieldAt<&Clappers::side1X>(self + 0x5c) = side2Y;
    fieldAt<&Clappers::side1Y>(self + 0x60) = side2X;
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn64(a0, secondAnimSlot.full()), argIn(a1, 0x13ec), argIn(a2, 0), argIn(a3, 2)})) return;
afterAnimationGetHandle2:
    call.leave(v0, fieldAt<&AnimHandle::charInstance>(self + 0x40));
    goto start;
level7:
    {
        f[20] = 0;
        f[21] = 0x42200000u;
        f[12] = 0xc3390000u;
        const uint64_t vector4 = clappers.full();
        as<Clappers>(self)->hitId1 = 0x2776u;
        vecY = 0u;
        as<Clappers>(self)->hitId2 = 0x2775u;
        vecZ = 0x42200000u;
        call.leave(at, 0xc3390000u);
        call.leave(v0, 0x2776);
        call.leave(v1, 0x2775);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3, {argIn64(a0, vector4)})) return;
    }
afterMathfSetFVector3:
    {
        const uint32_t secondAnim2 = self + 0x4c;
        f[12] = 0x43430000u;
        vecZ = f[21];
        const uint32_t vector2 = self + 0x10;
        vecY = f[20];
        call.leave(at, 0x43430000);
        call.leave(a0, vector2);
        secondAnimSlot = secondAnim2;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    {
        f[1] = 0xbf800000u;
        const uint32_t animHandle = self + 0x40;
        f[0] = 0x3f800000u;
        as<Clappers>(self)->side2X = f[20];
        as<Clappers>(self)->side1X = f[20];
        as<Clappers>(self)->side1Y = 0xbf800000u;
        as<Clappers>(self)->side2Y = 0x3f800000u;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3, {argIn(a0, animHandle), argIn(a1, 0x13ed), argIn(a2, 0), argIn(a3, 0xa)})) return;
    }
afterAnimationGetHandle3:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle4, {argIn64(a0, secondAnimSlot.full()), argIn(a1, 0x13ed), argIn(a2, 0), argIn(a3, 0xb)})) return;
afterAnimationGetHandle4:
    call.leave(v0, as<Clappers>(self)->anim1[0].charInstance);
    goto start;
noClapper:
    secondAnimSlot = self + 0x4c;
    as<Clappers>(self)->anim2[0].charInstance = 0;
    call.leave(v0, as<Clappers>(self)->anim1[0].charInstance);
start:
    if (call.reg64(v0) == 0)
    {
        as<Clappers>(self)->stage = 0;
    }
    else
    {
        charInstance = fieldAt<&AnimHandle::charInstance>(self + 0x4c);
        call.leave(v0, charInstance);
        if (wide(charInstance) == 0)
        {
            as<Clappers>(self)->stage = 0;
            goto clearSlots;
        }
        f[12] = 0;
        if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame, {argIn64(a0, secondAnimSlot.full())})) return;
    afterAnimationSetToFrame:
        if (call.callGuest(8, kAnimationResetSpeed, kAfterAnimationResetSpeed, {argIn64(a0, secondAnimSlot.full())})) return;
    afterAnimationResetSpeed:
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn64(a0, secondAnimSlot.full()), argIn(a1, 1)})) return;
    afterAnimationStart:
        {
            fieldAt<&Clappers::timer>(self + 0x6c) = 0x78u;
            fieldAt<&Clappers::stage>(self + 0x58) = 1u;
        }
    }
clearSlots:
    cameraCursor = self + 0x2c;
    hitCursor = self + 0x30;
    slotsLeft = 3;
    while (true)
    {
clearCamera:
        element<&Clappers::cameraSlots>(cameraCursor) = 0;
        slotsLeft = slotsLeft - 0x1;
        call.leave(v1, cameraCursor - 0x4);
        if (static_cast<int64_t>(slotsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearCamera)) return;
    }
    hitCursor = hitCursor + 0xc;
    slotsLeft = 3;
    while (true)
    {
clearHit:
        element<&Clappers::hitSlots>(hitCursor) = 0;
        slotsLeft = slotsLeft - 0x1;
        call.leave(a0, hitCursor - 0x4);
        if (static_cast<int64_t>(slotsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearHit)) return;
    }
    call.leave64(ra, as<ClappersInitFrame>(call.sp())->savedRa);
    call.leave64(s1, as<ClappersInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ClappersInitFrame>(call.sp())->savedS0);
    f[21] = as<ClappersInitFrame>(call.sp())->savedF21;
    f[20] = as<ClappersInitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x115240, 0x1152d0u, 0x1152ecu, 0x115318u, 0x11532cu, 0x115368u, 0x115384u, 0x1153b8u, 0x1153ccu, 0x115400u, 0x115408u, 0x115414u, 0x115430u, 0x115458u);
TMB_WAITS(0x115240);

// void Clappers::ClapperCheck(void): steps the clapper by its stage +0x58 (1..6, table 0x4e4ce0). 1: the timer +0x6c
// counts down by the frames (timerGetFieldsLastFrame); while it runs the cameras held at +0x20.. are given back
// (reattachCamera(game, slot)) and the hit vehicles (+0x30..) released (their +0x480 cleared); at 0 animation +0x40
// restarts, timer 120, stage 2 and the clap sound plays (tail call playClapperSound). 2: when +0x40 stops, stage 3
// with 60 frames. 3: at the timer's end animation +0x4c starts, timer 180, stage 4 and clapperClearHits (tail). 4:
// when +0x4c stops, stage 1 with 180. 5: at the timer's end +0x4c starts, timer 0, stage 6. 6: when +0x4c stops,
// stage 1 with 180 and the hit vehicles released.
TMB_ROUTINE(0x1154a0, "ClapperCheck__8Clappers", calls, none)
{
    uint32_t cameraSlots;
    uint32_t hitSlots;
    uint32_t clapperCheckJumps;
    uint32_t slotBelow4;
    uint32_t stageMinus1Below6;
    uint32_t timerLeft;
    uint32_t timerLeft2;
    uint32_t timerLeft3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kClapperClearHits = 0x115490, kReattachCamera = 0x115b28, kPlayClapperSound = 0x17d988, kAnimationStart = 0x1bde30, kAnimationResetSpeed = 0x1be3a0, kAnimationIsRunning = 0x1be660, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterTimerGetFieldsLastFrame1 = 0x1154ec, kAfterAnimationResetSpeed = 0x115508, kAfterAnimationStart1 = 0x115514, kAfterReattachCamera = 0x11555c, kAfterAnimationIsRunning1 = 0x1155a4, kAfterTimerGetFieldsLastFrame2 = 0x1155c0, kAfterAnimationStart2 = 0x1155dc, kAfterAnimationIsRunning2 = 0x115610, kAfterTimerGetFieldsLastFrame3 = 0x115634, kAfterAnimationStart3 = 0x115650, kAfterAnimationIsRunning3 = 0x115668, kNextCamera = 0x115548, kNextHit = 0x115578, kReleaseHit = 0x115688
    };
    const RegVar tablePage{call, v0}; // v0, role 1
    const RegVar fieldsLastFrame{call, v0}; // v0, role 4,15,21
    const RegVar animRunning{call, v0}; // v0, role 13,19,24
    const RegVar trappedVehicle{call, v0}; // v0, role 25
    const RegVar stageIndex{call, a0}; // a0, role 1
    const RegVar hitSlotCursor{call, a0}; // a0, role 10,21
    const RegVar clapAnim{call, s0}; // s0, role 1
    const RegVar cameraSlotAt{call, s0}; // s0, role 2,3
    const RegVar cameraIndex{call, s1}; // s1, role 1,2
    const RegVar hitsLeft{call, s1}; // s1, role 3,4,5,6
    const RegVar clappers{call, s2}; // s2, role 1
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldsLastFrame1:
        goto afterTimerGetFieldsLastFrame1;
    case kAfterAnimationResetSpeed:
        goto afterAnimationResetSpeed;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kNextCamera:
        goto nextCamera;
    case kAfterReattachCamera:
        goto afterReattachCamera;
    case kNextHit:
        goto nextHit;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterTimerGetFieldsLastFrame2:
        goto afterTimerGetFieldsLastFrame2;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterTimerGetFieldsLastFrame3:
        goto afterTimerGetFieldsLastFrame3;
    case kAfterAnimationStart3:
        goto afterAnimationStart3;
    case kAfterAnimationIsRunning3:
        goto afterAnimationIsRunning3;
    case kReleaseHit:
        goto releaseHit;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
    // type: a0 Clappers
    {
        const uint64_t clappersArg = call.reg64(a0);
        const uint32_t stage = fieldAt<&Clappers::stage>(static_cast<uint32_t>(clappersArg) + 0x58);
        const uint32_t stageMinus1 = stage - 0x1;
        stageMinus1Below6 = wide(stageMinus1) < 0x6ull;
        tablePage = 0x4e0000;
        call.leave(v1, stageMinus1Below6);
        stageIndex = stageMinus1;
        clappers.setFull(clappersArg);
    }
    if (wide(stageMinus1Below6) == 0)
        goto done;
    {
        const uint32_t stageOffset = stageIndex << 2;
        const uint32_t jumpTable = tablePage + 0x4ce0;
        const uint32_t jumpAt = stageOffset + jumpTable;
        clapperCheckJumps = element<&GameConst::clapperCheckJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, clapperCheckJumps);
    }
    {
        const uint32_t target = clapperCheckJumps;
        switch (target) { case 0x1154e4: goto stage1; case 0x11559c: goto stage2; case 0x1155b8: goto stage3; case 0x115608: goto stage4; case 0x11562c: goto stage5; case 0x115660: goto stage6; default: break; }
        call.jumpGuest(target);
        return;
    }
stage1:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame1)) return;
afterTimerGetFieldsLastFrame1:
    {
        const uint32_t timer = fieldAt<&Clappers::timer>(clappers + 0x6c);
        timerLeft = timer - fieldsLastFrame;
        fieldAt<&Clappers::timer>(clappers + 0x6c) = timerLeft;
        call.leave(v1, timerLeft);
    }
    if (static_cast<int64_t>(wide(timerLeft)) <= 0)
    {
        clapAnim = clappers + 0x40;
        if (call.callGuest(8, kAnimationResetSpeed, kAfterAnimationResetSpeed, {argIn64(a0, clapAnim.full())})) return;
    afterAnimationResetSpeed:
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn64(a0, clapAnim.full()), argIn(a1, 1)})) return;
    afterAnimationStart1:
        {
            fieldAt<&Clappers::timer>(clappers + 0x6c) = 0x78u;
            fieldAt<&Clappers::stage>(clappers + 0x58) = 2u;
            call.leave(v0, 0x78);
            call.leave(v1, 2);
        }
        finish();
        call.jumpGuest(kPlayClapperSound);
        return;
    }
    cameraSlotAt = clappers + 0x20;
    cameraIndex = 0;
    call.leave(s2, clappers + 0x30);
    while (true)
    {
nextCamera:
        cameraSlots = element<&Clappers::cameraSlots>(cameraSlotAt);
        call.leave(v0, cameraSlots);
        call.leave(a0, sdata->game);
        if (wide(cameraSlots) != 0)
        {
            if (call.callGuest(8, kReattachCamera, kAfterReattachCamera, {argIn64(a1, cameraIndex.full())})) return;
        afterReattachCamera:
            element<&Clappers::cameraSlots>(cameraSlotAt) = 0;
        }
        {
            const uint32_t nextSlot = cameraIndex + 1;
            slotBelow4 = static_cast<int64_t>(wide(nextSlot)) < 4;
            const uint32_t nextSlotAt = cameraSlotAt + 4;
            call.leave(v0, slotBelow4);
            cameraSlotAt = nextSlotAt;
            cameraIndex = nextSlot;
        }
        if (wide(slotBelow4) == 0)
            break;
        if (call.checkpoint(32, kNextCamera)) return;
    }
    hitSlotCursor.setFull(call.reg64(s2));
    hitsLeft = 3;
    while (true)
    {
nextHit:
        hitSlots = element<&Clappers::hitSlots>(hitSlotCursor);
        call.leave(v0, hitSlots);
        hitsLeft = hitsLeft - 0x1;
        if (wide(hitSlots) != 0)
        {
            // type: v0 Vehicle
            as<Vehicle>(hitSlots)->caughtInTrapByte = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
            element<&Clappers::hitSlots>(hitSlotCursor) = 0;
        }
        call.leave(a0, hitSlotCursor + 4);
        if (static_cast<int64_t>(hitsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kNextHit)) return;
    }
    call.leave64(ra, as<ClappersClapperCheckFrame>(call.sp())->savedRa);
    goto running;
stage2:
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1, {argIn(a0, call.reg(s2) + 0x40)})) return;
afterAnimationIsRunning1:
    call.leave64(ra, as<ClappersClapperCheckFrame>(call.sp())->savedRa);
    if (animRunning.full() != 0)
        goto running;
    call.leave(v1, 3);
    call.leave(v0, 0x3c);
    goto setStage;
stage3:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame2)) return;
afterTimerGetFieldsLastFrame2:
    {
        const uint32_t timer2 = fieldAt<&Clappers::timer>(call.reg(s2) + 0x6c);
        timerLeft2 = timer2 - fieldsLastFrame;
        fieldAt<&Clappers::timer>(call.reg(s2) + 0x6c) = timerLeft2;
        call.leave(v1, timerLeft2);
    }
    if (static_cast<int64_t>(wide(timerLeft2)) > 0)
        goto done;
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn(a0, call.reg(s2) + 0x4c), argIn(a1, 1)})) return;
afterAnimationStart2:
    {
        fieldAt<&Clappers::timer>(call.reg(s2) + 0x6c) = 0xb4u;
        const uint64_t clappersArg2 = call.reg64(s2);
        fieldAt<&Clappers::stage>(call.reg(s2) + 0x58) = 4u;
        call.leave(v0, 0xb4);
        call.leave(v1, 4);
        call.leave64(a0, clappersArg2);
    }
    finish();
    call.jumpGuest(kClapperClearHits);
    return;
stage4:
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2, {argIn(a0, call.reg(s2) + 0x4c)})) return;
afterAnimationIsRunning2:
    call.leave64(ra, as<ClappersClapperCheckFrame>(call.sp())->savedRa);
    if (animRunning.full() != 0)
        goto running;
    call.leave(v1, 1);
    call.leave(v0, 0xb4);
setStage:
    fieldAt<&Clappers::timer>(call.reg(s2) + 0x6c) = call.reg(v0);
    fieldAt<&Clappers::stage>(call.reg(s2) + 0x58) = call.reg(v1);
    goto done;
stage5:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame3)) return;
afterTimerGetFieldsLastFrame3:
    {
        const uint32_t timerSaved = call.read<uint32_t>(call.reg(s2) + 0x6c);
        timerLeft3 = timerSaved - fieldsLastFrame;
        call.write<uint32_t>(call.reg(s2) + 0x6c, timerLeft3);
        call.leave(v1, timerLeft3);
    }
    if (static_cast<int64_t>(wide(timerLeft3)) > 0)
        goto done;
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart3, {argIn(a0, call.reg(s2) + 0x4c), argIn(a1, 1)})) return;
afterAnimationStart3:
    call.leave(v0, 6);
    call.write<uint32_t>(call.reg(s2) + 0x6c, 0);
    call.write<uint32_t>(call.reg(s2) + 0x58, 6u);
    goto done;
stage6:
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning3, {argIn(a0, call.reg(s2) + 0x4c)})) return;
afterAnimationIsRunning3:
    call.leave64(ra, as<ClappersClapperCheckFrame>(call.sp())->savedRa);
    if (animRunning.full() != 0)
        goto running;
    {
        call.write<uint32_t>(call.reg(s2) + 0x58, 1u);
        const uint32_t hitSlotsAt = call.reg(s2) + 0x30;
        call.write<uint32_t>(call.reg(s2) + 0x6c, 0xb4u);
        call.leave(v1, 0xb4);
        hitSlotCursor = hitSlotsAt;
        hitsLeft = 3;
    }
    while (true)
    {
releaseHit:
        trappedVehicle = call.read<uint32_t>(hitSlotCursor);
        hitsLeft = hitsLeft - 0x1;
        if (trappedVehicle.full() != 0)
        {
            // type: v0 Vehicle
            as<Vehicle>(trappedVehicle)->caughtInTrapByte = std::bit_cast<int8_t>(static_cast<uint8_t>(0));
            call.write<uint32_t>(hitSlotCursor, 0);
        }
        call.leave(a0, hitSlotCursor + 4);
        if (static_cast<int64_t>(hitsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kReleaseHit)) return;
    }
done:
    call.leave64(ra, as<ClappersClapperCheckFrame>(call.sp())->savedRa);
running:
    call.leave64(s2, as<ClappersClapperCheckFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ClappersClapperCheckFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ClappersClapperCheckFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1154a0, 0x1154ecu, 0x115508u, 0x115514u, 0x115548u, 0x11555cu, 0x115578u, 0x1155a4u, 0x1155c0u, 0x1155dcu, 0x115610u, 0x115634u, 0x115650u, 0x115668u, 0x115688u);
TMB_WAITS(0x1154a0);

// int Clappers::ClapperHit(_hdResult *hit, Vehicle *car): a collision with the clapper. Not while closed (+0x80) or
// past stage 1, and only for hits flat enough (|normal z +0x18| < 0.3). On the first side (hit id u16 +0x2e = +0x70)
// the distance |dx| + |dy| from the side point (+0x5c, +0x60), in doubles (fptodp/dpcmp/dpsub/dpadd), below 0.1
// (0x4e4cf8) closes it (clapperClearHits, +0x78 = +0x7c = 0, +0x80 = 1); else +0x7c = 1 in stages 3 and 5, or the
// animation +0x40 is slowed to 0.3, and +0x78 = 1. The other side (+0x64, +0x68; 0x4e4d00) sets +0x78 in stages
// 3 and 5, else slows to 0.1, and +0x7c = 1. Returns 1 when it counted the hit, else 0. f20/f21 saved at
// sp+0x70/sp+0x78.
TMB_ROUTINE(0x1156c0, "ClapperHit__8ClappersP9_hdResultP7Vehicle", calls, none)
{
    uint32_t normalZ;
    uint32_t c0_3;
    uint32_t surface;
    uint32_t hitId1;
    uint32_t closed2;
    uint32_t stageBelow2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kClapperClearHits = 0x115490, kAnimationSetSpeed = 0x1be2e0, kDpadd = 0x217f58, kDpsub = 0x217fb0, kDpcmp = 0x218540, kFptodp = 0x219b38, kAfterFptodp1 = 0x115750, kAfterDpcmp1 = 0x115760, kAfterDpsub1 = 0x115770, kAfterFptodp2 = 0x11577c, kAfterDpcmp2 = 0x11578c, kAfterDpsub2 = 0x1157a0, kAfterDpadd1 = 0x1157b0, kAfterDpcmp3 = 0x1157c0, kAfterAnimationSetSpeed1 = 0x1157ec, kAfterFptodp3 = 0x115818, kAfterDpcmp4 = 0x115828, kAfterDpsub3 = 0x115838, kAfterFptodp4 = 0x115844, kAfterDpcmp5 = 0x115854, kAfterDpsub4 = 0x115868, kAfterDpadd2 = 0x115878, kAfterDpcmp6 = 0x115888, kAfterAnimationSetSpeed2 = 0x1158b8, kAfterClearHits = 0x1158d0
    };
    const RegVar sideDeltaDouble{call, s0}; // s0, role 1,3
    const RegVar clapStage{call, s3}; // s3, role 1
    const RegVar cmpResult{call, v0}; // v0, role 6,9,12,19,22,25
    const RegVar hitResult{call, a1}; // a1, role 0
    const RegVar clapperSet{call, s1}; // s1, role 1
    uint32_t clappersSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absNormalZ = f[0]; // f0, role 1
    uint32_t &hitX = f[2]; // f2
    uint32_t &sideDeltaY = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterDpcmp1:
        goto afterDpcmp1;
    case kAfterDpsub1:
        goto afterDpsub1;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpcmp2:
        goto afterDpcmp2;
    case kAfterDpsub2:
        goto afterDpsub2;
    case kAfterDpadd1:
        goto afterDpadd1;
    case kAfterDpcmp3:
        goto afterDpcmp3;
    case kAfterAnimationSetSpeed1:
        goto afterAnimationSetSpeed1;
    case kAfterFptodp3:
        goto afterFptodp3;
    case kAfterDpcmp4:
        goto afterDpcmp4;
    case kAfterDpsub3:
        goto afterDpsub3;
    case kAfterFptodp4:
        goto afterFptodp4;
    case kAfterDpcmp5:
        goto afterDpcmp5;
    case kAfterDpsub4:
        goto afterDpsub4;
    case kAfterDpadd2:
        goto afterDpadd2;
    case kAfterDpcmp6:
        goto afterDpcmp6;
    case kAfterAnimationSetSpeed2:
        goto afterAnimationSetSpeed2;
    case kAfterClearHits:
        goto afterClearHits;
    default:
        return;
    }
    call.open64(0x80, {{s5, 0x50}, {s1, 0x10}, {ra, 0x60}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    // type: a0 Clappers
    {
        const uint64_t clappers = call.reg64(a0);
        as<ClappersClapperHitFrame>(call.sp())->savedF21 = f[21];
        as<ClappersClapperHitFrame>(call.sp())->savedF20 = f[20];
        closed2 = as<Clappers>(static_cast<uint32_t>(clappers))->closed;
        call.leave(v0, closed2);
        clapperSet.setFull(clappers);
        clappersSaved = clapperSet;
        call.leave(s5, 0);
    }
    if (wide(closed2) != 0)
        goto result;
    normalZ = as<HdResult>(hitResult)->normalZ;
    c0_3 = 0x3e99999au; // 0.3f
    f[21] = c0_3;
    absNormalZ = normalZ & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absNormalZ, c0_3));
    call.move(v0, s5);
    if (!bozo::fcond(ctx))
        goto done;
    {
        const uint32_t stage = as<Clappers>(clappersSaved)->stage;
        stageBelow2 = static_cast<int64_t>(wide(stage)) < 2;
        call.leave(v0, stageBelow2);
        clapStage = stage;
        call.leave(s4, stage);
    }
    if (wide(stageBelow2) != 0)
        goto result;
    surface = as<HdResult>(hitResult)->surface;
    call.leave(v1, surface);
    hitId1 = as<Clappers>(clappersSaved)->hitId1;
    call.leave(v0, hitId1);
    hitX = as<HdResult>(hitResult)->normalX;
    if (wide(surface) != wide(hitId1))
        goto otherSide;
    call.leave(s4, 0);
    {
        const uint32_t side1X = as<Clappers>(clappersSaved)->side1X;
        const uint32_t normalY = as<HdResult>(hitResult)->normalY;
        const uint32_t side1Y = as<Clappers>(clappersSaved)->side1Y;
        const uint32_t side1DeltaX = bozo::fsub(ctx, hitX, side1X);
        const uint32_t side1DeltaY = bozo::fsub(ctx, normalY, side1Y);
        f[0] = side1Y;
        f[1] = normalY;
        f[12] = side1DeltaX;
        sideDeltaY = side1DeltaY;
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    call.move(s2, v0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp1, {argIn64(a1, call.reg64(s4)), argIn64(a0, call.reg64(s2))})) return;
afterDpcmp1:
    call.move(a1, s2);
    if (static_cast<int64_t>(cmpResult.full()) < 0)
    {
        if (call.callGuest(8, kDpsub, kAfterDpsub1, {argIn64(a0, call.reg64(s4))})) return;
    afterDpsub1:
        call.move(s2, v0);
    }
    f[12] = sideDeltaY;
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    sideDeltaDouble.setFull(call.reg64(v0));
    if (call.callGuest(8, kDpcmp, kAfterDpcmp2, {argIn64(a1, call.reg64(s4)), argIn64(a0, sideDeltaDouble.full())})) return;
afterDpcmp2:
    if (static_cast<int64_t>(cmpResult.full()) >= 0)
    {
        call.move(a0, s2);
    }
    else
    {
        if (call.callGuest(8, kDpsub, kAfterDpsub2, {argIn64(a1, sideDeltaDouble.full()), argIn64(a0, call.reg64(s4))})) return;
    afterDpsub2:
        call.move(s0, v0);
        call.move(a0, s2);
    }
    if (call.callGuest(8, kDpadd, kAfterDpadd1, {argIn64(a1, call.reg64(s0))})) return;
afterDpadd1:
    {
        const uint64_t dblClapperSide1Limit = fieldAt<&GameConst::dblClapperSide1Limit>(0x4e0000u + 0x4cf8);
        const uint64_t lhs = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpcmp, kAfterDpcmp3, {argIn64(a0, lhs), argIn64(a1, dblClapperSide1Limit)})) return;
    }
afterDpcmp3:
    {
        const bool c = static_cast<int64_t>(cmpResult.full()) >= 0;
        call.leave(v0, 3);
        if (c)
            goto closed;
    }
    {
        const bool c = clapStage.full() == call.reg64(v0);
        call.leave(v0, 5);
        if (!c)
        {
            f[12] = f[21];
            if (clapStage.full() != 5ull)
                goto firstSlow;
        }
    }
    call.leave(v0, 1);
    as<Clappers>(clappersSaved)->side2Pressed = 1u;
    goto firstDone;
firstSlow:
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed1, {argIn(a0, clappersSaved + 0x40)})) return;
afterAnimationSetSpeed1:
    call.leave(v0, 1);
firstDone:
    call.leave(s5, 1);
    as<Clappers>(clappersSaved)->side1Pressed = call.reg(v0);
    goto result;
otherSide:
    // type: a1 HdResult
    call.leave(s3, 0);
    {
        const uint32_t side2X = as<Clappers>(clappersSaved)->side2X;
        const uint32_t normalY2 = as<HdResult>(call.reg(a1))->normalY;
        const uint32_t side2Y = as<Clappers>(clappersSaved)->side2Y;
        const uint32_t side2DeltaX = bozo::fsub(ctx, hitX, side2X);
        const uint32_t side2DeltaY = bozo::fsub(ctx, normalY2, side2Y);
        f[0] = side2Y;
        f[1] = normalY2;
        f[12] = side2DeltaX;
        sideDeltaY = side2DeltaY;
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp3)) return;
afterFptodp3:
    call.move(s2, v0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp4, {argIn64(a1, call.reg64(s3)), argIn64(a0, call.reg64(s2))})) return;
afterDpcmp4:
    call.move(a1, s2);
    if (static_cast<int64_t>(cmpResult.full()) < 0)
    {
        if (call.callGuest(8, kDpsub, kAfterDpsub3, {argIn64(a0, call.reg64(s3))})) return;
    afterDpsub3:
        call.move(s2, v0);
    }
    f[12] = sideDeltaY;
    if (call.callGuest(8, kFptodp, kAfterFptodp4)) return;
afterFptodp4:
    sideDeltaDouble.setFull(call.reg64(v0));
    if (call.callGuest(8, kDpcmp, kAfterDpcmp5, {argIn64(a1, call.reg64(s3)), argIn64(a0, sideDeltaDouble.full())})) return;
afterDpcmp5:
    if (static_cast<int64_t>(cmpResult.full()) >= 0)
    {
        call.move(a0, s2);
    }
    else
    {
        if (call.callGuest(8, kDpsub, kAfterDpsub4, {argIn64(a1, sideDeltaDouble.full()), argIn64(a0, call.reg64(s3))})) return;
    afterDpsub4:
        call.move(s0, v0);
        call.move(a0, s2);
    }
    if (call.callGuest(8, kDpadd, kAfterDpadd2, {argIn64(a1, call.reg64(s0))})) return;
afterDpadd2:
    {
        const uint64_t dblClapperSide2Limit = fieldAt<&GameConst::dblClapperSide2Limit>(0x4e0000u + 0x4d00);
        const uint64_t lhs2 = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpcmp, kAfterDpcmp6, {argIn64(a0, lhs2), argIn64(a1, dblClapperSide2Limit)})) return;
    }
afterDpcmp6:
    {
        const bool c = static_cast<int64_t>(cmpResult.full()) >= 0;
        call.leave(v0, 3);
        if (c)
            goto closed;
    }
    {
        const bool c = call.reg64(s4) == call.reg64(v0);
        call.leave(v0, 5);
        if (!c)
        {
            if (call.reg64(s4) != 5ull)
                goto otherSlow;
        }
    }
    call.leave(v0, 1);
    as<Clappers>(clappersSaved)->side1Pressed = 1u;
    goto otherDone;
otherSlow:
    f[12] = 0x3dcccccdu; // 0.1f
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed2, {argIn(a0, clappersSaved + 0x40)})) return;
afterAnimationSetSpeed2:
    call.leave(v0, 1);
otherDone:
    call.leave(s5, 1);
    as<Clappers>(clappersSaved)->side2Pressed = call.reg(v0);
    goto result;
closed:
    if (call.callGuest(8, kClapperClearHits, kAfterClearHits, {argIn64(a0, clapperSet.full())})) return;
afterClearHits:
    as<Clappers>(clappersSaved)->side1Pressed = 0;
    as<Clappers>(clappersSaved)->closed = 1u;
    as<Clappers>(clappersSaved)->side2Pressed = 0;
result:
    call.move(v0, s5);
done:
    call.leave64(ra, as<ClappersClapperHitFrame>(call.sp())->savedRa);
    call.leave64(s5, as<ClappersClapperHitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ClappersClapperHitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ClappersClapperHitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ClappersClapperHitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ClappersClapperHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ClappersClapperHitFrame>(call.sp())->savedS0);
    f[21] = as<ClappersClapperHitFrame>(call.sp())->savedF21;
    f[20] = as<ClappersClapperHitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x1156c0, 0x115750u, 0x115760u, 0x115770u, 0x11577cu, 0x11578cu, 0x1157a0u, 0x1157b0u, 0x1157c0u, 0x1157ecu, 0x115818u, 0x115828u, 0x115838u, 0x115844u, 0x115854u, 0x115868u, 0x115878u, 0x115888u, 0x1158b8u, 0x1158d0u);
TMB_WAITS(0x1156c0);

// void Clappers::ClapperUpdate(Vehicle *car): the car in the clapper. Not when closed (+0x80); when both sides are
// pressed (+0x78, +0x7c) in stage 3 with +0x40 stopped the clapper goes to stage 5 with 120 frames. The car is put in
// the first free hit slot (+0x30..+0x3c) unless already there (its +0x480 = 1) and hit (initTakeHitInfo with the car
// +0x1d0; dispatchHit(interactives, car + 0x1a0, 15, id +0x70, car +0x20b0)). A car with a camera (+0x20bc) whose
// slot (+0x20 + 4 * car +0x20c0) is free has it taken (detachCamera with point +0 when its +0xe0 > 0, else +0x10).
// Then each hit slot holding the car stuns it (vehicleStunCar(car, 6)).
TMB_ROUTINE(0x115910, "ClapperUpdate__8ClappersP7Vehicle", calls, none)
{
    uint32_t orientationForwardWord;
    uint32_t side1Pressed;
    uint32_t side2Pressed;
    uint32_t stage;
    uint32_t hitSlots2;
    uint32_t hitSlotAt;
    uint32_t cameraSlots;
    uint32_t closed2;
    uint32_t slotCar;
    uint32_t slotBelow4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDetachCamera = 0x115b38, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kVehicleStunCar = 0x1af4b8, kAnimationIsRunning = 0x1be660, kAfterAnimationIsRunning = 0x115970, kAfterInitTakeHitInfo = 0x1159c8, kAfterDispatchHit = 0x1159e8, kAfterDetachCamera1 = 0x115aa8, kAfterDetachCamera2 = 0x115abc, kAfterVehicleStunCar = 0x115af4, kNextSlot = 0x115a08, kTakeSlot = 0x1159b4, kFreeSlot = 0x115a40, kNextStun = 0x115ad8
    };
    const RegVar animRunning{call, v0}; // v0, role 5
    const RegVar hitInfo{call, v0}; // v0, role 9
    const RegVar slotCursor{call, a0}; // a0, role 8
    const RegVar clapperSet{call, s0}; // s0, role 1
    const RegVar hitCar{call, s1}; // s1, role 1
    const RegVar carPosition{call, s4}; // s4
    const RegVar cameraSlotsAt{call, s5}; // s5
    uint32_t vehiclePosition = carPosition; // what s4 holds (a resume re-enters here)
    uint32_t cameraSlotBase = cameraSlotsAt; // what s5 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x80, {{s1, 0x10}, {s0, 0}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationIsRunning:
        goto afterAnimationIsRunning;
    case kTakeSlot:
        goto takeSlot;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kNextSlot:
        goto nextSlot;
    case kFreeSlot:
        goto freeSlot;
    case kAfterDetachCamera1:
        goto afterDetachCamera1;
    case kAfterDetachCamera2:
        goto afterDetachCamera2;
    case kNextStun:
        goto nextStun;
    case kAfterVehicleStunCar:
        goto afterVehicleStunCar;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x10}, {s0, 0}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}});
    // type: a0 Clappers
    {
        {
            const uint64_t clappers = call.reg64(a0);
            closed2 = as<Clappers>(static_cast<uint32_t>(clappers))->closed;
            const uint64_t car = call.reg64(a1);
            const uint64_t clappersArg = clappers;
            const uint64_t carArg = car;
            vehicle = static_cast<uint32_t>(carArg);
            call.leave(v0, closed2);
            clapperSet.setFull(clappersArg);
            self = clapperSet;
            hitCar.setFull(carArg);
        }
    }
    if (wide(closed2) != 0)
        goto closed;
    side1Pressed = as<Clappers>(self)->side1Pressed;
    call.leave(v0, side1Pressed);
    call.leave(s2, self + 0x30);
    if (wide(side1Pressed) == 0)
        goto notPressed;
    side2Pressed = as<Clappers>(self)->side2Pressed;
    {
        const bool c = wide(side2Pressed) == 0;
        call.leave(v0, 3);
        if (c)
            goto notPressed;
    }
    stage = as<Clappers>(self)->stage;
    call.leave(v1, stage);
    if (wide(stage) != call.reg64(v0))
    {
        call.leave(v0, as<Clappers>(self)->hitSlots[0]);
    }
    else
    {
        if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning, {argIn(a0, self + 0x40)})) return;
    afterAnimationIsRunning:
        if (animRunning.full() != 0)
        {
            call.leave(v0, as<Clappers>(self)->hitSlots[0]);
            goto checkSlot;
        }
        {
            as<Clappers>(self)->stage = 5u;
            as<Clappers>(self)->timer = 0x78u;
            const uint32_t hitSlots = as<Clappers>(self)->hitSlots[0];
            call.leave(v0, hitSlots);
            call.leave(v1, 0x78);
        }
    }
checkSlot:
    call.leave(a1, 0);
    call.leave(a0, 0);
    if (call.reg64(v0) != hitCar.full())
        goto findSlot;
    call.leave(a1, 1);
    call.leave(s2, self + 0x30);
    carPosition = vehicle + 0x1d0;
    vehiclePosition = carPosition;
    call.leave(s3, vehicle + 0x1a0);
    cameraSlotsAt = self + 0x20;
    cameraSlotBase = cameraSlotsAt;
    // type: s5 Clappers 0x20
    call.leave(s6, self + 0x10);
    goto placed;
takeSlot:
    {
        call.write<uint32_t>(call.reg(a1), vehicle);
        as<Vehicle>(vehicle)->caughtInTrapByte = std::bit_cast<int8_t>(static_cast<uint8_t>(1u));
        const uint32_t game = sdata->game;
        call.leave(v0, 1);
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, game)})) return;
    }
afterInitTakeHitInfo:
    call.leave(a0, sdata->interactives);
    call.move(a1, s3);
    call.leave(a3, as<Clappers>(self)->hitId1);
    call.leave(a2, 0xf);
    call.leave(t0, as<Vehicle>(vehicle)->ownerId);
    // type: v0 TakeHitDat
    as<TakeHitDat>(hitInfo)->point = vehiclePosition;
    as<TakeHitDat>(hitInfo)->special = 0;
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit)) return;
afterDispatchHit:
    call.leave(v0, as<Vehicle>(vehicle)->hasCamera);
    goto camera;
findSlot:
    call.leave(s2, self + 0x30);
    carPosition = vehicle + 0x1d0;
    vehiclePosition = carPosition;
    call.leave(s3, vehicle + 0x1a0);
    cameraSlotsAt = self + 0x20;
    cameraSlotBase = cameraSlotsAt;
    // type: s5 Clappers 0x20
    call.leave(s6, self + 0x10);
    call.leave(a0, call.reg(a0) + 1);
nextSlot:
    {
        const uint32_t slotOffset = call.reg(a0) << 2;
        slotBelow4 = static_cast<int64_t>(call.reg64(a0)) < 4;
        hitSlotAt = call.reg(s2) + slotOffset;
        call.leave(v0, hitSlotAt);
        call.leave(v1, slotBelow4);
    }
    if (wide(slotBelow4) != 0)
    {
        hitSlots2 = element<&Clappers::hitSlots>(hitSlotAt);
        call.leave(v0, hitSlots2);
        if (wide(hitSlots2) != hitCar.full())
        {
            call.leave(a0, call.reg(a0) + 1);
            if (call.checkpoint(32, kNextSlot)) return;
            goto nextSlot;
        }
        call.leave(a1, 1);
    }
placed:
    if (call.reg64(a1) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicle)->hasCamera);
    }
    else
    {
        call.leave(a2, 0);
        slotCursor.setFull(call.reg64(s2));
        call.move(a1, s2);
        while (true)
        {
    freeSlot:
            {
                slotCar = call.read<uint32_t>(slotCursor);
                const uint32_t slotPlusOne = call.reg(a2) + 1;
                const uint32_t nextSlotAt = slotCursor + 4;
                const uint32_t slotsLeft = static_cast<int64_t>(wide(slotPlusOne)) < 4;
                call.leave(v0, slotCar);
                call.leave(v1, slotsLeft);
                call.leave(a0, nextSlotAt);
                call.leave(a2, slotPlusOne);
            }
            if (wide(slotCar) == 0)
            {
                if (call.checkpoint(32, kTakeSlot)) return;
                goto takeSlot;
            }
            call.leave(a1, call.reg(a1) + 4);
            if (call.reg64(v1) == 0)
                break;
            if (call.checkpoint(32, kFreeSlot)) return;
        }
        call.leave(v0, as<Vehicle>(vehicle)->hasCamera);
    }
camera:
    // type: s5 Clappers 0x20
    if (call.reg64(v0) == 0)
    {
        call.move(s0, s2);
        self = call.reg(s0);
        goto stun;
    }
    {
        const uint32_t viewIndex = as<Vehicle>(vehicle)->viewIndex;
        const uint32_t viewOffset = viewIndex << 2;
        const uint32_t cameraSlotAt = cameraSlotBase + viewOffset;
        cameraSlots = element<&Clappers::cameraSlots>(cameraSlotAt);
        call.leave(v0, cameraSlotAt);
        call.leave(v1, cameraSlots);
        call.leave(a1, viewIndex);
    }
    if (wide(cameraSlots) != 0)
    {
        call.move(s0, s2);
        self = call.reg(s0);
        goto stun;
    }
    orientationForwardWord = as<Vehicle>(vehicle)->orientationForwardWord;
    f[1] = orientationForwardWord;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, orientationForwardWord));
    element<&Clappers::cameraSlots>(call.reg(v0)) = vehicle;
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kDetachCamera, kAfterDetachCamera1, {argIn(a0, sdata->game), argIn64(a2, call.reg64(s0))})) return;
    afterDetachCamera1:
        call.move(s0, s2);
        self = call.reg(s0);
        goto stun;
    }
    if (call.callGuest(8, kDetachCamera, kAfterDetachCamera2, {argIn(a0, sdata->game), argIn64(a2, call.reg64(s6))})) return;
afterDetachCamera2:
    call.move(s0, s2);
    self = call.reg(s0);
    goto stun;
closed:
    call.leave(s2, self + 0x30);
notPressed:
    call.move(s0, s2);
    self = call.reg(s0);
stun:
    call.leave(s2, 3);
    call.leave(v0, call.read<uint32_t>(self));
nextStun:
    call.move(a0, s1);
    call.leave(a1, 6);
    call.leave(s0, self + 4);
    self = call.reg(s0);
    call.leave(s2, call.reg(s2) - 0x1);
    if (call.reg64(v0) == hitCar.full())
    {
         if (call.callGuest(8, kVehicleStunCar, kAfterVehicleStunCar)) return;
    }
afterVehicleStunCar:
    if (static_cast<int64_t>(call.reg64(s2)) >= 0)
    {
        call.leave(v0, call.read<uint32_t>(self));
        if (call.checkpoint(32, kNextStun)) return;
        goto nextStun;
    }
    return finish();
}
TMB_RESUMES(0x115910, 0x115970u, 0x1159b4u, 0x1159c8u, 0x1159e8u, 0x115a08u, 0x115a40u, 0x115aa8u, 0x115abcu, 0x115ad8u, 0x115af4u);
TMB_WAITS(0x115910);
