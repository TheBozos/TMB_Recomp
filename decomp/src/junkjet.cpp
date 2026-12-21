// TMB decompilation: junkjet, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hierhead.h"
using tmb::decomp::records::hierhead;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "frames/junkjet.h"
#include "records/JunkJet.h"
#include "records/Vehicle.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::element;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::JunkJet;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::FVector;

// void JunkJet::InitJetBefore(void)
TMB_ROUTINE(0x1430f0, "InitJetBefore__7JunkJet", leaf, none)
{
    const uint32_t junkJet = call.arg(0);
    as<JunkJet>(junkJet)->debrisNode = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<JunkJet>(junkJet)->cs = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<JunkJet>(junkJet)->node = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<JunkJet>(junkJet)->crashSwitch = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// AddEpNode__7JunkJetiP9_hierhead
TMB_ROUTINE(0x143c00, "AddEpNode__7JunkJetiP9_hierhead", leaf, v0)
{
    const uint32_t junkJet = call.arg(0);
    const uint32_t hierhead = call.arg(2);
    if (call.arg64(1) != 10003)
    {
        if (call.arg64(1) != 10004)
        {
            if (call.arg64(1) == 10005)
            {
                as<JunkJet>(junkJet)->debrisNode = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(hierhead)));
                call.ret(0x2715u);
            }
            else
            {
                call.ret(0x2715u);
            }
        }
        else
        {
            // type: a0 JunkJet
            as<JunkJet>(call.arg(0))->crashSwitch = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
            call.ret(0x2715u);
        }
    }
    else
    {
        // type: a0 JunkJet
        as<JunkJet>(call.arg(0))->node = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
        call.ret(0x2714u);
    }
}
// void JunkJet::InitJetAfter(void): resets the junkyard jet: +0x10 (the roll speed), +4 (crashing), +8 (shot down,
// crash at the loop's end), +0xc (dead) = 0, +0x74 (the waypoint) = 1, +0x14 = 0.5, the velocity +0x20 = (0, 4.4, 0).
// The path (mathfSetFVector): waypoints +0x80 (-3640, -3518, 200), +0x90 (-126, 1690, 200), +0xa0 (2429, 19, 200),
// +0xb0 (2, -1917, 200), +0xc0 (-2620, -2456, 200); the crash start +0xd0 (-3190, -128, 600) and the crash point
// +0xe0 (-846, 320, -60). A cs is made (csCreate into +0x70; nothing more when none): hierCsAddToCsList, position
// (-2632, -1792, 200), rotation (0, 0, 0.528486), matrix (mathfRotMatrixRPH), bytes +0xc/+0xd = 1, first word the
// hierarchy +0xf0, added to interactives as kind 6 (Add(interactives, 6, this, cs + 0x10)) with the id in bits 7..17
// of the node's first word, registerFodderLock(game, cs + 0x10), and the tail jump initJetSound(this + 0x104). s0
// this, s1 1, f20 200.0f, f21 0.0f (saved at sp+0x30/0x38).
TMB_ROUTINE(0x143108, "InitJetAfter__7JunkJet", calls, none)
{
    uint32_t jetRollSpeed;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegisterFodderLock = 0x133eb0, kAdd = 0x142d40, kInitJetSound = 0x1781f8, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x143160, kAfterMathfSetFVector2 = 0x14317c, kAfterMathfSetFVector3 = 0x143194, kAfterMathfSetFVector4 = 0x1431ac, kAfterMathfSetFVector5 = 0x1431c4, kAfterMathfSetFVector6 = 0x1431d8, kAfterMathfSetFVector7 = 0x1431f4, kAfterMathfSetFVector8 = 0x143210, kAfterCsCreate = 0x143218, kAfterHierCsAddToCsList = 0x143228, kAfterMathfSetFVector9 = 0x143244, kAfterMathfSetFVector10 = 0x14325c, kAfterMathfRotMatrixRPH = 0x14326c, kAfterAdd = 0x14329c, kAfterRegisterFodderLock = 0x1432d4
    };
    const RegVar enabled{call, s1}; // s1, role 1
    const RegVar createdCs{call, v0}; // v0, role 9
    const RegVar addedHandle{call, v0}; // v0, role 15
    const RegVar thisJet{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &vecX = f[12]; // f12
    uint32_t &vecY = f[13]; // f13
    uint32_t &vecZ = f[14]; // f14
    uint32_t &pathZ = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterMathfSetFVector7:
        goto afterMathfSetFVector7;
    case kAfterMathfSetFVector8:
        goto afterMathfSetFVector8;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterMathfSetFVector9:
        goto afterMathfSetFVector9;
    case kAfterMathfSetFVector10:
        goto afterMathfSetFVector10;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterAdd:
        goto afterAdd;
    case kAfterRegisterFodderLock:
        goto afterRegisterFodderLock;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    {
        f[0] = 0x3f000000u;
        const uint64_t junkJet = call.reg64(a0);
        as<JunkJetInitJetAfterFrame>(call.sp())->savedF20 = f[20];
        const uint32_t vector2 = static_cast<uint32_t>(junkJet) + 0x20;
        as<JunkJetInitJetAfterFrame>(call.sp())->savedF21 = f[21];
        fieldAt<&JunkJet::jetRollSpeed>(static_cast<uint32_t>(junkJet) + 0x10) = 0;
        fieldAt<&JunkJet::crashing>(static_cast<uint32_t>(junkJet) + 0x4) = 0;
        jetRollSpeed = fieldAt<&JunkJet::jetRollSpeed>(static_cast<uint32_t>(junkJet) + 0x10);
        f[21] = jetRollSpeed;
        fieldAt<&JunkJet::shotDown>(static_cast<uint32_t>(junkJet) + 0x8) = 0;
        fieldAt<&JunkJet::dead>(static_cast<uint32_t>(junkJet) + 0xc) = 0;
        vecX = jetRollSpeed;
        fieldAt<&JunkJet::waypoint>(static_cast<uint32_t>(junkJet) + 0x74) = 1u;
        vecZ = jetRollSpeed;
        vecY = 0x408ccccdu; // 4.4f
        fieldAt<&JunkJet::jetHalf14>(static_cast<uint32_t>(junkJet) + 0x14) = 0x3f000000u;
        call.leave(at, 0x3f000000);
        call.leave(a0, vector2);
        thisJet.setFull(junkJet);
        self = thisJet;
        enabled = 1;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    {
        pathZ = 0x43480000u;
        vecX = 0xc5638000u; // -3640.0f
        const uint32_t vector3 = self + 0x80;
        vecY = 0xc55be000u; // -3518.0f
        vecZ = 0x43480000u;
        call.leave(at, 0x43480000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2, {argIn(a0, vector3)})) return;
    }
afterMathfSetFVector2:
    {
        vecX = 0xc2fc0000u;
        const uint32_t vector4 = self + 0x90;
        vecY = 0x44d34000u; // 1690.0f
        vecZ = pathZ;
        call.leave(at, 0xc2fc0000u);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3, {argIn(a0, vector4)})) return;
    }
afterMathfSetFVector3:
    {
        vecX = 0x4517d000u; // 2429.0f
        const uint32_t vector5 = self + 0xa0;
        vecY = 0x41980000u;
        vecZ = pathZ;
        call.leave(at, 0x41980000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4, {argIn(a0, vector5)})) return;
    }
afterMathfSetFVector4:
    {
        vecX = 0x40000000u;
        const uint32_t vector6 = self + 0xb0;
        vecY = 0xc4efa000u; // -1917.0f
        vecZ = pathZ;
        call.leave(at, 0x40000000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5, {argIn(a0, vector6)})) return;
    }
afterMathfSetFVector5:
    vecX = 0xc523c000u; // -2620.0f
    call.leave(a0, self + 0xc0);
    vecY = 0xc5198000u; // -2456.0f
    vecZ = pathZ;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    {
        vecX = 0xc5476000u; // -3190.0f
        vecY = 0xc3000000u;
        vecZ = 0x44160000u;
        const uint32_t vector7 = self + 0xd0;
        call.leave(at, 0x44160000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7, {argIn(a0, vector7)})) return;
    }
afterMathfSetFVector7:
    {
        vecX = 0xc4538000u; // -846.0f
        vecY = 0x43a00000u;
        vecZ = 0xc2700000u;
        const uint32_t vector8 = self + 0xe0;
        call.leave(at, 0xc2700000u);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8, {argIn(a0, vector8)})) return;
    }
afterMathfSetFVector8:
     if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
afterCsCreate:
    fieldAt<&JunkJet::cs>(self + 0x70) = createdCs;
    if (createdCs.full() != 0)
    {
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn64(a0, createdCs.full())})) return;
    afterHierCsAddToCsList:
        {
            const uint32_t cs = fieldAt<&JunkJet::cs>(self + 0x70);
            vecZ = pathZ;
            vecX = 0xc5248000u; // -2632.0f
            vecY = 0xc4e00000u;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(at, 0xc4e00000u);
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector9, {argIn(a0, csPlus16)})) return;
        }
    afterMathfSetFVector9:
        {
            const uint32_t cs2 = fieldAt<&JunkJet::cs>(self + 0x70);
            vecX = f[21];
            vecZ = 0x3f074ad7u; // 0.528486f
            vecY = vecX;
            const uint32_t vector = cs2 + 0x60;
            if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector10, {argIn(a0, vector)})) return;
        }
    afterMathfSetFVector10:
        {
            const uint32_t cs3 = fieldAt<&JunkJet::cs>(self + 0x70);
            const uint32_t angles2 = cs3 + 0x60;
            const uint32_t angles = cs3 + 0x20;
            if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, angles), argIn(a1, angles2)})) return;
        }
    afterMathfRotMatrixRPH:
        {
            const uint32_t cs4 = fieldAt<&JunkJet::cs>(self + 0x70);
            const uint64_t interactive = thisJet.full();
            const uint32_t jetNode = std::bit_cast<uint32_t>(fieldAt<&JunkJet::jetNode>(self + 0xf0));
            as<HierCsPool>(cs4)->drawMe = enabled;
            as<HierCsPool>(cs4)->epNode = jetNode;
            const uint32_t cs5 = fieldAt<&JunkJet::cs>(self + 0x70);
            as<HierCsPool>(cs5)->collideMe = enabled;
            const uint32_t cs6 = fieldAt<&JunkJet::cs>(self + 0x70);
            const uint32_t interactives = sdata->interactives;
            const uint32_t cs6Plus16 = cs6 + 0x10;
            call.leave(v0, cs5);
            call.leave(v1, cs4);
            if (call.callGuest(8, kAdd, kAfterAdd, {argIn(a0, interactives), argIn(a1, 6), argIn64(a2, interactive), argIn(a3, cs6Plus16)})) return;
        }
    afterAdd:
        {
            const uint32_t cs7 = fieldAt<&JunkJet::cs>(self + 0x70);
            const uint64_t nodeId = addedHandle.full() & 0x7ffull;
            const uint32_t epNode = as<HierCsPool>(cs7)->epNode;
            const uint32_t idBits = static_cast<uint32_t>(nodeId) << 7;
            const uint32_t game = sdata->game;
            const uint32_t epNodeWord = as<hierhead>(epNode)->word;
            const uint64_t wordCleared = wide(epNodeWord) & 0xfffffffffffc007full;
            const uint64_t taggedWord = wordCleared | wide(idBits);
            as<hierhead>(epNode)->word = static_cast<uint32_t>(taggedWord);
            const uint32_t cs8 = fieldAt<&JunkJet::cs>(self + 0x70);
            const uint32_t cs8Plus16 = cs8 + 0x10;
            call.leave(v0, idBits);
            call.leave64(v1, taggedWord);
            if (call.callGuest(8, kRegisterFodderLock, kAfterRegisterFodderLock, {argIn(a0, game), argIn(a1, cs8Plus16), argIn(a2, epNode)})) return;
        }
    afterRegisterFodderLock:
        call.leave(a0, self + 0x104);
        call.leave64(ra, as<JunkJetInitJetAfterFrame>(call.sp())->savedRa);
        call.leave64(s1, as<JunkJetInitJetAfterFrame>(call.sp())->savedS1);
        call.leave64(s0, as<JunkJetInitJetAfterFrame>(call.sp())->savedS0);
        f[21] = as<JunkJetInitJetAfterFrame>(call.sp())->savedF21;
        f[20] = as<JunkJetInitJetAfterFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x40);
        call.jumpGuest(kInitJetSound);
        return;
    }
    call.leave64(ra, as<JunkJetInitJetAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<JunkJetInitJetAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<JunkJetInitJetAfterFrame>(call.sp())->savedS0);
    f[21] = as<JunkJetInitJetAfterFrame>(call.sp())->savedF21;
    f[20] = as<JunkJetInitJetAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x143108, 0x143160u, 0x14317cu, 0x143194u, 0x1431acu, 0x1431c4u, 0x1431d8u, 0x1431f4u, 0x143210u, 0x143218u, 0x143228u, 0x143244u, 0x14325cu, 0x14326cu, 0x14329cu, 0x1432d4u);
TMB_WAITS(0x143108);

// void JunkJet::UpdateJet(void): nothing when dead (+0xc) or with no cs node. Crashing (+4): updateJetSound(this +
// 0x104, cs position) and UpdateDeath. Else it flies its loop: the heading to waypoint +0x74 (+0x80 + 0x10 * n;
// atan2f(dx, dy), dy 0.01 when 0, boundFAngle at sp+0x10) and the turn (heading - yaw, boundFAngle at sp+0x14); the
// yaw (cs +0x68) eased toward the heading (smoothEasyInAngle .005, .001), the roll (cs +0x64) toward 0.5236 when the
// turn is over 0.1745, else 0 (smoothEasyIn .01, .0001), the matrix rebuilt; the speed +0x24 eased toward 6.1 and the
// velocity +0x20 turned by the cs matrix (MulTransVec into sp) and added to the position. Within 300
// (mathfManhatDist) of the waypoint the next one is taken; past the 5th: when shot down (+8) the crash starts (+0x74
// = 6, position = the crash start +0xd0, rotation (0, 0, 1.5708), +4 = 1, the sound's +0x14 = 1), else the loop
// restarts (+0x74 = 1, position = waypoint 0, rotation (0, 0, 0.528486)), the matrix rebuilt and +0x24 = 0. Then
// updateJetSound and hdReparentCsGrid(cs). s0 this, s1 the sound (+0x104), f20 0.0f (saved at sp+0x50).
TMB_ROUTINE(0x143310, "UpdateJet__7JunkJet", calls, none)
{
    uint32_t positionY;
    uint32_t rad10;
    uint32_t turn2;
    uint32_t crashing;
    uint32_t cs13;
    uint32_t cs14;
    uint32_t shotDown;
    uint32_t dead;
    uint32_t epNode;
    uint32_t below5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateDeath = 0x143728, kUpdateJetSound = 0x1782f0, kBoundFAngle = 0x1bffc8, kHdReparentCsGrid = 0x1c89e8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kAfterUpdateJetSound1 = 0x14335c, kAfterUpdateDeath = 0x143364, kAfterAtan2f = 0x1433a8, kAfterBoundFAngle1 = 0x1433b4, kAfterBoundFAngle2 = 0x1433d0, kAfterSmoothEasyInAngle = 0x1433e8, kAfterSmoothEasyIn1 = 0x143428, kAfterMathfRotMatrixRPH1 = 0x14343c, kAfterSmoothEasyIn2 = 0x143450, kAfterMulTransVec = 0x143468, kAfterMathfAddVector = 0x14347c, kAfterMathfManhatDist = 0x143498, kAfterMathfCopyVector1 = 0x1434e8, kAfterMathfSetFVector1 = 0x143500, kAfterMathfCopyVector2 = 0x143528, kAfterMathfSetFVector2 = 0x143544, kAfterMathfRotMatrixRPH2 = 0x143554, kAfterUpdateJetSound2 = 0x143568, kAfterHdReparentCsGrid = 0x143570
    };
    const RegVar jetCs{call, a1}; // a1, role 1
    const RegVar thisJet{call, s0}; // s0, role 1
    const RegVar jetSoundAt{call, s1}; // s1, role 2,3
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &waypointY = f[0]; // f0, role 3
    uint32_t &targetHeading = f[0]; // f0, role 4
    uint32_t &easedYaw = f[0]; // f0, role 8
    uint32_t &easedRoll = f[0]; // f0, role 10
    uint32_t &easedSpeed = f[0]; // f0, role 12
    uint32_t &waypointDistance = f[0]; // f0, role 15
    uint32_t &waypointX = f[1]; // f1, role 3
    uint32_t &jetX = f[2]; // f2, role 3
    uint32_t &deltaY = f[13]; // f13, role 3
    uint32_t &easeFactor = f[15]; // f15
    switch (call.from)
    {
    case 0:
        break;
    case kAfterUpdateJetSound1:
        goto afterUpdateJetSound1;
    case kAfterUpdateDeath:
        goto afterUpdateDeath;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterSmoothEasyInAngle:
        goto afterSmoothEasyInAngle;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterMathfRotMatrixRPH1:
        goto afterMathfRotMatrixRPH1;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfRotMatrixRPH2:
        goto afterMathfRotMatrixRPH2;
    case kAfterUpdateJetSound2:
        goto afterUpdateJetSound2;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x20}, {ra, 0x40}, {s1, 0x30}});
    {
        const uint64_t junkJet = call.reg64(a0);
        as<JunkJetUpdateJetFrame>(call.sp())->savedF20 = f[20];
        dead = fieldAt<&JunkJet::dead>(static_cast<uint32_t>(junkJet) + 0xc);
        const uint64_t savedRa = as<JunkJetUpdateJetFrame>(call.sp())->savedRa;
        call.leave(v0, dead);
        thisJet.setFull(junkJet);
        self = thisJet;
        call.leave64(ra, savedRa);
    }
    if (wide(dead) != 0)
        goto done;
    {
        const uint32_t cs = fieldAt<&JunkJet::cs>(self + 0x70);
        epNode = as<HierCsPool>(cs)->epNode;
        const uint64_t savedS1 = as<JunkJetUpdateJetFrame>(call.sp())->savedS1;
        call.leave(v0, epNode);
        jetCs = cs;
        call.leave64(s1, savedS1);
    }
    if (wide(epNode) == 0)
        goto doneNoCs;
    crashing = fieldAt<&JunkJet::crashing>(self + 0x4);
    call.leave(v0, crashing);
    if (wide(crashing) == 0)
    {
        call.leave(v0, fieldAt<&JunkJet::waypoint>(self + 0x74));
    }
    else
    {
        if (call.callGuest(8, kUpdateJetSound, kAfterUpdateJetSound1, {argIn(a1, jetCs + 0x10), argIn(a0, self + 0x104)})) return;
    afterUpdateJetSound1:
        if (call.callGuest(8, kUpdateDeath, kAfterUpdateDeath, {argIn64(a0, thisJet.full())})) return;
    afterUpdateDeath:
         goto afterUpdateJetSound2;
    }
    {
        positionY = as<HierCsPool>(call.reg(a1))->positionY;
        f[3] = positionY;
        const uint32_t vectorOffset = call.reg(v0) << 4;
        f[20] = 0;
        const uint32_t fVector = self + vectorOffset;
        jetX = as<HierCsPool>(call.reg(a1))->positionX;
        waypointY = std::bit_cast<uint32_t>(as<FVector>(fVector + 0x80)->y);
        waypointX = std::bit_cast<uint32_t>(as<FVector>(fVector + 0x80)->x);
        deltaY = bozo::fsub(ctx, waypointY, positionY);
        call.leave(v0, fVector);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(deltaY, 0u));
    f[12] = bozo::fsub(ctx, waypointX, jetX);
    if (bozo::fcond(ctx))
    {
        f[13] = 0x3c23d70au; // 0.01f
    }
     if (call.callGuest(8, kAtan2f, kAfterAtan2f)) return;
afterAtan2f:
    as<JunkJetUpdateJetFrame>(call.sp())->heading = targetHeading;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1, {argIn(a0, call.sp() + offsetof(JunkJetUpdateJetFrame, heading))})) return;
afterBoundFAngle1:
    {
        const uint32_t cs2 = fieldAt<&JunkJet::cs>(self + 0x70);
        const uint32_t angle = call.sp() + offsetof(JunkJetUpdateJetFrame, turn);
        {
            const uint32_t heading2 = as<JunkJetUpdateJetFrame>(call.sp())->heading;
            const uint32_t yaw = as<HierCsPool>(cs2)->yaw;
            const uint32_t turnAngle = bozo::fsub(ctx, heading2, yaw);
            as<JunkJetUpdateJetFrame>(call.sp())->turn = turnAngle;
            f[0] = turnAngle;
            f[1] = yaw;
        }
        call.leave(v0, cs2);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2, {argIn(a0, angle)})) return;
    }
afterBoundFAngle2:
    cs13 = fieldAt<&JunkJet::cs>(self + 0x70);
    call.leave(v0, cs13);
    f[13] = as<JunkJetUpdateJetFrame>(call.sp())->heading;
    f[14] = 0x3ba3d70au; // 0.005f
    easeFactor = 0x3a83126fu; // 0.001f
    f[12] = as<HierCsPool>(cs13)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle)) return;
afterSmoothEasyInAngle:
    cs14 = fieldAt<&JunkJet::cs>(self + 0x70);
    call.leave(v0, cs14);
    rad10 = 0x3e32b8c3u; // 0.174533f
    f[1] = rad10;
    as<HierCsPool>(cs14)->yaw = easedYaw;
    turn2 = as<JunkJetUpdateJetFrame>(call.sp())->turn;
    f[0] = turn2;
    bozo::fcompare(ctx, bozo::ps2f::lt(rad10, turn2));
    f[12] = as<HierCsPool>(cs14)->roll;
    if (bozo::fcond(ctx))
    {
        f[13] = 0x3f060a92u; // 0.523599f
         goto roll;
    }
    f[13] = f[20];
roll:
    f[14] = 0x3c23d70au; // 0.01f
    easeFactor = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    {
        const uint32_t cs3 = fieldAt<&JunkJet::cs>(self + 0x70);
        as<HierCsPool>(cs3)->roll = easedRoll;
        const uint32_t rotationAt = cs3 + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = cs3 + offsetof(HierCsPool, matrixRow0);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
    }
afterMathfRotMatrixRPH1:
    f[13] = 0x40c33333u; // 6.1f
    f[14] = 0x3c23d70au; // 0.01f
    easeFactor = 0x3a83126fu; // 0.001f
    f[12] = fieldAt<&JunkJet::jetSpeed>(self + 0x24);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    {
        const uint32_t cs4 = fieldAt<&JunkJet::cs>(self + 0x70);
        const uint32_t vector3 = self + 0x20;
        fieldAt<&JunkJet::jetSpeed>(self + 0x24) = easedSpeed;
        const uint64_t out = call.reg64(sp);
        const uint32_t cs4Plus32 = cs4 + 0x20;
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec, {argIn(a0, cs4Plus32), argIn(a1, vector3), argIn64(a2, out)})) return;
    }
afterMulTransVec:
    {
        const uint32_t cs5 = fieldAt<&JunkJet::cs>(self + 0x70);
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs5Plus16 = cs5 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn(a0, cs5Plus16), argIn(a1, cs5Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector:
    {
        const uint32_t waypoint = fieldAt<&JunkJet::waypoint>(self + 0x74);
        const uint32_t cs6 = fieldAt<&JunkJet::cs>(self + 0x70);
        const uint32_t waypointOffset = waypoint << 4;
        const uint32_t targetOffset = waypointOffset + 0x80;
        const uint32_t cs6Plus16 = cs6 + 0x10;
        const uint32_t target = self + targetOffset;
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist, {argIn(a0, cs6Plus16), argIn(a1, target)})) return;
    }
afterMathfManhatDist:
    call.leave(at, 0x43960000); // 300.0f
    f[1] = 0x43960000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(waypointDistance, 0x43960000u));
    jetSoundAt = self + 0x104;
    if (!bozo::fcond(ctx))
        goto sound;
    {
        const uint32_t waypoint2 = fieldAt<&JunkJet::waypoint>(self + 0x74);
        const uint32_t nextWaypoint = waypoint2 + 1;
        below5 = static_cast<int64_t>(wide(nextWaypoint)) < 5;
        fieldAt<&JunkJet::waypoint>(self + 0x74) = nextWaypoint;
        call.leave(v0, nextWaypoint);
        call.leave(v1, below5);
    }
    if (wide(below5) != 0)
        goto sound;
    shotDown = fieldAt<&JunkJet::shotDown>(self + 0x8);
    {
        const bool c = wide(shotDown) == 0;
        call.leave(v0, 6);
        if (c)
            goto restartLoop;
    }
    {
        const uint32_t cs7 = as<JunkJet>(self)->cs;
        as<JunkJet>(self)->waypoint = call.reg(v0);
        const uint32_t source = self + 0xd0;
        const uint32_t cs7Plus16 = cs7 + 0x10;
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1, {argIn(a0, cs7Plus16), argIn(a1, source)})) return;
    }
afterMathfCopyVector1:
    {
        f[12] = 0;
        const uint32_t cs8 = as<JunkJet>(self)->cs;
        f[14] = 0x3fc90fdbu; // 1.5708f
        f[13] = 0u;
        const uint32_t vector2 = cs8 + 0x60;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1, {argIn(a0, vector2)})) return;
    }
afterMathfSetFVector1:
    call.leave(v0, 1);
    as<JunkJet>(self)->crashing = 1u;
    as<JunkJet>(jetSoundAt - 0x104)->soundCrashing = 1u;
    goto afterMathfSetFVector2;
restartLoop:
    {
        const uint32_t cs9 = fieldAt<&JunkJet::cs>(self + 0x70);
        fieldAt<&JunkJet::waypoint>(self + 0x74) = 1u;
        const uint32_t source2 = self + 0x80;
        const uint32_t cs9Plus16 = cs9 + 0x10;
        call.leave(v0, 1);
        if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn(a0, cs9Plus16), argIn(a1, source2)})) return;
    }
afterMathfCopyVector2:
    {
        const uint32_t jetSound = self + 0x104;
        f[12] = 0;
        const uint32_t cs10 = fieldAt<&JunkJet::cs>(self + 0x70);
        f[14] = 0x3f074ad7u; // 0.528486f
        f[13] = 0u;
        const uint32_t vector = cs10 + 0x60;
        call.leave(a0, vector);
        jetSoundAt = jetSound;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    {
        const uint32_t cs11 = fieldAt<&JunkJet::cs>(self + 0x70);
        const uint32_t angles2 = cs11 + 0x60;
        const uint32_t angles = cs11 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2, {argIn(a0, angles), argIn(a1, angles2)})) return;
    }
afterMathfRotMatrixRPH2:
    fieldAt<&JunkJet::jetSpeed>(self + 0x24) = 0;
sound:
    {
        const uint32_t cs12 = fieldAt<&JunkJet::cs>(self + 0x70);
        const uint64_t jetSound2 = jetSoundAt.full();
        const uint32_t where = cs12 + 0x10;
        if (call.callGuest(8, kUpdateJetSound, kAfterUpdateJetSound2, {argIn64(a0, jetSound2), argIn(a1, where)})) return;
    }
afterUpdateJetSound2:
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn(a0, fieldAt<&JunkJet::cs>(self + 0x70))})) return;
afterHdReparentCsGrid:
    call.leave64(ra, as<JunkJetUpdateJetFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<JunkJetUpdateJetFrame>(call.sp())->savedS1);
doneNoCs:
    call.leave64(s0, as<JunkJetUpdateJetFrame>(call.sp())->savedS0);
    f[20] = as<JunkJetUpdateJetFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x143310, 0x14335cu, 0x143364u, 0x1433a8u, 0x1433b4u, 0x1433d0u, 0x1433e8u, 0x143428u, 0x14343cu, 0x143450u, 0x143468u, 0x14347cu, 0x143498u, 0x1434e8u, 0x143500u, 0x143528u, 0x143544u, 0x143554u, 0x143568u, 0x143570u);
TMB_WAITS(0x143310);

// void JunkJet::TakeHit(fvector *where, int kind, int damage, int who): only while flying (+4 and +8 0) and, when
// the shooter is a vehicle (isInteractiveAVehicle(game, who, sp)), only one in state 1 (+0x580). Facing the crash point
// +0xe0 (atan2f, boundFAngle at sp+4, the turn at sp+8) within 0.349 rad it crashes now (+0xc = 0, +4 = 1), else it
// crashes at the loop's end (+0x11c = 1, +8 = 1). Then fx 0x16 (5.0f), 0x36 and 0x37 (1.0f) along the cs matrix
// (particleCreateFx(cs + 0x10, kind, cs + 0x20, 0, .., 0.0f, 0, 0)); the last two handles kept at +0xfc/+0x100.
// s0 this; f20 0, f21 1 (saved at sp+0x30/0x38).
TMB_ROUTINE(0x143588, "TakeHit__7JunkJetP8_fvectorii", calls, none)
{
    uint32_t turn;
    uint32_t rad20;
    uint32_t shotDown;
    uint32_t shooterIndex;
    uint32_t game;
    uint32_t cs5;
    uint32_t crashing;
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsInteractiveAVehicle = 0x133e00, kBoundFAngle = 0x1bffc8, kParticleCreateFx = 0x1e67d0, kAtan2f = 0x213ca0, kAfterIsInteractiveAVehicle = 0x1435c4, kAfterAtan2f = 0x143628, kAfterBoundFAngle1 = 0x143634, kAfterBoundFAngle2 = 0x143650, kAfterParticleCreateFx1 = 0x1436b0, kAfterParticleCreateFx2 = 0x1436e0, kAfterParticleCreateFx3 = 0x14370c
    };
    const RegVar isVehicle{call, v0}; // v0, role 3
    const RegVar smokeFx{call, v0}; // v0, role 13,14
    const RegVar shooterOffset{call, a0}; // a0, role 3
    const RegVar thisJet{call, s0}; // s0, role 1
    uint32_t junkJetSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &targetHeading = f[0]; // f0, role 3
    uint32_t &absTurn = f[0]; // f0, role 7
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIsInteractiveAVehicle:
        goto afterIsInteractiveAVehicle;
    case kAfterAtan2f:
        goto afterAtan2f;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
    {
        const uint64_t junkJet = call.reg64(a0);
        as<JunkJetTakeHitFrame>(call.sp())->savedF21 = f[21];
        as<JunkJetTakeHitFrame>(call.sp())->savedF20 = f[20];
        crashing = as<JunkJet>(static_cast<uint32_t>(junkJet))->crashing;
        const uint64_t damage = call.reg64(a3);
        call.leave(v0, crashing);
        call.leave64(a1, damage);
        thisJet.setFull(junkJet);
        junkJetSaved = thisJet;
    }
    if (wide(crashing) == 0)
    {
        shotDown = as<JunkJet>(junkJetSaved)->shotDown;
        call.leave(v0, shotDown);
        call.leave64(ra, as<JunkJetTakeHitFrame>(call.sp())->savedRa);
        if (wide(shotDown) != 0)
            goto doneNotHit;
        if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle, {argIn(a0, sdata->game), argIn64(a2, call.reg64(sp))})) return;
    afterIsInteractiveAVehicle:
        shooterIndex = as<JunkJetTakeHitFrame>(call.sp())->shooterIndex;
        call.leave(a0, shooterIndex);
        if (isVehicle.full() != 0)
        {
            call.leave(v1, 0x2d00);
            game = sdata->game;
            call.leave(v0, game);
            call.leave(a1, 1);
            shooterOffset.setFull(bozo::mult(ctx->hi, ctx->lo, shooterIndex, 0x2d00u));
            {
                const uint32_t vehicle = game + shooterOffset;
                state = as<Vehicle>(vehicle)->state;
                const uint64_t savedRa = as<JunkJetTakeHitFrame>(call.sp())->savedRa;
                call.leave(v0, vehicle);
                call.leave(v1, state);
                call.leave64(ra, savedRa);
            }
            if (wide(state) != 1ull)
                goto doneNotHit;
        }
        cs5 = as<JunkJet>(junkJetSaved)->cs;
        call.leave(v0, cs5);
        {
             // type: v0 HierCsPool
            const uint32_t crashPointY = as<JunkJet>(junkJetSaved)->crashPointY;
            const uint32_t positionY = as<HierCsPool>(cs5)->positionY;
            const uint32_t crashDy = bozo::fsub(ctx, crashPointY, positionY);
            const uint32_t crashPointX = as<JunkJet>(junkJetSaved)->crashPointX;
            const uint32_t positionX = as<HierCsPool>(cs5)->positionX;
            bozo::fcompare(ctx, bozo::ps2f::eq(crashDy, 0u));
            const uint32_t crashDx = bozo::fsub(ctx, crashPointX, positionX);
            f[0] = positionX;
            f[1] = crashPointX;
            f[2] = crashPointY;
            f[3] = 0u;
            f[12] = crashDx;
            f[13] = crashDy;
        }
        if (bozo::fcond(ctx))
        {
            f[13] = 0x3c23d70au; // 0.01f
        }
         if (call.callGuest(8, kAtan2f, kAfterAtan2f)) return;
    afterAtan2f:
        as<JunkJetTakeHitFrame>(call.sp())->heading = targetHeading;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1, {argIn64(a0, call.reg64(sp) | 0x4ull)})) return;
    afterBoundFAngle1:
        {
            const uint32_t cs = as<JunkJet>(junkJetSaved)->cs;
            const uint64_t angle = call.reg64(sp) | 0x8ull;
            {
                const uint32_t heading = as<JunkJetTakeHitFrame>(call.sp())->heading;
                 // type: cs HierCsPool
                const uint32_t yaw = as<HierCsPool>(cs)->yaw;
                const uint32_t turnAngle = bozo::fsub(ctx, heading, yaw);
                as<JunkJetTakeHitFrame>(call.sp())->turn = turnAngle;
                f[0] = turnAngle;
                f[1] = yaw;
            }
            call.leave(v0, cs);
            if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2, {argIn64(a0, angle)})) return;
        }
    afterBoundFAngle2:
        turn = as<JunkJetTakeHitFrame>(call.sp())->turn;
        rad20 = 0x3eb2b8c3u; // 0.349066f
        f[1] = rad20;
        absTurn = turn & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absTurn, rad20));
        call.leave(v0, 1);
        if (bozo::fcond(ctx))
        {
            as<JunkJet>(junkJetSaved)->dead = 0;
            as<JunkJet>(junkJetSaved)->crashing = 1u;
        }
        else
        {
            as<JunkJet>(junkJetSaved)->soundShotDown = 1u;
            as<JunkJet>(junkJetSaved)->shotDown = 1u;
        }
        {
            const uint32_t cs2 = as<JunkJet>(junkJetSaved)->cs;
            zero = 0;
            const uint32_t cs2Plus32 = cs2 + 0x20;
            f[12] = 0x40a00000u;
            const uint32_t cs2Plus16 = cs2 + 0x10;
            f[13] = 0u;
            call.leave(at, 0x40a00000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1, {argIn(a0, cs2Plus16), argIn(a1, cs2Plus32), argIn(a2, 0x16), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
        }
    afterParticleCreateFx1:
        {
            f[21] = 0x3f800000u;
            const uint32_t cs3 = as<JunkJet>(junkJetSaved)->cs;
            f[12] = 0x3f800000u;
            const uint32_t cs3Plus32 = cs3 + 0x20;
            const uint32_t cs3Plus16 = cs3 + 0x10;
            f[13] = zero;
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2, {argIn(a0, cs3Plus16), argIn(a1, cs3Plus32), argIn(a2, 0x36), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
        }
    afterParticleCreateFx2:
        {
            const uint32_t cs4 = as<JunkJet>(junkJetSaved)->cs;
            f[12] = f[21];
            as<JunkJet>(junkJetSaved)->smokeFx0 = smokeFx;
            f[13] = zero;
            const uint32_t cs4Plus32 = cs4 + 0x20;
            const uint32_t cs4Plus16 = cs4 + 0x10;
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn(a0, cs4Plus16), argIn(a1, cs4Plus32), argIn(a2, 0x37), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
        }
    afterParticleCreateFx3:
        as<JunkJet>(junkJetSaved)->smokeFx1 = smokeFx;
    }
    call.leave64(ra, as<JunkJetTakeHitFrame>(call.sp())->savedRa);
doneNotHit:
    call.leave64(s0, as<JunkJetTakeHitFrame>(call.sp())->savedS0);
    f[21] = as<JunkJetTakeHitFrame>(call.sp())->savedF21;
    f[20] = as<JunkJetTakeHitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x143588, 0x1435c4u, 0x143628u, 0x143634u, 0x143650u, 0x1436b0u, 0x1436e0u, 0x14370cu);
TMB_WAITS(0x143588);

// void JunkJet::UpdateDeath(void): the crash dive toward the crash point +0xe0: the yaw (cs +0x68) eased toward its
// heading (atan2f, boundFAngle at sp+0x10, smoothEasyInAngle .03, .001), the pitch (cs +0x60) toward the dive angle
// (atan2f(+0xe8 - z, mathfManhatDist), sp+0x14), the roll speed +0x10 eased toward 0.02618 and added to the roll
// (+0x64), the matrix rebuilt, the velocity +0x20 (s1) turned and added to the position. Above z 50 the speed +0x24
// eases toward 10 and one time in 7 (mathfRand(1, 7) == 1) an explosion fx 0x17 (5..12) at a random side point
// (+-80 by rand, -100..300, -40..40) turned and moved to the jet; above 0 three fx 0x17 (12.0f) at (0, 300, -20),
// (0, 150, 0) and the jet; at the ground: BlowCarsInJetCrash, the velocity zeroed, +0xc (dead) = 1, hierSetSwitch(
// +0xf4, 1), cs byte +0xc = 0, blowDebris(game, +0xf8, position, rotation, 0, 360, 0.0, 1.0, 0.05, 0.02), fx 0x17 at
// (0, 200, -20), (0, 100, 0) and the jet, terminateJetSound, the smoke fx +0xfc/+0x100 killed (particleKillFx) and set
// to -1, junkyardAddPointsAfterJetCrash. s0 this, s1 the velocity; f21 0, f22 0.001, f23 0.03, f20 12 (f20..f23 saved
// at sp+0x50..0x68); the work vector at sp.
TMB_ROUTINE(0x143728, "UpdateDeath__7JunkJet", calls, none)
{
    uint32_t c0_001;
    uint32_t crashPointX;
    uint32_t positionX;
    uint32_t cs20;
    uint32_t cs21;
    uint32_t cs22;
    uint32_t below32767;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kBlowCarsInJetCrash = 0x143c38, kJunkyardAddPointsAfterJetCrash = 0x144f30, kTerminateJetSound = 0x178228, kBoundFAngle = 0x1bffc8, kHierSetSwitch = 0x1d4ff8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleKillFx = 0x1e70b0, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kRand = 0x21d228, kAfterAtan2f1 = 0x143784, kAfterBoundFAngle1 = 0x143794, kAfterSmoothEasyInAngle1 = 0x1437b0, kAfterMathfManhatDist = 0x1437d0, kAfterAtan2f2 = 0x1437ec, kAfterBoundFAngle2 = 0x1437fc, kAfterSmoothEasyInAngle2 = 0x143814, kAfterSmoothEasyIn1 = 0x143830, kAfterMathfRotMatrixRPH = 0x143850, kAfterMulTransVec1 = 0x143864, kAfterMathfAddVector1 = 0x143878, kAfterSmoothEasyIn2 = 0x1438ac, kAfterMathfRand = 0x1438bc, kAfterRand = 0x1438d0, kAfterMathfRandf1 = 0x143910, kAfterMathfRandf2 = 0x143928, kAfterMulTransVec2 = 0x143940, kAfterMathfAddVector2 = 0x143954, kAfterMathfRandf3 = 0x14396c, kAfterMulTransVec3 = 0x1439bc, kAfterMathfAddVector3 = 0x1439d8, kAfterParticleCreateFx1 = 0x1439f0, kAfterMulTransVec4 = 0x143a18, kAfterMathfAddVector4 = 0x143a2c, kAfterParticleCreateFx2 = 0x143a44, kAfterParticleCreateFx3 = 0x143a60, kAfterBlowCarsInJetCrash = 0x143a70, kAfterMathfSetFVector = 0x143a8c, kAfterHierSetSwitch = 0x143aa0, kAfterBlowDebris = 0x143adc, kAfterMulTransVec5 = 0x143b0c, kAfterMathfAddVector5 = 0x143b20, kAfterParticleCreateFx4 = 0x143b38, kAfterMulTransVec6 = 0x143b60, kAfterMathfAddVector6 = 0x143b74, kAfterParticleCreateFx5 = 0x143b8c, kAfterParticleCreateFx6 = 0x143ba8, kAfterTerminateJetSound = 0x143bb8, kAfterParticleKillFx1 = 0x143bc0, kAfterParticleKillFx2 = 0x143bc8, kAfterJunkyardAddPointsAfterJetCrash = 0x143bd8
    };
    const RegVar randomRoll{call, v0}; // v0, role 19
    const RegVar randomValue{call, v0}; // v0, role 20
    const RegVar thisJet{call, s0}; // s0, role 1
    const RegVar jetVelocity{call, s1}; // s1, role 1
    uint32_t junkJetSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &targetHeading = f[0]; // f0, role 2
    uint32_t &easedYaw = f[0]; // f0, role 4
    uint32_t &crashDistance = f[0]; // f0, role 6
    uint32_t &targetDive = f[0]; // f0, role 8
    uint32_t &easedPitch = f[0]; // f0, role 10
    uint32_t &easedRollSpeed = f[0]; // f0, role 11
    uint32_t &easedVelocityY = f[0]; // f0, role 16
    uint32_t &randomOffset = f[0]; // f0, role 21,22
    uint32_t &jetHeight = f[1]; // f1, role 15
    uint32_t &zero = f[21]; // f21
    uint32_t &easeFactor = f[22]; // f22
    uint32_t &easeRate = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAtan2f1:
        goto afterAtan2f1;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterSmoothEasyInAngle1:
        goto afterSmoothEasyInAngle1;
    case kAfterMathfManhatDist:
        goto afterMathfManhatDist;
    case kAfterAtan2f2:
        goto afterAtan2f2;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterSmoothEasyInAngle2:
        goto afterSmoothEasyInAngle2;
    case kAfterSmoothEasyIn1:
        goto afterSmoothEasyIn1;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterMulTransVec1:
        goto afterMulTransVec1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterSmoothEasyIn2:
        goto afterSmoothEasyIn2;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterRand:
        goto afterRand;
    case kAfterMathfRandf1:
        goto afterMathfRandf1;
    case kAfterMathfRandf2:
        goto afterMathfRandf2;
    case kAfterMulTransVec2:
        goto afterMulTransVec2;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfRandf3:
        goto afterMathfRandf3;
    case kAfterMulTransVec3:
        goto afterMulTransVec3;
    case kAfterMathfAddVector3:
        goto afterMathfAddVector3;
    case kAfterParticleCreateFx1:
        goto afterParticleCreateFx1;
    case kAfterMulTransVec4:
        goto afterMulTransVec4;
    case kAfterMathfAddVector4:
        goto afterMathfAddVector4;
    case kAfterParticleCreateFx2:
        goto afterParticleCreateFx2;
    case kAfterParticleCreateFx3:
        goto afterParticleCreateFx3;
    case kAfterBlowCarsInJetCrash:
        goto afterBlowCarsInJetCrash;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterHierSetSwitch:
        goto afterHierSetSwitch;
    case kAfterBlowDebris:
        goto afterBlowDebris;
    case kAfterMulTransVec5:
        goto afterMulTransVec5;
    case kAfterMathfAddVector5:
        goto afterMathfAddVector5;
    case kAfterParticleCreateFx4:
        goto afterParticleCreateFx4;
    case kAfterMulTransVec6:
        goto afterMulTransVec6;
    case kAfterMathfAddVector6:
        goto afterMathfAddVector6;
    case kAfterParticleCreateFx5:
        goto afterParticleCreateFx5;
    case kAfterParticleCreateFx6:
        goto afterParticleCreateFx6;
    case kAfterTerminateJetSound:
        goto afterTerminateJetSound;
    case kAfterParticleKillFx1:
        goto afterParticleKillFx1;
    case kAfterParticleKillFx2:
        goto afterParticleKillFx2;
    case kAfterJunkyardAddPointsAfterJetCrash:
        goto afterJunkyardAddPointsAfterJetCrash;
    default:
        return;
    }
    call.open64(0x70, {{s0, 0x20}, {ra, 0x40}, {s1, 0x30}});
    {
        as<JunkJetUpdateDeathFrame>(call.sp())->savedF21 = f[21];
        const uint64_t junkJet = call.reg64(a0);
        as<JunkJetUpdateDeathFrame>(call.sp())->savedF23 = f[23];
        as<JunkJetUpdateDeathFrame>(call.sp())->savedF22 = f[22];
        as<JunkJetUpdateDeathFrame>(call.sp())->savedF20 = f[20];
        zero = 0;
        const uint32_t hierCsPool = as<JunkJet>(static_cast<uint32_t>(junkJet))->cs;
        {
             // type: hierCsPool HierCsPool
            const uint32_t crashPointY = as<JunkJet>(static_cast<uint32_t>(junkJet))->crashPointY;
            const uint32_t positionY = as<HierCsPool>(hierCsPool)->positionY;
            crashPointX = as<JunkJet>(static_cast<uint32_t>(junkJet))->crashPointX;
            const uint32_t crashDy = bozo::fsub(ctx, crashPointY, positionY);
            positionX = as<HierCsPool>(hierCsPool)->positionX;
            f[0] = positionX;
            f[1] = positionY;
            f[2] = crashPointY;
            f[3] = crashPointX;
            f[13] = crashDy;
        }
        call.leave(v0, hierCsPool);
        thisJet.setFull(junkJet);
        junkJetSaved = thisJet;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], 0u));
    f[12] = bozo::fsub(ctx, crashPointX, positionX);
    if (bozo::fcond(ctx))
    {
        f[13] = 0x3c23d70au; // 0.01f
    }
     if (call.callGuest(8, kAtan2f, kAfterAtan2f1)) return;
afterAtan2f1:
    easeRate = 0x3cf5c28fu; // 0.03f
    as<JunkJetUpdateDeathFrame>(call.sp())->heading = targetHeading;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1, {argIn(a0, call.sp() + offsetof(JunkJetUpdateDeathFrame, heading))})) return;
afterBoundFAngle1:
    c0_001 = 0x3a83126fu; // 0.001f
    easeFactor = c0_001;
    cs20 = as<JunkJet>(junkJetSaved)->cs;
    call.leave(v0, cs20);
    f[14] = easeRate;
    f[13] = as<JunkJetUpdateDeathFrame>(call.sp())->heading;
    f[15] = c0_001;
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(cs20)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle1)) return;
afterSmoothEasyInAngle1:
    {
        const uint32_t cs = as<JunkJet>(junkJetSaved)->cs;
        const uint32_t origin = junkJetSaved + 0xe0;
        call.write<uint32_t>(cs + 0x68, easedYaw);
        const uint32_t csPlus16 = cs + 0x10;
        {
            const uint32_t jetZ = std::bit_cast<uint32_t>(as<FVector>(cs + 0x10)->z);
            const uint32_t crashTargetZ = std::bit_cast<uint32_t>(as<JunkJet>(junkJetSaved)->crashPointZ);
            const uint32_t crashDz = bozo::fsub(ctx, crashTargetZ, jetZ);
            f[0] = crashTargetZ;
            f[1] = jetZ;
            f[20] = crashDz;
        }
        call.leave(v0, cs);
        if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist, {argIn(a0, origin), argIn(a1, csPlus16)})) return;
    }
afterMathfManhatDist:
    bozo::fcompare(ctx, bozo::ps2f::eq(crashDistance, zero));
    f[12] = f[20];
    if (bozo::fcond(ctx))
    {
        f[0] = 0x3c23d70au; // 0.01f
    }
    f[13] = f[0];
    if (call.callGuest(8, kAtan2f, kAfterAtan2f2)) return;
afterAtan2f2:
    jetVelocity = junkJetSaved + 0x20;
    as<JunkJetUpdateDeathFrame>(call.sp())->diveAngle = targetDive;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2, {argIn(a0, call.sp() + offsetof(JunkJetUpdateDeathFrame, diveAngle))})) return;
afterBoundFAngle2:
    cs21 = as<JunkJet>(junkJetSaved)->cs;
    call.leave(v0, cs21);
    f[14] = easeRate;
    f[13] = as<JunkJetUpdateDeathFrame>(call.sp())->diveAngle;
    f[15] = easeFactor;
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(cs21)->pitch;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2)) return;
afterSmoothEasyInAngle2:
    cs22 = as<JunkJet>(junkJetSaved)->cs;
    call.leave(v0, cs22);
    f[14] = easeRate;
    f[13] = 0x3cd67750u; // 0.0261799f
    f[15] = easeFactor;
    // type: v0 HierCsPool
    as<HierCsPool>(cs22)->pitch = easedPitch;
    f[12] = std::bit_cast<uint32_t>(as<JunkJet>(junkJetSaved)->rollSpeed);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    {
        const uint32_t cs2 = as<JunkJet>(junkJetSaved)->cs;
        as<JunkJet>(junkJetSaved)->rollSpeed = std::bit_cast<float>(static_cast<uint32_t>(easedRollSpeed));
        const uint32_t rotationAt = cs2 + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = cs2 + offsetof(HierCsPool, matrixRow0);
        {
             // type: cs2 HierCsPool
            const uint32_t roll = as<HierCsPool>(cs2)->roll;
            const uint32_t newRoll = bozo::fadd(ctx, roll, easedRollSpeed);
            as<HierCsPool>(cs2)->roll = newRoll;
            f[1] = newRoll;
        }
        call.leave(v0, cs2);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
    }
afterMathfRotMatrixRPH:
    {
        const uint32_t cs3 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t vector7 = jetVelocity.full();
        const uint64_t out = call.reg64(sp);
        const uint32_t cs3Plus32 = cs3 + 0x20;
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec1, {argIn(a0, cs3Plus32), argIn64(a1, vector7), argIn64(a2, out)})) return;
    }
afterMulTransVec1:
    {
        const uint32_t cs4 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t rhs3 = call.reg64(sp);
        const uint32_t cs4Plus16 = cs4 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn(a0, cs4Plus16), argIn(a1, cs4Plus16), argIn64(a2, rhs3)})) return;
    }
afterMathfAddVector1:
    {
        const uint32_t cs5 = as<JunkJet>(junkJetSaved)->cs;
        f[0] = 0x42480000u;
        // type: cs5 HierCsPool
        jetHeight = as<HierCsPool>(cs5)->positionZ;
        call.leave(at, 0x42480000);
        call.leave(a0, cs5);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0x42480000u, jetHeight));
    f[14] = easeRate;
    if (!bozo::fcond(ctx))
        goto checkGround;
    f[12] = std::bit_cast<uint32_t>(as<JunkJet>(junkJetSaved)->velocityY);
    call.leave(at, 0x41200000); // 10.0f
    f[13] = 0x41200000u;
    f[15] = easeFactor;
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    as<JunkJet>(junkJetSaved)->velocityY = std::bit_cast<float>(static_cast<uint32_t>(easedVelocityY));
    if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a0, 1), argIn(a1, 7)})) return;
afterMathfRand:
    call.leave(v1, 1);
    call.leave64(ra, as<JunkJetUpdateDeathFrame>(call.sp())->savedRa);
    if (randomRoll.full() != 1ull)
        goto done;
     if (call.callGuest(8, kRand, kAfterRand)) return;
afterRand:
    {
        const uint64_t randLow = randomValue.full() & 0xffffull;
        below32767 = static_cast<int64_t>(randLow) < 32767;
        call.leave(v0, below32767);
    }
    if (wide(below32767) != 0)
    {
        call.leave(at, 0x42a00000); // 80.0f
        f[0] = 0x42a00000u;
         goto sidePoint;
    }
    f[0] = 0xc2a00000u;
sidePoint:
    {
        f[12] = 0xc2c80000u;
        f[13] = 0x43960000u;
        as<JunkJetUpdateDeathFrame>(call.sp())->workX = f[0];
        call.leave(at, 0x43960000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    {
        f[12] = 0xc2200000u;
        f[13] = 0x42200000u;
        as<JunkJetUpdateDeathFrame>(call.sp())->workY = randomOffset;
        call.leave(at, 0x42200000);
    }
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    {
        const uint32_t cs6 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t vector3 = call.reg64(sp);
        as<JunkJetUpdateDeathFrame>(call.sp())->workZ = randomOffset;
        const uint64_t out4 = call.reg64(sp);
        const uint32_t cs6Plus32 = cs6 + 0x20;
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2, {argIn(a0, cs6Plus32), argIn64(a1, vector3), argIn64(a2, out4)})) return;
    }
afterMulTransVec2:
    {
        const uint32_t cs7 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t fxPointArg = call.reg64(sp);
        const uint64_t rhs4 = call.reg64(sp);
        const uint32_t cs7Plus16 = cs7 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, fxPointArg), argIn(a1, cs7Plus16), argIn64(a2, rhs4)})) return;
    }
afterMathfAddVector2:
    {
        f[12] = 0x40a00000u;
        f[13] = 0x41400000u;
        call.leave(at, 0x41400000);
    }
     if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
afterMathfRandf3:
    f[13] = 0;
    f[12] = f[0];
    call.move(a0, sp);
    call.leave(a1, 0x17);
    goto explode;
checkGround:
    bozo::fcompare(ctx, bozo::ps2f::lt(zero, f[1]));
    if (!bozo::fcond(ctx))
        goto crashed;
    {
        f[0] = 0x43960000u;
        const uint32_t matrix = call.reg(a0) + 0x20;
        f[1] = 0xc1a00000u;
        const uint64_t vector4 = call.reg64(sp);
        as<JunkJetUpdateDeathFrame>(call.sp())->workY = 0x43960000u;
        const uint64_t out5 = call.reg64(sp);
        as<JunkJetUpdateDeathFrame>(call.sp())->workZ = 0xc1a00000u;
        as<JunkJetUpdateDeathFrame>(call.sp())->workX = zero;
        call.leave(at, 0xc1a00000u);
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec3, {argIn(a0, matrix), argIn64(a1, vector4), argIn64(a2, out5)})) return;
    }
afterMulTransVec3:
    {
        f[20] = 0x41400000u;
        const uint32_t cs8 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t fxPointArg2 = call.reg64(sp);
        const uint64_t rhs5 = call.reg64(sp);
        const uint32_t cs8Plus16 = cs8 + 0x10;
        call.leave(at, 0x41400000);
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector3, {argIn64(a0, fxPointArg2), argIn(a1, cs8Plus16), argIn64(a2, rhs5)})) return;
    }
afterMathfAddVector3:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
afterParticleCreateFx1:
    {
        const uint32_t cs9 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t vector5 = call.reg64(sp);
        f[0] = 0x43160000u;
        const uint64_t out6 = call.reg64(sp);
        const uint32_t cs9Plus32 = cs9 + 0x20;
        as<JunkJetUpdateDeathFrame>(call.sp())->workX = zero;
        as<JunkJetUpdateDeathFrame>(call.sp())->workY = 0x43160000u;
        as<JunkJetUpdateDeathFrame>(call.sp())->workZ = zero;
        call.leave(at, 0x43160000);
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec4, {argIn(a0, cs9Plus32), argIn64(a1, vector5), argIn64(a2, out6)})) return;
    }
afterMulTransVec4:
    {
        const uint32_t cs10 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t fxPointArg3 = call.reg64(sp);
        const uint64_t rhs6 = call.reg64(sp);
        const uint32_t cs10Plus16 = cs10 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector4, {argIn64(a0, fxPointArg3), argIn(a1, cs10Plus16), argIn64(a2, rhs6)})) return;
    }
afterMathfAddVector4:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
afterParticleCreateFx2:
    {
        const uint32_t cs11 = as<JunkJet>(junkJetSaved)->cs;
        f[12] = f[20];
        f[13] = zero;
        const uint32_t cs11Plus16 = cs11 + 0x10;
        call.leave(a0, cs11Plus16);
        call.leave(a1, 0x17);
    }
explode:
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3, {argIn(a2, 0)})) return;
afterParticleCreateFx3:
    call.leave64(ra, as<JunkJetUpdateDeathFrame>(call.sp())->savedRa);
    goto done;
crashed:
     if (call.callGuest(8, kBlowCarsInJetCrash, kAfterBlowCarsInJetCrash)) return;
afterBlowCarsInJetCrash:
    {
        f[20] = 0x41400000u;
        const uint64_t vector = jetVelocity.full();
        f[12] = zero;
        f[13] = zero;
        f[14] = zero;
        call.leave(at, 0x41400000);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector, {argIn64(a0, vector)})) return;
    }
afterMathfSetFVector:
    {
        const uint32_t crashSwitch = as<JunkJet>(junkJetSaved)->crashSwitch;
        as<JunkJet>(junkJetSaved)->dead = 1u;
        call.leave(v0, 1);
        if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch, {argIn(a0, crashSwitch), argIn(a1, 1)})) return;
    }
afterHierSetSwitch:
    {
        const uint32_t cs12 = as<JunkJet>(junkJetSaved)->cs;
        f[13] = 0x3f800000u;
        // type: cs12 HierCsPool
        as<HierCsPool>(cs12)->drawMe = 0;
        f[12] = zero;
        f[14] = 0x3d4ccccdu; // 0.05f
        const uint32_t cs13 = as<JunkJet>(junkJetSaved)->cs;
        const uint32_t game = sdata->game;
        const uint32_t rotation2 = cs13 + 0x60;
        const uint32_t debrisNode = as<JunkJet>(junkJetSaved)->debrisNode;
        f[15] = 0x3ca3d70au; // 0.02f
        const uint32_t cs13Plus16 = cs13 + 0x10;
        call.leave(at, 0x3f800000);
        call.leave(v0, cs12);
        if (call.callGuest(8, kBlowDebris, kAfterBlowDebris, {argIn(a0, game), argIn(a1, debrisNode), argIn(a2, cs13Plus16), argIn(a3, rotation2), argIn(t0, 0), argIn(t1, 0x168)})) return;
    }
afterBlowDebris:
    {
        const uint32_t cs14 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t vector6 = call.reg64(sp);
        f[1] = 0x43480000u;
        const uint64_t out2 = call.reg64(sp);
        f[0] = 0xc1a00000u;
        const uint32_t cs14Plus32 = cs14 + 0x20;
        as<JunkJetUpdateDeathFrame>(call.sp())->workY = 0x43480000u;
        as<JunkJetUpdateDeathFrame>(call.sp())->workZ = 0xc1a00000u;
        as<JunkJetUpdateDeathFrame>(call.sp())->workX = zero;
        call.leave(at, 0xc1a00000u);
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec5, {argIn(a0, cs14Plus32), argIn64(a1, vector6), argIn64(a2, out2)})) return;
    }
afterMulTransVec5:
    {
        const uint32_t cs15 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t fxPointArg4 = call.reg64(sp);
        const uint64_t rhs = call.reg64(sp);
        const uint32_t cs15Plus16 = cs15 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector5, {argIn64(a0, fxPointArg4), argIn(a1, cs15Plus16), argIn64(a2, rhs)})) return;
    }
afterMathfAddVector5:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
afterParticleCreateFx4:
    {
        const uint32_t cs16 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t vector2 = call.reg64(sp);
        f[0] = 0x42c80000u;
        const uint64_t out3 = call.reg64(sp);
        const uint32_t cs16Plus32 = cs16 + 0x20;
        as<JunkJetUpdateDeathFrame>(call.sp())->workX = zero;
        as<JunkJetUpdateDeathFrame>(call.sp())->workY = 0x42c80000u;
        as<JunkJetUpdateDeathFrame>(call.sp())->workZ = zero;
        call.leave(at, 0x42c80000);
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec6, {argIn(a0, cs16Plus32), argIn64(a1, vector2), argIn64(a2, out3)})) return;
    }
afterMulTransVec6:
    {
        const uint32_t cs17 = as<JunkJet>(junkJetSaved)->cs;
        const uint64_t fxPointArg5 = call.reg64(sp);
        const uint64_t rhs2 = call.reg64(sp);
        const uint32_t cs17Plus16 = cs17 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector6, {argIn64(a0, fxPointArg5), argIn(a1, cs17Plus16), argIn64(a2, rhs2)})) return;
    }
afterMathfAddVector6:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = zero;
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx5)) return;
afterParticleCreateFx5:
    {
        const uint32_t cs18 = as<JunkJet>(junkJetSaved)->cs;
        f[12] = f[20];
        f[13] = zero;
        const uint32_t cs18Plus16 = cs18 + 0x10;
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx6, {argIn(a0, cs18Plus16), argIn(a1, 0x17), argIn(a2, 0)})) return;
    }
afterParticleCreateFx6:
    {
        const uint32_t cs19 = as<JunkJet>(junkJetSaved)->cs;
        const uint32_t jetSound = junkJetSaved + 0x104;
        const uint32_t where = cs19 + 0x10;
        if (call.callGuest(8, kTerminateJetSound, kAfterTerminateJetSound, {argIn(a0, jetSound), argIn(a1, where)})) return;
    }
afterTerminateJetSound:
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx1, {argIn(a0, as<JunkJet>(junkJetSaved)->smokeFx0)})) return;
afterParticleKillFx1:
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx2, {argIn(a0, as<JunkJet>(junkJetSaved)->smokeFx1)})) return;
afterParticleKillFx2:
    call.leave(v0, 0xffffffff);
    as<JunkJet>(junkJetSaved)->smokeFx1 = 0xffffffffu;
    as<JunkJet>(junkJetSaved)->smokeFx0 = 0xffffffffu;
    if (call.callGuest(8, kJunkyardAddPointsAfterJetCrash, kAfterJunkyardAddPointsAfterJetCrash)) return;
afterJunkyardAddPointsAfterJetCrash:
    call.leave64(ra, as<JunkJetUpdateDeathFrame>(call.sp())->savedRa);
done:
    call.leave64(s1, as<JunkJetUpdateDeathFrame>(call.sp())->savedS1);
    call.leave64(s0, as<JunkJetUpdateDeathFrame>(call.sp())->savedS0);
    f[23] = as<JunkJetUpdateDeathFrame>(call.sp())->savedF23;
    f[22] = as<JunkJetUpdateDeathFrame>(call.sp())->savedF22;
    f[21] = as<JunkJetUpdateDeathFrame>(call.sp())->savedF21;
    f[20] = as<JunkJetUpdateDeathFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x143728, 0x143784u, 0x143794u, 0x1437b0u, 0x1437d0u, 0x1437ecu, 0x1437fcu, 0x143814u, 0x143830u, 0x143850u, 0x143864u, 0x143878u, 0x1438acu, 0x1438bcu, 0x1438d0u, 0x143910u, 0x143928u, 0x143940u, 0x143954u, 0x14396cu, 0x1439bcu, 0x1439d8u, 0x1439f0u, 0x143a18u, 0x143a2cu, 0x143a44u, 0x143a60u, 0x143a70u, 0x143a8cu, 0x143aa0u, 0x143adcu, 0x143b0cu, 0x143b20u, 0x143b38u, 0x143b60u, 0x143b74u, 0x143b8cu, 0x143ba8u, 0x143bb8u, 0x143bc0u, 0x143bc8u, 0x143bd8u);
TMB_WAITS(0x143728);

// void BlowCarsInJetCrash(void): after the jet crash every car low enough (z +0x1d8 under -20) near a crash point
// (the table 0x4e6f90: (-793, 308, -64) within 130, (-1049, 285, -96) within 90; squared distances 16900 / 8100 by
// mathfSubVector) is hit. A hit info at sp+0x30 (memset 0x10, +8 = 1.0f); the four per-player message flags
// sp..sp+0xc cleared. Players (game + 0x1b28b0, count +0x1b3db8): with the byte +0x484 set or +0x488's bits 8..23,
// the player is put back (addMessage(game, 0xe5, 1, +0x20c0, 0) when +0x20bc, then gameGetStartPoint(game, car,
// attractGetClosestPoint(game + 0x155290, +0x1e70))); otherwise, once per player (+0x20c0 indexes the flags),
// addMessage(game, 0xe0, 0, player, 0), and dispatchHit(interactives, hit info, 400, 0, +0x20b0). AI cars (game +
// 0x1b28c0, count +0x1b3dcc): with the byte +0x484 or +0x489 set addMessage(game, 0xe1, 1, 0, 0) and put back,
// otherwise the same message and hit. s0 the car, s1 sp+0x40 (the difference), s2 its position, s3 near, s4 the
// index, s5 the hit info, s6 0x1b0000; f20 8100, f21 16900 (saved at sp+0xd0/0xd8).
TMB_ROUTINE(0x143c38, "BlowCarsInJetCrash__Fv", calls, none)
{
    uint64_t shieldUp;
    uint64_t shieldUp2;
    uint64_t flags488Byte1;
    uint32_t messageSent;
    uint32_t messageSent2;
    uint32_t activeAiCount;
    uint32_t playerCount;
    uint32_t aiLeft;
    uint64_t flagBytes;
    uint32_t playersLeft;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kAddMessage = 0x112358, kGameGetStartPoint = 0x133ed8, kDispatchHit = 0x142d98, kMathfSubVector = 0x1daf28, kMemset = 0x21d0b8, kAfterMemset = 0x143cac, kAfterMathfSubVector1 = 0x143d40, kAfterMathfSubVector2 = 0x143d80, kAfterAddMessage1 = 0x143dfc, kAfterAttractGetClosestPoint1 = 0x143e14, kAfterGameGetStartPoint1 = 0x143e24, kAfterAddMessage2 = 0x143e54, kAfterDispatchHit1 = 0x143e80, kAfterMathfSubVector3 = 0x143ef8, kAfterMathfSubVector4 = 0x143f38, kAfterAddMessage3 = 0x143f98, kAfterAttractGetClosestPoint2 = 0x143fb0, kAfterGameGetStartPoint2 = 0x143fc0, kAfterAddMessage4 = 0x143ff0, kAfterDispatchHit2 = 0x14401c, kClearFlags = 0x143cc8, kPlayer = 0x143d00, kAiCar = 0x143eb8
    };
    const RegVar theGame{call, a0}; // a0, role 3,15
    const RegVar flagCursor{call, v0}; // v0, role 3
    const RegVar carHasCamera{call, v0}; // v0, role 12
    const RegVar closestPoint{call, v0}; // v0, role 15,30
    const RegVar carDelta{call, s1}; // s1, role 1,2
    const RegVar carPosition{call, s2}; // s2, role 1,2
    const RegVar carInRange{call, s3}; // s3, role 1,2,3,4,5,6
    const RegVar crashPoint{call, s5}; // s5, role 1
    const RegVar thisCar{call, s0}; // s0
    const RegVar carIndex{call, s4}; // s4
    const RegVar gameHigh{call, s6}; // s6
    uint32_t gameHighOffset = gameHigh; // what s6 holds (a resume re-enters here)
    uint32_t car = thisCar; // what s0 holds (a resume re-enters here)
    uint32_t index = carIndex; // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carHeight = f[0]; // f0, role 3,13
    uint32_t &secondRangeSq = f[20]; // f20
    uint32_t &firstRangeSq = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMemset:
        goto afterMemset;
    case kClearFlags:
        goto clearFlags;
    case kPlayer:
        goto player;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterAddMessage1:
        goto afterAddMessage1;
    case kAfterAttractGetClosestPoint1:
        goto afterAttractGetClosestPoint1;
    case kAfterGameGetStartPoint1:
        goto afterGameGetStartPoint1;
    case kAfterAddMessage2:
        goto afterAddMessage2;
    case kAfterDispatchHit1:
        goto afterDispatchHit1;
    case kAiCar:
        goto aiCar;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfSubVector4:
        goto afterMathfSubVector4;
    case kAfterAddMessage3:
        goto afterAddMessage3;
    case kAfterAttractGetClosestPoint2:
        goto afterAttractGetClosestPoint2;
    case kAfterGameGetStartPoint2:
        goto afterGameGetStartPoint2;
    case kAfterAddMessage4:
        goto afterAddMessage4;
    case kAfterDispatchHit2:
        goto afterDispatchHit2;
    default:
        return;
    }
    call.open64(0xe0, {{s5, 0xa0}, {s4, 0x90}, {ra, 0xc0}, {s6, 0xb0}, {s3, 0x80}, {s2, 0x70}, {s1, 0x60}, {s0, 0x50}});
    {
        as<BlowCarsInJetCrashFrame>(call.sp())->savedF21 = f[21];
        as<BlowCarsInJetCrashFrame>(call.sp())->savedF20 = f[20];
        const uint32_t destination = call.sp() + offsetof(BlowCarsInJetCrashFrame, hitInfo);
        const uint64_t jetCrashBlastPoints = element<&GameConst::jetCrashBlastPoints>(0x4e0000u + 0x6f90);
        const uint64_t jetCrashBlastPoints2 = element<&GameConst::jetCrashBlastPoints>(0x4e6f90u + 0x8);
        const uint64_t jetCrashBlastPoints3 = element<&GameConst::jetCrashBlastPoints>(0x4e0000u + 0x6fa0);
        const uint64_t jetCrashBlastPoints4 = element<&GameConst::jetCrashBlastPoints>(0x4e6fa0u + 0x8);
        as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint0XY = jetCrashBlastPoints;
        as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint0ZW = jetCrashBlastPoints2;
        as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint1XY = jetCrashBlastPoints3;
        as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint1ZW = jetCrashBlastPoints4;
        call.leave64(v0, jetCrashBlastPoints4);
        call.leave64(v1, jetCrashBlastPoints3);
        call.leave(a0, destination);
        call.leave(a1, 0);
        call.leave(a2, 0x10);
        call.leave64(a3, jetCrashBlastPoints);
        call.leave64(t0, jetCrashBlastPoints2);
        carIndex = 3;
        index = carIndex;
        crashPoint = destination;
    }
    if (call.callGuest(8, kMemset, kAfterMemset)) return;
afterMemset:
    {
        firstRangeSq = 0x46840800u; // 16900.0f
        f[0] = 0x3f800000u;
        const uint32_t messageFlagAt = call.sp() + offsetof(BlowCarsInJetCrashFrame, messageFlag3);
        secondRangeSq = 0x45fd2000u; // 8100.0f
        as<BlowCarsInJetCrashFrame>(call.sp())->hitInfoScale = 0x3f800000u;
        const uint32_t game = sdata->game;
        call.leave(at, 0x3f800000);
        flagCursor = messageFlagAt;
        theGame = game;
    }
    while (true)
    {
clearFlags:
        call.write<uint32_t>(flagCursor, 0);
        carIndex = index - 0x1;
        index = carIndex;
        call.leave(v0, flagCursor - 0x4);
        if (static_cast<int64_t>(carIndex.full()) < 0)
            break;
        if (call.checkpoint(32, kClearFlags)) return;
    }
    {
        const uint32_t gameHi = theGame + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameHi + 0x3db8);
        call.leave(v0, gameHi);
        call.leave(v1, playerCount);
        carIndex = 0;
        index = carIndex;
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto aiCars;
    gameHigh = 0x1b0000;
    gameHighOffset = gameHigh;
    call.leave(v1, index << 2);
player:
    {
        const uint32_t gameHi2 = theGame + gameHighOffset;
        const uint32_t playerVehicleAt = gameHi2 + call.reg(v1);
        // type: playerVehicleAt TheGame 0x1b0000
        f[1] = 0xc1a00000u;
        const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerVehicleAt + 0x28b0);
        carHeight = as<Vehicle>(playerVehicles)->positionWord8;
        call.leave(at, 0xc1a00000u);
        call.leave(v0, playerVehicleAt);
        thisCar = playerVehicles;
        car = thisCar;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(carHeight, 0xc1a00000u));
    carDelta = call.sp() + offsetof(BlowCarsInJetCrashFrame, differenceX);
    if (!bozo::fcond(ctx))
        goto nextPlayer;
    carPosition = car + 0x1d0;
    call.move(a0, s1);
    call.leave(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint0XY));
    call.move(a2, s2);
    carInRange = 0;
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1)) return;
afterMathfSubVector1:
    {
        const uint32_t differenceX2 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
        const uint32_t differenceY = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
        const uint32_t dxSquared = bozo::fmul(ctx, differenceX2, differenceX2);
        const uint32_t differenceZ = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
        const uint32_t dySquared = bozo::fmul(ctx, differenceY, differenceY);
        const uint32_t dzSquared = bozo::fmul(ctx, differenceZ, differenceZ);
        const uint32_t dxySquared = bozo::fadd(ctx, dxSquared, dySquared);
        const uint32_t distSquared = bozo::fadd(ctx, dxySquared, dzSquared);
        bozo::fcompare(ctx, bozo::ps2f::lt(distSquared, firstRangeSq));
        f[0] = distSquared;
        f[1] = dzSquared;
        f[2] = dySquared;
    }
    if (bozo::fcond(ctx))
    {
        carInRange = 1;
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a0, carDelta.full()), argIn64(a2, carPosition.full()), argIn(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint1XY))})) return;
afterMathfSubVector2:
    {
        const uint32_t differenceX3 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
        const uint32_t differenceY2 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
        const uint32_t dxSquared2 = bozo::fmul(ctx, differenceX3, differenceX3);
        const uint32_t differenceZ2 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
        const uint32_t dySquared2 = bozo::fmul(ctx, differenceY2, differenceY2);
        const uint32_t dzSquared2 = bozo::fmul(ctx, differenceZ2, differenceZ2);
        const uint32_t dxySquared2 = bozo::fadd(ctx, dxSquared2, dySquared2);
        const uint32_t distSquared2 = bozo::fadd(ctx, dxySquared2, dzSquared2);
        bozo::fcompare(ctx, bozo::ps2f::lt(distSquared2, secondRangeSq));
        f[0] = distSquared2;
        f[1] = dzSquared2;
        f[2] = dySquared2;
    }
    if (bozo::fcond(ctx))
    {
        carInRange = 1;
    }
    call.leave(a0, sdata->game);
    if (carInRange.full() == 0)
        goto nextPlayer;
    shieldUp = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(car)->shieldUp)));
    call.leave64(v0, shieldUp);
    if (shieldUp != 0)
    {
        call.leave(v0, as<Vehicle>(car)->hasCamera);
    }
    else
    {
        {
            const uint64_t flags488 = as<Vehicle>(car)->flags488;
            flagBytes = flags488 & 0xffff00ull;
            call.leave64(v0, flagBytes);
            call.leave64(v1, 0xffff00ull);
        }
        if (flagBytes == 0)
        {
            call.leave(a3, as<Vehicle>(car)->viewIndex);
            goto playerHit;
        }
        carHasCamera = as<Vehicle>(car)->hasCamera;
    }
    call.leave(a1, 0xe5);
    if (carHasCamera.full() != 0)
    {
        if (call.callGuest(8, kAddMessage, kAfterAddMessage1, {argIn(a0, sdata->game), argIn(a3, as<Vehicle>(car)->viewIndex), argIn(a2, 1), argIn(t0, 0)})) return;
    }
afterAddMessage1:
    {
        const uint32_t game2 = sdata->game;
        const uint32_t point = car + 0x1e70;
        const uint32_t attractPoints = game2 + 0x155290u;
        call.leave(v0, game2);
        if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint1, {argIn(a0, attractPoints), argIn(a1, point)})) return;
    }
afterAttractGetClosestPoint1:
    if (call.callGuest(8, kGameGetStartPoint, kAfterGameGetStartPoint1, {argIn(a0, sdata->game), argIn64(a1, thisCar.full()), argIn64(a2, closestPoint.full())})) return;
afterGameGetStartPoint1:
    call.leave(a0, sdata->game);
    goto nextPlayer;
playerHit:
    {
        const uint32_t flagOffset = call.reg(a3) << 2;
        const uint32_t flagAt = call.sp() + flagOffset;
        messageSent = call.read<uint32_t>(flagAt);
        call.leave(v0, flagOffset);
        call.leave(v1, flagAt);
        call.leave(a0, messageSent);
    }
    if (wide(messageSent) != 0)
    {
        call.leave(t0, as<Vehicle>(car)->ownerId);
    }
    else
    {
        if (call.callGuest(8, kAddMessage, kAfterAddMessage2, {argIn(a0, sdata->game), argIn(a1, 0xe0), argIn(a2, 0), argIn(t0, 0)})) return;
    afterAddMessage2:
        {
            const uint32_t viewIndex = as<Vehicle>(car)->viewIndex;
            const uint32_t viewFlagOffset = viewIndex << 2;
            const uint32_t viewFlagAt = call.sp() + viewFlagOffset;
            call.write<uint32_t>(viewFlagAt, 1u);
            const uint32_t ownerId = as<Vehicle>(car)->ownerId;
            call.leave(v0, viewFlagOffset);
            call.leave(v1, viewFlagAt);
            call.leave(t0, ownerId);
        }
    }
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1, {argIn64(a1, crashPoint.full()), argIn(a0, sdata->interactives), argIn(a2, 0x190), argIn(a3, 0)})) return;
afterDispatchHit1:
    theGame = sdata->game;
nextPlayer:
    {
        const uint32_t gameHi3 = theGame + gameHighOffset;
        const uint32_t playerPlusOne = index + 1;
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHi3 + 0x3db8);
        playersLeft = static_cast<int64_t>(wide(playerPlusOne)) < static_cast<int64_t>(wide(playerCount2));
        const uint32_t nextOffset = playerPlusOne << 2;
        call.leave(v0, playersLeft);
        call.leave(v1, nextOffset);
        carIndex = playerPlusOne;
        index = carIndex;
    }
    if (wide(playersLeft) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCars:
    {
        const uint32_t gameHi4 = theGame + 0x1b0000u;
        activeAiCount = fieldAt<&TheGame::activeAiCount>(gameHi4 + 0x3dcc);
        call.leave(v0, gameHi4);
        call.leave(v1, activeAiCount);
        carIndex = 0;
        index = carIndex;
    }
    if (static_cast<int64_t>(wide(activeAiCount)) <= 0)
        goto done;
    gameHigh = 0x1b0000;
    gameHighOffset = gameHigh;
    call.leave(v1, index << 2);
aiCar:
    {
        const uint32_t gameHi5 = theGame + gameHighOffset;
        const uint32_t aiVehicleAt = gameHi5 + call.reg(v1);
        // type: aiVehicleAt TheGame 0x1b0000
        f[1] = 0xc1a00000u;
        const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiVehicleAt + 0x28c0);
        carHeight = as<Vehicle>(aiVehicles)->positionWord8;
        call.leave(at, 0xc1a00000u);
        call.leave(v0, aiVehicleAt);
        thisCar = aiVehicles;
        car = thisCar;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(carHeight, 0xc1a00000u));
    carDelta = call.sp() + offsetof(BlowCarsInJetCrashFrame, differenceX);
    if (!bozo::fcond(ctx))
        goto nextAiCar;
    carPosition = car + 0x1d0;
    call.move(a0, s1);
    call.leave(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint0XY));
    call.move(a2, s2);
    carInRange = 0;
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3)) return;
afterMathfSubVector3:
    {
        const uint32_t differenceX4 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
        const uint32_t differenceY3 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
        const uint32_t dxSquared3 = bozo::fmul(ctx, differenceX4, differenceX4);
        const uint32_t differenceZ3 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
        const uint32_t dySquared3 = bozo::fmul(ctx, differenceY3, differenceY3);
        const uint32_t dzSquared3 = bozo::fmul(ctx, differenceZ3, differenceZ3);
        const uint32_t dxySquared3 = bozo::fadd(ctx, dxSquared3, dySquared3);
        const uint32_t distSquared3 = bozo::fadd(ctx, dxySquared3, dzSquared3);
        bozo::fcompare(ctx, bozo::ps2f::lt(distSquared3, firstRangeSq));
        f[0] = distSquared3;
        f[1] = dzSquared3;
        f[2] = dySquared3;
    }
    if (bozo::fcond(ctx))
    {
        carInRange = 1;
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector4, {argIn64(a0, carDelta.full()), argIn64(a2, carPosition.full()), argIn(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint1XY))})) return;
afterMathfSubVector4:
    {
        const uint32_t differenceX5 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
        const uint32_t differenceY4 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
        const uint32_t dxSquared4 = bozo::fmul(ctx, differenceX5, differenceX5);
        const uint32_t differenceZ4 = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
        const uint32_t dySquared4 = bozo::fmul(ctx, differenceY4, differenceY4);
        const uint32_t dzSquared4 = bozo::fmul(ctx, differenceZ4, differenceZ4);
        const uint32_t dxySquared4 = bozo::fadd(ctx, dxSquared4, dySquared4);
        const uint32_t distSquared4 = bozo::fadd(ctx, dxySquared4, dzSquared4);
        bozo::fcompare(ctx, bozo::ps2f::lt(distSquared4, secondRangeSq));
        f[0] = distSquared4;
        f[1] = dzSquared4;
        f[2] = dySquared4;
    }
    if (bozo::fcond(ctx))
    {
        carInRange = 1;
    }
    call.leave(a0, sdata->game);
    if (carInRange.full() == 0)
        goto nextAiCar;
    shieldUp2 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(car)->shieldUp)));
    call.leave64(v0, shieldUp2);
    call.leave(a1, 0xe1);
    if (shieldUp2 == 0)
    {
        flags488Byte1 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(car)->flags488Byte1));
        call.leave64(v0, flags488Byte1);
        if (flags488Byte1 == 0)
        {
            call.leave(a3, as<Vehicle>(car)->viewIndex);
            goto aiHit;
        }
    }
    if (call.callGuest(8, kAddMessage, kAfterAddMessage3, {argIn(a2, 1), argIn(a3, 0), argIn(t0, 0)})) return;
afterAddMessage3:
    {
        const uint32_t game3 = sdata->game;
        const uint32_t point2 = car + 0x1e70;
        const uint32_t attractPoints2 = game3 + 0x155290u;
        call.leave(v0, game3);
        if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint2, {argIn(a0, attractPoints2), argIn(a1, point2)})) return;
    }
afterAttractGetClosestPoint2:
    if (call.callGuest(8, kGameGetStartPoint, kAfterGameGetStartPoint2, {argIn(a0, sdata->game), argIn64(a1, thisCar.full()), argIn64(a2, closestPoint.full())})) return;
afterGameGetStartPoint2:
    call.leave(a0, sdata->game);
    goto nextAiCar;
aiHit:
    {
        const uint32_t flagOffset2 = call.reg(a3) << 2;
        const uint32_t flagAt2 = call.sp() + flagOffset2;
        messageSent2 = call.read<uint32_t>(flagAt2);
        call.leave(v0, flagOffset2);
        call.leave(v1, flagAt2);
        call.leave(a0, messageSent2);
    }
    if (wide(messageSent2) != 0)
    {
        call.leave(t0, as<Vehicle>(car)->ownerId);
    }
    else
    {
        if (call.callGuest(8, kAddMessage, kAfterAddMessage4, {argIn(a0, sdata->game), argIn(a1, 0xe0), argIn(a2, 0), argIn(t0, 0)})) return;
    afterAddMessage4:
        {
            const uint32_t viewIndex2 = as<Vehicle>(car)->viewIndex;
            const uint32_t viewFlagOffset2 = viewIndex2 << 2;
            const uint32_t viewFlagAt2 = call.sp() + viewFlagOffset2;
            call.write<uint32_t>(viewFlagAt2, 1u);
            const uint32_t ownerId2 = as<Vehicle>(car)->ownerId;
            call.leave(v0, viewFlagOffset2);
            call.leave(v1, viewFlagAt2);
            call.leave(t0, ownerId2);
        }
    }
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2, {argIn64(a1, crashPoint.full()), argIn(a0, sdata->interactives), argIn(a2, 0x190), argIn(a3, 0)})) return;
afterDispatchHit2:
    call.leave(a0, sdata->game);
nextAiCar:
    {
        const uint32_t gameHi6 = call.reg(a0) + gameHighOffset;
        const uint32_t nextAi = index + 1;
        const uint32_t activeAiCount2 = fieldAt<&TheGame::activeAiCount>(gameHi6 + 0x3dcc);
        aiLeft = static_cast<int64_t>(wide(nextAi)) < static_cast<int64_t>(wide(activeAiCount2));
        const uint32_t nextOffset2 = nextAi << 2;
        call.leave(v0, aiLeft);
        call.leave(v1, nextOffset2);
        carIndex = nextAi;
        index = carIndex;
    }
    if (wide(aiLeft) != 0)
    {
        if (call.checkpoint(32, kAiCar)) return;
        goto aiCar;
    }
done:
    call.leave64(ra, as<BlowCarsInJetCrashFrame>(call.sp())->savedRa);
    gameHigh.setFull(as<BlowCarsInJetCrashFrame>(call.sp())->savedS6);
    call.leave64(s5, as<BlowCarsInJetCrashFrame>(call.sp())->savedS5);
    carIndex.setFull(as<BlowCarsInJetCrashFrame>(call.sp())->savedS4);
    call.leave64(s3, as<BlowCarsInJetCrashFrame>(call.sp())->savedS3);
    call.leave64(s2, as<BlowCarsInJetCrashFrame>(call.sp())->savedS2);
    call.leave64(s1, as<BlowCarsInJetCrashFrame>(call.sp())->savedS1);
    thisCar.setFull(as<BlowCarsInJetCrashFrame>(call.sp())->savedS0);
    f[21] = as<BlowCarsInJetCrashFrame>(call.sp())->savedF21;
    f[20] = as<BlowCarsInJetCrashFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x143c38, 0x143cacu, 0x143cc8u, 0x143d00u, 0x143d40u, 0x143d80u, 0x143dfcu, 0x143e14u, 0x143e24u, 0x143e54u, 0x143e80u, 0x143eb8u, 0x143ef8u, 0x143f38u, 0x143f98u, 0x143fb0u, 0x143fc0u, 0x143ff0u, 0x14401cu);
TMB_WAITS(0x143c38);
