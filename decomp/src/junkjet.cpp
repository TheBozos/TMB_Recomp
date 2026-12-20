// TMB decompilation: junkjet, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::HierCsPool;
#include "records/hierhead.h"
using tmb::decomp::records::hierhead;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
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

// JunkJet::InitJetBefore()
TMB_ROUTINE(0x1430f0, "InitJetBefore__7JunkJet", leaf, none)
{
    as<JunkJet>(call.arg(0))->debrisNode = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<JunkJet>(call.arg(0))->cs = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<JunkJet>(call.arg(0))->node = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
    as<JunkJet>(call.arg(0))->crashSwitch = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// AddEpNode__7JunkJetiP9_hierhead
TMB_ROUTINE(0x143c00, "AddEpNode__7JunkJetiP9_hierhead", leaf, v0)
{
    if (call.arg64(1) != 10003)
    {
        if (call.arg64(1) != 10004)
        {
            if (call.arg64(1) == 10005)
            {
                as<JunkJet>(call.arg(0))->debrisNode = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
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
// of the node's first word, registerFodderLock(game, cs + 0x10), and the tail jump initJetSound(this + 0x104).
// s0 this, s1 1, f20 200.0f, f21 0.0f (saved at sp+0x30/0x38).
TMB_ROUTINE(0x143108, "InitJetAfter__7JunkJet", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegisterFodderLock = 0x133eb0, kAdd = 0x142d40, kInitJetSound = 0x1781f8, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x143160, kAfterMathfSetFVector2 = 0x14317c, kAfterMathfSetFVector3 = 0x143194, kAfterMathfSetFVector4 = 0x1431ac, kAfterMathfSetFVector5 = 0x1431c4, kAfterMathfSetFVector6 = 0x1431d8, kAfterMathfSetFVector7 = 0x1431f4, kAfterMathfSetFVector8 = 0x143210, kAfterCsCreate = 0x143218, kAfterHierCsAddToCsList = 0x143228, kAfterMathfSetFVector9 = 0x143244, kAfterMathfSetFVector10 = 0x14325c, kAfterMathfRotMatrixRPH = 0x14326c, kAfterAdd = 0x14329c, kAfterRegisterFodderLock = 0x1432d4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    call.move(s0, a0);
    as<JunkJetInitJetAfterFrame>(call.sp())->savedF20 = f[20];
    call.leave(s1, 1);
    call.leave(a0, call.reg(s0) + 0x20);
    as<JunkJetInitJetAfterFrame>(call.sp())->savedF21 = f[21];
    fieldAt<&JunkJet::jetRollSpeed>(call.reg(s0) + 0x10) = 0;
    fieldAt<&JunkJet::crashing>(call.reg(s0) + 0x4) = 0;
    f[21] = fieldAt<&JunkJet::jetRollSpeed>(call.reg(s0) + 0x10);
    fieldAt<&JunkJet::shotDown>(call.reg(s0) + 0x8) = 0;
    fieldAt<&JunkJet::dead>(call.reg(s0) + 0xc) = 0;
    f[12] = f[21];
    fieldAt<&JunkJet::waypoint>(call.reg(s0) + 0x74) = call.reg(s1);
    f[14] = f[21];
    f[13] = call.read<uint32_t>(0x4f8208); // 4.4f
    fieldAt<&JunkJet::jetHalf14>(call.reg(s0) + 0x14) = f[0];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(at, 0x43480000); // 200.0f
    f[20] = call.reg(at);
    f[12] = call.read<uint32_t>(0x4f820c); // -3640.0f
    call.leave(a0, call.reg(s0) + 0x80);
    f[13] = call.read<uint32_t>(0x4f8210); // -3518.0f
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    call.leave(at, 0xc2fc0000); // -126.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(s0) + 0x90);
    f[13] = call.read<uint32_t>(0x4f8214); // 1690.0f
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    f[12] = call.read<uint32_t>(0x4f8218); // 2429.0f
    call.leave(a0, call.reg(s0) + 0xa0);
    call.leave(at, 0x41980000); // 19.0f
    f[13] = call.reg(at);
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    call.leave(at, 0x40000000); // 2.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(s0) + 0xb0);
    f[13] = call.read<uint32_t>(0x4f821c); // -1917.0f
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    f[12] = call.read<uint32_t>(0x4f8220); // -2620.0f
    call.leave(a0, call.reg(s0) + 0xc0);
    f[13] = call.read<uint32_t>(0x4f8224); // -2456.0f
    f[14] = f[20];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    f[12] = call.read<uint32_t>(0x4f8228); // -3190.0f
    call.leave(at, 0xc3000000); // -128.0f
    f[13] = call.reg(at);
    call.leave(at, 0x44160000); // 600.0f
    f[14] = call.reg(at);
    call.leave(a0, call.reg(s0) + 0xd0);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7)) return;
afterMathfSetFVector7:
    f[12] = call.read<uint32_t>(0x4f822c); // -846.0f
    call.leave(at, 0x43a00000); // 320.0f
    f[13] = call.reg(at);
    call.leave(at, 0xc2700000); // -60.0f
    f[14] = call.reg(at);
    call.leave(a0, call.reg(s0) + 0xe0);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8)) return;
afterMathfSetFVector8:
     if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
afterCsCreate:
    fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70) = call.reg(v0);
    if (call.reg64(v0) == 0)
        goto noCs;
    call.move(a0, v0);
    if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList)) return;
afterHierCsAddToCsList:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    f[14] = f[20];
    f[12] = call.read<uint32_t>(0x4f8230); // -2632.0f
    call.leave(at, 0xc4e00000); // -1792.0f
    f[13] = call.reg(at);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector9)) return;
afterMathfSetFVector9:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    f[12] = f[21];
    f[14] = call.read<uint32_t>(0x4f8234); // 0.528486f
    f[13] = f[12];
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector10)) return;
afterMathfSetFVector10:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    call.leave(v1, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.move(a2, s0);
    call.leave(a0, std::bit_cast<uint32_t>(fieldAt<&JunkJet::jetNode>(call.reg(s0) + 0xf0)));
    call.leave(a1, 6);
    as<HierCsPool>(call.reg(v1))->drawMe = call.reg(s1);
    as<HierCsPool>(call.reg(v1))->epNode = call.reg(a0);
    call.leave(v0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    as<HierCsPool>(call.reg(v0))->collideMe = call.reg(s1);
    call.leave(a3, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a0, sdata->interactives);
    call.leave(a3, call.reg(a3) + 0x10);
    if (call.callGuest(8, kAdd, kAfterAdd)) return;
afterAdd:
    call.leave(v1, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a1, 0xfffc0000);
    call.leave64(a1, call.reg64(a1) | 0x7full);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(a2, as<HierCsPool>(call.reg(v1))->epNode);
    call.leave(v0, call.reg(v0) << 7);
    call.leave(a0, sdata->game);
    call.leave(v1, as<hierhead>(call.reg(a2))->word);
    call.leave64(v1, call.reg64(v1) & call.reg64(a1));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    as<hierhead>(call.reg(a2))->word = call.reg(v1);
    call.leave(a1, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kRegisterFodderLock, kAfterRegisterFodderLock)) return;
afterRegisterFodderLock:
    call.leave(a0, call.reg(s0) + 0x104);
    call.leave64(ra, as<JunkJetInitJetAfterFrame>(call.sp())->savedRa);
    call.leave64(s1, as<JunkJetInitJetAfterFrame>(call.sp())->savedS1);
    call.leave64(s0, as<JunkJetInitJetAfterFrame>(call.sp())->savedS0);
    f[21] = as<JunkJetInitJetAfterFrame>(call.sp())->savedF21;
    f[20] = as<JunkJetInitJetAfterFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kInitJetSound);
    return;
noCs:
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
// atan2f(dx, dy), dy 0.01 when 0, boundFAngle at sp+0x10) and the turn (heading - yaw, boundFAngle at sp+0x14); the yaw
// (cs +0x68) eased toward the heading (smoothEasyInAngle .005, .001), the roll (cs +0x64) toward 0.5236 when the turn
// is over 0.1745, else 0 (smoothEasyIn .01, .0001), the matrix rebuilt; the speed +0x24 eased toward 6.1 and the
// velocity +0x20 turned by the cs matrix (MulTransVec into sp) and added to the position. Within 300 (mathfManhatDist)
// of the waypoint the next one is taken; past the 5th: when shot down (+8) the crash starts (+0x74 = 6, position = the
// crash start +0xd0, rotation (0, 0, 1.5708), +4 = 1, the sound's +0x14 = 1), else the loop restarts (+0x74 = 1,
// position = waypoint 0, rotation (0, 0, 0.528486)), the matrix rebuilt and +0x24 = 0. Then updateJetSound and
// hdReparentCsGrid(cs). s0 this, s1 the sound (+0x104), f20 0.0f (saved at sp+0x50).
TMB_ROUTINE(0x143310, "UpdateJet__7JunkJet", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateDeath = 0x143728, kUpdateJetSound = 0x1782f0, kBoundFAngle = 0x1bffc8, kHdReparentCsGrid = 0x1c89e8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kAfterUpdateJetSound1 = 0x14335c, kAfterUpdateDeath = 0x143364, kAfterAtan2f = 0x1433a8, kAfterBoundFAngle1 = 0x1433b4, kAfterBoundFAngle2 = 0x1433d0, kAfterSmoothEasyInAngle = 0x1433e8, kAfterSmoothEasyIn1 = 0x143428, kAfterMathfRotMatrixRPH1 = 0x14343c, kAfterSmoothEasyIn2 = 0x143450, kAfterMulTransVec = 0x143468, kAfterMathfAddVector = 0x14347c, kAfterMathfManhatDist = 0x143498, kAfterMathfCopyVector1 = 0x1434e8, kAfterMathfSetFVector1 = 0x143500, kAfterMathfCopyVector2 = 0x143528, kAfterMathfSetFVector2 = 0x143544, kAfterMathfRotMatrixRPH2 = 0x143554, kAfterUpdateJetSound2 = 0x143568, kAfterHdReparentCsGrid = 0x143570
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s0, a0);
    as<JunkJetUpdateJetFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, fieldAt<&JunkJet::dead>(call.reg(s0) + 0xc));
    call.leave64(ra, as<JunkJetUpdateJetFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(a1, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(v0, as<HierCsPool>(call.reg(a1))->epNode);
    call.leave64(s1, as<JunkJetUpdateJetFrame>(call.sp())->savedS1);
    if (call.reg64(v0) == 0)
        goto doneNoCs;
    call.leave(v0, fieldAt<&JunkJet::crashing>(call.reg(s0) + 0x4));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, fieldAt<&JunkJet::waypoint>(call.reg(s0) + 0x74));
        goto fly;
    }
    call.leave(a1, call.reg(a1) + 0x10);
    call.leave(a0, call.reg(s0) + 0x104);
    if (call.callGuest(8, kUpdateJetSound, kAfterUpdateJetSound1)) return;
afterUpdateJetSound1:
    call.move(a0, s0);
    if (call.callGuest(8, kUpdateDeath, kAfterUpdateDeath)) return;
afterUpdateDeath:
     goto afterUpdateJetSound2;
fly:
    f[3] = as<HierCsPool>(call.reg(a1))->positionY;
    call.leave(v0, call.reg(v0) << 4);
    f[20] = 0;
    call.leave(v0, call.reg(s0) + call.reg(v0));
    f[2] = as<HierCsPool>(call.reg(a1))->positionX;
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0) + 0x80)->y);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0) + 0x80)->x);
    f[13] = bozo::fsub(ctx, f[0], f[3]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[20]));
    f[12] = bozo::fsub(ctx, f[1], f[2]);
    if (!bozo::fcond(ctx))
        goto heading;
    f[13] = call.read<uint32_t>(0x4f8238); // 0.01f
heading:
     if (call.callGuest(8, kAtan2f, kAfterAtan2f)) return;
afterAtan2f:
    as<JunkJetUpdateJetFrame>(call.sp())->heading = f[0];
    call.leave(a0, call.sp() + offsetof(JunkJetUpdateJetFrame, heading));
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    call.leave(v0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a0, call.sp() + offsetof(JunkJetUpdateJetFrame, turn));
    f[0] = as<JunkJetUpdateJetFrame>(call.sp())->heading;
    f[1] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<JunkJetUpdateJetFrame>(call.sp())->turn = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    call.leave(v0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    f[13] = as<JunkJetUpdateJetFrame>(call.sp())->heading;
    f[14] = call.read<uint32_t>(0x4f823c); // 0.005f
    f[15] = call.read<uint32_t>(0x4f8240); // 0.001f
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle)) return;
afterSmoothEasyInAngle:
    call.leave(v0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    f[1] = call.read<uint32_t>(0x4f8244); // 0.174533f
    as<HierCsPool>(call.reg(v0))->yaw = f[0];
    f[0] = as<JunkJetUpdateJetFrame>(call.sp())->turn;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    f[12] = as<HierCsPool>(call.reg(v0))->roll;
    if (!bozo::fcond(ctx))
        goto levelOut;
    f[13] = call.read<uint32_t>(0x4f8248); // 0.523599f
     goto roll;
levelOut:
    f[13] = f[20];
roll:
    f[14] = call.read<uint32_t>(0x4f824c); // 0.01f
    f[15] = call.read<uint32_t>(0x4f8250); // 0.0001f
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    as<HierCsPool>(call.reg(a0))->roll = f[0];
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1)) return;
afterMathfRotMatrixRPH1:
    f[13] = call.read<uint32_t>(0x4f8254); // 6.1f
    f[14] = call.read<uint32_t>(0x4f8258); // 0.01f
    f[15] = call.read<uint32_t>(0x4f825c); // 0.001f
    f[12] = fieldAt<&JunkJet::jetSpeed>(call.reg(s0) + 0x24);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a1, call.reg(s0) + 0x20);
    fieldAt<&JunkJet::jetSpeed>(call.reg(s0) + 0x24) = f[0];
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec)) return;
afterMulTransVec:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
afterMathfAddVector:
    call.leave(a1, fieldAt<&JunkJet::waypoint>(call.reg(s0) + 0x74));
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a1, call.reg(a1) + 0x80);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a1, call.reg(s0) + call.reg(a1));
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist)) return;
afterMathfManhatDist:
    call.leave(at, 0x43960000); // 300.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s1, call.reg(s0) + 0x104);
    if (!bozo::fcond(ctx))
        goto sound;
    call.leave(v0, fieldAt<&JunkJet::waypoint>(call.reg(s0) + 0x74));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < 5);
    fieldAt<&JunkJet::waypoint>(call.reg(s0) + 0x74) = call.reg(v0);
    if (call.reg64(v1) != 0)
        goto sound;
    call.leave(v0, fieldAt<&JunkJet::shotDown>(call.reg(s0) + 0x8));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 6);
        if (c)
            goto restartLoop;
    }
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    as<JunkJet>(call.reg(s0))->waypoint = call.reg(v0);
    call.leave(a1, call.reg(s0) + 0xd0);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
afterMathfCopyVector1:
    f[12] = 0;
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    f[14] = call.read<uint32_t>(0x4f8260); // 1.5708f
    f[13] = f[12];
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.leave(v0, 1);
    as<JunkJet>(call.reg(s0))->crashing = call.reg(v0);
    as<JunkJet>(call.reg(s1) - 0x104)->soundCrashing = call.reg(v0);
    goto afterMathfSetFVector2;
restartLoop:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(v0, 1);
    fieldAt<&JunkJet::waypoint>(call.reg(s0) + 0x74) = call.reg(v0);
    call.leave(a1, call.reg(s0) + 0x80);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2)) return;
afterMathfCopyVector2:
    call.leave(s1, call.reg(s0) + 0x104);
    f[12] = 0;
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    f[14] = call.read<uint32_t>(0x4f8264); // 0.528486f
    f[13] = f[12];
    call.leave(a0, call.reg(a0) + 0x60);
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.leave(a1, call.reg(a0) + 0x60);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2)) return;
afterMathfRotMatrixRPH2:
    fieldAt<&JunkJet::jetSpeed>(call.reg(s0) + 0x24) = 0;
sound:
    call.leave(a1, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    call.move(a0, s1);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kUpdateJetSound, kAfterUpdateJetSound2)) return;
afterUpdateJetSound2:
    call.leave(a0, fieldAt<&JunkJet::cs>(call.reg(s0) + 0x70));
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid)) return;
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsInteractiveAVehicle = 0x133e00, kBoundFAngle = 0x1bffc8, kParticleCreateFx = 0x1e67d0, kAtan2f = 0x213ca0, kAfterIsInteractiveAVehicle = 0x1435c4, kAfterAtan2f = 0x143628, kAfterBoundFAngle1 = 0x143634, kAfterBoundFAngle2 = 0x143650, kAfterParticleCreateFx1 = 0x1436b0, kAfterParticleCreateFx2 = 0x1436e0, kAfterParticleCreateFx3 = 0x14370c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s0, a0);
    as<JunkJetTakeHitFrame>(call.sp())->savedF21 = f[21];
    as<JunkJetTakeHitFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, as<JunkJet>(call.reg(s0))->crashing);
    call.move(a1, a3);
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(v0, as<JunkJet>(call.reg(s0))->shotDown);
    call.leave64(ra, as<JunkJetTakeHitFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != 0)
        goto doneNotHit;
    call.leave(a0, sdata->game);
    call.move(a2, sp);
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle)) return;
afterIsInteractiveAVehicle:
    call.leave(a0, as<JunkJetTakeHitFrame>(call.sp())->shooterIndex);
    if (call.reg64(v0) == 0)
        goto aim;
    call.leave(v1, 0x2d00);
    call.leave(v0, sdata->game);
    call.leave(a1, 1);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave(v0, call.reg(v0) + call.reg(a0));
    call.leave(v1, as<Vehicle>(call.reg(v0))->state);
    call.leave64(ra, as<JunkJetTakeHitFrame>(call.sp())->savedRa);
    if (call.reg64(v1) != call.reg64(a1))
        goto doneNotHit;
aim:
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    f[2] = as<JunkJet>(call.reg(s0))->crashPointY;
    f[0] = as<HierCsPool>(call.reg(v0))->positionY;
    f[3] = 0;
    f[13] = bozo::fsub(ctx, f[2], f[0]);
    f[1] = as<JunkJet>(call.reg(s0))->crashPointX;
    f[0] = as<HierCsPool>(call.reg(v0))->positionX;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[3]));
    f[12] = bozo::fsub(ctx, f[1], f[0]);
    if (!bozo::fcond(ctx))
        goto heading;
    f[13] = call.read<uint32_t>(0x4f8268); // 0.01f
heading:
     if (call.callGuest(8, kAtan2f, kAfterAtan2f)) return;
afterAtan2f:
    as<JunkJetTakeHitFrame>(call.sp())->heading = f[0];
    call.leave64(a0, call.reg64(sp) | 0x4ull);
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    call.leave64(a0, call.reg64(sp) | 0x8ull);
    f[0] = as<JunkJetTakeHitFrame>(call.sp())->heading;
    // type: v0 HierCsPool
    f[1] = as<HierCsPool>(call.reg(v0))->yaw;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    as<JunkJetTakeHitFrame>(call.sp())->turn = f[0];
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    f[0] = as<JunkJetTakeHitFrame>(call.sp())->turn;
    f[1] = call.read<uint32_t>(0x4f826c); // 0.349066f
    f[0] = f[0] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(v0, 1);
    if (!bozo::fcond(ctx))
        goto crashLater;
    as<JunkJet>(call.reg(s0))->dead = 0;
    as<JunkJet>(call.reg(s0))->crashing = call.reg(v0);
    goto smoke;
crashLater:
    as<JunkJet>(call.reg(s0))->soundShotDown = call.reg(v0);
    as<JunkJet>(call.reg(s0))->shotDown = call.reg(v0);
smoke:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.leave(a2, 0x16);
    f[20] = 0;
    call.leave(a3, 0);
    call.leave(a1, call.reg(a0) + 0x20);
    call.leave(at, 0x40a00000); // 5.0f
    f[12] = call.reg(at);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(t0, 0);
    call.leave(t1, 0);
    f[13] = f[20];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
afterParticleCreateFx1:
    call.leave(at, 0x3f800000); // 1.0f
    f[21] = call.reg(at);
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.leave(a2, 0x36);
    f[12] = f[21];
    call.leave(a3, 0);
    call.leave(a1, call.reg(a0) + 0x20);
    call.leave(t0, 0);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(t1, 0);
    f[13] = f[20];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
afterParticleCreateFx2:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    f[12] = f[21];
    as<JunkJet>(call.reg(s0))->smokeFx0 = call.reg(v0);
    f[13] = f[20];
    call.leave(a1, call.reg(a0) + 0x20);
    call.leave(a2, 0x37);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a3, 0);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
afterParticleCreateFx3:
    as<JunkJet>(call.reg(s0))->smokeFx1 = call.reg(v0);
done:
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kBlowCarsInJetCrash = 0x143c38, kJunkyardAddPointsAfterJetCrash = 0x144f30, kTerminateJetSound = 0x178228, kBoundFAngle = 0x1bffc8, kHierSetSwitch = 0x1d4ff8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kMathfManhatDist = 0x1dbb28, kMathfSetFVector = 0x1dc008, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e6610, kParticleKillFx = 0x1e70b0, kSmoothEasyIn = 0x1ee1c8, kSmoothEasyInAngle = 0x1ee258, kAtan2f = 0x213ca0, kRand = 0x21d228, kAfterAtan2f1 = 0x143784, kAfterBoundFAngle1 = 0x143794, kAfterSmoothEasyInAngle1 = 0x1437b0, kAfterMathfManhatDist = 0x1437d0, kAfterAtan2f2 = 0x1437ec, kAfterBoundFAngle2 = 0x1437fc, kAfterSmoothEasyInAngle2 = 0x143814, kAfterSmoothEasyIn1 = 0x143830, kAfterMathfRotMatrixRPH = 0x143850, kAfterMulTransVec1 = 0x143864, kAfterMathfAddVector1 = 0x143878, kAfterSmoothEasyIn2 = 0x1438ac, kAfterMathfRand = 0x1438bc, kAfterRand = 0x1438d0, kAfterMathfRandf1 = 0x143910, kAfterMathfRandf2 = 0x143928, kAfterMulTransVec2 = 0x143940, kAfterMathfAddVector2 = 0x143954, kAfterMathfRandf3 = 0x14396c, kAfterMulTransVec3 = 0x1439bc, kAfterMathfAddVector3 = 0x1439d8, kAfterParticleCreateFx1 = 0x1439f0, kAfterMulTransVec4 = 0x143a18, kAfterMathfAddVector4 = 0x143a2c, kAfterParticleCreateFx2 = 0x143a44, kAfterParticleCreateFx3 = 0x143a60, kAfterBlowCarsInJetCrash = 0x143a70, kAfterMathfSetFVector = 0x143a8c, kAfterHierSetSwitch = 0x143aa0, kAfterBlowDebris = 0x143adc, kAfterMulTransVec5 = 0x143b0c, kAfterMathfAddVector5 = 0x143b20, kAfterParticleCreateFx4 = 0x143b38, kAfterMulTransVec6 = 0x143b60, kAfterMathfAddVector6 = 0x143b74, kAfterParticleCreateFx5 = 0x143b8c, kAfterParticleCreateFx6 = 0x143ba8, kAfterTerminateJetSound = 0x143bb8, kAfterParticleKillFx1 = 0x143bc0, kAfterParticleKillFx2 = 0x143bc8, kAfterJunkyardAddPointsAfterJetCrash = 0x143bd8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    as<JunkJetUpdateDeathFrame>(call.sp())->savedF21 = f[21];
    call.move(s0, a0);
    as<JunkJetUpdateDeathFrame>(call.sp())->savedF23 = f[23];
    as<JunkJetUpdateDeathFrame>(call.sp())->savedF22 = f[22];
    as<JunkJetUpdateDeathFrame>(call.sp())->savedF20 = f[20];
    f[21] = 0;
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    // type: v0 HierCsPool
    f[2] = as<JunkJet>(call.reg(s0))->crashPointY;
    f[1] = as<HierCsPool>(call.reg(v0))->positionY;
    f[3] = as<JunkJet>(call.reg(s0))->crashPointX;
    f[13] = bozo::fsub(ctx, f[2], f[1]);
    f[0] = as<HierCsPool>(call.reg(v0))->positionX;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[21]));
    f[12] = bozo::fsub(ctx, f[3], f[0]);
    if (!bozo::fcond(ctx))
        goto turn;
    f[13] = call.read<uint32_t>(0x4f8270); // 0.01f
turn:
     if (call.callGuest(8, kAtan2f, kAfterAtan2f1)) return;
afterAtan2f1:
    f[23] = call.read<uint32_t>(0x4f8274); // 0.03f
    as<JunkJetUpdateDeathFrame>(call.sp())->heading = f[0];
    call.leave(a0, call.sp() + offsetof(JunkJetUpdateDeathFrame, heading));
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    f[22] = call.read<uint32_t>(0x4f8278); // 0.001f
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    f[14] = f[23];
    f[13] = as<JunkJetUpdateDeathFrame>(call.sp())->heading;
    f[15] = f[22];
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(call.reg(v0))->yaw;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle1)) return;
afterSmoothEasyInAngle1:
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    call.leave(a0, call.reg(s0) + 0xe0);
    call.write<uint32_t>(call.reg(v0) + 0x68, f[0]);
    call.leave(a1, call.reg(v0) + 0x10);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0) + 0x10)->z);
    f[0] = std::bit_cast<uint32_t>(as<JunkJet>(call.reg(s0))->crashPointZ);
    f[20] = bozo::fsub(ctx, f[0], f[1]);
    if (call.callGuest(8, kMathfManhatDist, kAfterMathfManhatDist)) return;
afterMathfManhatDist:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[21]));
    f[12] = f[20];
    if (!bozo::fcond(ctx))
        goto dive;
    f[0] = call.read<uint32_t>(0x4f827c); // 0.01f
dive:
    f[13] = f[0];
    if (call.callGuest(8, kAtan2f, kAfterAtan2f2)) return;
afterAtan2f2:
    call.leave(s1, call.reg(s0) + 0x20);
    as<JunkJetUpdateDeathFrame>(call.sp())->diveAngle = f[0];
    call.leave(a0, call.sp() + offsetof(JunkJetUpdateDeathFrame, diveAngle));
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    f[14] = f[23];
    f[13] = as<JunkJetUpdateDeathFrame>(call.sp())->diveAngle;
    f[15] = f[22];
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(call.reg(v0))->pitch;
    if (call.callGuest(8, kSmoothEasyInAngle, kAfterSmoothEasyInAngle2)) return;
afterSmoothEasyInAngle2:
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    f[14] = f[23];
    f[13] = call.read<uint32_t>(0x4f8280); // 0.0261799f
    f[15] = f[22];
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->pitch = f[0];
    f[12] = std::bit_cast<uint32_t>(as<JunkJet>(call.reg(s0))->rollSpeed);
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn1)) return;
afterSmoothEasyIn1:
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    as<JunkJet>(call.reg(s0))->rollSpeed = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    call.leave(a1, call.reg(v0) + 0x60);
    call.leave(a0, call.reg(v0) + 0x20);
    // type: v0 HierCsPool
    f[1] = as<HierCsPool>(call.reg(v0))->roll;
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    as<HierCsPool>(call.reg(v0))->roll = f[1];
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.move(a1, s1);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec1)) return;
afterMulTransVec1:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x10);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1)) return;
afterMathfAddVector1:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.leave(at, 0x42480000); // 50.0f
    f[0] = call.reg(at);
    // type: a0 HierCsPool
    f[1] = as<HierCsPool>(call.reg(a0))->positionZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    f[14] = f[23];
    if (!bozo::fcond(ctx))
        goto checkGround;
    f[12] = std::bit_cast<uint32_t>(as<JunkJet>(call.reg(s0))->velocityY);
    call.leave(at, 0x41200000); // 10.0f
    f[13] = call.reg(at);
    f[15] = f[22];
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn2)) return;
afterSmoothEasyIn2:
    as<JunkJet>(call.reg(s0))->velocityY = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    call.leave(a0, 1);
    call.leave(a1, 7);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
afterMathfRand:
    call.leave(v1, 1);
    call.leave64(ra, as<JunkJetUpdateDeathFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(v1))
        goto done;
     if (call.callGuest(8, kRand, kAfterRand)) return;
afterRand:
    call.leave64(v0, call.reg64(v0) & 0xffffull);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 32767);
    if (call.reg64(v0) == 0)
        goto leftSide;
    call.leave(at, 0x42a00000); // 80.0f
    f[0] = call.reg(at);
     goto sidePoint;
leftSide:
    call.leave(at, 0xc2a00000); // -80.0f
    f[0] = call.reg(at);
sidePoint:
    call.leave(at, 0xc2c80000); // -100.0f
    f[12] = call.reg(at);
    call.leave(at, 0x43960000); // 300.0f
    f[13] = call.reg(at);
    as<JunkJetUpdateDeathFrame>(call.sp())->workX = f[0];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf1)) return;
afterMathfRandf1:
    call.leave(at, 0xc2200000); // -40.0f
    f[12] = call.reg(at);
    call.leave(at, 0x42200000); // 40.0f
    f[13] = call.reg(at);
    as<JunkJetUpdateDeathFrame>(call.sp())->workY = f[0];
    if (call.callGuest(8, kMathfRandf, kAfterMathfRandf2)) return;
afterMathfRandf2:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.move(a1, sp);
    as<JunkJetUpdateDeathFrame>(call.sp())->workZ = f[0];
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec2)) return;
afterMulTransVec2:
    call.leave(a1, as<JunkJet>(call.reg(s0))->cs);
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2)) return;
afterMathfAddVector2:
    call.leave(at, 0x40a00000); // 5.0f
    f[12] = call.reg(at);
    call.leave(at, 0x41400000); // 12.0f
    f[13] = call.reg(at);
     if (call.callGuest(8, kMathfRandf, kAfterMathfRandf3)) return;
afterMathfRandf3:
    f[13] = 0;
    f[12] = f[0];
    call.move(a0, sp);
    call.leave(a1, 0x17);
    goto explode;
checkGround:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[1]));
    if (!bozo::fcond(ctx))
        goto crashed;
    call.leave(at, 0x43960000); // 300.0f
    f[0] = call.reg(at);
    call.leave(a0, call.reg(a0) + 0x20);
    call.leave(at, 0xc1a00000); // -20.0f
    f[1] = call.reg(at);
    call.move(a1, sp);
    as<JunkJetUpdateDeathFrame>(call.sp())->workY = f[0];
    call.move(a2, sp);
    as<JunkJetUpdateDeathFrame>(call.sp())->workZ = f[1];
    as<JunkJetUpdateDeathFrame>(call.sp())->workX = f[21];
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec3)) return;
afterMulTransVec3:
    call.leave(at, 0x41400000); // 12.0f
    f[20] = call.reg(at);
    call.leave(a1, as<JunkJet>(call.reg(s0))->cs);
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector3)) return;
afterMathfAddVector3:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx1)) return;
afterParticleCreateFx1:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.move(a1, sp);
    call.leave(at, 0x43160000); // 150.0f
    f[0] = call.reg(at);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    as<JunkJetUpdateDeathFrame>(call.sp())->workX = f[21];
    as<JunkJetUpdateDeathFrame>(call.sp())->workY = f[0];
    as<JunkJetUpdateDeathFrame>(call.sp())->workZ = f[21];
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec4)) return;
afterMulTransVec4:
    call.leave(a1, as<JunkJet>(call.reg(s0))->cs);
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector4)) return;
afterMathfAddVector4:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx2)) return;
afterParticleCreateFx2:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    f[12] = f[20];
    f[13] = f[21];
    call.leave(a1, 0x17);
    call.leave(a0, call.reg(a0) + 0x10);
explode:
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx3)) return;
afterParticleCreateFx3:
    call.leave64(ra, as<JunkJetUpdateDeathFrame>(call.sp())->savedRa);
    goto done;
crashed:
     if (call.callGuest(8, kBlowCarsInJetCrash, kAfterBlowCarsInJetCrash)) return;
afterBlowCarsInJetCrash:
    call.leave(at, 0x41400000); // 12.0f
    f[20] = call.reg(at);
    call.move(a0, s1);
    f[12] = f[21];
    f[13] = f[21];
    f[14] = f[21];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector)) return;
afterMathfSetFVector:
    call.leave(v0, 1);
    call.leave(a0, as<JunkJet>(call.reg(s0))->crashSwitch);
    as<JunkJet>(call.reg(s0))->dead = call.reg(v0);
    call.leave(a1, 1);
    if (call.callGuest(8, kHierSetSwitch, kAfterHierSetSwitch)) return;
afterHierSetSwitch:
    call.leave(v0, as<JunkJet>(call.reg(s0))->cs);
    call.leave(t0, 0);
    call.leave(at, 0x3f800000); // 1.0f
    f[13] = call.reg(at);
    call.leave(t1, 0x168);
    // type: v0 HierCsPool
    as<HierCsPool>(call.reg(v0))->drawMe = 0;
    f[12] = f[21];
    f[14] = call.read<uint32_t>(0x4f8284); // 0.05f
    call.leave(a2, as<JunkJet>(call.reg(s0))->cs);
    call.leave(a0, sdata->game);
    call.leave(a3, call.reg(a2) + 0x60);
    call.leave(a1, as<JunkJet>(call.reg(s0))->debrisNode);
    f[15] = call.read<uint32_t>(0x4f8288); // 0.02f
    call.leave(a2, call.reg(a2) + 0x10);
    if (call.callGuest(8, kBlowDebris, kAfterBlowDebris)) return;
afterBlowDebris:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.move(a1, sp);
    call.leave(at, 0x43480000); // 200.0f
    f[1] = call.reg(at);
    call.move(a2, sp);
    call.leave(at, 0xc1a00000); // -20.0f
    f[0] = call.reg(at);
    call.leave(a0, call.reg(a0) + 0x20);
    as<JunkJetUpdateDeathFrame>(call.sp())->workY = f[1];
    as<JunkJetUpdateDeathFrame>(call.sp())->workZ = f[0];
    as<JunkJetUpdateDeathFrame>(call.sp())->workX = f[21];
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec5)) return;
afterMulTransVec5:
    call.leave(a1, as<JunkJet>(call.reg(s0))->cs);
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector5)) return;
afterMathfAddVector5:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx4)) return;
afterParticleCreateFx4:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    call.move(a1, sp);
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = call.reg(at);
    call.move(a2, sp);
    call.leave(a0, call.reg(a0) + 0x20);
    as<JunkJetUpdateDeathFrame>(call.sp())->workX = f[21];
    as<JunkJetUpdateDeathFrame>(call.sp())->workY = f[0];
    as<JunkJetUpdateDeathFrame>(call.sp())->workZ = f[21];
    if (call.callGuest(8, kMulTransVec, kAfterMulTransVec6)) return;
afterMulTransVec6:
    call.leave(a1, as<JunkJet>(call.reg(s0))->cs);
    call.move(a0, sp);
    call.move(a2, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector6)) return;
afterMathfAddVector6:
    call.move(a0, sp);
    call.leave(a1, 0x17);
    f[12] = f[20];
    call.leave(a2, 0);
    f[13] = f[21];
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx5)) return;
afterParticleCreateFx5:
    call.leave(a0, as<JunkJet>(call.reg(s0))->cs);
    f[12] = f[20];
    f[13] = f[21];
    call.leave(a1, 0x17);
    call.leave(a0, call.reg(a0) + 0x10);
    call.leave(a2, 0);
    if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx6)) return;
afterParticleCreateFx6:
    call.leave(a1, as<JunkJet>(call.reg(s0))->cs);
    call.leave(a0, call.reg(s0) + 0x104);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kTerminateJetSound, kAfterTerminateJetSound)) return;
afterTerminateJetSound:
    call.leave(a0, as<JunkJet>(call.reg(s0))->smokeFx0);
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx1)) return;
afterParticleKillFx1:
    call.leave(a0, as<JunkJet>(call.reg(s0))->smokeFx1);
    if (call.callGuest(8, kParticleKillFx, kAfterParticleKillFx2)) return;
afterParticleKillFx2:
    call.leave(v0, 0xffffffff);
    as<JunkJet>(call.reg(s0))->smokeFx1 = call.reg(v0);
    as<JunkJet>(call.reg(s0))->smokeFx0 = call.reg(v0);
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
// mathfSubVector) is hit. A hit info at sp+0x30 (memset 0x10, +8 = 1.0f); the four per-player message flags sp..sp+0xc
// cleared. Players (game + 0x1b28b0, count +0x1b3db8): with the byte +0x484 set or +0x488's bits 8..23, the player is
// put back (addMessage(game, 0xe5, 1, +0x20c0, 0) when +0x20bc, then gameGetStartPoint(game, car,
// attractGetClosestPoint(game + 0x155290, +0x1e70))); otherwise, once per player (+0x20c0 indexes the flags),
// addMessage(game, 0xe0, 0, player, 0), and dispatchHit(interactives, hit info, 400, 0, +0x20b0). AI cars (game +
// 0x1b28c0, count +0x1b3dcc): with the byte +0x484 or +0x489 set addMessage(game, 0xe1, 1, 0, 0) and put back,
// otherwise the same message and hit. s0 the car, s1 sp+0x40 (the difference), s2 its position, s3 near, s4 the index,
// s5 the hit info, s6 0x1b0000; f20 8100, f21 16900 (saved at sp+0xd0/0xd8).
TMB_ROUTINE(0x143c38, "BlowCarsInJetCrash__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kAddMessage = 0x112358, kGameGetStartPoint = 0x133ed8, kDispatchHit = 0x142d98, kMathfSubVector = 0x1daf28, kMemset = 0x21d0b8, kAfterMemset = 0x143cac, kAfterMathfSubVector1 = 0x143d40, kAfterMathfSubVector2 = 0x143d80, kAfterAddMessage1 = 0x143dfc, kAfterAttractGetClosestPoint1 = 0x143e14, kAfterGameGetStartPoint1 = 0x143e24, kAfterAddMessage2 = 0x143e54, kAfterDispatchHit1 = 0x143e80, kAfterMathfSubVector3 = 0x143ef8, kAfterMathfSubVector4 = 0x143f38, kAfterAddMessage3 = 0x143f98, kAfterAttractGetClosestPoint2 = 0x143fb0, kAfterGameGetStartPoint2 = 0x143fc0, kAfterAddMessage4 = 0x143ff0, kAfterDispatchHit2 = 0x14401c, kClearFlags = 0x143cc8, kPlayer = 0x143d00, kAiCar = 0x143eb8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, 0x4e0000);
    call.leave(v1, call.reg(v0) + 0x6f90);
    call.leave(a1, 0x4e0000);
    as<BlowCarsInJetCrashFrame>(call.sp())->savedF21 = f[21];
    call.leave(a2, call.reg(a1) + 0x6fa0);
    as<BlowCarsInJetCrashFrame>(call.sp())->savedF20 = f[20];
    call.leave(s5, call.sp() + offsetof(BlowCarsInJetCrashFrame, hitInfo));
    call.move(a0, s5);
    call.leave(s4, 3);
    call.leave64(a3, element<&GameConst::jetCrashBlastPoints>(call.reg(v0) + 0x6f90));
    call.leave64(t0, element<&GameConst::jetCrashBlastPoints>(call.reg(v1) + 0x8));
    call.leave64(v1, element<&GameConst::jetCrashBlastPoints>(call.reg(a1) + 0x6fa0));
    call.leave64(v0, element<&GameConst::jetCrashBlastPoints>(call.reg(a2) + 0x8));
    call.leave(a1, 0);
    call.leave(a2, 0x10);
    as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint0XY = call.reg64(a3);
    as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint0ZW = call.reg64(t0);
    as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint1XY = call.reg64(v1);
    as<BlowCarsInJetCrashFrame>(call.sp())->crashPoint1ZW = call.reg64(v0);
    if (call.callGuest(8, kMemset, kAfterMemset)) return;
afterMemset:
    f[21] = call.read<uint32_t>(0x4f828c); // 16900.0f
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    call.leave(v0, call.sp() + offsetof(BlowCarsInJetCrashFrame, messageFlag3));
    f[20] = call.read<uint32_t>(0x4f8290); // 8100.0f
    as<BlowCarsInJetCrashFrame>(call.sp())->hitInfoScale = f[0];
    call.leave(a0, sdata->game);
clearFlags:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(s4, call.reg(s4) - 0x1);
    call.leave(v0, call.reg(v0) - 0x4);
    if (static_cast<int64_t>(call.reg64(s4)) >= 0)
    {
        if (call.checkpoint(32, kClearFlags)) return;
        goto clearFlags;
    }
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8));
    call.leave(s4, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto aiCars;
    call.leave(s6, 0x1b0000);
    call.leave(v1, call.reg(s4) << 2);
player:
    call.leave(v0, call.reg(a0) + call.reg(s6));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 TheGame 0x1b0000
    call.leave(at, 0xc1a00000); // -20.0f
    f[1] = call.reg(at);
    call.leave(s0, element<&TheGame::playerVehicles>(call.reg(v0) + 0x28b0));
    f[0] = as<Vehicle>(call.reg(s0))->positionWord8;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s1, call.sp() + offsetof(BlowCarsInJetCrashFrame, differenceX));
    if (!bozo::fcond(ctx))
        goto nextPlayer;
    call.leave(s2, call.reg(s0) + 0x1d0);
    call.move(a0, s1);
    call.leave(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint0XY));
    call.move(a2, s2);
    call.leave(s3, 0);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1)) return;
afterMathfSubVector1:
    f[0] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
    f[2] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    if (bozo::fcond(ctx))
    {
        call.leave(s3, 1);
        goto checkSecondPoint;
    }
checkSecondPoint:
    call.move(a0, s1);
    call.move(a2, s2);
    call.leave(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint1XY));
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2)) return;
afterMathfSubVector2:
    f[0] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
    f[2] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave(s3, 1);
        goto checkPlayerNear;
    }
checkPlayerNear:
    call.leave(a0, sdata->game);
    if (call.reg64(s3) == 0)
        goto nextPlayer;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(call.reg(s0))->shieldUp))));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(call.reg(s0))->hasCamera);
        goto playerPutBack;
    }
    call.leave64(v0, as<Vehicle>(call.reg(s0))->flags488);
    call.leave(v1, 0xff0000);
    call.leave64(v1, call.reg64(v1) | 0xff00ull);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) == 0)
    {
        call.leave(a3, as<Vehicle>(call.reg(s0))->viewIndex);
        goto playerHit;
    }
    call.leave(v0, as<Vehicle>(call.reg(s0))->hasCamera);
playerPutBack:
    call.leave(a1, 0xe5);
    if (call.reg64(v0) == 0)
        goto afterAddMessage1;
    call.leave(a0, sdata->game);
    call.leave(a3, as<Vehicle>(call.reg(s0))->viewIndex);
    call.leave(a2, 1);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage1)) return;
afterAddMessage1:
    call.leave(v0, sdata->game);
    call.leave(a0, 0x150000);
    call.leave64(a0, call.reg64(a0) | 0x5290ull);
    call.leave(a1, call.reg(s0) + 0x1e70);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint1)) return;
afterAttractGetClosestPoint1:
    call.leave(a0, sdata->game);
    call.move(a1, s0);
    call.move(a2, v0);
    if (call.callGuest(8, kGameGetStartPoint, kAfterGameGetStartPoint1)) return;
afterGameGetStartPoint1:
    call.leave(a0, sdata->game);
    goto nextPlayer;
playerHit:
    call.leave(v0, call.reg(a3) << 2);
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    if (call.reg64(a0) != 0)
    {
        call.leave(t0, as<Vehicle>(call.reg(s0))->ownerId);
        goto playerDispatch;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe0);
    call.leave(a2, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage2)) return;
afterAddMessage2:
    call.leave(v0, as<Vehicle>(call.reg(s0))->viewIndex);
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.sp() + call.reg(v0));
    call.write<uint32_t>(call.reg(v1), call.reg(a0));
    call.leave(t0, as<Vehicle>(call.reg(s0))->ownerId);
playerDispatch:
    call.move(a1, s5);
    call.leave(a0, sdata->interactives);
    call.leave(a2, 0x190);
    call.leave(a3, 0);
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit1)) return;
afterDispatchHit1:
    call.leave(a0, sdata->game);
nextPlayer:
    call.leave(v1, call.reg(a0) + call.reg(s6));
    call.leave(s4, call.reg(s4) + 1);
    // type: v1 TheGame 0x1b0000
    call.leave(v0, fieldAt<&TheGame::playerCount>(call.reg(v1) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(v1, call.reg(s4) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
aiCars:
    call.leave(v0, 0x1b0000);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    call.leave(v1, fieldAt<&TheGame::activeAiCount>(call.reg(v0) + 0x3dcc));
    call.leave(s4, 0);
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto done;
    call.leave(s6, 0x1b0000);
    call.leave(v1, call.reg(s4) << 2);
aiCar:
    call.leave(v0, call.reg(a0) + call.reg(s6));
    call.leave(v0, call.reg(v0) + call.reg(v1));
    // type: v0 TheGame 0x1b0000
    call.leave(at, 0xc1a00000); // -20.0f
    f[1] = call.reg(at);
    call.leave(s0, element<&TheGame::aiVehicles>(call.reg(v0) + 0x28c0));
    f[0] = as<Vehicle>(call.reg(s0))->positionWord8;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s1, call.sp() + offsetof(BlowCarsInJetCrashFrame, differenceX));
    if (!bozo::fcond(ctx))
        goto nextAiCar;
    call.leave(s2, call.reg(s0) + 0x1d0);
    call.move(a0, s1);
    call.leave(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint0XY));
    call.move(a2, s2);
    call.leave(s3, 0);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3)) return;
afterMathfSubVector3:
    f[0] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
    f[2] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[21]));
    if (bozo::fcond(ctx))
    {
        call.leave(s3, 1);
        goto checkAiSecondPoint;
    }
checkAiSecondPoint:
    call.move(a0, s1);
    call.move(a2, s2);
    call.leave(a1, call.sp() + offsetof(BlowCarsInJetCrashFrame, crashPoint1XY));
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector4)) return;
afterMathfSubVector4:
    f[0] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceX;
    f[2] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceY;
    f[0] = bozo::fmul(ctx, f[0], f[0]);
    f[1] = as<BlowCarsInJetCrashFrame>(call.sp())->differenceZ;
    f[2] = bozo::fmul(ctx, f[2], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[1]);
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
    {
        call.leave(s3, 1);
        goto checkAiNear;
    }
checkAiNear:
    call.leave(a0, sdata->game);
    if (call.reg64(s3) == 0)
        goto nextAiCar;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<Vehicle>(call.reg(s0))->shieldUp))));
    call.leave(a1, 0xe1);
    if (call.reg64(v0) != 0)
        goto aiPutBack;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(call.reg(s0))->flags488Byte1)));
    if (call.reg64(v0) == 0)
    {
        call.leave(a3, as<Vehicle>(call.reg(s0))->viewIndex);
        goto aiHit;
    }
aiPutBack:
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage3)) return;
afterAddMessage3:
    call.leave(v0, sdata->game);
    call.leave(a0, 0x150000);
    call.leave64(a0, call.reg64(a0) | 0x5290ull);
    call.leave(a1, call.reg(s0) + 0x1e70);
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kAttractGetClosestPoint, kAfterAttractGetClosestPoint2)) return;
afterAttractGetClosestPoint2:
    call.leave(a0, sdata->game);
    call.move(a1, s0);
    call.move(a2, v0);
    if (call.callGuest(8, kGameGetStartPoint, kAfterGameGetStartPoint2)) return;
afterGameGetStartPoint2:
    call.leave(a0, sdata->game);
    goto nextAiCar;
aiHit:
    call.leave(v0, call.reg(a3) << 2);
    call.leave(v1, call.sp() + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    if (call.reg64(a0) != 0)
    {
        call.leave(t0, as<Vehicle>(call.reg(s0))->ownerId);
        goto aiDispatch;
    }
    call.leave(a0, sdata->game);
    call.leave(a1, 0xe0);
    call.leave(a2, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kAfterAddMessage4)) return;
afterAddMessage4:
    call.leave(v0, as<Vehicle>(call.reg(s0))->viewIndex);
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v1, call.sp() + call.reg(v0));
    call.write<uint32_t>(call.reg(v1), call.reg(a0));
    call.leave(t0, as<Vehicle>(call.reg(s0))->ownerId);
aiDispatch:
    call.move(a1, s5);
    call.leave(a0, sdata->interactives);
    call.leave(a2, 0x190);
    call.leave(a3, 0);
    if (call.callGuest(8, kDispatchHit, kAfterDispatchHit2)) return;
afterDispatchHit2:
    call.leave(a0, sdata->game);
nextAiCar:
    call.leave(v1, call.reg(a0) + call.reg(s6));
    call.leave(s4, call.reg(s4) + 1);
    // type: v1 TheGame 0x1b0000
    call.leave(v0, fieldAt<&TheGame::activeAiCount>(call.reg(v1) + 0x3dcc));
    call.leave(v0, static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(v1, call.reg(s4) << 2);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kAiCar)) return;
        goto aiCar;
    }
done:
    call.leave64(ra, as<BlowCarsInJetCrashFrame>(call.sp())->savedRa);
    call.leave64(s6, as<BlowCarsInJetCrashFrame>(call.sp())->savedS6);
    call.leave64(s5, as<BlowCarsInJetCrashFrame>(call.sp())->savedS5);
    call.leave64(s4, as<BlowCarsInJetCrashFrame>(call.sp())->savedS4);
    call.leave64(s3, as<BlowCarsInJetCrashFrame>(call.sp())->savedS3);
    call.leave64(s2, as<BlowCarsInJetCrashFrame>(call.sp())->savedS2);
    call.leave64(s1, as<BlowCarsInJetCrashFrame>(call.sp())->savedS1);
    call.leave64(s0, as<BlowCarsInJetCrashFrame>(call.sp())->savedS0);
    f[21] = as<BlowCarsInJetCrashFrame>(call.sp())->savedF21;
    f[20] = as<BlowCarsInJetCrashFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x143c38, 0x143cacu, 0x143cc8u, 0x143d00u, 0x143d40u, 0x143d80u, 0x143dfcu, 0x143e14u, 0x143e24u, 0x143e54u, 0x143e80u, 0x143eb8u, 0x143ef8u, 0x143f38u, 0x143f98u, 0x143fb0u, 0x143fc0u, 0x143ff0u, 0x14401cu);
TMB_WAITS(0x143c38);
