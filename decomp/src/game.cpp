// TMB decompilation: game, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/Camera.h"
#include "records/Hud.h"
using tmb::decomp::records::Hud;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/hiercollisiontrigger.h"
#include "records/hierhead.h"
using tmb::decomp::records::hiercollisiontrigger;
using tmb::decomp::records::hierhead;
#include "records/ShellInfo.h"
using tmb::decomp::records::ShellInfo;
#include "records/AiRecord.h"
#include "records/Combo.h"
using tmb::decomp::records::Combo;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
using tmb::decomp::records::Camera;
using tmb::decomp::records::AiRecord;
#include "records/Driver.h"
using tmb::decomp::records::Driver;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/GameConst.h"
#include "records/HierReverbVolume.h"
#include "records/HierCollisionGrid.h"
#include "records/FVector.h"
#include "frames/game.h"
#include "records/SavedPlayerCodes.h"
#include "records/AttractSystem.h"
#include "records/AttractPoint.h"
#include "records/AttractGroup.h"
#include "records/HierFogVolume.h"
#include "records/BurnMan.h"
#include "records/HierCsPool.h"
#include "records/FinalBoss.h"
#include "records/PedWorldManager.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::records::HierReverbVolume;
using tmb::decomp::records::HierCollisionGrid;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::records::SavedPlayerCodes;
using tmb::decomp::element;
using tmb::decomp::records::AttractSystem;
using tmb::decomp::records::AttractPoint;
using tmb::decomp::records::AttractGroup;
using tmb::decomp::records::HierFogVolume;
using tmb::decomp::records::BurnMan;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::FinalBoss;
using tmb::decomp::records::PedWorldManager;

// GetCameraMaxHeight__7TheGameP8_fvector
TMB_ROUTINE(0x131a00, "GetCameraMaxHeight__7TheGameP8_fvector", leaf, f0)
{
    const float maxHeight = call.read<float>(0x4f7f00u);
    call.retFloat(maxHeight);
}

// int TheGame::RegisterFodderLock(_fvector *position)
// RegisterFodderLock__7TheGameP8_fvector
TMB_ROUTINE(0x133eb0, "RegisterFodderLock__7TheGameP8_fvector", leaf, v0)
{
    const uint32_t theGame = call.arg(0);
    const uint32_t fvector = call.arg(1);
    const uint32_t arg0 = theGame;
    const int32_t lockIndex = std::bit_cast<int32_t>(fieldAt<&TheGame::lockOnPointCount>(theGame + 0x1b3d70));
    fieldAt<&TheGame::lockOnPointCount>(theGame + 0x1b3d70) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(lockIndex + 0x1u)));
    call.write<int32_t>(((theGame + 0x1b0000u) + (lockIndex << 2)) + 0x3be0u, static_cast<int32_t>(fvector));
    call.ret(lockIndex + 0x1u);

    // The registers the original leaves.
    call.leave(3, ((arg0 + 0x1b0000u) + (lockIndex << 2))); // v1
    call.leave(4, (arg0 + 0x1b0000u)); // a0
}

// bool IsInteractiveAVehicle(TheGame *game, int id, int *index): the id among the game's vehicles' (their count at
// +0x1b3db4, the ids from +0x1b3de8); *index its place. a3 the index, t0 the answer.
TMB_ROUTINE(0x133e00, "IsInteractiveAVehicle__7TheGameiPi", calls, v0)
{
    uint32_t vehicleInteractiveId2;
    uint32_t vehicleCount;
    uint32_t vehicleInteractiveId;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kGame = 0x1b0000, kNext = 0x133e30;
    const RegVar gameHighPage{call, v1}; // v1, role 3
    const RegVar interactiveId{call, a1}; // a1, role 0
    const RegVar vehicleIndex{call, a3}; // a3
    const auto found = [&] {
        as<IntCell>(call.arg(2))->value = vehicleIndex;
        call.leave(t0, 1);
        call.ret(1);
    };
    if (call.from != kNext)
    {
        {
            const uint32_t gameHigh = call.arg(0) + kGame;
            vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            call.leave(v0, vehicleCount);
            call.leave(v1, gameHigh);
            vehicleIndex = 0;
            call.leave(t0, 0);
        }
        if (static_cast<int32_t>(vehicleCount) <= 0)
            return call.ret(0);
        vehicleInteractiveId2 = element<&TheGame::vehicleInteractiveId>(call.reg(v1) + 0x3de8);
        call.leave(v0, vehicleInteractiveId2);
        call.leave(v1, kGame);
        if (wide(vehicleInteractiveId2) == interactiveId.full())
            return found();
    }
    for (;;)
    {
        vehicleIndex = vehicleIndex + 1;
        gameHighPage = call.arg(0) + call.reg(v1);
        // type: v1 TheGame 0x1b0000
        const int32_t count = std::bit_cast<int32_t>(fieldAt<&TheGame::vehicleCount>(gameHighPage + 0x3db4));
        const bool more = static_cast<int32_t>(vehicleIndex) < count;
        call.leave(v0, vehicleIndex << 2);
        if (!more)
            return call.move(v0, t0);
        {
            const uint32_t vehicleIdAt = gameHighPage + call.reg(v0);
            vehicleInteractiveId = element<&TheGame::vehicleInteractiveId>(vehicleIdAt + 0x3de8);
            call.leave(v0, vehicleIdAt);
        }
        const bool other = wide(vehicleInteractiveId) != interactiveId.full();
        call.leave(v1, kGame);
        if (!other)
            return found();
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x133e00, 0x133e30u);

// Vehicle *GetVehicleFromName(TheGame *game, int name, int variant): the game's vehicle (0x2d00 bytes each from the
// game, their count at +0x1b3db4) with that name (+0x20a8) and variant (+0x20a4); 0 when none. t0 the next index,
// t1 the answer, a3 the vehicle looked at.
TMB_ROUTINE(0x130e48, "GetVehicleFromName__7TheGameii", calls, v0)
{
    uint32_t vehicleKind2;
    uint32_t carId;
    uint32_t carId2;
    uint32_t vehicleCount;
    uint32_t vehicleKind;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kGame = 0x1b0000, kVehicle = 0x2d00;
    enum : uint32_t
    {
        kNextName = 0x130e80, kNext = 0x130e84
    };
    const RegVar wantedVariant{call, a2}; // a2, role 0
    const RegVar wantedKind{call, a1}; // a1, role 0
    const RegVar vehicleIndex{call, t0}; // t0
    const uint32_t game = theGame;
    switch (call.from)
    {
    case kNextName: goto nextName;
    case kNext: goto next;
    default: break;
    }
    {
        const uint32_t gamePlusKGame = game + kGame;
        vehicleCount = fieldAt<&TheGame::vehicleCount>(gamePlusKGame + 0x3db4);
        call.leave(v0, gamePlusKGame);
        call.leave(v1, vehicleCount);
        vehicleIndex = 0;
        call.leave(t1, 0);
    }
    if (static_cast<int32_t>(vehicleCount) <= 0)
        return call.ret(0);
    vehicleKind2 = element<&TheGame::vehicles>(game).vehicleKind;
    call.leave(v0, vehicleKind2);
    call.leave(v1, kGame);
    if (wide(vehicleKind2) == wantedKind.full())
    {
        carId = element<&TheGame::vehicles>(game).carId;
        call.leave(v0, carId);
        const bool other = wide(carId) != wantedVariant.full();
        vehicleIndex = vehicleIndex + 1;
        if (!other)
        {
            call.move(t1, a0);
            return call.move(v0, t1);
        }
        goto next;
    }
nextName:
    vehicleIndex = vehicleIndex + 1;
next:
    {
        call.leave(v1, game + call.reg(v1));
        const bool more = static_cast<int32_t>(vehicleIndex) < std::bit_cast<int32_t>(fieldAt<&TheGame::vehicleCount>(call.reg(v1) + 0x3db4));
        call.leave(v0, kVehicle);
        if (!more)
            return call.move(v0, t1);
        call.leave(v1, static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, vehicleIndex, kVehicle)));
        {
            const uint32_t vehicle = call.reg(v1) + game;
            vehicleKind = as<Vehicle>(vehicle)->vehicleKind;
            call.leave(a3, vehicle);
        }
        const bool otherName = wide(vehicleKind) != wantedKind.full();
        call.leave(v1, kGame);
        if (otherName)
        {
            if (call.checkpoint(32, kNextName))
                return;
            goto nextName;
        }
        carId2 = as<Vehicle>(call.reg(a3))->carId;
        call.leave(v0, carId2);
        const bool otherVariant = wide(carId2) != wantedVariant.full();
        vehicleIndex = vehicleIndex + 1;
        if (otherVariant)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
    call.move(t1, a3);
    call.move(v0, t1);
}
TMB_RESUMES(0x130e48, 0x130e80u, 0x130e84u);

// _takeHitInfo *TheGame::InitTakeHitInfo(void): the game's hit info (this + 0x150560, 0x1c bytes) cleared (memset);
// returns it. s0 the info.
TMB_ROUTINE(0x133dc0, "InitTakeHitInfo__7TheGame", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    constexpr uint32_t kMemset = 0x21d0b8, kCleared = 0x133de8;
    if (call.from != kCleared)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, 0x150560);
        call.leave(s0, call.reg(a0) + 0x150560);
        if (call.callGuest(8, kMemset, kCleared, {argIn64(a0, call.reg64(s0)), argIn(a1, 0), argIn(a2, 0x1c)}))
            return;
    }
    call.move(v0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x133dc0, 0x133de8u);

// ---- Drafts e: game (34 routines). Appended to decomp/src/game.cpp. ------------------------------------------------

namespace
{
// Where TheGame keeps the members its thunks pass calls on to (offsets from the game).
constexpr uint32_t kGameCamera = 0x14c0d0;  // Camera
constexpr uint32_t kGamePrison = 0x162ee0;  // Prison
constexpr uint32_t kGameWeapons = 0x190c20; // Weapons
constexpr uint32_t kGameDebris = 0x1ae670;  // DebrisStuff
constexpr uint32_t kGameHuds = 0x1abe50;    // Hud[4], 0xa00 bytes each (they end at +0x1ae650)
constexpr uint32_t kGameHudSize = 0xa00;

// The thunks' shape: v0 = the member's offset, a0 = this + it, then a jump to the member's method with the other
// arguments as they came.
void gameJumpToMember(const Call &call, uint32_t member, uint32_t method)
{
    call.leave(2, member);                // v0
    call.leave(4, call.arg(0) + member);  // a0
    call.jumpGuest(method);
}

// The three burn men (0x50 bytes each from the game's +0x1aace0; a nonzero first word: in use). The first free one
// is passed (a0) to `callee` (BurnMan::Spawn or SpawnLoc) with the caller's other arguments; none free, nothing.
// `self` holds this, `index` the slot looked at, `stride` 0x50; ra saved in a 0x10 frame. `next` the loop's head,
// `spawned` the call's return.
void gameSpawnInFreeBurnMan(const Call &call, int self, int index, int stride, uint32_t callee, uint32_t next,
                            uint32_t spawned)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, ra = 31
    };
    constexpr uint32_t kBurnMen = 0x1aace0;
    if (call.from == spawned)
        return call.close64(0x10, {{ra, 0}});
    if (call.from != next)
    {
        call.open64(0x10, {{ra, 0}});
        call.move(self, a0);
        call.leave(index, 0);
    }
    for (;;)
    {
        const bool inRange = static_cast<int32_t>(call.reg(index)) < 3;
        call.leave(v0, inRange);
        call.leave(stride, 0x50);
        if (!inRange)
            return call.close64(0x10, {{ra, 0}});
        call.leave(a0, kBurnMen);
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(index), call.reg(stride)));
        call.leave(v0, call.reg(v1) + call.reg(self));
        call.leave(v0, call.reg(v0) + call.reg(a0));
        call.leave(v1, fieldAt<&BurnMan::active>(call.reg(v0)));
        if (call.reg64(v1) == 0)
            break;
        call.leave(index, call.reg(index) + 1);
        if (call.checkpoint(32, next))
            return;
    }
    call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(index), call.reg(stride)));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    call.leave(a0, call.reg(self) + call.reg(a0));
    if (call.callGuest(8, callee, spawned))
        return;
    call.close64(0x10, {{ra, 0}});
}

// Each of the three burn men in use (0x50 bytes each from the game's +0x1aace0; a nonzero first word) passed to
// `method` (BurnMan::Update or Terminate). s0 the burn man, s1 the count down from 2; frame 0x30 (s0, s1, ra).
// `next` the loop's head, `done` the call's return.
void gameEachBurnMan(const Call &call, uint32_t method, uint32_t next, uint32_t done)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kBurnMen = 0x1aace0, kBurnManSize = 0x50;
    if (call.from == next)
        goto look;
    if (call.from == done)
        goto counted;
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.leave(v0, kBurnMen);
    call.leave(s1, 2);
    call.leave(s0, call.arg(0) + kBurnMen);
look:
    // type: s0 TheGame 0x1aace0
    call.leave(v0, fieldAt<&BurnMan::active>(call.reg(s0)));
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, method, done, {argIn64(a0, call.reg64(s0))}))
            return;
    }
counted:
    call.leave(s1, call.reg(s1) - 1);
    {
        const bool more = static_cast<int32_t>(call.reg(s1)) >= 0;
        call.leave(s0, call.reg(s0) + kBurnManSize);
        if (more)
        {
            if (call.checkpoint(32, next))
                return;
            goto look;
        }
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
}

// void TheGame::TogglePOV(int view): the camera's (this + 0x14c0d0), Camera::TogglePOV jumped to.
TMB_ROUTINE(0x1082c8, "TogglePOV__7TheGamei", calls, none)
{
    gameJumpToMember(call, kGameCamera, 0x114940u); // TogglePOV__6Camerai
}
TMB_WAITS(0x1082c8);

// void TheGame::BlowDebris(_hierhead *hierarchy, _fvector *position, _fvector *rotation, float upSpeed, _fvector
// *push, float lift, float spin, int fxLife, float gravity): the debris's (this + 0x1ae670), DebrisStuff::BlowDebris
// jumped to.
TMB_ROUTINE(0x10de38, "BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif", calls, none)
{
    gameJumpToMember(call, kGameDebris, 0x120480u); // BlowDebris__11DebrisStuffP9_hierheadP8_fvectorT2fT2ffif
}
TMB_WAITS(0x10de38);

// void TheGame::AddMessage(int a, int b, int hud, int c): Hud::AddMessage(a, b, c) of the hud numbered `hud` (this +
// 0x1abe50 + hud * 0xa00), jumped to: a3 takes t0. The multiply leaves HI/LO.
TMB_ROUTINE(0x112358, "AddMessage__7TheGameiiii", calls, none)
{
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kHudAddMessage = 0x142890; // AddMessage__3Hudiii
    const RegVar viewIndex{call, a3}; // a3, role 0
    call.leave(t1, kGameHudSize);
    call.leave(v0, kGameHuds);
    call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, viewIndex, kGameHudSize));
    {
        const uint64_t messageLast = call.reg64(t0);
        const uint32_t hudOffset = call.reg(v1) + kGameHuds;
        const uint32_t targetHud = theGame + hudOffset;
        call.leave(v1, hudOffset);
        call.jumpGuest(kHudAddMessage, {argIn(a0, targetHud), argIn64(a3, messageLast)});
    }
}
TMB_WAITS(0x112358);

// void TheGame::ReattachCamera(int view): the camera's (this + 0x14c0d0), Camera::ReattachCamera jumped to.
TMB_ROUTINE(0x115b28, "ReattachCamera__7TheGamei", calls, none)
{
    gameJumpToMember(call, kGameCamera, 0x113578u); // ReattachCamera__6Camerai
}
TMB_WAITS(0x115b28);

// void TheGame::DetachCamera(int view, _fvector *): the camera's (this + 0x14c0d0), Camera::DetachCamera jumped to.
TMB_ROUTINE(0x115b38, "DetachCamera__7TheGameiP8_fvector", calls, none)
{
    gameJumpToMember(call, kGameCamera, 0x1134b8u); // DetachCamera__6CameraiP8_fvector
}
TMB_WAITS(0x115b38);

// void TheGame::prisonAddNode(int nodeIndex, _hierhead *node): the prison's (this + 0x162ee0), Prison::prisonAddNode
// jumped to.
TMB_ROUTINE(0x120010, "prisonAddNode__7TheGameiP9_hierhead", calls, none)
{
    gameJumpToMember(call, kGamePrison, 0x157e80u); // prisonAddNode__6PrisoniP9_hierhead
}
TMB_WAITS(0x120010);

// void TheGame::prisonGuardTowerDestroyed(void): the prison's (this + 0x162ee0), Prison::prisonGuardTowerDestroyed
// jumped to.
TMB_ROUTINE(0x125730, "prisonGuardTowerDestroyed__7TheGame", calls, none)
{
    gameJumpToMember(call, kGamePrison, 0x158f90u); // prisonGuardTowerDestroyed__6Prison
}
TMB_WAITS(0x125730);

// void TheGame::CreateWeapon(int weaponType, Vehicle *owner, Vehicle *target, _fvector *position): the weapons' (this
// + 0x190c20), Weapons::CreateWeapon jumped to.
TMB_ROUTINE(0x1515b8, "CreateWeapon__7TheGameiP7VehicleT2P8_fvector", calls, none)
{
    gameJumpToMember(call, kGameWeapons, 0x1b72f0u); // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
}
TMB_WAITS(0x1515b8);

// void TheGame::SetCameraPOV(int view, _cameraPOV): the camera's (this + 0x14c0d0), Camera::SetCameraPOV jumped to.
TMB_ROUTINE(0x1515c8, "SetCameraPOV__7TheGamei10_cameraPOV", calls, none)
{
    gameJumpToMember(call, kGameCamera, 0x113180u); // SetCameraPOV__6Camerai10_cameraPOV
}
TMB_WAITS(0x1515c8);

// void TheGame::cameraReset(int view): the camera's (this + 0x14c0d0), Camera::cameraReset (the next function: the
// original falls into it) jumped to.
TMB_ROUTINE(0x15bd60, "cameraReset__7TheGamei", calls, none)
{
    gameJumpToMember(call, kGameCamera, 0x15bd70u); // cameraReset__6Camerai
}

// void TheGame::SetDefaultGroundHeight(float height): kept at +0x1b3d78, then hdSetDefaultHeight(height) jumped to
// (a0 left this + 0x1b0000, f0 the height).
TMB_ROUTINE(0x15ca08, "SetDefaultGroundHeight__7TheGamef", calls, none)
{
    uint32_t defaultGroundHeight;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kHdSetDefaultHeight = 0x1d0280; // hdSetDefaultHeight__Ff
    uint32_t *f = call.ctx->fu;
    {
        defaultGroundHeight = f[12];
        f[0] = defaultGroundHeight;
        const uint32_t gameHigh = theGame + 0x1b0000;
        fieldAt<&TheGame::defaultGroundHeight>(gameHigh + 0x3d78) = defaultGroundHeight;
        call.leave(v0, 0x1b0000);
        call.jumpGuest(kHdSetDefaultHeight, {argIn(a0, gameHigh)});
    }
}
TMB_WAITS(0x15ca08);

// void TheGame::Init(void): the smc colour set (red, green, blue 5, alpha 0x20), smcPrevious, smcCurrent,
// smcEchoEnabled and the word at +0x1b4038 zeroed, then mathfRandInit(0) jumped to.
TMB_ROUTINE(0x12ea70, "Init__7TheGame", calls, none)
{
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kMathfRandInit = 0x1dc180; // mathfRandInit__Fi
    {
        const uint32_t gameHigh = theGame + 0x1b0000;
        sdata->smcColorB = 5;
        sdata->smcColorA = 0x20;
        fieldAt<&TheGame::debugPrintDamage>(gameHigh + 0x4038) = 0;
        sdata->smcColorR = 5;
        sdata->smcColorG = 5;
        sdata->smcPrevious = 0;
        sdata->smcCurrent = 0;
        sdata->smcEchoEnabled = 0;
        call.leave(v0, 0x1b0000);
        call.leave(v1, 5);
        call.jumpGuest(kMathfRandInit, {argIn(a0, 0), argIn(a1, 0x20), argIn(a2, gameHigh)});
    }
}
TMB_WAITS(0x12ea70);

// void TheGame::gameClearCruiseZone(Vehicle *vehicle, int zone): the zone's word (this + 0x1b4040 + zone * 4) zeroed,
// the vehicle's driver (+0x2004) told none (-1 at its +0x41c).
TMB_ROUTINE(0x132298, "gameClearCruiseZone__7TheGameP7Vehiclei", leaf, none)
{
    const uint32_t theGame = call.arg(0);
    const uint32_t vehicle = call.arg(1);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    {
        constexpr uint32_t kZones = 0x1b4040;
        const uint32_t zonesOffset = kZones;
        const uint32_t ai = as<Vehicle>(vehicle)->ai;
        const uint32_t zoneOffset = call.arg(2) << 2;
        const uint32_t theGamePlusKZones = theGame + kZones;
        // type: theGamePlusKZones TheGame 0x1b4040
        const uint32_t zoneTakenAt = theGamePlusKZones + zoneOffset;
        as<AiRecord>(ai)->cruiseZone = 0xffffffffu;
        element<&TheGame::cruiseZoneTaken>(zoneTakenAt) = 0;
        call.leave(v0, zonesOffset);
        call.leave(v1, 0xffffffffu);
        call.leave(a0, zoneTakenAt);
        call.leave(a2, zoneOffset);
        call.leave(a3, ai);
    }
}
TMB_WAITS(0x132298);

// void TheGame::SetGravity(float gravity): kept at +0x1b3d7c and given to each of the game's vehicles (0x2d00 bytes
// each from the game, their count at +0x1b3db4) at +0x3e0, read back from the game each time; with any vehicle,
// oldGravity set to it too. v0 counts down, a0 the vehicle, v1 this + 0x1b0000.
TMB_ROUTINE(0x133e68, "SetGravity__7TheGamef", calls, none)
{
    uint32_t vehicleCount;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kNext = 0x133e88, kVehicleSize = 0x2d00;
    const RegVar vehicleCursor{call, a0}; // a0
    const RegVar gameHighBase{call, v1}; // v1
    uint32_t *f = call.ctx->fu;
    uint32_t &gameGravity = f[0]; // f0
    if (call.from != kNext)
    {
        {
            const uint32_t gameHigh = theGame + 0x1b0000;
            vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            fieldAt<&TheGame::gravity>(gameHigh + 0x3d7c) = f[12];
            call.leave(v0, gameHigh);
            call.leave(a1, vehicleCount);
        }
        if (static_cast<int32_t>(vehicleCount) <= 0)
            return;
        {
            const uint64_t gameHighSaved = call.reg64(v0);
            const uint64_t vehicleCountSaved = call.reg64(a1);
            gameGravity = fieldAt<&TheGame::gravity>(static_cast<uint32_t>(gameHighSaved) + 0x3d7c);
            call.leave64(v0, vehicleCountSaved);
            gameHighBase.setFull(gameHighSaved);
        }
    }
    for (;;)
    {
        call.leave(v0, call.reg(v0) - 1);
        as<Vehicle>(vehicleCursor)->grip = gameGravity;
        vehicleCursor = vehicleCursor + kVehicleSize;
        gameGravity = fieldAt<&TheGame::gravity>(gameHighBase + 0x3d7c);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    sdata->oldGravity = gameGravity;
}
TMB_RESUMES(0x133e68, 0x133e88u);

// void TheGame::InitTypeOfVehicles(void): the state word (+0x580) of the 0x72 vehicles (0x2d00 bytes each from the
// game) zeroed, last first; the four words at +0x1b28b0 zeroed, last first; then for the ten slots i the word at
// +0x142dac + i * 0x620 set to i and the AI list's entry (+0x1b28c0 + i * 4) zeroed.
TMB_ROUTINE(0x12f1b8, "InitTypeOfVehicles__7TheGame", calls, none)
{
    uint32_t moreSlots;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kStates = 0x12f1c8, kWords = 0x12f1f8, kSlots = 0x12f230
    };
    const RegVar vehicleCursor{call, v0}; // v0, role 1
    const RegVar playerCursor{call, v0}; // v0, role 3
    const RegVar cruiseZoneCursor{call, a0}; // a0, role 1
    const RegVar aiSlot{call, a1}; // a1, role 1
    const RegVar loopIndex{call, v1}; // v1
    switch (call.from)
    {
    case kStates: goto states;
    case kWords: goto words;
    case kSlots: goto slots;
    default: break;
    }
    loopIndex = 0x71;
    vehicleCursor = call.arg(0) + 0x13e280; // vehicle 0x71's +0x580
states:
    // type: v0 Vehicle 0x580
    as<Vehicle>(vehicleCursor - 0x580)->state = 0;
    loopIndex = loopIndex - 1;
    call.leave(v0, vehicleCursor - 0x2d00);
    if (static_cast<int32_t>(loopIndex) >= 0)
    {
        if (call.checkpoint(32, kStates))
            return;
        goto states;
    }
    loopIndex = 3;
    playerCursor = call.arg(0) + 0x1b28bc;
    // type: v0 TheGame 0x1b28bc
words:
    element<&TheGame::playerVehicles>(playerCursor) = 0;
    loopIndex = loopIndex - 1;
    call.leave(v0, playerCursor - 4);
    if (static_cast<int32_t>(loopIndex) >= 0)
    {
        if (call.checkpoint(32, kWords))
            return;
        goto words;
    }
    {
        const uint32_t aiVehicleAt = call.arg(0) + 0x1b28c0;
        const uint32_t cruiseZoneAt = call.arg(0) + 0x142dac;
        loopIndex = 0;
        cruiseZoneCursor = cruiseZoneAt;
        aiSlot = aiVehicleAt;
    }
slots:
    {
        as<AiRecord>(cruiseZoneCursor - 0x41c)->cruiseZone = loopIndex;
        element<&TheGame::aiVehicles>(aiSlot) = 0;
        const uint32_t nextSlot = loopIndex + 1;
        const uint32_t nextCruiseZoneAt = cruiseZoneCursor + 0x620;
        const uint32_t nextAiVehicleAt = aiSlot + 4;
        moreSlots = static_cast<int32_t>(nextSlot) < 10;
        call.leave(v0, moreSlots);
        loopIndex = nextSlot;
        call.leave(a0, nextCruiseZoneAt);
        call.leave(a1, nextAiVehicleAt);
    }
    if (moreSlots != 0)
    {
        if (call.checkpoint(32, kSlots))
            return;
        goto slots;
    }
}
TMB_RESUMES(0x12f1b8, 0x12f1c8u, 0x12f1f8u, 0x12f230u);
TMB_WAITS(0x12f1b8);

// int TheGame::GetNumAIInBaitMode(void): how many of the game's AI (Vehicle pointers from +0x1b28c0, their count at
// +0x1b3dc0) are not out (their byte at +0x475 zero) with their driver's (+0x2008) mode (+4) 2. a1 the count, a2 the
// entry, a3 counts down.
TMB_ROUTINE(0x130f68, "GetNumAIInBaitMode__7TheGame", calls, none)
{
    uint32_t remaining;
    uint32_t aiCarCount;
    uint32_t dead;
    uint32_t notBaitMode;
    uint32_t vehicle;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x130f90;
    const RegVar aiSlot{call, a2}; // a2, role 1
    if (call.from != kNext)
    {
        {
            const uint32_t gameHigh = theGame + 0x1b0000;
            aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
            call.leave(v0, gameHigh);
            call.leave(v1, aiCarCount);
            call.leave(a1, 0);
        }
        if (static_cast<int32_t>(aiCarCount) <= 0)
            return call.move(v0, a1);
        call.leave(v0, 0x1b28c0);
        call.move(a3, v1);
        aiSlot = call.arg(0) + 0x1b28c0;
    }
    for (;;)
    {
        {
            vehicle = call.read<uint32_t>(aiSlot);
            // type: vehicle Vehicle
            dead = static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->dead));
            remaining = call.reg(a3) - 1;
            call.leave(v0, dead);
            call.leave(v1, vehicle);
            call.leave(a3, remaining);
        }
        if (wide(dead) == 0)
        {
            {
                const uint32_t driver = as<Vehicle>(vehicle)->driver;
                // type: driver Driver
                const uint32_t countPlusOne = call.reg(a1) + 1;
                notBaitMode = as<Driver>(driver)->drivingMode ^ 2u;
                call.leave(v0, driver);
                call.leave(v1, notBaitMode);
                call.leave(a0, countPlusOne);
            }
            if (wide(notBaitMode) == 0)
                call.move(a1, a0);
        }
        const bool more = wide(remaining) != 0;
        call.leave(a2, aiSlot + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(v0, a1);
}
TMB_RESUMES(0x130f68, 0x130f90u);

// Vehicle *TheGame::GetBestAIToBait(void): among the game's AI (Vehicle pointers from +0x1b28c0, their count at
// +0x1b3dc0) not out (byte +0x475 zero) and whose driver's (+0x2008) mode (+4) is not 5, the one whose driver
// (+0x2004) scores lowest: +0x20 plus |+0x24| * 1000 / pi (the constant at 0x4f7efc), below 10000 (0x4f7ef8); 0 when
// none. a0 the entry, a2 counts down, a3 the best, f2 its score.
TMB_ROUTINE(0x130ec8, "GetBestAIToBait__7TheGame", calls, none)
{
    uint32_t targetDistance;
    uint32_t ai;
    uint32_t remaining;
    uint32_t aiCarCount;
    uint32_t dead;
    uint32_t drivingMode;
    uint32_t vehicle;
    const uint32_t theGame = call.arg(0);
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x130f00, kWorst = 0x461c4000 /* 10000f */, kPi = 0x40490fdb /* 3.14159f */, kThousand = 0x447a0000;
    const RegVar aiSlot{call, a0}; // a0, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &bestScore = f[2]; // f2
    if (call.from != kNext)
    {
        {
            bestScore = kWorst;
            const uint32_t gameHigh = theGame + 0x1b0000;
            aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
            call.leave(v0, gameHigh);
            call.leave(v1, aiCarCount);
            call.leave(a3, 0);
        }
        if (static_cast<int32_t>(aiCarCount) <= 0)
            return call.move(v0, a3);
        call.leave(v0, 0x1b28c0);
        call.leave(at, kThousand);
        f[4] = kThousand;
        f[3] = kPi;
        aiSlot = call.arg(0) + 0x1b28c0;
        call.move(a2, v1);
        call.leave(t0, 5);
    }
    for (;;)
    {
        {
            vehicle = call.read<uint32_t>(aiSlot);
            // type: vehicle Vehicle
            dead = static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->dead));
            remaining = call.reg(a2) - 1;
            call.leave(v0, dead);
            call.leave(a1, vehicle);
            call.leave(a2, remaining);
        }
        if (wide(dead) == 0)
        {
            {
                const uint32_t driver = as<Vehicle>(vehicle)->driver;
                // type: driver Driver
                drivingMode = as<Driver>(driver)->drivingMode;
                call.leave(v0, driver);
                call.leave(v1, drivingMode);
            }
            if (wide(drivingMode) != call.reg64(t0))
            {
                ai = as<Vehicle>(vehicle)->ai;
                call.leave(v0, ai);
                // type: v0 AiRecord
                f[0] = as<AiRecord>(ai)->targetYaw;
                targetDistance = as<AiRecord>(ai)->targetDistance;
                f[0] &= 0x7fffffffu;
                {
                    const uint32_t angleScaled = bozo::fmul(ctx, f[0], f[4]);
                    const uint32_t anglePenalty = bozo::fdiv(ctx, angleScaled, f[3]);
                    const uint32_t aiScore = bozo::fadd(ctx, targetDistance, anglePenalty);
                    bozo::fcompare(ctx, bozo::ps2f::lt(aiScore, bestScore));
                    f[0] = anglePenalty;
                    f[1] = aiScore;
                }
                if (bozo::fcond(ctx))
                {
                    bestScore = f[1];
                    call.move(a3, a1);
                }
            }
        }
        const bool more = wide(remaining) != 0;
        call.leave(a0, aiSlot + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(v0, a3);
}
TMB_RESUMES(0x130ec8, 0x130f00u);

// int TheGame::GetNumAIsHunting(void): how many of the game's AI (Vehicle pointers from +0x1b28c0, their count at
// +0x1b3dc0) have their driver's (+0x2008) mode (+4) 5. a2 the count, a3 the entry, t0 counts down.
TMB_ROUTINE(0x135928, "GetNumAIsHunting__7TheGame", calls, none)
{
    uint32_t aiCarCount;
    uint32_t remaining;
    uint32_t notHunting;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x135950;
    const RegVar aiSlot{call, a3}; // a3, role 1
    if (call.from != kNext)
    {
        {
            const uint32_t gameHigh = theGame + 0x1b0000;
            aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
            call.leave(v0, gameHigh);
            call.leave(v1, aiCarCount);
            call.leave(a2, 0);
        }
        if (static_cast<int32_t>(aiCarCount) <= 0)
            return call.move(v0, a2);
        call.leave(v0, 0x1b28c0);
        call.move(t0, v1);
        aiSlot = call.arg(0) + 0x1b28c0;
    }
    for (;;)
    {
        {
            const uint32_t vehicle = call.read<uint32_t>(aiSlot);
            // type: vehicle Vehicle
            const uint32_t countPlusOne = call.reg(a2) + 1;
            const uint32_t nextEntryAt = aiSlot + 4;
            remaining = call.reg(t0) - 1;
            const uint32_t driver = as<Vehicle>(vehicle)->driver;
            // type: driver Driver
            notHunting = as<Driver>(driver)->drivingMode ^ 5u;
            call.leave(v0, notHunting);
            call.leave(v1, driver);
            call.leave(a0, vehicle);
            call.leave(a1, countPlusOne);
            call.leave(a3, nextEntryAt);
            call.leave(t0, remaining);
        }
        if (wide(notHunting) == 0)
            call.move(a2, a1);
        if (wide(remaining) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.move(v0, a2);
}
TMB_RESUMES(0x135928, 0x135950u);

// void TheGame::gameInitCruiseZones(void): the 0x48 zone words (+0x1b4040) zeroed, last first; each of the game's AI
// (Vehicle pointers from +0x1b28c0, their count at +0x1b3dc0, read each time) has its driver (+0x2004) told no zone
// (-1 at +0x41c). a0 the entry, a1 the index, a2 this + 0x1b0000.
TMB_ROUTINE(0x1320f0, "gameInitCruiseZones__7TheGame", calls, none)
{
    uint32_t aiCarCount;
    uint32_t moreAi;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kZones = 0x132100, kDrivers = 0x132148
    };
    const RegVar zoneCursor{call, v0}; // v0, role 1
    const RegVar aiSlot{call, a0}; // a0, role 1
    const RegVar loopIndex{call, a1}; // a1
    switch (call.from)
    {
    case kZones: goto zones;
    case kDrivers: goto drivers;
    default: break;
    }
    loopIndex = 0x47;
    zoneCursor = call.arg(0) + 0x1b415c;
    // type: v0 TheGame 0x1b415c
zones:
    element<&TheGame::cruiseZoneTaken>(zoneCursor) = 0;
    loopIndex = loopIndex - 1;
    call.leave(v0, zoneCursor - 4);
    if (static_cast<int32_t>(loopIndex) >= 0)
    {
        if (call.checkpoint(32, kZones))
            return;
        goto zones;
    }
    {
        const uint32_t gameHigh = call.arg(0) + 0x1b0000;
        aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
        call.leave(v0, aiCarCount);
        call.leave(v1, gameHigh);
        loopIndex = 0;
    }
    if (static_cast<int32_t>(aiCarCount) <= 0)
        return;
    call.move(a2, v1);
    call.leave(a3, 0xffffffffu);
    aiSlot = call.arg(0) + 0x1b28c0;
    // type: a0 TheGame 0x1b28c0
drivers:
    {
        const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiSlot);
        const uint32_t nextIndex = loopIndex + 1;
        const uint32_t ai = as<Vehicle>(aiVehicles)->ai;
        as<AiRecord>(ai)->cruiseZone = call.reg(a3);
        const uint32_t aiCarCount2 = fieldAt<&TheGame::aiCarCount>(call.reg(a2) + 0x3dc0);
        moreAi = static_cast<int32_t>(nextIndex) < static_cast<int32_t>(aiCarCount2);
        const uint32_t nextEntryAt = aiSlot + 4;
        call.leave(v0, moreAi);
        call.leave(v1, ai);
        call.leave(a0, nextEntryAt);
        loopIndex = nextIndex;
    }
    if (moreAi != 0)
    {
        if (call.checkpoint(32, kDrivers))
            return;
        goto drivers;
    }
}
TMB_RESUMES(0x1320f0, 0x132100u, 0x132148u);
TMB_WAITS(0x1320f0);

// void TheGame::SavePlayerCodes(void): for each of the game's players (Vehicle pointers from +0x1b28b0, their count
// at +0x1b3db8, read each time) the bytes at +0x489..+0x48e and +0x2234 copied to the game's 0x54-byte record for it
// (+0x1b28ec.. +0x1b28f2 then on by 0x54), the player pointer read again before each byte. a0 the entry, a1 the
// record (less 0x28ec), a2 the index, a3 this + 0x1b0000.
TMB_ROUTINE(0x134e58, "SavePlayerCodes__7TheGame", calls, none)
{
    uint32_t playerCount;
    uint32_t morePlayers;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x134e80;
    const RegVar codeByte{call, v0}; // v0, role 3
    const RegVar playerCar{call, v1}; // v1, role 2
    const RegVar playerEntryAt{call, a0}; // a0
    const RegVar recordAt{call, a1}; // a1
    if (call.from != kNext)
    {
        {
            const uint32_t gameHigh = theGame + 0x1b0000;
            playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
            call.leave(v0, playerCount);
            recordAt = gameHigh;
            call.leave(a2, 0);
        }
        if (static_cast<int32_t>(playerCount) <= 0)
            return;
        call.leave(v0, 0x1b28b0);
        call.move(a3, a1);
        playerEntryAt = call.arg(0) + 0x1b28b0;
    }
    for (;;)
    {
        call.leave(v1, element<&TheGame::playerVehicles>(playerEntryAt));
        call.leave(a2, call.reg(a2) + 1);
        for (uint32_t i = 0; i < 6; ++i)
        {
            if (i != 0)
                playerCar = element<&TheGame::playerVehicles>(playerEntryAt);
            codeByte = call.read<uint8_t>(playerCar + 0x489 + i);
            call.write<uint8_t>(recordAt + 0x28ec + i, static_cast<uint8_t>(codeByte));
        }
        {
            const uint32_t vehicle = element<&TheGame::playerVehicles>(playerEntryAt);
            const uint32_t nextEntryAt = playerEntryAt + 4;
            // type: vehicle Vehicle
            const uint32_t megaGunsCheatByte = as<Vehicle>(vehicle)->megaGunsCheatByte;
            element<&TheGame::savedPlayers>(recordAt + 0x28ec).megaGuns = std::bit_cast<int8_t>(static_cast<uint8_t>(static_cast<uint8_t>(megaGunsCheatByte)));
            const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(call.reg(a3) + 0x3db8);
            morePlayers = static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(playerCount2);
            const uint32_t nextRecordAt = recordAt + 0x54;
            call.leave(v0, morePlayers);
            call.leave(v1, vehicle);
            playerEntryAt = nextEntryAt;
            recordAt = nextRecordAt;
        }
        if (morePlayers == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x134e58, 0x134e80u);

// void TheGame::RestorePlayerCodes(void): SavePlayerCodes undone: each player's bytes +0x489..+0x48e set back from
// its record (+0x1b28ec.. on by 0x54), alternately through a0 and v1, the player pointer read again before each; its
// word +0x2234 set to the record's +0x28f2 byte, sign-extended. a1 the entry, a2 the record (less 0x28ec), a3 the
// index, t0 this + 0x1b0000.
TMB_ROUTINE(0x1350e8, "RestorePlayerCodes__7TheGame", calls, none)
{
    uint32_t playerVehicles2;
    uint32_t playerCount;
    uint32_t morePlayers;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x135110;
    const RegVar playerEntryAt{call, a1}; // a1
    const RegVar recordAt{call, a2}; // a2
    if (call.from != kNext)
    {
        {
            const uint32_t gameHigh = theGame + 0x1b0000;
            playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
            call.leave(v0, playerCount);
            call.leave(v1, gameHigh);
            call.leave(a3, 0);
        }
        if (static_cast<int32_t>(playerCount) <= 0)
            return;
        call.leave(v0, 0x1b28b0);
        call.move(t0, v1);
        call.move(a2, t0);
        playerEntryAt = call.arg(0) + 0x1b28b0;
    }
    for (;;)
    {
        for (uint32_t i = 0; i < 6; ++i)
        {
            const int byte = (i & 1) ? v1 : a0;
            call.leave(byte, call.read<uint8_t>(recordAt + 0x28ec + i));
            if (i == 0)
                call.leave(a3, call.reg(a3) + 1);
            playerVehicles2 = element<&TheGame::playerVehicles>(playerEntryAt);
            call.leave(v0, playerVehicles2);
            call.write<uint8_t>(playerVehicles2 + 0x489 + i, static_cast<uint8_t>(call.reg(byte)));
        }
        {
            const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerEntryAt);
            const uint32_t savedPlayers = static_cast<int32_t>(element<&TheGame::savedPlayers>(recordAt + 0x28ec).megaGuns);
            const uint32_t nextEntryAt = playerEntryAt + 4;
            as<Vehicle>(playerVehicles)->megaGunsCheat = savedPlayers;
            const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(call.reg(t0) + 0x3db8);
            morePlayers = static_cast<int32_t>(call.reg(a3)) < static_cast<int32_t>(playerCount2);
            const uint32_t nextRecordAt = recordAt + 0x54;
            call.leave(v0, morePlayers);
            call.leave(v1, savedPlayers);
            call.leave(a0, playerVehicles);
            playerEntryAt = nextEntryAt;
            recordAt = nextRecordAt;
        }
        if (morePlayers == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x1350e8, 0x135110u);

// void gameCameraOffsetCallback(void *): the game's SetCameraOffsets(cameraToTweak), then oldCameraAddHeight =
// cameraAddHeight. Frame 0x10 (ra).
TMB_ROUTINE(0x131b30, "gameCameraOffsetCallback__FPv", calls, none)
{
    uint32_t cameraAddHeight;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kSetCameraOffsets = 0x131b60, kSet = 0x131b48;
    if (call.from != kSet)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kSetCameraOffsets, kSet, {argIn(a0, sdata->game), argIn(a1, sdata->cameraToTweak)}))
            return;
    }
    cameraAddHeight = sdata->cameraAddHeight;
    call.leave(v0, cameraAddHeight);
    sdata->oldCameraAddHeight = cameraAddHeight;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x131b30, 0x131b48u);
TMB_WAITS(0x131b30);

// void TheGame::SetCameraOffsets(int view): the camera's (this + 0x14c0d0) Camera::SetCameraOffsets(view,
// cameraMinYOffset, cameraZOffset, cameraMaxHeadingDiff, cameraTransSmoother, cameraPitch * pi (0x4f7f04) / 180, 0),
// then CheckCameraCollisions(view, cameraCollisions != 0, cameraHAT != 0, cameraCollisionSmoother); the camera's
// words +0x4454 and +0x4464 of the view set to cameraAddHeight != 0 and cameraSlopeAdjust != 0. s0 the view, s1 the
// camera; frame 0x30 (s0, s1, ra).
TMB_ROUTINE(0x131b60, "SetCameraOffsets__7TheGamei", calls, none)
{
    uint32_t pi;
    uint32_t pitchTimesPi;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kPi = 0x40490fdb /* 3.14159f */, kOneEighty = 0x43340000;
    constexpr uint32_t kCameraSetOffsets = 0x114ad0;      // SetCameraOffsets__6Cameraiffffff
    constexpr uint32_t kCheckCameraCollisions = 0x1135b0; // CheckCameraCollisions__6Cameraibbf
    enum : uint32_t
    {
        kOffsetsSet = 0x131bb4, kCollisionsChecked = 0x131bd4
    };
    const RegVar viewNumber{call, s0}; // s0, role 1
    const RegVar viewByteOffset{call, s0}; // s0, role 2
    const RegVar cameraObject{call, s1}; // s1, role 1
    const RegVar viewSlot{call, s1}; // s1, role 2
    uint32_t view = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t camera = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pitch = f[16]; // f16
    switch (call.from)
    {
    case kOffsetsSet: goto offsetsSet;
    case kCollisionsChecked: goto collisionsChecked;
    default: break;
    }
    pitch = sdata->cameraPitch;
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    pi = kPi;
    f[0] = pi;
    call.leave(v0, kGameCamera);
    call.leave(at, kOneEighty);
    f[1] = kOneEighty;
    pitchTimesPi = bozo::fmul(ctx, pitch, pi);
    cameraObject = call.arg(0) + kGameCamera;
    camera = cameraObject;
    viewNumber.setFull(call.reg64(a1));
    view = viewNumber;
    f[12] = sdata->cameraMinYOffset;
    pitch = bozo::fdiv(ctx, pitchTimesPi, f[1]);
    f[13] = sdata->cameraZOffset;
    f[14] = sdata->cameraMaxHeadingDiff;
    f[15] = sdata->cameraTransSmoother;
    f[17] = 0;
    if (call.callGuest(8, kCameraSetOffsets, kOffsetsSet, {argIn64(a0, cameraObject.full())}))
        return;
offsetsSet:
    {
        const uint32_t cameraCollisions = sdata->cameraCollisions;
        const uint64_t cameraSaved = cameraObject.full();
        const uint32_t cameraHAT = sdata->cameraHAT;
        const uint64_t cam = viewNumber.full();
        f[12] = sdata->cameraCollisionSmoother;
        const uint32_t collisionsOn = wide(cameraCollisions) != 0;
        const uint32_t hatOn = wide(cameraHAT) != 0;
        call.leave64(a0, cameraSaved);
        call.leave64(a1, cam);
        call.leave(a2, collisionsOn);
        call.leave(a3, hatOn);
    }
    if (call.callGuest(8, kCheckCameraCollisions, kCollisionsChecked))
        return;
collisionsChecked:
    {
        const uint32_t cameraAddHeight = sdata->cameraAddHeight;
        const uint32_t viewOffset = view << 2;
        const uint32_t cameraSlopeAdjust = sdata->cameraSlopeAdjust;
        const uint32_t viewSlotAt = camera + viewOffset;
        const uint32_t addHeight = wide(cameraAddHeight) != 0;
        element<&Camera::addHeight>(viewSlotAt + 0x4454) = addHeight;
        const uint32_t slopeAdjust = wide(cameraSlopeAdjust) != 0;
        element<&Camera::slopeAdjust>(viewSlotAt + 0x4464) = slopeAdjust;
        call.leave(v0, addHeight);
        call.leave(v1, slopeAdjust);
        call.leave(a0, viewSlotAt);
        viewByteOffset = viewOffset;
        view = viewByteOffset;
        viewSlot = viewSlotAt;
        camera = viewSlot;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x131b60, 0x131bb4u, 0x131bd4u);
TMB_WAITS(0x131b60);

// void TheGame::ToggleAITheCameraFollows(void): when the word at +0x1ae650 is below 4, the index at +0x1b3de4 steps
// on through the game's AI (count at +0x1b3dc0, back to 0 at the end) and gameInitCamera(1, that AI's +0x20b8) is
// jumped to (the AI from the list at +0x1b28c0). a2 this + 0x1b0000.
TMB_ROUTINE(0x1319a0, "ToggleAITheCameraFollows__7TheGame", calls, none)
{
    uint32_t gameHigh;
    uint32_t gameMode;
    uint32_t inRange;
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kGameInitCamera = 0x131910; // gameInitCamera__7TheGameii
    {
        const uint32_t gameMid = theGame + 0x1a8000;
        gameMode = fieldAt<&TheGame::gameMode>(gameMid + 0x6650);
        call.leave(v1, gameMid);
    }
    const bool few = static_cast<int32_t>(gameMode) < 4;
    call.leave(v0, 0x1b0000);
    if (!few)
        return;
    {
        gameHigh = call.arg(0) + 0x1b0000;
        const uint32_t aiCameraIndex = fieldAt<&TheGame::aiCameraIndex>(gameHigh + 0x3de4);
        const uint32_t aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
        const uint32_t nextCameraIndex = aiCameraIndex + 1;
        inRange = static_cast<int32_t>(nextCameraIndex) < static_cast<int32_t>(aiCarCount);
        fieldAt<&TheGame::aiCameraIndex>(gameHigh + 0x3de4) = nextCameraIndex;
        call.leave(v0, inRange);
        call.leave(v1, nextCameraIndex);
        call.leave(a2, gameHigh);
    }
    if (inRange == 0)
        fieldAt<&TheGame::aiCameraIndex>(gameHigh + 0x3de4) = 0;
    {
        const uint32_t aiCameraIndex2 = fieldAt<&TheGame::aiCameraIndex>(gameHigh + 0x3de4);
        const uint32_t aiEntryAt = gameHigh + (aiCameraIndex2 << 2);
        const uint32_t vehicle = call.read<uint32_t>(aiEntryAt + 0x28c0);
        // type: vehicle Vehicle
        const uint32_t carSlot = as<Vehicle>(vehicle)->carSlot;
        call.leave(v0, aiEntryAt);
        call.leave(v1, vehicle);
        call.jumpGuest(kGameInitCamera, {argIn(a1, 1), argIn(a2, carSlot)});
    }
}
TMB_WAITS(0x1319a0);

// void TheGame::gameInitCamera(int view, int vehicle): the view's word at +0x1b3dd4 set to the vehicle's index; the
// camera (this + 0x14c0d0) told SetCameraToFollowVehicle(view, the vehicle (0x2d00 bytes each from the game), its
// +0x2018); the view's hud (this + 0x1abe50 + view * 0xa00) given the vehicle at +0x5e0. s0 the view, s1 the vehicle,
// s2 this; frame 0x40 (s0, s1, s2, ra). Both multiplies leave HI/LO.
TMB_ROUTINE(0x131910, "gameInitCamera__7TheGameii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kFollowVehicle = 0x113050; // SetCameraToFollowVehicle__6CameraiP7VehicleP3_cs
    constexpr uint32_t kFollowing = 0x131968, kVehicleSize = 0x2d00;
    const RegVar vehicleIndex{call, a2}; // a2, role 0
    const RegVar viewNumber{call, s0}; // s0, role 1
    uint32_t viewSavedSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t theGameSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    if (call.from != kFollowing)
    {
        call.open64(0x40, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
        call.leave(s1, kVehicleSize);
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, vehicleIndex, kVehicleSize));
        {
            {
                const uint64_t theGame = call.reg64(a0);
                const uint32_t viewVehiclesAt = static_cast<uint32_t>(theGame) + 0x1b3dd4;
                const uint64_t view2 = call.reg64(a1);
                const uint32_t vehicle = call.reg(v1) + static_cast<uint32_t>(theGame);
                const uint32_t viewOffset = static_cast<uint32_t>(view2) << 2;
                const uint32_t cs = as<Vehicle>(vehicle)->cs;
                const uint32_t viewVehicleAt = viewVehiclesAt + viewOffset;
                const uint32_t theGamePlusKGameCamera = static_cast<uint32_t>(theGame) + kGameCamera;
                element<&TheGame::viewVehicle>(viewVehicleAt) = vehicleIndex;
                const uint64_t viewSaved = view2;
                const uint64_t gameSaved = theGame;
                theGameSaved = static_cast<uint32_t>(gameSaved);
                call.leave(v0, viewVehicleAt);
                call.leave(v1, viewOffset);
                call.leave(a0, theGamePlusKGameCamera);
                call.leave(a2, vehicle);
                call.leave(a3, cs);
                viewNumber.setFull(viewSaved);
                viewSavedSaved = viewNumber;
                call.leave(s1, vehicle);
                call.leave64(s2, gameSaved);
            }
        }
        if (call.callGuest(8, kFollowVehicle, kFollowing))
            return;
    }
    call.leave(v1, kGameHudSize);
    call.leave(v0, 0x1a8000);
    call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, viewSavedSaved, kGameHudSize));
    const uint32_t hud = call.reg(a0) + theGameSaved + 0x1a8000; // the view's hud less 0x3e50 (+0x4430 = its +0x5e0)
    // type: hud Hud -0x3e50
    as<Hud>(hud + 0x3e50)->vehicle = call.reg(s1);
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x131910, 0x131968u);
TMB_WAITS(0x131910);

// void TheGame::gameSpawnBurningMan(Vehicle *vehicle): the first free burn man spawned on the vehicle
// (BurnMan::Spawn). t0 this, a2 the slot, a3 0x50.
TMB_ROUTINE(0x134bf8, "gameSpawnBurningMan__7TheGameP7Vehicle", calls, none)
{
    enum
    {
        a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kSpawn = 0x112378; // Spawn__7BurnManP7Vehicle
    gameSpawnInFreeBurnMan(call, t0, a2, a3, kSpawn, 0x134c08u, 0x134c44u);
}
TMB_RESUMES(0x134bf8, 0x134c08u, 0x134c44u);
TMB_WAITS(0x134bf8);

// void TheGame::spawnBurningPed(Vehicle *vehicle, _fvector *at): the first free burn man spawned there
// (BurnMan::SpawnLoc). t1 this, a3 the slot, t0 0x50.
TMB_ROUTINE(0x134c50, "spawnBurningPed__7TheGameP7VehicleP8_fvector", calls, none)
{
    enum
    {
        a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kSpawnLoc = 0x1125d0; // SpawnLoc__7BurnManP7VehicleP8_fvector
    gameSpawnInFreeBurnMan(call, t1, a3, t0, kSpawnLoc, 0x134c60u, 0x134c9cu);
}
TMB_RESUMES(0x134c50, 0x134c60u, 0x134c9cu);
TMB_WAITS(0x134c50);

// void TheGame::gameUpdateBurningMan(void): each burn man in use updated (BurnMan::Update).
TMB_ROUTINE(0x134ca8, "gameUpdateBurningMan__7TheGame", calls, none)
{
    constexpr uint32_t kUpdate = 0x112750; // Update__7BurnMan
    gameEachBurnMan(call, kUpdate, 0x134cc8u, 0x134cdcu);
}
TMB_RESUMES(0x134ca8, 0x134cc8u, 0x134cdcu);
TMB_WAITS(0x134ca8);

// void TheGame::gameTerminateAllBurningMen(void): each burn man in use terminated (BurnMan::Terminate).
TMB_ROUTINE(0x134d00, "gameTerminateAllBurningMen__7TheGame", calls, none)
{
    constexpr uint32_t kTerminate = 0x112dd8; // Terminate__7BurnMan
    gameEachBurnMan(call, kTerminate, 0x134d20u, 0x134d34u);
}
TMB_RESUMES(0x134d00, 0x134d20u, 0x134d34u);
TMB_WAITS(0x134d00);

// void TheGame::gameCheckPlayerHealth(void): +0x1b3d84 = the lowest of 1 and each player's +0x3f4 / +0x3f0 (Vehicle
// pointers from +0x1b28b0, their count at +0x1b3db8); a player whose byte +0x478 is set first sends the game back to
// the shell (rtReturnToShell(1, 300)) and sets +0x1b4028 to 1. s0 the entry, s1 this + 0x1b0000, s2 the index, s3 1;
// frame 0x50 (s0-s3, ra).
TMB_ROUTINE(0x133360, "gameCheckPlayerHealth__7TheGame", calls, none)
{
    uint32_t flags478Byte;
    uint32_t playerCount;
    uint32_t morePlayers;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    constexpr uint32_t kReturnToShell = 0x15bb58; // rtReturnToShell__F14RtReturnReasoni
    constexpr uint32_t kOne = 0x3f800000;
    enum : uint32_t
    {
        kNext = 0x1333b0, kReturned = 0x1333c8
    };
    const RegVar playerCar{call, v1}; // v1, role 4
    const RegVar gameHighPage{call, s1}; // s1, role 1
    const RegVar playerEntry{call, s0}; // s0
    const RegVar playerIndex{call, s2}; // s2
    uint32_t gameHighBase = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t entry = playerEntry; // what s0 holds (a resume re-enters here)
    uint32_t index = playerIndex; // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kNext: goto next;
    case kReturned: goto returned;
    default: break;
    }
    call.open64(0x50, {{s2, 0x20}, {ra, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
    {
        const uint32_t gameHigh = call.arg(0) + 0x1b0000;
        const uint32_t oneBits = kOne;
        f[0] = kOne;
        playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        fieldAt<&TheGame::lowestPlayerHealthRatio>(gameHigh + 0x3d84) = f[0];
        call.leave(at, oneBits);
        call.leave(v0, playerCount);
        call.leave(v1, gameHigh);
        playerIndex = 0;
        index = playerIndex;
    }
    if (static_cast<int32_t>(playerCount) <= 0)
        return call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    gameHighPage.setFull(call.reg64(v1));
    gameHighBase = gameHighPage;
    call.leave(s3, 1);
    playerEntry = call.arg(0) + 0x1b28b0;
    entry = playerEntry;
    // type: s0 TheGame 0x1b28b0
next:
    {
        const uint32_t vehicle = element<&TheGame::playerVehicles>(entry);
        // type: vehicle Vehicle
        flags478Byte = static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(vehicle)->flags478Byte));
        call.leave(v0, flags478Byte);
        call.leave(v1, vehicle);
        call.leave(a0, 1);
    }
    if (wide(flags478Byte) != 0)
    {
        if (call.callGuest(8, kReturnToShell, kReturned, {argIn(a1, 300)}))
            return;
    returned:
        fieldAt<&TheGame::returningToShell>(gameHighBase + 0x4028) = call.reg(s3);
        playerCar = element<&TheGame::playerVehicles>(entry);
    }
    {
        const uint32_t maxHealth = as<Vehicle>(playerCar)->maxHealth;
        const uint32_t health = as<Vehicle>(playerCar)->health;
        const uint32_t lowestPlayerHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(gameHighBase + 0x3d84);
        const uint32_t healthRatio = bozo::fdiv(ctx, health, maxHealth);
        bozo::fcompare(ctx, bozo::ps2f::lt(healthRatio, lowestPlayerHealthRatio));
        f[0] = maxHealth;
        f[1] = healthRatio;
        f[2] = lowestPlayerHealthRatio;
    }
    if (bozo::fcond(ctx))
        fieldAt<&TheGame::lowestPlayerHealthRatio>(gameHighBase + 0x3d84) = f[1];
    {
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHighBase + 0x3db8);
        const uint32_t nextIndex = index + 1;
        morePlayers = static_cast<int32_t>(nextIndex) < static_cast<int32_t>(playerCount2);
        const uint32_t nextEntry = entry + 4;
        call.leave(v0, morePlayers);
        playerEntry = nextEntry;
        entry = playerEntry;
        playerIndex = nextIndex;
        index = playerIndex;
    }
    if (morePlayers != 0)
    {
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x133360, 0x1333b0u, 0x1333c8u);
TMB_WAITS(0x133360);

// bool TheGame::gameCheckStartPointDistFromVehicles(_fvector *point): false when any of the game's vehicles in play
// (0x2d00 bytes each from the game, their count at +0x1b3db4; state +0x580 nonzero) is nearer the point than 100
// (mathfManhatDist to its +0x1d0), else true. s0 the vehicle, s1 the index, s2 the answer, s3 the point, s4 this +
// 0x1b0000; frame 0x70 (s0-s4, ra, f20 at +0x60).
TMB_ROUTINE(0x134398, "gameCheckStartPointDistFromVehicles__7TheGameP8_fvector", calls, none)
{
    uint32_t state;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    constexpr uint32_t kManhatDist = 0x1dbb28; // mathfManhatDist__FP8_fvectorT0
    constexpr uint32_t kHundred = 0x42c80000, kVehicleSize = 0x2d00;
    enum : uint32_t
    {
        kSkip = 0x1343e0, kNext = 0x1343e4, kMeasured = 0x13440c
    };
    const RegVar gameHighPage{call, s4}; // s4, role 1
    const RegVar currentCar{call, s0}; // s0
    const RegVar vehicleIndex{call, s1}; // s1
    uint32_t gameHighBase = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t vehicle = currentCar; // what s0 holds (a resume re-enters here)
    uint32_t index = vehicleIndex; // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &vehicleDistance = f[0]; // f0, role 1
    const auto finish = [&] {
        f[20] = as<TheGameGameCheckStartPointDistFromVehiclesFrame>(call.sp())->savedF20;
        call.close64(0x70, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case kSkip: goto skip;
    case kNext: goto next;
    case kMeasured: goto measured;
    default: break;
    }
    call.open64(0x70, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
    as<TheGameGameCheckStartPointDistFromVehiclesFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, 0x1b0000);
    gameHighPage = call.arg(0) + 0x1b0000;
    gameHighBase = gameHighPage;
    call.move(s3, a1);
    call.leave(s2, 1);
    vehicleIndex = 0;
    index = vehicleIndex;
    call.leave(at, kHundred);
    f[20] = kHundred;
    call.move(s0, a0);
    vehicle = currentCar;
    goto test;
skip:
    currentCar = vehicle + kVehicleSize;
    vehicle = currentCar;
next:
    vehicleIndex = index + 1;
    index = vehicleIndex;
test:
    {
        const int32_t count = std::bit_cast<int32_t>(fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
        call.move(v0, s2); // the answer so far (the delay slot's)
        if (static_cast<int32_t>(index) >= count)
            return finish();
    }
    state = as<Vehicle>(vehicle)->state;
    call.leave(v0, state);
    call.move(a0, s3);
    if (wide(state) == 0)
    {
        if (call.checkpoint(32, kSkip))
            return;
        goto skip;
    }
    if (call.callGuest(8, kManhatDist, kMeasured, {argIn(a1, vehicle + 0x1d0)}))
        return;
measured:
    bozo::fcompare(ctx, bozo::ps2f::lt(vehicleDistance, f[20]));
    currentCar = vehicle + kVehicleSize;
    vehicle = currentCar;
    if (!bozo::fcond(ctx))
    {
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
    call.leave(s2, 0);
    call.move(v0, s2);
    finish();
}
TMB_RESUMES(0x134398, 0x1343e0u, 0x1343e4u, 0x13440cu);
TMB_WAITS(0x134398);

// int TheGame::gameGetNewSniperPoint(void): -1 with no sniper points (count at +0x1b4020); else the current one (the
// word at +0x1b3ff8 + index * 4, the index at +0x1b4024), the index then stepped on mathfRand(2, 3) times, back to 0
// at the count. s0 this + 0x1b0000, s1 the answer; frame 0x30 (s0, s1, ra).
TMB_ROUTINE(0x1354f0, "gameGetNewSniperPoint__7TheGame", calls, none)
{
    uint32_t rand;
    uint32_t sniperPointCount;
    uint32_t indexInRange;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kRand = 0x1dc248; // mathfRand__Fii
    enum : uint32_t
    {
        kDrawn = 0x135530, kStep = 0x135548
    };
    const RegVar gameHighBlock{call, a0}; // a0, role 3
    const RegVar gameHighPage{call, s0}; // s0, role 1
    uint32_t gameHighBase = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case kDrawn: goto drawn;
    case kStep: goto step;
    default: break;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        const uint32_t gameHigh = call.arg(0) + 0x1b0000;
        sniperPointCount = fieldAt<&TheGame::sniperPointCount>(gameHigh + 0x4020);
        call.leave(v0, sniperPointCount);
        call.leave(v1, 0x1b0000);
        gameHighPage = gameHigh;
        gameHighBase = gameHighPage;
        call.leave(s1, 0xffffffffu);
    }
    if (wide(sniperPointCount) == 0)
    {
        call.move(v0, s1);
        return finish();
    }
    {
        const uint32_t sniperPointIndex = fieldAt<&TheGame::sniperPointIndex>(gameHighBase + 0x4024);
        const uint32_t sniperPointAt = gameHighBase + (sniperPointIndex << 2);
        const uint32_t sniperPoint = element<&TheGame::sniperPoint>(sniperPointAt + 0x3ff8);
        call.leave(v0, sniperPointAt);
        call.leave(a0, 2);
        call.leave(a1, 3);
        call.leave(s1, sniperPoint);
    }
    if (call.callGuest(8, kRand, kDrawn))
        return;
drawn:
    rand = call.reg(v0);
    if (static_cast<int32_t>(rand) <= 0)
    {
        call.move(v0, s1);
        return finish();
    }
    {
        const uint64_t gameHighSaved = gameHighPage.full();
        const uint64_t stepCount = call.reg64(v0);
        const uint32_t sniperPointCount2 = fieldAt<&TheGame::sniperPointCount>(static_cast<uint32_t>(gameHighSaved) + 0x4020);
        const uint32_t sniperPointIndex2 = fieldAt<&TheGame::sniperPointIndex>(static_cast<uint32_t>(gameHighSaved) + 0x4024);
        call.leave(v0, sniperPointIndex2);
        gameHighBlock.setFull(gameHighSaved);
        call.leave64(a1, stepCount);
        call.leave(a2, sniperPointCount2);
    }
step:
    {
        const uint32_t nextIndex = call.reg(v0) + 1;
        indexInRange = static_cast<int32_t>(nextIndex) < static_cast<int32_t>(call.reg(a2));
        fieldAt<&TheGame::sniperPointIndex>(gameHighBlock + 0x4024) = nextIndex;
        call.leave(v0, nextIndex);
        call.leave(v1, indexInRange);
    }
    if (indexInRange == 0)
        fieldAt<&TheGame::sniperPointIndex>(gameHighBlock + 0x4024) = 0;
    call.leave(a1, call.reg(a1) - 1);
    if (call.reg64(a1) != 0)
    {
        call.leave(v0, fieldAt<&TheGame::sniperPointIndex>(gameHighBlock + 0x4024));
        if (call.checkpoint(32, kStep))
            return;
        goto step;
    }
    call.move(v0, s1);
    finish();
}
TMB_RESUMES(0x1354f0, 0x135530u, 0x135548u);
TMB_WAITS(0x1354f0);

// void TheGame::traversalCallback(_cs *cs, _hierobject *, float (*)[3], _fvector *at) (static): prints
// "trav called: %d\n" with the top 14 bits of the first word of *cs's first word; when that is 0x2845, prints
// "train loc: %f %f %f\n" with at's three floats (each made a double by fptodp), the last printf jumped to. s0 the
// number then the format, s1 the vector then the second double, s2 the first double; frame 0x40 (s0, s1, s2, ra).
TMB_ROUTINE(0x135188, "traversalCallback__7TheGameP3_csP11_hierobjectPA3_fP8_fvector", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kPrintf = 0x21d1c8, kFptodp = 0x219b38;
    constexpr uint32_t kTravCalled = 0x4e5530, kTrainLoc = 0x4e5548; // the two format strings
    enum : uint32_t
    {
        kPrinted = 0x1351bc, kX = 0x1351d8, kY = 0x1351e4, kZ = 0x1351f0
    };
    const RegVar yDouble{call, s1}; // s1, role 2
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &coordinate = f[12]; // f12
    switch (call.from)
    {
    case kPrinted: goto printed;
    case kX: goto x;
    case kY: goto y;
    case kZ: goto z;
    default: break;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        {
            const uint64_t atVector = call.reg64(a3);
            const uint32_t hierhead2 = std::bit_cast<uint32_t>(element<&TheGame::vehicles>(call.arg(0)).interactivePos);
            // type: hierhead2 hierhead
            const uint32_t csTypeId = as<hierhead>(hierhead2)->word >> 18;
            const uint32_t format2 = kTravCalled;
            const uint64_t vectorSaved = atVector;
            fVector = static_cast<uint32_t>(vectorSaved);
            call.leave(v0, hierhead2);
            call.leave(a0, format2);
            call.leave(a1, csTypeId);
            call.leave(s0, csTypeId);
            call.leave64(s1, vectorSaved);
        }
    }
    if (call.callGuest(8, kPrintf, kPrinted))
        return;
printed:
    // type: s1 FVector
    call.leave(v1, 0x2845);
    if (call.reg64(s0) != 0x2845ull)
        return call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    coordinate = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    call.leave(s0, kTrainLoc);
    if (call.callGuest(8, kFptodp, kX))
        return;
x:
    // type: s1 FVector
    coordinate = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    call.move(s2, v0);
    if (call.callGuest(8, kFptodp, kY))
        return;
y:
    // type: s1 FVector
    coordinate = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    yDouble.setFull(call.reg64(v0));
    fVector = yDouble;
    if (call.callGuest(8, kFptodp, kZ))
        return;
z:
    call.move(a0, s0);
    call.move(a1, s2);
    call.move(a2, s1);
    call.move(a3, v0);
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.tailGuest(kPrintf);
}
TMB_RESUMES(0x135188, 0x1351bcu, 0x1351d8u, 0x1351e4u, 0x1351f0u);

// TheGame::~TheGame(int flags): the ambient sound manager (this + 0x1b2a50) destroyed (flags 2), then the four huds
// (this + 0x1abe50, 0xa00 bytes each) last first (flags 0); with flags bit 0, the game freed (__builtin_delete,
// jumped to). s0 the hud, s1 the flags, s2 this; frame 0x40 (s0, s1, s2, ra).
TMB_ROUTINE(0x1631d8, "_$_7TheGame", calls, none)
{
    uint32_t hudsBegin;
    uint32_t firstHud;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kSoundManagerDtor = 0x163020; // ___19AmbientSoundManager
    constexpr uint32_t kHudDtor = 0x142cb8;          // ___3Hud
    constexpr uint32_t kDelete = 0x21ac58;           // __builtin_delete
    constexpr uint32_t kSoundManager = 0x1b2a50, kHudsEnd = 0x1ae650;
    enum : uint32_t
    {
        kSoundDone = 0x163208, kNextHud = 0x163230, kHudDone = 0x16323c
    };
    const RegVar hudCursor{call, s0}; // s0, role 1,2,3
    const RegVar dtorFlags{call, s1}; // s1, role 1,2,3
    const RegVar gameObject{call, s2}; // s2, role 1
    uint32_t gameSavedSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    switch (call.from)
    {
    case kSoundDone: goto soundDone;
    case kNextHud: goto nextHud;
    case kHudDone: goto hudDone;
    default: break;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
    {
        const uint32_t soundManagerOffset = kSoundManager;
        const uint64_t gameSaved = call.reg64(a0);
        const uint64_t flags = call.reg64(a1);
        const uint32_t soundManager = static_cast<uint32_t>(gameSaved) + kSoundManager;
        call.leave(v0, soundManagerOffset);
        call.leave(a0, soundManager);
        call.leave(a1, 2);
        dtorFlags.setFull(flags);
        gameObject.setFull(gameSaved);
        gameSavedSaved = gameObject;
    }
    if (call.callGuest(8, kSoundManagerDtor, kSoundDone))
        return;
soundDone:
    {
        const uint32_t hudsOffset = kGameHuds;
        firstHud = gameSavedSaved + kGameHuds;
        call.leave(v0, 0x1a0000);
        call.leave(v1, firstHud);
    }
    if (wide(firstHud) == 0)
    {
        dtorFlags.setFull(dtorFlags.full() & 1);
        goto freed;
    }
    call.leave(v0, kHudsEnd);
    hudCursor = gameSavedSaved + kHudsEnd;
    dtorFlags.setFull(dtorFlags.full() & 1);
    if (call.reg64(v1) == hudCursor.full())
        goto freed;
    hudCursor = hudCursor - kGameHudSize;
nextHud:
    if (call.callGuest(8, kHudDtor, kHudDone, {argIn(a1, 0), argIn64(a0, hudCursor.full())}))
        return;
hudDone:
    {
        const uint32_t hudsOffsetAgain = kGameHuds;
        hudsBegin = gameSavedSaved + kGameHuds;
        call.leave(v0, hudsBegin);
    }
    {
        const bool more = wide(hudsBegin) != hudCursor.full();
        hudCursor = hudCursor - kGameHudSize;
        if (more)
        {
            if (call.checkpoint(32, kNextHud))
                return;
            goto nextHud;
        }
    }
freed:
    if (dtorFlags.full() == 0)
        return call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.move(a0, s2);
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kDelete);
}
TMB_RESUMES(0x1631d8, 0x163208u, 0x163230u, 0x16323cu);
TMB_WAITS(0x1631d8);

// ---- Drafts (set x): game ------------------------------------------------------------------------------------------

// void TheGame::SetFodderCar(int model, int slot, bool highway): the vehicle in slot `slot` (game + slot * 0x2d00) gets
// its slot (+0x20b8) and model (+0x20b4), its +0x2000/+0x2004/+0x2008 cleared. In game mode 2 (game + 0x1b3db0) with
// `highway` set: its highway fodder record (+0x200c = game + 0x148250 + model * 0x30, +0x2010 cleared) and
// highwayFodderInit; else its fodder record (+0x2010 = game + 0x149510 + model * 0x70, +0x200c cleared) and fodderInit.
// Then, with a cs at +0x201c, hierSetCsDrawMe(cs, 1) (jumped to).
TMB_ROUTINE(0x131848, "SetFodderCar__7TheGameiib", calls, none)
{
    uint32_t shadowCs;
    uint32_t level;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kHighwayFodderInit = 0x12adf0, kFodderInit = 0x12b380, kSetCsDrawMe = 0x1d4f28,
        kHighwayDone = 0x1318b8, kFodderDone = 0x1318e8
    };
    const RegVar playerNumber{call, a1}; // a1, role 0
    const RegVar carSlotIndex{call, a2}; // a2, role 0
    const RegVar isHighway{call, a3}; // a3, role 0
    const RegVar fodderVehicle{call, s0}; // s0, role 1
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        call.leave(v1, 0x2d00);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carSlotIndex, 0x2d00u));
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(t0, a0);
        call.leave(a0, 2);
        const uint32_t game = call.reg(t0);
        fodderVehicle = call.reg(v0) + game;
        vehicle = fodderVehicle;
        const uint32_t self = vehicle;
        {
            as<Vehicle>(self)->carSlot = carSlotIndex;
            as<Vehicle>(self)->playerIndex = playerNumber;
            const uint32_t gameHigh = game + 0x1b0000;
            as<Vehicle>(self)->controller = 0;
            level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            as<Vehicle>(self)->ai = 0;
            as<Vehicle>(self)->driver = 0;
            call.leave(v0, gameHigh);
            call.leave(v1, level);
        }
        bool highway = false;
        if (wide(level) == 2ull)
        {
            highway = isHighway.full() != 0;
            call.leave(v0, 0x30);
        }
        if (highway)
        {
            call.leave(v1, 0x140000);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, playerNumber, call.reg(v0)));
            {
                as<Vehicle>(self)->fodderDriver = 0;
                const uint64_t vehicle2 = fodderVehicle.full();
                const uint32_t highwayDriverOffset = call.reg(v0) + 0x148250u;
                const uint32_t highwayDriver = game + highwayDriverOffset;
                as<Vehicle>(self)->highwayDriver = highwayDriver;
                call.leave(v0, highwayDriver);
                call.leave(v1, 0x148250);
                call.leave64(a0, vehicle2);
            }
            if (call.callGuest(8, kHighwayFodderInit, kHighwayDone))
                return;
        }
        else
        {
            call.leave(v0, 0x70);
            call.leave(v1, 0x140000);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), 0x70u));
            {
                as<Vehicle>(self)->highwayDriver = 0;
                const uint64_t vehicle3 = fodderVehicle.full();
                const uint32_t fodderDriverOffset = call.reg(v0) + 0x149510u;
                const uint32_t fodderDriver = game + fodderDriverOffset;
                as<Vehicle>(self)->fodderDriver = fodderDriver;
                call.leave(v0, fodderDriver);
                call.leave(v1, 0x149510);
                call.leave64(a0, vehicle3);
            }
            if (call.callGuest(8, kFodderInit, kFodderDone))
                return;
        }
    }
    shadowCs = as<Vehicle>(vehicle)->shadowCs;
    call.leave(a0, shadowCs);
    if (wide(shadowCs) == 0)
        return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.leave(a1, 1);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kSetCsDrawMe);
}
TMB_RESUMES(0x131848, 0x1318b8u, 0x1318e8u);
TMB_WAITS(0x131848);

// void TheGame::gameAttractModeInit(void): the attract camera time (game + 0x1b3fcc = 9000, +0x3fd0 and +0x3fd4
// cleared), aiEnableDrivingMode = 3, gameInitCamera(game, 0, the first car's slot: car list game + 0x1b28c0, +0x20b8);
// then each of the game + 0x1b3dc0 cars: its driver (+0x2008) in driving mode 5 and hunting the other of the first two
// cars (list[i ^ 1]), its AI's +0x4c, +0x5f4 and +0x48 cleared.
TMB_ROUTINE(0x134448, "gameAttractModeInit__7TheGame", calls, none)
{
    uint32_t moreCars;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kInitCamera = 0x131910, kSetDrivingMode = 0x128520, kSetPlayerToHunt = 0x1282d0,
        kCameraSet = 0x13449c, kLoop = 0x1344b8, kModeSet = 0x1344d0, kHuntSet = 0x1344e8
    };
    const RegVar highPage{call, s0}; // s0, role 1
    const RegVar partnerSlot{call, s0}; // s0, role 2
    const RegVar gameObject{call, s1}; // s1, role 1
    const RegVar aiEntryCursor{call, s1}; // s1, role 2,3
    const RegVar gameHighPage{call, s3}; // s3, role 1
    const RegVar aiVehicleList{call, s4}; // s4, role 1
    const RegVar aiCarIndex{call, s2}; // s2
    uint32_t carIndex = aiCarIndex; // what s2 holds (a resume re-enters here)
    uint32_t gameHighBase = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t aiVehiclesAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}});
        {
            const uint64_t theGame = call.reg64(a0);
            const uint32_t gameHigh = static_cast<uint32_t>(theGame) + 0x1b0000u;
            const uint32_t base = gameHigh;
            fieldAt<&TheGame::attractModeLength>(base + 0x3fcc) = 0x2328u;
            const uint32_t vehicle = element<&TheGame::aiVehicles>(base + 0x28c0);
            // type: vehicle Vehicle
            fieldAt<&TheGame::attractModeClock>(base + 0x3fd0) = 0;
            fieldAt<&TheGame::attractViewClock>(base + 0x3fd4) = 0;
            sdata->aiEnableDrivingMode = 3u;
            const uint32_t carSlot = as<Vehicle>(vehicle)->carSlot;
            call.leave(v0, vehicle);
            call.leave(v1, 0x2328);
            call.leave(a1, 0);
            call.leave(a2, carSlot);
            highPage = gameHigh;
            gameObject.setFull(theGame);
            aiCarIndex = 0;
            carIndex = aiCarIndex;
        }
        if (call.callGuest(8, kInitCamera, kCameraSet))
            return;
        from = kCameraSet;
    }
    if (from == kCameraSet)
    {
        call.leave(v0, fieldAt<&TheGame::aiCarCount>(highPage + 0x3dc0));
        const bool none = static_cast<int64_t>(call.reg64(v0)) <= 0;
        gameHighPage.setFull(call.reg64(s0));
        gameHighBase = gameHighPage;
        if (none)
            return finish();
        {
            const uint32_t aiVehiclesAt = gameHighBase + 0x28c0;
            const uint32_t aiEntryAt = gameObject + 0x1b28c0u;
            from = kLoop;
            call.leave(v0, 0x1b28c0);
            aiEntryCursor = aiEntryAt;
            aiVehicleList = aiVehiclesAt;
            aiVehiclesAtSaved = aiVehicleList;
        }
    }
    for (;;)
    {
        if (from == kLoop)
        {
            {
                const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiEntryCursor);
                const uint64_t partnerIndex = aiCarIndex.full() ^ 1;
                const uint32_t driver = as<Vehicle>(aiVehicles)->driver;
                const uint32_t nextIndex = carIndex + 1;
                call.leave(v0, aiVehicles);
                call.leave(a0, driver);
                call.leave(a1, 5);
                partnerSlot.setFull(partnerIndex);
                aiCarIndex = nextIndex;
                carIndex = aiCarIndex;
            }
            if (call.callGuest(8, kSetDrivingMode, kModeSet))
                return;
            from = kModeSet;
        }
        if (from == kModeSet)
        {
            {
                const uint32_t aiVehicles2 = element<&TheGame::aiVehicles>(aiEntryCursor);
                const uint32_t partnerOffset = partnerSlot << 2;
                const uint32_t partnerEntryAt = aiVehiclesAtSaved + partnerOffset;
                const uint32_t driver2 = as<Vehicle>(aiVehicles2)->driver;
                const uint32_t aiVehicles3 = element<&TheGame::aiVehicles>(partnerEntryAt);
                call.leave(v0, aiVehicles2);
                call.leave(a0, driver2);
                call.leave(a1, aiVehicles3);
                call.leave(s0, partnerEntryAt);
            }
            if (call.callGuest(8, kSetPlayerToHunt, kHuntSet))
                return;
        }
        // kHuntSet
        {
            const uint32_t aiVehicles4 = element<&TheGame::aiVehicles>(aiEntryCursor);
            const uint32_t aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHighBase + 0x3dc0);
            const uint32_t nextEntryAt = aiEntryCursor + 4;
            const uint32_t ai = as<Vehicle>(aiVehicles4)->ai;
            // type: ai AiRecord
            moreCars = static_cast<int64_t>(aiCarIndex.full()) < static_cast<int64_t>(wide(aiCarCount));
            as<AiRecord>(ai)->otherDamageTaken = 0;
            as<AiRecord>(ai)->lookingForPickups = 0;
            as<AiRecord>(ai)->huntDamageTaken = 0;
            call.leave(v0, ai);
            call.leave(v1, moreCars);
            call.leave(a0, aiVehicles4);
            aiEntryCursor = nextEntryAt;
        }
        if (wide(moreCars) == 0)
            return finish();
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
}
TMB_RESUMES(0x134448, 0x13449cu, 0x1344b8u, 0x1344d0u, 0x1344e8u);
TMB_WAITS(0x134448);

// void TheGame::SavePlayerState(void): for each of the game + 0x1b3db8 players (list game + 0x1b28b0), a 0x54-byte
// record at game + 0x1b28ec + i * 0x54: the vehicle's bytes +0x489..+0x48e and +0x2234, then 9 pairs of words (the
// vehicle's +0x22c4 + 4k at record + 0x08 + 4k, its +0x2238 + 4k at record + 0x2c + 4k).
TMB_ROUTINE(0x134d58, "SavePlayerState__7TheGame", calls, none)
{
    uint32_t playerEntryAt;
    uint32_t recordBase;
    uint32_t remainingWords;
    uint32_t playerCount;
    uint64_t nextIndexSaved;
    uint32_t morePlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15
    };
    enum : uint32_t
    {
        kPlayer = 0x134d98, kWord = 0x134e18
    };
    const RegVar playerSlot{call, a0}; // a0, role 2
    const RegVar variantCursor{call, a0}; // a0, role 3
    const RegVar gameBase{call, t6}; // t6, role 1
    const RegVar codeByte{call, v0}; // v0, role 5
    const RegVar savedVehicle{call, v1}; // v1, role 3
    const RegVar recordWordAt{call, a2}; // a2
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    if (from == 0)
    {
        {
            const uint64_t theGame = call.reg64(a0);
            const uint32_t gameHigh = static_cast<uint32_t>(theGame) + 0x1b0000u;
            playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
            call.leave(v0, playerCount);
            call.leave(a0, gameHigh);
            gameBase.setFull(theGame);
        }
        const bool none = static_cast<int64_t>(wide(playerCount)) <= 0;
        call.leave(v1, 0);
        if (none)
            return;
        {
            const uint64_t gameHighSaved = call.reg64(a0);
            const uint32_t playerVehiclesAt = static_cast<uint32_t>(gameHighSaved) + 0x28b0;
            const uint32_t recordWordsAt = gameBase + 0x1b2918u;
            call.leave(v0, 0x1b2918);
            call.leave64(t1, gameHighSaved);
            call.leave(t2, playerVehiclesAt);
            call.leave(t3, 0x54);
            call.leave(t4, 0x1b0000);
            call.leave(t5, 0x54);
            call.leave(t7, recordWordsAt);
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0x54u));
        from = kPlayer;
    }
    for (;;)
    {
        if (from == kPlayer)
        {
            {
                const uint32_t entryOffset = call.reg(v1) << 2;
                playerEntryAt = call.reg(t2) + entryOffset;
                const uint32_t nextIndex = call.reg(v1) + 1;
                recordBase = call.reg(v0) + gameBase;
                playerSlot = playerEntryAt;
                call.leave(a1, recordBase);
                call.leave(a3, 8);
                call.leave(t0, nextIndex);
            }
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(t3)));
            call.leave(a1, recordBase + call.reg(t4));
            call.leave(v1, element<&TheGame::playerVehicles>(playerEntryAt));
            recordWordAt = call.reg(v0) + call.reg(t7);
            const uint32_t record = call.reg(a1);
            static constexpr uint32_t kBytes[7][2] = {{0x489, 0x28ec}, {0x48a, 0x28ed}, {0x48b, 0x28ee}, {0x48c, 0x28ef},
                                                      {0x48d, 0x28f0}, {0x48e, 0x28f1}, {0x2234, 0x28f2}};
            for (int i = 0; i < 7; ++i)
            {
                if (i > 0)
                    savedVehicle = element<&TheGame::playerVehicles>(playerSlot);
                codeByte = call.read<uint8_t>(savedVehicle + kBytes[i][0]);
                call.write<uint8_t>(record + kBytes[i][1], static_cast<uint8_t>(codeByte));
            }
            {
                const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerSlot);
                const uint32_t weaponVariantAt = playerVehicles + 0x2238;
                from = kWord;
                call.leave(v1, playerVehicles);
                variantCursor = weaponVariantAt;
            }
        }
        // kWord: one pair of words, a3 counting down from 8.
        for (;;)
        {
            {
                const uint32_t pairedWord = call.read<uint32_t>(variantCursor + 0x8c);
                remainingWords = call.reg(a3) - 1;
                call.write<uint32_t>(recordWordAt - 0x24, pairedWord);
                const uint32_t weaponVariant = call.read<uint32_t>(variantCursor);
                const uint32_t nextVariantAt = variantCursor + 4;
                element<&SavedPlayerCodes::weaponVariant>(recordWordAt) = weaponVariant;
                call.leave(v0, pairedWord);
                call.leave(v1, weaponVariant);
                call.leave(a0, nextVariantAt);
                call.leave(a3, remainingWords);
            }
            const bool more = static_cast<int64_t>(wide(remainingWords)) >= 0;
            recordWordAt = recordWordAt + 4;
            if (!more)
                break;
            if (call.checkpoint(32, kWord))
                return;
        }
        {
            const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(call.reg(t1) + 0x3db8);
            nextIndexSaved = call.reg64(t0);
            morePlayers = static_cast<int64_t>(nextIndexSaved) < static_cast<int64_t>(wide(playerCount2));
            call.leave(v0, morePlayers);
            call.leave64(v1, nextIndexSaved);
        }
        const bool more = wide(morePlayers) != 0;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(nextIndexSaved), call.reg(t5)));
        if (!more)
            return;
        if (call.checkpoint(32, kPlayer))
            return;
        from = kPlayer;
    }
}
TMB_RESUMES(0x134d58, 0x134d98u, 0x134e18u);

namespace
{
    // CleanUpForEndurance and CleanUpForLastMan: the same code over two car lists (the count at game + 0x1b0000 +
    // countOffset, the list at game + 0x1b0000 + listOffset). `entry` is the routine's address: its labels follow it
    // at the same distances in both.
    void drx_gameCleanUpCars(const Call &call, uint32_t countOffset, uint32_t listOffset, uint32_t entry)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
        };
        enum : uint32_t
        {
            kSetCsDrawMe = 0x1d4f28, kShadow2ndOnOff = 0x15e598
        };
        const uint32_t kLoop = entry + 0x50, kBodyHidden = entry + 0x80, kShadowHidden = entry + 0x94,
                       kShadowOff = entry + 0xa0, kKindCheck = entry + 0xa4, kExtraHidden = entry + 0xb8;
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        const auto finish = [&] {
            f[20] = as<Drx_gameCleanUpCarsFrame>(call.sp())->savedF20;
            call.close64(0x70, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        };
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x70, {{s2, 0x20}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
            call.leave(v0, 0x1b0000);
            call.leave(v1, call.reg(a0) + call.reg(v0));
            as<TheGameSavePlayerStateFrame>(call.sp())->savedF20 = f[20];
            call.leave(v0, call.read<uint32_t>(call.reg(v1) + countOffset));
            const bool none = static_cast<int64_t>(call.reg64(v0)) <= 0;
            call.leave(s2, 0);
            if (none)
                return finish();
            call.leave(v0, 0x1b0000 | listOffset);
            f[20] = 0;
            call.move(s3, v1);
            call.leave(s1, call.reg(a0) + call.reg(v0));
            call.leave(s4, 0x100);
            from = kLoop;
        }
        for (;;)
        {
            // At the end of each car: the count in v0.
            const auto readCount = [&] { call.leave(v0, call.read<uint32_t>(call.reg(s3) + countOffset)); };
            if (from == kLoop)
            {
                call.leave(s0, call.read<uint32_t>(call.reg(s1)));
                const uint32_t car = call.reg(s0);
                // type: car Vehicle
                f[0] = as<Vehicle>(car)->health;
                bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
                if (!bozo::fcond(ctx))
                    readCount();
                else
                {
                    call.leave(v0, as<Vehicle>(car)->state);
                    if (call.reg64(v0) == 0)
                        readCount();
                    else
                    {
                        if (call.callGuest(8, kSetCsDrawMe, kBodyHidden, {argIn(a0, as<Vehicle>(car)->cs), argIn(a1, 0)}))
                            return;
                        from = kBodyHidden;
                    }
                }
            }
            if (from == kBodyHidden)
            {
                const uint32_t car = call.reg(s0);
                // type: car Vehicle
                call.leave(a0, as<Vehicle>(car)->shadowCs);
                if (call.reg64(a0) == 0)
                {
                    call.leave(v0, as<Vehicle>(car)->vehicleKind);
                    from = kKindCheck; // v0: the kind
                }
                else
                {
                    if (call.callGuest(8, kSetCsDrawMe, kShadowHidden, {argIn(a1, 0)}))
                        return;
                    from = kShadowHidden;
                }
            }
            if (from == kShadowHidden)
            {
                if (call.callGuest(8, kShadow2ndOnOff, kShadowOff, {argIn64(a0, call.reg64(s0)), argIn(a1, 0)}))
                    return;
                from = kShadowOff;
            }
            if (from == kShadowOff)
            {
                call.leave(v0, as<Vehicle>(call.reg(s0))->vehicleKind);
                from = kKindCheck;
            }
            if (from == kKindCheck)
            {
                if (call.reg64(v0) != call.reg64(s4))
                    readCount();
                else
                {
                    // type: s0 Vehicle
                    if (call.callGuest(8, kSetCsDrawMe, kExtraHidden, {argIn(a0, as<Vehicle>(call.reg(s0))->towHook), argIn(a1, 0)}))
                        return;
                    from = kExtraHidden;
                }
            }
            if (from == kExtraHidden)
                readCount();
            call.leave(s2, call.reg(s2) + 1);
            call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v0)));
            const bool more = call.reg64(v0) != 0;
            call.leave(s1, call.reg(s1) + 4);
            if (!more)
                return finish();
            if (call.checkpoint(32, kLoop))
                return;
            from = kLoop;
        }
    }
}

// void TheGame::CleanUpForEndurance(void): for each of the game + 0x1b3dc0 cars (list game + 0x1b28c0) whose +0x3f4
// is above 0 and +0x580 set: its cs (+0x2018) hidden (hierSetCsDrawMe(cs, 0)); with a cs at +0x201c that one hidden
// too and its second shadow off (shadow2ndOnOff(car, 0)); for a car of kind 0x100 (+0x20a8) the cs at +0x248c hidden.
TMB_ROUTINE(0x135748, "CleanUpForEndurance__7TheGame", calls, none)
{
    drx_gameCleanUpCars(call, 0x3dc0, 0x28c0, 0x135748);
}
TMB_RESUMES(0x135748, 0x135798u, 0x1357c8u, 0x1357dcu, 0x1357e8u, 0x135800u);
TMB_WAITS(0x135748);

// void TheGame::CleanUpForLastMan(void): as CleanUpForEndurance over the game + 0x1b3db8 players (list game +
// 0x1b28b0).
TMB_ROUTINE(0x135838, "CleanUpForLastMan__7TheGame", calls, none)
{
    drx_gameCleanUpCars(call, 0x3db8, 0x28b0, 0x135838);
}
TMB_RESUMES(0x135838, 0x135888u, 0x1358b8u, 0x1358ccu, 0x1358d8u, 0x1358f0u);
TMB_WAITS(0x135838);

// void TheGame::GameAdjustLevelKlod(void): the level of detail (hierGetKlod) moved by the frame's load
// (timerGetOverloadScale). With 3 players or more (game + 0x1b3db8) or in game mode 4 (game + 0x1a8000 + 0x6650): a
// load over 0.92 (0x4f7ee4) raises it by 0.05 (0x4f7ee8), to at most 4; else (under 3 players) a load over 0.96
// (0x4f7eec) raises it by 0.05 (0x4f7ef0), to at most 3. Not raised, above 1 it comes down by 0.002 (0x4f7ef4), to at
// least 1. hierSetKlod (jumped to) with the result.
TMB_ROUTINE(0x1309f0, "GameAdjustLevelKlod__7TheGame", calls, none)
{
    uint32_t underThree;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetKlod = 0x1d5060, kGetOverloadScale = 0x1f6b50, kSetKlod = 0x1d5058,
        kGotKlod = 0x130a08, kGotScale = 0x130a10,
        kHighThreshold = 0x4f7ee4, kHighStep = 0x4f7ee8, kLowThreshold = 0x4f7eec, kLowStep = 0x4f7ef0,
        kDownStep = 0x3b03126f /* 0.002f */,
        kFour = 0x40800000, kThree = 0x40400000, kOne = 0x3f800000
    };
    const RegVar gameObject{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &loadThreshold = f[0]; // f0, role 3
    uint32_t &klodStep = f[0]; // f0, role 4
    uint32_t &overloadScale = f[1]; // f1, role 3
    uint32_t &minKlod = f[1]; // f1, role 5
    uint32_t &levelKlod = f[20]; // f20
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        as<TheGameGameAdjustLevelKlodFrame>(call.sp())->savedF20 = f[20];
        gameObject.setFull(call.reg64(a0));
        self = gameObject;
        if (call.callGuest(8, kGetKlod, kGotKlod))
            return;
        from = kGotKlod;
    }
    if (from == kGotKlod)
    {
        levelKlod = f[0]; // the level
        if (call.callGuest(8, kGetOverloadScale, kGotScale))
            return;
    }
    {
        const uint32_t gameHigh = self + 0x1b0000;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        underThree = static_cast<int32_t>(playerCount) < 3;
        overloadScale = f[0]; // the load
        call.leave(v0, gameHigh);
        call.leave(v1, underThree);
    }
    bool high = true;
    if (wide(underThree) != 0)
    {
        {
            const uint32_t gameMid = self + 0x1a8000u;
            const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameMid + 0x6650);
            high = wide(gameMode) == 4ull;
            call.leave(v0, gameMid);
            call.leave(v1, gameMode);
            call.leave(a0, 4);
        }
    }
    // Raised: the condition bit is left by the test against the limit; lowered, by the test against 1.
    bool clamp = false;
    const uint32_t threshold = high ? kHighThreshold : kLowThreshold;
    loadThreshold = call.read<uint32_t>(threshold);
    bozo::fcompare(ctx, bozo::ps2f::lt(loadThreshold, overloadScale));
    if (bozo::fcond(ctx))
    {
        const uint32_t limit = high ? kFour : kThree;
        klodStep = call.read<uint32_t>(high ? kHighStep : kLowStep);
        call.leave(at, limit);
        {
            const uint32_t klodLimit = limit;
            const uint32_t raisedKlod = bozo::fadd(ctx, levelKlod, klodStep);
            bozo::fcompare(ctx, bozo::ps2f::lt(klodLimit, raisedKlod));
            clamp = true;
            f[1] = klodLimit;
            levelKlod = raisedKlod;
        }
    }
    else
    {
        call.leave(at, kOne);
        minKlod = kOne;
        bozo::fcompare(ctx, bozo::ps2f::lt(minKlod, levelKlod));
        f[12] = levelKlod;
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t downStep = kDownStep;
                const uint32_t loweredKlod = bozo::fsub(ctx, levelKlod, downStep);
                bozo::fcompare(ctx, bozo::ps2f::lt(loweredKlod, minKlod));
                clamp = true;
                f[0] = downStep;
                levelKlod = loweredKlod;
            }
        }
    }
    if (clamp)
    {
        if (bozo::fcond(ctx))
            levelKlod = minKlod;
        f[12] = levelKlod;
    }
    f[20] = as<TheGameGameAdjustLevelKlodFrame>(call.sp())->savedF20;
    call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kSetKlod);
}
TMB_RESUMES(0x1309f0, 0x130a08u, 0x130a10u);
TMB_WAITS(0x1309f0);

// void TheGame::SetPlayerCar(int model, int kind, int subKind, int camera): the first of the game + 0x1b3db4 vehicles
// (game + i * 0x2d00) of kind `kind` (+0x20a8) and sub-kind `subKind` (+0x20a4) becomes player `model`'s: its slot
// (+0x20b8 = i), model (+0x20b4), player record (+0x2000 = game + 0x140a00 + model * 0x7e4), +0x2004..+0x2010
// cleared, the player list entry (game + 0x1b28b0 + model * 4); then playerInit, shadowInit and, with a camera >= 0,
// gameInitCamera(game, camera, i).
TMB_ROUTINE(0x131268, "SetPlayerCar__7TheGameiiii", calls, none)
{
    uint32_t vehicleKind;
    uint32_t carId;
    uint32_t moreVehicles;
    uint32_t vehicleCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kPlayerInit = 0x1566f8, kShadowInit = 0x15de98, kInitCamera = 0x131910,
        kLoop = 0x1312d0, kPlayerDone = 0x131310, kShadowDone = 0x131318, kCameraDone = 0x13132c
    };
    const RegVar gameObject{call, s2}; // s2, role 1
    const RegVar cameraArg{call, s3}; // s3, role 1
    const RegVar currentCar{call, s0}; // s0
    const RegVar vehicleIndex{call, s1}; // s1
    const RegVar playerNumber{call, t1}; // t1
    uint32_t carCursor = currentCar; // what s0 holds (a resume re-enters here)
    uint32_t carIndex = vehicleIndex; // what s1 holds (a resume re-enters here)
    uint32_t theGameSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == kCameraDone)
        return finish();
    if (from == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        {
            {
                const uint64_t model = call.reg64(a1);
                const uint64_t theGame = call.reg64(a0);
                const uint32_t gameHigh = static_cast<uint32_t>(theGame) + 0x1b0000u;
                const uint64_t camera = call.reg64(t0);
                vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
                const uint32_t vehicleCountCopy = vehicleCount;
                const uint64_t modelSaved = model;
                const uint64_t gameSaved = theGame;
                theGameSaved = static_cast<uint32_t>(gameSaved);
                const uint64_t cameraSaved = camera;
                call.leave(v0, vehicleCountCopy);
                call.leave(a0, gameHigh);
                playerNumber.setFull(modelSaved);
                gameObject.setFull(gameSaved);
                cameraArg.setFull(cameraSaved);
            }
        }
        const bool none = static_cast<int64_t>(wide(vehicleCount)) <= 0;
        vehicleIndex = 0;
        carIndex = vehicleIndex;
        if (none)
            return finish();
        call.leave(v0, 0x7e4);
        call.leave(v1, 0x140000);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, playerNumber, 0x7e4u));
        {
            const uint64_t gameHighSaved = call.reg64(a0);
            const uint32_t modelOffset = playerNumber << 2;
            const uint32_t playerVehiclesAt = static_cast<uint32_t>(gameHighSaved) + 0x28b0;
            const uint64_t firstCar = gameObject.full();
            const uint32_t playerEntryAt = playerVehiclesAt + modelOffset;
            const uint32_t playerRecordOffset = call.reg(v0) + 0x140a00u;
            const uint32_t playerRecord = theGameSaved + playerRecordOffset;
            from = kLoop;
            call.leave(v0, playerRecordOffset);
            call.leave(v1, playerRecord);
            call.leave(a0, playerVehiclesAt);
            call.leave(a1, playerEntryAt);
            call.leave64(t0, gameHighSaved);
            currentCar.setFull(firstCar);
            carCursor = currentCar;
        }
    }
    while (from == kLoop)
    {
        const uint32_t car = carCursor;
        vehicleKind = element<&TheGame::vehicles>(car).vehicleKind;
        call.leave(v0, vehicleKind);
        bool match = wide(vehicleKind) == call.reg64(a2);
        if (match)
        {
            carId = element<&TheGame::vehicles>(car).carId;
            call.leave(v0, carId);
            match = wide(carId) == call.reg64(a3);
        }
        if (match)
        {
            element<&TheGame::vehicles>(car).carSlot = carIndex;
            call.move(a0, s0);
            element<&TheGame::vehicles>(car).ai = 0;
            element<&TheGame::vehicles>(car).driver = 0;
            element<&TheGame::vehicles>(car).highwayDriver = 0;
            element<&TheGame::vehicles>(car).fodderDriver = 0;
            element<&TheGame::vehicles>(car).playerIndex = playerNumber;
            element<&TheGame::vehicles>(car).controller = call.reg(v1);
            element<&TheGame::vehicles>(call.reg(a1)).interactivePos = std::bit_cast<int32_t>(static_cast<uint32_t>(car));
            if (call.callGuest(8, kPlayerInit, kPlayerDone))
                return;
            from = kPlayerDone;
            break;
        }
        {
            const uint32_t vehicleCount2 = fieldAt<&TheGame::vehicleCount>(call.reg(t0) + 0x3db4);
            const uint32_t nextIndex = carIndex + 1;
            moreVehicles = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(vehicleCount2));
            call.leave(v0, moreVehicles);
            vehicleIndex = nextIndex;
            carIndex = vehicleIndex;
        }
        const bool more = wide(moreVehicles) != 0;
        currentCar = car + 0x2d00;
        carCursor = currentCar;
        if (!more)
            return finish();
        if (call.checkpoint(32, kLoop))
            return;
    }
    if (from == kPlayerDone)
    {
        if (call.callGuest(8, kShadowInit, kShadowDone, {argIn64(a0, currentCar.full())}))
            return;
    }
    // kShadowDone
    const bool noCamera = static_cast<int64_t>(cameraArg.full()) < 0;
    call.move(a0, s2);
    if (noCamera)
        return finish();
    if (call.callGuest(8, kInitCamera, kCameraDone, {argIn64(a1, cameraArg.full()), argIn64(a2, vehicleIndex.full())}))
        return;
    finish();
}
TMB_RESUMES(0x131268, 0x1312d0u, 0x131310u, 0x131318u, 0x13132cu);
TMB_WAITS(0x131268);

// void TheGame::gameCheckNewAIToBaitPlayer(int model): of the game + 0x1b3dc0 cars (list game + 0x1b28c0) not dead
// (+0x475 clear), whose driver (+0x2008) is not in driving mode 5 (+0x4), whose AI's +0x618 is clear and whose
// driver's target (+0xb4) is player `model` (+0x20b4), the one with the lowest score under pi (0x4f7f30): |ai + 0x28|
// plus, past 2000 at ai + 0x20, pi / 4 (0x4f7f34), else ai + 0x20 * pi / 4 / 2000. A score under pi / 2 (0x4f7f38) puts
// its driver in driving mode 2 (unless already) and clears its AI's +0x4c.
TMB_ROUTINE(0x133240, "gameCheckNewAIToBaitPlayer__7TheGamei", calls, none)
{
    uint32_t targetDistance;
    uint32_t targetYawFromTarget;
    uint32_t halfPi;
    uint32_t ai2;
    uint32_t dead;
    uint32_t ai3;
    uint32_t aiCarCount;
    uint32_t drivingMode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetDrivingMode = 0x128520, kLoop = 0x133280, kModeSet = 0x133348,
        kPi = 0x40490fdb /* 3.14159f */, kQuarterPi = 0x3f490fdb /* 0.785398f */, kHalfPi = 0x3fc90fdb /* 1.5708f */, kFar = 0x44fa0000
    };
    const RegVar thisGame{call, a0}; // a0, role 0
    const RegVar aiSlot{call, a0}; // a0, role 1
    const RegVar bestBaitCar{call, s0}; // s0
    uint32_t baitCar = bestBaitCar; // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &score = f[1]; // f1
    uint32_t &farDistance = f[3]; // f3
    uint32_t &bestScore = f[4]; // f4
    uint32_t &quarterPi = f[5]; // f5
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == kModeSet)
    {
        // type: s0 Vehicle
        ai2 = as<Vehicle>(baitCar)->ai;
        call.leave(v0, ai2);
        // type: v0 AiRecord
        as<AiRecord>(ai2)->otherDamageTaken = 0;
        return finish();
    }
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint32_t gameHigh = thisGame + 0x1b0000;
            bestScore = kPi;
            aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
            call.leave(v0, gameHigh);
            call.leave(v1, aiCarCount);
        }
        const bool none = static_cast<int64_t>(wide(aiCarCount)) <= 0;
        bestBaitCar = 0;
        baitCar = bestBaitCar;
        if (!none)
        {
            {
                quarterPi = kQuarterPi;
                const uint64_t aiCountWide = wide(aiCarCount);
                const uint32_t aiEntryAt = thisGame + 0x1b28c0u;
                from = kLoop;
                call.leave(v0, 0x1b28c0);
                aiSlot = aiEntryAt;
                call.leave64(t0, aiCountWide);
                call.leave(t1, 5);
            }
        }
    }
    while (from == kLoop)
    {
        const uint32_t car = element<&TheGame::aiVehicles>(aiSlot);
        call.leave(a3, car);
        dead = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(car)->dead)));
        call.leave(v0, dead);
        bool candidate = wide(dead) == 0;
        if (candidate)
        {
            const uint32_t driver = as<Vehicle>(car)->driver;
            {
                const uint32_t driverMode = call.read<uint32_t>(driver + 0x4);
                candidate = wide(driverMode) != call.reg64(t1);
                call.leave(v0, driverMode);
                call.leave(v1, driver);
            }
            if (candidate)
            {
                const uint32_t ai = as<Vehicle>(car)->ai;
                {
                    // type: ai AiRecord
                    const uint32_t flag618 = call.read<uint32_t>(ai + 0x618);
                    candidate = wide(flag618) == 0;
                    call.leave(v0, flag618);
                    call.leave(a2, ai);
                }
                if (candidate)
                {
                    {
                        const uint32_t vehicle = call.read<uint32_t>(driver + 0xb4);
                        // type: vehicle Vehicle
                        const uint32_t playerIndex = as<Vehicle>(vehicle)->playerIndex;
                        candidate = wide(playerIndex) == call.reg64(a1);
                        call.leave(v0, vehicle);
                        call.leave(v1, playerIndex);
                    }
                }
                if (candidate)
                {
                    targetDistance = as<AiRecord>(ai)->targetDistance;
                    f[2] = targetDistance;
                    call.leave(at, kFar);
                    farDistance = kFar;
                    targetYawFromTarget = as<AiRecord>(ai)->targetYawFromTarget;
                    f[0] = targetYawFromTarget;
                    bozo::fcompare(ctx, bozo::ps2f::lt(farDistance, targetDistance));
                    score = targetYawFromTarget & 0x7fffffffu;
                    if (bozo::fcond(ctx))
                        score = bozo::fadd(ctx, score, quarterPi);
                    else
                    {
                        {
                            const uint32_t distTimesQuarterPi = bozo::fmul(ctx, targetDistance, quarterPi);
                            const uint32_t distPenalty = bozo::fdiv(ctx, distTimesQuarterPi, farDistance);
                            const uint32_t newScore = bozo::fadd(ctx, score, distPenalty);
                            f[0] = distPenalty;
                            score = newScore;
                        }
                    }
                    bozo::fcompare(ctx, bozo::ps2f::lt(score, bestScore));
                    if (bozo::fcond(ctx))
                    {
                        bestScore = score;
                        call.move(s0, a3);
                        baitCar = bestBaitCar;
                    }
                }
            }
        }
        call.leave(t0, call.reg(t0) - 1);
        const bool more = call.reg64(t0) != 0;
        call.leave(a0, aiSlot + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    if (bestBaitCar.full() == 0)
        return finish();
    halfPi = kHalfPi;
    f[0] = halfPi;
    bozo::fcompare(ctx, bozo::ps2f::lt(bestScore, halfPi));
    call.leave(v1, 2);
    if (!bozo::fcond(ctx))
        return finish();
        // type: s0 Vehicle
    {
        const uint32_t driver2 = as<Vehicle>(baitCar)->driver;
        drivingMode = as<Driver>(driver2)->drivingMode;
        call.leave(v0, drivingMode);
        call.leave(a0, driver2);
    }
    if (wide(drivingMode) == call.reg64(v1))
        return finish();
    if (call.callGuest(8, kSetDrivingMode, kModeSet, {argIn(a1, 2)}))
        return;
        // type: s0 Vehicle
    ai3 = as<Vehicle>(baitCar)->ai;
    call.leave(v0, ai3);
    // type: v0 AiRecord
    as<AiRecord>(ai3)->otherDamageTaken = 0;
    finish();
}
TMB_RESUMES(0x133240, 0x133280u, 0x133348u);
TMB_WAITS(0x133240);

// bool TheGame::gameCheckStartPoint(int *point, bool alternate): up to 11 tries for a start point far enough from the
// vehicles (gameCheckStartPointDistFromVehicles over the point list's entry *point, 32-byte entries: the list at game
// + 0x1591b0 with `alternate`, else game + 0x155290); after each refused try *point becomes a random transition point
// of the matching attractor set (attractGetRandomTransPoint(game + 0x1591b0 or + 0x155290, *point)).
TMB_ROUTINE(0x1342a0, "gameCheckStartPoint__7TheGamePib", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22,
        s7 = 23, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kDistFromVehicles = 0x134398, kRandomTransPoint = 0x109a10,
        kRetry = 0x134300, kPicked = 0x134320, kChecked = 0x134350
    };
    const RegVar gameObject{call, s1}; // s1, role 1
    const RegVar pointClear{call, s2}; // s2, role 1,2
    const RegVar useAlternate{call, s3}; // s3, role 1
    const RegVar pointsOffset{call, s4}; // s4, role 1
    const RegVar altPointsOffset{call, s5}; // s5, role 1
    const RegVar attempts{call, s6}; // s6, role 1,2
    uint32_t pointListOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t altPointListOffset = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t intCell = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t theGameSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] {
        call.close64(0xa0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                            {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0xa0, {{s5, 0x50}, {s4, 0x40}, {s1, 0x10}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s3, 0x30},
                           {s2, 0x20}, {s0, 0}, {ra, 0x90}});
        {
            {
                const uint64_t theGame = call.reg64(a0);
                const uint32_t altPointsAt = static_cast<uint32_t>(theGame) + 0x1591b0u;
                const uint32_t pointsAt = static_cast<uint32_t>(theGame) + 0x155290u;
                const uint64_t alternate = call.reg64(a2);
                const uint64_t point2 = call.reg64(a1);
                from = kPicked + 4; // the test
                const uint64_t pointSaved = point2;
                intCell = static_cast<uint32_t>(pointSaved);
                const uint64_t gameSaved = theGame;
                theGameSaved = static_cast<uint32_t>(gameSaved);
                const uint64_t alternateSaved = alternate;
                call.leave64(s0, pointSaved);
                gameObject.setFull(gameSaved);
                pointClear = 0;
                useAlternate.setFull(alternateSaved);
                pointsOffset = 0x155290;
                pointListOffset = pointsOffset;
                altPointsOffset = 0x1591b0;
                altPointListOffset = altPointsOffset;
                attempts = 0;
                call.leave(s7, pointsAt);
                call.leave(fp, altPointsAt);
            }
        }
    }
    for (;;)
    {
        if (from == kRetry)
        {
            call.leave(a0, theGameSaved + altPointListOffset);
            call.leave(a1, as<IntCell>(intCell)->value);
            if (useAlternate.full() == 0)
                call.leave(a0, theGameSaved + pointListOffset);
            if (call.callGuest(8, kRandomTransPoint, kPicked))
                return;
            from = kPicked;
        }
        if (from == kPicked)
            as<IntCell>(intCell)->value = call.reg(v0);
        if (from != kChecked)
        {
            if (pointClear.full() != 0)
                return finish();
            {
                const uint32_t pointIndex = as<IntCell>(intCell)->value;
                const uint32_t pointList = call.read<uint32_t>(call.reg(useAlternate.full() == 0 ? s7 : fp));
                const uint32_t pointOffset = pointIndex << 5;
                const uint32_t point = pointList + pointOffset;
                const uint64_t gameReg = gameObject.full();
                call.leave(v0, pointOffset);
                call.leave(v1, pointList);
                call.leave64(a0, gameReg);
                call.leave(a1, point);
            }
            if (call.callGuest(8, kDistFromVehicles, kChecked))
                return;
        }
        // kChecked
        pointClear.setFull(call.reg64(v0));
        attempts = attempts + 1;
        if (pointClear.full() != 0)
            return finish();
        call.leave(v0, static_cast<int64_t>(attempts.full()) < 11);
        if (call.reg64(v0) == 0)
            return finish();
        if (call.checkpoint(32, kRetry))
            return;
        from = kRetry;
    }
}
TMB_RESUMES(0x1342a0, 0x134300u, 0x134320u, 0x134350u);
TMB_WAITS(0x1342a0);

// void TheGame::gameTakeCruiseZone(Vehicle *car, int zone): the car's AI leaves its zone (ai + 0x41c = -1, unless
// already) and gameClearCruiseZone(game, car, zone); then it takes `zone` (ai + 0x41c, the zone's taken flag at game +
// 0x1b4040 + zone * 4 set), its driver's cruise point (+0x20c) the closest point of the group with a path to it from
// the car's position (+0x1d0), asked twice (attractGetClosestPointInGroupWithPathToIt over the driver's +0xb8), and
// the driver's zone (+0x210). A driver in driving mode 4 with the car's +0x2c4 at 0 starts turning to the point
// (aiStartTurnToNewCruisePoint). With game + 0x1a8000 + 0x6654 above 0, aiGetBestPointToBeDrivingNow (jumped to).
TMB_ROUTINE(0x132170, "gameTakeCruiseZone__7TheGameP7Vehiclei", calls, none)
{
    uint32_t speed;
    uint32_t difficulty;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kClearCruiseZone = 0x132298, kClosestPoint = 0x109080, kStartTurn = 0x1071a8, kBestPoint = 0x1082c0,
        kCleared = 0x1321bc, kFirstPoint = 0x1321f4, kSecondPoint = 0x132210, kTurnStarted = 0x13224c
    };
    const RegVar carPosition{call, s0}; // s0, role 1
    const RegVar cruiseCar{call, s1}; // s1, role 1
    const RegVar takenZone{call, s2}; // s2, role 1
    uint32_t zoneIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto restore = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        {
            const uint64_t gameSaved = call.reg64(a0);
            self = static_cast<uint32_t>(gameSaved);
            const uint64_t car2 = call.reg64(a1);
            vehicle = static_cast<uint32_t>(car2);
            call.leave(a0, 0xffffffffu);
            cruiseCar.setFull(car2);
            call.leave64(s3, gameSaved);
        }
        const uint32_t ai = as<Vehicle>(vehicle)->ai;
        // type: ai AiRecord
        call.leave(v1, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x41c));
        takenZone.setFull(call.reg64(a2));
        zoneIndex = takenZone;
        if (call.reg64(v0) != 0xffffffffffffffffull)
            as<AiRecord>(ai)->cruiseZone = 0xffffffffu;
        call.move(a0, s3);
        call.move(a1, s1);
        call.move(a2, s2);
        carPosition = vehicle + 0x1d0;
        if (call.callGuest(8, kClearCruiseZone, kCleared))
            return;
        from = kCleared;
    }
    const uint32_t car = vehicle;
    const uint32_t zone = zoneIndex;
    if (from == kCleared)
    {
        {
            const uint32_t driver2 = as<Vehicle>(car)->driver;
            const uint32_t ai2 = as<Vehicle>(car)->ai;
            const uint32_t zonesAt = self + 0x1b4040;
            const uint32_t zoneOffset = zone << 2;
            const uint32_t zoneTakenAt = zonesAt + zoneOffset;
            const uint32_t attractorPoints = as<Driver>(driver2)->attractorPoints;
            as<AiRecord>(ai2)->cruiseZone = zone;
            element<&TheGame::cruiseZoneTaken>(zoneTakenAt) = 1u;
            const uint64_t positionAt = carPosition.full();
            const uint64_t group = takenZone.full();
            call.leave(v0, zoneTakenAt);
            call.leave(v1, 1);
            call.leave(a0, attractorPoints);
            call.leave64(a1, positionAt);
            call.leave64(a2, group);
        }
        if (call.callGuest(8, kClosestPoint, kFirstPoint))
            return;
        from = kFirstPoint;
    }
    if (from == kFirstPoint)
    {
        {
            const uint32_t driver3 = as<Vehicle>(car)->driver;
            const uint64_t positionAtSaved = carPosition.full();
            const uint32_t ai3 = as<Vehicle>(car)->ai;
            as<Driver>(driver3)->goalPoint = call.reg(v0);
            const uint32_t attractorPoints2 = as<Driver>(driver3)->attractorPoints;
            const uint32_t cruiseZone = as<AiRecord>(ai3)->cruiseZone;
            call.leave(v1, driver3);
            call.leave(a0, attractorPoints2);
            call.leave64(a1, positionAtSaved);
            call.leave(a2, cruiseZone);
            call.leave(a3, ai3);
        }
        if (call.callGuest(8, kClosestPoint, kSecondPoint))
            return;
        from = kSecondPoint;
    }
    if (from == kSecondPoint)
    {
        const uint32_t driver = as<Vehicle>(car)->driver;
        // type: driver Driver
        call.leave(v1, driver);
        call.leave(a1, 4);
        call.leave(a0, call.read<uint32_t>(driver + 0x4));
        as<Driver>(driver)->goalPoint = call.reg(v0);
        as<Driver>(driver)->goalGroup = zone;
        if (call.reg64(a0) == 4ull)
        {
            speed = as<Vehicle>(car)->speed;
            f[1] = speed;
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::eq(speed, 0u));
            if (bozo::fcond(ctx))
            {
                if (call.callGuest(8, kStartTurn, kTurnStarted, {argIn64(a0, cruiseCar.full())}))
                    return;
            }
        }
    }
    {
        const uint32_t gameMid = self + 0x1a8000;
        difficulty = fieldAt<&TheGame::difficulty>(gameMid + 0x6654);
        call.leave(v0, gameMid);
        call.leave(v1, difficulty);
    }
    if (static_cast<int64_t>(wide(difficulty)) <= 0)
        return restore();
    call.move(a0, s1);
    restore();
    call.jumpGuest(kBestPoint);
}
TMB_RESUMES(0x132170, 0x1321bcu, 0x1321f4u, 0x132210u, 0x13224cu);
TMB_WAITS(0x132170);

// void TheGame::FodderParse(_hierhead *head): the model's number is the head's first word >> 18 (n); its variant
// (n - 2000) % 32 and its base n less the variant. The variant-0 slots of the base are counted (GetVehicleFromName
// (game, base, i) for i under 10, up to the first without one); variant 0 adds a fodder car (AddFodder(game,
// dbGetCSForModel(head), base, count), jumped to). Another variant under 2999 is an attachment of the last one found
// (attachAdd(car, variant, head), jumped to), if any.
TMB_ROUTINE(0x130fc8, "FodderParse__7TheGameP9_hierhead", calls, none)
{
    uint32_t fromBase2000;
    uint32_t modelNumber;
    uint32_t nonNegative;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kGetVehicleFromName = 0x130e48, kGetCSForModel = 0x11ffb8, kAddFodder = 0x131100, kAttachAdd = 0x1083f8,
        kLoop = 0x131020, kFound = 0x131038, kGotCs = 0x13105c, kGotCar = 0x1310a4
    };
    const RegVar foundVehicle{call, v0}; // v0, role 4
    const RegVar searchSlot{call, s0}; // s0, role 1,2
    const RegVar groupBaseModel{call, s2}; // s2, role 1
    const RegVar lastFoundSlot{call, s5}; // s5
    uint32_t lastSlot = lastFoundSlot; // what s5 holds (a resume re-enters here)
    const auto restore = [&] {
        call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
        {
            const uint64_t hierhead2 = call.reg64(a1);
            const uint32_t headWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
            modelNumber = headWord >> 18;
            fromBase2000 = modelNumber - 2000;
            const uint32_t biasedOffset = modelNumber - 1969;
            nonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(fromBase2000));
            call.leave(v0, biasedOffset);
            call.leave(v1, nonNegative);
            call.leave(a0, fromBase2000);
            searchSlot = 0;
            call.leave(s3, modelNumber);
            call.leave64(s4, hierhead2);
            lastFoundSlot = 0xffffffffu;
            lastSlot = lastFoundSlot;
        }
        if (wide(nonNegative) != 0)
            call.move(v0, a0);
        {
            const uint32_t groupIndex = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5);
            const uint32_t groupOffset = groupIndex << 5;
            const uint32_t variant = fromBase2000 - groupOffset;
            const uint32_t baseModel = modelNumber - variant;
            from = kLoop;
            call.leave(v1, groupOffset);
            call.leave(s1, variant);
            groupBaseModel = baseModel;
        }
    }
    for (;;)
    {
        if (from == kLoop)
        {
            call.leave(v0, static_cast<int64_t>(searchSlot.full()) < 10);
            call.leave(a0, sdata->game);
            if (call.reg64(v0) == 0)
                break;
            if (call.callGuest(8, kGetVehicleFromName, kFound, {argIn64(a1, groupBaseModel.full()), argIn64(a2, searchSlot.full())}))
                return;
            from = kFound;
        }
        if (from != kFound)
            break;
        if (foundVehicle.full() == 0)
            break;
        {
            const uint64_t lastFound = searchSlot.full();
            const uint32_t nextSlot = static_cast<uint32_t>(lastFound) + 1;
            searchSlot = nextSlot;
            lastFoundSlot.setFull(lastFound);
            lastSlot = lastFoundSlot;
        }
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    if (from == kLoop || from == kFound)
    {
        const bool attachment = call.reg64(s1) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < 2999);
        if (!attachment)
        {
            if (call.callGuest(8, kGetCSForModel, kGotCs, {argIn64(a0, call.reg64(s4))}))
                return;
            from = kGotCs;
        }
        else
        {
            const bool under = call.reg64(v0) != 0;
            call.leave(a0, sdata->game);
            if (!under)
                return restore();
            if (call.callGuest(8, kGetVehicleFromName, kGotCar, {argIn64(a1, groupBaseModel.full()), argIn64(a2, lastFoundSlot.full())}))
                return;
            from = kGotCar;
        }
    }
    if (from == kGotCs)
    {
        call.move(a2, s2);
        call.leave(a3, lastSlot + 1);
        call.leave(a0, sdata->game);
        call.move(a1, v0);
        restore();
        call.jumpGuest(kAddFodder);
        return;
    }
    // kGotCar
    if (call.reg64(v0) == 0)
        return restore();
    call.move(a1, s1);
    call.move(a2, s4);
    call.move(a0, v0);
    restore();
    call.jumpGuest(kAttachAdd);
}
TMB_RESUMES(0x130fc8, 0x131020u, 0x131038u, 0x13105cu, 0x1310a4u);

// void TheGame::gameCheckNumFodder(void): the fodder count (game + 0x1b3dc8) brought to newNumFodder: the fodder cars
// past the count (vehicles at game + 0x1b28e8 + i * 0x2d00) enabled as type 3 (vehicleEnable) up to the new count,
// or those past the new one disabled (vehicleDisable, and their highway driver at +0x200c, if any). In game mode 2
// (game + 0x1b3db0) the traffic director (game + 0x154e30) is told (changeFodder(director, the first fodder car,
// newNumFodder)). The count becomes newNumFodder.
TMB_ROUTINE(0x131a10, "gameCheckNumFodder__7TheGame", calls, none)
{
    uint32_t oldFodderCount;
    uint32_t fodderCount;
    uint32_t highwayDriver;
    uint32_t level;
    uint32_t needMore;
    uint32_t moreToEnable;
    uint32_t moreToDisable;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kEnable = 0x1a3b98, kDisable = 0x1a3bf8, kDriverDisable = 0x13a540, kChangeFodder = 0x18cfa0,
        kEnableLoop = 0x131a58, kEnabled = 0x131a6c, kDisableLoop = 0x131aa0, kDisabled = 0x131aac,
        kDriverDisabled = 0x131ac8, kChanged = 0x131b0c
    };
    const RegVar fodderIndex{call, s0}; // s0, role 1,2,3,4
    const RegVar gameHighPage{call, s0}; // s0, role 5
    const RegVar fodderCarOffset{call, s1}; // s1
    const RegVar gameHighPart{call, s2}; // s2
    uint32_t fodderOffset = fodderCarOffset; // what s1 holds (a resume re-enters here)
    uint32_t gameHighBase = gameHighPart; // what s2 holds (a resume re-enters here)
    uint32_t theGameSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    const auto finish = [&] {
        // type: s0 TheGame 0x1b0000
        fieldAt<&TheGame::fodderCount>(call.reg(s0) + 0x3dc8) = call.reg(v0);
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    if (from == kChanged)
    {
        call.leave(v0, sdata->newNumFodder);
        return finish();
    }
    bool told = false; // the mode check reached
    if (from == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {ra, 0x40}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        {
            {
                const uint64_t theGame = call.reg64(a0);
                const uint32_t gameHigh = static_cast<uint32_t>(theGame) + 0x1b0000u;
                const uint32_t newNumFodder2 = sdata->newNumFodder;
                fodderCount = fieldAt<&TheGame::fodderCount>(gameHigh + 0x3dc8);
                needMore = static_cast<int64_t>(wide(fodderCount)) < static_cast<int64_t>(wide(newNumFodder2));
                const uint32_t needMoreCopy = needMore;
                const uint32_t fodderCountCopy = fodderCount;
                oldFodderCount = fodderCount;
                const uint64_t gameSaved = theGame;
                theGameSaved = static_cast<uint32_t>(gameSaved);
                call.leave(v0, needMoreCopy);
                call.leave(v1, fodderCountCopy);
                call.leave(a0, newNumFodder2);
                call.leave(a1, gameHigh);
                fodderIndex = oldFodderCount;
                call.leave64(s3, gameSaved);
            }
        }
        if (wide(needMore) != 0)
        {
            call.leave(v0, 0x2d00);
            fodderCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, oldFodderCount, 0x2d00u));
            fodderOffset = fodderCarOffset;
            call.move(s2, a1);
            gameHighBase = gameHighPart;
            from = kEnableLoop;
        }
        else
        {
            fodderIndex.setFull(call.reg64(a0));
            const bool fewer = static_cast<int64_t>(fodderIndex.full()) < static_cast<int64_t>(wide(fodderCount));
            call.leave(v0, 0x2d00);
            if (fewer)
            {
                call.move(s2, a1);
                gameHighBase = gameHighPart;
                fodderCarOffset.setFull(bozo::mult(ctx->hi, ctx->lo, fodderIndex, 0x2d00u));
                fodderOffset = fodderCarOffset;
                from = kDisableLoop;
            }
            else
                told = true;
        }
    }
    // Enabling, s0 counting up to newNumFodder, s1 the vehicle's offset.
    while (from == kEnableLoop || from == kEnabled)
    {
        if (from == kEnableLoop)
        {
            // type: s2 TheGame 0x1b0000
            {
                const uint32_t firstFodderCar = fieldAt<&TheGame::firstFodderCar>(gameHighBase + 0x28e8);
                const uint32_t nextEnableIndex = fodderIndex + 1;
                const uint32_t fodderCarToEnable = firstFodderCar + fodderOffset;
                call.leave(a0, fodderCarToEnable);
                call.leave(a1, 3);
                fodderIndex = nextEnableIndex;
            }
            if (call.callGuest(8, kEnable, kEnabled))
                return;
        }
        {
            const uint32_t newNumFodder3 = sdata->newNumFodder;
            moreToEnable = static_cast<int64_t>(fodderIndex.full()) < static_cast<int64_t>(wide(newNumFodder3));
            call.leave(v0, moreToEnable);
        }
        const bool more = wide(moreToEnable) != 0;
        fodderCarOffset = fodderOffset + 0x2d00;
        fodderOffset = fodderCarOffset;
        if (!more)
        {
            told = true;
            break;
        }
        if (call.checkpoint(32, kEnableLoop))
            return;
        from = kEnableLoop;
    }
    // Disabling, s0 counting up to the old count.
    while (!told)
    {
        if (from == kDisableLoop)
        {
            // type: s2 TheGame 0x1b0000
            {
                const uint32_t firstFodderCar2 = fieldAt<&TheGame::firstFodderCar>(gameHighBase + 0x28e8);
                const uint32_t fodderCarToDisable = firstFodderCar2 + fodderOffset;
                call.leave(a0, fodderCarToDisable);
            }
            if (call.callGuest(8, kDisable, kDisabled))
                return;
            from = kDisabled;
        }
        if (from == kDisabled)
        {
            // type: s2 TheGame 0x1b0000
            {
                const uint32_t vehicle2 = fieldAt<&TheGame::firstFodderCar>(gameHighBase + 0x28e8);
                const uint32_t vehicle3 = fodderOffset + vehicle2;
                // type: vehicle3 Vehicle
                highwayDriver = as<Vehicle>(vehicle3)->highwayDriver;
                call.leave(v0, vehicle3);
                call.leave(a0, highwayDriver);
            }
            if (wide(highwayDriver) != 0)
            {
                if (call.callGuest(8, kDriverDisable, kDriverDisabled))
                    return;
            }
        }
        // type: s2 TheGame 0x1b0000
        {
            const uint32_t fodderCount2 = fieldAt<&TheGame::fodderCount>(gameHighBase + 0x3dc8);
            const uint32_t nextDisableIndex = fodderIndex + 1;
            moreToDisable = static_cast<int64_t>(wide(nextDisableIndex)) < static_cast<int64_t>(wide(fodderCount2));
            call.leave(v0, moreToDisable);
            fodderIndex = nextDisableIndex;
        }
        const bool more = wide(moreToDisable) != 0;
        fodderCarOffset = fodderOffset + 0x2d00;
        fodderOffset = fodderCarOffset;
        if (!more)
            break;
        if (call.checkpoint(32, kDisableLoop))
            return;
        from = kDisableLoop;
    }
    {
        const uint32_t gameHighAgain = theGameSaved + 0x1b0000u;
        level = fieldAt<&TheGame::level>(gameHighAgain + 0x3db0);
        call.leave(v1, level);
        call.leave(a0, 2);
        gameHighPage = gameHighAgain;
    }
    const bool highway = wide(level) == 2ull;
    call.leave(v0, sdata->newNumFodder);
    if (!highway)
        return finish();
    {
        const uint32_t firstFodderCar3 = fieldAt<&TheGame::firstFodderCar>(gameHighPage + 0x28e8);
        const uint32_t newNumFodder4 = sdata->newNumFodder;
        const uint32_t trafficDirector = theGameSaved + 0x154e30u;
        call.leave(a0, trafficDirector);
        call.leave(a1, firstFodderCar3);
        call.leave(a2, newNumFodder4);
    }
    if (call.callGuest(8, kChangeFodder, kChanged))
        return;
    call.leave(v0, sdata->newNumFodder);
    finish();
}
TMB_RESUMES(0x131a10, 0x131a58u, 0x131a6cu, 0x131aa0u, 0x131aacu, 0x131ac8u, 0x131b0cu);
TMB_WAITS(0x131a10);

// void TheGame::gameGetAiToHuntPlayer(int player): of the game + 0x1b3dc0 cars (list game + 0x1b28c0) alive (+0x475
// clear) with an AI (+0x2004), the one with the highest AI +0x3fc above 0 (the player's last hunter, game + 0x1b3fb4 +
// player * 4, counted at a quarter). Unless its driver (+0x2008) is in driving mode 3 with ai + 0x60 / 2 above ai +
// 0x45c, it becomes the player's hunter (its model +0x20b4 stored there), its driver goes to driving mode 5, its AI's
// +0x48 and +0x5f4 are cleared and ai + 0x54 = car + 0x3f4 * ai + 0x5c.
TMB_ROUTINE(0x132d00, "gameGetAiToHuntPlayer__7TheGamei", calls, none)
{
    uint32_t huntPriority;
    uint32_t scaledPriority;
    uint32_t dead;
    uint32_t ai2;
    uint32_t gameHigh;
    uint32_t aiCarCount;
    uint32_t drivingMode;
    uint64_t theGame;
    uint32_t moreAi;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetDrivingMode = 0x128520, kLoop = 0x132d50, kModeSet = 0x132e20,
        kQuarter = 0x3e800000, kHalf = 0x3f000000
    };
    const RegVar huntedPlayer{call, a1}; // a1, role 0
    const RegVar aiSlot{call, a2}; // a2, role 2
    const RegVar aiIndex{call, a3}; // a3, role 1
    const RegVar hunterSlot{call, v0}; // v0, role 5
    const RegVar bestHunter{call, s0}; // s0
    uint32_t hunterCar = bestHunter; // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &bestPriority = f[1]; // f1, role 1
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from != kModeSet)
    {
        if (from == 0)
        {
            call.open64(0x20, {{s0, 0}, {ra, 0x10}});
            {
                theGame = call.reg64(a0);
                gameHigh = static_cast<uint32_t>(theGame) + 0x1b0000u;
                bestPriority = 0;
                aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
                call.leave(v0, 0x1b0000);
                call.leave(a0, gameHigh);
                call.leave(a2, aiCarCount);
                aiIndex = 0;
                call.leave64(t0, theGame);
            }
            const bool none = static_cast<int64_t>(wide(aiCarCount)) <= 0;
            bestHunter = 0;
            hunterCar = bestHunter;
            if (!none)
            {
                {
                    const uint32_t hunterSlotsAt = gameHigh + 0x3fb4;
                    const uint32_t playerOffset = huntedPlayer << 2;
                    const uint64_t aiCountWide = wide(aiCarCount);
                    const uint32_t quarterBits = kQuarter;
                    f[2] = kQuarter;
                    const uint32_t hunterSlotAt = hunterSlotsAt + playerOffset;
                    const uint32_t aiEntryAt = static_cast<uint32_t>(theGame) + 0x1b28c0u;
                    from = kLoop;
                    call.leave(at, quarterBits);
                    call.leave(v0, 0x1b28c0);
                    call.leave(v1, playerOffset);
                    call.leave(a0, hunterSlotAt);
                    aiSlot = aiEntryAt;
                    call.leave64(t1, aiCountWide);
                }
            }
        }
        while (from == kLoop)
        {
            const uint32_t car = element<&TheGame::aiVehicles>(aiSlot);
            call.leave(v1, car);
            dead = static_cast<uint32_t>(static_cast<int32_t>(std::bit_cast<int8_t>(as<Vehicle>(car)->dead)));
            call.leave(v0, dead);
            if (wide(dead) == 0)
            {
                ai2 = as<Vehicle>(car)->ai;
                call.leave(v0, ai2);
                if (wide(ai2) != 0)
                {
                    huntPriority = as<AiRecord>(ai2)->huntPriority;
                    f[0] = huntPriority;
                    bozo::fcompare(ctx, bozo::ps2f::lt(bestPriority, huntPriority));
                    if (bozo::fcond(ctx))
                    {
                        hunterSlot = fieldAt<&TheGame::player0HunterSlot>(call.reg(a0));
                        bool best = true;
                        if (aiIndex.full() == hunterSlot.full())
                        {
                            scaledPriority = bozo::fmul(ctx, huntPriority, f[2]);
                            f[0] = scaledPriority;
                            bozo::fcompare(ctx, bozo::ps2f::lt(bestPriority, scaledPriority));
                            best = bozo::fcond(ctx);
                        }
                        if (best)
                        {
                            call.move(s0, v1);
                            hunterCar = bestHunter;
                            f[1] = f[0];
                        }
                    }
                }
            }
            {
                const uint32_t nextIndex = aiIndex + 1;
                moreAi = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(call.reg64(t1));
                call.leave(v0, moreAi);
                call.leave(a3, nextIndex);
            }
            const bool more = wide(moreAi) != 0;
            call.leave(a2, aiSlot + 4);
            if (!more)
                break;
            if (call.checkpoint(32, kLoop))
                return;
        }
        const bool found = bestHunter.full() != 0;
        call.leave(v1, 3);
        if (!found)
            return finish();
        const uint32_t car = hunterCar;
        {
            // type: car Vehicle
            const uint32_t driver = as<Vehicle>(car)->driver;
            drivingMode = as<Driver>(driver)->drivingMode;
            call.leave(a0, driver);
        }
        const bool mode3 = wide(drivingMode) == call.reg64(v1);
        call.leave(v0, 0x1b0000);
        if (mode3)
        {
            const uint32_t ai = as<Vehicle>(car)->ai;
            // type: ai AiRecord
            call.leave(v0, ai);
            call.leave(at, kHalf);
            {
                const uint32_t half = kHalf;
                const uint32_t cruisePointTime = as<AiRecord>(ai)->cruisePointTime;
                const uint32_t modeClock = as<AiRecord>(ai)->modeClock;
                const uint32_t modeClockFloat = bozo::ps2f::fromInt(modeClock);
                const uint32_t halfCruiseTime = bozo::fmul(ctx, cruisePointTime, half);
                bozo::fcompare(ctx, bozo::ps2f::lt(modeClockFloat, halfCruiseTime));
                f[0] = halfCruiseTime;
                f[1] = modeClockFloat;
                f[2] = half;
            }
            if (bozo::fcond(ctx))
                return finish();
        }
        {
            const uint32_t playerSlotOffset = huntedPlayer << 2;
            const uint32_t playerIndex = as<Vehicle>(car)->playerIndex;
            const uint32_t hunterSlotsBase = call.reg(t0) + 0x1b3fb4u;
            const uint32_t playerHunterAt = hunterSlotsBase + playerSlotOffset;
            fieldAt<&TheGame::player0HunterSlot>(playerHunterAt) = playerIndex;
            call.leave(v0, playerHunterAt);
            call.leave(v1, playerSlotOffset);
            call.leave(a1, 5);
            call.leave(a2, playerIndex);
        }
        if (call.callGuest(8, kSetDrivingMode, kModeSet))
            return;
    }
    const uint32_t car = hunterCar;
    // type: car Vehicle
    const uint32_t ai = as<Vehicle>(car)->ai;
    // type: ai AiRecord
    call.leave(v0, ai);
    {
        as<AiRecord>(ai)->huntDamageTaken = 0;
        const uint32_t damageToleranceFraction = as<AiRecord>(ai)->damageToleranceFraction;
        const uint32_t health = as<Vehicle>(car)->health;
        as<AiRecord>(ai)->lookingForPickups = 0;
        const uint32_t newDamageTolerance = bozo::fmul(ctx, health, damageToleranceFraction);
        as<AiRecord>(ai)->damageTolerance = newDamageTolerance;
        f[0] = newDamageTolerance;
        f[1] = damageToleranceFraction;
    }
    finish();
}
TMB_RESUMES(0x132d00, 0x132d50u, 0x132e20u);
TMB_WAITS(0x132d00);

// void TheGame::VehicleParse(_hierhead *head): the model's number is the head's first word >> 18 (n; 0x200 is also
// the final boss's: FinalBoss::AddEpNode(game + 0x1ab420, head)); its variant n % 32 and its base n less the variant.
// The base's slots are counted as in FodderParse; variant 0 adds the vehicle (game + 0x1b3fd8 = count,
// AddVehicle(game, dbGetCSForModel(head), base, count), the cs's +0xd set); another variant of a model under 1024 is
// an attachment of the last one found (attachAdd). The cs (0 without one) is hidden: hierSetCsDrawMe(cs, 0), jumped to.
TMB_ROUTINE(0x130bc0, "VehicleParse__7TheGameP9_hierhead", calls, none)
{
    uint32_t modelNumber;
    uint32_t nonNegative;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        s6 = 22, s7 = 23, ra = 31
    };
    enum : uint32_t
    {
        kAddEpNode = 0x111f78, kGetVehicleFromName = 0x130e48, kGetCSForModel = 0x11ffb8, kAddVehicle = 0x130d00,
        kAttachAdd = 0x1083f8, kSetCsDrawMe = 0x1d4f28,
        kBossAdded = 0x130c14, kLoop = 0x130c38, kFound = 0x130c50, kGotCs = 0x130c74, kAdded = 0x130c98,
        kGotCar = 0x130cb8, kAttached = 0x130ccc
    };
    const RegVar foundVehicle{call, v0}; // v0, role 5
    const RegVar searchSlot{call, s0}; // s0, role 1,2
    const RegVar parsedModel{call, s1}; // s1, role 1
    const RegVar groupBaseModel{call, s2}; // s2, role 1
    const RegVar modelVariant{call, s3}; // s3, role 1
    const RegVar parseHead{call, s5}; // s5, role 1
    const RegVar lastFoundSlot{call, s4}; // s4
    const RegVar vehicleCs{call, s6}; // s6
    uint32_t lastSlot = lastFoundSlot; // what s4 holds (a resume re-enters here)
    uint32_t modelNumberSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierCsPool = vehicleCs; // what s6 holds (a resume re-enters here)
    uint32_t theGameSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x90, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s1, 0x10}, {ra, 0x80}, {s4, 0x40}, {s3, 0x30},
                           {s2, 0x20}, {s0, 0}});
        {
            {
                const uint64_t theGame = call.reg64(a0);
                const uint64_t hierhead2 = call.reg64(a1);
                const uint32_t headWord = as<hierhead>(static_cast<uint32_t>(hierhead2))->word;
                modelNumber = headWord >> 18;
                const uint64_t headSaved = hierhead2;
                const uint64_t gameSaved = theGame;
                theGameSaved = static_cast<uint32_t>(gameSaved);
                call.leave(v0, 0x200);
                call.leave(v1, headWord);
                parsedModel = modelNumber;
                modelNumberSaved = parsedModel;
                parseHead.setFull(headSaved);
                call.leave64(s7, gameSaved);
            }
        }
        const bool boss = wide(modelNumber) == 0x200ull;
        vehicleCs = 0;
        hierCsPool = vehicleCs;
        if (boss)
        {
            if (call.callGuest(8, kAddEpNode, kBossAdded, {argIn(a0, theGameSaved + 0x1ab420)}))
                return;
        }
        from = kBossAdded;
    }
    if (from == kBossAdded)
    {
        {
            const uint32_t biasedModel = modelNumberSaved + 0x1f;
            nonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(parsedModel.full());
            call.leave(v0, nonNegative);
            call.leave(v1, biasedModel);
            lastFoundSlot = 0xffffffffu;
            lastSlot = lastFoundSlot;
        }
        if (wide(nonNegative) != 0)
            call.move(v1, s1);
        {
            const uint64_t groupOffset = call.reg64(v1) & 0x7fe0;
            const uint32_t variant = modelNumberSaved - static_cast<uint32_t>(groupOffset);
            const uint32_t baseModel = modelNumberSaved - variant;
            from = kLoop;
            call.leave64(v1, groupOffset);
            searchSlot = 0;
            groupBaseModel = baseModel;
            modelVariant = variant;
        }
    }
    for (;;)
    {
        if (from == kLoop)
        {
            call.leave(v0, static_cast<int64_t>(searchSlot.full()) < 10);
            call.leave(a0, sdata->game);
            if (call.reg64(v0) == 0)
                break;
            if (call.callGuest(8, kGetVehicleFromName, kFound, {argIn64(a1, groupBaseModel.full()), argIn64(a2, searchSlot.full())}))
                return;
            from = kFound;
        }
        if (from != kFound || foundVehicle.full() == 0)
            break;
        {
            const uint64_t lastFound = searchSlot.full();
            const uint32_t nextSlot = static_cast<uint32_t>(lastFound) + 1;
            searchSlot = nextSlot;
            lastFoundSlot.setFull(lastFound);
            lastSlot = lastFoundSlot;
        }
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    if (from == kLoop || from == kFound)
    {
        const bool attachment = modelVariant.full() != 0;
        call.leave(v0, static_cast<int64_t>(parsedModel.full()) < 1024);
        if (!attachment)
        {
            if (call.callGuest(8, kGetCSForModel, kGotCs, {argIn64(a0, parseHead.full())}))
                return;
            from = kGotCs;
        }
        else
        {
            const bool under = call.reg64(v0) != 0;
            call.leave(a0, sdata->game);
            from = kAttached;
            if (under)
            {
                if (call.callGuest(8, kGetVehicleFromName, kGotCar, {argIn64(a1, groupBaseModel.full()), argIn64(a2, lastFoundSlot.full())}))
                    return;
                from = kGotCar;
            }
        }
    }
    if (from == kGotCs)
    {
        {
            const uint64_t modelCs = call.reg64(v0);
            const uint32_t gameHigh = theGameSaved + 0x1b0000u;
            const uint32_t count = lastSlot + 1;
            const uint32_t game = sdata->game;
            const uint64_t model = groupBaseModel.full();
            fieldAt<&TheGame::vehicleAnimInstance>(gameHigh + 0x3fd8) = count;
            call.leave(v1, gameHigh);
            call.leave(a0, game);
            call.leave64(a1, modelCs);
            call.leave64(a2, model);
            call.leave(a3, count);
            vehicleCs.setFull(modelCs);
            hierCsPool = vehicleCs;
        }
        if (call.callGuest(8, kAddVehicle, kAdded))
            return;
        from = kAdded;
    }
    if (from == kAdded)
    {
        call.leave(v0, 1);
        as<HierCsPool>(hierCsPool)->collideMe = 1;
    }
    if (from == kGotCar)
    {
        const bool found = call.reg64(v0) != 0;
        call.move(a0, v0);
        if (found)
        {
            if (call.callGuest(8, kAttachAdd, kAttached, {argIn64(a1, modelVariant.full()), argIn64(a2, parseHead.full())}))
                return;
        }
    }
    call.move(a0, s6);
    call.leave(a1, 0);
    call.close64(0x90, {{ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20},
                        {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kSetCsDrawMe);
}
TMB_RESUMES(0x130bc0, 0x130c14u, 0x130c38u, 0x130c50u, 0x130c74u, 0x130c98u, 0x130cb8u, 0x130cccu);
TMB_WAITS(0x130bc0);

namespace
{
    // AddVehicle's and AddFodder's stamp on the cs (s3) after attachInit: its first word's bits 18 up become the
    // model (s2), bits 7..17 the low 11 bits of the vehicle's interactive id (game + 0x1b3de8 + count * 4, s4).
    // `base` is the register holding game + 0x1b0000; a0 = the cs and a1 = `a1Value` for the call that follows.
    void drx_gameStampCs(const Call &call, int base, uint32_t a1Value)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s2 = 18, s3 = 19, s4 = 20
        };
        call.leave(t0, fieldAt<&TheGame::vehicleCount>(call.reg(s3)));
        call.leave(v1, 0x3ffff);
        call.leave(a2, call.reg(s2) << 18);
        call.leave(v0, as<hierhead>(call.reg(t0))->word);
        call.leave64(a3, 0xfffffffffffc007full);
        call.move(a0, s3);
        call.leave64(v0, call.reg64(v0) & call.reg64(v1));
        call.leave(a1, a1Value);
        call.leave64(v0, call.reg64(v0) | call.reg64(a2));
        as<hierhead>(call.reg(t0))->word = call.reg(v0);
        call.leave(v1, fieldAt<&TheGame::vehicleCount>(call.reg(base) + 0x3db4));
        // type: s3 HierCsPool
        call.leave(t0, as<HierCsPool>(call.reg(s3))->epNode);
        // type: s4 TheGame 0x1b3de8
        call.leave(v1, call.reg(v1) << 2);
        call.leave(v1, call.reg(s4) + call.reg(v1));
        call.leave(a2, as<hierhead>(call.reg(t0))->word);
        call.leave(v0, element<&TheGame::vehicleInteractiveId>(call.reg(v1)));
        call.leave64(a2, call.reg64(a2) & call.reg64(a3));
        call.leave64(v0, call.reg64(v0) & 0x7ff);
        call.leave(v0, call.reg(v0) << 7);
        call.leave64(a2, call.reg64(a2) | call.reg64(v0));
        as<hierhead>(call.reg(t0))->word = call.reg(a2);
    }
}

// void TheGame::AddVehicle(_cs *cs, int model, int count): vehicle number game + 0x1b3db4 (game + n * 0x2d00) gets
// its count (+0x20a4), an interactive (Interactives::Add(interactives, 1, the vehicle, cs + 0x10)) whose id is kept at game + 0x1b3de8 + n * 4 and at +0x20b0, its model
// (+0x20a8; under 1024 also model / 32 at +0x20ac), its cs (+0x2018), +0x580 cleared; attachInit; the cs stamped
// with the model and id; hierSetCsDrawMe(cs, 0); the vehicle count goes up.
TMB_ROUTINE(0x130d00, "AddVehicle__7TheGameP3_csii", calls, none)
{
    uint32_t under1024;
    uint64_t hierCsPool;
    uint32_t gameHigh;
    uint64_t theGame;
    uint32_t nonNegative;
    uint32_t vehicleCount;
    uint32_t vehicleCount2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kAddInteractive = 0x142d40, kAttachInit = 0x108350, kSetCsDrawMe = 0x1d4f28,
        kAdded = 0x130d64, kAttached = 0x130dbc, kHidden = 0x130e1c
    };
    const RegVar interactiveId{call, v0}; // v0, role 3
    const RegVar newVehicle{call, s0}; // s0, role 1
    const RegVar gameHighPage{call, s1}; // s1, role 1
    const RegVar modelIndex{call, s2}; // s2, role 1
    const RegVar csPool{call, s3}; // s3, role 1
    const RegVar interactiveIds{call, s4}; // s4, role 1
    uint32_t gameHighSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t interactiveIdsAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t modelSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t hierCsPoolSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        {
            theGame = call.reg64(a0);
            hierCsPool = call.reg64(a1);
            const uint64_t model = call.reg64(a2);
            gameHigh = static_cast<uint32_t>(theGame) + 0x1b0000u;
            const uint32_t interactiveIdsAt = gameHigh + 0x3de8;
            vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            call.leave(v0, vehicleCount);
            call.leave64(v1, theGame);
            call.leave(a1, 1);
            call.leave(t0, 0x2d00);
            gameHighPage = gameHigh;
            gameHighSaved = gameHighPage;
            modelIndex.setFull(model);
            modelSaved = modelIndex;
            csPool.setFull(hierCsPool);
            hierCsPoolSaved = csPool;
            interactiveIds = interactiveIdsAt;
            interactiveIdsAtSaved = interactiveIds;
        }
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, vehicleCount, 0x2d00u));
        {
            const uint32_t vehicle = call.reg(a0) + static_cast<uint32_t>(theGame);
            as<Vehicle>(vehicle)->carId = call.reg(a3);
            const uint32_t interactives = sdata->interactives;
            const uint32_t hierCsPoolPlus16 = static_cast<uint32_t>(hierCsPool) + 0x10;
            vehicleCount2 = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            call.leave(a0, interactives);
            call.leave(a2, vehicleCount2);
            call.leave(a3, hierCsPoolPlus16);
            newVehicle = vehicle;
            vehicleSaved = newVehicle;
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, vehicleCount2, 0x2d00u));
        if (call.callGuest(8, kAddInteractive, kAdded, {argIn(a2, call.reg(v0) + static_cast<uint32_t>(theGame))}))
            return;
        from = kAdded;
    }
    const uint32_t car = vehicleSaved;
    if (from == kAdded)
    {
        {
            const uint32_t vehicleCount3 = fieldAt<&TheGame::vehicleCount>(gameHighSaved + 0x3db4);
            under1024 = static_cast<int64_t>(modelIndex.full()) < 1024;
            const uint32_t countOffset = vehicleCount3 << 2;
            const uint32_t newIdAt = interactiveIdsAtSaved + countOffset;
            element<&TheGame::vehicleInteractiveId>(newIdAt) = interactiveId;
            const uint32_t vehicleCount4 = fieldAt<&TheGame::vehicleCount>(gameHighSaved + 0x3db4);
            const uint32_t countOffsetAgain = vehicleCount4 << 2;
            const uint32_t idAt = interactiveIdsAtSaved + countOffsetAgain;
            const uint32_t vehicleInteractiveId = element<&TheGame::vehicleInteractiveId>(idAt);
            as<Vehicle>(car)->vehicleKind = modelSaved;
            as<Vehicle>(car)->ownerId = vehicleInteractiveId;
            call.leave(v0, idAt);
            call.leave(v1, vehicleInteractiveId);
            call.leave(a0, under1024);
        }
        if (wide(under1024) != 0)
        {
            {
                const uint32_t modelSavedPlus31 = modelSaved + 0x1f;
                nonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(modelIndex.full());
                call.leave(v0, modelSavedPlus31);
                call.leave(v1, nonNegative);
            }
            if (wide(nonNegative) != 0)
                call.move(v0, s2);
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
            as<Vehicle>(car)->character = call.reg(v0);
        }
        as<Vehicle>(car)->cs = hierCsPoolSaved;
        call.move(a0, s0);
        as<Vehicle>(car)->state = 0;
        if (call.callGuest(8, kAttachInit, kAttached))
            return;
        from = kAttached;
    }
    if (from == kAttached)
    {
        drx_gameStampCs(call, s1, 0);
        if (call.callGuest(8, kSetCsDrawMe, kHidden))
            return;
    }
    {
        const uint32_t vehicleCount5 = fieldAt<&TheGame::vehicleCount>(gameHighSaved + 0x3db4);
        const uint32_t newVehicleCount = vehicleCount5 + 1;
        fieldAt<&TheGame::vehicleCount>(gameHighSaved + 0x3db4) = newVehicleCount;
        call.leave(v0, newVehicleCount);
    }
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x130d00, 0x130d64u, 0x130dbcu, 0x130e1cu);

// void TheGame::AddFodder(_cs *cs, int model, int count): as AddVehicle for a fodder car (interactive type 2; under
// 2999 the model's (model - 2000) / 16 at +0x20ac), then the cs point-lit (hierCsPtLightMe(cs, 1)) and hidden; +0x580
// cleared, the vehicle count (game + 0x1b3db4) and the fodder count (+0x3dc8) go up.
TMB_ROUTINE(0x131100, "AddFodder__7TheGameP3_csii", calls, none)
{
    uint32_t under2999;
    uint64_t hierCsPool;
    uint32_t gameHigh;
    uint64_t theGame;
    uint32_t nonNegative;
    uint32_t vehicleCount;
    uint32_t vehicleCount2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kAddInteractive = 0x142d40, kAttachInit = 0x108350, kPtLightMe = 0x1d4ee0, kSetCsDrawMe = 0x1d4f28,
        kAdded = 0x131164, kAttached = 0x1311bc, kLit = 0x13121c, kHidden = 0x131228
    };
    const RegVar interactiveId{call, v0}; // v0, role 3
    const RegVar gameHighPage{call, s0}; // s0, role 1
    const RegVar fodderVehicle{call, s1}; // s1, role 1
    const RegVar modelIndex{call, s2}; // s2, role 1
    const RegVar csPool{call, s3}; // s3, role 1
    const RegVar interactiveIds{call, s4}; // s4, role 1
    uint32_t gameHighSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t interactiveIdsAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t modelSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierCsPoolSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        {
            theGame = call.reg64(a0);
            hierCsPool = call.reg64(a1);
            const uint64_t model = call.reg64(a2);
            gameHigh = static_cast<uint32_t>(theGame) + 0x1b0000u;
            const uint32_t interactiveIdsAt = gameHigh + 0x3de8;
            vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            call.leave(v0, vehicleCount);
            call.leave64(v1, theGame);
            call.leave(a1, 2);
            call.leave(t0, 0x2d00);
            gameHighPage = gameHigh;
            gameHighSaved = gameHighPage;
            modelIndex.setFull(model);
            modelSaved = modelIndex;
            csPool.setFull(hierCsPool);
            hierCsPoolSaved = csPool;
            interactiveIds = interactiveIdsAt;
            interactiveIdsAtSaved = interactiveIds;
        }
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, vehicleCount, 0x2d00u));
        {
            const uint32_t vehicle = call.reg(a0) + static_cast<uint32_t>(theGame);
            as<Vehicle>(vehicle)->carId = call.reg(a3);
            const uint32_t interactives = sdata->interactives;
            const uint32_t hierCsPoolPlus16 = static_cast<uint32_t>(hierCsPool) + 0x10;
            // type: s0 TheGame 0x1b0000
            vehicleCount2 = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            call.leave(a0, interactives);
            call.leave(a2, vehicleCount2);
            call.leave(a3, hierCsPoolPlus16);
            fodderVehicle = vehicle;
            vehicleSaved = fodderVehicle;
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, vehicleCount2, 0x2d00u));
        if (call.callGuest(8, kAddInteractive, kAdded, {argIn(a2, call.reg(v0) + static_cast<uint32_t>(theGame))}))
            return;
        from = kAdded;
    }
    const uint32_t car = vehicleSaved;
    if (from == kAdded)
    {
        {
            const uint32_t vehicleCount3 = fieldAt<&TheGame::vehicleCount>(gameHighSaved + 0x3db4);
            under2999 = static_cast<int64_t>(modelIndex.full()) < 2999;
            const uint32_t countOffset = vehicleCount3 << 2;
            const uint32_t newIdAt = interactiveIdsAtSaved + countOffset;
            element<&TheGame::vehicleInteractiveId>(newIdAt) = interactiveId;
            const uint32_t vehicleCount4 = fieldAt<&TheGame::vehicleCount>(gameHighSaved + 0x3db4);
            const uint32_t countOffsetAgain = vehicleCount4 << 2;
            const uint32_t idAt = interactiveIdsAtSaved + countOffsetAgain;
            const uint32_t vehicleInteractiveId = element<&TheGame::vehicleInteractiveId>(idAt);
            as<Vehicle>(car)->vehicleKind = modelSaved;
            as<Vehicle>(car)->ownerId = vehicleInteractiveId;
            call.leave(v0, idAt);
            call.leave(v1, vehicleInteractiveId);
            call.leave(a0, under2999);
        }
        if (wide(under2999) != 0)
        {
            {
                const uint32_t fromBase2000 = modelSaved - 2000;
                nonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(wide(fromBase2000));
                const uint32_t biasedOffset = modelSaved - 1985;
                call.leave(v0, biasedOffset);
                call.leave(v1, nonNegative);
                call.leave(a0, fromBase2000);
            }
            if (wide(nonNegative) != 0)
                call.move(v0, a0);
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
            as<Vehicle>(car)->character = call.reg(v0);
        }
        as<Vehicle>(car)->cs = hierCsPoolSaved;
        if (call.callGuest(8, kAttachInit, kAttached, {argIn64(a0, fodderVehicle.full())}))
            return;
        from = kAttached;
    }
    if (from == kAttached)
    {
        drx_gameStampCs(call, s0, 1);
        if (call.callGuest(8, kPtLightMe, kLit))
            return;
        from = kLit;
    }
    if (from == kLit)
    {
        if (call.callGuest(8, kSetCsDrawMe, kHidden, {argIn64(a0, csPool.full()), argIn(a1, 0)}))
            return;
    }
    {
        const uint32_t base = gameHighSaved;
        const uint32_t vehicleCount5 = fieldAt<&TheGame::vehicleCount>(base + 0x3db4);
        const uint32_t fodderCount = fieldAt<&TheGame::fodderCount>(base + 0x3dc8);
        const uint32_t newVehicleCount = vehicleCount5 + 1;
        as<Vehicle>(car)->state = 0;
        const uint32_t newFodderCount = fodderCount + 1;
        fieldAt<&TheGame::vehicleCount>(base + 0x3db4) = newVehicleCount;
        fieldAt<&TheGame::fodderCount>(base + 0x3dc8) = newFodderCount;
        call.leave(v0, newVehicleCount);
        call.leave(v1, newFodderCount);
    }
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x131100, 0x131164u, 0x1311bcu, 0x13121cu, 0x131228u);
// void TheGame::UpdateShadow(void): for each of the game's vehicles (count at +0x1b3db4, the records from +0, 0x2d00
// apart): an active one (+0x580 not 0) gets Vehicle::shadowUpdate(0), and the kinds 0x1c0 and 0x1e0 (+0x20a8)
// shadowUpdate(1) as well; an inactive one with a hierarchy at +0x201c gets hierSetCsDrawMe(+0x201c, 0). s0 the
// vehicle, s1 the index, s2 the game + 0x1b0000, s3/s4 the two kinds.
TMB_ROUTINE(0x130af8, "UpdateShadow__7TheGame", calls, none)
{
    uint32_t state;
    uint32_t vehicleKind;
    uint32_t shadowCs;
    uint32_t moreVehicles;
    uint32_t vehicleCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kShadowUpdate = 0x15df38, kHierSetCsDrawMe = 0x1d4f28, kFirstShadow = 0x130b4c, kSecondShadow = 0x130b6c, kHidden = 0x130b88, kVehicle = 0x130b38
    };
    const RegVar gameHighPage{call, s2}; // s2, role 1
    const RegVar currentCar{call, s0}; // s0
    const RegVar vehicleIndex{call, s1}; // s1
    uint32_t vehicleCursor = currentCar; // what s0 holds (a resume re-enters here)
    uint32_t gameHighBase = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t index = vehicleIndex; // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x60, {{s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kVehicle:
        goto vehicle;
    case kFirstShadow:
        goto firstShadow;
    case kSecondShadow:
        goto secondShadow;
    case kHidden:
        goto hidden;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        const uint32_t gameHigh = call.reg(a0) + 0x1b0000u;
        vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
        call.leave(v0, vehicleCount);
        call.leave(v1, gameHigh);
        vehicleIndex = 0;
        index = vehicleIndex;
    }
    if (static_cast<int64_t>(wide(vehicleCount)) <= 0)
        goto done;
    gameHighPage.setFull(call.reg64(v1));
    gameHighBase = gameHighPage;
    call.move(s0, a0);
    vehicleCursor = currentCar;
    call.leave(s4, 0x1c0);
    call.leave(s3, 0x1e0);
vehicle:
    state = as<Vehicle>(vehicleCursor)->state;
    call.leave(v0, state);
    call.move(a0, s0);
    if (wide(state) != 0)
    {
        if (call.callGuest(8, kShadowUpdate, kFirstShadow, {argIn(a1, 0)})) return;
    firstShadow:
        vehicleKind = as<Vehicle>(vehicleCursor)->vehicleKind;
        call.leave(v0, vehicleKind);
        call.move(a0, s0);
        if (wide(vehicleKind) != call.reg64(s4))
        {
            if (wide(vehicleKind) != call.reg64(s3))
            {
                call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
                goto next;
            }
            call.move(a0, s0);
        }
        if (call.callGuest(8, kShadowUpdate, kSecondShadow, {argIn(a1, 1)})) return;
    secondShadow:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
    }
    else
    {
        shadowCs = as<Vehicle>(vehicleCursor)->shadowCs;
        call.leave(a0, shadowCs);
        if (wide(shadowCs) == 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
            goto next;
        }
        if (call.callGuest(8, kHierSetCsDrawMe, kHidden, {argIn(a1, 0)})) return;
    hidden:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
    }
next:
    {
        const uint32_t nextIndex = index + 1;
        moreVehicles = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextVehicle = vehicleCursor + 0x2d00;
        call.leave(v0, moreVehicles);
        currentCar = nextVehicle;
        vehicleCursor = currentCar;
        vehicleIndex = nextIndex;
        index = vehicleIndex;
    }
    if (wide(moreVehicles) != 0)
    {
        if (call.checkpoint(32, kVehicle)) return;
        goto vehicle;
    }
done:
    return finish();
}
TMB_RESUMES(0x130af8, 0x130b38u, 0x130b4cu, 0x130b6cu, 0x130b88u);
TMB_WAITS(0x130af8);

// void TheGame::CleanUpVehicles(void): each vehicle (count +0x1b3db4, records 0x2d00 apart from the game) in state 1
// or 2 (+0x580) is cleaned up (Vehicle::vehicleCleanUp), in game modes 3 and 7 (+0x1ae650) only when +0x475 is set,
// in mode 6 the same with 3 or more players (+0x1b3db8), in mode 4 also when the shell's count (shell + 0x1a378 when
// its +0x1a35c is 4, else +0x1a370) is above 0. Then the three burn men at +0x1aace0 (0x50 apart) with a first word
// set are terminated (BurnMan::Terminate), and the tail jump HealthStands::healthStandsCleanup(game + 0x19e0c0). s4
// the game, s0 the vehicle, s1 the index (later the count down), s2 the game + 0x1a8000, s3 the game + 0x1b0000.
TMB_ROUTINE(0x12fca8, "CleanUpVehicles__7TheGame", calls, none)
{
    uint32_t active;
    uint32_t gameMode;
    uint32_t stateMinus1Below2;
    uint32_t underThreePlayers;
    uint32_t shellHigh;
    uint32_t moreVehicles;
    uint32_t vehicleCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBurnManTerminate = 0x112dd8, kHealthStandsCleanup = 0x137b30, kVehicleCleanUp = 0x1a8018, kCleanedCounted = 0x12fd94, kCleaned = 0x12fda4, kTerminated = 0x12fddc, kVehicle = 0x12fd10, kBurnMan = 0x12fdc8
    };
    const RegVar currentGameMode{call, a1}; // a1, role 2
    const RegVar currentMode{call, v0}; // v0, role 4
    const RegVar deadState{call, v0}; // v0, role 5
    const RegVar livesLeft{call, v0}; // v0, role 12
    const RegVar vehicleCursor{call, s0}; // s0, role 1,2
    const RegVar burnManCursor{call, s0}; // s0, role 3,4
    const RegVar vehicleIndex{call, s1}; // s1, role 1,2
    const RegVar burnMenLeft{call, s1}; // s1, role 3,4,5
    const RegVar gameMidPage{call, s2}; // s2, role 1
    const RegVar gameHighPage{call, s3}; // s3, role 1
    const RegVar gameObject{call, s4}; // s4, role 1
    uint32_t gameMidSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t gameHighSavedSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xa0, {{s4, 0x40}, {s1, 0x10}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kVehicle:
        goto vehicle;
    case kCleanedCounted:
        goto cleanedCounted;
    case kCleaned:
        goto cleaned;
    case kBurnMan:
        goto burnMan;
    case kTerminated:
        goto terminated;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x40}, {s1, 0x10}, {ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        {
            const uint64_t gameSaved = call.reg64(a0);
            const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
            vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            const uint32_t vehicleCountCopy = vehicleCount;
            const uint64_t selfSaved = gameSaved;
            self = static_cast<uint32_t>(selfSaved);
            call.leave(v0, vehicleCountCopy);
            call.leave(v1, gameHigh);
            vehicleIndex = 0;
            gameObject.setFull(selfSaved);
        }
    }
    if (static_cast<int64_t>(wide(vehicleCount)) <= 0)
        goto burnMen;
    {
        const uint64_t gameHighSaved = call.reg64(v1);
        const uint64_t firstVehicle = gameObject.full();
        const uint32_t gameMid = self + 0x1a8000u;
        vehicleCursor.setFull(firstVehicle);
        gameMidPage = gameMid;
        gameMidSaved = gameMidPage;
        gameHighPage.setFull(gameHighSaved);
        gameHighSavedSaved = gameHighPage;
        call.leave(s5, 4);
        call.leave(s6, 6);
        call.leave(s7, 7);
        call.leave(fp, 3);
    }
vehicle:
    {
        const uint32_t state = as<Vehicle>(vehicleCursor)->state;
        const uint32_t stateMinus1 = state - 0x1;
        stateMinus1Below2 = wide(stateMinus1) < 0x2ull;
        call.leave(v0, stateMinus1Below2);
    }
    if (wide(stateMinus1Below2) == 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
        goto next;
    }
    currentMode = fieldAt<&TheGame::gameMode>(gameMidSaved + 0x6650);
    if (currentMode.full() == call.reg64(fp))
    {
        deadState.setFull(static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleCursor)->dead)));
    }
    else
    {
        if (deadState.full() == call.reg64(s7))
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleCursor)->dead)));
            goto ifBurning;
        }
        if (call.reg64(v0) != call.reg64(s6))
        {
            call.leave(a1, fieldAt<&TheGame::gameMode>(gameMidSaved + 0x6650));
        }
        else
        {
            {
                const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHighSavedSaved + 0x3db8);
                underThreePlayers = static_cast<int64_t>(wide(playerCount)) < 3;
                call.leave(v0, underThreePlayers);
            }
            if (wide(underThreePlayers) == 0)
            {
                call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleCursor)->dead)));
                goto ifBurning;
            }
            // type: s2 TheGame 0x1a8000
            currentGameMode = fieldAt<&TheGame::gameMode>(gameMidSaved + 0x6650);
        }
        call.leave(v0, sdata->shell);
        if (currentGameMode.full() != call.reg64(s5))
            goto cleanUpAlways;
        {
            shellHigh = call.reg(v0) + 0x18000u;
            gameMode = fieldAt<&ShellInfo::gameMode>(shellHigh + 0x235c);
            call.leave(v0, shellHigh);
            call.leave64(v1, 0x18000ull);
            call.leave(a0, gameMode);
        }
        if (wide(gameMode) != currentGameMode.full())
        {
            // type: v0 ShellInfo 0x18000
            call.leave(v0, element<&ShellInfo::playerLives>(shellHigh + 0x2370));
        }
        else
        {
            // type: v0 ShellInfo 0x18000
            livesLeft = element<&ShellInfo::playerLives>(call.reg(v0) + 0x2378);
        }
        if (static_cast<int64_t>(livesLeft.full()) <= 0)
            goto cleanUp;
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleCursor)->dead)));
    }
ifBurning:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
        goto next;
    }
cleanUp:
    if (call.callGuest(8, kVehicleCleanUp, kCleanedCounted, {argIn64(a0, vehicleCursor.full())})) return;
cleanedCounted:
    call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
    goto next;
cleanUpAlways:
    if (call.callGuest(8, kVehicleCleanUp, kCleaned, {argIn64(a0, vehicleCursor.full())})) return;
cleaned:
    call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
next:
    {
        const uint32_t nextIndex = vehicleIndex + 1;
        moreVehicles = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextVehicle = vehicleCursor + 0x2d00;
        call.leave(v0, moreVehicles);
        vehicleCursor = nextVehicle;
        vehicleIndex = nextIndex;
    }
    if (wide(moreVehicles) != 0)
    {
        if (call.checkpoint(32, kVehicle)) return;
        goto vehicle;
    }
burnMen:
    {
        const uint32_t burnMenAt = self + 0x1aace0u;
        burnManCursor = burnMenAt;
        burnMenLeft = 2;
    }
    while (true)
    {
burnMan:
        active = as<BurnMan>(burnManCursor)->active;
        call.leave(v0, active);
        if (wide(active) == 0)
        {
            burnMenLeft = burnMenLeft - 0x1;
        }
        else
        {
            if (call.callGuest(8, kBurnManTerminate, kTerminated, {argIn64(a0, burnManCursor.full())})) return;
        terminated:
            burnMenLeft = burnMenLeft - 0x1;
        }
        burnManCursor = burnManCursor + 0x50;
        if (static_cast<int64_t>(burnMenLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kBurnMan)) return;
    }
    {
        const uint32_t healthStands = self + 0x19e0c0u;
        call.leave(a0, healthStands);
    }
    finish();
    call.jumpGuest(kHealthStandsCleanup);
    return;
}
TMB_RESUMES(0x12fca8, 0x12fd10u, 0x12fd94u, 0x12fda4u, 0x12fdc8u, 0x12fddcu);
TMB_WAITS(0x12fca8);

// void TheGame::gameOpenAsylum(int asylumId): opens one of the asylum's passages, by id 0x180f..0x1812: its gate
// record (the game + 0x155290, then + 0x2ca0, 0x2300, 0x2d00 or 0x2900 by id) gets +0x12 = 30 (halfword) and +0x1e =
// 2, and the path nodes at the game + 0x15ba50 (+0x960, 0x3200, 0x3390, 0x3520, 0x36b0; 0x190 bytes each) are
// relinked: each one's next node +0x2a (halfword) and its kind +0xb5, a node already of kind 5 left as it is (0x180f,
// 0x1810). a0 the gate, a2 the nodes, a1 the node, a3 / t0 the values compared and written. Other ids do nothing.
TMB_ROUTINE(0x134a58, "gameOpenAsylum__7TheGamei", calls, none)
{
    uint32_t attractGroup3;
    uint32_t attractGroup6;
    uint64_t group34NextKind;
    uint64_t group6NextKind;
    uint64_t group32NextKind;
    uint64_t group33NextKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29
    };
    enum : uint32_t
    {
        kDone = 0x134a90
    };
    const RegVar asylumId{call, a1}; // a1, role 0
    const RegVar relinkGroup{call, a1}; // a1, role 7
    const RegVar pathNodesBase{call, a2}; // a2
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t pathGroupsAt = game + 0x15ba50u;
        const uint32_t gatePointsAt = game + 0x155290u;
        call.leave(v0, 0x1810);
        call.leave64(v1, 0x155290ull);
        call.leave(a0, gatePointsAt);
        pathNodesBase = pathGroupsAt;
    }
    // type: a0 AttractSystem
    if (asylumId.full() == 0x1810ull)
        goto asylum1810;
    call.leave(v0, static_cast<int64_t>(asylumId.full()) < 6161);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x180f);
        if (c)
            goto above180f;
    }
    call.leave(a0, call.reg(a0) + 0x2ca0);
    // type: a0 AttractPoint
    if (asylumId.full() == call.reg64(v0))
        goto asylum180f;
done:
    return;
above180f:
    {
        const bool c = asylumId.full() == 0x1811ull;
        call.leave(v0, 0x1812);
        if (c)
            goto asylum1811;
    }
    call.leave(a0, call.reg(a0) + 0x600);
    // type: a0 AttractPoint
    if (asylumId.full() == call.reg64(v0))
        goto asylum1812;
    return;
asylum180f:
    // type: a0 AttractPoint
    // type: a0 AttractSystem 0x2ca0
    {
        as<AttractSystem>(call.reg(a0) - 0x2ca0)->points[338].links[1] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x1eu));
        as<AttractSystem>(call.reg(a0) - 0x2ca0)->points[338].linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
        const uint32_t attractGroup = pathNodesBase + 0x3200;
        // type: attractGroup AttractGroup
        element<&AttractSystem::groups>(attractGroup).pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(5u));
        element<&AttractSystem::groups>(attractGroup).pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x152u));
        const uint32_t attractGroup2 = pathNodesBase + 0x36b0;
        // type: attractGroup2 AttractGroup
        element<&AttractSystem::groups>(attractGroup2).pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x7au));
        attractGroup3 = pathNodesBase + 0x3520;
        // type: attractGroup3 AttractGroup
        element<&AttractSystem::groups>(attractGroup2).pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x20u));
        group34NextKind = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractSystem::groups>(attractGroup3).pathNextGroup[5])));
        call.leave(v1, 0x20);
        call.leave(a0, attractGroup2);
        call.leave(a1, attractGroup3);
        call.leave(a3, 0x7a);
        call.leave(t0, 5);
    }
    {
        const bool c = group34NextKind == 5ull;
        call.leave(v0, 0x7c);
        if (!c)
        {
            element<&AttractSystem::groups>(attractGroup3).pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x20u));
            element<&AttractSystem::groups>(attractGroup3).pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x7cu));
        }
    }
    {
        const uint32_t attractGroup4 = pathNodesBase + 0x960;
        // type: attractGroup4 AttractGroup
        group6NextKind = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractSystem::groups>(attractGroup4).pathNextGroup[5])));
        call.leave(a1, attractGroup4);
    }
    {
        const bool c = group6NextKind == 5ull;
        call.leave(v0, 0x23);
        if (c)
        {
            if (call.checkpoint(32, kDone)) return;
            goto done;
        }
    }
    {
        as<AttractSystem>(call.reg(a1) - 0x7120)->groups[6].pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a3)));
        as<AttractSystem>(call.reg(a1) - 0x7120)->groups[6].pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(v0)));
        const uint64_t attractGroup11 = call.reg64(a0);
        // type: attractGroup11 AttractGroup
        as<AttractSystem>(static_cast<uint32_t>(attractGroup11) - 0x9e70)->groups[35].pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x22u));
        as<AttractSystem>(static_cast<uint32_t>(attractGroup11) - 0x9e70)->groups[35].pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a3)));
        call.leave(v1, 0x22);
        call.leave64(a1, attractGroup11);
    }
    return;
asylum1810:
    {
        const uint32_t attractPoint = call.reg(a0) + 0x2300;
        // type: attractPoint AttractPoint
        as<AttractPoint>(attractPoint)->links[1] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x1eu));
        as<AttractPoint>(attractPoint)->linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
        const uint32_t attractGroup5 = pathNodesBase + 0x960;
        // type: attractGroup5 AttractGroup
        element<&AttractSystem::groups>(attractGroup5).pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(5u));
        element<&AttractSystem::groups>(attractGroup5).pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x105u));
        attractGroup6 = pathNodesBase + 0x3200;
        // type: attractGroup6 AttractGroup
        group32NextKind = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractSystem::groups>(attractGroup6).pathNextGroup[5])));
        call.leave(v1, 0x105);
        call.leave(a0, attractPoint);
        call.leave(a1, attractGroup6);
        call.leave(a3, 5);
    }
    {
        const bool c = group32NextKind == 5ull;
        call.leave(v0, 0x7a);
        if (!c)
        {
            element<&AttractSystem::groups>(attractGroup6).pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(0x23u));
            element<&AttractSystem::groups>(attractGroup6).pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x7au));
            const uint32_t attractGroup7 = pathNodesBase + 0x36b0;
            // type: attractGroup7 AttractGroup
            element<&AttractSystem::groups>(attractGroup7).pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(6u));
            element<&AttractSystem::groups>(attractGroup7).pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x7au));
            call.leave(a0, 6);
        }
    }
    {
        const uint32_t attractGroup8 = pathNodesBase + 0x3390;
        // type: attractGroup8 AttractGroup
        group33NextKind = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractSystem::groups>(attractGroup8).pathNextGroup[5])));
        call.leave64(v0, group33NextKind);
        call.leave(v1, 0x78);
        call.leave(a1, attractGroup8);
    }
    if (group33NextKind == 5ull)
    {
        if (call.checkpoint(32, kDone)) return;
        goto done;
    }
    call.leave(v0, 6);
    goto relink;
asylum1811:
    {
        const uint32_t attractPoint2 = call.reg(a0) + 0x2d00;
        // type: attractPoint2 AttractPoint
        as<AttractPoint>(attractPoint2)->links[1] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x1eu));
        as<AttractPoint>(attractPoint2)->linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
        const uint32_t attractGroup9 = pathNodesBase + 0x3390;
        // type: attractGroup9 AttractGroup
        call.leave(v0, 0x1e);
        call.leave(v1, 0x155);
        call.leave(a0, attractPoint2);
        call.leave(a1, attractGroup9);
    }
    goto kind5;
asylum1812:
    // type: a0 AttractPoint
    // type: a0 AttractSystem 0x600
    {
        as<AttractSystem>(call.reg(a0) - 0x600)->points[29].links[1] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x1eu));
        as<AttractSystem>(call.reg(a0) - 0x600)->points[29].linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(2u));
        const uint32_t attractGroup10 = pathNodesBase + 0x3520;
        // type: attractGroup10 AttractGroup
        call.leave(v1, 0x1d);
        relinkGroup = attractGroup10;
    }
kind5:
    call.leave(v0, 5);
relink:
    // type: a1 AttractGroup
    as<AttractGroup>(relinkGroup)->pathNextGroup[5] = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(v0)));
    as<AttractGroup>(relinkGroup)->pathPoint[5] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(v1)));
    return;
}
TMB_RESUMES(0x134a58, 0x134a90u);

// void TheGame::gameUpdateFodderFlags(void): with a fodder period (+0x1b3dc8) set, the frame counter +0x1b3fc8 counts
// up, back to 0 at the period. Each vehicle (count +0x1b3db4, 0x2d00 apart) in state 3 (+0x580): its nearest distance
// (+0x208c) starts at 20000 and its flag +0x2110 at 0; for each set entry of the game + 0x150370 list (count at game
// + 0x1504b0) the distance (mathfManhatDist) from the player (game + 0x1b28b0's +0x1d0; else the entry's +0x10) to
// the vehicle's model (+0x2018, +0x10) keeps the least. Under 1500 the flag is set when the model is visible (byte
// +0xe) or under 300. s6 the game, s4 the game + 0x1b0000, s3 the game + 0x150000, s5 the list, s0 the vehicle, s1
// the entry, s2 the next vehicle, s7 1.
TMB_ROUTINE(0x133420, "gameUpdateFodderFlags__7TheGame", calls, none)
{
    uint32_t nearestPlayerDist;
    uint32_t nearestPlayerDist2;
    uint32_t nearestPlayerDist3;
    uint32_t c1500;
    uint32_t playerVehicles;
    uint32_t cs;
    uint32_t fodderCount;
    uint32_t nextEntryIndex;
    uint32_t state;
    uint32_t moreEntries;
    uint32_t moreVehicles;
    uint32_t counterInRange;
    uint32_t viewBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfManhatDist = 0x1dbb28, kMeasured = 0x13350c, kEntry = 0x1334d8, kVehicle = 0x1334a0
    };
    const RegVar gameHighBlock{call, a0}; // a0, role 1
    const RegVar vehicleIndex{call, a1}; // a1, role 1
    const RegVar vehicleTotal{call, v0}; // v0, role 3
    const RegVar numViews{call, v0}; // v0, role 5
    const RegVar currentVehicle{call, s0}; // s0, role 1
    const RegVar cameraViewBase{call, s3}; // s3, role 1
    const RegVar gameHighPage{call, s4}; // s4, role 1
    const RegVar entryList{call, s5}; // s5, role 1
    const RegVar gameObject{call, s6}; // s6, role 1
    const RegVar nearPlayerOn{call, s7}; // s7, role 1
    const RegVar entrySlot{call, s1}; // s1
    uint32_t entryIndex = entrySlot; // what s1 holds (a resume re-enters here)
    uint32_t viewBaseSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t list = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t vehicle2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t theGame = call.reg(s6); // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &nearestDist = f[1]; // f1, role 4
    switch (call.from)
    {
    case 0:
        break;
    case kVehicle:
        goto vehicle;
    case kEntry:
        goto entry;
    case kMeasured:
        goto measured;
    default:
        return;
    }
    call.open64(0x90, {{s6, 0x60}, {ra, 0x80}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t gameSaved = call.reg64(a0);
        const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
        fodderCount = fieldAt<&TheGame::fodderCount>(gameHigh + 0x3dc8);
        const uint64_t savedRa = as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedRa;
        call.leave(v0, 0x1b0000);
        call.leave(v1, fodderCount);
        gameHighBlock = gameHigh;
        gameObject.setFull(gameSaved);
        theGame = gameObject;
        call.leave64(ra, savedRa);
    }
    if (wide(fodderCount) == 0)
        goto restoreRest;
    {
        const uint32_t fodderFrameCounter = fieldAt<&TheGame::fodderFrameCounter>(gameHighBlock + 0x3fc8);
        const uint32_t nextFrameCounter = fodderFrameCounter + 1;
        counterInRange = static_cast<int64_t>(wide(nextFrameCounter)) < static_cast<int64_t>(call.reg64(v1));
        fieldAt<&TheGame::fodderFrameCounter>(gameHighBlock + 0x3fc8) = nextFrameCounter;
        call.leave(v0, nextFrameCounter);
        call.leave(v1, counterInRange);
    }
    if (wide(counterInRange) == 0)
    {
        fieldAt<&TheGame::fodderFrameCounter>(gameHighBlock + 0x3fc8) = 0;
    }
    // type: a0 TheGame 0x1b0000
    vehicleTotal = fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4);
    vehicleIndex = 0;
    if (static_cast<int64_t>(vehicleTotal.full()) <= 0)
        goto done;
    {
        const uint64_t gameHighSaved = gameHighBlock.full();
        const uint32_t viewBase = theGame + 0x150000u;
        const uint32_t entryListAt = viewBase + 0x370;
        call.leave(v0, 0x2d00);
        cameraViewBase = viewBase;
        viewBaseSaved = cameraViewBase;
        gameHighPage.setFull(gameHighSaved);
        self = gameHighPage;
        entryList = entryListAt;
        list = entryList;
        nearPlayerOn = 1;
    }
vehicle:
    call.leave(a0, 3);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, vehicleIndex, call.reg(v0)));
    {
        const uint32_t vehicle2 = call.reg(v1) + theGame;
        // type: vehicle2 Vehicle
        state = as<Vehicle>(vehicle2)->state;
        const uint32_t nextVehicleIndex = vehicleIndex + 1;
        call.leave(v1, state);
        currentVehicle = vehicle2;
        vehicle2Saved = currentVehicle;
        call.leave(s2, nextVehicleIndex);
    }
    if (wide(state) != 3ull)
        goto nextVehicle;
    nearestPlayerDist = 0x469c4000u; // 20000.0f
    f[0] = nearestPlayerDist;
    entrySlot = 0;
    entryIndex = entrySlot;
    // type: s3 Camera 0x3f30
    numViews = fieldAt<&Camera::viewCount>(viewBaseSaved + 0x4b0);
    // type: s0 Vehicle
    as<Vehicle>(vehicle2Saved)->nearestPlayerDist = nearestPlayerDist;
    as<Vehicle>(vehicle2Saved)->nearPlayer = 0;
    if (static_cast<int64_t>(numViews.full()) <= 0)
        goto noEntries;
    call.leave(s2, vehicleIndex + 1);
    call.leave(v0, entryIndex << 2);
entry:
    {
        const uint32_t entryAt = list + call.reg(v0);
        cs = element<&Camera::cs>(entryAt);
        call.leave(v0, cs);
    }
    if (wide(cs) == 0)
    {
        // type: s3 Camera 0x3f30
        call.leave(v0, fieldAt<&Camera::viewCount>(viewBaseSaved + 0x4b0));
        goto nextEntry;
    }
    // type: s4 TheGame 0x1b0000
    playerVehicles = element<&TheGame::playerVehicles>(self + 0x28b0);
    {
        const bool c = wide(playerVehicles) == 0;
        call.leave(a0, playerVehicles + 0x1d0);
        if (!c)
        {
            // type: s0 Vehicle
            call.leave(a1, as<Vehicle>(vehicle2Saved)->cs);
            goto measure;
        }
    }
    // type: s0 Vehicle
    call.leave(a1, as<Vehicle>(vehicle2Saved)->cs);
    call.leave(a0, call.reg(v0) + 0x10);
measure:
    if (call.callGuest(8, kMathfManhatDist, kMeasured, {argIn(a1, call.reg(a1) + 0x10)})) return;
measured:
    nearestPlayerDist2 = f[0];
    f[1] = nearestPlayerDist2;
    // type: s0 Vehicle
    nearestPlayerDist3 = as<Vehicle>(vehicle2Saved)->nearestPlayerDist;
    f[0] = nearestPlayerDist3;
    bozo::fcompare(ctx, bozo::ps2f::lt(nearestPlayerDist2, nearestPlayerDist3));
    if (bozo::fcond(ctx))
    {
        // type: s0 Vehicle
        as<Vehicle>(vehicle2Saved)->nearestPlayerDist = nearestPlayerDist2;
    }
    // type: s3 Camera 0x3f30
    call.leave(v0, fieldAt<&Camera::viewCount>(viewBaseSaved + 0x4b0));
nextEntry:
    {
        nextEntryIndex = entryIndex + 1;
        moreEntries = static_cast<int64_t>(wide(nextEntryIndex)) < static_cast<int64_t>(call.reg64(v0));
        entrySlot = nextEntryIndex;
        entryIndex = entrySlot;
    }
    {
        const bool c = wide(moreEntries) != 0;
        call.leave(v0, nextEntryIndex << 2);
        if (c)
        {
            if (call.checkpoint(32, kEntry)) return;
            goto entry;
        }
    }
    // type: s0 Vehicle
    f[1] = as<Vehicle>(vehicle2Saved)->nearestPlayerDist;
    goto judge;
noEntries:
    // type: s0 Vehicle
    nearestDist = as<Vehicle>(vehicle2Saved)->nearestPlayerDist;
judge:
    c1500 = 0x44bb8000u; // 1500.0f
    f[0] = c1500;
    bozo::fcompare(ctx, bozo::ps2f::lt(nearestDist, c1500));
    if (!bozo::fcond(ctx))
    {
        // type: s4 TheGame 0x1b0000
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(self + 0x3db4));
        goto nextVehicleCounted;
    }
    // type: s0 Vehicle
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicle2Saved)->cs;
        // type: hierCsPool HierCsPool
        viewBits = as<HierCsPool>(hierCsPool)->viewBits;
        call.leave(v0, hierCsPool);
        call.leave(v1, viewBits);
    }
    if (wide(viewBits) != 0)
    {
        // type: s0 Vehicle
        as<Vehicle>(vehicle2Saved)->nearPlayer = nearPlayerOn;
    }
    else
    {
        call.leave(at, 0x43960000); // 300.0f
        f[0] = 0x43960000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(nearestDist, 0x43960000u));
        if (!bozo::fcond(ctx))
        {
            // type: s4 TheGame 0x1b0000
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(self + 0x3db4));
            goto nextVehicleCounted;
        }
        // type: s0 Vehicle
        as<Vehicle>(vehicle2Saved)->nearPlayer = nearPlayerOn;
    }
nextVehicle:
    // type: s4 TheGame 0x1b0000
    call.leave(v0, fieldAt<&TheGame::vehicleCount>(self + 0x3db4));
nextVehicleCounted:
    {
        const uint64_t nextIndexSaved = call.reg64(s2);
        moreVehicles = static_cast<int64_t>(nextIndexSaved) < static_cast<int64_t>(call.reg64(v0));
        call.leave64(a1, nextIndexSaved);
    }
    {
        const bool c = wide(moreVehicles) != 0;
        call.leave(v0, 0x2d00);
        if (c)
        {
            if (call.checkpoint(32, kVehicle)) return;
            goto vehicle;
        }
    }
done:
    call.leave64(ra, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedRa);
restoreRest:
    call.leave64(s7, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS2);
    entrySlot.setFull(as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGameUpdateFodderFlagsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x133420, 0x1334a0u, 0x1334d8u, 0x13350cu);
TMB_WAITS(0x133420);

// void TheGame::gameAttractModeUpdate(void): the attract mode's clock (+0x1b3fd0) runs by timerGetFieldsLastFrame;
// a key on either pad (inputAnyKey(0), (1)), the clock past +0x1b3fcc or +0x1b3dcc no longer +0x1b3dc0 ends it:
// rtReturnToShell(1, 1) and +0x1b4028 = 1. A second clock (+0x1b3fd4) every 421 fields changes the view: back to 0,
// togglePOV(0) mathfRand(0, 5) times and once more if the view (+0x14c0d0) came back to where it was, then on
// mathfRand(0, 1) the tail jump gameInitCamera(0, the +0x20b8 of a random one of the +0x1b3dc0 vehicles at
// +0x1b28c0). s1 the game, s0 the game + 0x1b0000 (later the count of toggles), s2 the view before.
TMB_ROUTINE(0x134530, "gameAttractModeUpdate__7TheGame", calls, none)
{
    uint32_t gameHigh;
    uint32_t clockExpired;
    uint32_t viewClockRunning;
    uint64_t toggleCount;
    uint32_t povNow;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTogglePOV = 0x1082c8, kGameInitCamera = 0x131910, kRtReturnToShell = 0x15bb58, kInputAnyKey = 0x1d8380, kMathfRand = 0x1dc248, kTimerGetFieldsLastFrame = 0x1f6a50, kClocked = 0x13454c, kPadOne = 0x134568, kPadTwo = 0x134578, kReturned = 0x1345ac, kViewClocked = 0x1345c4, kToggles = 0x1345f0, kToggled = 0x134618, kToggledAgain = 0x134648, kCoin = 0x134654, kPicked = 0x134674, kToggle = 0x134610
    };
    const RegVar fieldsElapsed{call, v0}; // v0, role 1,8
    const RegVar anyKeyPad1{call, v0}; // v0, role 2
    const RegVar anyKeyPad2{call, v0}; // v0, role 3
    const RegVar activeAiTotal{call, v0}; // v0, role 5
    const RegVar coinFlip{call, v0}; // v0, role 15
    const RegVar pickRoll{call, v0}; // v0, role 16
    const RegVar aiCarTotal{call, v1}; // v1, role 6
    const RegVar attractGameHigh{call, s0}; // s0, role 1
    const RegVar togglesLeft{call, s0}; // s0, role 2,3
    const RegVar pickGameHigh{call, s0}; // s0, role 4
    const RegVar povAtStart{call, s2}; // s2, role 1
    const RegVar theGame{call, s1}; // s1
    uint32_t game = theGame; // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kClocked:
        goto clocked;
    case kPadOne:
        goto padOne;
    case kPadTwo:
        goto padTwo;
    case kReturned:
        goto returned;
    case kViewClocked:
        goto viewClocked;
    case kToggles:
        goto toggles;
    case kToggle:
        goto toggle;
    case kToggled:
        goto toggled;
    case kToggledAgain:
        goto toggledAgain;
    case kCoin:
        goto coin;
    case kPicked:
        goto picked;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.move(s1, a0);
    game = theGame;
    as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedS2 = call.reg64(s2);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kClocked)) return;
clocked:
    {
        const uint32_t gameHighAtStart = game + 0x1b0000u;
        const uint32_t attractModeClock = fieldAt<&TheGame::attractModeClock>(gameHighAtStart + 0x3fd0);
        const uint32_t newClock = attractModeClock + fieldsElapsed;
        fieldAt<&TheGame::attractModeClock>(gameHighAtStart + 0x3fd0) = newClock;
        call.leave(v1, newClock);
        call.leave(a0, 0);
        call.leave(a1, 0x1b0000);
        attractGameHigh = gameHighAtStart;
    }
    if (call.callGuest(8, kInputAnyKey, kPadOne)) return;
padOne:
    call.leave(a0, 1);
    if (anyKeyPad1.full() == 0)
    {
        if (call.callGuest(8, kInputAnyKey, kPadTwo, {argIn(a0, 1)})) return;
    padTwo:
        call.leave(a0, 1);
        if (anyKeyPad2.full() == 0)
        {
            {
                const uint32_t attractModeClock2 = fieldAt<&TheGame::attractModeClock>(attractGameHigh + 0x3fd0);
                const uint32_t attractModeLength = fieldAt<&TheGame::attractModeLength>(attractGameHigh + 0x3fcc);
                clockExpired = static_cast<int64_t>(wide(attractModeLength)) < static_cast<int64_t>(wide(attractModeClock2));
                call.leave(v0, clockExpired);
                call.leave(v1, attractModeClock2);
            }
            if (wide(clockExpired) != 0)
                goto end;
            // type: s0 TheGame 0x1b0000
            aiCarTotal = fieldAt<&TheGame::aiCarCount>(attractGameHigh + 0x3dc0);
            // type: s0 TheGame 0x1b0000
            activeAiTotal = fieldAt<&TheGame::activeAiCount>(attractGameHigh + 0x3dcc);
            if (activeAiTotal.full() == aiCarTotal.full())
                goto viewClock;
        }
    }
end:
    if (call.callGuest(8, kRtReturnToShell, kReturned, {argIn(a1, 1)})) return;
returned:
    {
        const uint32_t gameHighOnReturn = game + 0x1b0000u;
        fieldAt<&TheGame::returningToShell>(gameHighOnReturn + 0x4028) = 1u;
        call.leave(v0, gameHighOnReturn);
        call.leave(v1, 1);
    }
viewClock:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kViewClocked)) return;
viewClocked:
    {
        gameHigh = game + 0x1b0000u;
        const uint32_t attractViewClock = fieldAt<&TheGame::attractViewClock>(gameHigh + 0x3fd4);
        const uint32_t newViewClock = attractViewClock + fieldsElapsed;
        viewClockRunning = static_cast<int64_t>(wide(newViewClock)) < 421;
        fieldAt<&TheGame::attractViewClock>(gameHigh + 0x3fd4) = newViewClock;
        call.leave(v0, viewClockRunning);
        call.leave(v1, gameHigh);
        call.leave(a0, newViewClock);
    }
    if (wide(viewClockRunning) == 0)
    {
        // type: v1 TheGame 0x1b0000
        fieldAt<&TheGame::attractViewClock>(gameHigh + 0x3fd4) = 0;
        if (call.callGuest(8, kMathfRand, kToggles, {argIn(a0, 0), argIn(a1, 5)})) return;
    toggles:
        {
            toggleCount = call.reg64(v0);
            const uint32_t cameraAt = game + 0x14c0d0u;
            // type: cameraAt TheGame 0x14c0d0
            const uint32_t povBefore = element<&TheGame::camera>(cameraAt).pov[0];
            call.leave(v0, cameraAt);
            call.leave64(v1, toggleCount);
            povAtStart = povBefore;
        }
        if (static_cast<int64_t>(toggleCount) > 0)
        {
            togglesLeft.setFull(call.reg64(v1));
            call.move(a0, s1);
            while (true)
            {
        toggle:
                if (call.callGuest(8, kTogglePOV, kToggled, {argIn(a1, 0)})) return;
            toggled:
                togglesLeft = togglesLeft - 0x1;
                call.move(a0, s1);
                if (togglesLeft.full() == 0)
                    break;
                if (call.checkpoint(32, kToggle)) return;
            }
        }
        {
            const uint32_t cameraAtAgain = game + 0x14c0d0u;
            // type: cameraAtAgain TheGame 0x14c0d0
            povNow = element<&TheGame::camera>(cameraAtAgain).pov[0];
            call.leave(v0, cameraAtAgain);
            call.leave(v1, povNow);
            call.leave(a0, 0);
        }
        if (povAtStart.full() == wide(povNow))
        {
            if (call.callGuest(8, kTogglePOV, kToggledAgain, {argIn64(a0, theGame.full()), argIn(a1, 0)})) return;
        toggledAgain:
            call.leave(a0, 0);
        }
        if (call.callGuest(8, kMathfRand, kCoin, {argIn(a1, 1)})) return;
    coin:
        call.leave64(ra, as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedRa);
        if (coinFlip.full() == 0)
            goto restoreRest;
        {
            const uint32_t gameHighForPick = game + 0x1b0000u;
            const uint32_t aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHighForPick + 0x3dc0);
            const uint32_t high = aiCarCount - 0x1;
            call.leave(a0, 0);
            call.leave(a1, high);
            pickGameHigh = gameHighForPick;
        }
        if (call.callGuest(8, kMathfRand, kPicked)) return;
    picked:
        {
            const uint32_t pickOffset = pickRoll << 2;
            const uint64_t gameReg = theGame.full();
            const uint32_t pickedEntryAt = pickGameHigh + pickOffset;
            const uint64_t savedRa = as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedRa;
            const uint32_t aiVehicles = element<&TheGame::aiVehicles>(pickedEntryAt + 0x28c0);
            const uint64_t savedS2 = as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedS2;
            const uint32_t playerCount = fieldAt<&TheGame::playerCount>(aiVehicles + 0x20b8);
            const uint64_t savedS1 = as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedS1;
            const uint64_t savedS0 = as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedS0;
            call.leave(v0, aiVehicles);
            call.leave64(a0, gameReg);
            call.leave(a1, 0);
            call.leave(a2, playerCount);
            call.leave64(s0, savedS0);
            theGame.setFull(savedS1);
            game = theGame;
            call.leave64(s2, savedS2);
            call.leave64(ra, savedRa);
        }
        call.leave(sp, call.sp() + 0x40);
        call.jumpGuest(kGameInitCamera);
        return;
    }
    call.leave64(ra, as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedRa);
restoreRest:
    call.leave64(s2, as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedS2);
    theGame.setFull(as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGameAttractModeUpdateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x134530, 0x13454cu, 0x134568u, 0x134578u, 0x1345acu, 0x1345c4u, 0x1345f0u, 0x134610u, 0x134618u, 0x134648u, 0x134654u, 0x134674u);
TMB_WAITS(0x134530);

// void TheGame::gameInitAIToCruiseZones(void): with 2 or more AI cars (+0x1b3dc0) +0x1b3fb4 is mathfRand(0, 1) and
// +0x1b3fb8 its opposite (else 0 and 1); with 2 or more players (+0x1b3db8) +0x1b3fb8 is -1. Then gameUpdateAIFlags
// and gameInitCruiseZones; each player's group (+0x1b3fe0[i]) is attractGetGroupTestPointIsIn(game + 0x150000, the
// player's (+0x1b28b0[i]) position +0x1d0); each AI car (+0x1b28c0[i]): its AI (+0x2004) +0x40c takes the driver's
// (+0x2008) mode +4, the driver goes to mode 4, gamePickCruiseZone(car, 1, driver) and aiSetToStartPoint(car, 1); a
// car whose +0x40c is 5 gets +0x41c -1 and the driver mode 5 back. s3 the game, s0 the game + 0x1b0000 (then the
// group slot), s1 the index, s2 the list.
TMB_ROUTINE(0x131c10, "gameInitAIToCruiseZones__7TheGame", calls, none)
{
    uint32_t ai2;
    uint32_t gameHighPlayers;
    uint32_t gameHighCars;
    uint32_t aiCarCount2;
    uint32_t lastDrivingMode;
    uint32_t underTwoCars;
    uint32_t underTwoPlayers;
    uint32_t morePlayers;
    uint32_t moreCars;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetToStartPoint = 0x100268, kAttractGetGroupTestPointIsIn = 0x108c60, kGamePickCruiseZone = 0x131db8, kGameInitCruiseZones = 0x1320f0, kGameUpdateAIFlags = 0x132498, kMathfRand = 0x1dc248, kCoin = 0x131c60, kFlagged = 0x131ca8, kZoned = 0x131cb0, kGrouped = 0x131ce4, kPicked = 0x131d50, kPlaced = 0x131d5c, kPlayer = 0x131cd0, kCar = 0x131d28
    };
    const RegVar coinFlip{call, v0}; // v0, role 2
    const RegVar playerTotal{call, v0}; // v0, role 7
    const RegVar cruiseGroup{call, v0}; // v0, role 10
    const RegVar aiCarTotal{call, v0}; // v0, role 17
    const RegVar attractOffset{call, s2}; // s2, role 1
    const RegVar aiEntryCursor{call, s2}; // s2, role 2,3
    const RegVar gameSelf{call, s3}; // s3, role 1
    const RegVar noCruiseZone{call, s5}; // s5, role 1
    const RegVar gameHighBlock{call, s0}; // s0, role 1
    const RegVar groupCursor{call, s0}; // s0, role 3,4
    const RegVar aiCar{call, s0}; // s0, role 5
    const RegVar loopIndex{call, s1}; // s1
    const RegVar gameHighPart{call, s4}; // s4
    uint32_t gameHighBase = gameHighPart; // what s4 holds (a resume re-enters here)
    uint32_t noZone = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t index = loopIndex; // what s1 holds (a resume re-enters here)
    uint32_t list = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t theGame = call.reg(s7); // what s7 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x90, {{s3, 0x30}, {s0, 0}, {ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kCoin:
        goto coin;
    case kFlagged:
        goto flagged;
    case kZoned:
        goto zoned;
    case kPlayer:
        goto player;
    case kGrouped:
        goto grouped;
    case kCar:
        goto car;
    case kPicked:
        goto picked;
    case kPlaced:
        goto placed;
    default:
        return;
    }
    call.open64(0x90, {{s3, 0x30}, {s0, 0}, {ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}});
    {
        {
            const uint64_t gameSaved = call.reg64(a0);
            const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
            const uint32_t aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
            underTwoCars = static_cast<int64_t>(wide(aiCarCount)) < 2;
            const uint64_t selfSaved = gameSaved;
            self = static_cast<uint32_t>(selfSaved);
            call.leave(v1, 0x1b0000);
            gameHighBlock = gameHigh;
            vehicle = gameHighBlock;
            gameSelf.setFull(selfSaved);
        }
    }
    {
        const bool c = wide(underTwoCars) != 0;
        call.leave(v0, 1);
        if (c)
            goto fewCars;
    }
    if (call.callGuest(8, kMathfRand, kCoin, {argIn(a0, 0), argIn(a1, 1)})) return;
coin:
    fieldAt<&TheGame::player0HunterSlot>(vehicle + 0x3fb4) = coinFlip;
    if (coinFlip.full() == 0)
    {
        call.leave(v0, 1);
        goto oneOrOther;
    }
    fieldAt<&TheGame::player1HunterSlot>(vehicle + 0x3fb8) = 0;
    goto players;
fewCars:
    fieldAt<&TheGame::player0HunterSlot>(vehicle + 0x3fb4) = 0;
oneOrOther:
    fieldAt<&TheGame::player1HunterSlot>(vehicle + 0x3fb8) = call.reg(v0);
players:
    {
        gameHighPlayers = self + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHighPlayers + 0x3db8);
        underTwoPlayers = static_cast<int64_t>(wide(playerCount)) < 2;
        call.leave(v1, 0x1b0000);
        call.leave(s0, gameHighPlayers);
        vehicle = call.reg(s0);
    }
    {
        const bool c = wide(underTwoPlayers) == 0;
        call.leave(v0, 0xffffffff);
        if (!c)
        {
            fieldAt<&TheGame::player1HunterSlot>(gameHighPlayers + 0x3fb8) = 0xffffffffu;
        }
    }
    call.move(a0, s3);
    loopIndex = 0;
    index = loopIndex;
    if (call.callGuest(8, kGameUpdateAIFlags, kFlagged)) return;
flagged:
    if (call.callGuest(8, kGameInitCruiseZones, kZoned, {argIn64(a0, gameSelf.full())})) return;
zoned:
    playerTotal = fieldAt<&TheGame::playerCount>(vehicle + 0x3db8);
    {
        const bool c = static_cast<int64_t>(playerTotal.full()) <= 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto cars;
    }
    {
        const uint64_t groupsOffset = call.reg64(v0) | 0x3fe0ull;
        const uint64_t gameHighSaved = call.reg64(s0);
        const uint32_t playerGroupAt = self + static_cast<uint32_t>(groupsOffset);
        call.leave64(v0, groupsOffset);
        groupCursor = playerGroupAt;
        vehicle = groupCursor;
        attractOffset.setFull(0x155290ull);
        list = attractOffset;
        gameHighPart.setFull(gameHighSaved);
        gameHighBase = gameHighPart;
    }
    while (true)
    {
player:
        {
            const uint32_t playerVehicle = call.read<uint32_t>(vehicle - 0x1730);
            const uint32_t attractSystem = self + list;
            const uint32_t nextIndex = index + 1;
            const uint32_t point = playerVehicle + 0x1d0;
            call.leave(a0, attractSystem);
            call.leave(a1, point);
            loopIndex = nextIndex;
            index = loopIndex;
        }
        if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kGrouped)) return;
    grouped:
        {
            element<&TheGame::playerCruiseGroup>(vehicle) = cruiseGroup;
            const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHighBase + 0x3db8);
            morePlayers = static_cast<int64_t>(loopIndex.full()) < static_cast<int64_t>(wide(playerCount2));
            const uint32_t nextGroupAt = vehicle + 4;
            call.leave(v0, morePlayers);
            groupCursor = nextGroupAt;
            vehicle = groupCursor;
        }
        if (wide(morePlayers) == 0)
            break;
        if (call.checkpoint(32, kPlayer)) return;
    }
cars:
    {
        gameHighCars = self + 0x1b0000u;
        aiCarCount2 = fieldAt<&TheGame::aiCarCount>(gameHighCars + 0x3dc0);
        call.leave(v0, aiCarCount2);
        call.leave(v1, gameHighCars);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(aiCarCount2)) > 0)
    {
        {
            {
                const uint64_t gameHighWide = wide(gameHighCars);
                const uint32_t aiEntryAt = self + 0x1b28c0u;
                const uint64_t gameHighCopy = gameHighWide;
                theGame = 4u;
                aiEntryCursor = aiEntryAt;
                list = aiEntryCursor;
                gameHighPart.setFull(gameHighCopy);
                gameHighBase = gameHighPart;
                noCruiseZone = 0xffffffffu;
                noZone = noCruiseZone;
                call.leave(s6, 5);
                call.leave(s7, 4);
            }
        }
        while (true)
        {
    car:
            {
                const uint32_t aiVehicles = element<&TheGame::aiVehicles>(list);
                const uint64_t gameReg = gameSelf.full();
                const uint32_t driver = as<Vehicle>(aiVehicles)->driver;
                const uint32_t ai = as<Vehicle>(aiVehicles)->ai;
                const uint32_t drivingMode = as<Driver>(driver)->drivingMode;
                as<AiRecord>(ai)->lastDrivingMode = drivingMode;
                as<Driver>(driver)->drivingMode = theGame;
                call.leave(v0, drivingMode);
                call.leave(v1, ai);
                call.leave64(a0, gameReg);
                call.leave(a1, aiVehicles);
                call.leave(a2, 1);
                call.leave(a3, driver);
                aiCar = aiVehicles;
                vehicle = aiCar;
            }
            if (call.callGuest(8, kGamePickCruiseZone, kPicked)) return;
        picked:
            if (call.callGuest(8, kAiSetToStartPoint, kPlaced, {argIn64(a0, aiCar.full()), argIn(a1, 1)})) return;
        placed:
            {
                ai2 = as<Vehicle>(vehicle)->ai;
                lastDrivingMode = as<AiRecord>(ai2)->lastDrivingMode;
                call.leave(v1, ai2);
                call.leave(a0, lastDrivingMode);
            }
            if (wide(lastDrivingMode) != call.reg64(s6))
            {
                call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighBase + 0x3dc0));
            }
            else
            {
                const uint32_t driver2 = as<Vehicle>(vehicle)->driver;
                as<AiRecord>(ai2)->cruiseZone = noZone;
                as<Driver>(driver2)->drivingMode = lastDrivingMode;
                const uint32_t aiCarCount3 = fieldAt<&TheGame::aiCarCount>(gameHighBase + 0x3dc0);
                aiCarTotal = aiCarCount3;
            }
            {
                const uint32_t nextCarIndex = index + 1;
                moreCars = static_cast<int64_t>(wide(nextCarIndex)) < static_cast<int64_t>(aiCarTotal.full());
                const uint32_t nextAiEntryAt = list + 4;
                call.leave(v0, moreCars);
                loopIndex = nextCarIndex;
                index = loopIndex;
                aiEntryCursor = nextAiEntryAt;
                list = aiEntryCursor;
            }
            if (wide(moreCars) == 0)
                break;
            if (call.checkpoint(32, kCar)) return;
        }
    }
    return finish();
}
TMB_RESUMES(0x131c10, 0x131c60u, 0x131ca8u, 0x131cb0u, 0x131cd0u, 0x131ce4u, 0x131d28u, 0x131d50u, 0x131d5cu);
TMB_WAITS(0x131c10);

// void TheGame::RestorePlayerState(void): each player's car (+0x1b28b0[i]) gets back its saved state, the record at
// the game + 0x1b28ec + i * 0x54: six flag bytes into +0x489..+0x48e, a signed byte into +0x2234. Unless +0x1b3db0 is
// 1, in game modes 1 and 4 (+0x1ae650) also its nine words +0x2918.. into +0x2238.. and +0x28f4.. into +0x22c4..;
// +0x22c8 at least 1, and when the eight counts +0x22c8..+0x22e4 add up to under 6, +0x22cc and +0x22d0 at least 2
// (else +0x22cc at least 1). t6 the game, t5 the game + 0x1b0000, s0 the game + 0x1a8000, t3/t7 the players' list, a3
// the index (then the sum), t1 the next, t2 the record offset (mult by 0x54), t4 1, t8 2.
TMB_ROUTINE(0x134ef8, "RestorePlayerState__7TheGame", calls, none)
{
    uint32_t entryOffset;
    uint32_t vehicle9;
    uint32_t remainingWords;
    uint32_t remainingCounts;
    uint32_t level;
    uint32_t playerCount;
    uint64_t nextIndexSaved;
    uint32_t ammo2Low;
    uint32_t ammo3Low;
    uint32_t morePlayers;
    uint32_t vehicle10;
    uint32_t vehicle8;
    uint32_t weaponAmmo;
    uint32_t weaponAmmo5;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kWord = 0x135000, kCount = 0x135048, kPlayer = 0x134f60
    };
    const RegVar ammoCursor{call, v1}; // v1, role 6
    const RegVar variantCursor{call, a0}; // a0, role 2
    const RegVar recordCursor{call, a1}; // a1, role 2
    const RegVar playerNumber{call, a3}; // a3, role 1
    const RegVar recordOffset{call, t2}; // t2, role 1
    const RegVar gameMidBlock{call, s0}; // s0, role 1
    const RegVar highOffset{call, s3}; // s3, role 1
    const RegVar entryByteOffset{call, t0}; // t0
    const RegVar playerListAt{call, t3}; // t3
    const RegVar gameHighPart{call, t5}; // t5
    const RegVar theGame{call, t6}; // t6
    const RegVar playerTableAt{call, t7}; // t7
    uint32_t recordSize = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t gameHighOffset = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t gameMidSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPlayer:
        goto player;
    case kWord:
        goto word;
    case kCount:
        goto count;
    default:
        return;
    }
    call.open64(0x40, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    {
        const uint64_t gameSaved = call.reg64(a0);
        const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
        playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        call.leave(v0, playerCount);
        call.leave(v1, gameHigh);
        playerNumber = 0;
        theGame.setFull(gameSaved);
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto done;
    {
        const uint64_t gameHighSaved = call.reg64(v1);
        const uint32_t playerVehiclesAt = static_cast<uint32_t>(gameHighSaved) + 0x28b0;
        const uint32_t gameMid = theGame + 0x1a8000u;
        const uint32_t recordWordsAt = theGame + 0x1b2918u;
        call.leave64(v0, 0x1a8000ull);
        call.leave64(v1, 0x1b2918ull);
        playerListAt = playerVehiclesAt;
        call.leave(t4, 1);
        gameHighPart.setFull(gameHighSaved);
        playerTableAt = playerVehiclesAt;
        gameMidBlock = gameMid;
        gameMidSaved = gameMidBlock;
        call.leave(s1, 4);
        call.leave(s2, 0x54);
        recordSize = call.reg(s2);
        highOffset = 0x1b0000;
        gameHighOffset = highOffset;
        call.leave(t8, 2);
        call.leave(t9, recordWordsAt);
    }
    recordOffset.setFull(bozo::mult(ctx->hi, ctx->lo, playerNumber, 0x54u));
player:
    {
        entryOffset = playerNumber << 2;
        const uint32_t playerEntryAt = playerListAt + entryOffset;
        const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerEntryAt);
        const uint32_t recordBase = theGame + recordOffset;
        const uint32_t savedPlayerCodes = recordBase + gameHighOffset;
        const uint32_t godMode = as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->godMode;
        // type: playerVehicles Vehicle
        as<Vehicle>(playerVehicles)->flags488Byte1 = godMode;
        const uint32_t flags488Byte2 = call.read<uint8_t>((savedPlayerCodes + 0x28ed));
        const uint32_t vehicle = element<&TheGame::playerVehicles>(playerEntryAt);
        // type: vehicle Vehicle
        as<Vehicle>(vehicle)->flags488Byte2 = flags488Byte2;
        const uint32_t vulnerable = as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->vulnerable;
        const uint32_t vehicle2 = element<&TheGame::playerVehicles>(playerEntryAt);
        // type: vehicle2 Vehicle
        as<Vehicle>(vehicle2)->flags488Byte3 = vulnerable;
        const uint32_t cheat48c = as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->cheat48c;
        const uint32_t vehicle3 = element<&TheGame::playerVehicles>(playerEntryAt);
        // type: vehicle3 Vehicle
        as<Vehicle>(vehicle3)->flags488Byte4 = cheat48c;
        const uint32_t cheat48d = as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->cheat48d;
        const uint32_t vehicle4 = element<&TheGame::playerVehicles>(playerEntryAt);
        // type: vehicle4 Vehicle
        as<Vehicle>(vehicle4)->flags488Byte5 = cheat48d;
        const uint32_t cheat48e = as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->cheat48e;
        const uint32_t vehicle5 = element<&TheGame::playerVehicles>(playerEntryAt);
        // type: vehicle5 Vehicle
        as<Vehicle>(vehicle5)->flags488Byte6 = cheat48e;
        const uint64_t megaGuns = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<SavedPlayerCodes>(savedPlayerCodes + 0x28ec)->megaGuns)));
        const uint32_t vehicle6 = element<&TheGame::playerVehicles>(playerEntryAt);
        // type: vehicle6 Vehicle
        as<Vehicle>(vehicle6)->megaGunsCheat = static_cast<uint32_t>(megaGuns);
        // type: t5 TheGame 0x1b0000
        level = fieldAt<&TheGame::level>(gameHighPart + 0x3db0);
        const uint32_t nextIndex = playerNumber + 1;
        call.leave64(v0, megaGuns);
        call.leave(v1, level);
        call.leave(a0, cheat48e);
        call.leave(a1, vehicle6);
        call.leave(a2, playerEntryAt);
        entryByteOffset = entryOffset;
        call.leave(t1, nextIndex);
    }
    if (wide(level) != call.reg64(t4))
    {
        // type: s0 TheGame 0x1a8000
        call.leave(v0, fieldAt<&TheGame::gameMode>(gameMidSaved + 0x6650));
        if (call.reg64(v0) == call.reg64(t4))
        {
            call.leave(v0, playerTableAt + entryOffset);
        }
        else
        {
            if (call.reg64(v0) != call.reg64(s1))
            {
                // type: t5 TheGame 0x1b0000
                call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighPart + 0x3db8));
                goto nextCounted;
            }
            call.leave(v0, playerTableAt + entryByteOffset);
            call.leave(t1, playerNumber + 1);
        }
        {
            const uint32_t playerVehicle = call.read<uint32_t>(call.reg(v0));
            const uint32_t recordWordAt = recordOffset + call.reg(t9);
            const uint32_t weaponVariantAt = playerVehicle + 0x2238;
            variantCursor = weaponVariantAt;
            recordCursor = recordWordAt;
            call.leave(a2, 8);
            call.leave(a3, 0);
        }
        // type: a0 Vehicle 0x2238
        while (true)
        {
    word:
            {
                const uint32_t weaponAmmo6 = call.read<uint32_t>(recordCursor - 0x24);
                remainingWords = call.reg(a2) - 0x1;
                element<&Vehicle::weaponAmmo>(variantCursor + 0x8c) = weaponAmmo6;
                const uint32_t weaponVariant = element<&SavedPlayerCodes::weaponVariant>(recordCursor);
                const uint32_t nextRecordWordAt = recordCursor + 4;
                element<&Vehicle::weaponVariant>(variantCursor) = weaponVariant;
                const uint32_t nextVariantAt = variantCursor + 4;
                call.leave(v0, weaponAmmo6);
                call.leave(v1, weaponVariant);
                call.leave(a0, nextVariantAt);
                call.leave(a1, nextRecordWordAt);
                call.leave(a2, remainingWords);
            }
            if (static_cast<int64_t>(wide(remainingWords)) < 0)
                break;
            if (call.checkpoint(32, kWord)) return;
        }
        {
            const uint32_t vehicle7 = playerListAt + entryByteOffset;
            vehicle8 = element<&TheGame::playerVehicles>(vehicle7);
            // type: vehicle8 Vehicle
            weaponAmmo = as<Vehicle>(vehicle8)->weaponAmmo[1];
            call.leave(v0, vehicle8);
            call.leave(v1, weaponAmmo);
        }
        if (static_cast<int64_t>(wide(weaponAmmo)) <= 0)
        {
            as<Vehicle>(vehicle8)->weaponAmmo[1] = call.reg(t4);
        }
        {
            const uint32_t entryAgainAt = playerTableAt + entryByteOffset;
            const uint32_t playerVehicles2 = element<&TheGame::playerVehicles>(entryAgainAt);
            const uint32_t ammoCountsAt = playerVehicles2 + 0x22c8;
            ammoCursor = ammoCountsAt;
            call.leave(a2, 7);
        }
        // type: v1 Vehicle 0x22c8
        while (true)
        {
    count:
            {
                const uint32_t weaponAmmo2 = element<&Vehicle::weaponAmmo>(ammoCursor);
                remainingCounts = call.reg(a2) - 0x1;
                const uint32_t nextAmmoAt = ammoCursor + 4;
                const uint32_t ammoSum = call.reg(a3) + weaponAmmo2;
                call.leave(v0, weaponAmmo2);
                call.leave(v1, nextAmmoAt);
                call.leave(a2, remainingCounts);
                call.leave(a3, ammoSum);
            }
            if (static_cast<int64_t>(wide(remainingCounts)) < 0)
                break;
            if (call.checkpoint(32, kCount)) return;
        }
        call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 6);
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, playerListAt + entryByteOffset);
            if (!c)
            {
                {
                    vehicle9 = element<&TheGame::playerVehicles>(call.reg(v0));
                    // type: vehicle9 Vehicle
                    const uint32_t weaponAmmo3 = as<Vehicle>(vehicle9)->weaponAmmo[2];
                    ammo2Low = static_cast<int64_t>(wide(weaponAmmo3)) < 2;
                    call.leave(v0, ammo2Low);
                    call.leave(v1, vehicle9);
                    call.leave(a0, vehicle9);
                }
                if (wide(ammo2Low) != 0)
                {
                    as<Vehicle>(vehicle9)->weaponAmmo[2] = call.reg(t8);
                }
                // type: a0 Vehicle
                {
                    const uint32_t weaponAmmo4 = as<Vehicle>(vehicle9)->weaponAmmo[3];
                    ammo3Low = static_cast<int64_t>(wide(weaponAmmo4)) < 2;
                    call.leave(v0, ammo3Low);
                }
                if (wide(ammo3Low) != 0)
                {
                    as<Vehicle>(vehicle9)->weaponAmmo[3] = call.reg(t8);
                    goto next;
                }
                // type: t5 TheGame 0x1b0000
                call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighPart + 0x3db8));
                goto nextCounted;
            }
        }
        {
            vehicle10 = call.read<uint32_t>(call.reg(v0));
            // type: vehicle10 Vehicle
            weaponAmmo5 = as<Vehicle>(vehicle10)->weaponAmmo[2];
            call.leave(v0, vehicle10);
            call.leave(v1, weaponAmmo5);
        }
        if (static_cast<int64_t>(wide(weaponAmmo5)) <= 0)
        {
            as<Vehicle>(vehicle10)->weaponAmmo[2] = call.reg(t4);
        }
        else
        {
            // type: t5 TheGame 0x1b0000
            call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighPart + 0x3db8));
            goto nextCounted;
        }
    }
next:
    // type: t5 TheGame 0x1b0000
    call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighPart + 0x3db8));
nextCounted:
    {
        nextIndexSaved = call.reg64(t1);
        morePlayers = static_cast<int64_t>(nextIndexSaved) < static_cast<int64_t>(call.reg64(v0));
        call.leave(v0, morePlayers);
        call.leave64(a3, nextIndexSaved);
    }
    call.leave64(t2, bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(nextIndexSaved), recordSize));
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
done:
    return finish();
}
TMB_RESUMES(0x134ef8, 0x134f60u, 0x135000u, 0x135048u);

// void TheGame::gameCheckCruiseZones(void): for each player (+0x1b3db8; car +0x1b28b0[i]) the point 300 ahead of its
// car (+0x1f20 = +0x1e0 scaled by 300 (mathfScaleVector), plus the position +0x1d0 (mathfAddVector)) is placed in the
// closest group (attractGetClosestGroupToTestPoint(game + 0x150000)). A new group (+0x1b3fe0[i]) is kept and
// gameInitCruiseZones; one player with 2 or more AI cars hunting (+0x1b3dcc), or two players with 3 or more, get
// gameCheckNewAIToHuntPlayer(i); then each AI car (+0x1b28c0[+0x1b3d88[k]]) whose driver (+0x2008) is not in mode 3
// (+4) gets gamePickCruiseZone(car, 1). The same group: when +0x1b3d80 is under +0x1b3d84 * (float)+0x1b3ff0 / 100,
// gameCheckNewAIToBaitPlayer(i). s5 the game, s4/s7 the game + 0x1b0000, s6 0x150000, s3 the player, s2 its slot
// (later the next player), s0 the car (later the game + 0x1b0000), s1 the point (later the AI index).
TMB_ROUTINE(0x1322c0, "gameCheckCruiseZones__7TheGame", calls, none)
{
    uint32_t aiAggressiveness;
    uint32_t aggressionFloat;
    uint32_t drivingMode;
    uint32_t playerCount;
    uint32_t playerCruiseGroup;
    uint32_t morePlayers;
    uint64_t closestGroup;
    uint32_t underTwoHunting;
    uint32_t underThreeHunting;
    uint32_t moreAi;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestGroupToTestPoint = 0x108e78, kGamePickCruiseZone = 0x131db8, kGameInitCruiseZones = 0x1320f0, kGameCheckNewAIToHuntPlayer = 0x132e50, kGameCheckNewAIToBaitPlayer = 0x133240, kMathfAddVector = 0x1daef0, kMathfScaleVector = 0x1daf60, kScaled = 0x132338, kAdded = 0x132348, kGrouped = 0x132354, kZoned = 0x132378, kHunted = 0x1323bc, kPicked = 0x132404, kBaited = 0x132454, kCar = 0x1323d0, kPlayer = 0x132318
    };
    const RegVar playerTotal{call, v1}; // v1, role 7
    const RegVar playerCar{call, s0}; // s0, role 1
    const RegVar gameHighBlock{call, s0}; // s0, role 2,3
    const RegVar testPoint{call, s1}; // s1, role 1
    const RegVar aiIndex{call, s1}; // s1, role 2,3
    const RegVar playerSlotOffset{call, s2}; // s2, role 1,4
    const RegVar playerNumber{call, s2}; // s2, role 2,3
    const RegVar gameHighKept{call, s4}; // s4, role 1
    const RegVar thisGame{call, s5}; // s5, role 1
    const RegVar attractorOffset{call, s6}; // s6, role 1
    const RegVar highOffset{call, s7}; // s7, role 1
    const RegVar currentPlayer{call, s3}; // s3
    uint32_t playerIndex = currentPlayer; // what s3 holds (a resume re-enters here)
    uint32_t attractorsOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t gameHighOffset = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t gameHighSavedSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x90, {{s5, 0x50}, {s3, 0x30}, {ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPlayer:
        goto player;
    case kScaled:
        goto scaled;
    case kAdded:
        goto added;
    case kGrouped:
        goto grouped;
    case kZoned:
        goto zoned;
    case kHunted:
        goto hunted;
    case kCar:
        goto car;
    case kPicked:
        goto picked;
    case kBaited:
        goto baited;
    default:
        return;
    }
    call.open64(0x90, {{s5, 0x50}, {s3, 0x30}, {ra, 0x80}, {s7, 0x70}, {s6, 0x60}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    {
        {
            const uint64_t gameSaved = call.reg64(a0);
            const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
            playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
            const uint64_t selfSaved = gameSaved;
            self = static_cast<uint32_t>(selfSaved);
            call.leave(v0, playerCount);
            call.leave(v1, gameHigh);
            currentPlayer = 0;
            playerIndex = currentPlayer;
            thisGame.setFull(selfSaved);
        }
    }
    if (static_cast<int64_t>(wide(playerCount)) <= 0)
        goto done;
    {
        const uint64_t gameHighSaved = call.reg64(v1);
        const uint32_t playerOffset = playerIndex << 2;
        playerSlotOffset = playerOffset;
        gameHighKept.setFull(gameHighSaved);
        gameHighSavedSaved = gameHighKept;
        attractorOffset.setFull(0x155290ull);
        attractorsOffset = attractorOffset;
        highOffset = 0x1b0000;
        gameHighOffset = highOffset;
    }
player:
    {
        f[12] = 0x43960000u;
        const uint32_t playerEntryBase = gameHighSavedSaved + playerSlotOffset;
        const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerEntryBase + 0x28b0);
        const uint32_t out = playerVehicles + 0x1f20;
        const uint32_t source = playerVehicles + 0x1e0;
        call.leave(at, 0x43960000);
        call.leave(v0, playerEntryBase);
        call.leave(a0, out);
        call.leave(a1, source);
        playerCar = playerVehicles;
        testPoint = out;
    }
    if (call.callGuest(8, kMathfScaleVector, kScaled)) return;
scaled:
    if (call.callGuest(8, kMathfAddVector, kAdded, {argIn(a2, playerCar + 0x1d0), argIn64(a0, testPoint.full()), argIn64(a1, testPoint.full())})) return;
added:
    if (call.callGuest(8, kAttractGetClosestGroupToTestPoint, kGrouped, {argIn64(a1, testPoint.full()), argIn(a0, self + attractorsOffset)})) return;
grouped:
    {
        closestGroup = call.reg64(v0);
        const uint32_t groupsAt = gameHighSavedSaved + 0x3fe0;
        const uint32_t playerGroupAt = groupsAt + playerSlotOffset;
        playerCruiseGroup = element<&TheGame::playerCruiseGroup>(playerGroupAt);
        call.leave(v0, playerGroupAt);
        call.leave(v1, playerCruiseGroup);
        call.leave64(a0, closestGroup);
    }
    if (wide(playerCruiseGroup) == closestGroup)
    {
        f[0] = fieldAt<&TheGame::lowestPlayerHealthRatio>(gameHighSavedSaved + 0x3d84);
        goto sameGroup;
    }
    element<&TheGame::playerCruiseGroup>(call.reg(v0)) = call.reg(a0);
    if (call.callGuest(8, kGameInitCruiseZones, kZoned, {argIn64(a0, thisGame.full())})) return;
zoned:
    playerTotal = fieldAt<&TheGame::playerCount>(gameHighSavedSaved + 0x3db8);
    {
        const bool c = playerTotal.full() != 1ull;
        call.leave(v0, 2);
        if (!c)
        {
            {
                const uint32_t activeAiCount = fieldAt<&TheGame::activeAiCount>(gameHighSavedSaved + 0x3dcc);
                underTwoHunting = static_cast<int64_t>(wide(activeAiCount)) < 2;
            }
            {
                const bool c = wide(underTwoHunting) == 0;
                call.leave(v0, 2);
                if (c)
                    goto hunt;
            }
        }
    }
    if (playerTotal.full() != call.reg64(v0))
    {
        call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighSavedSaved + 0x3dc0));
        goto cars;
    }
    {
        const uint32_t activeAiCount2 = fieldAt<&TheGame::activeAiCount>(gameHighSavedSaved + 0x3dcc);
        underThreeHunting = static_cast<int64_t>(wide(activeAiCount2)) < 3;
        call.leave(v0, underThreeHunting);
    }
    if (wide(underThreeHunting) != 0)
    {
        call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighSavedSaved + 0x3dc0));
        goto cars;
    }
hunt:
    if (call.callGuest(8, kGameCheckNewAIToHuntPlayer, kHunted, {argIn64(a0, thisGame.full()), argIn64(a1, currentPlayer.full())})) return;
hunted:
    call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighSavedSaved + 0x3dc0));
cars:
    aiIndex = 0;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto baited;
    playerNumber = playerIndex + 1;
    gameHighBlock = self + gameHighOffset;
    // type: s0 TheGame 0x1b0000
    while (true)
    {
car:
        // type: s0 TheGame 0x1b0000
        {
            const uint32_t orderOffset = aiIndex << 2;
            const uint32_t orderEntryBase = gameHighBlock + orderOffset;
            const uint32_t aiOrder = element<&TheGame::aiOrder>(orderEntryBase + 0x3d88);
            const uint32_t aiOffset = aiOrder << 2;
            const uint32_t aiEntryBase = gameHighBlock + aiOffset;
            const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiEntryBase + 0x28c0);
            const uint32_t driver = as<Vehicle>(aiVehicles)->driver;
            drivingMode = as<Driver>(driver)->drivingMode;
            call.leave(v0, drivingMode);
            call.leave(v1, driver);
            call.leave(a1, aiVehicles);
        }
        {
            const bool c = wide(drivingMode) == 3ull;
            call.move(a0, s5);
            if (!c)
            {
                if (call.callGuest(8, kGamePickCruiseZone, kPicked, {argIn(a2, 1)})) return;
            }
        }
    picked:
        {
            const uint32_t aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHighBlock + 0x3dc0);
            const uint32_t nextAiIndex = aiIndex + 1;
            moreAi = static_cast<int64_t>(wide(nextAiIndex)) < static_cast<int64_t>(wide(aiCarCount));
            const uint32_t gameHighAgain = self + gameHighOffset;
            call.leave(v0, moreAi);
            gameHighBlock = gameHighAgain;
            aiIndex = nextAiIndex;
        }
        if (wide(moreAi) == 0)
            break;
        if (call.checkpoint(32, kCar)) return;
    }
    call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighSavedSaved + 0x3db8));
    goto nextPlayer;
sameGroup:
    aiAggressiveness = fieldAt<&TheGame::aiAggressiveness>(gameHighSavedSaved + 0x3ff0);
    aggressionFloat = bozo::ps2f::fromInt(aiAggressiveness);
    f[3] = aggressionFloat;
    call.leave(at, 0x42c80000); // 100.0f
    {
        const uint32_t aiHealthRatio = fieldAt<&TheGame::aiHealthRatio>(gameHighSavedSaved + 0x3d80);
        const uint32_t scaledHealth = bozo::fmul(ctx, f[0], aggressionFloat);
        const uint32_t baitThreshold = bozo::fdiv(ctx, scaledHealth, 0x42c80000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(aiHealthRatio, baitThreshold));
        f[0] = baitThreshold;
        f[1] = 0x42c80000u;
        f[2] = aiHealthRatio;
    }
    call.move(a0, s5);
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kGameCheckNewAIToBaitPlayer, kBaited, {argIn64(a1, currentPlayer.full())})) return;
    }
baited:
    playerNumber = playerIndex + 1;
    call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighSavedSaved + 0x3db8));
nextPlayer:
    {
        const uint64_t nextPlayerIndex = playerNumber.full();
        morePlayers = static_cast<int64_t>(nextPlayerIndex) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextPlayerOffset = static_cast<uint32_t>(nextPlayerIndex) << 2;
        call.leave(v0, morePlayers);
        playerSlotOffset = nextPlayerOffset;
        currentPlayer.setFull(nextPlayerIndex);
        playerIndex = currentPlayer;
    }
    if (wide(morePlayers) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
done:
    return finish();
}
TMB_RESUMES(0x1322c0, 0x132318u, 0x132338u, 0x132348u, 0x132354u, 0x132378u, 0x1323bcu, 0x1323d0u, 0x132404u, 0x132454u);
TMB_WAITS(0x1322c0);

// void TheGame::gameReestablishViews(void): sets the views up again for the game mode (+0x1ae650, the table at
// 0x4e55a0 for modes 0..8). One player (0x1355c8): two views, viewCreate(3, 0) and (4, 1) when +0x1b3db0 is 4 or 13,
// else (1, 0) and (2, 1). Split screen (0x13563c): with 3 or more players (+0x1b3db8 of the game) four views (10..13,
// 0..3), else two as above. Other modes and the rest (0x135710): viewSetNumViews(2), viewCreate(14, 1),
// viewSetNumViews(1), then viewCreate(0, 0). The last viewCreate each time a tail jump. s0 the game, s1 0x1b0000.
TMB_ROUTINE(0x135580, "gameReestablishViews__7TheGame", calls, none)
{
    uint32_t gameReestablishViewsJumps;
    uint32_t level;
    uint32_t level2;
    uint32_t underThreePlayers;
    uint32_t gameModeBelow9;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewCreate = 0x1fca00, kViewSetNumViews = 0x1fdb88, kOnePlayerViews = 0x1355d0, kOnePlayerFirst = 0x1355fc, kOnePlayerFirstOther = 0x135620, kFourViews = 0x135660, kFourFirst = 0x13566c, kFourSecond = 0x135678, kFourThird = 0x135684, kTwoViews = 0x1356a8, kTwoFirst = 0x1356d0, kTwoFirstOther = 0x1356f4, kOtherViews = 0x135718, kOtherCreated = 0x135724, kOneView = 0x13572c
    };
    const RegVar highOffset{call, s1}; // s1, role 1
    uint32_t gameHighOffset = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kOnePlayerViews:
        goto onePlayerViews;
    case kOnePlayerFirst:
        goto onePlayerFirst;
    case kOnePlayerFirstOther:
        goto onePlayerFirstOther;
    case kFourViews:
        goto fourViews;
    case kFourFirst:
        goto fourFirst;
    case kFourSecond:
        goto fourSecond;
    case kFourThird:
        goto fourThird;
    case kTwoViews:
        goto twoViews;
    case kTwoFirst:
        goto twoFirst;
    case kTwoFirstOther:
        goto twoFirstOther;
    case kOtherViews:
        goto otherViews;
    case kOtherCreated:
        goto otherCreated;
    case kOneView:
        goto oneView;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
    {
        {
            const uint64_t gameSaved = call.reg64(a0);
            const uint32_t gameMid = static_cast<uint32_t>(gameSaved) + 0x1a8000u;
            const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameMid + 0x6650);
            gameModeBelow9 = wide(gameMode) < 0x9ull;
            const uint32_t modeInTable = gameModeBelow9;
            const uint64_t selfSaved = gameSaved;
            self = static_cast<uint32_t>(selfSaved);
            call.leave(v0, 0x4e0000);
            call.leave(v1, modeInTable);
            call.leave(a0, gameMode);
            call.leave64(s0, selfSaved);
        }
    }
    if (wide(gameModeBelow9) == 0)
        goto otherMode;
    {
        const uint32_t modeOffset = call.reg(a0) << 2;
        const uint32_t jumpTableAt = call.reg(v0) + 0x55a0;
        const uint32_t jumpEntryAt = modeOffset + jumpTableAt;
        gameReestablishViewsJumps = element<&GameConst::gameReestablishViewsJumps>(jumpEntryAt);
        call.leave(v0, jumpTableAt);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, gameReestablishViewsJumps);
    }
    {
        const uint32_t target = gameReestablishViewsJumps;
        switch (target) { case 0x135710: goto otherMode; case 0x1355c8: goto onePlayer; case 0x13563c: goto splitScreen; default: break; }
        call.jumpGuest(target);
        return;
    }
onePlayer:
    if (call.callGuest(8, kViewSetNumViews, kOnePlayerViews, {argIn(a0, 2)})) return;
onePlayerViews:
    {
        const uint32_t gameHigh = self + 0x1b0000u;
        level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        call.leave(v0, 0xd);
        call.leave(v1, 4);
        call.leave(a0, level);
    }
    if (wide(level) != 4ull)
    {
        const bool c = wide(level) != 0xdull;
        call.leave(a0, 1);
        if (c)
            goto onePlayerPlain;
    }
    if (call.callGuest(8, kViewCreate, kOnePlayerFirst, {argIn(a0, 3), argIn(a1, 0)})) return;
onePlayerFirst:
    call.leave(a0, 4);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
onePlayerPlain:
    if (call.callGuest(8, kViewCreate, kOnePlayerFirstOther, {argIn(a1, 0)})) return;
onePlayerFirstOther:
    call.leave(a0, 2);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
splitScreen:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHighSplit = game + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHighSplit + 0x3db8);
        underThreePlayers = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, underThreePlayers);
        call.leave(v1, gameHighSplit);
        highOffset = 0x1b0000;
        gameHighOffset = highOffset;
    }
    if (wide(underThreePlayers) == 0)
    {
        if (call.callGuest(8, kViewSetNumViews, kFourViews, {argIn(a0, 4)})) return;
    fourViews:
        if (call.callGuest(8, kViewCreate, kFourFirst, {argIn(a0, 0xa), argIn(a1, 0)})) return;
    fourFirst:
        if (call.callGuest(8, kViewCreate, kFourSecond, {argIn(a0, 0xb), argIn(a1, 1)})) return;
    fourSecond:
        if (call.callGuest(8, kViewCreate, kFourThird, {argIn(a0, 0xc), argIn(a1, 2)})) return;
    fourThird:
        call.leave(a0, 0xd);
        call.leave(a1, 3);
        finish();
        call.jumpGuest(kViewCreate);
        return;
    }
    if (call.callGuest(8, kViewSetNumViews, kTwoViews, {argIn(a0, 2)})) return;
twoViews:
    {
        const uint32_t gameHighTwo = self + gameHighOffset;
        level2 = fieldAt<&TheGame::level>(gameHighTwo + 0x3db0);
        call.leave(v0, 0xd);
        call.leave(v1, 4);
        call.leave(a0, level2);
    }
    if (wide(level2) != 4ull)
    {
        if (wide(level2) != 0xdull)
        {
            call.leave(a0, 1);
            goto twoPlayersPlain;
        }
    }
    if (call.callGuest(8, kViewCreate, kTwoFirst, {argIn(a0, 3), argIn(a1, 0)})) return;
twoFirst:
    call.leave(a0, 4);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
twoPlayersPlain:
    if (call.callGuest(8, kViewCreate, kTwoFirstOther, {argIn(a1, 0)})) return;
twoFirstOther:
    call.leave(a0, 2);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
otherMode:
    if (call.callGuest(8, kViewSetNumViews, kOtherViews, {argIn(a0, 2)})) return;
otherViews:
    if (call.callGuest(8, kViewCreate, kOtherCreated, {argIn(a0, 0xe), argIn(a1, 1)})) return;
otherCreated:
    if (call.callGuest(8, kViewSetNumViews, kOneView, {argIn(a0, 1)})) return;
oneView:
    call.leave(a0, 0);
    call.leave(a1, 0);
    finish();
    call.jumpGuest(kViewCreate);
    return;
}
TMB_RESUMES(0x135580, 0x1355d0u, 0x1355fcu, 0x135620u, 0x135660u, 0x13566cu, 0x135678u, 0x135684u, 0x1356a8u, 0x1356d0u, 0x1356f4u, 0x135718u, 0x135724u, 0x13572cu);
TMB_WAITS(0x135580);
// void TheGame::InitializeFodderCars(void): sets up the fodder (traffic) cars. In game mode 2 (+0x1b3db0) with 2 or
// more players (the game's +0x1b3db8) the count +0x1b3dc8 is cleared and the tail jump
// TrafficDirector::trafficDirectorInit(this + 0x154e30, this + 0x15057c, 0, 0). In mode 4 (+0x1ae650), or with 3+
// players when no first fodder car (+0x1b28e8) was found, +0x1b3dc8 = 0 and nothing more. With fewer than 3 players
// and a first fodder car, the fodder counts are rechecked: newNumFodder = 0 then gameCheckNumFodder(this),
// newNumFodder = +0x1b3dc8 (numHighwayFodder in mode 2) and gameCheckNumFodder again. Otherwise (no first car yet)
// each vehicle (count +0x1b3db4, 0x2d00 apart) of a kind (+0x20a8) in 2000..2999 is a fodder car: the first one goes
// to +0x1b28e8; while fewer than 15 (or, one player, 33) are placed, SetFodderCar(game, n, index, kind < 2288) places
// it, the highway ones (kind < 2288) counted in numHighwayFodder. Then maxNumFodder, newNumFodder and +0x1b3dc8 = n
// (newNumFodder = numHighwayFodder in mode 2) and TrafficDirector::trafficDirectorInit(this + 0x154e30, this +
// 0x15057c, +0x1b28e8, newNumFodder). s2 this, s1 the vehicle, s0 its index, s3 the fodder cars placed, s4 this +
// 0x1b0000, s5 1.
TMB_ROUTINE(0x131600, "InitializeFodderCars__7TheGame", calls, none)
{
    uint32_t firstFodderCar2;
    uint32_t playerCount3;
    uint32_t gameHighLoop;
    uint32_t gameHighCounted;
    uint32_t gameHighCheck;
    uint32_t gameMode;
    uint32_t level;
    uint32_t level2;
    uint32_t underTwoPlayers;
    uint32_t underThreePlayers;
    uint32_t isFodderKind;
    uint32_t moreVehicles;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetFodderCar = 0x131848, kGameCheckNumFodder = 0x131a10, kTrafficDirectorInit = 0x18cd68, kFirstCheck = 0x131708, kSecondCheck = 0x131714, kHighwayPlaced = 0x13179c, kPlaced = 0x1317bc, kDirectorReady = 0x131820, kVehicle = 0x131740
    };
    const RegVar gameHighPage{call, a0}; // a0, role 4
    const RegVar vehicleTotal{call, v0}; // v0, role 12
    const RegVar currentLevel{call, v1}; // v1, role 5
    const RegVar fodderIndex{call, s0}; // s0, role 3,4
    const RegVar thisGame{call, s2}; // s2, role 1
    const RegVar gameBase{call, s4}; // s4, role 1
    const RegVar highOffset{call, s6}; // s6, role 1
    const RegVar carCursor{call, s1}; // s1
    const RegVar placedCount{call, s3}; // s3
    uint32_t vehicleCursor = carCursor; // what s1 holds (a resume re-enters here)
    uint32_t gameHighOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t fodderCarsPlaced = placedCount; // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t theGame = call.reg(s4); // what s4 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x80, {{s3, 0x30}, {s2, 0x20}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstCheck:
        goto firstCheck;
    case kSecondCheck:
        goto secondCheck;
    case kVehicle:
        goto vehicle;
    case kHighwayPlaced:
        goto highwayPlaced;
    case kPlaced:
        goto placed;
    case kDirectorReady:
        goto directorReady;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x30}, {s2, 0x20}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s1, 0x10}, {s0, 0}});
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHigh = game + 0x1b0000u;
        const uint64_t selfArg = call.reg64(a0);
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHigh + 0x3db8);
        underTwoPlayers = static_cast<int64_t>(wide(playerCount)) < 2;
        call.leave(v0, underTwoPlayers);
        call.leave(v1, gameHigh);
        call.leave(a1, 0x1b0000);
        thisGame.setFull(selfArg);
        self = thisGame;
        placedCount = 0;
        fodderCarsPlaced = placedCount;
    }
    if (wide(underTwoPlayers) == 0)
    {
        {
            const uint32_t gameHighLevel = self + 0x1b0000u;
            level = fieldAt<&TheGame::level>(gameHighLevel + 0x3db0);
            call.leave(v1, 2);
            call.leave(a2, gameHighLevel);
        }
        {
            const bool c = wide(level) != 2ull;
            call.leave(v0, 0x1a0000);
            if (c)
                goto notTraffic;
        }
        {
            const uint32_t fodderListAt = self + 0x15057cu;
            const uint32_t trafficDirector = self + 0x154e30u;
            // type: a2 TheGame 0x1b0000
            fieldAt<&TheGame::fodderCount>(call.reg(a2) + 0x3dc8) = 0;
            call.leave(a0, trafficDirector);
            call.leave(a1, fodderListAt);
            call.leave(a2, 0);
            call.leave(a3, 0);
        }
        finish();
        call.jumpGuest(kTrafficDirectorInit);
        return;
    }
    call.leave(v0, 0x1a0000);
notTraffic:
    {
        const uint64_t gameMidOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t gameMid = self + static_cast<uint32_t>(gameMidOffset);
        gameMode = fieldAt<&TheGame::gameMode>(gameMid + 0x6650);
        call.leave(v0, gameMid);
        call.leave(a0, 4);
    }
    {
        const bool c = wide(gameMode) == 4ull;
        call.leave(v1, 0x1b0000);
        if (!c)
        {
            {
                gameHighCheck = self + 0x1b0000u;
                const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHighCheck + 0x3db8);
                underThreePlayers = static_cast<int64_t>(wide(playerCount2)) < 3;
                call.leave(v0, underThreePlayers);
                gameHighPage = gameHighCheck;
            }
            if (wide(underThreePlayers) != 0)
            {
                call.leave(v0, fieldAt<&TheGame::firstFodderCar>(gameHighCheck + 0x28e8));
                goto fewPlayers;
            }
        }
    }
    {
        const uint32_t gameHighClear = self + 0x1b0000u;
        fieldAt<&TheGame::fodderCount>(gameHighClear + 0x3dc8) = 0;
        call.leave(v0, gameHighClear);
    }
    goto directorReady;
fewPlayers:
    // type: a0 TheGame 0x1b0000
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto placeCars;
    }
    currentLevel = fieldAt<&TheGame::level>(gameHighPage + 0x3db0);
    if (currentLevel.full() != call.reg64(v0))
    {
        call.leave(s0, fieldAt<&TheGame::fodderCount>(gameHighPage + 0x3dc8));
    }
    else
    {
        call.leave(s0, sdata->numHighwayFodder);
    }
    sdata->newNumFodder = 0;
    if (call.callGuest(8, kGameCheckNumFodder, kFirstCheck, {argIn64(a0, thisGame.full())})) return;
firstCheck:
    sdata->newNumFodder = call.reg(s0);
    if (call.callGuest(8, kGameCheckNumFodder, kSecondCheck, {argIn64(a0, thisGame.full())})) return;
secondCheck:
    call.leave64(ra, as<TheGameInitializeFodderCarsFrame>(call.sp())->savedRa);
    goto done;
placeCars:
    vehicleTotal = fieldAt<&TheGame::vehicleCount>(call.reg(a0) + 0x3db4);
    fodderIndex = 0;
    sdata->numHighwayFodder = 0;
    if (static_cast<int64_t>(vehicleTotal.full()) <= 0)
        goto counted;
    gameBase.setFull(call.reg64(a0));
    theGame = gameBase;
    highOffset = 0x1b0000;
    gameHighOffset = highOffset;
    call.leave(s5, 1);
    call.move(s1, s2);
    vehicleCursor = carCursor;
vehicle:
    {
        const uint32_t vehicleKind = as<Vehicle>(vehicleCursor)->vehicleKind;
        const uint32_t kindFrom2000 = vehicleKind - 0x7d0;
        isFodderKind = wide(kindFrom2000) < 0x3e8ull;
        gameHighLoop = self + gameHighOffset;
        call.leave(v0, isFodderKind);
        call.leave(v1, gameHighLoop);
        call.leave(a0, vehicleKind);
    }
    if (wide(isFodderKind) != 0)
    {
        firstFodderCar2 = fieldAt<&TheGame::firstFodderCar>(gameHighLoop + 0x28e8);
        call.leave(v0, firstFodderCar2);
        if (wide(firstFodderCar2) == 0)
        {
            fieldAt<&TheGame::firstFodderCar>(gameHighLoop + 0x28e8) = vehicleCursor;
        }
        call.leave(v0, static_cast<int64_t>(placedCount.full()) < 15);
        {
            const bool c = call.reg64(v0) != 0;
            call.leave(v0, static_cast<int64_t>(placedCount.full()) < 33);
            if (!c)
            {
                playerCount3 = fieldAt<&TheGame::playerCount>(gameHighLoop + 0x3db8);
                call.leave(v0, playerCount3);
                if (wide(playerCount3) != call.reg64(s5))
                {
                    // type: s4 TheGame 0x1b0000
                    call.leave(v0, fieldAt<&TheGame::vehicleCount>(theGame + 0x3db4));
                    goto nextCounted;
                }
                call.leave(v0, static_cast<int64_t>(placedCount.full()) < 33);
            }
        }
        {
            const bool c = call.reg64(v0) == 0;
            call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 2288);
            if (c)
                goto next;
        }
        call.leave(a0, sdata->game);
        if (call.reg64(v0) != 0)
        {
            if (call.callGuest(8, kSetFodderCar, kHighwayPlaced, {argIn64(a1, placedCount.full()), argIn64(a2, fodderIndex.full()), argIn(a3, 1)})) return;
        highwayPlaced:
            {
                const uint32_t numHighwayFodder = sdata->numHighwayFodder;
                const uint32_t numHighwayFodder3 = numHighwayFodder + 1;
                sdata->numHighwayFodder = numHighwayFodder3;
                call.leave(v0, numHighwayFodder3);
            }
        }
        else
        {
            if (call.callGuest(8, kSetFodderCar, kPlaced, {argIn64(a1, placedCount.full()), argIn64(a2, fodderIndex.full()), argIn(a3, 0)})) return;
        }
    placed:
        placedCount = fodderCarsPlaced + 1;
        fodderCarsPlaced = placedCount;
    }
next:
    call.leave(v0, fieldAt<&TheGame::vehicleCount>(theGame + 0x3db4));
nextCounted:
    {
        const uint32_t nextIndex = fodderIndex + 1;
        moreVehicles = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextVehicle = vehicleCursor + 0x2d00;
        call.leave(v0, moreVehicles);
        fodderIndex = nextIndex;
        carCursor = nextVehicle;
        vehicleCursor = carCursor;
    }
    if (wide(moreVehicles) != 0)
    {
        if (call.checkpoint(32, kVehicle)) return;
        goto vehicle;
    }
counted:
    {
        sdata->maxNumFodder = fodderCarsPlaced;
        gameHighCounted = self + 0x1b0000u;
        sdata->newNumFodder = fodderCarsPlaced;
        level2 = fieldAt<&TheGame::level>(gameHighCounted + 0x3db0);
        fieldAt<&TheGame::fodderCount>(gameHighCounted + 0x3dc8) = fodderCarsPlaced;
        call.leave(v0, 2);
        call.leave(v1, level2);
        call.leave(a2, gameHighCounted);
    }
    if (wide(level2) == 2ull)
    {
        {
            const uint32_t numHighwayFodder2 = sdata->numHighwayFodder;
            // type: a2 TheGame 0x1b0000
            const uint32_t firstFodderCar = fieldAt<&TheGame::firstFodderCar>(gameHighCounted + 0x28e8);
            const uint32_t highway = self + 0x15057cu;
            const uint32_t trafficDirectorAgain = self + 0x154e30u;
            sdata->newNumFodder = numHighwayFodder2;
            call.leave(v0, numHighwayFodder2);
            if (call.callGuest(8, kTrafficDirectorInit, kDirectorReady, {argIn(a0, trafficDirectorAgain), argIn(a1, highway), argIn(a2, firstFodderCar), argIn(a3, numHighwayFodder2)})) return;
        }
    }
directorReady:
    call.leave64(ra, as<TheGameInitializeFodderCarsFrame>(call.sp())->savedRa);
done:
    call.leave64(s6, as<TheGameInitializeFodderCarsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameInitializeFodderCarsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TheGameInitializeFodderCarsFrame>(call.sp())->savedS4);
    placedCount.setFull(as<TheGameInitializeFodderCarsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameInitializeFodderCarsFrame>(call.sp())->savedS2);
    carCursor.setFull(as<TheGameInitializeFodderCarsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitializeFodderCarsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x131600, 0x131708u, 0x131714u, 0x131740u, 0x13179cu, 0x1317bcu, 0x131820u);
TMB_WAITS(0x131600);

// void TheGame::gameResolveCollisions(void): four passes over the vehicles (count +0x1b3db4, records 0x2d00 apart
// from the game), each taking only the active ones (+0x580 not 0) that are not out of play (+0x210c 0): 1.
// vehicleUpdatePosition and vehicleUpdateDrift; 2. collisTestForCollisions and collisResolveEnvironmentCollisions; 3.
// collisResolveCsToCsCollisions and collisUpdateCollisionEffects; 4. with +0x1a68 set vehicleSetCsMat and
// collisCheckTires, then, with +0x1a58 0, the vehicle's +0x270 = the vector at +0x510's +0x10, +0x90 = the matrix at
// +0x6f0's +0x20, +0x260 = the vector at +0x1db8's +0x10, +0x50 = the matrix at +0x1fc8's +0x20 (mathfCopyVector,
// mathfCopyMatrix). s6 this, s1 the index, s0 the vehicle (s2 for the first three passes), s3/s7 this + 0x1b0000; in
// pass 4 s2, s3, s4, s5 the vehicle + 0x270, 0x90, 0x260, 0x50.
TMB_ROUTINE(0x1335c8, "gameResolveCollisions__7TheGame", calls, none)
{
    uint32_t cheapDriving;
    uint32_t cheapDriving2;
    uint32_t cheapDriving3;
    uint32_t state4;
    uint32_t cheapDriving4;
    uint32_t tireTestOnly;
    uint64_t vehicle;
    uint64_t vehicle2;
    uint64_t vehicle3;
    uint32_t state;
    uint32_t state2;
    uint32_t state3;
    uint32_t moreToMove;
    uint32_t moreToTest;
    uint32_t moreToResolve;
    uint32_t moreToCheck;
    uint32_t vehicleCount;
    uint32_t vehicleCount2;
    uint32_t vehicleCount3;
    uint32_t vehicleCount4;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCollisTestForCollisions = 0x1172e0, kCollisCheckTires = 0x1177a0, kCollisResolveEnvironmentCollisions = 0x117c80, kCollisUpdateCollisionEffects = 0x11a2f0, kCollisResolveCsToCsCollisions = 0x11a9b0, kVehicleUpdatePosition = 0x1aacd0, kVehicleSetCsMat = 0x1ab250, kVehicleUpdateDrift = 0x1ab410, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kAfterVehicleUpdatePosition = 0x133634, kAfterVehicleUpdateDrift = 0x13363c, kAfterCollisTestForCollisions = 0x133694, kAfterCollisResolveEnvironmentCollisions = 0x13369c, kAfterCollisResolveCsToCsCollisions = 0x1336f4, kAfterCollisUpdateCollisionEffects = 0x1336fc, kAfterVehicleSetCsMat = 0x13376c, kAfterCollisCheckTires = 0x133774, kAfterMathfCopyVector1 = 0x133790, kAfterMathfCopyMatrix1 = 0x1337a0, kAfterMathfCopyVector2 = 0x1337b0, kAfterMathfCopyMatrix2 = 0x1337c0, kMovePass = 0x133610, kEnvironmentPass = 0x133670, kCsToCsPass = 0x1336d0, kTiresPass = 0x133740
    };
    const RegVar theGame{call, s6}; // s6, role 1
    const RegVar wasHit{call, v0}; // v0, role 37
    const RegVar vehicleCursor{call, s2}; // s2, role 1,2,3,4,5,6
    const RegVar vectorACursor{call, s2}; // s2, role 7,8
    const RegVar gameHighBlock{call, s3}; // s3, role 1,2,3
    const RegVar matrixACursor{call, s3}; // s3, role 4,5
    const RegVar highBase{call, s7}; // s7, role 1
    const RegVar passVehicle{call, s0}; // s0
    const RegVar vehicleIndex{call, s1}; // s1
    const RegVar vectorBAt{call, s4}; // s4
    const RegVar matrixBAt{call, s5}; // s5
    uint32_t currentVehicle = passVehicle; // what s0 holds (a resume re-enters here)
    uint32_t vectorBCursor = vectorBAt; // what s4 holds (a resume re-enters here)
    uint32_t matrixBCursor = matrixBAt; // what s5 holds (a resume re-enters here)
    uint32_t gameHighBase = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t index = vehicleIndex; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s6); // what s6 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x90, {{s6, 0x60}, {s1, 0x10}, {ra, 0x80}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMovePass:
        goto movePass;
    case kAfterVehicleUpdatePosition:
        goto afterVehicleUpdatePosition;
    case kAfterVehicleUpdateDrift:
        goto afterVehicleUpdateDrift;
    case kEnvironmentPass:
        goto environmentPass;
    case kAfterCollisTestForCollisions:
        goto afterCollisTestForCollisions;
    case kAfterCollisResolveEnvironmentCollisions:
        goto afterCollisResolveEnvironmentCollisions;
    case kCsToCsPass:
        goto csToCsPass;
    case kAfterCollisResolveCsToCsCollisions:
        goto afterCollisResolveCsToCsCollisions;
    case kAfterCollisUpdateCollisionEffects:
        goto afterCollisUpdateCollisionEffects;
    case kTiresPass:
        goto tiresPass;
    case kAfterVehicleSetCsMat:
        goto afterVehicleSetCsMat;
    case kAfterCollisCheckTires:
        goto afterCollisCheckTires;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterMathfCopyMatrix1:
        goto afterMathfCopyMatrix1;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterMathfCopyMatrix2:
        goto afterMathfCopyMatrix2;
    default:
        return;
    }
    call.open64(0x90, {{s6, 0x60}, {s1, 0x10}, {ra, 0x80}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        {
            const uint64_t gameSaved = call.reg64(a0);
            const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
            vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
            const uint64_t selfSaved = gameSaved;
            self = static_cast<uint32_t>(selfSaved);
            call.leave(v0, vehicleCount);
            call.leave(v1, gameHigh);
            vehicleIndex = 0;
            index = vehicleIndex;
            theGame.setFull(selfSaved);
        }
    }
    if (static_cast<int64_t>(wide(vehicleCount)) <= 0)
        goto environment;
    gameHighBlock.setFull(call.reg64(v1));
    vehicleCursor.setFull(theGame.full());
movePass:
    {
        vehicle = vehicleCursor.full();
        state = as<Vehicle>(static_cast<uint32_t>(vehicle))->state;
        call.leave(v0, state);
        passVehicle.setFull(vehicle);
        currentVehicle = passVehicle;
    }
    if (wide(state) == 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
    }
    else
    {
        cheapDriving = as<Vehicle>(static_cast<uint32_t>(vehicle))->cheapDriving;
        call.leave(v0, cheapDriving);
        if (wide(cheapDriving) != 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
            goto nextMove;
        }
        if (call.callGuest(8, kVehicleUpdatePosition, kAfterVehicleUpdatePosition, {argIn64(a0, passVehicle.full())})) return;
    afterVehicleUpdatePosition:
        if (call.callGuest(8, kVehicleUpdateDrift, kAfterVehicleUpdateDrift, {argIn64(a0, passVehicle.full())})) return;
    afterVehicleUpdateDrift:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
    }
nextMove:
    {
        const uint32_t nextMoveIndex = index + 1;
        moreToMove = static_cast<int64_t>(wide(nextMoveIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextMoveVehicle = vehicleCursor + 0x2d00;
        call.leave(v0, moreToMove);
        vehicleIndex = nextMoveIndex;
        index = vehicleIndex;
        vehicleCursor = nextMoveVehicle;
    }
    if (wide(moreToMove) != 0)
    {
        if (call.checkpoint(32, kMovePass)) return;
        goto movePass;
    }
environment:
    {
        const uint32_t gameHighEnv = self + 0x1b0000u;
        vehicleCount2 = fieldAt<&TheGame::vehicleCount>(gameHighEnv + 0x3db4);
        call.leave(v0, vehicleCount2);
        call.leave(v1, gameHighEnv);
        vehicleIndex = 0;
        index = vehicleIndex;
    }
    if (static_cast<int64_t>(wide(vehicleCount2)) <= 0)
        goto csToCs;
    gameHighBlock.setFull(call.reg64(v1));
    vehicleCursor.setFull(theGame.full());
environmentPass:
    {
        vehicle2 = vehicleCursor.full();
        state2 = as<Vehicle>(static_cast<uint32_t>(vehicle2))->state;
        call.leave(v0, state2);
        passVehicle.setFull(vehicle2);
        currentVehicle = passVehicle;
    }
    if (wide(state2) == 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
    }
    else
    {
        cheapDriving2 = as<Vehicle>(static_cast<uint32_t>(vehicle2))->cheapDriving;
        call.leave(v0, cheapDriving2);
        if (wide(cheapDriving2) != 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
            goto nextEnvironment;
        }
        if (call.callGuest(8, kCollisTestForCollisions, kAfterCollisTestForCollisions, {argIn64(a0, passVehicle.full())})) return;
    afterCollisTestForCollisions:
        if (call.callGuest(8, kCollisResolveEnvironmentCollisions, kAfterCollisResolveEnvironmentCollisions, {argIn64(a0, passVehicle.full())})) return;
    afterCollisResolveEnvironmentCollisions:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
    }
nextEnvironment:
    {
        const uint32_t nextEnvIndex = index + 1;
        moreToTest = static_cast<int64_t>(wide(nextEnvIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextEnvVehicle = vehicleCursor + 0x2d00;
        call.leave(v0, moreToTest);
        vehicleIndex = nextEnvIndex;
        index = vehicleIndex;
        vehicleCursor = nextEnvVehicle;
    }
    if (wide(moreToTest) != 0)
    {
        if (call.checkpoint(32, kEnvironmentPass)) return;
        goto environmentPass;
    }
csToCs:
    {
        const uint32_t gameHighCsToCs = self + 0x1b0000u;
        vehicleCount3 = fieldAt<&TheGame::vehicleCount>(gameHighCsToCs + 0x3db4);
        call.leave(v0, vehicleCount3);
        call.leave(v1, gameHighCsToCs);
        vehicleIndex = 0;
        index = vehicleIndex;
    }
    if (static_cast<int64_t>(wide(vehicleCount3)) <= 0)
        goto tires;
    gameHighBlock.setFull(call.reg64(v1));
    vehicleCursor.setFull(theGame.full());
csToCsPass:
    {
        vehicle3 = vehicleCursor.full();
        state3 = as<Vehicle>(static_cast<uint32_t>(vehicle3))->state;
        call.leave(v0, state3);
        passVehicle.setFull(vehicle3);
        currentVehicle = passVehicle;
    }
    if (wide(state3) == 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
    }
    else
    {
        cheapDriving3 = as<Vehicle>(static_cast<uint32_t>(vehicle3))->cheapDriving;
        call.leave(v0, cheapDriving3);
        if (wide(cheapDriving3) != 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
            goto nextCsToCs;
        }
        if (call.callGuest(8, kCollisResolveCsToCsCollisions, kAfterCollisResolveCsToCsCollisions, {argIn64(a0, passVehicle.full())})) return;
    afterCollisResolveCsToCsCollisions:
        if (call.callGuest(8, kCollisUpdateCollisionEffects, kAfterCollisUpdateCollisionEffects, {argIn64(a0, passVehicle.full())})) return;
    afterCollisUpdateCollisionEffects:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBlock + 0x3db4));
    }
nextCsToCs:
    {
        const uint32_t nextCsIndex = index + 1;
        moreToResolve = static_cast<int64_t>(wide(nextCsIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextCsVehicle = vehicleCursor + 0x2d00;
        call.leave(v0, moreToResolve);
        vehicleIndex = nextCsIndex;
        index = vehicleIndex;
        vehicleCursor = nextCsVehicle;
    }
    if (wide(moreToResolve) != 0)
    {
        if (call.checkpoint(32, kCsToCsPass)) return;
        goto csToCsPass;
    }
tires:
    {
        const uint32_t gameHighTires = self + 0x1b0000u;
        vehicleCount4 = fieldAt<&TheGame::vehicleCount>(gameHighTires + 0x3db4);
        call.leave(v0, vehicleCount4);
        call.leave(v1, gameHighTires);
        vehicleIndex = 0;
        index = vehicleIndex;
    }
    if (static_cast<int64_t>(wide(vehicleCount4)) <= 0)
        goto done;
    highBase.setFull(call.reg64(v1));
    gameHighBase = highBase;
    call.move(s0, s6);
    currentVehicle = passVehicle;
    matrixBAt = self + 0x50;
    matrixBCursor = matrixBAt;
    vectorBAt = self + 0x260;
    vectorBCursor = vectorBAt;
    matrixACursor = self + 0x90;
    vectorACursor = self + 0x270;
tiresPass:
    state4 = as<Vehicle>(currentVehicle)->state;
    call.leave(v0, state4);
    if (wide(state4) == 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
    }
    else
    {
        cheapDriving4 = as<Vehicle>(currentVehicle)->cheapDriving;
        call.leave(v0, cheapDriving4);
        if (wide(cheapDriving4) != 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
            goto nextTires;
        }
        tireTestOnly = as<Vehicle>(currentVehicle)->tireTestOnly;
        call.leave(v0, tireTestOnly);
        if (wide(tireTestOnly) == 0)
        {
            call.leave(v0, as<Vehicle>(currentVehicle)->hitThisFrame);
        }
        else
        {
            if (call.callGuest(8, kVehicleSetCsMat, kAfterVehicleSetCsMat, {argIn64(a0, passVehicle.full())})) return;
        afterVehicleSetCsMat:
            if (call.callGuest(8, kCollisCheckTires, kAfterCollisCheckTires, {argIn64(a0, passVehicle.full())})) return;
        afterCollisCheckTires:
            wasHit = as<Vehicle>(currentVehicle)->hitThisFrame;
        }
        if (wasHit.full() != 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
            goto nextTires;
        }
        {
            const uint32_t testModel = as<Vehicle>(vectorACursor - 0x270)->testModel;
            const uint64_t destination = vectorACursor.full();
            const uint32_t testModelPlus16 = testModel + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1, {argIn64(a0, destination), argIn(a1, testModelPlus16)})) return;
        }
    afterMathfCopyVector1:
        {
            const uint32_t testModel2 = as<Vehicle>(matrixACursor - 0x90)->testModel;
            const uint64_t destination3 = matrixACursor.full();
            const uint32_t testModel2Plus32 = testModel2 + 0x20;
            if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix1, {argIn64(a0, destination3), argIn(a1, testModel2Plus32)})) return;
        }
    afterMathfCopyMatrix1:
        {
            const uint32_t cs = as<Vehicle>(vectorBCursor - 0x260)->cs;
            const uint64_t destination2 = vectorBAt.full();
            const uint32_t csPlus16 = cs + 0x10;
            if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a0, destination2), argIn(a1, csPlus16)})) return;
        }
    afterMathfCopyVector2:
        {
            const uint32_t cs2 = as<Vehicle>(matrixBCursor - 0x50)->cs;
            const uint64_t destination4 = matrixBAt.full();
            const uint32_t cs2Plus32 = cs2 + 0x20;
            if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix2, {argIn64(a0, destination4), argIn(a1, cs2Plus32)})) return;
        }
    afterMathfCopyMatrix2:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
    }
nextTires:
    {
        const uint32_t nextTireIndex = index + 1;
        const uint32_t nextMatrixBAt = matrixBCursor + 0x2d00;
        const uint32_t nextVectorBAt = vectorBCursor + 0x2d00;
        moreToCheck = static_cast<int64_t>(wide(nextTireIndex)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextMatrixAAt = matrixACursor + 0x2d00;
        const uint32_t nextVectorAAt = vectorACursor + 0x2d00;
        const uint32_t nextTireVehicle = currentVehicle + 0x2d00;
        call.leave(v0, moreToCheck);
        passVehicle = nextTireVehicle;
        currentVehicle = passVehicle;
        vehicleIndex = nextTireIndex;
        index = vehicleIndex;
        vectorACursor = nextVectorAAt;
        matrixACursor = nextMatrixAAt;
        vectorBAt = nextVectorBAt;
        vectorBCursor = vectorBAt;
        matrixBAt = nextMatrixBAt;
        matrixBCursor = matrixBAt;
    }
    if (wide(moreToCheck) != 0)
    {
        if (call.checkpoint(32, kTiresPass)) return;
        goto tiresPass;
    }
done:
    return finish();
}
TMB_RESUMES(0x1335c8, 0x133610u, 0x133634u, 0x13363cu, 0x133670u, 0x133694u, 0x13369cu, 0x1336d0u, 0x1336f4u, 0x1336fcu, 0x133740u, 0x13376cu, 0x133774u, 0x133790u, 0x1337a0u, 0x1337b0u, 0x1337c0u);
TMB_WAITS(0x1335c8);

// void TheGame::SetAICar(int player, int kind, int variant): gives player slot `player` the vehicle (count
// +0x1b3db4, 0x2d00 apart) of kind +0x20a8 == kind and variant +0x20a4 == variant (kind and variant kept at sp+0/4):
// +0x20b8 = its index, +0x20b4 = player, +0x2000/+0x200c/+0x2010 = 0, +0x2004 = this + 0x142990 + player * 0x620,
// +0x2008 = this + 0x1466d0 + player * 0x2c0, this + 0x1b28c0[player] = the vehicle; Vehicle::aiInit; with a
// hierarchy at +0x201c hierSetCsDrawMe(+0x201c, 1) and shadow2ndOnOff(vehicle, 1); hierCsPtLightMe(+0x2018, 1). With
// +0x1ae650 set: driverSetPlayerToHunt(+0x2008, +0x1b28b0), +0x1b4034 = 1, and in the game's mode 3 (+0x1b3db0) for
// player 2+ vehicleDisable when this + 0x162ee0's +0xf8 is 0, or for player 4+ when it is under 3. With +0x1ae650 0,
// player 0 gets gameInitCamera(this, 0, index). Then +0x1b3dc4 counts the entries of the +0x1b28c0 list (up to 10,
// to the first null) and +0x1b3dc0 those in state 2 (+0x580) or of kind 0x220.
// s3 this, s4 player, s2 the index, s0 the vehicle, s1/fp this + 0x1b0000, s7 player * 4; sp+8..0x14 the four
// addresses this + 0x142990 + .., this + 0x1466d0 + .., this + 0x1a8000, this + 0x162ee0.
TMB_ROUTINE(0x131360, "SetAICar__7TheGameiii", calls, none)
{
    uint32_t carId;
    uint32_t wantedCarId;
    uint32_t shadowCs;
    uint32_t aiVehicles;
    uint32_t state;
    uint32_t vehicleKind2;
    uint32_t underFour;
    uint32_t gameMode;
    uint32_t level;
    uint32_t orientationUpWord8;
    uint32_t moreVehicles;
    uint32_t moreSlots;
    uint32_t vehicleCount;
    uint32_t vehicleKind;
    uint32_t wantedKind;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAiInit = 0x1000c0, kDriverSetPlayerToHunt = 0x1282d0, kGameInitCamera = 0x131910, kShadow2ndOnOff = 0x15e598, kVehicleDisable = 0x1a3bf8, kHierCsPtLightMe = 0x1d4ee0, kHierSetCsDrawMe = 0x1d4f28, kAfterAiInit = 0x131480, kDrawn = 0x131494, kShadowOn = 0x1314a0, kLit = 0x1314ac, kHunting = 0x1314c8, kDisabled = 0x13151c, kCameraSet = 0x13153c, kVehicle = 0x131418, kCountSlot = 0x131580
    };
    const RegVar slotCar{call, v1}; // v1, role 16
    const RegVar aiSlot{call, a0}; // a0, role 16
    const RegVar gameHighPage{call, a1}; // a1, role 11
    const RegVar aiCarTotal{call, v0}; // v0, role 33
    const RegVar aiCar{call, s0}; // s0, role 1
    const RegVar carBlock{call, s1}; // s1, role 1
    const RegVar thisGame{call, s3}; // s3, role 1
    const RegVar playerNumber{call, s4}; // s4, role 1
    const RegVar highOffset{call, s5}; // s5, role 1
    const RegVar playerSlotOffset{call, s7}; // s7, role 1
    const RegVar gameHighBlock{call, fp}; // fp, role 1
    const RegVar loopIndex{call, s2}; // s2
    uint32_t gameHighOffset = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t gameHighCarSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t playerOffsetSaved = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t gameHighSavedSaved = call.reg(fp); // what fp holds (a resume re-enters here)
    uint32_t playerSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t index = loopIndex; // what s2 holds (a resume re-enters here)
    uint32_t vehicle2Saved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kVehicle:
        goto vehicle;
    case kAfterAiInit:
        goto afterAiInit;
    case kDrawn:
        goto drawn;
    case kShadowOn:
        goto shadowOn;
    case kLit:
        goto lit;
    case kHunting:
        goto hunting;
    case kDisabled:
        goto disabled;
    case kCameraSet:
        goto cameraSet;
    case kCountSlot:
        goto countSlot;
    default:
        return;
    }
    call.open64(0xc0, {{s3, 0x50}, {s4, 0x60}, {s2, 0x40}, {ra, 0xb0}, {fp, 0xa0}, {s7, 0x90}, {s6, 0x80}, {s5, 0x70}, {s1, 0x30}, {s0, 0x20}});
    {
        const uint64_t gameSaved = call.reg64(a0);
        const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
        const uint64_t player = call.reg64(a1);
        vehicleCount = fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4);
        as<TheGameSetAICarFrame>(call.sp())->wantedKind = call.reg(a2);
        as<TheGameSetAICarFrame>(call.sp())->wantedCarId = call.reg(a3);
        call.leave(v0, vehicleCount);
        call.leave(t0, gameHigh);
        loopIndex = 0;
        index = loopIndex;
        thisGame.setFull(gameSaved);
        self = thisGame;
        playerNumber.setFull(player);
        playerSaved = playerNumber;
    }
    if (static_cast<int64_t>(wide(vehicleCount)) <= 0)
        goto countSlots;
    call.leave(a0, 0x620);
    call.leave(a1, 0x2c0);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, playerSaved, 0x620u));
    call.leave64(a1, bozo::mult(ctx->hi1, ctx->lo1, playerSaved, 0x2c0u));
    {
        const uint32_t playerAiOffset = call.reg(a0) + 0x142990u;
        const uint32_t playerDriverOffset = call.reg(a1) + 0x1466d0u;
        const uint32_t playerAi2 = self + playerAiOffset;
        const uint32_t playerDriver2 = self + playerDriverOffset;
        const uint32_t gameModeBase2 = self + 0x1a8000u;
        const uint32_t prison2 = self + 0x162ee0u;
        as<TheGameSetAICarFrame>(call.sp())->playerAi = playerAi2;
        const uint64_t gameHighSaved = call.reg64(t0);
        as<TheGameSetAICarFrame>(call.sp())->playerDriver = playerDriver2;
        const uint32_t playerOffset = playerSaved << 2;
        as<TheGameSetAICarFrame>(call.sp())->gameModeBase = gameModeBase2;
        as<TheGameSetAICarFrame>(call.sp())->prison = prison2;
        call.leave(v0, 0x2d00);
        call.leave64(v1, 0x1466d0ull);
        call.leave(a0, playerAi2);
        call.leave(a1, playerDriver2);
        call.leave(a2, gameModeBase2);
        call.leave(a3, prison2);
        playerSlotOffset = playerOffset;
        playerOffsetSaved = playerSlotOffset;
        gameHighBlock.setFull(gameHighSaved);
        gameHighSavedSaved = gameHighBlock;
    }
vehicle:
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, index, call.reg(v0)));
    {
        wantedKind = as<TheGameSetAICarFrame>(call.sp())->wantedKind;
        const uint32_t vehicle2 = call.reg(v1) + self;
        vehicleKind = as<Vehicle>(vehicle2)->vehicleKind;
        call.leave(v0, wantedKind);
        call.leave(v1, vehicleKind);
        aiCar = vehicle2;
        vehicle2Saved = aiCar;
    }
    if (wide(vehicleKind) != wide(wantedKind))
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
    }
    else
    {
        carId = as<Vehicle>(vehicle2Saved)->carId;
        call.leave(v0, carId);
        wantedCarId = as<TheGameSetAICarFrame>(call.sp())->wantedCarId;
        call.leave(v1, wantedCarId);
        if (wide(carId) != wide(wantedCarId))
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
            goto next;
        }
        {
            as<Vehicle>(vehicle2Saved)->carSlot = index;
            as<Vehicle>(vehicle2Saved)->playerIndex = playerSaved;
            const uint32_t gameHighCar = self + 0x1b0000u;
            as<Vehicle>(vehicle2Saved)->controller = 0;
            const uint32_t aiListEntryBase = gameHighCar + playerOffsetSaved;
            const uint64_t vehicle3 = aiCar.full();
            const uint32_t playerAi = as<TheGameSetAICarFrame>(call.sp())->playerAi;
            as<Vehicle>(vehicle2Saved)->ai = playerAi;
            const uint32_t playerDriver = as<TheGameSetAICarFrame>(call.sp())->playerDriver;
            as<Vehicle>(vehicle2Saved)->highwayDriver = 0;
            as<Vehicle>(vehicle2Saved)->driver = playerDriver;
            as<Vehicle>(vehicle2Saved)->fodderDriver = 0;
            fieldAt<&TheGame::aiListCount>(aiListEntryBase + 0x28c0) = vehicle2Saved;
            call.leave(v0, aiListEntryBase);
            call.leave(v1, playerDriver);
            call.leave64(a0, vehicle3);
            carBlock = gameHighCar;
            gameHighCarSaved = carBlock;
            highOffset = 0x1b0000;
            gameHighOffset = highOffset;
            call.leave(s6, 1);
        }
        if (call.callGuest(8, kAiInit, kAfterAiInit)) return;
    afterAiInit:
        shadowCs = as<Vehicle>(vehicle2Saved)->shadowCs;
        call.leave(a0, shadowCs);
        if (wide(shadowCs) == 0)
        {
            call.leave(a0, as<Vehicle>(vehicle2Saved)->cs);
        }
        else
        {
            if (call.callGuest(8, kHierSetCsDrawMe, kDrawn, {argIn(a1, 1)})) return;
        drawn:
            if (call.callGuest(8, kShadow2ndOnOff, kShadowOn, {argIn64(a0, aiCar.full()), argIn(a1, 1)})) return;
        shadowOn:
            call.leave(a0, as<Vehicle>(vehicle2Saved)->cs);
        }
        if (call.callGuest(8, kHierCsPtLightMe, kLit, {argIn(a1, 1)})) return;
    lit:
        {
            const uint32_t gameModeBase = as<TheGameSetAICarFrame>(call.sp())->gameModeBase;
            gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
            call.leave(v0, gameMode);
            call.leave(v1, gameModeBase);
        }
        if (wide(gameMode) != 0)
        {
            if (call.callGuest(8, kDriverSetPlayerToHunt, kHunting, {argIn(a0, as<Vehicle>(vehicle2Saved)->driver), argIn(a1, element<&TheGame::playerVehicles>(gameHighCarSaved + 0x28b0))})) return;
        hunting:
            {
                const uint32_t game = sdata->game;
                fieldAt<&TheGame::resetAiDriving>(gameHighCarSaved + 0x4034) = call.reg(s6);
                const uint32_t gameHighLevel = game + gameHighOffset;
                level = fieldAt<&TheGame::level>(gameHighLevel + 0x3db0);
                call.leave(v0, gameHighLevel);
                call.leave(v1, level);
                call.leave(a0, 3);
            }
            if (wide(level) != 3ull)
            {
                call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
                goto next;
            }
            call.leave(v0, static_cast<int64_t>(playerNumber.full()) < 2);
            if (call.reg64(v0) != 0)
            {
                call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
                goto next;
            }
            {
                const uint32_t prison = as<TheGameSetAICarFrame>(call.sp())->prison;
                orientationUpWord8 = as<Vehicle>(prison)->orientationUpWord8;
                underFour = static_cast<int64_t>(playerNumber.full()) < 4;
                call.leave(v0, underFour);
                call.leave(v1, orientationUpWord8);
            }
            if (wide(orientationUpWord8) != 0)
            {
                if (wide(underFour) != 0)
                {
                    call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
                    goto next;
                }
                call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 3);
                if (call.reg64(v0) == 0)
                {
                    call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
                    goto next;
                }
            }
            if (call.callGuest(8, kVehicleDisable, kDisabled, {argIn64(a0, aiCar.full())})) return;
        disabled:
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
            goto next;
        }
        if (playerNumber.full() != 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
            goto next;
        }
        if (call.callGuest(8, kGameInitCamera, kCameraSet, {argIn64(a0, thisGame.full()), argIn(a1, 0), argIn64(a2, loopIndex.full())})) return;
    cameraSet:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighSavedSaved + 0x3db4));
    }
next:
    {
        const uint32_t nextVehicleIndex = index + 1;
        moreVehicles = static_cast<int64_t>(wide(nextVehicleIndex)) < static_cast<int64_t>(call.reg64(v0));
        loopIndex = nextVehicleIndex;
        index = loopIndex;
    }
    {
        const bool c = wide(moreVehicles) != 0;
        call.leave(v0, 0x2d00);
        if (c)
        {
            if (call.checkpoint(32, kVehicle)) return;
            goto vehicle;
        }
    }
countSlots:
    {
        const uint32_t gameHighCount = self + 0x1b0000u;
        fieldAt<&TheGame::aiCarCount>(gameHighCount + 0x3dc0) = 0;
        fieldAt<&TheGame::aiListCount>(gameHighCount + 0x3dc4) = 0;
        const uint32_t aiListAt = self + 0x1b28c0u;
        call.leave(v0, gameHighCount);
        aiSlot = aiListAt;
        gameHighPage = gameHighCount;
        call.leave(a2, 0x220);
        call.leave(a3, 2);
        loopIndex = 0;
        index = loopIndex;
    }
countSlot:
    aiVehicles = element<&TheGame::aiVehicles>(aiSlot);
    slotCar = aiVehicles;
    call.leave64(ra, as<TheGameSetAICarFrame>(call.sp())->savedRa);
    if (wide(aiVehicles) == 0)
        goto done;
    state = as<Vehicle>(slotCar)->state;
    call.leave(v0, state);
    if (wide(state) == call.reg64(a3))
    {
        call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighPage + 0x3dc0));
    }
    else
    {
        vehicleKind2 = as<Vehicle>(slotCar)->vehicleKind;
        call.leave(v0, vehicleKind2);
        if (wide(vehicleKind2) != call.reg64(a2))
        {
            call.leave(v0, fieldAt<&TheGame::aiListCount>(gameHighPage + 0x3dc4));
            goto nextSlot;
        }
        aiCarTotal = fieldAt<&TheGame::aiCarCount>(gameHighPage + 0x3dc0);
    }
    {
        const uint32_t newAiCarCount = aiCarTotal + 1;
        fieldAt<&TheGame::aiCarCount>(gameHighPage + 0x3dc0) = newAiCarCount;
        const uint32_t aiListCount = fieldAt<&TheGame::aiListCount>(gameHighPage + 0x3dc4);
        call.leave(v0, aiListCount);
    }
nextSlot:
    {
        const uint32_t nextSlotIndex = index + 1;
        const uint32_t nextAiEntryAt = aiSlot + 4;
        moreSlots = static_cast<int64_t>(wide(nextSlotIndex)) < 10;
        const uint32_t newAiListCount = call.reg(v0) + 1;
        fieldAt<&TheGame::aiListCount>(gameHighPage + 0x3dc4) = newAiListCount;
        call.leave(v0, newAiListCount);
        call.leave(v1, moreSlots);
        call.leave(a0, nextAiEntryAt);
        loopIndex = nextSlotIndex;
        index = loopIndex;
    }
    if (wide(moreSlots) != 0)
    {
        if (call.checkpoint(32, kCountSlot)) return;
        goto countSlot;
    }
    call.leave64(ra, as<TheGameSetAICarFrame>(call.sp())->savedRa);
done:
    call.leave64(fp, as<TheGameSetAICarFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TheGameSetAICarFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TheGameSetAICarFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameSetAICarFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TheGameSetAICarFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameSetAICarFrame>(call.sp())->savedS3);
    loopIndex.setFull(as<TheGameSetAICarFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TheGameSetAICarFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameSetAICarFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x131360, 0x131418u, 0x131480u, 0x131494u, 0x1314a0u, 0x1314acu, 0x1314c8u, 0x13151cu, 0x13153cu, 0x131580u);
TMB_WAITS(0x131360);

// void TheGame::gameSniperPointsInit(void): fills the sniper point table: +0x1b4020 (the count) and +0x1b4024 start
// at 0; by +0x1b3db0 (0..14, through the jump table at 0x4e5560) the count and up to nine words at +0x1b3ff8..
// +0x1b4018 are set from constants: 0 nine points (0x117, 0x45, ...), 1, 2, 4, 5 eight each, 3 three (0x65, 0x69, 2),
// 6, 8 and 12 eight with one of them 0 (or written twice); 7, 9..11, 13, 14 and anything above 14 none. With a count,
// +0x1b4024 = mathfRand(0, count). t5 this, v0/v1 this + 0x1b0000, s0 the same at the end.
TMB_ROUTINE(0x135230, "gameSniperPointsInit__7TheGame", calls, none)
{
    uint32_t gameSniperPointsInitJumps;
    uint32_t sniperPointCount;
    uint32_t levelBelow15;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfRand = 0x1dc248, kPicked = 0x1354dc
    };
    const RegVar gameHighPage{call, v0}; // v0, role 9
    const RegVar gameHighBlock{call, s0}; // s0, role 1
    const RegVar theGame{call, t5}; // t5
    uint32_t gameHighPickSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kPicked:
        goto picked;
    default:
        return;
    }
    call.open64(0x20, {{ra, 0x10}, {s0, 0}});
    {
        const uint64_t gameSaved = call.reg64(a0);
        const uint32_t gameHigh = static_cast<uint32_t>(gameSaved) + 0x1b0000u;
        fieldAt<&TheGame::sniperPointCount>(gameHigh + 0x4020) = 0;
        const uint32_t level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        levelBelow15 = wide(level) < 0xfull;
        fieldAt<&TheGame::sniperPointIndex>(gameHigh + 0x4024) = 0;
        call.leave(v0, gameHigh);
        call.leave(v1, levelBelow15);
        call.leave(a0, level);
        theGame.setFull(gameSaved);
    }
    if (wide(levelBelow15) == 0)
        goto pick;
    {
        const uint32_t levelOffset = call.reg(a0) << 2;
        const uint32_t jumpEntryAt = levelOffset + 0x4e5560u;
        gameSniperPointsInitJumps = element<&GameConst::gameSniperPointsInitJumps>(jumpEntryAt);
        call.leave(v0, 0x4e5560u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, gameSniperPointsInitJumps);
    }
    {
        const uint32_t target = gameSniperPointsInitJumps;
        switch (target) { case 0x135278: goto table0; case 0x1352d4: goto table1; case 0x135300: goto table2; case 0x13532c: goto table3; case 0x135358: goto table4; case 0x135384: goto table5; case 0x1353d8: goto table6; case 0x1354c0: goto pick; case 0x135428: goto table8; case 0x135478: goto table12; default: break; }
        call.jumpGuest(target);
        return;
    }
table0:
    {
        const uint32_t gameHighTable0 = theGame + 0x1b0000u;
        // type: gameHighTable0 TheGame 0x1b0000
        fieldAt<&TheGame::sniperPointCount>(gameHighTable0 + 0x4020) = 9u;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x3ff8) = 0x117u;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x3ffc) = 0x45u;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x4000) = 0x62u;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x4004) = 0x15au;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x4008) = 0x15fu;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x400c) = 0x108u;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x4010) = 0x7fu;
        element<&TheGame::sniperPoint>(gameHighTable0 + 0x4014) = 0x163u;
        fieldAt<&TheGame::sniperPoint8>(gameHighTable0 + 0x4018) = 0x13bu;
        call.leave(v0, 9);
        call.leave(v1, gameHighTable0);
        call.leave(a0, 0x45);
        call.leave(a1, 0x62);
        call.leave(a2, 0x15a);
        call.leave(a3, 0x15f);
        call.leave(t0, 0x108);
        call.leave(t1, 0x7f);
        call.leave(t2, 0x163);
        call.leave(t3, 0x13b);
        call.leave(t4, 0x117);
    }
    goto pick;
table1:
    {
        const uint32_t gameHighTable1 = theGame + 0x1b0000u;
        call.leave(v0, gameHighTable1);
        call.leave(a0, 0x89);
        call.leave(a1, 0x56);
        call.leave(a2, 0x31);
        call.leave(a3, 0x6d);
        call.leave(t0, 0x69);
        call.leave(t1, 0x21);
        call.leave(t2, 0xa);
        call.leave(t3, 0x18);
    }
    goto storeEight;
table2:
    {
        const uint32_t gameHighTable2 = theGame + 0x1b0000u;
        call.leave(v0, gameHighTable2);
        call.leave(a0, 0xb3);
        call.leave(a1, 0x2a);
        call.leave(a2, 0xaf);
        call.leave(a3, 3);
        call.leave(t0, 0x9e);
        call.leave(t1, 0x90);
        call.leave(t2, 0x8b);
        call.leave(t3, 7);
    }
    goto storeEight;
table3:
    {
        const uint32_t gameHighTable3 = theGame + 0x1b0000u;
        // type: gameHighTable3 TheGame 0x1b0000
        fieldAt<&TheGame::sniperPointCount>(gameHighTable3 + 0x4020) = 3u;
        element<&TheGame::sniperPoint>(gameHighTable3 + 0x3ff8) = 0x65u;
        element<&TheGame::sniperPoint>(gameHighTable3 + 0x3ffc) = 0x69u;
        element<&TheGame::sniperPoint>(gameHighTable3 + 0x4000) = 2u;
        call.leave(v0, 3);
        call.leave(v1, gameHighTable3);
        call.leave(a0, 0x69);
        call.leave(a1, 2);
        call.leave(a2, 0x65);
    }
    goto pick;
table4:
    {
        const uint32_t gameHighTable4 = theGame + 0x1b0000u;
        call.leave(v0, gameHighTable4);
        call.leave(a0, 0x2f);
        call.leave(a1, 0x34);
        call.leave(a2, 0x3e);
        call.leave(a3, 0x11);
        call.leave(t0, 0x1b);
        call.leave(t1, 0x19);
        call.leave(t2, 0x58);
        call.leave(t3, 0x78);
    }
    goto storeEight;
table5:
    {
        const uint32_t gameHighTable5 = theGame + 0x1b0000u;
        gameHighPage = gameHighTable5;
        call.leave(a0, 0xd);
        call.leave(a1, 0x12);
        call.leave(a2, 0xb);
        call.leave(a3, 5);
        call.leave(t0, 0x31);
        call.leave(t1, 0x2f);
        call.leave(t2, 0x65);
        call.leave(t3, 0x20);
    }
storeEight:
    call.leave(v1, 8);
    element<&TheGame::sniperPoint>(gameHighPage + 0x3ff8) = call.reg(a0);
    fieldAt<&TheGame::sniperPointCount>(gameHighPage + 0x4020) = 8u;
    element<&TheGame::sniperPoint>(gameHighPage + 0x3ffc) = call.reg(a1);
    element<&TheGame::sniperPoint>(gameHighPage + 0x4000) = call.reg(a2);
    element<&TheGame::sniperPoint>(gameHighPage + 0x4004) = call.reg(a3);
    element<&TheGame::sniperPoint>(gameHighPage + 0x4008) = call.reg(t0);
    element<&TheGame::sniperPoint>(gameHighPage + 0x400c) = call.reg(t1);
    element<&TheGame::sniperPoint>(gameHighPage + 0x4010) = call.reg(t2);
    element<&TheGame::sniperPoint>(gameHighPage + 0x4014) = call.reg(t3);
    goto pick;
table6:
    {
        const uint32_t gameHighTable6 = theGame + 0x1b0000u;
        // type: gameHighTable6 TheGame 0x1b0000
        fieldAt<&TheGame::sniperPointCount>(gameHighTable6 + 0x4020) = 8u;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x3ff8) = 0x1cu;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x3ffc) = 0x36u;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x4004) = 0x34u;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x4008) = 0x35u;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x400c) = 0xbu;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x4010) = 0x33u;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x4014) = 0x2fu;
        element<&TheGame::sniperPoint>(gameHighTable6 + 0x4000) = 0;
        call.leave(v0, gameHighTable6);
        call.leave(v1, 8);
        call.leave(a0, 0x36);
        call.leave(a1, 0x34);
        call.leave(a2, 0x35);
        call.leave(a3, 0xb);
        call.leave(t0, 0x33);
        call.leave(t1, 0x2f);
        call.leave(t2, 0x1c);
    }
    goto pick;
table8:
    {
        const uint32_t gameHighTable8 = theGame + 0x1b0000u;
        // type: gameHighTable8 TheGame 0x1b0000
        fieldAt<&TheGame::sniperPointCount>(gameHighTable8 + 0x4020) = 8u;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x3ff8) = 0x1au;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x4000) = 0xau;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x4004) = 0x15u;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x4008) = 1u;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x400c) = 0x20u;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x4010) = 2u;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x4014) = 4u;
        element<&TheGame::sniperPoint>(gameHighTable8 + 0x3ffc) = 2u;
        call.leave(v0, gameHighTable8);
        call.leave(v1, 8);
        call.leave(a0, 0x1a);
        call.leave(a1, 0xa);
        call.leave(a2, 0x15);
        call.leave(a3, 1);
        call.leave(t0, 0x20);
        call.leave(t1, 4);
        call.leave(t2, 2);
    }
    goto pick;
table12:
    {
        const uint32_t gameHighTable12 = theGame + 0x1b0000u;
        // type: gameHighTable12 TheGame 0x1b0000
        fieldAt<&TheGame::sniperPointCount>(gameHighTable12 + 0x4020) = 8u;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x3ffc) = 0x1eu;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x4000) = 0xbu;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x4004) = 0xau;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x400c) = 6u;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x4010) = 0x27u;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x4014) = 0x16u;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x3ff8) = 0;
        element<&TheGame::sniperPoint>(gameHighTable12 + 0x4008) = 8u;
        call.leave(v1, 0x1e);
        call.leave(a0, 0xb);
        call.leave(a2, 6);
        call.leave(a3, 0x27);
        call.leave(t0, 0x16);
        call.leave(t1, 8);
    }
pick:
    {
        const uint32_t gameHighPick = theGame + 0x1b0000u;
        sniperPointCount = fieldAt<&TheGame::sniperPointCount>(gameHighPick + 0x4020);
        const uint64_t savedRa = as<TheGameGameSniperPointsInitFrame>(call.sp())->savedRa;
        call.leave(v0, 0x1b0000);
        call.leave(a1, sniperPointCount);
        gameHighBlock = gameHighPick;
        gameHighPickSaved = gameHighBlock;
        call.leave64(ra, savedRa);
    }
    if (wide(sniperPointCount) != 0)
    {
        if (call.callGuest(8, kMathfRand, kPicked, {argIn(a0, 0)})) return;
    picked:
        fieldAt<&TheGame::sniperPointIndex>(gameHighPickSaved + 0x4024) = call.reg(v0);
        call.leave64(ra, as<TheGameGameSniperPointsInitFrame>(call.sp())->savedRa);
    }
    call.leave64(s0, as<TheGameGameSniperPointsInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x135230, 0x1354dcu);
TMB_WAITS(0x135230);

// void TheGame::gamePickCruiseZone(Vehicle *v, int anyZone): picks the zone an AI car cruises to. Nothing for a car
// with +0x475 set, not in state 2 (+0x580), or without a path record (+0x2008) or with the record's +0x164 0, or
// with its AI record (+0x2004) already at a sniper point (+0x618). A record of kind 4 (+4) whose AI chance +0x408 is
// above mathfRandf(0, 1) first tries gameGetNewSniperPoint(this): the point goes to the path record's +0x20c, and
// unless it is -1 the AI record's +0x46c = 0 and +0x618 = 1, the path record's +0x210 = the signed byte +0x1d of
// the point's 32-byte entry in the table at this + 0x155290. Otherwise, from the zone list of the car's slot (the
// path record's +0xb4's +0x20b4; list number at this + 0x1b3fe0[slot], lists of 0x190 bytes at this + 0x15bbd8),
// the first (AI record's +0x4b4 * 2, kept in 2..8) entries are measured: a zone not taken (word this + 0x1b4040
// [zone] 0) and, unless anyZone, not the AI record's current one (+0x41c) gets its centre (attractGetCenterOfGroup(
// this + 0x155290, &centre at sp, zone)) and its mathfManhatDist to the car (+0x1d0): the nearest wins, starting
// from 10000; for kind 3 the farthest, starting from 0. With none, the first free of the list's first 8 zones, else
// mathfRand(0, 7)'s entry. The winner is taken by gameTakeCruiseZone(this, v, zone).
// s4 this, s3 the car, fp anyZone, s7 the slot, s6 slot * 4, s2 the zones to look at, s1 the entry, s0 the zone,
// s5 the best zone (-1 none), f20 the best distance.
TMB_ROUTINE(0x131db8, "gamePickCruiseZone__7TheGameP7Vehiclei", calls, none)
{
    uint32_t sniperChance;
    uint32_t sniperChance2;
    uint32_t state;
    uint32_t driver3;
    uint32_t targetPos;
    uint32_t drivingMode2;
    uint32_t ai4;
    uint32_t drivingMode3;
    uint32_t playerIndex2;
    uint32_t driver;
    uint32_t tailFlags;
    uint32_t gameHigh;
    uint32_t groupsAt;
    uint32_t cruiseZone;
    uint32_t cruiseZoneTaken;
    uint32_t cruiseZoneTaken2;
    uint64_t dead;
    uint32_t drivingMode;
    uint32_t playerCruiseGroup;
    uint32_t playerCruiseGroup2;
    uint32_t playerCruiseGroup3;
    uint32_t zonesToLook;
    uint32_t sniping;
    uint32_t tailFlags3;
    uint32_t groupListsAt;
    uint32_t groupListsBase;
    uint32_t underTwoZones;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetCenterOfGroup = 0x1097c8, kGameTakeCruiseZone = 0x132170, kGameGetNewSniperPoint = 0x1354f0, kMathfManhatDist = 0x1dbb28, kMathfRandf = 0x1dc1d0, kMathfRand = 0x1dc248, kChanceRolled = 0x131e78, kSniperPointPicked = 0x131e98, kCentreFound = 0x131fac, kMeasured = 0x131fb8, kRandomPicked = 0x132074, kZoneTaken = 0x1320bc, kZone = 0x131f40, kFreeFound = 0x131f20, kFreeZone = 0x132038
    };
    const RegVar zoneCursor{call, a0}; // a0, role 14
    const RegVar sniperPoint{call, v0}; // v0, role 9
    const RegVar moreZones{call, v0}; // v0, role 20
    const RegVar randomEntry{call, v0}; // v0, role 25
    const RegVar zoneCount{call, s2}; // s2, role 1,2,3
    const RegVar cruiseVehicle{call, s3}; // s3, role 1
    const RegVar thisGame{call, s4}; // s4, role 1
    const RegVar chosenZone{call, s5}; // s5, role 1,2,3,4
    const RegVar playerSlot{call, s7}; // s7, role 1
    const RegVar carDriver{call, a3}; // a3
    const RegVar entryIndex{call, s1}; // s1
    const RegVar slotByteOffset{call, s6}; // s6
    uint32_t slotWordOffset = slotByteOffset; // what s6 holds (a resume re-enters here)
    uint32_t entry = entryIndex; // what s1 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t playerIndex = call.reg(s7); // what s7 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &chanceRoll = f[0]; // f0, role 2
    uint32_t &zoneDistance = f[0]; // f0, role 5
    uint32_t &bestDistance = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kChanceRolled:
        goto chanceRolled;
    case kSniperPointPicked:
        goto sniperPointPicked;
    case kFreeFound:
        goto freeFound;
    case kZone:
        goto zone;
    case kCentreFound:
        goto centreFound;
    case kMeasured:
        goto measured;
    case kFreeZone:
        goto freeZone;
    case kRandomPicked:
        goto randomPicked;
    case kZoneTaken:
        goto zoneTaken;
    default:
        return;
    }
    call.open64(0xc0, {{fp, 0x90}, {s4, 0x50}, {s3, 0x40}, {ra, 0xa0}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        const uint64_t anyZone = call.reg64(a2);
        const uint64_t vehicle = call.reg64(a1);
        as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedF20 = f[20];
        dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(static_cast<uint32_t>(vehicle))->dead));
        const uint64_t gameSaved = call.reg64(a0);
        call.leave64(v0, dead);
        cruiseVehicle.setFull(vehicle);
        vehicleSaved = cruiseVehicle;
        thisGame.setFull(gameSaved);
        self = thisGame;
        call.leave64(fp, anyZone);
    }
    if (dead != 0)
        goto zoneTaken;
    state = as<Vehicle>(vehicleSaved)->state;
    call.leave(v1, state);
    call.leave(v0, 2);
    call.leave64(ra, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedRa);
    if (wide(state) != 2ull)
        goto notCruising;
    if (cruiseVehicle.full() == 0)
    {
        call.leave64(fp, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedFp);
        goto noRecord;
    }
    driver3 = as<Vehicle>(vehicleSaved)->driver;
    carDriver = driver3;
    if (wide(driver3) == 0)
    {
        call.leave64(fp, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedFp);
        goto noRecord;
    }
    targetPos = as<Driver>(carDriver)->targetPos;
    call.leave(v0, targetPos);
    if (wide(targetPos) == 0)
    {
        call.leave64(fp, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedFp);
        goto noRecord;
    }
    {
        const uint32_t ai = as<Vehicle>(vehicleSaved)->ai;
        sniping = as<AiRecord>(ai)->sniping;
        call.leave(v0, sniping);
        call.leave(a1, ai);
    }
    if (wide(sniping) != 0)
    {
        call.leave64(fp, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedFp);
        goto noRecord;
    }
    sniperChance = as<AiRecord>(call.reg(a1))->sniperChance;
    f[0] = sniperChance;
    f[12] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(sniperChance, 0u));
    if (bozo::fcond(ctx))
    {
        call.leave(v0, as<Driver>(carDriver)->targetVehicle);
    }
    else
    {
        drivingMode2 = as<Driver>(carDriver)->drivingMode;
        call.leave(v1, drivingMode2);
        call.leave(v0, 4);
        if (wide(drivingMode2) != 4ull)
        {
            call.leave(v0, as<Driver>(carDriver)->targetVehicle);
            goto pickZone;
        }
        call.leave(at, 0x3f800000); // 1.0f
        f[13] = 0x3f800000u;
         if (call.callGuest(8, kMathfRandf, kChanceRolled)) return;
    chanceRolled:
        ai4 = as<Vehicle>(vehicleSaved)->ai;
        call.leave(a1, ai4);
        sniperChance2 = as<AiRecord>(ai4)->sniperChance;
        f[1] = sniperChance2;
        bozo::fcompare(ctx, bozo::ps2f::lt(chanceRoll, sniperChance2));
        if (!bozo::fcond(ctx))
        {
            carDriver = as<Vehicle>(vehicleSaved)->driver;
        }
        else
        {
            if (call.callGuest(8, kGameGetNewSniperPoint, kSniperPointPicked, {argIn64(a0, thisGame.full())})) return;
        sniperPointPicked:
            {
                driver = as<Vehicle>(vehicleSaved)->driver;
                as<Driver>(driver)->goalPoint = sniperPoint;
                call.leave(v1, 0xffffffffu);
                carDriver = driver;
            }
            if (sniperPoint.full() != 0xffffffffffffffffull)
            {
                {
                    const uint32_t ai2 = as<Vehicle>(vehicleSaved)->ai;
                    as<AiRecord>(ai2)->sniperModeTime = 0;
                    const uint32_t attractSystem = self + 0x155290u;
                    const uint32_t attractPoint = fieldAt<&TheGame::attractPoints>(attractSystem);
                    // type: attractPoint AttractPoint
                    const uint32_t goalPoint = as<Driver>(driver)->goalPoint;
                    as<AiRecord>(ai2)->sniping = 1u;
                    const uint32_t pointOffset = goalPoint << 5;
                    const uint32_t attractPoint2 = attractPoint + pointOffset;
                    // type: attractPoint2 AttractPoint
                    const uint64_t group = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(attractPoint2)->group)));
                    as<Driver>(driver)->goalGroup = static_cast<uint32_t>(group);
                    call.leave(v0, pointOffset);
                    call.leave64(v1, group);
                    call.leave(a0, attractPoint2);
                    call.leave(a1, 1);
                    call.leave(a2, ai2);
                }
                goto zoneTaken;
            }
            call.leave(a1, as<Vehicle>(vehicleSaved)->ai);
        }
        call.leave(v0, as<Driver>(carDriver)->targetVehicle);
    }
pickZone:
    chosenZone = 0xffffffff;
    drivingMode3 = as<Driver>(carDriver)->drivingMode;
    call.leave(a0, drivingMode3);
    call.leave(v1, 3);
    bestDistance = 0x461c4000u; // 10000.0f
    playerIndex2 = as<Vehicle>(call.reg(v0))->playerIndex;
    playerSlot = playerIndex2;
    playerIndex = playerSlot;
    if (wide(drivingMode3) == 3ull)
    {
        bestDistance = 0;
    }
    {
        const uint32_t huntPriorityRank = as<AiRecord>(call.reg(a1))->huntPriorityRank;
        zonesToLook = huntPriorityRank << 1;
        underTwoZones = static_cast<int64_t>(wide(zonesToLook)) < 2;
        call.leave(v0, huntPriorityRank);
        zoneCount = zonesToLook;
    }
    {
        const bool c = wide(underTwoZones) == 0;
        call.leave(v1, static_cast<int64_t>(wide(zonesToLook)) < 9);
        if (c)
            goto clampZones;
    }
    zoneCount = 2;
    goto zones;
freeFound:
    chosenZone.setFull(call.reg64(s0));
    goto random;
clampZones:
    call.leave(v0, 8);
    if (call.reg64(v1) == 0)
        zoneCount.setFull(8ull);
zones:
    entryIndex = 0;
    entry = entryIndex;
    if (static_cast<int64_t>(zoneCount.full()) <= 0)
        goto chosen;
    slotByteOffset = playerIndex << 2;
    slotWordOffset = slotByteOffset;
    call.leave(a1, 0x1b0000);
zone:
    {
        gameHigh = self + call.reg(a1);
        // type: playerSlotBase TheGame 0x1b0000
        const uint32_t playerSlotBase = gameHigh + slotWordOffset;
        playerCruiseGroup = element<&TheGame::playerCruiseGroup>(playerSlotBase + 0x3fe0);
        groupListsAt = self + 0x15bbd8u;
        call.leave(v0, groupListsAt);
        call.leave(v1, playerCruiseGroup);
        call.leave(a0, playerSlotBase);
        call.leave(a1, gameHigh);
        call.leave(a2, 0x190);
    }
    // type: v0 AttractGroup 0x188
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, playerCruiseGroup, 0x190u));
    {
        const uint32_t groupEntryOffset = call.reg(a0) + entry;
        const uint32_t groupEntryAt = groupListsAt + groupEntryOffset;
        tailFlags = element<&AttractGroup::tailFlags>(groupEntryAt);
        const uint32_t zoneOffset = tailFlags << 2;
        const uint32_t zoneTakenBase = gameHigh + zoneOffset;
        cruiseZoneTaken = element<&TheGame::cruiseZoneTaken>(zoneTakenBase + 0x4040);
        call.leave(v0, cruiseZoneTaken);
        call.leave(v1, zoneOffset);
        call.leave(a1, zoneTakenBase);
        call.leave(s0, tailFlags);
    }
    if (wide(cruiseZoneTaken) != 0)
    {
        entryIndex = entry + 1;
        entry = entryIndex;
    }
    else
    {
        call.leave(a0, 0x150000);
        if (call.reg64(fp) == 0)
        {
            {
                const uint32_t ai3 = as<Vehicle>(vehicleSaved)->ai;
                cruiseZone = as<AiRecord>(ai3)->cruiseZone;
                call.leave(v0, ai3);
                call.leave(v1, cruiseZone);
            }
            if (wide(tailFlags) == wide(cruiseZone))
            {
                entryIndex = entry + 1;
                entry = entryIndex;
                goto nextZone;
            }
        }
        {
            const uint64_t center = call.reg64(sp);
            const uint64_t attractOffset = call.reg64(a0) | 0x5290ull;
            const uint64_t group2 = call.reg64(s0);
            const uint32_t attractSystemAt = self + static_cast<uint32_t>(attractOffset);
            if (call.callGuest(8, kAttractGetCenterOfGroup, kCentreFound, {argIn(a0, attractSystemAt), argIn64(a1, center), argIn64(a2, group2)})) return;
        }
    centreFound:
        if (call.callGuest(8, kMathfManhatDist, kMeasured, {argIn64(a0, call.reg64(sp)), argIn(a1, vehicleSaved + 0x1d0)})) return;
    measured:
        {
            const uint32_t driver2 = as<Vehicle>(vehicleSaved)->driver;
            drivingMode = as<Driver>(driver2)->drivingMode;
            call.leave(v0, drivingMode);
            call.leave(v1, driver2);
            call.leave(a0, 3);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(zoneDistance, bestDistance));
        if (wide(drivingMode) == 3ull)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(bestDistance, zoneDistance));
        }
        entryIndex = entry + 1;
        entry = entryIndex;
        if (bozo::fcond(ctx))
        {
            bestDistance = zoneDistance;
            chosenZone.setFull(call.reg64(s0));
        }
    }
nextZone:
    moreZones = static_cast<int64_t>(entryIndex.full()) < static_cast<int64_t>(zoneCount.full());
    call.leave(a1, 0x1b0000);
    if (moreZones.full() != 0)
    {
        if (call.checkpoint(32, kZone)) return;
        goto zone;
    }
chosen:
    call.leave(v0, 0xffffffff);
    call.move(a0, s4);
    if (chosenZone.full() != 0xffffffffffffffffull)
        goto take;
    {
        const uint32_t slotOffset = playerIndex << 2;
        const uint32_t gameHighFree = self + 0x1b0000u;
        const uint32_t zonesTakenAt = gameHighFree + 0x4040;
        const uint32_t slotBase = gameHighFree + slotOffset;
        playerCruiseGroup2 = element<&TheGame::playerCruiseGroup>(slotBase + 0x3fe0);
        groupListsBase = self + 0x15bbd8u;
        call.leave(v0, groupListsBase);
        call.leave(v1, slotBase);
        call.leave(a0, playerCruiseGroup2);
        call.leave(a1, 0x190);
        call.leave(a2, zonesTakenAt);
        entryIndex = 0;
        entry = entryIndex;
        slotByteOffset = slotOffset;
        slotWordOffset = slotByteOffset;
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, playerCruiseGroup2, 0x190u));
    zoneCursor = call.reg(a0) + groupListsBase;
    // type: a0 AttractGroup 0x188
    while (true)
    {
freeZone:
        {
            const uint32_t tailFlags2 = element<&AttractGroup::tailFlags>(zoneCursor);
            const uint32_t freeZoneOffset = tailFlags2 << 2;
            const uint32_t freeZoneTakenAt = call.reg(a2) + freeZoneOffset;
            cruiseZoneTaken2 = element<&TheGame::cruiseZoneTaken>(freeZoneTakenAt);
            const uint32_t nextEntry = entry + 1;
            call.leave(v0, freeZoneTakenAt);
            call.leave(v1, cruiseZoneTaken2);
            call.leave(s0, tailFlags2);
            entryIndex = nextEntry;
            entry = entryIndex;
        }
        if (wide(cruiseZoneTaken2) == 0)
        {
            if (call.checkpoint(32, kFreeFound)) return;
            goto freeFound;
        }
        call.leave(v0, static_cast<int64_t>(entryIndex.full()) < 8);
        call.leave(a0, zoneCursor + 1);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kFreeZone)) return;
    }
random:
    call.leave(s0, 0xffffffff);
    call.move(a0, s4);
    if (chosenZone.full() == 0xffffffffffffffffull)
    {
        if (call.callGuest(8, kMathfRand, kRandomPicked, {argIn(a0, 0), argIn(a1, 7)})) return;
    randomPicked:
        {
            const uint32_t cruiseGroupsAt = self + 0x1b3fe0u;
            // type: playerGroupAt TheGame 0x1b3fe0
            const uint32_t playerGroupAt = cruiseGroupsAt + slotWordOffset;
            groupsAt = self + 0x15bbd8u;
            playerCruiseGroup3 = element<&TheGame::playerCruiseGroup>(playerGroupAt);
            call.leave(v1, playerCruiseGroup3);
            call.leave(a0, playerGroupAt);
            call.leave(a1, groupsAt);
            call.leave(a2, 0x190);
        }
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, playerCruiseGroup3, 0x190u));
        {
            const uint32_t randomEntryOffset = randomEntry + call.reg(v1);
            const uint32_t randomEntryAt = groupsAt + randomEntryOffset;
            tailFlags3 = element<&AttractGroup::tailFlags>(randomEntryAt);
            const uint64_t selfReg = thisGame.full();
            call.leave(v0, randomEntryOffset);
            call.leave64(a0, selfReg);
            call.leave(a1, randomEntryAt);
            chosenZone = tailFlags3;
        }
        if (wide(tailFlags3) == call.reg64(s0))
            goto zoneTaken;
    }
take:
    if (call.callGuest(8, kGameTakeCruiseZone, kZoneTaken, {argIn64(a1, cruiseVehicle.full()), argIn64(a2, chosenZone.full())})) return;
zoneTaken:
    call.leave64(ra, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedRa);
notCruising:
    call.leave64(fp, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedFp);
noRecord:
    call.leave64(s7, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS7);
    slotByteOffset.setFull(as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS2);
    entryIndex.setFull(as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedS0);
    f[20] = as<TheGameGamePickCruiseZoneFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x131db8, 0x131e78u, 0x131e98u, 0x131f20u, 0x131f40u, 0x131facu, 0x131fb8u, 0x132038u, 0x132074u, 0x1320bcu);
TMB_WAITS(0x131db8);

// void TheGame::gameCheckNewAIToHuntPlayer(int player): may hand the hunt of `player` to a better placed AI car.
// Over the +0x1b3dc0 entries of the vehicle list at this + 0x1b28c0, skipping cars with +0x475 set: the car already
// hunting the player (path record +0x2008 of kind 5 (+4) whose owner +0xb4's slot +0x20b4 is player) is the hunter
// (s0, its distance +0x2074 in f5, 10000 without one); of the others whose AI record (+0x2004) has |+0x28| under
// 1.0472 (pi/3), the nearest by +0x20 (for kind 3 records with +0x45c under +0x60 the distance is raised to
// +0x20 + 20000 - +0x45c * 20000 / +0x60) is the candidate (s1, distance f3). A candidate replaces a hunter whose
// |+0x28| is over pi/2 or whose +0x20 is over 1000, when the candidate is under 1000 (or the hunter's +0x20 over
// 1000), the hunter's +0x24 not over pi/2 unless its +0x4c is under 3, the candidate under 3 times the hunter's
// +0x20, and the candidate's +0x214 zone differs from the player's (this + 0x1b3fe0[player]) with that zone's
// route entry (this + 0x155298 table, +0x140 bit 0, +0xb0) unusable or the hunter over 500 away; a candidate always
// replaces no hunter. Near (under 1000) with a hunter, mathfRandf(0, 1) above the candidate's +0x3f4 and, for a
// kind 3 record, +0x60 / 2 under +0x45c: driverSetDrivingMode(record, 3), its +0x4c, +0x45c, +0x5f4 = 0, and no
// change. A change: this + 0x1b3fb4[player] = the candidate's +0x20b4, driverSetDrivingMode(its record, 5), its AI
// record's +0x48 = 0, +0x5f4 = 0, +0x54 = the car's +0x3f4 * the record's +0x5c; the old hunter gets
// driverSetDrivingMode(record, 4), +0x4c = 0, +0x5f4 = 0.
// s3 this, s4 player, s0 the hunter, s1 the candidate, s2 "change hunter", a3 the list, a2 the count down, f3 the
// candidate's distance, f5 the hunter's, f4 20000, f6 pi/3, f20 0.
TMB_ROUTINE(0x132e50, "gameCheckNewAIToHuntPlayer__7TheGamei", calls, none)
{
    uint32_t c10000;
    uint32_t targetYawFromTarget;
    uint32_t targetDistance;
    uint32_t halfPi;
    uint32_t targetYawFromTarget2;
    uint32_t targetDistance2;
    uint32_t targetDistance3;
    uint32_t otherDamageTaken;
    uint32_t targetDistance4;
    uint32_t huntChance;
    uint32_t cruisePointTime2;
    uint32_t modeClock2;
    uint32_t modeClockFloat2;
    uint32_t modeClockFloat;
    uint32_t cruisePointTime;
    uint32_t drivingMode3;
    uint32_t ai;
    uint32_t ai2;
    uint32_t ai3;
    uint32_t ai4;
    uint32_t ai5;
    uint32_t ai6;
    uint32_t driver;
    uint32_t aiCarCount;
    uint32_t currentGroup;
    uint64_t dead;
    uint32_t drivingMode;
    uint32_t drivingMode2;
    uint64_t pathNextGroup;
    uint32_t playerCruiseGroup;
    uint32_t playerIndex;
    uint64_t isRouteUnusable;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDriverSetDrivingMode = 0x128520, kMathfRandf = 0x1dc1d0, kChanceRolled = 0x13314c, kCandidateCruising = 0x1331a8, kCandidateHunting = 0x1331e4, kHunterReleased = 0x133210, kListEntry = 0x132eb8
    };
    const RegVar hunterAi{call, v0}; // v0, role 6
    const RegVar candidateAi{call, v1}; // v1, role 4
    const RegVar listedCar{call, a1}; // a1, role 1
    const RegVar huntedGroup{call, a1}; // a1, role 2
    const RegVar vehicleSlot{call, a3}; // a3, role 1
    const RegVar switchHunter{call, s2}; // s2, role 1,2,3,4,5,6
    const RegVar thisGame{call, s3}; // s3, role 1
    const RegVar huntedPlayer{call, s4}; // s4, role 1
    const RegVar hunterCar{call, s0}; // s0
    const RegVar candidateCar{call, s1}; // s1
    uint32_t playerSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t vehicle = candidateCar; // what s1 holds (a resume re-enters here)
    uint32_t hunter = hunterCar; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absYawFromTarget = f[0]; // f0, role 1,4
    uint32_t &aiTargetYaw = f[0]; // f0, role 8
    uint32_t &huntRoll = f[0]; // f0, role 13
    uint32_t &candidateDistance = f[3]; // f3
    uint32_t &distancePenalty = f[4]; // f4
    uint32_t &hunterDistance = f[5]; // f5
    switch (call.from)
    {
    case 0:
        break;
    case kListEntry:
        goto listEntry;
    case kChanceRolled:
        goto chanceRolled;
    case kCandidateCruising:
        goto candidateCruising;
    case kCandidateHunting:
        goto candidateHunting;
    case kHunterReleased:
        goto hunterReleased;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x30}, {s4, 0x40}, {s1, 0x10}, {s0, 0}, {ra, 0x50}, {s2, 0x20}});
    {
        const uint64_t gameArg = call.reg64(a0);
        const uint32_t aiCountBase = static_cast<uint32_t>(gameArg) + 0x1b0000u;
        const uint64_t player = call.reg64(a1);
        as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedF20 = f[20];
        c10000 = 0x461c4000u; // 10000.0f
        hunterDistance = c10000;
        aiCarCount = fieldAt<&TheGame::aiCarCount>(aiCountBase + 0x3dc0);
        candidateDistance = c10000;
        call.leave(v0, aiCountBase);
        call.leave(v1, aiCarCount);
        hunterCar = 0;
        hunter = hunterCar;
        candidateCar = 0;
        vehicle = candidateCar;
        thisGame.setFull(gameArg);
        self = thisGame;
        huntedPlayer.setFull(player);
        playerSaved = huntedPlayer;
    }
    if (static_cast<int64_t>(wide(aiCarCount)) <= 0)
        goto chosen;
    {
        f[6] = 0x3f860a92u; // 1.0472f
        distancePenalty = 0x469c4000u; // 20000.0f
        const uint32_t vehicleListAt = self + 0x1b28c0u;
        const uint64_t carsLeft = call.reg64(v1);
        call.leave64(a2, carsLeft);
        vehicleSlot = vehicleListAt;
        call.leave(t0, 3);
        call.leave(t1, 5);
    }
listEntry:
    {
        const uint32_t groupRouteRows = element<&TheGame::groupRouteRows>(vehicleSlot);
        dead = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(groupRouteRows)->dead));
        call.leave64(v0, dead);
        listedCar = groupRouteRows;
    }
    if (dead != 0)
    {
        call.leave(a2, call.reg(a2) - 0x1);
        goto next;
    }
    {
        driver = as<Vehicle>(listedCar)->driver;
        drivingMode = as<Driver>(driver)->drivingMode;
        call.leave(v0, drivingMode);
        call.leave(a0, driver);
    }
    if (wide(drivingMode) != call.reg64(t1))
    {
        call.leave(v1, as<Vehicle>(listedCar)->ai);
    }
    else
    {
        {
            const uint32_t targetVehicle = as<Driver>(driver)->targetVehicle;
            playerIndex = as<Vehicle>(targetVehicle)->playerIndex;
            call.leave(v0, targetVehicle);
            call.leave(v1, playerIndex);
        }
        if (wide(playerIndex) != huntedPlayer.full())
        {
            candidateAi = as<Vehicle>(listedCar)->ai;
            goto candidate;
        }
        call.move(s0, a1);
        hunter = hunterCar;
        hunterDistance = as<Vehicle>(listedCar)->huntDistance;
        goto nextCounted;
    }
candidate:
    targetYawFromTarget = as<AiRecord>(candidateAi)->targetYawFromTarget;
    absYawFromTarget = targetYawFromTarget & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(absYawFromTarget, f[6]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a2, call.reg(a2) - 0x1);
        goto next;
    }
    targetDistance = as<AiRecord>(candidateAi)->targetDistance;
    f[1] = targetDistance;
    bozo::fcompare(ctx, bozo::ps2f::lt(targetDistance, candidateDistance));
    if (!bozo::fcond(ctx))
    {
        call.leave(a2, call.reg(a2) - 0x1);
        goto next;
    }
    drivingMode3 = as<Driver>(call.reg(a0))->drivingMode;
    call.leave(v0, drivingMode3);
    if (wide(drivingMode3) == call.reg64(t0))
    {
        {
            const uint32_t modeClock = as<AiRecord>(candidateAi)->modeClock;
            modeClockFloat = bozo::ps2f::fromInt(modeClock);
            cruisePointTime = as<AiRecord>(candidateAi)->cruisePointTime;
            bozo::fcompare(ctx, bozo::ps2f::lt(modeClockFloat, cruisePointTime));
            f[0] = modeClockFloat;
            f[2] = cruisePointTime;
        }
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t scaledPenalty = bozo::fmul(ctx, modeClockFloat, distancePenalty);
                const uint32_t distPlusPenalty = bozo::fadd(ctx, f[1], distancePenalty);
                const uint32_t penaltyEarned = bozo::fdiv(ctx, scaledPenalty, cruisePointTime);
                const uint32_t raisedDistance = bozo::fsub(ctx, distPlusPenalty, penaltyEarned);
                f[0] = penaltyEarned;
                f[1] = raisedDistance;
            }
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], candidateDistance));
    }
    if (!bozo::fcond(ctx))
    {
        call.leave(a2, call.reg(a2) - 0x1);
        goto next;
    }
    call.move(s1, a1);
    vehicle = candidateCar;
    candidateDistance = f[1];
nextCounted:
    call.leave(a2, call.reg(a2) - 0x1);
next:
    call.leave(a3, vehicleSlot + 4);
    if (call.reg64(a2) != 0)
    {
        if (call.checkpoint(32, kListEntry)) return;
        goto listEntry;
    }
chosen:
    call.leave64(ra, as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedRa);
    if (candidateCar.full() == 0)
        goto noCandidate;
    switchHunter = 0;
    if (hunterCar.full() != 0)
    {
        ai = as<Vehicle>(hunter)->ai;
        hunterAi = ai;
        halfPi = 0x3fc90fdbu; // 1.5708f
        f[2] = halfPi;
        targetYawFromTarget2 = as<AiRecord>(ai)->targetYawFromTarget;
        absYawFromTarget = targetYawFromTarget2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, absYawFromTarget));
        if (!bozo::fcond(ctx))
        {
            targetDistance2 = as<AiRecord>(ai)->targetDistance;
            f[1] = targetDistance2;
            call.leave(at, 0x447a0000); // 1000.0f
            f[0] = 0x447a0000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(0x447a0000u, targetDistance2));
            if (!bozo::fcond(ctx))
                goto decided;
        }
        call.leave(at, 0x447a0000); // 1000.0f
        f[1] = 0x447a0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(candidateDistance, 0x447a0000u));
        if (bozo::fcond(ctx))
        {
            f[0] = as<AiRecord>(hunterAi)->targetYaw;
        }
        else
        {
            targetDistance3 = as<AiRecord>(hunterAi)->targetDistance;
            f[0] = targetDistance3;
            bozo::fcompare(ctx, bozo::ps2f::lt(0x447a0000u, targetDistance3));
            if (!bozo::fcond(ctx))
                goto decided;
            aiTargetYaw = as<AiRecord>(hunterAi)->targetYaw;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], aiTargetYaw));
        call.leave(v1, 1);
        if (bozo::fcond(ctx))
        {
            otherDamageTaken = as<AiRecord>(hunterAi)->otherDamageTaken;
            f[1] = otherDamageTaken;
            call.leave(at, 0x40400000); // 3.0f
            f[0] = 0x40400000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(otherDamageTaken, 0x40400000u));
            if (bozo::fcond(ctx))
            {
                call.leave(v1, 0);
            }
        }
        if (call.reg64(v1) == 0)
            goto decided;
        targetDistance4 = as<AiRecord>(hunterAi)->targetDistance;
        call.leave(at, 0x40400000); // 3.0f
        {
            const uint32_t tripleHunterDist = bozo::fmul(ctx, targetDistance4, 0x40400000u);
            bozo::fcompare(ctx, bozo::ps2f::lt(candidateDistance, tripleHunterDist));
            f[0] = tripleHunterDist;
            f[1] = 0x40400000u;
        }
        call.leave(v0, 0x1b0000);
        if (!bozo::fcond(ctx))
            goto decided;
        {
            const uint32_t driver2 = as<Vehicle>(vehicle)->driver;
            const uint64_t cruiseGroupOffset = call.reg64(v0) | 0x3fe0ull;
            const uint32_t playerSlotOffset = playerSaved << 2;
            const uint32_t cruiseGroupTable = self + static_cast<uint32_t>(cruiseGroupOffset);
            currentGroup = as<Driver>(driver2)->currentGroup;
            const uint32_t playerCruiseGroupAt = cruiseGroupTable + playerSlotOffset;
            playerCruiseGroup = element<&TheGame::playerCruiseGroup>(playerCruiseGroupAt);
            call.leave(v0, 0x150000);
            call.leave(v1, playerSlotOffset);
            call.leave(a0, currentGroup);
            huntedGroup = playerCruiseGroup;
        }
        if (wide(currentGroup) != wide(playerCruiseGroup))
        {
            {
                const uint32_t groupOffset = currentGroup << 2;
                const uint32_t groupTable = self + 0x155298u;
                // type: attractGroup TheGame 0x155298
                const uint32_t attractGroup = groupTable + groupOffset;
                const uint32_t attractGroup2 = element<&TheGame::groupRouteRows>(attractGroup);
                // type: attractGroup2 AttractGroup
                const uint32_t groupEntryAt = attractGroup2 + playerCruiseGroup;
                const uint32_t groupRouteUnusable = fieldAt<&TheGame::groupRouteUnusable>(groupEntryAt + 0x140);
                isRouteUnusable = wide(groupRouteUnusable) & 0x1ull;
                call.leave64(v0, isRouteUnusable);
                call.leave(v1, attractGroup2);
                call.leave(a0, groupEntryAt);
                call.leave(a2, groupTable);
            }
            if (isRouteUnusable != 0)
            {
                switchHunter = 1;
                goto decided;
            }
            {
                const uint32_t pathEntryAt = call.reg(v1) + huntedGroup;
                pathNextGroup = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractGroup::pathNextGroup>(pathEntryAt + 0xb0))));
                call.leave64(v0, pathNextGroup);
                call.leave(v1, 0xffffffffu);
            }
            if (pathNextGroup == 0xffffffffffffffffull)
            {
                switchHunter = 1;
                goto decided;
            }
            call.leave(at, 0x43fa0000); // 500.0f
            f[0] = 0x43fa0000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(0x43fa0000u, hunterDistance));
            call.leave(v0, call.reg(v0) << 2);
            if (!bozo::fcond(ctx))
                goto decided;
            {
                const uint32_t groupRowAt = call.reg(a2) + call.reg(v0);
                const uint32_t attractGroup3 = element<&TheGame::groupRouteRows>(groupRowAt);
                // type: attractGroup3 AttractGroup
                const uint32_t pathEntryAt2 = attractGroup3 + huntedGroup;
                const uint64_t pathNextGroup2 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractGroup::pathNextGroup>(pathEntryAt2 + 0xb0))));
                const uint64_t notNextGroup = ~(0 | pathNextGroup2);
                const uint32_t shouldChange = notNextGroup < 0x1ull;
                call.leave64(v0, notNextGroup);
                call.leave(v1, pathEntryAt2);
                switchHunter = shouldChange;
            }
            goto decided;
        }
    }
    switchHunter = 1;
decided:
    call.leave64(ra, as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedRa);
    if (switchHunter.full() == 0)
        goto noCandidate;
    if (candidateCar.full() != 0)
    {
        if (hunterCar.full() == 0)
            goto changeHunter;
        ai2 = as<Vehicle>(vehicle)->ai;
        call.leave(v0, ai2);
        if (wide(ai2) == 0)
            goto changeHunter;
        call.leave(at, 0x447a0000); // 1000.0f
        f[0] = 0x447a0000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(hunterDistance, 0x447a0000u));
        if (!bozo::fcond(ctx))
            goto changeHunter;
        f[20] = 0;
        call.leave(at, 0x3f800000); // 1.0f
        f[13] = 0x3f800000u;
        f[12] = 0u;
        if (call.callGuest(8, kMathfRandf, kChanceRolled)) return;
    chanceRolled:
        ai3 = as<Vehicle>(vehicle)->ai;
        call.leave(a1, ai3);
        huntChance = as<AiRecord>(ai3)->huntChance;
        f[1] = huntChance;
        bozo::fcompare(ctx, bozo::ps2f::lt(huntChance, huntRoll));
        call.leave(v1, 3);
        if (!bozo::fcond(ctx))
            goto changeHunter;
        {
            const uint32_t driver3 = as<Vehicle>(vehicle)->driver;
            drivingMode2 = as<Driver>(driver3)->drivingMode;
            call.leave(v0, drivingMode2);
            call.leave(a0, driver3);
        }
        if (wide(drivingMode2) != call.reg64(v1))
        {
            call.leave(a1, 3);
        }
        else
        {
            // type: a1 AiRecord
            cruisePointTime2 = as<AiRecord>(call.reg(a1))->cruisePointTime;
            modeClock2 = as<AiRecord>(call.reg(a1))->modeClock;
            modeClockFloat2 = bozo::ps2f::fromInt(modeClock2);
            f[2] = modeClockFloat2;
            call.leave(at, 0x3f000000); // 0.5f
            {
                const uint32_t halfCruiseTime = bozo::fmul(ctx, cruisePointTime2, 0x3f000000u);
                bozo::fcompare(ctx, bozo::ps2f::lt(halfCruiseTime, modeClockFloat2));
                f[0] = halfCruiseTime;
                f[1] = 0x3f000000u;
            }
            call.leave(a1, 3);
            if (!bozo::fcond(ctx))
                goto changeHunter;
        }
        switchHunter = 0;
        if (call.callGuest(8, kDriverSetDrivingMode, kCandidateCruising)) return;
    candidateCruising:
        ai4 = as<Vehicle>(vehicle)->ai;
        // type: v0 AiRecord
        as<AiRecord>(ai4)->otherDamageTaken = f[20];
        as<AiRecord>(ai4)->modeClock = 0;
        as<AiRecord>(ai4)->lookingForPickups = 0;
    }
changeHunter:
    call.leave(v0, 0x1b0000);
    if (switchHunter.full() != 0)
    {
        {
            const uint32_t playerSlotOffset2 = playerSaved << 2;
            const uint32_t playerIndex2 = as<Vehicle>(vehicle)->playerIndex;
            const uint32_t hunterSlotTable = self + 0x1b3fb4u;
            const uint32_t driver4 = as<Vehicle>(vehicle)->driver;
            const uint32_t hunterSlotAt = hunterSlotTable + playerSlotOffset2;
            fieldAt<&TheGame::player0HunterSlot>(hunterSlotAt) = playerIndex2;
            call.leave(v0, hunterSlotAt);
            call.leave(v1, playerSlotOffset2);
            if (call.callGuest(8, kDriverSetDrivingMode, kCandidateHunting, {argIn(a0, driver4), argIn(a1, 5), argIn(a2, playerIndex2)})) return;
        }
    candidateHunting:
        ai5 = as<Vehicle>(vehicle)->ai;
        call.leave(v0, ai5);
        {
            as<AiRecord>(ai5)->huntDamageTaken = 0;
            const uint32_t damageToleranceFraction = as<AiRecord>(ai5)->damageToleranceFraction;
            const uint32_t health = as<Vehicle>(vehicle)->health;
            as<AiRecord>(ai5)->lookingForPickups = 0;
            const uint32_t newDamageTolerance = bozo::fmul(ctx, health, damageToleranceFraction);
            as<AiRecord>(ai5)->damageTolerance = newDamageTolerance;
            f[0] = newDamageTolerance;
            f[1] = damageToleranceFraction;
        }
        if (hunterCar.full() == 0)
            goto done;
        if (call.callGuest(8, kDriverSetDrivingMode, kHunterReleased, {argIn(a0, as<Vehicle>(hunter)->driver), argIn(a1, 4)})) return;
    hunterReleased:
        ai6 = as<Vehicle>(hunter)->ai;
        call.leave(v0, ai6);
        as<AiRecord>(ai6)->otherDamageTaken = 0;
        as<AiRecord>(ai6)->lookingForPickups = 0;
    }
done:
    call.leave64(ra, as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedRa);
noCandidate:
    call.leave64(s4, as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedS2);
    candidateCar.setFull(as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedS1);
    hunterCar.setFull(as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedS0);
    f[20] = as<TheGameGameCheckNewAIToHuntPlayerFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x132e50, 0x132eb8u, 0x13314cu, 0x1331a8u, 0x1331e4u, 0x133210u);
TMB_WAITS(0x132e50);

// void TheGame::gameOpenCityCorridor(int corridorId): opens one of the city's passages, by id 0x17a3..0x17a6 (others
// do nothing), as gameOpenAsylum does: the gate record (the game + 0x155290, then + 0xe80, 0xee0, 0xf00 or 0xf60)
// gets +0x1e = 4 (byte) and +0x16 (halfword) = 0x62 (0x17a3, 0x17a4) or 0x66, and path nodes (the game + 0x15ba50,
// 0x190 bytes each, links as halfwords at +0x20 + 2i, kinds as bytes at +0xb0 + i) are relinked: 0x17a3: node 27,
// links 6..10 = 0x61 and 40..43 = 0x16, kind 10; and when the gate's kind 6 (+0xb6) is 0x1d, the gate's own links
// 6..10 and 40..43 = 0x1e, kind 0x1b. 0x17a4: node 28, links 6..11 and 40..43 = 0x64, kind 10 (of 8, 9 and 11 those
// of kind 11 left as they are). 0x17a5: node 28, links 6..11 = 0x65, kind 11 (of 6, 7 and 10 those of kind 10 left),
// and unless its kind 40 is 10, links 40..43 = 0x65, kind 11. 0x17a6: node 29, links 6..11 and 40..43 = 0x68, kind
// 11. a1 id, a2 the nodes, a0 the gate, v1 the link index, the other temporaries the link/kind addresses and values.
// Leaf; each relink loop has its checkpoint, and the early return when the gate / node kind does not match too.
TMB_ROUTINE(0x1346c0, "gameOpenCityCorridor__7TheGamei", calls, none)
{
    uint64_t pathNextGroup;
    uint32_t moreLinks4;
    uint32_t isLink6or7;
    uint32_t moreLinks5;
    uint32_t isLink8or9;
    uint32_t moreLinks6;
    uint32_t moreLinks7;
    uint32_t moreLinks8;
    uint32_t moreLinks;
    uint32_t moreLinks2;
    uint64_t gateKind6;
    uint32_t moreLinks3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29
    };
    enum : uint32_t
    {
        kNode27Link = 0x134750, kNode27Link40 = 0x134788, kNoRelink = 0x1346f8, kGateLink = 0x1347d8, kGateLink40 = 0x134810, kNode28Link = 0x134870, kNode28Link40 = 0x1348d0, kNode28Link11 = 0x134930, kNode28Link40Kind11 = 0x1349a0, kNode29Link = 0x1349f8, kNode29Link40 = 0x134a30
    };
    const RegVar linkIndex{call, v1}; // v1, role 2,4,7,9,11,14,16,20,22,24
    const RegVar pathPointCursor{call, a0}; // a0, role 6,8,10,12,14,17
    const RegVar corridorId{call, a1}; // a1, role 0
    const RegVar pathPointSlot{call, a1}; // a1, role 1,3,5,14
    const RegVar nextGroupSlot{call, a1}; // a1, role 8,11
    const RegVar pathNodeTable{call, a2}; // a2, role 1
    const RegVar gateGroup{call, a3}; // a3, role 3
    const RegVar node28Group{call, a3}; // a3, role 8
    switch (call.from)
    {
    case 0:
        break;
    case kNoRelink:
        goto noRelink;
    case kNode27Link:
        goto node27Link;
    case kNode27Link40:
        goto node27Link40;
    case kGateLink:
        goto gateLink;
    case kGateLink40:
        goto gateLink40;
    case kNode28Link:
        goto node28Link;
    case kNode28Link40:
        goto node28Link40;
    case kNode28Link11:
        goto node28Link11;
    case kNode28Link40Kind11:
        goto node28Link40Kind11;
    case kNode29Link:
        goto node29Link;
    case kNode29Link40:
        goto node29Link40;
    default:
        return;
    }
    {
        const uint32_t game = sdata->game;
        const uint32_t pathNodes = game + 0x15ba50u;
        const uint32_t gateTable = game + 0x155290u;
        call.leave(v0, 0x17a4);
        call.leave64(v1, 0x155290ull);
        call.leave(a0, gateTable);
        pathNodeTable = pathNodes;
    }
    // type: a0 AttractSystem
    if (corridorId.full() == 0x17a4ull)
        goto corridor17a4;
    call.leave(v0, static_cast<int64_t>(corridorId.full()) < 6053);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x17a3);
        if (c)
            goto above17a4;
    }
    call.leave(a0, call.reg(a0) + 0xe80);
    // type: a0 AttractPoint
    if (corridorId.full() == call.reg64(v0))
        goto corridor17a3;
noRelink:
    return;
above17a4:
    {
        const bool c = corridorId.full() == 0x17a5ull;
        call.leave(v0, 0x17a6);
        if (c)
            goto corridor17a5;
    }
    call.leave(a0, call.reg(a0) + 0xf60);
    // type: a0 AttractPoint
    if (corridorId.full() == call.reg64(v0))
        goto corridor17a6;
    return;
corridor17a3:
    // type: a2 AttractSystem 0x67c0
    // type: a0 AttractPoint
    // type: a0 AttractSystem 0xe80
    {
        as<AttractSystem>(call.reg(a0) - 0xe80)->points[97].linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
        as<AttractSystem>(call.reg(a0) - 0xe80)->points[97].links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x62u));
        const uint32_t node27Kinds = pathNodeTable + 0x2ae0;
        const uint32_t node27Link6At = pathNodeTable + 0x2a5c;
        const uint32_t node27Links = pathNodeTable + 0x2a50;
        const uint32_t attractGroup = pathNodeTable + 0x2bc0;
        // type: attractGroup AttractGroup
        linkIndex = 6;
        call.leave(a0, attractGroup);
        pathPointSlot = node27Link6At;
        call.leave(a2, 0xa);
        call.leave(a3, node27Links);
        call.leave(t0, node27Kinds);
        call.leave(t1, node27Kinds);
        call.leave(t2, 0x61);
    }
    while (true)
    {
node27Link:
        {
            const uint32_t kindAt = call.reg(t1) + linkIndex;
            as<AttractGroup>(pathPointSlot - 0x2c)->pathPoint[6] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t2)));
            const uint32_t nextLinkIndex = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
            const uint32_t nextLinkAt = pathPointSlot + 2;
            moreLinks = static_cast<int64_t>(wide(nextLinkIndex)) < 11;
            call.leave(v0, moreLinks);
            call.leave(v1, nextLinkIndex);
            call.leave(a1, nextLinkAt);
        }
        if (wide(moreLinks) == 0)
            break;
        if (call.checkpoint(32, kNode27Link)) return;
    }
    call.move(a2, t0);
    pathPointSlot = call.reg(a3) + 0x50;
    linkIndex = 0x28;
    call.leave(t0, 0x16);
    call.leave(a3, 0xa);
    while (true)
    {
node27Link40:
        {
            const uint32_t kindAt2 = call.reg(a2) + linkIndex;
            as<AttractGroup>(pathPointSlot - 0x70)->pathPoint[40] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t0)));
            const uint32_t nextLinkIndex2 = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt2) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a3)));
            const uint32_t nextLinkAt2 = pathPointSlot + 2;
            moreLinks2 = static_cast<int64_t>(wide(nextLinkIndex2)) < 44;
            call.leave(v0, moreLinks2);
            call.leave(v1, nextLinkIndex2);
            call.leave(a1, nextLinkAt2);
        }
        if (wide(moreLinks2) == 0)
            break;
        if (call.checkpoint(32, kNode27Link40)) return;
    }
    {
        const uint64_t attractGroup3 = call.reg64(a0);
        // type: attractGroup3 AttractGroup
        gateKind6 = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractSystem>(static_cast<uint32_t>(attractGroup3) - 0x9380)->groups[28].pathNextGroup[6])));
        const uint32_t gateKinds = static_cast<uint32_t>(attractGroup3) + 0xb0;
        call.leave64(v0, gateKind6);
        call.leave(v1, 0x1d);
        gateGroup.setFull(attractGroup3);
        call.leave(t0, gateKinds);
    }
    if (gateKind6 != 0x1dull)
    {
        if (call.checkpoint(32, kNoRelink)) return;
        goto noRelink;
    }
    pathPointSlot = gateGroup + 0x2c;
    call.move(a0, t0);
    linkIndex = 6;
    call.leave(a3, gateGroup + 0x20);
    call.leave(t1, 0x1e);
    call.leave(a2, 0x1b);
    while (true)
    {
gateLink:
        {
            const uint32_t kindAt3 = call.reg(a0) + linkIndex;
            as<AttractGroup>(pathPointSlot - 0x2c)->pathPoint[6] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
            const uint32_t nextLinkIndex3 = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt3) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
            const uint32_t nextLinkAt3 = pathPointSlot + 2;
            moreLinks3 = static_cast<int64_t>(wide(nextLinkIndex3)) < 11;
            call.leave(v0, moreLinks3);
            call.leave(v1, nextLinkIndex3);
            call.leave(a1, nextLinkAt3);
        }
        if (wide(moreLinks3) == 0)
            break;
        if (call.checkpoint(32, kGateLink)) return;
    }
    pathPointCursor = call.reg(a3) + 0x50;
    call.move(a1, t0);
    linkIndex = 0x28;
    call.leave(a3, 0x1e);
    call.leave(a2, 0x1b);
    while (true)
    {
gateLink40:
        {
            const uint32_t kindAt4 = call.reg(a1) + linkIndex;
            as<AttractGroup>(pathPointCursor - 0x70)->pathPoint[40] = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a3)));
            const uint32_t nextLinkIndex4 = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt4) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
            const uint32_t nextLinkAt4 = pathPointCursor + 2;
            moreLinks4 = static_cast<int64_t>(wide(nextLinkIndex4)) < 44;
            call.leave(v0, moreLinks4);
            call.leave(v1, nextLinkIndex4);
            call.leave(a0, nextLinkAt4);
        }
        if (wide(moreLinks4) == 0)
            break;
        if (call.checkpoint(32, kGateLink40)) return;
    }
    return;
corridor17a4:
    {
        const uint32_t attractPoint = call.reg(a0) + 0xee0;
        // type: attractPoint AttractPoint
        as<AttractPoint>(attractPoint)->linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
        as<AttractPoint>(attractPoint)->links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x62u));
        const uint32_t node28Kind6At = call.reg(a2) + 0x2c76;
        const uint32_t node28Links = call.reg(a2) + 0x2be0;
        const uint32_t node28Kinds = call.reg(a2) + 0x2c70;
        const uint32_t node28Link6At = call.reg(a2) + 0x2bec;
        linkIndex = 6;
        pathPointCursor = node28Link6At;
        nextGroupSlot = node28Kind6At;
        call.leave(a3, node28Links);
        call.leave(t0, node28Kinds);
        call.leave(t1, 0x64);
        call.leave(t2, 0xb);
        call.leave(t3, 0xa);
    }
    // type: a0 AttractGroup 0x2c
node28Link:
    {
        const uint32_t linkFrom6 = linkIndex - 0x6;
        isLink6or7 = wide(linkFrom6) < 0x2ull;
        call.leave(v0, isLink6or7);
    }
    if (wide(isLink6or7) != 0)
    {
        element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
    }
    else
    {
        call.leave(a2, 0xa);
        if (linkIndex.full() != 0xaull)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractGroup::pathNextGroup>(nextGroupSlot)))));
            goto checkKind11;
        }
        element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
    }
    element<&AttractGroup::pathNextGroup>(nextGroupSlot) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(t3)));
    goto nextLink;
checkKind11:
    if (call.reg64(v0) == call.reg64(t2))
    {
        call.leave(v1, linkIndex + 1);
        goto nextLinkKept;
    }
    element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
    element<&AttractGroup::pathNextGroup>(nextGroupSlot) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
nextLink:
    call.leave(v1, call.reg(v1) + 1);
nextLinkKept:
    call.leave(a0, pathPointCursor + 2);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 12);
    call.leave(a1, nextGroupSlot + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode28Link)) return;
        goto node28Link;
    }
    pathPointCursor = call.reg(a3) + 0x50;
    call.move(a1, t0);
    linkIndex = 0x28;
    call.leave(a3, 0x64);
    call.leave(a2, 0xa);
    while (true)
    {
node28Link40:
        {
            const uint32_t kindAt5 = call.reg(a1) + linkIndex;
            element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a3)));
            const uint32_t nextLinkIndex5 = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt5) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
            const uint32_t nextLinkAt5 = pathPointCursor + 2;
            moreLinks5 = static_cast<int64_t>(wide(nextLinkIndex5)) < 44;
            call.leave(v0, moreLinks5);
            call.leave(v1, nextLinkIndex5);
            call.leave(a0, nextLinkAt5);
        }
        if (wide(moreLinks5) == 0)
            break;
        if (call.checkpoint(32, kNode28Link40)) return;
    }
    return;
corridor17a5:
    {
        const uint32_t attractPoint2 = call.reg(a0) + 0xf00;
        // type: attractPoint2 AttractPoint
        as<AttractPoint>(attractPoint2)->linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
        as<AttractPoint>(attractPoint2)->links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x66u));
        const uint32_t node28Kind6At2 = call.reg(a2) + 0x2c76;
        const uint32_t attractGroup2 = call.reg(a2) + 0x2bc0;
        // type: attractGroup2 AttractGroup
        const uint32_t node28Kinds2 = call.reg(a2) + 0x2c70;
        const uint32_t node28Link6At2 = call.reg(a2) + 0x2bec;
        linkIndex = 6;
        pathPointCursor = node28Link6At2;
        nextGroupSlot = node28Kind6At2;
        node28Group = attractGroup2;
        call.leave(t0, node28Kinds2);
        call.leave(t1, 0x65);
        call.leave(t2, 0xa);
        call.leave(t3, 0xb);
    }
    // type: a0 AttractGroup 0x2c
node28Link11:
    {
        const uint32_t linkFrom8 = linkIndex - 0x8;
        isLink8or9 = wide(linkFrom8) < 0x2ull;
        call.leave(v0, isLink8or9);
    }
    if (wide(isLink8or9) != 0)
    {
        element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
    }
    else
    {
        call.leave(a2, 0xb);
        if (linkIndex.full() != 0xbull)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(element<&AttractGroup::pathNextGroup>(nextGroupSlot)))));
            goto checkKind10;
        }
        element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
    }
    element<&AttractGroup::pathNextGroup>(nextGroupSlot) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(t3)));
    goto nextLink11;
checkKind10:
    if (call.reg64(v0) == call.reg64(t2))
    {
        call.leave(v1, linkIndex + 1);
        goto nextLink11Kept;
    }
    element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
    element<&AttractGroup::pathNextGroup>(nextGroupSlot) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
nextLink11:
    call.leave(v1, call.reg(v1) + 1);
nextLink11Kept:
    call.leave(a0, pathPointCursor + 2);
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 12);
    call.leave(a1, nextGroupSlot + 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNode28Link11)) return;
        goto node28Link11;
    }
    pathNextGroup = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractGroup>(node28Group)->pathNextGroup[40])));
    call.leave64(v1, pathNextGroup);
    call.leave(v0, 0xa);
    pathPointCursor = node28Group + 0x70;
    if (pathNextGroup == 0xaull)
    {
        if (call.checkpoint(32, kNoRelink)) return;
        goto noRelink;
    }
    call.move(a1, t0);
    linkIndex = 0x28;
    call.leave(a3, 0x65);
    call.leave(a2, 0xb);
    while (true)
    {
node28Link40Kind11:
        {
            const uint32_t kindAt6 = call.reg(a1) + linkIndex;
            element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a3)));
            const uint32_t nextLinkIndex6 = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt6) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
            const uint32_t nextLinkAt6 = pathPointCursor + 2;
            moreLinks6 = static_cast<int64_t>(wide(nextLinkIndex6)) < 44;
            call.leave(v0, moreLinks6);
            call.leave(v1, nextLinkIndex6);
            call.leave(a0, nextLinkAt6);
        }
        if (wide(moreLinks6) == 0)
            break;
        if (call.checkpoint(32, kNode28Link40Kind11)) return;
    }
    return;
corridor17a6:
    // type: a0 AttractPoint
    // type: a0 AttractSystem 0xf60
    {
        as<AttractSystem>(call.reg(a0) - 0xf60)->points[104].linkCount = std::bit_cast<int8_t>(static_cast<uint8_t>(4u));
        const uint32_t node29Kinds = call.reg(a2) + 0x2e00;
        as<AttractSystem>(call.reg(a0) - 0xf60)->points[104].links[3] = std::bit_cast<int16_t>(static_cast<uint16_t>(0x66u));
        const uint32_t node29Link6At = call.reg(a2) + 0x2d7c;
        const uint32_t node29Links = call.reg(a2) + 0x2d70;
        linkIndex = 6;
        call.leave(a0, node29Kinds);
        pathPointSlot = node29Link6At;
        call.leave(a2, 0xb);
        call.leave(a3, node29Links);
        call.leave(t0, node29Kinds);
        call.leave(t1, 0x68);
    }
    while (true)
    {
node29Link:
        {
            const uint32_t kindAt7 = call.reg(a0) + linkIndex;
            element<&AttractGroup::pathPoint>(pathPointSlot) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(t1)));
            const uint32_t nextLinkIndex7 = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt7) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
            const uint32_t nextLinkAt7 = pathPointSlot + 2;
            moreLinks7 = static_cast<int64_t>(wide(nextLinkIndex7)) < 12;
            call.leave(v0, moreLinks7);
            call.leave(v1, nextLinkIndex7);
            call.leave(a1, nextLinkAt7);
        }
        if (wide(moreLinks7) == 0)
            break;
        if (call.checkpoint(32, kNode29Link)) return;
    }
    pathPointCursor = call.reg(a3) + 0x50;
    call.move(a1, t0);
    linkIndex = 0x28;
    call.leave(a3, 0x68);
    call.leave(a2, 0xb);
    while (true)
    {
node29Link40:
        {
            const uint32_t kindAt8 = call.reg(a1) + linkIndex;
            element<&AttractGroup::pathPoint>(pathPointCursor) = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(a3)));
            const uint32_t nextLinkIndex8 = linkIndex + 1;
            element<&AttractGroup::pathNextGroup>(kindAt8) = std::bit_cast<int8_t>(static_cast<uint8_t>(call.reg(a2)));
            const uint32_t nextLinkAt8 = pathPointCursor + 2;
            moreLinks8 = static_cast<int64_t>(wide(nextLinkIndex8)) < 44;
            call.leave(v0, moreLinks8);
            call.leave(v1, nextLinkIndex8);
            call.leave(a0, nextLinkAt8);
        }
        if (wide(moreLinks8) == 0)
            break;
        if (call.checkpoint(32, kNode29Link40)) return;
    }
    return;
}
TMB_RESUMES(0x1346c0, 0x1346f8u, 0x134750u, 0x134788u, 0x1347d8u, 0x134810u, 0x134870u, 0x1348d0u, 0x134930u, 0x1349a0u, 0x1349f8u, 0x134a30u);

// void TheGame::gameGetStartPoint(Vehicle *v, int point): places a vehicle at its start. Except in mode 0x15
// (+0x1b3db0), the start point (+0x2100) is `point` unless that is -1; else, for a car in state 1 (+0x580) with a
// slot (+0x20b4), outside mode 3 and with a player (+0x1b28b0), attractGetClosestStartPoint(this + 0x155290, the
// player's +0x1d0), otherwise attractGetStartPoint(this + 0x155290). With a point (>= 0) and point -1 asked,
// gameCheckStartPoint(this, &v->+0x2100, 0); the car's position (+0x1d0) = the point's (32-byte entry of the table at
// this + 0x155290); a path (mathfRand(0, entry +0x1e - 1), or with a point given transitionPath, reset to 0 when
// not below entry +0x1e - 1) picks the halfword at entry +0x10 + 2 * path, whose entry's position minus the car's
// (sp) gives the heading +0x68 of the model (+0x2018, its +0x60/+0x64 = 0) by atan2f(dx, dz) (dz 0.01 when 0);
// mathfRotMatrixRPH(model + 0x20, model + 0x60); vehicleSetToPosition(v, position, heading); +0x2104 = 0. A point
// out of range (not below this + 0x1554d8) is reset to 0. Without a point the position is (0, 0, 200), +0x2100 =
// -1, +0x2104 = 0. Then collisInitFirstFrame(v). All modes: +0x260 and +0x270 = the position, +0x268 raised by 2
// and 3, playerPos too; +0x2c4, +0x2d4 = 0; +0x1f0, +0x1e0, +0x220 zeroed; the model's matrix (+0x20) into +0xd0,
// +0x50, +0x90; +0x190 unit; +0x280 = (0, 1, 0); in state 2 driverGetNewPointInFrontOfVehicle(+0x2008, v) and
// aiLoseBeads(v); the model's +0x10 = the position and +0x20 = +0xd0; hdReparentCsGrid(model). With +0x20bc set,
// this + 0x1504d4[+0x20c0] = 1 and hierSetCameraVehiclePos(position, +0x20c0, 1).
// s4 this, s0 v, s3 point, s5 -1, s1 the start point's entry (later v + 0xd0), s2/s6 v + 0x1d0, f20 0.
TMB_ROUTINE(0x133ed8, "gameGetStartPoint__7TheGameP7Vehiclei", calls, none)
{
    uint32_t directionY;
    uint32_t directionY2;
    uint32_t testPositionZ;
    uint32_t testPositionZ2;
    uint32_t testPositionZ3;
    uint32_t testPositionZ4;
    uint32_t speed;
    uint32_t state;
    uint32_t playerIndex;
    uint32_t playerVehicles;
    uint32_t startPoint;
    uint32_t startPoint2;
    uint32_t state2;
    uint32_t hasCamera;
    uint32_t level;
    uint32_t isPathOutOfRange;
    uint32_t isPointInRange;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiLoseBeads = 0x1040e8, kAttractGetStartPoint = 0x109430, kAttractGetClosestStartPoint = 0x109518, kCollisInitFirstFrame = 0x115b48, kDriverGetNewPointInFrontOfVehicle = 0x127e38, kGameCheckStartPoint = 0x1342a0, kVehicleSetToPosition = 0x1a3c68, kHdReparentCsGrid = 0x1c89e8, kHierSetCameraVehiclePos = 0x1d5028, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfUnitMatrix = 0x1db098, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kMathfRand = 0x1dc248, kAtan2f = 0x213ca0, kClosestPicked = 0x133f68, kPointPicked = 0x133f80, kPointChecked = 0x133fa8, kPlaced = 0x133fd8, kPathPicked = 0x133ff0, kDirectionFound = 0x134078, kHeadingFound = 0x1340a8, kModelTurned = 0x1340bc, kPositioned = 0x1340d0, kDefaultPosition = 0x1340f4, kCollisionReady = 0x134108, kCopied260 = 0x134120, kCopied270 = 0x134144, kCopiedPlayerPos = 0x134168, kCleared1f0 = 0x134188, kCleared1e0 = 0x13419c, kCopiedMatrixD0 = 0x1341ac, kCopiedMatrix50 = 0x1341b8, kCopiedMatrix90 = 0x1341c4, kCleared220 = 0x1341d8, kUnit190 = 0x1341e0, kUp280 = 0x1341f8, kPointAhead = 0x134214, kBeadsLost = 0x13421c, kModelPlaced = 0x13422c, kModelTurnedToMatrix = 0x13423c, kReparented = 0x134244, kDone = 0x134274
    };
    const RegVar noStartPoint{call, s5}; // s5, role 1
    const RegVar startVehicle{call, s0}; // s0, role 1
    const RegVar startAttract{call, s1}; // s1, role 1
    const RegVar vehicleMatrixAt{call, s1}; // s1, role 2
    const RegVar startPos{call, s2}; // s2, role 1
    const RegVar positionSource{call, s2}; // s2, role 2,3
    const RegVar pointIndex{call, s3}; // s3, role 1
    const RegVar thisGame{call, s4}; // s4, role 1
    uint32_t pointSaved = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &headingYaw = f[0]; // f0, role 9
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kClosestPicked:
        goto closestPicked;
    case kPointPicked:
        goto pointPicked;
    case kPointChecked:
        goto pointChecked;
    case kPlaced:
        goto placed;
    case kPathPicked:
        goto pathPicked;
    case kDirectionFound:
        goto directionFound;
    case kHeadingFound:
        goto headingFound;
    case kModelTurned:
        goto modelTurned;
    case kPositioned:
        goto positioned;
    case kDefaultPosition:
        goto defaultPosition;
    case kCollisionReady:
        goto collisionReady;
    case kCopied260:
        goto copied260;
    case kCopied270:
        goto copied270;
    case kCopiedPlayerPos:
        goto copiedPlayerPos;
    case kCleared1f0:
        goto cleared1f0;
    case kCleared1e0:
        goto cleared1e0;
    case kCopiedMatrixD0:
        goto copiedMatrixD0;
    case kCopiedMatrix50:
        goto copiedMatrix50;
    case kCopiedMatrix90:
        goto copiedMatrix90;
    case kCleared220:
        goto cleared220;
    case kUnit190:
        goto unit190;
    case kUp280:
        goto up280;
    case kPointAhead:
        goto pointAhead;
    case kBeadsLost:
        goto beadsLost;
    case kModelPlaced:
        goto modelPlaced;
    case kModelTurnedToMatrix:
        goto modelTurnedToMatrix;
    case kReparented:
        goto reparented;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x50}, {s3, 0x40}, {s0, 0x10}, {ra, 0x80}, {s6, 0x70}, {s5, 0x60}, {s2, 0x30}, {s1, 0x20}});
    {
        const uint64_t gameArg = call.reg64(a0);
        const uint32_t levelBase = static_cast<uint32_t>(gameArg) + 0x1b0000u;
        const uint64_t vehicleArg = call.reg64(a1);
        as<TheGameGameGetStartPointFrame>(call.sp())->savedF20 = f[20];
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        const uint64_t point = call.reg64(a2);
        call.leave(v0, 0x15);
        call.leave(a0, level);
        call.leave(a3, levelBase);
        startVehicle.setFull(vehicleArg);
        vehicle = startVehicle;
        pointIndex.setFull(point);
        pointSaved = pointIndex;
        thisGame.setFull(gameArg);
        self = thisGame;
    }
    if (wide(level) == 0x15ull)
        goto keepPosition;
    call.leave(v0, 0xffffffff);
    if (pointIndex.full() != 0xffffffffffffffffull)
    {
        as<Vehicle>(vehicle)->startPoint = pointSaved;
        goto havePoint;
    }
    state = as<Vehicle>(vehicle)->state;
    call.leave(v1, state);
    call.leave(v0, 1);
    if (wide(state) != 1ull)
    {
        call.leave(a0, 0x150000);
        goto anyPointBase;
    }
    playerIndex = as<Vehicle>(vehicle)->playerIndex;
    {
        const bool c = wide(playerIndex) == 0;
        call.leave(v0, 3);
        if (c)
            goto anyPoint;
    }
    {
        const bool c = call.reg64(a0) == call.reg64(v0);
        call.leave(a0, 0x150000);
        if (c)
            goto anyPointBase;
    }
    playerVehicles = element<&TheGame::playerVehicles>(call.reg(a3) + 0x28b0);
    {
        const bool c = wide(playerVehicles) == 0;
        call.leave(a1, playerVehicles + 0x1d0);
        if (c)
            goto anyPointBase;
    }
    {
        const uint64_t attractOffset = call.reg64(a0) | 0x5290ull;
        const uint32_t attractSystem = self + static_cast<uint32_t>(attractOffset);
        if (call.callGuest(8, kAttractGetClosestStartPoint, kClosestPicked, {argIn(a0, attractSystem)})) return;
    }
closestPicked:
    as<Vehicle>(vehicle)->startPoint = call.reg(v0);
    goto havePoint;
anyPoint:
    call.leave(a0, 0x150000);
anyPointBase:
    {
        const uint64_t attractOffset2 = call.reg64(a0) | 0x5290ull;
        const uint32_t attractSystem2 = self + static_cast<uint32_t>(attractOffset2);
        if (call.callGuest(8, kAttractGetStartPoint, kPointPicked, {argIn(a0, attractSystem2)})) return;
    }
pointPicked:
    as<Vehicle>(vehicle)->startPoint = call.reg(v0);
havePoint:
    startPoint = as<Vehicle>(vehicle)->startPoint;
    call.leave(a1, startPoint);
    noStartPoint = 0xffffffff;
    if (static_cast<int64_t>(wide(startPoint)) < 0)
        goto noPoint;
    call.leave(v0, 0x150000);
    if (pointIndex.full() == noStartPoint.full())
    {
        if (call.callGuest(8, kGameCheckStartPoint, kPointChecked, {argIn64(a0, thisGame.full()), argIn(a1, vehicle + 0x2100), argIn(a2, 0)})) return;
    pointChecked:
        call.leave(a1, as<Vehicle>(vehicle)->startPoint);
        call.leave(v0, 0x150000);
    }
    {
        const uint32_t pointOffset = call.reg(a1) << 5;
        const uint64_t attractOffset3 = call.reg64(v0) | 0x5290ull;
        const uint32_t destination2 = vehicle + 0x1d0;
        const uint32_t attractSystem3 = self + static_cast<uint32_t>(attractOffset3);
        const uint32_t attractPoints = fieldAt<&TheGame::attractPoints>(attractSystem3);
        const uint32_t attractPoint = attractPoints + pointOffset;
        // type: attractPoint AttractPoint
        call.leave(v0, attractSystem3);
        call.leave(v1, attractPoints);
        call.leave(a0, destination2);
        call.leave(a1, attractPoint);
        startAttract = attractPoint;
        startPos = destination2;
        call.leave(s6, destination2);
    }
    if (call.callGuest(8, kMathfCopyVector, kPlaced)) return;
placed:
    if (pointIndex.full() != noStartPoint.full())
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(startAttract)->linkCount))));
    }
    else
    {
        {
            const uint64_t linkCount = static_cast<uint64_t>(static_cast<int8_t>(std::bit_cast<uint8_t>(as<AttractPoint>(startAttract)->linkCount)));
            const uint32_t high = static_cast<uint32_t>(linkCount) - 0x1;
            if (call.callGuest(8, kMathfRand, kPathPicked, {argIn(a0, 0), argIn(a1, high)})) return;
        }
    pathPicked:
        call.move(a1, v0);
        goto checkRange;
    }
    {
        const uint32_t transitionPath = sdata->transitionPath;
        const uint32_t lastPath = call.reg(v0) - 0x1;
        isPathOutOfRange = static_cast<int64_t>(wide(lastPath)) < static_cast<int64_t>(wide(transitionPath));
        call.leave(v0, isPathOutOfRange);
        call.leave(v1, transitionPath);
        call.leave(a1, transitionPath);
    }
    if (wide(isPathOutOfRange) != 0)
    {
        sdata->transitionPath = 0;
        call.leave(v1, 0);
        call.move(a1, v1);
    }
checkRange:
    startPoint2 = as<Vehicle>(vehicle)->startPoint;
    call.leave(a0, startPoint2);
    call.leave(v0, 0x150000);
    if (static_cast<int64_t>(wide(startPoint2)) >= 0)
    {
        {
            const uint32_t numPointsBase = self + 0x150000u;
            const uint32_t attractNumPoints = fieldAt<&TheGame::attractNumPoints>(numPointsBase + 0x54d8);
            isPointInRange = static_cast<int64_t>(wide(startPoint2)) < static_cast<int64_t>(wide(attractNumPoints));
            call.leave(v0, numPointsBase);
        }
        {
            const bool c = wide(isPointInRange) != 0;
            call.leave(v1, call.reg(a1) << 1);
            if (c)
                goto heading;
        }
    }
    as<Vehicle>(vehicle)->startPoint = 0;
    call.leave(v1, call.reg(a1) << 1);
heading:
    // type: s1 AttractPoint
    {
        const uint32_t linkAt = startAttract + call.reg(v1);
        const uint64_t links = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(element<&AttractPoint::links>(linkAt + 0x10))));
        const uint32_t attractSystem4 = self + 0x155290u;
        const uint32_t attractPoints2 = fieldAt<&TheGame::attractPoints>(attractSystem4);
        const uint64_t rhs = call.reg64(s6);
        const uint32_t cs = as<Vehicle>(vehicle)->cs;
        const uint32_t linkOffset = static_cast<uint32_t>(links) << 5;
        const uint32_t lhs = attractPoints2 + linkOffset;
        const uint64_t wayOut = call.reg64(sp);
        // type: cs HierCsPool
        as<HierCsPool>(cs)->roll = 0;
        // type: cs HierCsPool
        as<HierCsPool>(cs)->pitch = 0;
        call.leave(v0, cs);
        call.leave(v1, attractPoints2);
        if (call.callGuest(8, kMathfSubVector, kDirectionFound, {argIn64(a0, wayOut), argIn(a1, lhs), argIn64(a2, rhs)})) return;
    }
directionFound:
    directionY = as<TheGameGameGetStartPointFrame>(call.sp())->directionY;
    f[1] = directionY;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(directionY, 0u));
    f[12] = as<TheGameGameGetStartPointFrame>(call.sp())->directionX;
    if (bozo::fcond(ctx))
    {
        directionY2 = 0x3c23d70au; // 0.01f
        f[0] = directionY2;
        as<TheGameGameGetStartPointFrame>(call.sp())->directionY = directionY2;
        f[12] = as<TheGameGameGetStartPointFrame>(call.sp())->directionX;
    }
    f[13] = as<TheGameGameGetStartPointFrame>(call.sp())->directionY;
    if (call.callGuest(8, kAtan2f, kHeadingFound)) return;
headingFound:
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicle)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->yaw = headingYaw;
        const uint32_t rotationAt = hierCsPool + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = hierCsPool + offsetof(HierCsPool, matrixRow0);
        if (call.callGuest(8, kMathfRotMatrixRPH, kModelTurned, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
    }
modelTurned:
    {
        const uint32_t cs2 = as<Vehicle>(vehicle)->cs;
        const uint64_t vehicle2 = startVehicle.full();
        const uint64_t pos = startPos.full();
        // type: cs2 HierCsPool
        f[12] = as<HierCsPool>(cs2)->yaw;
        call.leave(v0, cs2);
        if (call.callGuest(8, kVehicleSetToPosition, kPositioned, {argIn64(a0, vehicle2), argIn64(a1, pos)})) return;
    }
positioned:
    as<Vehicle>(vehicle)->fieldsSinceSpawn = 0;
    goto initCollision;
noPoint:
    {
        f[12] = 0;
        const uint32_t vector2 = vehicle + 0x1d0;
        f[14] = 0x43480000u;
        f[13] = 0u;
        call.leave(at, 0x43480000);
        call.leave(a0, vector2);
        positionSource = vector2;
    }
    if (call.callGuest(8, kMathfSetFVector, kDefaultPosition)) return;
defaultPosition:
    call.leave(v0, 0xffffffff);
    as<Vehicle>(vehicle)->startPoint = 0xffffffffu;
    as<Vehicle>(vehicle)->fieldsSinceSpawn = 0;
initCollision:
    if (call.callGuest(8, kCollisInitFirstFrame, kCollisionReady, {argIn64(a0, startVehicle.full())})) return;
collisionReady:
    call.leave(a0, vehicle + 0x260);
    goto copyPosition;
keepPosition:
    positionSource = vehicle + 0x1d0;
    call.leave(a0, vehicle + 0x260);
copyPosition:
    if (call.callGuest(8, kMathfCopyVector, kCopied260, {argIn64(a1, positionSource.full())})) return;
copied260:
    {
        const uint32_t matrixD0At = vehicle + 0xd0;
        testPositionZ = as<Vehicle>(vehicle)->testPositionZ;
        const uint32_t destination = vehicle + 0x270;
        f[1] = 0x40000000u;
        const uint64_t source = positionSource.full();
        testPositionZ2 = bozo::fadd(ctx, testPositionZ, 0x40000000u);
        f[0] = testPositionZ2;
        as<Vehicle>(vehicle)->testPositionZ = testPositionZ2;
        call.leave(at, 0x40000000);
        call.leave(a0, destination);
        call.leave64(a1, source);
        vehicleMatrixAt = matrixD0At;
    }
    if (call.callGuest(8, kMathfCopyVector, kCopied270)) return;
copied270:
    {
        testPositionZ3 = as<Vehicle>(vehicle)->testPositionZ;
        f[1] = 0x40400000u;
        // playerPos;
        const uint64_t source2 = positionSource.full();
        testPositionZ4 = bozo::fadd(ctx, testPositionZ3, 0x40400000u);
        f[0] = testPositionZ4;
        as<Vehicle>(vehicle)->testPositionZ = testPositionZ4;
        call.leave(at, 0x40400000);
        if (call.callGuest(8, kMathfCopyVector, kCopiedPlayerPos, {argIn(a0, sym::playerPos.address), argIn64(a1, source2)})) return;
    }
copiedPlayerPos:
    as<Vehicle>(vehicle)->speed = 0;
    call.leave(a0, vehicle + 0x1f0);
    as<Vehicle>(vehicle)->absSpeed = 0;
    speed = as<Vehicle>(vehicle)->speed;
    zero = speed;
    f[12] = speed;
    f[13] = speed;
    f[14] = speed;
    if (call.callGuest(8, kMathfSetFVector, kCleared1f0)) return;
cleared1f0:
    call.leave(a0, vehicle + 0x1e0);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kCleared1e0)) return;
cleared1e0:
    {
        const uint32_t cs3 = as<Vehicle>(vehicle)->cs;
        const uint64_t destination3 = vehicleMatrixAt.full();
        const uint32_t cs3Plus32 = cs3 + 0x20;
        if (call.callGuest(8, kMathfCopyMatrix, kCopiedMatrixD0, {argIn64(a0, destination3), argIn(a1, cs3Plus32)})) return;
    }
copiedMatrixD0:
    if (call.callGuest(8, kMathfCopyMatrix, kCopiedMatrix50, {argIn(a0, vehicle + 0x50), argIn64(a1, vehicleMatrixAt.full())})) return;
copiedMatrix50:
    if (call.callGuest(8, kMathfCopyMatrix, kCopiedMatrix90, {argIn(a0, vehicle + 0x90), argIn64(a1, vehicleMatrixAt.full())})) return;
copiedMatrix90:
    call.leave(a0, vehicle + 0x220);
    f[12] = zero;
    f[13] = zero;
    f[14] = zero;
    if (call.callGuest(8, kMathfSetFVector, kCleared220)) return;
cleared220:
    if (call.callGuest(8, kMathfUnitMatrix, kUnit190, {argIn(a0, vehicle + 0x190)})) return;
unit190:
    {
        f[12] = zero;
        f[13] = 0x3f800000u;
        const uint32_t vector = vehicle + 0x280;
        f[14] = f[12];
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kMathfSetFVector, kUp280, {argIn(a0, vector)})) return;
    }
up280:
    state2 = as<Vehicle>(vehicle)->state;
    call.leave(v1, state2);
    call.leave(v0, 2);
    if (wide(state2) != 2ull)
    {
        call.leave(a0, as<Vehicle>(vehicle)->cs);
    }
    else
    {
        if (call.callGuest(8, kDriverGetNewPointInFrontOfVehicle, kPointAhead, {argIn(a0, as<Vehicle>(vehicle)->driver), argIn64(a1, startVehicle.full())})) return;
    pointAhead:
        if (call.callGuest(8, kAiLoseBeads, kBeadsLost, {argIn64(a0, startVehicle.full())})) return;
    beadsLost:
        call.leave(a0, as<Vehicle>(vehicle)->cs);
    }
    if (call.callGuest(8, kMathfCopyVector, kModelPlaced, {argIn64(a1, positionSource.full()), argIn(a0, call.reg(a0) + 0x10)})) return;
modelPlaced:
    {
        const uint32_t cs4 = as<Vehicle>(vehicle)->cs;
        const uint64_t source3 = vehicleMatrixAt.full();
        const uint32_t cs4Plus32 = cs4 + 0x20;
        if (call.callGuest(8, kMathfCopyMatrix, kModelTurnedToMatrix, {argIn(a0, cs4Plus32), argIn64(a1, source3)})) return;
    }
modelTurnedToMatrix:
    if (call.callGuest(8, kHdReparentCsGrid, kReparented, {argIn(a0, as<Vehicle>(vehicle)->cs)})) return;
reparented:
    hasCamera = as<Vehicle>(vehicle)->hasCamera;
    {
        const bool c = wide(hasCamera) == 0;
        call.leave(v0, 0x150000);
        if (!c)
        {
            {
                const uint32_t viewIndex = as<Vehicle>(vehicle)->viewIndex;
                const uint32_t cameraResetTable = self + 0x1504d4u;
                const uint32_t viewOffset = viewIndex << 2;
                const uint32_t cameraResetAt = cameraResetTable + viewOffset;
                const uint64_t position = positionSource.full();
                element<&Camera::reset>(cameraResetAt) = 1u;
                call.leave(v0, cameraResetAt);
                call.leave(v1, viewOffset);
                if (call.callGuest(8, kHierSetCameraVehiclePos, kDone, {argIn64(a0, position), argIn(a1, viewIndex), argIn(a2, 1)})) return;
            }
        }
    }
done:
    call.leave64(ra, as<TheGameGameGetStartPointFrame>(call.sp())->savedRa);
    call.leave64(s6, as<TheGameGameGetStartPointFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameGameGetStartPointFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TheGameGameGetStartPointFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameGameGetStartPointFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameGameGetStartPointFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TheGameGameGetStartPointFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGameGetStartPointFrame>(call.sp())->savedS0);
    f[20] = as<TheGameGameGetStartPointFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x133ed8, 0x133f68u, 0x133f80u, 0x133fa8u, 0x133fd8u, 0x133ff0u, 0x134078u, 0x1340a8u, 0x1340bcu, 0x1340d0u, 0x1340f4u, 0x134108u, 0x134120u, 0x134144u, 0x134168u, 0x134188u, 0x13419cu, 0x1341acu, 0x1341b8u, 0x1341c4u, 0x1341d8u, 0x1341e0u, 0x1341f8u, 0x134214u, 0x13421cu, 0x13422cu, 0x13423cu, 0x134244u, 0x134274u);
TMB_WAITS(0x133ed8);

// void TheGame::gameInitFirstFrame(void): the game's first-frame set-up. With +0x1ae650 0, gameAttractModeInit. Each
// of the +0x1b3dc4 entries of the vehicle list (+0x1b28c0) gets its index in +0x1b3d88[i] and its AI record's
// (+0x2004) +0x4b4. Outside mode 0x14 (+0x1b3db0), gameInitAIToCruiseZones; +0x1b3dcc = +0x1b3dc0. The players'
// (+0x1b3db8 of them, +0x1b28b0 list) matrices (+0xd0) and positions (+0x1d0) are saved at sp + 0x40 * i and sp +
// 0x100 + 0x10 * i around forceRead(0x2353e0) and initAmbientSound(this + 0x1b2a50), and put back unless
// commandLineLevelSelected or mode 0x15. +0x1b4164 = 0; each vehicle (+0x1b3db4, 0x2d00 apart) gets +0x260 = its
// +0x1d0, +0x50 = its +0xd0 and collisInitFirstFrame. Each player i: setCameraPOV(this + 0x14c0d0, i, 2) and
// inputStartLgSpringEffect(the vehicle's +0x2000's +0x7b4). Outside mode 1, with +0x1ae650 1 or 4,
// RestorePlayerState(this). With 2+ players and both player 0 and 1 present, each is turned toward the other: the
// model's (+0x2018) heading +0x68 = atan2f(dx, dz) (dz 0.01 when 0) + mathfRandf(-pi/4, pi/4), then
// mathfRotMatrixRPH(vehicle + 0xd0, model + 0x60). In mode 2 with 2+ players, todDisable. s4 this, s2 the index,
// s0/s1/s3/s5 the list / record pointers of each loop, s5 first 0x230000, s1 the difference at sp + 0x140, f21 0, f22
// -pi/4, f20 pi/4.
TMB_ROUTINE(0x130578, "gameInitFirstFrame__7TheGame", calls, none)
{
    uint32_t toPlayer1Y;
    uint32_t toPlayer1Y2;
    uint32_t quarterPi;
    uint32_t yaw;
    uint32_t yaw2;
    uint32_t toPlayer1Y3;
    uint32_t toPlayer1Y4;
    uint32_t yaw3;
    uint32_t yaw4;
    uint32_t commandLineLevelSelected;
    uint32_t playerVehicles12;
    uint32_t playerVehicles13;
    uint32_t levelBase4;
    uint32_t playerCountBase;
    uint32_t aiListCount;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t level;
    uint32_t level2;
    uint32_t level3;
    uint32_t level4;
    uint32_t playerCount3;
    uint32_t levelBase;
    uint32_t morePlayers2;
    uint32_t moreVehicles;
    uint32_t morePlayers3;
    uint32_t isSinglePlayer;
    uint32_t isSinglePlayer2;
    uint32_t moreAiCars;
    uint32_t morePlayers;
    uint32_t vehicleCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kCollisInitFirstFrame = 0x115b48, kGameInitAIToCruiseZones = 0x131c10, kGameAttractModeInit = 0x134448, kRestorePlayerState = 0x134ef8, kInitAmbientSound = 0x182f48, kInputStartLgSpringEffect = 0x1d9538, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfRandf = 0x1dc1d0, kForceRead = 0x1eceb0, kTodDisable = 0x1f8438, kAtan2f = 0x213ca0, kAttractReady = 0x1305c8, kCruiseZonesReady = 0x130648, kMatrixSaved = 0x13068c, kPositionSaved = 0x1306a4, kRead = 0x1306bc, kAmbientReady = 0x1306cc, kMatrixRestored = 0x130724, kPositionRestored = 0x13073c, kCopied260 = 0x130784, kCopied50 = 0x130794, kCollisionReady = 0x1307a4, kPovSet = 0x1307f8, kSpringStarted = 0x13080c, kStateRestored = 0x130858, kToPlayer1 = 0x130898, kHeading0 = 0x1308c8, kJitter0 = 0x1308e4, kTurned0 = 0x13090c, kToPlayer0 = 0x130924, kHeading1 = 0x13094c, kJitter1 = 0x130964, kTurned1 = 0x13098c, kDone = 0x1309bc, kListIndex = 0x1305e8, kSavePlayer = 0x130668, kRestorePlayer = 0x130700, kVehicle = 0x130778, kPlayerView = 0x1307e8
    };
    const RegVar playerTotal{call, v0}; // v0, role 9,19
    const RegVar levelBlock{call, s0}; // s0, role 1
    const RegVar playerSlotAt{call, s0}; // s0, role 2,3
    const RegVar lastPosCursor{call, s0}; // s0, role 4,5
    const RegVar playerListCursor{call, s0}; // s0, role 6,7
    const RegVar playerCountBlock{call, s0}; // s0, role 8
    const RegVar highOffset{call, s1}; // s1, role 1,3,4,6
    const RegVar gameHighBlock{call, s1}; // s1, role 2,5
    const RegVar posCursor{call, s1}; // s1, role 7,8
    const RegVar cameraBlockOffset{call, s1}; // s1, role 9
    const RegVar toPlayer1At{call, s1}; // s1, role 10
    const RegVar savedPositions{call, s3}; // s3, role 1,2
    const RegVar vehicleCursor{call, s3}; // s3, role 3,4
    const RegVar highBlock{call, s3}; // s3, role 5
    const RegVar thisGame{call, s4}; // s4, role 1
    const RegVar vuPage{call, s5}; // s5, role 1,2
    const RegVar countBlock{call, s5}; // s5, role 3
    const RegVar loopIndex{call, s2}; // s2
    uint32_t index = loopIndex; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &startHeading = f[0]; // f0, role 18,24
    uint32_t &yawJitter = f[0]; // f0, role 19,25
    uint32_t &negQuarterPi = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kAttractReady:
        goto attractReady;
    case kListIndex:
        goto listIndex;
    case kCruiseZonesReady:
        goto cruiseZonesReady;
    case kSavePlayer:
        goto savePlayer;
    case kMatrixSaved:
        goto matrixSaved;
    case kPositionSaved:
        goto positionSaved;
    case kRead:
        goto read;
    case kAmbientReady:
        goto ambientReady;
    case kRestorePlayer:
        goto restorePlayer;
    case kMatrixRestored:
        goto matrixRestored;
    case kPositionRestored:
        goto positionRestored;
    case kVehicle:
        goto vehicle;
    case kCopied260:
        goto copied260;
    case kCopied50:
        goto copied50;
    case kCollisionReady:
        goto collisionReady;
    case kPlayerView:
        goto playerView;
    case kPovSet:
        goto povSet;
    case kSpringStarted:
        goto springStarted;
    case kStateRestored:
        goto stateRestored;
    case kToPlayer1:
        goto toPlayer1;
    case kHeading0:
        goto heading0;
    case kJitter0:
        goto jitter0;
    case kTurned0:
        goto turned0;
    case kToPlayer0:
        goto toPlayer0;
    case kHeading1:
        goto heading1;
    case kJitter1:
        goto jitter1;
    case kTurned1:
        goto turned1;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x1e0, {{s4, 0x190}, {ra, 0x1b0}, {s5, 0x1a0}, {s3, 0x180}, {s2, 0x170}, {s1, 0x160}, {s0, 0x150}});
    {
        const uint64_t gameArg = call.reg64(a0);
        const uint32_t gameModeBase = static_cast<uint32_t>(gameArg) + 0x1a8000u;
        as<TheGameGameInitFirstFrameFrame>(call.sp())->savedF22 = f[22];
        as<TheGameGameInitFirstFrameFrame>(call.sp())->savedF21 = f[21];
        as<TheGameGameInitFirstFrameFrame>(call.sp())->savedF20 = f[20];
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, 0x1b0000);
        call.leave(v1, gameMode);
        thisGame.setFull(gameArg);
        self = thisGame;
    }
    if (wide(gameMode) == 0)
    {
         if (call.callGuest(8, kGameAttractModeInit, kAttractReady)) return;
    attractReady:
        call.leave(v0, 0x1b0000);
    }
    {
        const uint32_t listCountBase = self + call.reg(v0);
        aiListCount = fieldAt<&TheGame::aiListCount>(listCountBase + 0x3dc4);
        call.leave(v0, listCountBase);
        call.leave(v1, aiListCount);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(aiListCount)) > 0)
    {
        vuPage = 0x230000;
        call.leave(a1, 0x1b0000);
        while (true)
        {
    listIndex:
            {
                const uint32_t indexOffset = index << 2;
                const uint32_t gameHigh = self + call.reg(a1);
                const uint32_t combo = gameHigh + indexOffset;
                const uint32_t padPort = as<Combo>(combo + 0x210c)->padPort;
                call.write<uint32_t>(combo + 0x3d88, index);
                const uint32_t ai = as<Vehicle>(padPort)->ai;
                as<AiRecord>(ai)->huntPriorityRank = index;
                const uint32_t nextIndex = index + 1;
                const uint32_t aiListCount2 = fieldAt<&TheGame::aiListCount>(gameHigh + 0x3dc4);
                moreAiCars = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(aiListCount2));
                call.leave(v0, moreAiCars);
                call.leave(v1, combo);
                call.leave(a0, padPort);
                call.leave(a1, 0x1b0000);
                loopIndex = nextIndex;
                index = loopIndex;
            }
            if (wide(moreAiCars) == 0)
                break;
            if (call.checkpoint(32, kListIndex)) return;
        }
        call.leave(v0, 0x1b0000);
    }
    else
    {
        vuPage = 0x230000;
        call.leave(v0, 0x1b0000);
    }
    {
        levelBase = self + call.reg(v0);
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        call.leave(v1, level);
        call.leave(a0, 0x14);
        levelBlock = levelBase;
    }
    if (wide(level) == 0x14ull)
    {
        // type: s0 TheGame 0x1b0000
        call.leave(v1, fieldAt<&TheGame::aiCarCount>(levelBase + 0x3dc0));
    }
    else
    {
        if (call.callGuest(8, kGameInitAIToCruiseZones, kCruiseZonesReady, {argIn64(a0, thisGame.full())})) return;
    cruiseZonesReady:
        call.leave(v1, fieldAt<&TheGame::aiCarCount>(levelBlock + 0x3dc0));
    }
    loopIndex = 0;
    index = loopIndex;
    playerTotal = fieldAt<&TheGame::playerCount>(levelBlock + 0x3db8);
    fieldAt<&TheGame::activeAiCount>(levelBlock + 0x3dcc) = call.reg(v1);
    if (static_cast<int64_t>(playerTotal.full()) > 0)
    {
        savedPositions = call.sp() + offsetof(TheGameGameInitFirstFrameFrame, savedPlayerPositions);
        highOffset = 0x1b0000;
        while (true)
        {
    savePlayer:
            {
                const uint32_t playerSlotOffset = index << 2;
                const uint32_t gameHigh2 = self + highOffset;
                // type: playerVehicleAt TheGame 0x1b0000
                const uint32_t matrixOffset = index << 6;
                const uint32_t playerVehicleList = gameHigh2 + 0x28b0;
                const uint32_t destination3 = call.sp() + matrixOffset;
                const uint32_t playerVehicleAt = playerVehicleList + playerSlotOffset;
                const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerVehicleAt);
                const uint32_t source3 = playerVehicles + 0xd0;
                call.leave(v0, playerSlotOffset);
                call.leave(a0, destination3);
                call.leave(a1, source3);
                playerSlotAt = playerVehicleAt;
                gameHighBlock = gameHigh2;
            }
            if (call.callGuest(8, kMathfCopyMatrix, kMatrixSaved)) return;
        matrixSaved:
            {
                const uint32_t playerVehicles2 = element<&TheGame::playerVehicles>(playerSlotAt);
                const uint32_t positionOffset = index << 4;
                const uint32_t destination = savedPositions + positionOffset;
                const uint32_t nextIndex2 = index + 1;
                const uint32_t source = playerVehicles2 + 0x1d0;
                call.leave(a0, destination);
                call.leave(a1, source);
                loopIndex = nextIndex2;
                index = loopIndex;
            }
            if (call.callGuest(8, kMathfCopyVector, kPositionSaved)) return;
        positionSaved:
            {
                const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHighBlock + 0x3db8);
                morePlayers = static_cast<int64_t>(loopIndex.full()) < static_cast<int64_t>(wide(playerCount));
                call.leave(v0, morePlayers);
                highOffset = 0x1b0000;
            }
            if (wide(morePlayers) == 0)
                break;
            if (call.checkpoint(32, kSavePlayer)) return;
        }
    }
    if (call.callGuest(8, kForceRead, kRead, {argIn(a0, vuPage + 0x53e0)})) return;
read:
    {
        const uint32_t ambientSound = self + 0x1b2a50u;
        if (call.callGuest(8, kInitAmbientSound, kAmbientReady, {argIn(a0, ambientSound)})) return;
    }
ambientReady:
    commandLineLevelSelected = sdata->commandLineLevelSelected;
    {
        const bool c = wide(commandLineLevelSelected) != 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto vehicles;
    }
    {
        const uint32_t levelBase2 = self + call.reg(v0);
        level2 = fieldAt<&TheGame::level>(levelBase2 + 0x3db0);
        call.leave(v0, levelBase2);
        call.leave(v1, level2);
        call.leave(a0, 0x15);
    }
    if (wide(level2) == 0x15ull)
    {
        call.leave(v0, 0x1b0000);
    }
    else
    {
        playerTotal = fieldAt<&TheGame::playerCount>(call.reg(v0) + 0x3db8);
        loopIndex = 0;
        index = loopIndex;
        if (static_cast<int64_t>(playerTotal.full()) > 0)
        {
            savedPositions = call.sp() + offsetof(TheGameGameInitFirstFrameFrame, savedPlayerPositions);
            highOffset = 0x1b0000;
            while (true)
            {
        restorePlayer:
                {
                    const uint32_t playerSlotOffset2 = index << 2;
                    const uint32_t gameHigh3 = self + highOffset;
                    // type: playerVehicleAt2 TheGame 0x1b0000
                    const uint32_t matrixOffset2 = index << 6;
                    const uint32_t playerVehicleList2 = gameHigh3 + 0x28b0;
                    const uint32_t source4 = call.sp() + matrixOffset2;
                    const uint32_t playerVehicleAt2 = playerVehicleList2 + playerSlotOffset2;
                    const uint32_t playerVehicles3 = element<&TheGame::playerVehicles>(playerVehicleAt2);
                    const uint32_t destination4 = playerVehicles3 + 0xd0;
                    call.leave(v0, playerSlotOffset2);
                    call.leave(a0, destination4);
                    call.leave(a1, source4);
                    playerSlotAt = playerVehicleAt2;
                    gameHighBlock = gameHigh3;
                }
                if (call.callGuest(8, kMathfCopyMatrix, kMatrixRestored)) return;
            matrixRestored:
                {
                    const uint32_t playerVehicles4 = element<&TheGame::playerVehicles>(playerSlotAt);
                    const uint32_t positionOffset2 = index << 4;
                    const uint32_t source2 = savedPositions + positionOffset2;
                    const uint32_t nextIndex3 = index + 1;
                    const uint32_t destination2 = playerVehicles4 + 0x1d0;
                    call.leave(a0, destination2);
                    call.leave(a1, source2);
                    loopIndex = nextIndex3;
                    index = loopIndex;
                }
                if (call.callGuest(8, kMathfCopyVector, kPositionRestored)) return;
            positionRestored:
                {
                    const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHighBlock + 0x3db8);
                    morePlayers2 = static_cast<int64_t>(loopIndex.full()) < static_cast<int64_t>(wide(playerCount2));
                    call.leave(v0, morePlayers2);
                    highOffset = 0x1b0000;
                }
                if (wide(morePlayers2) == 0)
                    break;
                if (call.checkpoint(32, kRestorePlayer)) return;
            }
        }
        call.leave(v0, 0x1b0000);
    }
vehicles:
    {
        const uint32_t vehicleCountBase = self + call.reg(v0);
        vehicleCount = fieldAt<&TheGame::vehicleCount>(vehicleCountBase + 0x3db4);
        fieldAt<&TheGame::firstFramePending>(vehicleCountBase + 0x4164) = 0;
        call.leave(v0, vehicleCountBase);
        call.leave(v1, vehicleCount);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(vehicleCount)) > 0)
    {
        countBlock.setFull(call.reg64(v0));
        posCursor = self + 0x1d0;
        lastPosCursor = self + 0x260;
        vehicleCursor.setFull(thisGame.full());
        while (true)
        {
    vehicle:
            if (call.callGuest(8, kMathfCopyVector, kCopied260, {argIn64(a0, lastPosCursor.full()), argIn64(a1, posCursor.full())})) return;
        copied260:
            loopIndex = index + 1;
            index = loopIndex;
            if (call.callGuest(8, kMathfCopyMatrix, kCopied50, {argIn(a0, lastPosCursor - 0x210), argIn(a1, posCursor - 0x100)})) return;
        copied50:
            posCursor = posCursor + 0x2d00;
            call.move(a0, s3);
            lastPosCursor = lastPosCursor + 0x2d00;
            if (call.callGuest(8, kCollisInitFirstFrame, kCollisionReady)) return;
        collisionReady:
            {
                const uint32_t vehicleCount2 = fieldAt<&TheGame::vehicleCount>(countBlock + 0x3db4);
                moreVehicles = static_cast<int64_t>(loopIndex.full()) < static_cast<int64_t>(wide(vehicleCount2));
                const uint32_t nextVehicle = vehicleCursor + 0x2d00;
                call.leave(v0, moreVehicles);
                vehicleCursor = nextVehicle;
            }
            if (wide(moreVehicles) == 0)
                break;
            if (call.checkpoint(32, kVehicle)) return;
        }
    }
    {
        playerCountBase = self + 0x1b0000u;
        playerCount3 = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
        call.leave(v0, playerCount3);
        call.leave(v1, playerCountBase);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(playerCount3)) > 0)
    {
        {
            const uint64_t gameHighWide = wide(playerCountBase);
            const uint32_t playerVehicleList3 = self + 0x1b28b0u;
            call.leave64(v0, 0x1b28b0ull);
            call.leave64(a1, 0ull);
            playerListCursor = playerVehicleList3;
            cameraBlockOffset.setFull(0x14c0d0ull);
            highBlock.setFull(gameHighWide);
        }
        while (true)
        {
    playerView:
            call.leave(a0, self + cameraBlockOffset);
            call.leave(a2, 2);
            loopIndex = index + 1;
            index = loopIndex;
            if (call.callGuest(8, kSetCameraPOV, kPovSet)) return;
        povSet:
            {
                const uint32_t playerVehicles5 = element<&TheGame::playerVehicles>(playerListCursor);
                const uint32_t nextPlayerVehicleAt = playerListCursor + 4;
                const uint32_t controller = as<Vehicle>(playerVehicles5)->controller;
                const uint32_t padPort2 = as<Combo>(controller)->padPort;
                call.leave(v0, controller);
                call.leave(v1, playerVehicles5);
                call.leave(a0, padPort2);
                playerListCursor = nextPlayerVehicleAt;
            }
            if (call.callGuest(8, kInputStartLgSpringEffect, kSpringStarted)) return;
        springStarted:
            {
                const uint32_t playerCount4 = fieldAt<&TheGame::playerCount>(highBlock + 0x3db8);
                morePlayers3 = static_cast<int64_t>(loopIndex.full()) < static_cast<int64_t>(wide(playerCount4));
                const uint64_t indexWide = loopIndex.full();
                call.leave(v0, morePlayers3);
                call.leave64(a1, indexWide);
            }
            if (wide(morePlayers3) == 0)
                break;
            if (call.checkpoint(32, kPlayerView)) return;
        }
    }
    {
        const uint32_t levelBase3 = self + 0x1b0000u;
        level3 = fieldAt<&TheGame::level>(levelBase3 + 0x3db0);
        call.leave(v0, 0x1a0000);
        call.leave(v1, level3);
        call.leave(a0, 1);
    }
    if (wide(level3) != 1ull)
    {
        {
            const uint32_t gameModeBase2 = self + 0x1a8000u;
            gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
            call.leave(v0, 4);
            call.leave(v1, gameMode2);
        }
        if (wide(gameMode2) != 1ull)
        {
            const bool c = wide(gameMode2) != 4ull;
            call.leave(v1, 0x1b0000);
            if (c)
                goto faceOff;
        }
        if (call.callGuest(8, kRestorePlayerState, kStateRestored, {argIn64(a0, thisGame.full())})) return;
    }
stateRestored:
    call.leave(v1, 0x1b0000);
faceOff:
    {
        const uint32_t playerCountBase2 = self + call.reg(v1);
        const uint32_t playerCount5 = fieldAt<&TheGame::playerCount>(playerCountBase2 + 0x3db8);
        isSinglePlayer = static_cast<int64_t>(wide(playerCount5)) < 2;
        playerCountBlock = playerCountBase2;
    }
    {
        const bool c = wide(isSinglePlayer) != 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto onePlayer;
    }
    playerVehicles12 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b0);
    call.leave(a2, playerVehicles12);
    call.leave(a0, 2);
    if (wide(playerVehicles12) == 0)
        goto checkTod;
    playerVehicles13 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b4);
    call.leave(a1, playerVehicles13);
    toPlayer1At = call.sp() + offsetof(TheGameGameInitFirstFrameFrame, toPlayer1X);
    if (wide(playerVehicles13) == 0)
        goto checkTod;
    if (call.callGuest(8, kMathfSubVector, kToPlayer1, {argIn(a1, call.reg(a1) + 0x1d0), argIn(a2, call.reg(a2) + 0x1d0), argIn64(a0, toPlayer1At.full())})) return;
toPlayer1:
    f[21] = 0;
    toPlayer1Y = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1Y;
    f[0] = toPlayer1Y;
    bozo::fcompare(ctx, bozo::ps2f::eq(toPlayer1Y, 0u));
    f[12] = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1X;
    if (bozo::fcond(ctx))
    {
        toPlayer1Y2 = 0x3c23d70au; // 0.01f
        f[0] = toPlayer1Y2;
        as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1Y = toPlayer1Y2;
        f[12] = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1X;
    }
    negQuarterPi = 0xbf490fdbu; // -0.785398f
    f[13] = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1Y;
    if (call.callGuest(8, kAtan2f, kHeading0)) return;
heading0:
    {
        quarterPi = 0x3f490fdbu; // 0.785398f
        f[20] = quarterPi;
        const uint32_t playerVehicles6 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b0);
        f[12] = negQuarterPi;
        f[13] = quarterPi;
        const uint32_t hierCsPool = as<Vehicle>(playerVehicles6)->cs;
        // type: hierCsPool HierCsPool
        as<HierCsPool>(hierCsPool)->yaw = startHeading;
        call.leave(v0, hierCsPool);
        call.leave(v1, playerVehicles6);
    }
    if (call.callGuest(8, kMathfRandf, kJitter0)) return;
jitter0:
    {
        const uint32_t playerVehicles7 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b0);
        const uint32_t cs = as<Vehicle>(playerVehicles7)->cs;
        const uint32_t cs2 = as<Vehicle>(playerVehicles7)->cs;
        // type: cs HierCsPool
        yaw = as<HierCsPool>(cs)->yaw;
        const uint32_t orientationRightAt = playerVehicles7 + offsetof(Vehicle, orientationRight);
        const uint32_t angles2 = cs2 + 0x60;
        yaw2 = bozo::fadd(ctx, yaw, yawJitter);
        f[1] = yaw2;
        // type: cs HierCsPool
        as<HierCsPool>(cs)->yaw = yaw2;
        call.leave(v0, playerVehicles7);
        call.leave(v1, cs);
        if (call.callGuest(8, kMathfRotMatrixRPH, kTurned0, {argIn(a0, orientationRightAt), argIn(a1, angles2)})) return;
    }
turned0:
    {
        const uint32_t playerVehicles8 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b0);
        const uint64_t toPlayer1Out = toPlayer1At.full();
        const uint32_t playerVehicles9 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b4);
        const uint32_t lhs = playerVehicles8 + 0x1d0;
        const uint32_t rhs = playerVehicles9 + 0x1d0;
        if (call.callGuest(8, kMathfSubVector, kToPlayer0, {argIn64(a0, toPlayer1Out), argIn(a1, lhs), argIn(a2, rhs)})) return;
    }
toPlayer0:
    toPlayer1Y3 = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1Y;
    f[0] = toPlayer1Y3;
    bozo::fcompare(ctx, bozo::ps2f::eq(toPlayer1Y3, f[21]));
    f[12] = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1X;
    if (bozo::fcond(ctx))
    {
        toPlayer1Y4 = 0x3c23d70au; // 0.01f
        f[0] = toPlayer1Y4;
        as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1Y = toPlayer1Y4;
        f[12] = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1X;
    }
    f[13] = as<TheGameGameInitFirstFrameFrame>(call.sp())->toPlayer1Y;
    if (call.callGuest(8, kAtan2f, kHeading1)) return;
heading1:
    {
        const uint32_t playerVehicles10 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b4);
        f[12] = negQuarterPi;
        f[13] = f[20];
        const uint32_t hierCsPool2 = as<Vehicle>(playerVehicles10)->cs;
        // type: hierCsPool2 HierCsPool
        as<HierCsPool>(hierCsPool2)->yaw = startHeading;
        call.leave(v0, hierCsPool2);
        call.leave(v1, playerVehicles10);
    }
    if (call.callGuest(8, kMathfRandf, kJitter1)) return;
jitter1:
    {
        const uint32_t playerVehicles11 = element<&TheGame::playerVehicles>(playerCountBlock + 0x28b4);
        const uint32_t cs3 = as<Vehicle>(playerVehicles11)->cs;
        const uint32_t cs4 = as<Vehicle>(playerVehicles11)->cs;
        // type: cs3 HierCsPool
        yaw3 = as<HierCsPool>(cs3)->yaw;
        const uint32_t orientationRightAt2 = playerVehicles11 + offsetof(Vehicle, orientationRight);
        const uint32_t angles = cs4 + 0x60;
        yaw4 = bozo::fadd(ctx, yaw3, yawJitter);
        f[1] = yaw4;
        // type: cs3 HierCsPool
        as<HierCsPool>(cs3)->yaw = yaw4;
        call.leave(v0, playerVehicles11);
        call.leave(v1, cs3);
        if (call.callGuest(8, kMathfRotMatrixRPH, kTurned1, {argIn(a0, orientationRightAt2), argIn(a1, angles)})) return;
    }
turned1:
    call.leave(v0, 0x1b0000);
onePlayer:
    call.leave(a0, 2);
checkTod:
    {
        levelBase4 = self + call.reg(v0);
        level4 = fieldAt<&TheGame::level>(levelBase4 + 0x3db0);
        const uint64_t savedRa = as<TheGameGameInitFirstFrameFrame>(call.sp())->savedRa;
        call.leave(v0, levelBase4);
        call.leave(v1, level4);
        call.leave64(ra, savedRa);
    }
    if (wide(level4) == call.reg64(a0))
    {
        // type: v0 TheGame 0x1b0000
        {
            const uint32_t playerCount6 = fieldAt<&TheGame::playerCount>(levelBase4 + 0x3db8);
            isSinglePlayer2 = static_cast<int64_t>(wide(playerCount6)) < 2;
            const uint64_t savedS5 = as<TheGameGameInitFirstFrameFrame>(call.sp())->savedS5;
            call.leave(v0, isSinglePlayer2);
            call.leave64(s5, savedS5);
        }
        if (wide(isSinglePlayer2) != 0)
            goto fewPlayers;
         if (call.callGuest(8, kTodDisable, kDone)) return;
    done:
        call.leave64(ra, as<TheGameGameInitFirstFrameFrame>(call.sp())->savedRa);
    }
    call.leave64(s5, as<TheGameGameInitFirstFrameFrame>(call.sp())->savedS5);
fewPlayers:
    call.leave64(s4, as<TheGameGameInitFirstFrameFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameGameInitFirstFrameFrame>(call.sp())->savedS3);
    loopIndex.setFull(as<TheGameGameInitFirstFrameFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TheGameGameInitFirstFrameFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGameInitFirstFrameFrame>(call.sp())->savedS0);
    f[22] = as<TheGameGameInitFirstFrameFrame>(call.sp())->savedF22;
    f[21] = as<TheGameGameInitFirstFrameFrame>(call.sp())->savedF21;
    f[20] = as<TheGameGameInitFirstFrameFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x1e0);
    return;
}
TMB_RESUMES(0x130578, 0x1305c8u, 0x1305e8u, 0x130648u, 0x130668u, 0x13068cu, 0x1306a4u, 0x1306bcu, 0x1306ccu, 0x130700u, 0x130724u, 0x13073cu, 0x130778u, 0x130784u, 0x130794u, 0x1307a4u, 0x1307e8u, 0x1307f8u, 0x13080cu, 0x130858u, 0x130898u, 0x1308c8u, 0x1308e4u, 0x13090cu, 0x130924u, 0x13094cu, 0x130964u, 0x13098cu, 0x1309bcu);
TMB_WAITS(0x130578);

// void TheGame::InitForReplay(void): resets the game for a replay. HealthStands::InitAfterDbLoad(this + 0x19e0c0,
// +0x1b3db0), resetAllPickups(this + 0x19be40), resetDestructs(destructibles). Each player i (+0x1b3db8, the
// +0x1b28b0 list): with +0x20bc set setCameraPOV(this + 0x14c0d0, +0x20c0, 2); Hud::InitForReplay(this + 0x1abe50 +
// 0xa00 * i); Launcher::InitForReplay(vehicle + 0x2140, vehicle). The same Launcher reset for each of the +0x1b3dc0
// vehicles of the +0x1b28c0 list. +0x1b4034 = 1; DebrisStuff::InitForReplay(this + 0x1ae670),
// initWeaponsForReplay(game + 0x190c20), hierClearLocatorListForReplay, particleInitForReplay. Then by the mode
// (+0x1b3db0, 0..18 through the jump table at 0x4e5430): 0 and 18 suburbInitAfter, WaterTower
// highwayLoopInitAfter(this + 0x1aa950), FerrisWheel highwayLoopInitAfter(this + 0x1aaa00); 1
// particlePrecipitationCreate(1), hierSetSwitch(+0x1b2a40, 0), animationGetHandle(sp, 0x2717, 0, 1) and
// animationSetToFrame(sp, 0); 5 particlePrecipitationCreate(1) then as 17: GasTank::InitForReplay(this + 0x1aabc0, 0)
// and (this + 0x1aac50, 1); 3 Prison::InitForReplay(this + 0x162ee0); 4 roofTopInitForReplay; 6
// HighwayLoop::highwayLoopInitAfter(this + 0x1633e0); 8 death2InitAfter; 12 DriveIn highwayLoopInitAfter(this +
// 0x1aaab0); 15 prisonShipInitAfter; others nothing. With a word at +0x1abe40: when +0x1ae650 is 1 or 4 only in modes
// 0, 3 and 1, and only if the shell's flag (shell + 0x1a18c[i]) is 0 for the last i of the 16 at shell + 0x1a2c8
// equal to 0x180, 0x1c0 or 0x40 (by mode); the word's low 6 bits become 9. Last RestorePlayerCodes(this). s3 this, s1
// the index, s0 the list, s2 the Hud, s4 0x14c0d0, s5 this + 0x1b0000.
TMB_ROUTINE(0x12f828, "InitForReplay__7TheGame", calls, none)
{
    uint32_t playerCount2;
    uint32_t hasCamera;
    uint32_t aiCarCount;
    uint32_t carLocked;
    uint32_t carLocked2;
    uint32_t carUnlockNode;
    uint32_t gameMode;
    uint32_t initForReplayJumps;
    uint32_t level3;
    uint32_t level4;
    uint32_t level5;
    uint32_t state;
    uint64_t isSlot180;
    uint32_t moreSlots;
    uint64_t isSlot1c0;
    uint32_t morePlayers;
    uint32_t moreSlots2;
    uint64_t isSlot40;
    uint32_t moreSlots3;
    uint32_t moreAiCars;
    uint32_t level2Below19;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetCameraPOV = 0x113180, kDeath2InitAfter = 0x120028, kDebrisInitForReplay = 0x120350, kResetDestructs = 0x125470, kInitDriveInAfter = 0x125758, kInitFerrisWheelAfter = 0x12a3c8, kRestorePlayerCodes = 0x1350e8, kGasTankInitForReplay = 0x135b88, kHealthStandsInitAfterDbLoad = 0x137378, kHudInitForReplay = 0x13d8e8, kHighwayLoopInitAfter = 0x142ce0, kLauncherInitForReplay = 0x146e98, kResetAllPickups = 0x156440, kPrisonInitForReplay = 0x157b00, kPrisonShipInitAfter = 0x159970, kRoofTopInitForReplay = 0x15ddc8, kSuburbInitAfter = 0x187190, kInitWaterTowerAfter = 0x1b08f0, kInitWeaponsForReplay = 0x1b1068, kAnimationGetHandle = 0x1bdc20, kAnimationSetToFrame = 0x1bdf90, kHierClearLocatorListForReplay = 0x1d4428, kHierSetSwitch = 0x1d4ff8, kParticleInitForReplay = 0x1e7278, kParticlePrecipitationCreate = 0x1e8238, kHealthStandsReady = 0x12f86c, kPickupsReset = 0x12f87c, kDestructsReset = 0x12f884, kPovSet = 0x12f8d4, kHudReset = 0x12f8e0, kPlayerLauncherReset = 0x12f8f8, kLauncherReset = 0x12f944, kDebrisReset = 0x12f974, kWeaponsReset = 0x12f988, kLocatorsCleared = 0x12f990, kParticlesReset = 0x12f998, kSuburbReady = 0x12f9c8, kWaterTowerReady = 0x12f9d8, kFerrisWheelReady = 0x12f9e8, kRainMode1 = 0x12f9f8, kSwitchSet = 0x12fa0c, kAnimationFound = 0x12fa20, kAnimationSet = 0x12fa2c, kMode17 = 0x12fa3c, kGasTank0Reset = 0x12fa50, kGasTank1Reset = 0x12fa64, kPrisonReset = 0x12fa7c, kHighwayLoopReady = 0x12fa94, kRoofTopReset = 0x12faa4, kDeath2Ready = 0x12fab4, kDriveInReady = 0x12facc, kModeDone = 0x12fadc, kDone = 0x12fc84, kPlayer = 0x12f8b8, kListVehicle = 0x12f930, kShellSlot180 = 0x12fb40, kShellSlot1c0 = 0x12fbb0, kShellSlot40 = 0x12fc18
    };
    const RegVar playerCar{call, v1}; // v1, role 4
    const RegVar shellSlot{call, v1}; // v1, role 38,42,46
    const RegVar carSelectAt{call, a1}; // a1, role 31,33,35
    const RegVar shellBase{call, a2}; // a2, role 31
    const RegVar gameHighBlock{call, s0}; // s0, role 1,6
    const RegVar playerListCursor{call, s0}; // s0, role 2,3
    const RegVar aiListCursor{call, s0}; // s0, role 4,5
    const RegVar playerCounter{call, s1}; // s1, role 1,2
    const RegVar aiCounter{call, s1}; // s1, role 3,4
    const RegVar hudCursor{call, s2}; // s2, role 1,2
    const RegVar aiCountBlock{call, s2}; // s2, role 3
    const RegVar thisGame{call, s3}; // s3, role 1
    const RegVar cameraBlockOffset{call, s4}; // s4, role 1
    const RegVar gameHighKept{call, s5}; // s5, role 1
    uint32_t cameraOffset = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t gameHighSavedSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t list = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x80, {{s3, 0x40}, {s1, 0x20}, {s0, 0x10}, {ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s2, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kHealthStandsReady:
        goto healthStandsReady;
    case kPickupsReset:
        goto pickupsReset;
    case kDestructsReset:
        goto destructsReset;
    case kPlayer:
        goto player;
    case kPovSet:
        goto povSet;
    case kHudReset:
        goto hudReset;
    case kPlayerLauncherReset:
        goto playerLauncherReset;
    case kListVehicle:
        goto listVehicle;
    case kLauncherReset:
        goto launcherReset;
    case kDebrisReset:
        goto debrisReset;
    case kWeaponsReset:
        goto weaponsReset;
    case kLocatorsCleared:
        goto locatorsCleared;
    case kParticlesReset:
        goto particlesReset;
    case kSuburbReady:
        goto suburbReady;
    case kWaterTowerReady:
        goto waterTowerReady;
    case kFerrisWheelReady:
        goto ferrisWheelReady;
    case kRainMode1:
        goto rainMode1;
    case kSwitchSet:
        goto switchSet;
    case kAnimationFound:
        goto animationFound;
    case kAnimationSet:
        goto animationSet;
    case kMode17:
        goto mode17;
    case kGasTank0Reset:
        goto gasTank0Reset;
    case kGasTank1Reset:
        goto gasTank1Reset;
    case kPrisonReset:
        goto prisonReset;
    case kHighwayLoopReady:
        goto highwayLoopReady;
    case kRoofTopReset:
        goto roofTopReset;
    case kDeath2Ready:
        goto death2Ready;
    case kDriveInReady:
        goto driveInReady;
    case kModeDone:
        goto modeDone;
    case kShellSlot180:
        goto shellSlot180;
    case kShellSlot1c0:
        goto shellSlot1c0;
    case kShellSlot40:
        goto shellSlot40;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x40}, {s1, 0x20}, {s0, 0x10}, {ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s2, 0x30}});
    {
        {
            const uint64_t gameArg = call.reg64(a0);
            const uint32_t gameHigh = static_cast<uint32_t>(gameArg) + 0x1b0000u;
            const uint32_t healthStands = static_cast<uint32_t>(gameArg) + 0x19e0c0u;
            const uint32_t level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            const uint64_t gameWide = gameArg;
            self = static_cast<uint32_t>(gameWide);
            call.leave(v0, 0x1b0000);
            call.leave(a0, healthStands);
            call.leave(a1, level);
            gameHighBlock = gameHigh;
            list = gameHighBlock;
            playerCounter = 0;
            thisGame.setFull(gameWide);
        }
    }
    if (call.callGuest(8, kHealthStandsInitAfterDbLoad, kHealthStandsReady)) return;
healthStandsReady:
    {
        const uint32_t pickups = self + 0x19be40u;
        if (call.callGuest(8, kResetAllPickups, kPickupsReset, {argIn(a0, pickups)})) return;
    }
pickupsReset:
    if (call.callGuest(8, kResetDestructs, kDestructsReset, {argIn(a0, sdata->destructibles)})) return;
destructsReset:
    // type: s0 TheGame 0x1b0000
    playerCount2 = fieldAt<&TheGame::playerCount>(list + 0x3db8);
    {
        const bool c = static_cast<int64_t>(wide(playerCount2)) <= 0;
        call.leave(v0, 0x1a0000);
        if (c)
            goto listVehicles;
    }
    {
        const uint64_t hudOffset = call.reg64(v0) | 0xbe50ull;
        const uint64_t gameHighSaved = gameHighBlock.full();
        const uint32_t firstHud = self + static_cast<uint32_t>(hudOffset);
        const uint32_t playerVehicleList = self + 0x1b28b0u;
        // type: playerVehicleList TheGame 0x1b28b0
        const uint32_t playerVehicles = element<&TheGame::playerVehicles>(playerVehicleList);
        playerCar = playerVehicles;
        playerListCursor = playerVehicleList;
        list = playerListCursor;
        hudCursor = firstHud;
        cameraBlockOffset.setFull(0x14c0d0ull);
        cameraOffset = cameraBlockOffset;
        gameHighKept.setFull(gameHighSaved);
        gameHighSavedSaved = gameHighKept;
    }
player:
    // type: v1 Vehicle
    hasCamera = as<Vehicle>(playerCar)->hasCamera;
    call.leave(v0, hasCamera);
    if (wide(hasCamera) == 0)
    {
        call.move(a0, s2);
    }
    else
    {
        // type: v1 Vehicle
        if (call.callGuest(8, kSetCameraPOV, kPovSet, {argIn(a1, as<Vehicle>(playerCar)->viewIndex), argIn(a0, self + cameraOffset), argIn(a2, 2)})) return;
    povSet:
        call.move(a0, s2);
    }
    playerCounter = playerCounter + 1;
    if (call.callGuest(8, kHudInitForReplay, kHudReset)) return;
hudReset:
    {
        const uint32_t nextHud = hudCursor + 0xa00;
        const uint32_t playerVehicles2 = element<&TheGame::playerVehicles>(list);
        const uint32_t nextPlayerVehicleAt = list + 4;
        const uint32_t launcher = playerVehicles2 + 0x2140;
        call.leave(a0, launcher);
        call.leave(a1, playerVehicles2);
        playerListCursor = nextPlayerVehicleAt;
        list = playerListCursor;
        hudCursor = nextHud;
    }
    if (call.callGuest(8, kLauncherInitForReplay, kPlayerLauncherReset)) return;
playerLauncherReset:
    // type: s5 TheGame 0x1b0000
    {
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHighSavedSaved + 0x3db8);
        morePlayers = static_cast<int64_t>(playerCounter.full()) < static_cast<int64_t>(wide(playerCount));
        call.leave(v0, morePlayers);
    }
    if (wide(morePlayers) != 0)
    {
        call.leave(v1, element<&TheGame::playerVehicles>(list));
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
listVehicles:
    {
        const uint32_t aiCountBase = self + 0x1b0000u;
        aiCarCount = fieldAt<&TheGame::aiCarCount>(aiCountBase + 0x3dc0);
        call.leave(v0, aiCarCount);
        call.leave(v1, aiCountBase);
        aiCounter = 0;
    }
    if (static_cast<int64_t>(wide(aiCarCount)) <= 0)
        goto debris;
    {
        const uint64_t aiCountBaseWide = call.reg64(v1);
        const uint32_t aiVehicleList = self + 0x1b28c0u;
        // type: aiVehicleList TheGame 0x1b28c0
        const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiVehicleList);
        call.leave64(v0, 0x1b28c0ull);
        call.leave(a0, aiVehicles);
        aiListCursor = aiVehicleList;
        list = aiListCursor;
        aiCountBlock.setFull(aiCountBaseWide);
    }
listVehicle:
    aiCounter = aiCounter + 1;
    aiListCursor = list + 4;
    list = aiListCursor;
    if (call.callGuest(8, kLauncherInitForReplay, kLauncherReset, {argIn64(a1, call.reg64(a0)), argIn(a0, call.reg(a0) + 0x2140)})) return;
launcherReset:
    // type: s2 TheGame 0x1b0000
    {
        const uint32_t aiCarCount2 = fieldAt<&TheGame::aiCarCount>(aiCountBlock + 0x3dc0);
        moreAiCars = static_cast<int64_t>(aiCounter.full()) < static_cast<int64_t>(wide(aiCarCount2));
        call.leave(v0, moreAiCars);
    }
    if (wide(moreAiCars) != 0)
    {
        call.leave(a0, element<&TheGame::aiVehicles>(list));
        if (call.checkpoint(32, kListVehicle)) return;
        goto listVehicle;
    }
debris:
    {
        const uint32_t gameHigh2 = self + 0x1b0000u;
        const uint32_t debrisStuff = self + 0x1ae670u;
        fieldAt<&TheGame::resetAiDriving>(gameHigh2 + 0x4034) = 1u;
        call.leave(v0, 1);
        call.leave(a0, debrisStuff);
        gameHighBlock = gameHigh2;
        list = gameHighBlock;
    }
    if (call.callGuest(8, kDebrisInitForReplay, kDebrisReset)) return;
debrisReset:
    {
        const uint32_t game = sdata->game;
        const uint32_t weapons = game + 0x190c20u;
        call.leave(v0, game);
        if (call.callGuest(8, kInitWeaponsForReplay, kWeaponsReset, {argIn(a0, weapons)})) return;
    }
weaponsReset:
     if (call.callGuest(8, kHierClearLocatorListForReplay, kLocatorsCleared)) return;
locatorsCleared:
     if (call.callGuest(8, kParticleInitForReplay, kParticlesReset)) return;
particlesReset:
    // type: s0 TheGame 0x1b0000
    {
        const uint32_t level2 = fieldAt<&TheGame::level>(list + 0x3db0);
        level2Below19 = wide(level2) < 0x13ull;
        call.leave(v1, level2);
    }
    {
        const bool c = wide(level2Below19) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto modeDone;
    }
    {
        const uint32_t modeOffset = call.reg(v1) << 2;
        const uint32_t jumpTable = call.reg(v0) + 0x5430;
        const uint32_t jumpEntryAt = modeOffset + jumpTable;
        initForReplayJumps = element<&GameConst::initForReplayJumps>(jumpEntryAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, initForReplayJumps);
    }
    {
        const uint32_t target = initForReplayJumps;
        switch (target) { case 0x12f9c0: goto mode0; case 0x12f9f0: goto mode1; case 0x12fadc: goto modeDone; case 0x12fa6c: goto mode3; case 0x12fa9c: goto mode4; case 0x12fa34: goto mode5; case 0x12fa84: goto mode6; case 0x12faac: goto mode8; case 0x12fabc: goto mode12; case 0x12fad4: goto mode15; case 0x12fa3c: goto mode17; default: break; }
        call.jumpGuest(target);
        return;
    }
mode0:
     if (call.callGuest(8, kSuburbInitAfter, kSuburbReady)) return;
suburbReady:
    {
        const uint32_t waterTower = self + 0x1aa950u;
        if (call.callGuest(8, kInitWaterTowerAfter, kWaterTowerReady, {argIn(a0, waterTower)})) return;
    }
waterTowerReady:
    {
        const uint32_t ferrisWheel = self + 0x1aaa00u;
        if (call.callGuest(8, kInitFerrisWheelAfter, kFerrisWheelReady, {argIn(a0, ferrisWheel)})) return;
    }
ferrisWheelReady:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode1:
    if (call.callGuest(8, kParticlePrecipitationCreate, kRainMode1, {argIn(a0, 1)})) return;
rainMode1:
    {
        const uint32_t gameHigh3 = self + 0x1b0000u;
        const uint32_t junkyardNode2 = fieldAt<&TheGame::junkyardNode2>(gameHigh3 + 0x2a40);
        call.leave(v0, gameHigh3);
        if (call.callGuest(8, kHierSetSwitch, kSwitchSet, {argIn(a0, junkyardNode2), argIn(a1, 0)})) return;
    }
switchSet:
    if (call.callGuest(8, kAnimationGetHandle, kAnimationFound, {argIn(a3, 1), argIn64(a0, call.reg64(sp)), argIn(a1, 0x2717), argIn(a2, 0)})) return;
animationFound:
    f[12] = 0;
    if (call.callGuest(8, kAnimationSetToFrame, kAnimationSet, {argIn64(a0, call.reg64(sp))})) return;
animationSet:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode5:
    if (call.callGuest(8, kParticlePrecipitationCreate, kMode17, {argIn(a0, 1)})) return;
mode17:
    {
        const uint32_t gasTank0 = self + 0x1aabc0u;
        if (call.callGuest(8, kGasTankInitForReplay, kGasTank0Reset, {argIn(a0, gasTank0), argIn(a1, 0)})) return;
    }
gasTank0Reset:
    {
        const uint32_t gasTank1 = self + 0x1aac50u;
        if (call.callGuest(8, kGasTankInitForReplay, kGasTank1Reset, {argIn(a0, gasTank1), argIn(a1, 1)})) return;
    }
gasTank1Reset:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode3:
    {
        const uint32_t prison = self + 0x162ee0u;
        if (call.callGuest(8, kPrisonInitForReplay, kPrisonReset, {argIn(a0, prison)})) return;
    }
prisonReset:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode6:
    {
        const uint32_t highwayLoop = self + 0x1633e0u;
        if (call.callGuest(8, kHighwayLoopInitAfter, kHighwayLoopReady, {argIn(a0, highwayLoop)})) return;
    }
highwayLoopReady:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode4:
     if (call.callGuest(8, kRoofTopInitForReplay, kRoofTopReset)) return;
roofTopReset:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode8:
     if (call.callGuest(8, kDeath2InitAfter, kDeath2Ready)) return;
death2Ready:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode12:
    {
        const uint32_t driveIn = self + 0x1aaab0u;
        if (call.callGuest(8, kInitDriveInAfter, kDriveInReady, {argIn(a0, driveIn)})) return;
    }
driveInReady:
    call.leave(a0, 0x1a0000);
    goto checkWord;
mode15:
     if (call.callGuest(8, kPrisonShipInitAfter, kModeDone)) return;
modeDone:
    call.leave(a0, 0x1a0000);
checkWord:
    {
        const uint64_t finalBossOffset = call.reg64(a0) | 0x8000ull;
        const uint32_t finalBossBase = self + static_cast<uint32_t>(finalBossOffset);
        carUnlockNode = fieldAt<&FinalBoss::carUnlockNode>(finalBossBase + 0x3e40);
        const uint32_t game2 = sdata->game;
        call.leave(v0, game2);
        call.leave(v1, carUnlockNode);
        call.leave64(a0, finalBossOffset);
    }
    if (wide(carUnlockNode) == 0)
        goto restoreCodes;
    {
        const uint32_t gameModeBase = call.reg(v0) + call.reg(a0);
        gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode);
    }
    if (wide(gameMode) != 1ull)
    {
        call.leave(v1, 0x1a0000);
        if (wide(gameMode) != 4ull)
            goto setWordBase;
    }
    {
        const uint32_t levelBase = self + 0x1b0000u;
        level3 = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        call.leave(v0, 0x1b0000);
        call.leave(v1, level3);
    }
    if (wide(level3) == 0)
    {
        {
            const uint32_t shellInfo = sdata->shell;
            // type: shellInfo ShellInfo
            const uint32_t carSelectIdAt = shellInfo + offsetof(ShellInfo, carSelectId[0]);
            // type: carSelectIdAt ShellInfo 0x1a2c8
            shellSlot = 0;
            call.leave(a0, 0);
            carSelectAt = carSelectIdAt;
            call.leave(a2, shellInfo);
        }
        while (true)
        {
    shellSlot180:
            {
                const uint32_t carSelectId = element<&ShellInfo::carSelectId>(carSelectAt);
                const uint32_t nextSlotAt = carSelectAt + 4;
                isSlot180 = wide(carSelectId) ^ 0x180ull;
                call.leave64(v0, isSlot180);
                call.leave(a1, nextSlotAt);
            }
            if (isSlot180 == 0)
                call.leave64(a0, shellSlot.full());
            {
                const uint32_t nextSlot = shellSlot + 1;
                moreSlots = static_cast<int64_t>(wide(nextSlot)) < 16;
                call.leave(v0, moreSlots);
                call.leave(v1, nextSlot);
            }
            if (wide(moreSlots) == 0)
                break;
            if (call.checkpoint(32, kShellSlot180)) return;
        }
        {
            const uint32_t slotOffset = call.reg(a0) << 2;
            const uint32_t carLockedTable = call.reg(a2) + 0x1a18cu;
            const uint32_t vehicle = carLockedTable + slotOffset;
            state = as<Vehicle>(vehicle - 0x580)->state;
            call.leave(v0, 0x1b0000);
            call.leave(v1, state);
            call.leave(a0, slotOffset);
        }
        if (wide(state) == 0)
            goto setWord;
    }
    {
        const uint32_t levelBase2 = self + call.reg(v0);
        level4 = fieldAt<&TheGame::level>(levelBase2 + 0x3db0);
        call.leave(v0, 0x1b0000);
        call.leave(v1, level4);
        call.leave(a0, 3);
    }
    if (wide(level4) == 3ull)
    {
        {
            const uint32_t shellInfo2 = sdata->shell;
            // type: shellInfo2 ShellInfo
            const uint32_t carSelectIdAt2 = shellInfo2 + offsetof(ShellInfo, carSelectId[0]);
            // type: carSelectIdAt2 ShellInfo 0x1a2c8
            shellSlot = 0;
            call.leave(a0, 0);
            carSelectAt = carSelectIdAt2;
            call.leave(a2, shellInfo2);
        }
        while (true)
        {
    shellSlot1c0:
            {
                const uint32_t carSelectId2 = element<&ShellInfo::carSelectId>(carSelectAt);
                const uint32_t nextSlotAt2 = carSelectAt + 4;
                isSlot1c0 = wide(carSelectId2) ^ 0x1c0ull;
                call.leave64(v0, isSlot1c0);
                call.leave(a1, nextSlotAt2);
            }
            if (isSlot1c0 == 0)
                call.leave64(a0, shellSlot.full());
            {
                const uint32_t nextSlot2 = shellSlot + 1;
                moreSlots2 = static_cast<int64_t>(wide(nextSlot2)) < 16;
                call.leave(v0, moreSlots2);
                call.leave(v1, nextSlot2);
            }
            if (wide(moreSlots2) == 0)
                break;
            if (call.checkpoint(32, kShellSlot1c0)) return;
        }
        {
            const uint32_t slotOffset2 = call.reg(a0) << 2;
            const uint32_t carLockedTable2 = call.reg(a2) + 0x1a18cu;
            // type: carLockedAt ShellInfo 0x1a18c
            const uint32_t carLockedAt = carLockedTable2 + slotOffset2;
            carLocked = element<&ShellInfo::carLocked>(carLockedAt);
            call.leave(v0, 0x1b0000);
            call.leave(v1, carLocked);
            call.leave(a0, slotOffset2);
        }
        if (wide(carLocked) == 0)
            goto setWord;
    }
    {
        const uint32_t levelBase3 = self + call.reg(v0);
        level5 = fieldAt<&TheGame::level>(levelBase3 + 0x3db0);
        const uint32_t shell = sdata->shell;
        call.leave(v0, levelBase3);
        call.leave(v1, level5);
        call.leave(a0, 1);
        shellBase = shell;
    }
    // type: a2 ShellInfo
    if (wide(level5) != 1ull)
        goto restoreCodes;
    {
        const uint32_t carSelectIdAt3 = shellBase + 0x1a2c8u;
        shellSlot = 0;
        call.leave(a0, 0);
        carSelectAt = carSelectIdAt3;
    }
    while (true)
    {
shellSlot40:
        {
            const uint32_t carSelectId3 = element<&ShellInfo::carSelectId>(carSelectAt);
            const uint32_t nextSlotAt3 = carSelectAt + 4;
            isSlot40 = wide(carSelectId3) ^ 0x40ull;
            call.leave64(v0, isSlot40);
            call.leave(a1, nextSlotAt3);
        }
        if (isSlot40 == 0)
            call.leave64(a0, shellSlot.full());
        {
            const uint32_t nextSlot3 = shellSlot + 1;
            moreSlots3 = static_cast<int64_t>(wide(nextSlot3)) < 16;
            call.leave(v0, moreSlots3);
            call.leave(v1, nextSlot3);
        }
        if (wide(moreSlots3) == 0)
            break;
        if (call.checkpoint(32, kShellSlot40)) return;
    }
    {
        const uint32_t slotOffset3 = call.reg(a0) << 2;
        const uint32_t carLockedTable3 = shellBase + 0x1a18cu;
        // type: carLockedAt2 ShellInfo 0x1a18c
        const uint32_t carLockedAt2 = carLockedTable3 + slotOffset3;
        carLocked2 = element<&ShellInfo::carLocked>(carLockedAt2);
        call.leave(v0, carLockedAt2);
        call.leave(v1, carLocked2);
        call.leave(a0, slotOffset3);
    }
    if (wide(carLocked2) != 0)
        goto restoreCodes;
setWord:
    call.leave(v1, 0x1a0000);
setWordBase:
    {
        const uint64_t finalBossOffset2 = call.reg64(v1) | 0x8000ull;
        const uint32_t finalBossBase2 = self + static_cast<uint32_t>(finalBossOffset2);
        const uint32_t hierhead2 = fieldAt<&FinalBoss::carUnlockNode>(finalBossBase2 + 0x3e40);
        // type: hierhead2 hierhead
        const uint32_t nodeWord = as<hierhead>(hierhead2)->word;
        const uint64_t wordHighBits = wide(nodeWord) & 0xffffffffffffffc0ull;
        const uint64_t newNodeWord = wordHighBits | 0x9ull;
        as<hierhead>(hierhead2)->word = static_cast<uint32_t>(newNodeWord);
        call.leave64(v0, newNodeWord);
        call.leave(v1, finalBossBase2);
        call.leave(a1, 0xffffffc0u);
    }
restoreCodes:
    if (call.callGuest(8, kRestorePlayerCodes, kDone, {argIn64(a0, thisGame.full())})) return;
done:
    return finish();
}
TMB_RESUMES(0x12f828, 0x12f86cu, 0x12f87cu, 0x12f884u, 0x12f8b8u, 0x12f8d4u, 0x12f8e0u, 0x12f8f8u, 0x12f930u, 0x12f944u, 0x12f974u, 0x12f988u, 0x12f990u, 0x12f998u, 0x12f9c8u, 0x12f9d8u, 0x12f9e8u, 0x12f9f8u, 0x12fa0cu, 0x12fa20u, 0x12fa2cu, 0x12fa3cu, 0x12fa50u, 0x12fa64u, 0x12fa7cu, 0x12fa94u, 0x12faa4u, 0x12fab4u, 0x12faccu, 0x12fadcu, 0x12fb40u, 0x12fbb0u, 0x12fc18u, 0x12fc84u);
TMB_WAITS(0x12f828);

// void TheGame::gameCheckTriggerTree(void): runs the trigger tree for each vehicle (+0x1b3db4, 0x2d00 apart) in state
// 1 or 2 (+0x580): a player's (+0x20bc) flag this + 0x1b4414[+0x20c0] and the vehicle's +0x2b20 start at 0;
// tdTest(position +0x1d0, results at sp) gives n results (sp + 8i: the trigger node, its id as halfword +4). By id:
// 4800..4803, 4809, 4810 elevatorTriggerHit(this + 0x162c00, result, v); 4804 / 4805 HealthStands::handleTrigger(
// this + 0x19e0c0, result, v, 1 / 0); 4806 (death): a player whose view (this + 0x14c0d0)[+0x20c0] is not 6 gets
// +0x476 = 1 and setDeathPOV(this + 0x14c0d0, +0x20c0), a non-player with +0x475/+0x476 0 gets +0x476 = 1, and a kind
// 0x220 car +0x440 = 7200; 4903 / 4904 junkyardTunnelDoorTrigger(1 / 0); 4926 sets +0x476 and +0x477 when +0x475 and
// +0x477 are 0. Then in state 1 the node's flags (+4): bit 2 todSetPlightsActive(+0x20c0, 0), bit 1
// particleRainShelter((node word >> 7) & 0x7ff, +0x20c0) and +0x2b20 = 1; bit 0 sets a player's +0x1b4414 flag. Each
// of the node's +0xc volumes (+0x10 list) by kind (low 6 bits of its first word): 0x1a setColor(volume, position,
// model + 8) and the model's (+0x2018) +0x80/+0x84/+0x88 = (2 * byte +8/+9/+a / 255 - 1) * contrast() + 1 +
// brightness(), +0x8c = 1; in state 1 only: 0x1b doFogVolume(+0x20c0, volume, position), 0x1c
// doAmbientVolume(+0x20c0, volume, position), 0x1d setReverbDepth(game + 0x1b2a50, +0x20c0, id, volume,
// getLightVolWeight(volume's +4, position) / 255.0 (as double), volume's +8). s6 this, s0 the vehicle index (sp+0x50;
// later the result), s1 the vehicle, s5 its position, s2 the result index, s4 its offset (s2 * 8), s3 the volume
// index, s7 the next result, fp 1, f22 255, f21 1, f20 the contrast; sp+0x40 this + 0x14c0d0's offset, +0x44 this +
// 0x1b4414, +0x48 n, +0x4c 0x19e0c0.
TMB_ROUTINE(0x133810, "gameCheckTriggerTree__7TheGame", calls, none)
{
    uint32_t hasCamera;
    uint32_t cameraForceRequests2;
    uint32_t hasCamera2;
    uint32_t cameraForceRequests3;
    uint32_t state2;
    uint32_t state3;
    uint32_t hiercollisiontrigger5;
    uint32_t pov;
    uint64_t deathFlagBits;
    uint64_t waterFlagBits;
    uint64_t hasPlightsFlag;
    uint32_t moreResults;
    uint32_t moreVehicles;
    uint32_t stateMinus1Below2;
    uint64_t volumeKind;
    uint32_t moreVolumes;
    uint32_t triggerId;
    uint64_t hasPlayerFlag;
    uint32_t vehicleCount;
    uint32_t volumeCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetDeathPOV = 0x114ab8, kElevatorTriggerHit = 0x1291d8, kHandleTrigger = 0x1379f8, kJunkyardTunnelDoorTrigger = 0x1446a8, kSetReverbDepth = 0x1818d0, kContrast = 0x1c0100, kBrightness = 0x1c0110, kSetColor = 0x1d9c30, kGetLightVolWeight = 0x1da0b8, kDoFogVolume = 0x1da110, kDoAmbientVolume = 0x1da170, kParticleRainShelter = 0x1e8d38, kTdTest = 0x1eeb30, kTodSetPlightsActive = 0x1f8680, kDpdiv = 0x2182c0, kDptofp = 0x2187e8, kFptodp = 0x219b38, kTested = 0x1338f4, kElevatorHit = 0x13399c, kHealthStand1Done = 0x1339b8, kHealthStand0Done = 0x1339d4, kDeathView = 0x133a14, kTunnelDoor1Done = 0x133a88, kTriggerDone = 0x133a98, kPlightsOff = 0x133ac8, kSheltered = 0x133af0, kColorSet = 0x133bb0, kContrastR = 0x133bb8, kBrightnessR = 0x133bc0, kContrastG = 0x133bf4, kBrightnessG = 0x133bfc, kContrastB = 0x133c30, kVolumeDone = 0x133c38, kFogDone = 0x133c8c, kAmbientDone = 0x133cac, kWeighed = 0x133cc8, kWeightDouble = 0x133cd0, kWeightScaled = 0x133ce0, kWeightFloat = 0x133ce8, kReverbSet = 0x133d18, kVolume = 0x133b48, kResult = 0x133910, kVehicle = 0x1338a8
    };
    const RegVar triggerCode{call, v1}; // v1, role 5
    const RegVar volumeType{call, v1}; // v1, role 24
    const RegVar resultEntryOffset{call, a1}; // a1, role 35
    const RegVar hitCount{call, v0}; // v0, role 7
    const RegVar currentVehicle{call, s1}; // s1, role 1
    const RegVar resultSlot{call, s2}; // s2, role 1,3
    const RegVar vehiclePos{call, s5}; // s5, role 1
    const RegVar thisGame{call, s6}; // s6, role 1
    const RegVar volumeNumber{call, s3}; // s3
    const RegVar resultSlotOffset{call, s4}; // s4
    uint32_t resultByteOffset = resultSlotOffset; // what s4 holds (a resume re-enters here)
    uint32_t resultIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t volumeIndex = volumeNumber; // what s3 holds (a resume re-enters here)
    uint32_t vehicle2Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s6); // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &brightness = f[0]; // f0, role 12,14,16
    uint32_t &contrast = f[20]; // f20
    uint32_t &one = f[21]; // f21
    uint32_t &byteMax = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kVehicle:
        goto vehicle;
    case kTested:
        goto tested;
    case kResult:
        goto result;
    case kElevatorHit:
        goto elevatorHit;
    case kHealthStand1Done:
        goto healthStand1Done;
    case kHealthStand0Done:
        goto healthStand0Done;
    case kDeathView:
        goto deathView;
    case kTunnelDoor1Done:
        goto tunnelDoor1Done;
    case kTriggerDone:
        goto triggerDone;
    case kPlightsOff:
        goto plightsOff;
    case kSheltered:
        goto sheltered;
    case kVolume:
        goto volume;
    case kColorSet:
        goto colorSet;
    case kContrastR:
        goto contrastR;
    case kBrightnessR:
        goto brightnessR;
    case kContrastG:
        goto contrastG;
    case kBrightnessG:
        goto brightnessG;
    case kContrastB:
        goto contrastB;
    case kVolumeDone:
        goto volumeDone;
    case kFogDone:
        goto fogDone;
    case kAmbientDone:
        goto ambientDone;
    case kWeighed:
        goto weighed;
    case kWeightDouble:
        goto weightDouble;
    case kWeightScaled:
        goto weightScaled;
    case kWeightFloat:
        goto weightFloat;
    case kReverbSet:
        goto reverbSet;
    default:
        return;
    }
    call.open64(0x120, {{s6, 0xc0}, {s0, 0x60}, {ra, 0xf0}, {fp, 0xe0}, {s7, 0xd0}, {s5, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}});
    {
        const uint64_t gameArg = call.reg64(a0);
        const uint32_t vehicleCountBase = static_cast<uint32_t>(gameArg) + 0x1b0000u;
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedF22 = f[22];
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedF21 = f[21];
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedF20 = f[20];
        vehicleCount = fieldAt<&TheGame::vehicleCount>(vehicleCountBase + 0x3db4);
        call.leave(v0, vehicleCountBase);
        call.leave(v1, vehicleCount);
        call.leave(s0, 0);
        thisGame.setFull(gameArg);
        self = thisGame;
    }
    if (static_cast<int64_t>(wide(vehicleCount)) <= 0)
        goto done;
    {
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->cameraOffset = 0x140000u;
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->healthStandsOffset = 0x190000u;
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->cameraOffset = 0x14c0d0u;
        const uint32_t cameraTable = self + 0x14c0d0u;
        byteMax = 0x437f0000u;
        const uint32_t cameraForceRequests = cameraTable + 0x4414;
        one = 0x3f800000u;
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->cameraForceRequests = cameraForceRequests;
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->healthStandsOffset = 0x19e0c0u;
        call.leave(at, 0x3f800000);
        call.leave(v0, cameraForceRequests);
        call.leave(v1, 0x2d00);
        call.leave(fp, 1);
    }
vehicle:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v1)));
    {
        const uint32_t vehicle2 = call.reg(v0) + self;
        const uint32_t state = as<Vehicle>(vehicle2)->state;
        const uint32_t stateMinus1 = state - 0x1;
        stateMinus1Below2 = wide(stateMinus1) < 0x2ull;
        call.leave(v0, stateMinus1Below2);
        currentVehicle = vehicle2;
        vehicle2Saved = currentVehicle;
    }
    if (wide(stateMinus1Below2) == 0)
    {
        call.leave(s0, call.reg(s0) + 1);
        goto skipVehicle;
    }
    hasCamera = as<Vehicle>(vehicle2Saved)->hasCamera;
    call.leave(v0, hasCamera);
    cameraForceRequests2 = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->cameraForceRequests;
    call.leave(v1, cameraForceRequests2);
    if (wide(hasCamera) != 0)
    {
        const uint32_t viewIndex = as<Vehicle>(vehicle2Saved)->viewIndex;
        const uint32_t viewOffset = viewIndex << 2;
        const uint32_t forceRequestAt = cameraForceRequests2 + viewOffset;
        element<&Camera::forceRequest>(forceRequestAt) = 0;
        call.leave(v0, forceRequestAt);
    }
    as<Vehicle>(vehicle2Saved)->rainSheltered = 0;
    vehiclePos = vehicle2Saved + 0x1d0;
    if (call.callGuest(8, kTdTest, kTested, {argIn64(a0, vehiclePos.full()), argIn64(a1, call.reg64(sp))})) return;
tested:
    resultSlot = 0;
    resultIndex = resultSlot;
    as<TheGameGameCheckTriggerTreeFrame>(call.sp())->resultCount = hitCount;
    if (static_cast<int64_t>(hitCount.full()) <= 0)
        goto noResults;
    {
        const uint32_t nextVehicleIndex2 = call.reg(s0) + 1;
        as<TheGameGameCheckTriggerTreeFrame>(call.sp())->nextVehicleIndex = nextVehicleIndex2;
        const uint32_t resultOffset = resultIndex << 3;
        call.leave(s0, nextVehicleIndex2);
        resultSlotOffset = resultOffset;
        resultByteOffset = resultSlotOffset;
    }
result:
    {
        const uint32_t resultAt = call.sp() + resultByteOffset;
        triggerId = call.read<uint16_t>((resultAt + 4));
        triggerCode = triggerId;
        call.leave(a1, resultAt);
    }
    {
        const bool c = wide(triggerId) == 0x12c6ull;
        call.leave(v0, static_cast<int64_t>(wide(triggerId)) < 4807);
        if (c)
            goto death;
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x12c4);
        if (!c)
        {
            {
                const bool c = triggerCode.full() == 0x12c4ull;
                call.leave(v0, static_cast<int64_t>(triggerCode.full()) < 4805);
                if (c)
                    goto healthStand1;
            }
            {
                const bool c = call.reg64(v0) == 0;
                call.leave(v0, static_cast<int64_t>(triggerCode.full()) < 4800);
                if (c)
                    goto healthStand0;
            }
             goto checkElevator;
        }
    }
    {
        const bool c = triggerCode.full() == 0x1327ull;
        call.leave(v0, static_cast<int64_t>(triggerCode.full()) < 4904);
        if (c)
            goto tunnelDoor1;
    }
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, static_cast<int64_t>(triggerCode.full()) < 4811);
        if (!c)
        {
            {
                const bool c = triggerCode.full() == 0x1328ull;
                call.leave(v0, 0x133e);
                if (c)
                    goto tunnelDoor0;
            }
            if (triggerCode.full() == call.reg64(v0))
            {
                call.leave64(v0, call.read<uint64_t>(vehicle2Saved + 0x470));
                goto trigger4926;
            }
            call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
            goto nodeFlags;
        }
    }
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, static_cast<int64_t>(triggerCode.full()) < 4809);
        if (c)
            goto triggerDone;
    }
checkElevator:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
        goto nodeFlags;
    }
    {
        const uint32_t hit = call.sp() + resultByteOffset;
        const uint64_t vehicle3 = currentVehicle.full();
        const uint32_t elevatorAt = self + 0x162c00u;
        if (call.callGuest(8, kElevatorTriggerHit, kElevatorHit, {argIn(a0, elevatorAt), argIn(a1, hit), argIn64(a2, vehicle3)})) return;
    }
elevatorHit:
    call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
    goto nodeFlags;
healthStand1:
    {
        const uint32_t healthStandsOffset = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->healthStandsOffset;
        const uint64_t car = currentVehicle.full();
        const uint32_t healthStands = self + healthStandsOffset;
        call.leave(v0, healthStandsOffset);
        if (call.callGuest(8, kHandleTrigger, kHealthStand1Done, {argIn(a0, healthStands), argIn64(a2, car), argIn(a3, 1)})) return;
    }
healthStand1Done:
    call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
    goto nodeFlags;
healthStand0:
    {
        const uint32_t healthStandsOffset2 = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->healthStandsOffset;
        const uint64_t car2 = currentVehicle.full();
        const uint32_t healthStands2 = self + healthStandsOffset2;
        call.leave(v1, healthStandsOffset2);
        if (call.callGuest(8, kHandleTrigger, kHealthStand0Done, {argIn(a0, healthStands2), argIn64(a2, car2), argIn(a3, 0)})) return;
    }
healthStand0Done:
    call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
    goto nodeFlags;
death:
    hasCamera2 = as<Vehicle>(vehicle2Saved)->hasCamera;
    {
        const bool c = wide(hasCamera2) == 0;
        call.leave(v0, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->cameraOffset);
        if (c)
            goto deathNonPlayer;
    }
    {
        const uint32_t viewIndex2 = as<Vehicle>(vehicle2Saved)->viewIndex;
        const uint32_t camera = self + call.reg(v0);
        const uint32_t viewOffset2 = viewIndex2 << 2;
        const uint32_t povAt = camera + viewOffset2;
        pov = element<&Camera::pov>(povAt);
        call.leave(v0, 6);
        call.leave(v1, 1);
        call.leave(a0, pov);
        call.leave(a1, viewIndex2);
        call.leave(a2, camera);
    }
    if (wide(pov) == 6ull)
        goto deathKind;
    call.move(a0, a2);
    as<Vehicle>(vehicle2Saved)->blowUpPending = call.reg(v1);
    if (call.callGuest(8, kSetDeathPOV, kDeathView)) return;
deathView:
    call.leave(v1, as<Vehicle>(vehicle2Saved)->vehicleKind);
    goto checkKind220;
deathNonPlayer:
    {
        const uint64_t deathFlags = call.read<uint64_t>(vehicle2Saved + 0x470);
        const uint64_t deathFlagMask = 0xffffull << 40;
        deathFlagBits = deathFlags & deathFlagMask;
        call.leave64(v0, deathFlagBits);
        call.leave64(v1, deathFlagMask);
    }
    if (deathFlagBits != 0)
    {
        call.leave(v1, as<Vehicle>(vehicle2Saved)->vehicleKind);
        goto checkKind220;
    }
    as<Vehicle>(vehicle2Saved)->blowUpPending = 1u;
deathKind:
    call.leave(v1, as<Vehicle>(vehicle2Saved)->vehicleKind);
checkKind220:
    call.leave(v0, 0x220);
    if (call.reg64(v1) != 0x220ull)
    {
        call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
        goto nodeFlags;
    }
    call.leave(v0, 0x1c20);
    as<Vehicle>(vehicle2Saved)->deathCounter = 0x1c20u;
    goto triggerDone;
trigger4926:
    {
        const uint64_t waterFlagMask = 0xffffffffff00ff00ull << 32;
        waterFlagBits = call.reg64(v0) & waterFlagMask;
        call.leave64(v0, waterFlagBits);
        call.leave64(v1, waterFlagMask);
    }
    if (waterFlagBits != 0)
    {
        call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
        goto nodeFlags;
    }
    call.leave(v1, 1);
    as<Vehicle>(vehicle2Saved)->blowUpPending = 1u;
    as<Vehicle>(vehicle2Saved)->inWater = 1u;
    goto triggerDone;
tunnelDoor1:
    if (call.callGuest(8, kJunkyardTunnelDoorTrigger, kTunnelDoor1Done, {argIn(a0, 1)})) return;
tunnelDoor1Done:
    call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
    goto nodeFlags;
tunnelDoor0:
    if (call.callGuest(8, kJunkyardTunnelDoorTrigger, kTriggerDone, {argIn(a0, 0)})) return;
triggerDone:
    call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
nodeFlags:
    if (call.reg64(v0) != call.reg64(fp))
    {
        call.leave(v0, as<Vehicle>(vehicle2Saved)->hasCamera);
    }
    else
    {
        {
            const uint32_t resultAt2 = call.sp() + resultByteOffset;
            hiercollisiontrigger5 = call.read<uint32_t>(resultAt2);
            const uint32_t flags = as<hiercollisiontrigger>(hiercollisiontrigger5)->flags;
            hasPlightsFlag = wide(flags) & 0x4ull;
            call.leave64(v0, hasPlightsFlag);
            call.leave(a0, hiercollisiontrigger5);
            call.leave(s0, resultAt2);
        }
        if (hasPlightsFlag == 0)
        {
            call.leave(v0, as<hiercollisiontrigger>(hiercollisiontrigger5)->flags);
        }
        else
        {
            if (call.callGuest(8, kTodSetPlightsActive, kPlightsOff, {argIn(a0, as<Vehicle>(vehicle2Saved)->viewIndex), argIn(a1, 0)})) return;
        plightsOff:
            {
                const uint32_t hiercollisiontrigger2 = call.read<uint32_t>(call.reg(s0));
                // type: hiercollisiontrigger2 hiercollisiontrigger
                const uint32_t flags2 = as<hiercollisiontrigger>(hiercollisiontrigger2)->flags;
                call.leave(v0, flags2);
                call.leave(a0, hiercollisiontrigger2);
            }
        }
        // type: a0 hiercollisiontrigger
        call.leave64(v0, call.reg64(v0) & 0x2ull);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, as<Vehicle>(vehicle2Saved)->hasCamera);
            goto checkPlayerFlag;
        }
        {
            const uint32_t triggerWord = as<hiercollisiontrigger>(call.reg(a0))->word;
            const uint32_t viewIndex3 = as<Vehicle>(vehicle2Saved)->viewIndex;
            const uint32_t shelterWord = triggerWord >> 7;
            const uint64_t fog2 = wide(shelterWord) & 0x7ffull;
            if (call.callGuest(8, kParticleRainShelter, kSheltered, {argIn64(a0, fog2), argIn(a1, viewIndex3)})) return;
        }
    sheltered:
        as<Vehicle>(vehicle2Saved)->rainSheltered = call.reg(fp);
        call.leave(v0, as<Vehicle>(vehicle2Saved)->hasCamera);
    }
checkPlayerFlag:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.sp() + resultByteOffset);
        if (!c)
        {
            {
                const uint32_t vehicleCount2 = fieldAt<&TheGame::vehicleCount>(call.reg(v0));
                const uint32_t flags3 = as<hiercollisiontrigger>(vehicleCount2)->flags;
                hasPlayerFlag = wide(flags3) & 0x1ull;
                call.leave(a0, vehicleCount2);
            }
            {
                const bool c = hasPlayerFlag == 0;
                cameraForceRequests3 = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->cameraForceRequests;
                call.leave(v1, cameraForceRequests3);
                // type: v1 Camera 0x4414
                if (!c)
                {
                    const uint32_t viewIndex4 = as<Vehicle>(vehicle2Saved)->viewIndex;
                    const uint32_t viewOffset3 = viewIndex4 << 2;
                    const uint32_t forceRequestAt2 = cameraForceRequests3 + viewOffset3;
                    element<&Camera::forceRequest>(forceRequestAt2) = call.reg(fp);
                }
            }
        }
    }
    {
        const uint64_t resultOffset2 = resultSlotOffset.full();
        const uint32_t resultAt3 = call.sp() + static_cast<uint32_t>(resultOffset2);
        const uint32_t hiercollisiontrigger8 = call.read<uint32_t>(resultAt3);
        volumeCount = as<hiercollisiontrigger>(hiercollisiontrigger8)->volumeCount;
        call.leave(v0, resultAt3);
        call.leave(v1, hiercollisiontrigger8);
        call.leave(a0, volumeCount);
        call.leave64(a1, resultOffset2);
        volumeNumber = 0;
        volumeIndex = volumeNumber;
    }
    if (static_cast<int64_t>(wide(volumeCount)) <= 0)
        goto noVolumes;
    call.leave(s7, resultIndex + 1);
    call.leave(s0, call.sp() + call.reg(a1));
volume:
    {
        const uint32_t volumeOffset = volumeIndex << 2;
        const uint32_t triggerNode = call.read<uint32_t>(call.reg(s0));
        const uint32_t hiercollisiontrigger6 = triggerNode + volumeOffset;
        const uint32_t volumes2 = as<hiercollisiontrigger>(hiercollisiontrigger6)->volumes;
        const uint32_t volumeWord = as<hierhead>(volumes2)->word;
        volumeKind = wide(volumeWord) & 0x3full;
        const uint32_t kindBelow1c = volumeKind < 0x1cull;
        call.leave(v0, kindBelow1c);
        volumeType.setFull(volumeKind);
        call.leave(a0, 0x1b);
        call.leave(a1, volumes2);
        call.leave(s2, volumeOffset);
        resultIndex = call.reg(s2);
    }
    if (volumeKind == 0x1bull)
        goto fog;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a);
        if (!c)
        {
            if (volumeType.full() == 0x1aull)
            {
                call.leave(a2, as<Vehicle>(vehicle2Saved)->cs);
                goto colour;
            }
            call.move(a1, s4);
            goto nextVolume;
        }
    }
    {
        const bool c = volumeType.full() == 0x1cull;
        call.leave(v0, 0x1d);
        if (c)
            goto ambient;
    }
    if (volumeType.full() == call.reg64(v0))
    {
        call.leave(v0, as<Vehicle>(vehicle2Saved)->state);
        goto reverb;
    }
    call.move(a1, s4);
    goto nextVolume;
colour:
    if (call.callGuest(8, kSetColor, kColorSet, {argIn64(a0, call.reg64(a1)), argIn64(a1, vehiclePos.full()), argIn(a2, call.reg(a2) + 8)})) return;
colorSet:
     if (call.callGuest(8, kContrast, kContrastR)) return;
contrastR:
    contrast = f[0];
    if (call.callGuest(8, kBrightness, kBrightnessR)) return;
brightnessR:
    {
        const uint32_t hierCsPool = as<Vehicle>(vehicle2Saved)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t colorR = as<HierCsPool>(hierCsPool)->colorR;
        {
            const uint32_t redInt = colorR;
            const uint32_t redFloat = bozo::ps2f::fromInt(redInt);
            const uint32_t twiceRed = bozo::fadd(ctx, redFloat, redFloat);
            const uint32_t redUnit = bozo::fdiv(ctx, twiceRed, byteMax);
            const uint32_t redSigned = bozo::fsub(ctx, redUnit, one);
            const uint32_t redContrast = bozo::fmul(ctx, redSigned, contrast);
            const uint32_t redScale = bozo::fadd(ctx, redContrast, one);
            const uint32_t redBright = bozo::fadd(ctx, redScale, brightness);
             // type: hierCsPool HierCsPool
            as<HierCsPool>(hierCsPool)->viewScale[0] = redBright;
            f[1] = redBright;
        }
        call.leave(v0, colorR);
        call.leave(v1, hierCsPool);
    }
    if (call.callGuest(8, kContrast, kContrastG)) return;
contrastG:
    contrast = f[0];
    if (call.callGuest(8, kBrightness, kBrightnessG)) return;
brightnessG:
    {
        const uint32_t hierCsPool2 = as<Vehicle>(vehicle2Saved)->cs;
        // type: hierCsPool2 HierCsPool
        const uint32_t colorG = as<HierCsPool>(hierCsPool2)->colorG;
        {
            const uint32_t greenInt = colorG;
            const uint32_t greenFloat = bozo::ps2f::fromInt(greenInt);
            const uint32_t twiceGreen = bozo::fadd(ctx, greenFloat, greenFloat);
            const uint32_t greenUnit = bozo::fdiv(ctx, twiceGreen, byteMax);
            const uint32_t greenSigned = bozo::fsub(ctx, greenUnit, one);
            const uint32_t greenContrast = bozo::fmul(ctx, greenSigned, contrast);
            const uint32_t greenScale = bozo::fadd(ctx, greenContrast, one);
            const uint32_t greenBright = bozo::fadd(ctx, greenScale, brightness);
             // type: hierCsPool2 HierCsPool
            as<HierCsPool>(hierCsPool2)->viewScale[1] = greenBright;
            f[1] = greenBright;
        }
        call.leave(v0, colorG);
        call.leave(v1, hierCsPool2);
    }
    if (call.callGuest(8, kContrast, kContrastB)) return;
contrastB:
    contrast = f[0];
    if (call.callGuest(8, kBrightness, kVolumeDone)) return;
volumeDone:
    {
        const uint32_t hierCsPool3 = as<Vehicle>(vehicle2Saved)->cs;
        // type: hierCsPool3 HierCsPool
        const uint32_t colorB = as<HierCsPool>(hierCsPool3)->colorB;
        {
            const uint32_t blueInt = colorB;
            const uint32_t blueFloat = bozo::ps2f::fromInt(blueInt);
            const uint32_t twiceBlue = bozo::fadd(ctx, blueFloat, blueFloat);
            const uint32_t blueUnit = bozo::fdiv(ctx, twiceBlue, byteMax);
            const uint32_t blueSigned = bozo::fsub(ctx, blueUnit, one);
            const uint32_t blueContrast = bozo::fmul(ctx, blueSigned, contrast);
            const uint32_t blueScale = bozo::fadd(ctx, blueContrast, one);
            const uint32_t blueBright = bozo::fadd(ctx, blueScale, brightness);
             // type: hierCsPool3 HierCsPool
            as<HierCsPool>(hierCsPool3)->viewScale[2] = blueBright;
            f[1] = blueBright;
        }
        const uint32_t hierCsPool4 = as<Vehicle>(vehicle2Saved)->cs;
        // type: hierCsPool4 HierCsPool
        as<HierCsPool>(hierCsPool4)->viewScale[3] = one;
        call.leave(v0, hierCsPool4);
        call.leave(v1, hierCsPool3);
    }
    goto reverbSet;
fog:
    state2 = as<Vehicle>(vehicle2Saved)->state;
    call.leave(v0, state2);
    if (wide(state2) != call.reg64(fp))
    {
        call.move(a1, s4);
        goto nextVolume;
    }
    if (call.callGuest(8, kDoFogVolume, kFogDone, {argIn(a0, as<Vehicle>(vehicle2Saved)->viewIndex), argIn64(a2, vehiclePos.full())})) return;
fogDone:
    call.move(a1, s4);
    goto nextVolume;
ambient:
    state3 = as<Vehicle>(vehicle2Saved)->state;
    call.leave(v0, state3);
    if (wide(state3) != call.reg64(fp))
    {
        call.move(a1, s4);
        goto nextVolume;
    }
    if (call.callGuest(8, kDoAmbientVolume, kAmbientDone, {argIn(a0, as<Vehicle>(vehicle2Saved)->viewIndex), argIn64(a2, vehiclePos.full())})) return;
ambientDone:
    call.move(a1, s4);
    goto nextVolume;
reverb:
    if (call.reg64(v0) != call.reg64(fp))
    {
        call.move(a1, s4);
        goto nextVolume;
    }
    if (call.callGuest(8, kGetLightVolWeight, kWeighed, {argIn(a0, as<HierFogVolume>(call.reg(a1))->color), argIn64(a1, vehiclePos.full())})) return;
weighed:
    f[12] = f[0];
    if (call.callGuest(8, kFptodp, kWeightDouble)) return;
weightDouble:
    {
        const uint64_t rhs = call.read<uint64_t>(0x4e0000u + 0x5528);
        const uint64_t lhs = call.reg64(v0);
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpdiv, kWeightScaled, {argIn64(a0, lhs), argIn64(a1, rhs)})) return;
    }
weightScaled:
    if (call.callGuest(8, kDptofp, kWeightFloat, {argIn64(a0, call.reg64(v0))})) return;
weightFloat:
    {
        const uint32_t hiercollisiontrigger3 = call.read<uint32_t>(call.reg(s0));
        // type: hiercollisiontrigger3 hiercollisiontrigger
        const uint32_t game = sdata->game;
        const uint32_t hiercollisiontrigger7 = hiercollisiontrigger3 + resultIndex;
        const uint32_t currentId = call.read<uint16_t>((call.reg(s0) + 4));
        const uint32_t hierReverbVolume = as<hiercollisiontrigger>(hiercollisiontrigger7)->volumes; // volumes[i]: v0 = the trigger + 4 i
        // type: hierReverbVolume HierReverbVolume
        f[12] = f[0];
        const uint32_t viewIndex5 = as<Vehicle>(vehicle2Saved)->viewIndex;
        const uint32_t ambientSound = game + 0x1b2a50u;
        f[13] = as<HierReverbVolume>(hierReverbVolume)->reverbDepth;
        call.leave(v0, hiercollisiontrigger7);
        call.leave(v1, game);
        if (call.callGuest(8, kSetReverbDepth, kReverbSet, {argIn(a0, ambientSound), argIn(a1, viewIndex5), argIn(a2, currentId), argIn(a3, hierReverbVolume)})) return;
    }
reverbSet:
    resultEntryOffset.setFull(call.reg64(s4));
nextVolume:
    {
        const uint32_t nextVolumeIndex = volumeIndex + 1;
        const uint32_t resultAt4 = call.sp() + resultEntryOffset;
        const uint32_t hiercollisiontrigger4 = call.read<uint32_t>(resultAt4);
        const uint32_t volumeCount2 = as<hiercollisiontrigger>(hiercollisiontrigger4)->volumeCount;
        moreVolumes = static_cast<int64_t>(wide(nextVolumeIndex)) < static_cast<int64_t>(wide(volumeCount2));
        const uint32_t resultAt5 = call.sp() + resultEntryOffset;
        call.leave(v0, resultAt4);
        call.leave(v1, moreVolumes);
        call.leave(a0, hiercollisiontrigger4);
        call.leave(s0, resultAt5);
        volumeNumber = nextVolumeIndex;
        volumeIndex = volumeNumber;
    }
    if (wide(moreVolumes) != 0)
    {
        if (call.checkpoint(32, kVolume)) return;
        goto volume;
    }
    call.leave(v1, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->resultCount);
    goto nextResult;
noVolumes:
    call.leave(s7, resultIndex + 1);
    call.leave(v1, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->resultCount);
nextResult:
    {
        const uint64_t nextResultIndex = call.reg64(s7);
        moreResults = static_cast<int64_t>(nextResultIndex) < static_cast<int64_t>(call.reg64(v1));
        const uint32_t nextResultOffset = static_cast<uint32_t>(nextResultIndex) << 3;
        call.leave(v0, moreResults);
        resultSlot.setFull(nextResultIndex);
        resultIndex = resultSlot;
        resultSlotOffset = nextResultOffset;
        resultByteOffset = resultSlotOffset;
    }
    if (wide(moreResults) != 0)
    {
        if (call.checkpoint(32, kResult)) return;
        goto result;
    }
    call.leave(v1, 0x1b0000);
    goto nextVehicle;
noResults:
    call.leave(s0, call.reg(s0) + 1);
skipVehicle:
    as<TheGameGameCheckTriggerTreeFrame>(call.sp())->nextVehicleIndex = call.reg(s0);
    call.leave(v1, 0x1b0000);
nextVehicle:
    {
        const uint32_t nextVehicleIndex = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->nextVehicleIndex;
        const uint32_t vehicleCountBase2 = self + call.reg(v1);
        const uint32_t vehicleCount3 = fieldAt<&TheGame::vehicleCount>(vehicleCountBase2 + 0x3db4);
        moreVehicles = static_cast<int64_t>(wide(nextVehicleIndex)) < static_cast<int64_t>(wide(vehicleCount3));
        call.leave(v0, moreVehicles);
        call.leave(v1, 0x2d00);
        call.leave(s0, nextVehicleIndex);
    }
    if (wide(moreVehicles) != 0)
    {
        if (call.checkpoint(32, kVehicle)) return;
        goto vehicle;
    }
done:
    call.leave64(ra, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedRa);
    call.leave64(fp, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedFp);
    call.leave64(s7, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS7);
    call.leave64(s6, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS5);
    resultSlotOffset.setFull(as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS4);
    volumeNumber.setFull(as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedS0);
    f[22] = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedF22;
    f[21] = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedF21;
    f[20] = as<TheGameGameCheckTriggerTreeFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x120);
    return;
}
TMB_RESUMES(0x133810, 0x1338a8u, 0x1338f4u, 0x133910u, 0x13399cu, 0x1339b8u, 0x1339d4u, 0x133a14u, 0x133a88u, 0x133a98u, 0x133ac8u, 0x133af0u, 0x133b48u, 0x133bb0u, 0x133bb8u, 0x133bc0u, 0x133bf4u, 0x133bfcu, 0x133c30u, 0x133c38u, 0x133c8cu, 0x133cacu, 0x133cc8u, 0x133cd0u, 0x133ce0u, 0x133ce8u, 0x133d18u);
TMB_WAITS(0x133810);

// void TheGame::InitAfterDbLoad(void): the game's set-up once the level's database is loaded. The shell's +0x1a368 =
// 1 when its +0x1a35c is 3; +0x1b4164 = 1; initPickupsAfter(this + 0x19be40), attractiReadPointsFromDisk,
// PedPTool::pedReadPointsFromDisk(this + 0x19e2d0), readHighwaysFromDisk(this + 0x15057c, 2),
// PickupPTool::pedReadPointsFromDisk(this + 0x19be40), AttractPointGroups::attractorPointsInitAfterDbLoad(this +
// 0x15ba50), AttractorPoints::attractorPointsInitAfterDbLoad(this + 0x155290) and (this + 0x1591b0),
// attractiInitLevelsFleeSpots(this + 0x1aadd0). The AI aggressiveness +0x1b3ff0 by mode (+0x1b3db0, table at
// 0x4e5370): 0 50, 1 13, 3 80, 4/14/20 100, 6/12 60, 8 90, others 70; halved when +0x1ae654 is 0, doubled and kept in
// 50..100 when it is 2; copied to aiAggressiveTweak. FodderDriver::clappersInit(this + 0x1591b0),
// initWeaponsAfter(this + 0x190c20), particleInitAfter, terrainInitialize, DebrisStuff::InitAfter(this + 0x1ae670),
// TimberDebrisPool::InitAfter(this + 0x1b1e10), HealthStands::InitAfterDbLoad(this + 0x19e0c0, mode), hdInit,
// hdInitCar, initHelisAfter(this + 0x1a9c20), loadPoints(heliPTool). By mode (table at 0x4e53d0): 0/18
// suburbInitAfter, WaterTower (this + 0x1aa950) and FerrisWheel (this + 0x1aaa00) debrisInitAfter; 1
// junkyardInitAfter, initJetAfter(this + 0x1aa810), Clappers::Init and clearHits (this + 0x162e00),
// Smashers::Init(this + 0x162e90); 19 the same without the jet and the smashers... as the lifted code (junkyard,
// clappers, smashers); 2 freewayInitAfter(this + 0x163070); 3 prisonInitAfter(this + 0x162ee0), initBlimpAfter(this +
// 0x1aab10); 5/17 EnvHeli::InitAfter(this + 0x1aa560), Elevator::Init and clearHits (this + 0x162c00), cityInitAfter,
// initGasTankAfter(this + 0x1aabc0, 0) and (this + 0x1aac50, 1); 6 HighwayLoop::debrisInitAfter(this + 0x1633e0); 7
// Elevator and Clappers; 8 death2InitAfter; 10 Elevator; 11 fogClearSlavedToBg; 12 initDriveInAfter(this + 0x1aaab0);
// 15 prisonShipInitAfter; 20 initBossAfter(this + 0x1ab420) when +0x1ae650 is 1 or 4. With fewer than 3 players and
// +0x1ae650 not 4 plightActivate, otherwise this + 0x1a9c14 = 0. +0x1b4160 = 0, initLevelObjectSound(this +
// 0x1b37c0), each player's Hud word (this + 0x1abe50 + 0xa00 * i) = 1, and the tail jump
// hierSetTraversalCallback(0x135188). s2 this, s1/s0 this + 0x1b0000 (s0 also the pickups and the clappers /
// elevator), a2 the player index.
TMB_ROUTINE(0x12f258, "InitAfterDbLoad__7TheGame", calls, none)
{
    uint32_t shellHigh;
    uint32_t doubledAggressive;
    uint32_t difficulty;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t initAfterDbLoadJumps;
    uint32_t initAfterDbLoadJumps2;
    uint32_t levelBelow21;
    uint32_t morePlayers;
    uint32_t isBelow50;
    uint32_t level3Below21;
    uint32_t underThreePlayers;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractorPointsInitAfterDbLoad = 0x108bb0, kAttractPointGroupsInitAfterDbLoad = 0x109798, kAttractiReadPointsFromDisk = 0x109bb0, kAttractiInitLevelsFleeSpots = 0x10aa90, kInitBlimpAfter = 0x10e8e0, kInitBossAfter = 0x10f288, kCityInitAfter = 0x1151b0, kClappersInit = 0x115240, kClapperClearHits = 0x115490, kDeath2InitAfter = 0x120028, kDebrisInitAfter = 0x1202c0, kInitDriveInAfter = 0x125758, kElevatorInit = 0x128a78, kElevatorClearHits = 0x128d70, kEnvHeliInitAfter = 0x1295d8, kInitFerrisWheelAfter = 0x12a3c8, kFodderDriverInit = 0x12bde0, kFreewayInitAfter = 0x12d8b0, kInitGasTankAfter = 0x135a00, kHealthStandsInitAfterDbLoad = 0x137378, kInitHelisAfter = 0x137f40, kLoadPoints = 0x139580, kReadHighwaysFromDisk = 0x13aab8, kHighwayLoopInitAfter = 0x142ce0, kInitJetAfter = 0x143108, kJunkyardInitAfter = 0x1442f8, kPedReadPointsFromDisk = 0x153a20, kInitPickupsAfter = 0x153e98, kPickupReadPointsFromDisk = 0x1565d8, kPrisonInitAfter = 0x157c58, kPrisonShipInitAfter = 0x159970, kSmashersInit = 0x1699c0, kInitLevelObjectSound = 0x17aac8, kSuburbInitAfter = 0x187190, kTimberDebrisInitAfter = 0x1895b0, kInitWaterTowerAfter = 0x1b08f0, kInitWeaponsAfter = 0x1b0f30, kFogClearSlavedToBg = 0x1c3cf8, kHdInit = 0x1c4c38, kHdInitCar = 0x1c8d40, kHierSetTraversalCallback = 0x1d4f40, kParticleInitAfter = 0x1e3780, kPlightActivate = 0x1eb160, kTerrainInitialize = 0x1ef848, kPickupsReady = 0x12f2b8, kAttractPointsRead = 0x12f2c0, kPedPointsRead = 0x12f2d0, kHighwaysRead = 0x12f2e4, kPickupPointsRead = 0x12f2ec, kGroupsReady = 0x12f2fc, kAttractorsReady = 0x12f30c, kFodderPointsReady = 0x12f31c, kFleeSpotsReady = 0x12f32c, kFodderDriverReady = 0x12f470, kWeaponsReady = 0x12f480, kParticlesReady = 0x12f488, kTerrainReady = 0x12f490, kDebrisReady = 0x12f4a0, kTimberDebrisReady = 0x12f4b0, kHealthStandsReady = 0x12f4c4, kHdReady = 0x12f4cc, kHdCarReady = 0x12f4d4, kHelisReady = 0x12f4e4, kHeliPointsLoaded = 0x12f4f0, kSuburbReady = 0x12f520, kWaterTowerReady = 0x12f530, kFerrisWheelReady = 0x12f540, kJunkyardReady = 0x12f550, kJetReady = 0x12f560, kJunkyard19Ready = 0x12f570, kClappersReady = 0x12f580, kClapperHitsCleared = 0x12f588, kSmashersReady = 0x12f598, kFreewayReady = 0x12f5b0, kPrisonReady = 0x12f5c8, kBlimpReady = 0x12f5d8, kEnvHeliReady = 0x12f5f0, kElevatorReady = 0x12f604, kElevatorHitsCleared = 0x12f60c, kCityReady = 0x12f614, kGasTank0Ready = 0x12f628, kGasTank1Ready = 0x12f63c, kHighwayLoopReady = 0x12f654, kElevator7Ready = 0x12f670, kElevator7HitsCleared = 0x12f678, kClappers7Ready = 0x12f68c, kClappers7HitsCleared = 0x12f694, kElevator10Ready = 0x12f6b0, kElevator10HitsCleared = 0x12f6b8, kFogCleared = 0x12f6c8, kDriveInReady = 0x12f6e0, kDeath2Ready = 0x12f6f0, kPrisonShipReady = 0x12f700, kModeDone = 0x12f73c, kPlightsActive = 0x12f778, kSoundReady = 0x12f7b4, kPlayerHud = 0x12f7c8
    };
    const RegVar hudPlayer{call, a2}; // a2, role 55
    const RegVar playerTotal{call, v0}; // v0, role 97
    const RegVar pickupsAt{call, s0}; // s0, role 1
    const RegVar highOffset{call, s0}; // s0, role 2,3,4,15,16
    const RegVar gameHighBlock{call, s0}; // s0, role 5,17
    const RegVar clapperOffset{call, s0}; // s0, role 6,7,8,9
    const RegVar elevatorBlock{call, s0}; // s0, role 11,12,14
    const RegVar clapperBlock{call, s0}; // s0, role 13
    const RegVar gameHighRef{call, s1}; // s1, role 1
    const RegVar thisGame{call, s2}; // s2, role 1
    uint32_t gameHighSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kPickupsReady:
        goto pickupsReady;
    case kAttractPointsRead:
        goto attractPointsRead;
    case kPedPointsRead:
        goto pedPointsRead;
    case kHighwaysRead:
        goto highwaysRead;
    case kPickupPointsRead:
        goto pickupPointsRead;
    case kGroupsReady:
        goto groupsReady;
    case kAttractorsReady:
        goto attractorsReady;
    case kFodderPointsReady:
        goto fodderPointsReady;
    case kFleeSpotsReady:
        goto fleeSpotsReady;
    case kFodderDriverReady:
        goto fodderDriverReady;
    case kWeaponsReady:
        goto weaponsReady;
    case kParticlesReady:
        goto particlesReady;
    case kTerrainReady:
        goto terrainReady;
    case kDebrisReady:
        goto debrisReady;
    case kTimberDebrisReady:
        goto timberDebrisReady;
    case kHealthStandsReady:
        goto healthStandsReady;
    case kHdReady:
        goto hdReady;
    case kHdCarReady:
        goto hdCarReady;
    case kHelisReady:
        goto helisReady;
    case kHeliPointsLoaded:
        goto heliPointsLoaded;
    case kSuburbReady:
        goto suburbReady;
    case kWaterTowerReady:
        goto waterTowerReady;
    case kFerrisWheelReady:
        goto ferrisWheelReady;
    case kJunkyardReady:
        goto junkyardReady;
    case kJetReady:
        goto jetReady;
    case kJunkyard19Ready:
        goto junkyard19Ready;
    case kClappersReady:
        goto clappersReady;
    case kClapperHitsCleared:
        goto clapperHitsCleared;
    case kSmashersReady:
        goto smashersReady;
    case kFreewayReady:
        goto freewayReady;
    case kPrisonReady:
        goto prisonReady;
    case kBlimpReady:
        goto blimpReady;
    case kEnvHeliReady:
        goto envHeliReady;
    case kElevatorReady:
        goto elevatorReady;
    case kElevatorHitsCleared:
        goto elevatorHitsCleared;
    case kCityReady:
        goto cityReady;
    case kGasTank0Ready:
        goto gasTank0Ready;
    case kGasTank1Ready:
        goto gasTank1Ready;
    case kHighwayLoopReady:
        goto highwayLoopReady;
    case kElevator7Ready:
        goto elevator7Ready;
    case kElevator7HitsCleared:
        goto elevator7HitsCleared;
    case kClappers7Ready:
        goto clappers7Ready;
    case kClappers7HitsCleared:
        goto clappers7HitsCleared;
    case kElevator10Ready:
        goto elevator10Ready;
    case kElevator10HitsCleared:
        goto elevator10HitsCleared;
    case kFogCleared:
        goto fogCleared;
    case kDriveInReady:
        goto driveInReady;
    case kDeath2Ready:
        goto death2Ready;
    case kPrisonShipReady:
        goto prisonShipReady;
    case kModeDone:
        goto modeDone;
    case kPlightsActive:
        goto plightsActive;
    case kSoundReady:
        goto soundReady;
    case kPlayerHud:
        goto playerHud;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {ra, 0x30}, {s1, 0x10}, {s0, 0}});
    {
        const uint32_t shell = sdata->shell;
        shellHigh = shell + 0x18000u;
        gameMode = fieldAt<&ShellInfo::gameMode>(shellHigh + 0x235c);
        const uint64_t gameArg = call.reg64(a0);
        call.leave(v0, gameMode);
        call.leave(v1, 3);
        call.leave(a1, shellHigh);
        thisGame.setFull(gameArg);
        self = thisGame;
    }
    if (wide(gameMode) == 3ull)
    {
        // type: a1 ShellInfo 0x18000
        fieldAt<&ShellInfo::numAiCars>(shellHigh + 0x2368) = 1u;
    }
    {
        const uint32_t gameHigh = self + 0x1b0000u;
        const uint32_t pickups = self + 0x19be40u;
        fieldAt<&TheGame::firstFramePending>(gameHigh + 0x4164) = 1u;
        call.leave(v0, 1);
        call.leave(a0, pickups);
        pickupsAt = pickups;
        gameHighRef = gameHigh;
        gameHighSaved = gameHighRef;
    }
    if (call.callGuest(8, kInitPickupsAfter, kPickupsReady)) return;
pickupsReady:
     if (call.callGuest(8, kAttractiReadPointsFromDisk, kAttractPointsRead)) return;
attractPointsRead:
    {
        const uint32_t pedWorldManager = self + 0x19e2d0u;
        if (call.callGuest(8, kPedReadPointsFromDisk, kPedPointsRead, {argIn(a0, pedWorldManager)})) return;
    }
pedPointsRead:
    {
        const uint32_t highways = self + 0x15057cu;
        if (call.callGuest(8, kReadHighwaysFromDisk, kHighwaysRead, {argIn(a0, highways), argIn(a1, 2)})) return;
    }
highwaysRead:
    if (call.callGuest(8, kPickupReadPointsFromDisk, kPickupPointsRead, {argIn64(a0, pickupsAt.full())})) return;
pickupPointsRead:
    {
        const uint32_t attractGroups = self + 0x15ba50u;
        if (call.callGuest(8, kAttractPointGroupsInitAfterDbLoad, kGroupsReady, {argIn(a0, attractGroups)})) return;
    }
groupsReady:
    {
        const uint32_t attractorPoints = self + 0x155290u;
        if (call.callGuest(8, kAttractorPointsInitAfterDbLoad, kAttractorsReady, {argIn(a0, attractorPoints)})) return;
    }
attractorsReady:
    {
        const uint32_t fodderPoints = self + 0x1591b0u;
        if (call.callGuest(8, kAttractorPointsInitAfterDbLoad, kFodderPointsReady, {argIn(a0, fodderPoints)})) return;
    }
fodderPointsReady:
    {
        const uint32_t spots = self + 0x1aadd0u;
        if (call.callGuest(8, kAttractiInitLevelsFleeSpots, kFleeSpotsReady, {argIn(a0, spots)})) return;
    }
fleeSpotsReady:
    {
        const uint32_t level = fieldAt<&TheGame::level>(gameHighSaved + 0x3db0);
        levelBelow21 = wide(level) < 0x15ull;
        call.leave(v1, level);
    }
    {
        const bool c = wide(levelBelow21) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto aggressiveOther;
    }
    {
        const uint32_t modeOffset = call.reg(v1) << 2;
        const uint32_t aggressiveJumpTable = call.reg(v0) + 0x5370;
        const uint32_t aggressiveJumpAt = modeOffset + aggressiveJumpTable;
        initAfterDbLoadJumps = element<&GameConst::initAfterDbLoadJumps>(aggressiveJumpAt);
        call.leave(v0, aggressiveJumpTable);
        call.leave(v1, aggressiveJumpAt);
        call.leave(a0, initAfterDbLoadJumps);
    }
    {
        const uint32_t target = initAfterDbLoadJumps;
        switch (target) { case 0x12f360: goto aggressive0; case 0x12f354: goto aggressive1; case 0x12f3c0: goto aggressiveOther; case 0x12f384: goto aggressive3; case 0x12f3a8: goto aggressive4; case 0x12f36c: goto aggressive6; case 0x12f390: goto aggressive8; case 0x12f39c: goto aggressive12; case 0x12f378: goto aggressive14; case 0x12f3b4: goto aggressive20; default: break; }
        call.jumpGuest(target);
        return;
    }
aggressive1:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0xd);
    goto storeAggressive;
aggressive0:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x32);
    goto storeAggressive;
aggressive6:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x3c);
    goto storeAggressive;
aggressive14:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x64);
    goto storeAggressive;
aggressive3:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x50);
    goto storeAggressive;
aggressive8:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x5a);
    goto storeAggressive;
aggressive12:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x3c);
    goto storeAggressive;
aggressive4:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x64);
    goto storeAggressive;
aggressive20:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x64);
    goto storeAggressive;
aggressiveOther:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 0x46);
storeAggressive:
    {
        const uint32_t gameHigh2 = self + call.reg(v0);
        fieldAt<&TheGame::aiAggressiveness>(gameHigh2 + 0x3ff0) = call.reg(v1);
        const uint32_t difficultyBase = self + 0x1a8000u;
        difficulty = fieldAt<&TheGame::difficulty>(difficultyBase + 0x6654);
        call.leave(v0, 2);
        call.leave(v1, difficulty);
    }
    if (wide(difficulty) != 0)
    {
        highOffset = 0x1b0000;
        if (wide(difficulty) == 2ull)
            goto doubleIt;
        call.leave(a0, 0x150000);
        goto copyAggressive;
    }
    {
        const uint32_t gameHigh3 = self + 0x1b0000u;
        const uint32_t aiAggressiveness = fieldAt<&TheGame::aiAggressiveness>(gameHigh3 + 0x3ff0);
        const uint32_t signBit = aiAggressiveness >> 31;
        const uint32_t roundedAggressive = aiAggressiveness + signBit;
        const uint32_t halvedAggressive = static_cast<uint32_t>(static_cast<int32_t>(roundedAggressive) >> 1);
        fieldAt<&TheGame::aiAggressiveness>(gameHigh3 + 0x3ff0) = halvedAggressive;
        call.leave(v0, gameHigh3);
        call.leave(v1, halvedAggressive);
        call.leave(a0, signBit);
    }
    goto aggressiveSet;
doubleIt:
    {
        const uint32_t gameHigh4 = self + 0x1b0000u;
        const uint32_t aiAggressiveness2 = fieldAt<&TheGame::aiAggressiveness>(gameHigh4 + 0x3ff0);
        doubledAggressive = aiAggressiveness2 << 1;
        isBelow50 = static_cast<int64_t>(wide(doubledAggressive)) < 50;
        fieldAt<&TheGame::aiAggressiveness>(gameHigh4 + 0x3ff0) = doubledAggressive;
        call.leave(v0, isBelow50);
        call.leave(v1, doubledAggressive);
        call.leave(a0, gameHigh4);
    }
    if (wide(isBelow50) != 0)
    {
        call.leave(v0, 0x32);
    }
    else
    {
        call.leave(v0, static_cast<int64_t>(wide(doubledAggressive)) < 101);
        highOffset = 0x1b0000;
        if (call.reg64(v0) != 0)
            goto aggressiveSetBase;
        call.leave(v0, 0x64);
    }
    // type: a0 TheGame 0x1b0000
    fieldAt<&TheGame::aiAggressiveness>(call.reg(a0) + 0x3ff0) = call.reg(v0);
aggressiveSet:
    highOffset = 0x1b0000;
aggressiveSetBase:
    call.leave(a0, 0x150000);
copyAggressive:
    {
        const uint32_t gameHigh5 = self + highOffset;
        const uint64_t fodderOffset = call.reg64(a0) | 0x91b0ull;
        const uint32_t aiAggressiveness3 = fieldAt<&TheGame::aiAggressiveness>(gameHigh5 + 0x3ff0);
        const uint32_t fodderDriver = self + static_cast<uint32_t>(fodderOffset);
        sdata->aiAggressiveTweak = aiAggressiveness3;
        call.leave(v0, aiAggressiveness3);
        call.leave(a0, fodderDriver);
        gameHighBlock = gameHigh5;
    }
    if (call.callGuest(8, kFodderDriverInit, kFodderDriverReady)) return;
fodderDriverReady:
    {
        const uint32_t weapons = self + 0x190c20u;
        if (call.callGuest(8, kInitWeaponsAfter, kWeaponsReady, {argIn(a0, weapons)})) return;
    }
weaponsReady:
     if (call.callGuest(8, kParticleInitAfter, kParticlesReady)) return;
particlesReady:
     if (call.callGuest(8, kTerrainInitialize, kTerrainReady)) return;
terrainReady:
    {
        const uint32_t debrisStuff = self + 0x1ae670u;
        if (call.callGuest(8, kDebrisInitAfter, kDebrisReady, {argIn(a0, debrisStuff)})) return;
    }
debrisReady:
    {
        const uint32_t timberDebris = self + 0x1b1e10u;
        if (call.callGuest(8, kTimberDebrisInitAfter, kTimberDebrisReady, {argIn(a0, timberDebris)})) return;
    }
timberDebrisReady:
    {
        const uint32_t level2 = fieldAt<&TheGame::level>(gameHighBlock + 0x3db0);
        const uint32_t healthStands = self + 0x19e0c0u;
        if (call.callGuest(8, kHealthStandsInitAfterDbLoad, kHealthStandsReady, {argIn(a0, healthStands), argIn(a1, level2)})) return;
    }
healthStandsReady:
     if (call.callGuest(8, kHdInit, kHdReady)) return;
hdReady:
     if (call.callGuest(8, kHdInitCar, kHdCarReady)) return;
hdCarReady:
    {
        const uint32_t helis = self + 0x1a9c20u;
        if (call.callGuest(8, kInitHelisAfter, kHelisReady, {argIn(a0, helis)})) return;
    }
helisReady:
    call.leave(a0, sym::heliPTool);
     if (call.callGuest(8, kLoadPoints, kHeliPointsLoaded)) return;
heliPointsLoaded:
    {
        const uint32_t level3 = fieldAt<&TheGame::level>(gameHighBlock + 0x3db0);
        level3Below21 = wide(level3) < 0x15ull;
        call.leave(v1, level3);
    }
    {
        const bool c = wide(level3Below21) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto modeDone;
    }
    {
        const uint32_t modeOffset2 = call.reg(v1) << 2;
        const uint32_t modeJumpTable = call.reg(v0) + 0x53d0;
        const uint32_t modeJumpAt = modeOffset2 + modeJumpTable;
        initAfterDbLoadJumps2 = element<&GameConst::initAfterDbLoadJumps2>(modeJumpAt);
        call.leave(v0, modeJumpTable);
        call.leave(v1, modeJumpAt);
        call.leave(a0, initAfterDbLoadJumps2);
    }
    {
        const uint32_t target = initAfterDbLoadJumps2;
        switch (target) { case 0x12f518: goto mode0; case 0x12f548: goto mode1; case 0x12f5a0: goto mode2; case 0x12f5b8: goto mode3; case 0x12f73c: goto modeDone; case 0x12f5e0: goto mode5; case 0x12f644: goto mode6; case 0x12f65c: goto mode7; case 0x12f6e8: goto mode8; case 0x12f69c: goto mode10; case 0x12f6c0: goto mode11; case 0x12f6d0: goto mode12; case 0x12f6f8: goto mode15; case 0x12f568: goto mode19; case 0x12f708: goto mode20; default: break; }
        call.jumpGuest(target);
        return;
    }
mode0:
     if (call.callGuest(8, kSuburbInitAfter, kSuburbReady)) return;
suburbReady:
    {
        const uint32_t waterTower = self + 0x1aa950u;
        if (call.callGuest(8, kInitWaterTowerAfter, kWaterTowerReady, {argIn(a0, waterTower)})) return;
    }
waterTowerReady:
    {
        const uint32_t ferrisWheel = self + 0x1aaa00u;
        if (call.callGuest(8, kInitFerrisWheelAfter, kFerrisWheelReady, {argIn(a0, ferrisWheel)})) return;
    }
ferrisWheelReady:
    call.leave(v0, sdata->game);
    goto lights;
mode1:
    clapperOffset = 0x160000;
    if (call.callGuest(8, kJunkyardInitAfter, kJunkyardReady)) return;
junkyardReady:
    {
        const uint32_t jet = self + 0x1aa810u;
        if (call.callGuest(8, kInitJetAfter, kJetReady, {argIn(a0, jet)})) return;
    }
jetReady:
    clapperOffset.setFull(clapperOffset.full() | 0x2e00ull);
    goto clappers;
mode19:
    clapperOffset = 0x160000;
    if (call.callGuest(8, kJunkyardInitAfter, kJunkyard19Ready)) return;
junkyard19Ready:
    clapperOffset.setFull(clapperOffset.full() | 0x2e00ull);
clappers:
    call.leave(s0, self + clapperOffset);
    if (call.callGuest(8, kClappersInit, kClappersReady, {argIn64(a0, call.reg64(s0))})) return;
clappersReady:
    if (call.callGuest(8, kClapperClearHits, kClapperHitsCleared, {argIn64(a0, call.reg64(s0))})) return;
clapperHitsCleared:
    {
        const uint32_t smashers = self + 0x162e90u;
        if (call.callGuest(8, kSmashersInit, kSmashersReady, {argIn(a0, smashers)})) return;
    }
smashersReady:
    call.leave(v0, sdata->game);
    goto lights;
mode2:
    {
        const uint32_t freeway = self + 0x163070u;
        if (call.callGuest(8, kFreewayInitAfter, kFreewayReady, {argIn(a0, freeway)})) return;
    }
freewayReady:
    call.leave(v0, sdata->game);
    goto lights;
mode3:
    {
        const uint32_t prison = self + 0x162ee0u;
        if (call.callGuest(8, kPrisonInitAfter, kPrisonReady, {argIn(a0, prison)})) return;
    }
prisonReady:
    {
        const uint32_t blimp = self + 0x1aab10u;
        if (call.callGuest(8, kInitBlimpAfter, kBlimpReady, {argIn(a0, blimp)})) return;
    }
blimpReady:
    call.leave(v0, sdata->game);
    goto lights;
mode5:
    {
        const uint32_t envHeli = self + 0x1aa560u;
        if (call.callGuest(8, kEnvHeliInitAfter, kEnvHeliReady, {argIn(a0, envHeli)})) return;
    }
envHeliReady:
    {
        const uint32_t elevator = self + 0x162c00u;
        call.leave(a0, elevator);
        elevatorBlock = elevator;
    }
    if (call.callGuest(8, kElevatorInit, kElevatorReady)) return;
elevatorReady:
    if (call.callGuest(8, kElevatorClearHits, kElevatorHitsCleared, {argIn64(a0, elevatorBlock.full())})) return;
elevatorHitsCleared:
     if (call.callGuest(8, kCityInitAfter, kCityReady)) return;
cityReady:
    {
        const uint32_t gasTank = self + 0x1aabc0u;
        if (call.callGuest(8, kInitGasTankAfter, kGasTank0Ready, {argIn(a0, gasTank), argIn(a1, 0)})) return;
    }
gasTank0Ready:
    {
        const uint32_t gasTank2 = self + 0x1aac50u;
        if (call.callGuest(8, kInitGasTankAfter, kGasTank1Ready, {argIn(a0, gasTank2), argIn(a1, 1)})) return;
    }
gasTank1Ready:
    call.leave(v0, sdata->game);
    goto lights;
mode6:
    {
        const uint32_t highwayLoop = self + 0x1633e0u;
        if (call.callGuest(8, kHighwayLoopInitAfter, kHighwayLoopReady, {argIn(a0, highwayLoop)})) return;
    }
highwayLoopReady:
    call.leave(v0, sdata->game);
    goto lights;
mode7:
    {
        const uint32_t elevator2 = self + 0x162c00u;
        call.leave(a0, elevator2);
        elevatorBlock = elevator2;
    }
    if (call.callGuest(8, kElevatorInit, kElevator7Ready)) return;
elevator7Ready:
    if (call.callGuest(8, kElevatorClearHits, kElevator7HitsCleared, {argIn64(a0, elevatorBlock.full())})) return;
elevator7HitsCleared:
    {
        const uint32_t clappersAt = self + 0x162e00u;
        call.leave(a0, clappersAt);
        clapperBlock = clappersAt;
    }
    if (call.callGuest(8, kClappersInit, kClappers7Ready)) return;
clappers7Ready:
    if (call.callGuest(8, kClapperClearHits, kClappers7HitsCleared, {argIn64(a0, clapperBlock.full())})) return;
clappers7HitsCleared:
    call.leave(v0, sdata->game);
    goto lights;
mode10:
    {
        const uint32_t elevator3 = self + 0x162c00u;
        call.leave(a0, elevator3);
        elevatorBlock = elevator3;
    }
    if (call.callGuest(8, kElevatorInit, kElevator10Ready)) return;
elevator10Ready:
    if (call.callGuest(8, kElevatorClearHits, kElevator10HitsCleared, {argIn64(a0, elevatorBlock.full())})) return;
elevator10HitsCleared:
    call.leave(v0, sdata->game);
    goto lights;
mode11:
     if (call.callGuest(8, kFogClearSlavedToBg, kFogCleared)) return;
fogCleared:
    call.leave(v0, sdata->game);
    goto lights;
mode12:
    {
        const uint32_t driveIn = self + 0x1aaab0u;
        if (call.callGuest(8, kInitDriveInAfter, kDriveInReady, {argIn(a0, driveIn)})) return;
    }
driveInReady:
    call.leave(v0, sdata->game);
    goto lights;
mode8:
     if (call.callGuest(8, kDeath2InitAfter, kDeath2Ready)) return;
death2Ready:
    call.leave(v0, sdata->game);
    goto lights;
mode15:
     if (call.callGuest(8, kPrisonShipInitAfter, kPrisonShipReady)) return;
prisonShipReady:
    call.leave(v0, sdata->game);
    goto lights;
mode20:
    {
        const uint32_t gameModeBase = self + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) != 1ull)
    {
        const bool c = wide(gameMode2) != 4ull;
        call.leave(v0, sdata->game);
        if (c)
            goto lights;
    }
    {
        const uint32_t boss = self + 0x1ab420u;
        if (call.callGuest(8, kInitBossAfter, kModeDone, {argIn(a0, boss)})) return;
    }
modeDone:
    call.leave(v0, sdata->game);
lights:
    {
        const uint32_t playerCountBase = call.reg(v0) + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
        underThreePlayers = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, 0x1a0000);
        call.leave(v1, underThreePlayers);
        call.leave(a0, 0x1b0000);
    }
    if (wide(underThreePlayers) != 0)
    {
        {
            const uint32_t gameModeBase2 = self + 0x1a8000u;
            gameMode3 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
            call.leave(v0, 0x190000);
            call.leave(v1, gameMode3);
            call.leave(a0, 4);
        }
        if (wide(gameMode3) == 4ull)
            goto clearWord;
        highOffset = 0x1b0000;
        if (call.callGuest(8, kPlightActivate, kPlightsActive)) return;
    plightsActive:
        call.leave(a0, 0x1b0000);
        goto sound;
    }
    call.leave(v0, 0x190000);
clearWord:
    {
        const uint64_t pedWorldOffset = call.reg64(v0) | 0xe2d0ull;
        const uint32_t pedWorldManager2 = self + static_cast<uint32_t>(pedWorldOffset);
        const uint32_t pedWorldManagerHigh = pedWorldManager2 + 0x8000u;
        fieldAt<&PedWorldManager::on>(pedWorldManagerHigh + 0x3944) = 0;
        call.leave(v0, pedWorldManagerHigh);
        call.leave64(v1, 0x8000ull);
        call.leave(a0, 0x1b0000);
        highOffset = 0x1b0000;
    }
sound:
    {
        const uint32_t gameHigh6 = self + highOffset;
        const uint64_t levelSoundOffset = call.reg64(a0) | 0x37c0ull;
        fieldAt<&TheGame::vehicleLightsOn>(gameHigh6 + 0x4160) = 0;
        const uint32_t levelObjectSound = self + static_cast<uint32_t>(levelSoundOffset);
        call.leave(a0, levelObjectSound);
        gameHighBlock = gameHigh6;
    }
    if (call.callGuest(8, kInitLevelObjectSound, kSoundReady)) return;
soundReady:
    playerTotal = fieldAt<&TheGame::playerCount>(gameHighBlock + 0x3db8);
    hudPlayer = 0;
    if (static_cast<int64_t>(playerTotal.full()) > 0)
    {
        call.leave(a3, 0x130000);
        call.leave(a0, 0xa00);
        while (true)
        {
    playerHud:
            call.leave(v0, 0x1a0000);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, hudPlayer, call.reg(a0)));
            {
                const uint32_t nextPlayer = hudPlayer + 1;
                const uint32_t playerHudBase = call.reg(v1) + self;
                const uint32_t hud = playerHudBase + 0x1abe50u;
                as<Hud>(hud)->active = 1u;
                const uint32_t gameHigh7 = self + 0x1b0000u;
                const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(gameHigh7 + 0x3db8);
                morePlayers = static_cast<int64_t>(wide(nextPlayer)) < static_cast<int64_t>(wide(playerCount2));
                call.leave(v0, morePlayers);
                call.leave(v1, gameHigh7);
                call.leave(a0, 0xa00);
                call.leave(a1, 1);
                call.leave(a2, nextPlayer);
            }
            if (wide(morePlayers) == 0)
                break;
            if (call.checkpoint(32, kPlayerHud)) return;
        }
        call.leave64(ra, as<TheGameInitAfterDbLoadFrame>(call.sp())->savedRa);
    }
    else
    {
        call.leave(a3, 0x130000);
        call.leave64(ra, as<TheGameInitAfterDbLoadFrame>(call.sp())->savedRa);
    }
    call.leave(a0, call.reg(a3) + 0x5188);
    call.leave64(s2, as<TheGameInitAfterDbLoadFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TheGameInitAfterDbLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitAfterDbLoadFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kHierSetTraversalCallback);
    return;
}
TMB_RESUMES(0x12f258, 0x12f2b8u, 0x12f2c0u, 0x12f2d0u, 0x12f2e4u, 0x12f2ecu, 0x12f2fcu, 0x12f30cu, 0x12f31cu, 0x12f32cu, 0x12f470u, 0x12f480u, 0x12f488u, 0x12f490u, 0x12f4a0u, 0x12f4b0u, 0x12f4c4u, 0x12f4ccu, 0x12f4d4u, 0x12f4e4u, 0x12f4f0u, 0x12f520u, 0x12f530u, 0x12f540u, 0x12f550u, 0x12f560u, 0x12f570u, 0x12f580u, 0x12f588u, 0x12f598u, 0x12f5b0u, 0x12f5c8u, 0x12f5d8u, 0x12f5f0u, 0x12f604u, 0x12f60cu, 0x12f614u, 0x12f628u, 0x12f63cu, 0x12f654u, 0x12f670u, 0x12f678u, 0x12f68cu, 0x12f694u, 0x12f6b0u, 0x12f6b8u, 0x12f6c8u, 0x12f6e0u, 0x12f6f0u, 0x12f700u, 0x12f73cu, 0x12f778u, 0x12f7b4u, 0x12f7c8u);
TMB_WAITS(0x12f258);

// void TheGame::InitBeforeDbLoad(void): the game's set-up before the level's database loads. +0x1b4028 = 0, +0x1abe40
// = 0, +0x1ae654 set to 1 when 3 or more, +0x1b3ff4 = 1, +0x1b3db4 = +0x1b3dc4 = +0x1b3fd8 = 0, +0x1b3d80 = +0x1b3d84
// = 1.0; initTypeOfVehicles(this); +0x1b28e8 = 0; the byte clear at 0x21d0b8 (dest, 0, size) empties
// this[0..0x140a00), this + 0x140a00 (0x1f90 bytes), this + 0x142990 (0x3d40) and this + 0x1466d0 (0x1b80); +0x1b3fb8
// = +0x1b4030 = +0x1b4034 = 1, +0x1b3fb0 = +0x1b3fb4 = +0x1b3dc8 = +0x1b3fc8 = 0, sweetToothSpecialActive = 0;
// AttractorPoints::attractorPointsInitBeforeDbLoad(this + 0x155290, +0x260, +0x3e60) and (this + 0x1591b0, +0x260,
// +0x27e0); terrainInitBeforeDbLoad, hierInit, viewInit, plightInit, fogInit, particleInit, fileInitBeforeDbLoad,
// animationInitGlobal, Interactives::Init(interactives), Destructibles::Init(destructibles), hierSetKlod(1.0). The
// views by +0x1ae650 (0..8, table at 0x4e52e0): 6 with 3+ players: viewSetNumViews(4), viewCreate(0xa..0xd, 0..3),
// the camera's (this + 0x14c0d0) +0x43e0 = the players, Camera::Init, hierSetKlod(1.0); 4, 7 and 6 with fewer
// players: viewSetNumViews(2), viewCreate(3, 0) and (4, 1) in mode (+0x1b3db0) 4 or 13, else (1, 0) and (2, 1),
// +0x43e0 = 2, Camera::Init; others: viewSetNumViews(2), viewCreate(0xe, 1), +0x43e0 = 2, viewSetNumViews(1),
// viewCreate(0, 0), Camera::Init, +0x43e0 = 1. Then +0x1b3d78 = -1024, +0x1b3d7c = 1.0; aiEnableDrivingMode =
// aiDrivingMode = 4, oldEnableAI = enableAI = fodderDrivingMode = 1, transitionPath = 0; initWeaponsBefore(this +
// 0x190c20), initPickupsBefore(this + 0x19be40), HealthStands::InitBeforeDbLoad(this + 0x19e0c0),
// PedPimp::pedWorldManagerInit, PedWorldManager::pedWorldManagerInit(this + 0x19e2d0), Hud::InitBeforeDbLoad(this +
// 0x1abe50 + 0xa00 * i, i) for i 0..3; +0x1b3d70 = 0; DebrisStuff::InitBefore(this + 0x1ae670),
// TimberDebrisPool::InitBefore(this + 0x1b1e10), skidmarkInit(this + 0x163570), Clappers::InitBefore(this +
// 0x162e00), Smashers::InitBefore(this + 0x162e90), initHelisBefore(this + 0x1a9c20), gameSniperPointsInit(this). By
// mode (table at 0x4e5310): 0/18 initWaterTowerBefore(this + 0x1aa950) and the tail jump initFerrisWheelBefore(this +
// 0x1aaa00); 1 initJetBefore(this + 0x1aa810) and junkyardInitBefore (tail); 19 junkyardInitBefore; 2
// freewayInitBefore(this + 0x163070); 3 prisonInitBefore(this + 0x162ee0), initBlimpBefore(this + 0x1aab10); 5/17
// EnvHeli::InitBefore(this + 0x1aa560), initGasTankBefore(this + 0x1aabc0) and (this + 0x1aac50); 6
// HighwayLoop::clappersInitBefore(this + 0x1633e0); 9 this + 0x1aa94c = 0; 12 initDriveInBefore(this + 0x1aaab0); 14
// forceFieldInitBefore with +0x1ae650 1, 4 or 2; 15 prisonShipInitBefore; 20 with +0x1ae650 1 or 4
// initBossBefore(this + 0x1ab420) and forceFieldInitBefore; others nothing. The last call of each is a tail jump
// after the frame is closed. s1 this, s2 this + 0x1a8000, s0 this + 0x1b0000 (the camera, the Hud in the loop), s2
// the Hud index, s3 1, f20 1.0.
TMB_ROUTINE(0x12eaa8, "InitBeforeDbLoad__7TheGame", calls, none)
{
    uint64_t gameArg;
    uint32_t gameHigh;
    uint32_t gameMid;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t initBeforeDbLoadJumps;
    uint32_t initBeforeDbLoadJumps2;
    uint32_t level;
    uint32_t level2;
    uint32_t moreHuds;
    uint32_t level3Below21;
    uint32_t difficultyBelow3;
    uint32_t gameModeBelow9;
    uint32_t underThreePlayers;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractorPointsInitBeforeDbLoad = 0x108b98, kPedWorldManagerInit = 0x10d538, kInitBlimpBefore = 0x10e8d0, kInitBossBefore = 0x10f1c0, kCameraInit = 0x112e50, kClappersInitBefore = 0x1151d8, kDebrisInitBefore = 0x120228, kDestructiblesInit = 0x121298, kInitDriveInBefore = 0x125748, kEnvHeliInitBefore = 0x129568, kInitFerrisWheelBefore = 0x12a3b8, kForceFieldInitBefore = 0x12ce70, kFreewayInitBefore = 0x12d858, kInitTypeOfVehicles = 0x12f1b8, kGameSniperPointsInit = 0x135230, kInitGasTankBefore = 0x1359e8, kHealthStandsInitBeforeDbLoad = 0x137210, kInitHelisBefore = 0x137d78, kHudInitBeforeDbLoad = 0x13d4d8, kHighwayLoopInitBefore = 0x142cd8, kInteractivesInit = 0x142d08, kInitJetBefore = 0x1430f0, kJunkyardInitBefore = 0x1440e8, kPedPimpInit = 0x1533f0, kInitPickupsBefore = 0x153d90, kPrisonInitBefore = 0x157a60, kPrisonShipInitBefore = 0x159948, kSkidmarkInit = 0x168180, kSmashersInitBefore = 0x169960, kTimberDebrisInitBefore = 0x189580, kInitWaterTowerBefore = 0x1b08e0, kInitWeaponsBefore = 0x1b0d60, kAnimationInitGlobal = 0x1bfe18, kFileInitBeforeDbLoad = 0x1c2bf0, kFogInit = 0x1c36f8, kHierInit = 0x1d4c88, kHierSetKlod = 0x1d5058, kParticleInit = 0x1e35a8, kPlightInit = 0x1eb068, kTerrainInitBeforeDbLoad = 0x1ef840, kViewCreate = 0x1fca00, kViewSetNumViews = 0x1fdb88, kViewInit = 0x1fde40, kClearBytes = 0x21d0b8, kTypesReady = 0x12eb20, kGameCleared = 0x12eb38, kCleared140a00 = 0x12eb50, kCleared142990 = 0x12eb68, kCleared1466d0 = 0x12eb80, kAttractorsReady = 0x12ebb8, kFodderPointsReady = 0x12ebd0, kTerrainReady = 0x12ebd8, kHierReady = 0x12ebe0, kViewsReady = 0x12ebe8, kPlightsReady = 0x12ebf0, kFogReady = 0x12ebf8, kParticlesReady = 0x12ec00, kFilesReady = 0x12ec08, kAnimationReady = 0x12ec10, kInteractivesReady = 0x12ec18, kDestructiblesReady = 0x12ec20, kKlodSet = 0x12ec28, kTwoViews = 0x12ec58, kFourViews = 0x12eca4, kView0 = 0x12ecb0, kView1 = 0x12ecbc, kView2 = 0x12ecc8, kView3 = 0x12ecd4, kCamera4Ready = 0x12ecf8, kKlod4Set = 0x12ed08, kTwoViewsFew = 0x12ed18, kSplitView0 = 0x12ed40, kSplitView1 = 0x12ed4c, kSideView0 = 0x12ed5c, kSideView1 = 0x12ed68, kCamera2Ready = 0x12ed80, kTwoViewsDefault = 0x12ed90, kOverlayView = 0x12ed9c, kOneView = 0x12edb8, kMainView = 0x12edc4, kCamera1Ready = 0x12edcc, kWeaponsReady = 0x12ee28, kPickupsReady = 0x12ee38, kHealthStandsReady = 0x12ee48, kPedPimpReady = 0x12ee50, kPedWorldReady = 0x12ee60, kHudReady = 0x12ee7c, kDebrisReady = 0x12eea8, kTimberDebrisReady = 0x12eeb8, kSkidmarksReady = 0x12eec8, kClappersReady = 0x12eed8, kSmashersReady = 0x12eee8, kHelisReady = 0x12eef8, kSniperPointsReady = 0x12ef00, kJetReady = 0x12ef38, kWaterTowerReady = 0x12efb4, kPrisonReady = 0x12eff0, kEnvHeliReady = 0x12f02c, kGasTank0Ready = 0x12f03c, kBossReady = 0x12f174, kHud = 0x12ee70
    };
    const RegVar gameHighBlock{call, s0}; // s0, role 1,6
    const RegVar highOffset{call, s0}; // s0, role 2
    const RegVar cameraAt{call, s0}; // s0, role 3
    const RegVar hudCursor{call, s0}; // s0, role 4,5
    const RegVar gameMidBlock{call, s2}; // s2, role 1
    const RegVar hudIndex{call, s2}; // s2, role 2,3
    const RegVar theGame{call, s1}; // s1
    uint32_t self = theGame; // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTypesReady:
        goto typesReady;
    case kGameCleared:
        goto gameCleared;
    case kCleared140a00:
        goto cleared140a00;
    case kCleared142990:
        goto cleared142990;
    case kCleared1466d0:
        goto cleared1466d0;
    case kAttractorsReady:
        goto attractorsReady;
    case kFodderPointsReady:
        goto fodderPointsReady;
    case kTerrainReady:
        goto terrainReady;
    case kHierReady:
        goto hierReady;
    case kViewsReady:
        goto viewsReady;
    case kPlightsReady:
        goto plightsReady;
    case kFogReady:
        goto fogReady;
    case kParticlesReady:
        goto particlesReady;
    case kFilesReady:
        goto filesReady;
    case kAnimationReady:
        goto animationReady;
    case kInteractivesReady:
        goto interactivesReady;
    case kDestructiblesReady:
        goto destructiblesReady;
    case kKlodSet:
        goto klodSet;
    case kTwoViews:
        goto twoViews;
    case kFourViews:
        goto fourViews;
    case kView0:
        goto view0;
    case kView1:
        goto view1;
    case kView2:
        goto view2;
    case kView3:
        goto view3;
    case kCamera4Ready:
        goto camera4Ready;
    case kKlod4Set:
        goto klod4Set;
    case kTwoViewsFew:
        goto twoViewsFew;
    case kSplitView0:
        goto splitView0;
    case kSplitView1:
        goto splitView1;
    case kSideView0:
        goto sideView0;
    case kSideView1:
        goto sideView1;
    case kCamera2Ready:
        goto camera2Ready;
    case kTwoViewsDefault:
        goto twoViewsDefault;
    case kOverlayView:
        goto overlayView;
    case kOneView:
        goto oneView;
    case kMainView:
        goto mainView;
    case kCamera1Ready:
        goto camera1Ready;
    case kWeaponsReady:
        goto weaponsReady;
    case kPickupsReady:
        goto pickupsReady;
    case kHealthStandsReady:
        goto healthStandsReady;
    case kPedPimpReady:
        goto pedPimpReady;
    case kPedWorldReady:
        goto pedWorldReady;
    case kHud:
        goto hud;
    case kHudReady:
        goto hudReady;
    case kDebrisReady:
        goto debrisReady;
    case kTimberDebrisReady:
        goto timberDebrisReady;
    case kSkidmarksReady:
        goto skidmarksReady;
    case kClappersReady:
        goto clappersReady;
    case kSmashersReady:
        goto smashersReady;
    case kHelisReady:
        goto helisReady;
    case kSniperPointsReady:
        goto sniperPointsReady;
    case kJetReady:
        goto jetReady;
    case kWaterTowerReady:
        goto waterTowerReady;
    case kPrisonReady:
        goto prisonReady;
    case kEnvHeliReady:
        goto envHeliReady;
    case kGasTank0Ready:
        goto gasTank0Ready;
    case kBossReady:
        goto bossReady;
    default:
        return;
    }
    call.open64(0x60, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
    {
        gameArg = call.reg64(a0);
        gameMid = static_cast<uint32_t>(gameArg) + 0x1a8000u;
        gameHigh = static_cast<uint32_t>(gameArg) + 0x1b0000u;
        as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20 = f[20];
        fieldAt<&TheGame::returningToShell>(gameHigh + 0x4028) = 0;
        const uint32_t difficulty = fieldAt<&TheGame::difficulty>(gameMid + 0x6654);
        fieldAt<&FinalBoss::carUnlockNode>(gameMid + 0x3e40) = 0;
        difficultyBelow3 = wide(difficulty) < 0x3ull;
        fieldAt<&TheGame::levelLoading>(gameHigh + 0x3ff4) = 1u;
        call.leave(v0, difficultyBelow3);
        call.leave(v1, 0x1b0000);
        gameHighBlock = gameHigh;
        theGame.setFull(gameArg);
        self = theGame;
        gameMidBlock = gameMid;
        call.leave(s3, 1);
    }
    if (wide(difficultyBelow3) == 0)
    {
        // type: s2 TheGame 0x1a8000
        fieldAt<&TheGame::difficulty>(gameMid + 0x6654) = 1u;
    }
    {
        f[20] = 0x3f800000u;
        const uint64_t gameWide = gameArg;
        fieldAt<&TheGame::vehicleCount>(gameHigh + 0x3db4) = 0;
        fieldAt<&TheGame::aiHealthRatio>(gameHigh + 0x3d80) = 0x3f800000u;
        fieldAt<&TheGame::lowestPlayerHealthRatio>(gameHigh + 0x3d84) = 0x3f800000u;
        fieldAt<&TheGame::aiListCount>(gameHigh + 0x3dc4) = 0;
        fieldAt<&TheGame::vehicleAnimInstance>(gameHigh + 0x3fd8) = 0;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kInitTypeOfVehicles, kTypesReady, {argIn64(a0, gameWide)})) return;
    }
typesReady:
    {
        fieldAt<&TheGame::firstFodderCar>(gameHighBlock + 0x28e8) = 0;
        const uint64_t gameWide2 = theGame.full();
        if (call.callGuest(8, kClearBytes, kGameCleared, {argIn64(a0, gameWide2), argIn(a1, 0), argIn64(a2, 0x140a00ull)})) return;
    }
gameCleared:
    {
        const uint32_t block140a00 = self + 0x140a00u;
        if (call.callGuest(8, kClearBytes, kCleared140a00, {argIn(a0, block140a00), argIn(a1, 0), argIn(a2, 0x1f90)})) return;
    }
cleared140a00:
    {
        const uint32_t block142990 = self + 0x142990u;
        if (call.callGuest(8, kClearBytes, kCleared142990, {argIn(a0, block142990), argIn(a1, 0), argIn(a2, 0x3d40)})) return;
    }
cleared142990:
    {
        const uint32_t block1466d0 = self + 0x1466d0u;
        if (call.callGuest(8, kClearBytes, kCleared1466d0, {argIn(a0, block1466d0), argIn(a1, 0), argIn(a2, 0x1b80)})) return;
    }
cleared1466d0:
    {
        fieldAt<&TheGame::player1HunterSlot>(gameHighBlock + 0x3fb8) = call.reg(s3);
        fieldAt<&TheGame::aiRoundRobinIndex>(gameHighBlock + 0x3fb0) = 0;
        const uint32_t attractorPoints = self + 0x155290u;
        fieldAt<&TheGame::fodderCount>(gameHighBlock + 0x3dc8) = 0;
        fieldAt<&TheGame::fodderFrameCounter>(gameHighBlock + 0x3fc8) = 0;
        const uint32_t attractPoints = attractorPoints + 0x260;
        fieldAt<&TheGame::player0HunterSlot>(gameHighBlock + 0x3fb4) = 0;
        const uint32_t startPoints = attractorPoints + 0x3e60;
        fieldAt<&TheGame::aiLosCheckValue>(gameHighBlock + 0x4030) = call.reg(s3);
        fieldAt<&TheGame::resetAiDriving>(gameHighBlock + 0x4034) = call.reg(s3);
        sdata->sweetToothSpecialActive = 0;
        if (call.callGuest(8, kAttractorPointsInitBeforeDbLoad, kAttractorsReady, {argIn(a0, attractorPoints), argIn(a1, attractPoints), argIn(a2, startPoints)})) return;
    }
attractorsReady:
    {
        const uint32_t fodderPoints = self + 0x1591b0u;
        const uint32_t attractPoints2 = fodderPoints + 0x260;
        const uint32_t startPoints2 = fodderPoints + 0x27e0;
        if (call.callGuest(8, kAttractorPointsInitBeforeDbLoad, kFodderPointsReady, {argIn(a0, fodderPoints), argIn(a1, attractPoints2), argIn(a2, startPoints2)})) return;
    }
fodderPointsReady:
     if (call.callGuest(8, kTerrainInitBeforeDbLoad, kTerrainReady)) return;
terrainReady:
     if (call.callGuest(8, kHierInit, kHierReady)) return;
hierReady:
     if (call.callGuest(8, kViewInit, kViewsReady)) return;
viewsReady:
     if (call.callGuest(8, kPlightInit, kPlightsReady)) return;
plightsReady:
     if (call.callGuest(8, kFogInit, kFogReady)) return;
fogReady:
     if (call.callGuest(8, kParticleInit, kParticlesReady)) return;
particlesReady:
     if (call.callGuest(8, kFileInitBeforeDbLoad, kFilesReady)) return;
filesReady:
     if (call.callGuest(8, kAnimationInitGlobal, kAnimationReady)) return;
animationReady:
    if (call.callGuest(8, kInteractivesInit, kInteractivesReady, {argIn(a0, sdata->interactives)})) return;
interactivesReady:
    if (call.callGuest(8, kDestructiblesInit, kDestructiblesReady, {argIn(a0, sdata->destructibles)})) return;
destructiblesReady:
    f[12] = f[20];
    if (call.callGuest(8, kHierSetKlod, kKlodSet)) return;
klodSet:
    {
        const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameMidBlock + 0x6650);
        gameModeBelow9 = wide(gameMode) < 0x9ull;
        call.leave(v1, gameMode);
    }
    {
        const bool c = wide(gameModeBelow9) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto defaultViews;
    }
    {
        const uint32_t modeOffset = call.reg(v1) << 2;
        const uint32_t viewJumpTable = call.reg(v0) + 0x52e0;
        const uint32_t viewJumpAt = modeOffset + viewJumpTable;
        initBeforeDbLoadJumps = element<&GameConst::initBeforeDbLoadJumps>(viewJumpAt);
        call.leave(v0, viewJumpTable);
        call.leave(v1, viewJumpAt);
        call.leave(a0, initBeforeDbLoadJumps);
    }
    {
        const uint32_t target = initBeforeDbLoadJumps;
        switch (target) { case 0x12ed88: goto defaultViews; case 0x12ec50: goto twoPlayerViews; case 0x12ec80: goto mode6Views; default: break; }
        call.jumpGuest(target);
        return;
    }
twoPlayerViews:
    if (call.callGuest(8, kViewSetNumViews, kTwoViews, {argIn(a0, 2)})) return;
twoViews:
    {
        const uint32_t levelBase = self + 0x1b0000u;
        level = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        call.leave(v0, 0xd);
        call.leave(v1, 4);
        call.leave(a0, level);
    }
    if (wide(level) == 4ull)
        goto splitViews;
    if (call.reg64(a0) == call.reg64(v0))
    {
        call.leave(a0, 3);
        goto createSplit;
    }
    call.leave(a0, 1);
    goto createSide;
mode6Views:
    {
        const uint32_t game = sdata->game;
        const uint32_t playerCountBase = game + 0x1b0000u;
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
        underThreePlayers = static_cast<int64_t>(wide(playerCount)) < 3;
        call.leave(v0, underThreePlayers);
        call.leave(v1, playerCountBase);
        highOffset = 0x1b0000;
    }
    if (wide(underThreePlayers) == 0)
    {
        if (call.callGuest(8, kViewSetNumViews, kFourViews, {argIn(a0, 4)})) return;
    fourViews:
        if (call.callGuest(8, kViewCreate, kView0, {argIn(a0, 0xa), argIn(a1, 0)})) return;
    view0:
        if (call.callGuest(8, kViewCreate, kView1, {argIn(a0, 0xb), argIn(a1, 1)})) return;
    view1:
        if (call.callGuest(8, kViewCreate, kView2, {argIn(a0, 0xc), argIn(a1, 2)})) return;
    view2:
        if (call.callGuest(8, kViewCreate, kView3, {argIn(a0, 0xd), argIn(a1, 3)})) return;
    view3:
        {
            const uint32_t game2 = sdata->game;
            const uint32_t playerCountBase2 = game2 + highOffset;
            const uint32_t camera = self + 0x14c0d0u;
            const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(playerCountBase2 + 0x3db8);
            fieldAt<&Camera::viewCount>(camera + 0x43e0) = playerCount2;
            call.leave(v0, playerCountBase2);
            call.leave(v1, camera);
            if (call.callGuest(8, kCameraInit, kCamera4Ready, {argIn(a0, camera), argIn(a1, playerCount2)})) return;
        }
    camera4Ready:
        call.leave(at, 0x3f800000); // 1.0f
        f[12] = 0x3f800000u;
         if (call.callGuest(8, kHierSetKlod, kKlod4Set)) return;
    klod4Set:
         goto aiGlobals;
    }
    if (call.callGuest(8, kViewSetNumViews, kTwoViewsFew, {argIn(a0, 2)})) return;
twoViewsFew:
    {
        const uint32_t levelBase2 = self + highOffset;
        level2 = fieldAt<&TheGame::level>(levelBase2 + 0x3db0);
        call.leave(v0, 0xd);
        call.leave(v1, 4);
        call.leave(a0, level2);
    }
    if (wide(level2) != 4ull)
    {
        if (wide(level2) != 0xdull)
        {
            call.leave(a0, 1);
            goto createSide;
        }
    }
splitViews:
    call.leave(a0, 3);
createSplit:
    if (call.callGuest(8, kViewCreate, kSplitView0, {argIn(a1, 0)})) return;
splitView0:
    if (call.callGuest(8, kViewCreate, kSplitView1, {argIn(a0, 4), argIn(a1, 1)})) return;
splitView1:
    call.leave(a0, 0x140000);
    goto cameraTwo;
createSide:
    if (call.callGuest(8, kViewCreate, kSideView0, {argIn(a1, 0)})) return;
sideView0:
    if (call.callGuest(8, kViewCreate, kSideView1, {argIn(a0, 2), argIn(a1, 1)})) return;
sideView1:
    call.leave(a0, 0x140000);
cameraTwo:
    {
        const uint64_t cameraOffset = call.reg64(a0) | 0xc0d0ull;
        const uint32_t camera2 = self + static_cast<uint32_t>(cameraOffset);
        fieldAt<&Camera::viewCount>(camera2 + 0x43e0) = 2u;
        call.leave(v0, 2);
        if (call.callGuest(8, kCameraInit, kCamera2Ready, {argIn(a0, camera2)})) return;
    }
camera2Ready:
     goto aiGlobals;
defaultViews:
    if (call.callGuest(8, kViewSetNumViews, kTwoViewsDefault, {argIn(a0, 2)})) return;
twoViewsDefault:
    if (call.callGuest(8, kViewCreate, kOverlayView, {argIn(a0, 0xe), argIn(a1, 1)})) return;
overlayView:
    {
        const uint32_t camera3 = self + 0x14c0d0u;
        fieldAt<&Camera::viewCount>(camera3 + 0x43e0) = 2u;
        call.leave(v0, 2);
        call.leave(a0, 1);
        cameraAt = camera3;
    }
    if (call.callGuest(8, kViewSetNumViews, kOneView)) return;
oneView:
    if (call.callGuest(8, kViewCreate, kMainView, {argIn(a0, 0), argIn(a1, 0)})) return;
mainView:
    if (call.callGuest(8, kCameraInit, kCamera1Ready, {argIn64(a0, cameraAt.full())})) return;
camera1Ready:
    fieldAt<&Camera::viewCount>(cameraAt + 0x43e0) = 1u;
aiGlobals:
    {
        f[1] = 0x3f800000u;
        f[0] = 0xc4800000u;
        const uint32_t gameHigh2 = self + 0x1b0000u;
        fieldAt<&TheGame::defaultGroundHeight>(gameHigh2 + 0x3d78) = 0xc4800000u;
        const uint32_t weapons = self + 0x190c20u;
        fieldAt<&TheGame::gravity>(gameHigh2 + 0x3d7c) = 0x3f800000u;
        sdata->aiEnableDrivingMode = 4u;
        sdata->oldEnableAI = 1u;
        sdata->transitionPath = 0;
        sdata->aiDrivingMode = 4u;
        sdata->enableAI = 1u;
        sdata->fodderDrivingMode = 1u;
        call.leave(at, 0xc4800000u);
        call.leave(v0, gameHigh2);
        call.leave(v1, 1);
        call.leave(a0, weapons);
        call.leave(a1, 4);
        hudIndex = 0;
    }
    if (call.callGuest(8, kInitWeaponsBefore, kWeaponsReady)) return;
weaponsReady:
    {
        const uint32_t pickups = self + 0x19be40u;
        if (call.callGuest(8, kInitPickupsBefore, kPickupsReady, {argIn(a0, pickups)})) return;
    }
pickupsReady:
    {
        const uint32_t healthStands = self + 0x19e0c0u;
        if (call.callGuest(8, kHealthStandsInitBeforeDbLoad, kHealthStandsReady, {argIn(a0, healthStands)})) return;
    }
healthStandsReady:
     if (call.callGuest(8, kPedPimpInit, kPedPimpReady)) return;
pedPimpReady:
    {
        const uint32_t pedWorldManager = self + 0x19e2d0u;
        if (call.callGuest(8, kPedWorldManagerInit, kPedWorldReady, {argIn(a0, pedWorldManager)})) return;
    }
pedWorldReady:
    {
        const uint32_t firstHud = self + 0x1abe50u;
        call.leave64(v0, 0x1abe50ull);
        hudCursor = firstHud;
    }
    while (true)
    {
hud:
        if (call.callGuest(8, kHudInitBeforeDbLoad, kHudReady, {argIn64(a0, hudCursor.full()), argIn64(a1, hudIndex.full())})) return;
    hudReady:
        {
            const uint32_t nextHudIndex = hudIndex + 1;
            moreHuds = static_cast<int64_t>(wide(nextHudIndex)) < 4;
            const uint32_t nextHud = hudCursor + 0xa00;
            call.leave(v0, moreHuds);
            hudCursor = nextHud;
            hudIndex = nextHudIndex;
        }
        if (wide(moreHuds) == 0)
            break;
        if (call.checkpoint(32, kHud)) return;
    }
    {
        const uint32_t gameHigh3 = self + 0x1b0000u;
        fieldAt<&TheGame::lockOnPointCount>(gameHigh3 + 0x3d70) = 0;
        const uint32_t debrisStuff = self + 0x1ae670u;
        call.leave(a0, debrisStuff);
        gameHighBlock = gameHigh3;
    }
    if (call.callGuest(8, kDebrisInitBefore, kDebrisReady)) return;
debrisReady:
    {
        const uint32_t debris = self + 0x1b1e10u;
        if (call.callGuest(8, kTimberDebrisInitBefore, kTimberDebrisReady, {argIn(a0, debris)})) return;
    }
timberDebrisReady:
    {
        const uint32_t skidmarks = self + 0x163570u;
        if (call.callGuest(8, kSkidmarkInit, kSkidmarksReady, {argIn(a0, skidmarks)})) return;
    }
skidmarksReady:
    {
        const uint32_t clappers = self + 0x162e00u;
        if (call.callGuest(8, kClappersInitBefore, kClappersReady, {argIn(a0, clappers)})) return;
    }
clappersReady:
    {
        const uint32_t smashers = self + 0x162e90u;
        if (call.callGuest(8, kSmashersInitBefore, kSmashersReady, {argIn(a0, smashers)})) return;
    }
smashersReady:
    {
        const uint32_t helis = self + 0x1a9c20u;
        if (call.callGuest(8, kInitHelisBefore, kHelisReady, {argIn(a0, helis)})) return;
    }
helisReady:
    if (call.callGuest(8, kGameSniperPointsInit, kSniperPointsReady, {argIn64(a0, theGame.full())})) return;
sniperPointsReady:
    {
        const uint32_t level3 = fieldAt<&TheGame::level>(gameHighBlock + 0x3db0);
        level3Below21 = wide(level3) < 0x15ull;
        call.leave(v1, level3);
    }
    {
        const bool c = wide(level3Below21) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto done;
    }
    {
        const uint32_t modeOffset2 = call.reg(v1) << 2;
        const uint32_t modeJumpTable = call.reg(v0) + 0x5310;
        const uint32_t modeJumpAt = modeOffset2 + modeJumpTable;
        initBeforeDbLoadJumps2 = element<&GameConst::initBeforeDbLoadJumps2>(modeJumpAt);
        call.leave(v0, modeJumpTable);
        call.leave(v1, modeJumpAt);
        call.leave(a0, initBeforeDbLoadJumps2);
    }
    {
        const uint32_t target = initBeforeDbLoadJumps2;
        switch (target) { case 0x12efa4: goto mode0; case 0x12ef28: goto mode1; case 0x12ef78: goto mode2; case 0x12efe0: goto mode3; case 0x12f194: goto done; case 0x12f01c: goto mode5; case 0x12f068: goto mode6; case 0x12f094: goto mode9; case 0x12f0a8: goto mode12; case 0x12f0d4: goto mode14; case 0x12f120: goto mode15; case 0x12ef58: goto mode19; case 0x12f140: goto mode20; default: break; }
        call.jumpGuest(target);
        return;
    }
mode1:
    {
        const uint32_t jet = self + 0x1aa810u;
        if (call.callGuest(8, kInitJetBefore, kJetReady, {argIn(a0, jet)})) return;
    }
jetReady:
    call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
    call.leave64(s3, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2);
    theGame.setFull(as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0);
    f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kJunkyardInitBefore);
    return;
mode19:
    call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
    call.leave64(s3, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2);
    theGame.setFull(as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0);
    f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kJunkyardInitBefore);
    return;
mode2:
    {
        const uint64_t savedRa = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa;
        const uint64_t savedS3 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3;
        const uint32_t freeway = self + 0x163070u;
        const uint64_t savedS2 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0;
        f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
        call.leave(a0, freeway);
        call.leave64(s0, savedS0);
        theGame.setFull(savedS1);
        self = theGame;
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kFreewayInitBefore);
    return;
mode0:
    {
        const uint32_t waterTower = self + 0x1aa950u;
        if (call.callGuest(8, kInitWaterTowerBefore, kWaterTowerReady, {argIn(a0, waterTower)})) return;
    }
waterTowerReady:
    {
        const uint64_t savedRa2 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa;
        const uint64_t savedS32 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3;
        const uint32_t ferrisWheel = self + 0x1aaa00u;
        const uint64_t savedS22 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2;
        const uint64_t savedS12 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1;
        const uint64_t savedS02 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0;
        f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
        call.leave(a0, ferrisWheel);
        call.leave64(s0, savedS02);
        theGame.setFull(savedS12);
        self = theGame;
        call.leave64(s2, savedS22);
        call.leave64(s3, savedS32);
        call.leave64(ra, savedRa2);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kInitFerrisWheelBefore);
    return;
mode3:
    {
        const uint32_t prison = self + 0x162ee0u;
        if (call.callGuest(8, kPrisonInitBefore, kPrisonReady, {argIn(a0, prison)})) return;
    }
prisonReady:
    {
        const uint64_t savedRa3 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa;
        const uint64_t savedS33 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3;
        const uint32_t blimp = self + 0x1aab10u;
        const uint64_t savedS23 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2;
        const uint64_t savedS13 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1;
        const uint64_t savedS03 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0;
        f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
        call.leave(a0, blimp);
        call.leave64(s0, savedS03);
        theGame.setFull(savedS13);
        self = theGame;
        call.leave64(s2, savedS23);
        call.leave64(s3, savedS33);
        call.leave64(ra, savedRa3);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kInitBlimpBefore);
    return;
mode5:
    {
        const uint32_t envHeli = self + 0x1aa560u;
        if (call.callGuest(8, kEnvHeliInitBefore, kEnvHeliReady, {argIn(a0, envHeli)})) return;
    }
envHeliReady:
    {
        const uint32_t gasTank0 = self + 0x1aabc0u;
        if (call.callGuest(8, kInitGasTankBefore, kGasTank0Ready, {argIn(a0, gasTank0)})) return;
    }
gasTank0Ready:
    {
        const uint64_t savedRa4 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa;
        const uint64_t savedS34 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3;
        const uint32_t gasTank1 = self + 0x1aac50u;
        const uint64_t savedS24 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2;
        const uint64_t savedS14 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1;
        const uint64_t savedS04 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0;
        f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
        call.leave(a0, gasTank1);
        call.leave64(s0, savedS04);
        theGame.setFull(savedS14);
        self = theGame;
        call.leave64(s2, savedS24);
        call.leave64(s3, savedS34);
        call.leave64(ra, savedRa4);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kInitGasTankBefore);
    return;
mode6:
    {
        const uint64_t savedRa5 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa;
        const uint64_t savedS35 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3;
        const uint32_t highwayLoop = self + 0x1633e0u;
        const uint64_t savedS25 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2;
        const uint64_t savedS15 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1;
        const uint64_t savedS05 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0;
        f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
        call.leave(a0, highwayLoop);
        call.leave64(s0, savedS05);
        theGame.setFull(savedS15);
        self = theGame;
        call.leave64(s2, savedS25);
        call.leave64(s3, savedS35);
        call.leave64(ra, savedRa5);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kHighwayLoopInitBefore);
    return;
mode9:
    {
        const uint32_t transformerBase = self + 0x1a8000u;
        fieldAt<&TheGame::transformerOn>(transformerBase + 0x294c) = 0;
        call.leave(v0, transformerBase);
    }
    goto done;
mode12:
    {
        const uint64_t savedRa6 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa;
        const uint64_t savedS36 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3;
        const uint32_t driveIn = self + 0x1aaab0u;
        const uint64_t savedS26 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2;
        const uint64_t savedS16 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1;
        const uint64_t savedS06 = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0;
        f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
        call.leave(a0, driveIn);
        call.leave64(s0, savedS06);
        theGame.setFull(savedS16);
        self = theGame;
        call.leave64(s2, savedS26);
        call.leave64(s3, savedS36);
        call.leave64(ra, savedRa6);
    }
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kInitDriveInBefore);
    return;
mode14:
    {
        const uint32_t gameModeBase = self + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode2);
    }
    if (wide(gameMode2) != 1ull)
    {
        {
            const bool c = wide(gameMode2) == 4ull;
            call.leave(v0, 2);
            if (c)
                goto forceField;
        }
        call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
        if (call.reg64(a0) != call.reg64(v0))
            goto noForceField;
    }
forceField:
    call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
    call.leave64(s3, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2);
    theGame.setFull(as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0);
    f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kForceFieldInitBefore);
    return;
mode15:
    call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
    call.leave64(s3, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2);
    theGame.setFull(as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0);
    f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kPrisonShipInitBefore);
    return;
mode20:
    {
        const uint32_t gameModeBase2 = self + 0x1a8000u;
        gameMode3 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, 1);
        call.leave(a0, gameMode3);
    }
    if (wide(gameMode3) != 1ull)
    {
        call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
        if (wide(gameMode3) != 4ull)
            goto noForceField;
    }
    {
        const uint32_t boss = self + 0x1ab420u;
        if (call.callGuest(8, kInitBossBefore, kBossReady, {argIn(a0, boss)})) return;
    }
bossReady:
    call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
    call.leave64(s3, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2);
    theGame.setFull(as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0);
    f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    call.jumpGuest(kForceFieldInitBefore);
    return;
done:
    call.leave64(ra, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedRa);
noForceField:
    call.leave64(s3, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS2);
    theGame.setFull(as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedS0);
    f[20] = as<TheGameInitBeforeDbLoadFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x12eaa8, 0x12eb20u, 0x12eb38u, 0x12eb50u, 0x12eb68u, 0x12eb80u, 0x12ebb8u, 0x12ebd0u, 0x12ebd8u, 0x12ebe0u, 0x12ebe8u, 0x12ebf0u, 0x12ebf8u, 0x12ec00u, 0x12ec08u, 0x12ec10u, 0x12ec18u, 0x12ec20u, 0x12ec28u, 0x12ec58u, 0x12eca4u, 0x12ecb0u, 0x12ecbcu, 0x12ecc8u, 0x12ecd4u, 0x12ecf8u, 0x12ed08u, 0x12ed18u, 0x12ed40u, 0x12ed4cu, 0x12ed5cu, 0x12ed68u, 0x12ed80u, 0x12ed90u, 0x12ed9cu, 0x12edb8u, 0x12edc4u, 0x12edccu, 0x12ee28u, 0x12ee38u, 0x12ee48u, 0x12ee50u, 0x12ee60u, 0x12ee70u, 0x12ee7cu, 0x12eea8u, 0x12eeb8u, 0x12eec8u, 0x12eed8u, 0x12eee8u, 0x12eef8u, 0x12ef00u, 0x12ef38u, 0x12efb4u, 0x12eff0u, 0x12f02cu, 0x12f03cu, 0x12f174u);
TMB_WAITS(0x12eaa8);

// void TheGame::gameUpdateAIFlags(void): the per-frame AI bookkeeping; nothing without AI cars (+0x1b3dc0 0). 1. One
// AI car a frame (round robin index +0x1b3fb0): the previous one's AI record (this + 0x142990 + i * 0x620) +0x5fc =
// 0, the new one's = +0x1b4030; its nearest distance +0x208c (from 20000) to the set entries of the list at this +
// 0x150370 (count this + 0x1504b0; the player +0x1b28b0's +0x1d0, else the entry's +0x10), mathfManhatDist; under
// 1500 +0x2110 = 1 when the model is visible (+0x2018 byte +0xe) or under 300; aiUpdateCarToPlayerInfo. 2. +0x1b3dd0
// counts the AI cars with +0x3f4 above 0; +0x1b3dcc those also active (+0x580), their +0x3f4 summed (f21) and every
// car's +0x3f0 summed (f20); in mode +0x1ae650 0 the count stops at 0 when an inactive car is met with car 0 active,
// else the inactive ones get their AI record's +0x3fc = 0 and, for the players' targets (+0x20b4 = +0x1b3fb4 /
// +0x1b3fb8), driverSetDrivingMode(path record, 0). 3. With +0x1ae650 0: the tail jump gameAttractModeUpdate(this).
// Else, outside mode 0x14 (+0x1b3db0): +0x1b3d80 = f21 / f20 with +0x1b403c = 1 (0 when +0x1ae654 is 0, or the ratio
// is under 0.2 or above twice +0x1b3d84, or timerGetOverloadScale() > 0.9); with no active AI car (mode 3: +0x1b3dcc
// = +0x1b3dd0 first) rtReturnToShell(5 when the shell's +0x1a35c is 3, else 0, 0xf0) and +0x1b4028 = 1; otherwise the
// +0x1b3d88 order is bubbled once by the AI records' +0x3fc (ascending), the records' +0x4b4 taking the new places.
// 4. With aiEnableDrivingMode set: when +0x1b4034 is set, each AI car is reset: the players' targets
// driverSetDrivingMode(record, 5), driverSetPlayerToHunt(record, player 0 or (2+ players and target of player 0)
// player 1), AI record +0x48 = 0, +0x5f4 = 0, +0x54 = +0x3f4 * +0x5c; the others driverSetDrivingMode(record,
// aiEnableDrivingMode), the first two hunting players 0 / 1 alternately (with 2+ players), +0x4c = 0 in mode 4 and
// +0x5f4 = 0; then +0x1b4034 = 0. Otherwise gameCheckCruiseZones(this); with active cars: the targets not in kind 5
// (+0x2008's +4) get gameGetAiToHuntPlayer(this, 0 / 1); with the overload scale under 0.75 (a0 2), or 0.85 (a0 1),
// nothing else, otherwise every non-target car of kind 5 gets driverSetDrivingMode(record, aiEnableDrivingMode).
// Without active cars +0x1b4034 = 1 when the players' targets are not of kind 5 and (kind 3) their +0x45c is above
// +0x60. s4 this, s1 the car (or list / this + 0x1b0000), s0 the index, s2/s3/s5/s6 list pointers and flags of each
// part, f20/f21 the two sums, f22 0.
TMB_ROUTINE(0x132498, "gameUpdateAIFlags__7TheGame", calls, none)
{
    uint32_t nearestPlayerDist;
    uint32_t nearestPlayerDist2;
    uint32_t nearestPlayerDist3;
    uint32_t nearestPlayerDist4;
    uint32_t c1500;
    uint32_t health2;
    uint32_t health3;
    uint32_t aiHealthRatio;
    uint32_t c0_2;
    uint32_t c0_9;
    uint32_t aiEnableDrivingMode2;
    uint32_t c0_85;
    uint32_t cs;
    uint32_t playerVehicles4;
    uint32_t aiVehicles8;
    uint32_t state2;
    uint32_t ai4;
    uint32_t ai5;
    uint32_t orderAt;
    uint32_t nextOrderAt;
    uint32_t ai;
    uint32_t ai2;
    uint32_t aiVehicles4;
    uint32_t huntPriorityRank;
    uint32_t gameHigh2;
    uint32_t isIndexInRange;
    uint32_t cameraHigh;
    uint32_t activeAiCount2;
    uint32_t aiCarCount;
    uint32_t aiCarCount2;
    uint32_t aiCarCount7;
    uint32_t aiListCount;
    uint32_t aiLosCheckValue;
    uint32_t aiOrder;
    uint32_t aiOrder2;
    uint32_t aiRoundRobinIndex;
    uint32_t aiVehicles7;
    uint32_t difficulty;
    uint32_t drivingMode;
    uint32_t drivingMode2;
    uint32_t drivingMode3;
    uint32_t drivingMode4;
    uint32_t drivingMode5;
    uint32_t gameMode;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t level;
    uint32_t player0HunterSlot;
    uint32_t player0HunterSlot3;
    uint32_t playerIndex;
    uint32_t playerIndex2;
    uint32_t resetAiDriving;
    uint32_t state;
    uint64_t nextRank;
    uint32_t moreAiCars;
    uint32_t aiCarCount4Minus1;
    uint32_t moreToOrder;
    uint32_t isSinglePlayer;
    uint32_t moreAiCars2;
    uint32_t isSinglePlayer2;
    uint32_t moreAiCars3;
    uint32_t isSinglePlayer3;
    uint32_t moreViews;
    uint32_t viewBits;
    uint32_t viewCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiUpdateCarToPlayerInfo = 0x104110, kDriverSetPlayerToHunt = 0x1282d0, kDriverSetDrivingMode = 0x128520, kGameCheckCruiseZones = 0x1322c0, kGameGetAiToHuntPlayer = 0x132d00, kGameAttractModeUpdate = 0x134530, kRtReturnToShell = 0x15bb58, kMathfManhatDist = 0x1dbb28, kTimerGetOverloadScale = 0x1f6b50, kMeasured = 0x132594, kInfoUpdated = 0x132614, kTargetStopped = 0x13273c, kOverloadChecked = 0x1327f8, kShell5 = 0x132874, kShell0 = 0x132884, kTargetHunting = 0x132a00, kTargetHuntsPlayer = 0x132a34, kDrivingModeReset = 0x132a68, kHuntsPlayer = 0x132a88, kZonesChecked = 0x132af4, kHunter0 = 0x132b30, kHunter1 = 0x132b70, kOverload1 = 0x132b78, kOverload2 = 0x132b9c, kHuntEnded = 0x132c1c, kEntry = 0x132570, kCountAi = 0x132640, kSumAi = 0x1326b0, kOrder = 0x1328c0, kResetCar = 0x1329d8, kCalmCar = 0x132be0
    };
    const RegVar aiSlot{call, v1}; // v1, role 9
    const RegVar countsPage{call, a0}; // a0, role 8
    const RegVar gameHighPage{call, a1}; // a1, role 1,5,7
    const RegVar aiVehicleSlots{call, t4}; // t4, role 7
    const RegVar orderList{call, t5}; // t5, role 7
    const RegVar robinIndex{call, v0}; // v0, role 2
    const RegVar numViews{call, v0}; // v0, role 7,9
    const RegVar player1Hunter{call, v0}; // v0, role 24,56,86
    const RegVar aiCarTotal{call, v0}; // v0, role 54
    const RegVar activeAiTotal{call, v0}; // v0, role 74
    const RegVar player0Hunter{call, v0}; // v0, role 84
    const RegVar aiState{call, v0}; // v0, role 98
    const RegVar aiIndex{call, s0}; // s0, role 1,2,3,4,5,6,7,8,10,11,12,14,15
    const RegVar aiVehicle{call, s1}; // s1, role 1
    const RegVar aiSlotCursor{call, s1}; // s1, role 2,3
    const RegVar cameraCsCursor{call, s2}; // s2, role 1,2
    const RegVar aiEntryOffset{call, s2}; // s2, role 3,4
    const RegVar gameHighBlock{call, s2}; // s2, role 6,8
    const RegVar playerVehicleCursor{call, s3}; // s3, role 1,2
    const RegVar huntPlayer{call, s3}; // s3, role 5,6,7,8
    const RegVar calmOthersOn{call, s3}; // s3, role 9
    const RegVar thisGame{call, s4}; // s4, role 1
    const RegVar cameraBlock{call, s5}; // s5, role 1
    const RegVar highOffset{call, s5}; // s5, role 2
    const RegVar playerListAt{call, s5}; // s5, role 4
    const RegVar gameMidBlock{call, s6}; // s6, role 1
    uint32_t gameMidSaved = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t index = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carMaxHealth = f[0]; // f0, role 11
    uint32_t &overloadScale = f[0]; // f0, role 15,28,29
    uint32_t &maxHealthSum = f[20]; // f20
    uint32_t &healthSum = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kEntry:
        goto entry;
    case kMeasured:
        goto measured;
    case kInfoUpdated:
        goto infoUpdated;
    case kCountAi:
        goto countAi;
    case kSumAi:
        goto sumAi;
    case kTargetStopped:
        goto targetStopped;
    case kOverloadChecked:
        goto overloadChecked;
    case kShell5:
        goto shell5;
    case kShell0:
        goto shell0;
    case kOrder:
        goto order;
    case kResetCar:
        goto resetCar;
    case kTargetHunting:
        goto targetHunting;
    case kTargetHuntsPlayer:
        goto targetHuntsPlayer;
    case kDrivingModeReset:
        goto drivingModeReset;
    case kHuntsPlayer:
        goto huntsPlayer;
    case kZonesChecked:
        goto zonesChecked;
    case kHunter0:
        goto hunter0;
    case kHunter1:
        goto hunter1;
    case kOverload1:
        goto overload1;
    case kOverload2:
        goto overload2;
    case kCalmCar:
        goto calmCar;
    case kHuntEnded:
        goto huntEnded;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x40}, {ra, 0x70}, {s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    {
        as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF21 = f[21];
        const uint64_t gameArg = call.reg64(a0);
        as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF20 = f[20];
        const uint32_t gameHigh = static_cast<uint32_t>(gameArg) + 0x1b0000u;
        as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF22 = f[22];
        healthSum = 0;
        aiCarCount = fieldAt<&TheGame::aiCarCount>(gameHigh + 0x3dc0);
        maxHealthSum = 0u;
        call.leave(v0, 0x1b0000);
        call.leave(a0, aiCarCount);
        gameHighPage = gameHigh;
        thisGame.setFull(gameArg);
        self = thisGame;
    }
    if (wide(aiCarCount) == 0)
        goto done;
    robinIndex = fieldAt<&TheGame::aiRoundRobinIndex>(gameHighPage + 0x3fb0);
    call.leave(a3, 0x620);
    call.leave(t0, 0x140000);
    call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, robinIndex, 0x620u));
    {
        const uint32_t nextRoundRobin = robinIndex + 1;
        isIndexInRange = static_cast<int64_t>(wide(nextRoundRobin)) < static_cast<int64_t>(call.reg64(a0));
        fieldAt<&TheGame::aiRoundRobinIndex>(gameHighPage + 0x3fb0) = nextRoundRobin;
        const uint32_t prevAiOffset = call.reg(a2) + self;
        const uint32_t aiRecord3 = prevAiOffset + 0x140000u;
        as<AiRecord>(aiRecord3 + 0x2990)->losCheckThisFrame = 0;
        call.leave(v0, nextRoundRobin);
        call.leave(v1, aiRecord3);
        call.leave(a0, isIndexInRange);
    }
    if (wide(isIndexInRange) == 0)
    {
        fieldAt<&TheGame::aiRoundRobinIndex>(gameHighPage + 0x3fb0) = 0;
    }
    {
        aiRoundRobinIndex = fieldAt<&TheGame::aiRoundRobinIndex>(gameHighPage + 0x3fb0);
        cameraHigh = self + 0x150000u;
        aiLosCheckValue = fieldAt<&TheGame::aiLosCheckValue>(gameHighPage + 0x4030);
        call.leave(v0, 0x150000);
        call.leave(v1, aiRoundRobinIndex);
        call.leave(a0, aiLosCheckValue);
        call.leave(a2, cameraHigh);
    }
    call.leave64(t1, bozo::mult(ctx->hi, ctx->lo, aiRoundRobinIndex, 0x620u));
    {
        nearestPlayerDist = 0x469c4000u; // 20000.0f
        f[0] = nearestPlayerDist;
        const uint32_t aiSlotOffset = aiRoundRobinIndex << 2;
        const uint32_t aiSlotAt = gameHighPage + aiSlotOffset;
        const uint32_t aiVehicles = element<&TheGame::aiVehicles>(aiSlotAt + 0x28c0);
        const uint32_t aiRecordOffset = call.reg(t1) + self;
        viewCount = fieldAt<&Camera::viewCount>(cameraHigh + 0x4b0);
        const uint32_t aiRecord2 = aiRecordOffset + 0x140000u;
        as<Vehicle>(aiVehicles)->nearestPlayerDist = nearestPlayerDist;
        as<AiRecord>(aiRecord2 + 0x2990)->losCheckThisFrame = aiLosCheckValue;
        call.leave(v0, aiRecord2);
        call.leave(v1, viewCount);
        aiIndex = 0;
        index = aiIndex;
        aiVehicle = aiVehicles;
    }
    if (static_cast<int64_t>(wide(viewCount)) > 0)
    {
        {
            const uint64_t cameraHighWide = wide(cameraHigh);
            const uint32_t playerVehicleList = self + 0x1b28b0u;
            const uint32_t cameraCsList = self + 0x150370u;
            call.leave64(v1, 0x150370ull);
            cameraCsCursor = cameraCsList;
            playerVehicleCursor = playerVehicleList;
            cameraBlock.setFull(cameraHighWide);
        }
        while (true)
        {
    entry:
            cs = element<&Camera::cs>(cameraCsCursor);
            call.leave(v0, cs);
            if (wide(cs) == 0)
            {
                // type: s5 Camera 0x3f30
                numViews = fieldAt<&Camera::viewCount>(cameraBlock + 0x4b0);
            }
            else
            {
                playerVehicles4 = element<&TheGame::playerVehicles>(playerVehicleCursor);
                {
                    const bool c = wide(playerVehicles4) != 0;
                    call.leave(a0, playerVehicles4 + 0x1d0);
                    if (!c)
                    {
                        call.leave(a0, numViews + 0x10);
                    }
                }
                if (call.callGuest(8, kMathfManhatDist, kMeasured, {argIn(a1, aiVehicle + 0x1d0)})) return;
            measured:
                nearestPlayerDist2 = f[0];
                f[1] = nearestPlayerDist2;
                nearestPlayerDist3 = as<Vehicle>(aiVehicle)->nearestPlayerDist;
                f[0] = nearestPlayerDist3;
                bozo::fcompare(ctx, bozo::ps2f::lt(nearestPlayerDist2, nearestPlayerDist3));
                if (bozo::fcond(ctx))
                {
                    as<Vehicle>(aiVehicle)->nearestPlayerDist = nearestPlayerDist2;
                }
                numViews = fieldAt<&Camera::viewCount>(cameraBlock + 0x4b0);
            }
            {
                const uint32_t nextIndex = index + 1;
                const uint32_t nextPlayerVehicleAt = playerVehicleCursor + 4;
                moreViews = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(numViews.full());
                const uint32_t nextCameraCsAt = cameraCsCursor + 4;
                call.leave(v0, moreViews);
                aiIndex = nextIndex;
                index = aiIndex;
                cameraCsCursor = nextCameraCsAt;
                playerVehicleCursor = nextPlayerVehicleAt;
            }
            if (wide(moreViews) == 0)
                break;
            if (call.checkpoint(32, kEntry)) return;
        }
    }
    nearestPlayerDist4 = as<Vehicle>(aiVehicle)->nearestPlayerDist;
    f[1] = nearestPlayerDist4;
    c1500 = 0x44bb8000u; // 1500.0f
    f[0] = c1500;
    bozo::fcompare(ctx, bozo::ps2f::lt(nearestPlayerDist4, c1500));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t hierCsPool = as<Vehicle>(aiVehicle)->cs;
            // type: hierCsPool HierCsPool
            viewBits = as<HierCsPool>(hierCsPool)->viewBits;
            call.leave(v0, 1);
            call.leave(v1, viewBits);
        }
        if (wide(viewBits) == 0)
        {
            call.leave(at, 0x43960000); // 300.0f
            f[0] = 0x43960000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(nearestPlayerDist4, 0x43960000u));
            if (!bozo::fcond(ctx))
                goto updateInfo;
        }
        as<Vehicle>(aiVehicle)->nearPlayer = call.reg(v0);
    }
updateInfo:
    if (call.callGuest(8, kAiUpdateCarToPlayerInfo, kInfoUpdated, {argIn64(a0, aiVehicle.full())})) return;
infoUpdated:
    {
        gameHigh2 = self + 0x1b0000u;
        aiListCount = fieldAt<&TheGame::aiListCount>(gameHigh2 + 0x3dc4);
        fieldAt<&TheGame::aliveAiCount>(gameHigh2 + 0x3dd0) = 0;
        call.leave(v0, 0x1b0000);
        call.leave(v1, gameHigh2);
        call.leave(a1, aiListCount);
    }
    if (static_cast<int64_t>(wide(aiListCount)) > 0)
    {
        {
            const uint64_t gameHighWide = wide(gameHigh2);
            f[1] = 0;
            const uint32_t aiVehicleList = self + 0x1b28c0u;
            const uint64_t aiListCountWide = wide(aiListCount);
            aiSlot = aiVehicleList;
            countsPage.setFull(gameHighWide);
            aiIndex.setFull(aiListCountWide);
            index = aiIndex;
        }
        while (true)
        {
    countAi:
            call.leave(v0, fieldAt<&TheGame::aiCarCount>(aiSlot));
            health2 = as<Vehicle>(call.reg(v0))->health;
            f[0] = health2;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], health2));
            aiIndex = index - 0x1;
            index = aiIndex;
            if (bozo::fcond(ctx))
            {
                const uint32_t aliveAiCount = fieldAt<&TheGame::aliveAiCount>(countsPage + 0x3dd0);
                const uint32_t newAliveAiCount = aliveAiCount + 1;
                fieldAt<&TheGame::aliveAiCount>(countsPage + 0x3dd0) = newAliveAiCount;
                call.leave(v0, newAliveAiCount);
            }
            call.leave(v1, aiSlot + 4);
            if (aiIndex.full() == 0)
                break;
            if (call.checkpoint(32, kCountAi)) return;
        }
        call.leave(v0, 0x1b0000);
    }
    {
        const uint32_t gameHigh3 = self + call.reg(v0);
        aiCarCount2 = fieldAt<&TheGame::aiCarCount>(gameHigh3 + 0x3dc0);
        fieldAt<&TheGame::activeAiCount>(gameHigh3 + 0x3dcc) = 0;
        call.leave(v1, aiCarCount2);
        call.leave(a0, gameHigh3);
        aiIndex = 0;
        index = aiIndex;
    }
    if (static_cast<int64_t>(wide(aiCarCount2)) <= 0)
        goto checkMode;
    {
        f[22] = 0;
        const uint32_t gameMid = self + 0x1a8000u;
        const uint64_t gameHighWide2 = call.reg64(a0);
        const uint32_t aiVehicleList2 = self + 0x1b28c0u;
        call.leave64(v0, 0x1a8000ull);
        aiSlotCursor = aiVehicleList2;
        aiEntryOffset = 0;
        call.leave64(s3, gameHighWide2);
        highOffset = 0x1b0000;
        gameMidBlock = gameMid;
        gameMidSaved = gameMidBlock;
    }
sumAi:
    aiVehicles8 = element<&TheGame::aiVehicles>(aiSlotCursor);
    call.leave(v1, aiVehicles8);
    health3 = as<Vehicle>(aiVehicles8)->health;
    f[0] = health3;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], health3));
    if (!bozo::fcond(ctx))
    {
        // type: s6 TheGame 0x1a8000
        call.leave(v0, fieldAt<&TheGame::gameMode>(gameMidSaved + 0x6650));
    }
    else
    {
        state2 = as<Vehicle>(aiVehicles8)->state;
        call.leave(v0, state2);
        if (wide(state2) == 0)
        {
            // type: s6 TheGame 0x1a8000
            call.leave(v0, fieldAt<&TheGame::gameMode>(gameMidSaved + 0x6650));
            goto inactive;
        }
        {
            const uint32_t activeAiCount = fieldAt<&TheGame::activeAiCount>(call.reg(s3) + 0x3dcc);
            healthSum = bozo::fadd(ctx, healthSum, f[0]);
            f[0] = as<Vehicle>(call.reg(v1))->maxHealth;
            const uint32_t newActiveAiCount = activeAiCount + 1;
            fieldAt<&TheGame::activeAiCount>(call.reg(s3) + 0x3dcc) = newActiveAiCount;
            call.leave(v0, newActiveAiCount);
        }
        goto addAllSum;
    }
inactive:
    gameHighPage = self + highOffset;
    if (call.reg64(v0) == 0)
    {
        {
            const uint32_t aiSlotAt2 = gameHighPage + aiEntryOffset;
            const uint32_t vehicle = element<&TheGame::aiVehicles>(aiSlotAt2 + 0x28c0);
            // type: vehicle Vehicle
            state = as<Vehicle>(vehicle)->state;
            call.leave(v0, aiSlotAt2);
            call.leave(v1, vehicle);
            call.leave(a0, state);
        }
        if (wide(state) != 0)
        {
            // type: a1 TheGame 0x1b0000
            fieldAt<&TheGame::activeAiCount>(gameHighPage + 0x3dcc) = 0;
            goto checkMode;
        }
    }
    {
        const uint32_t aiSlotAt3 = gameHighPage + aiEntryOffset;
        // type: a1 TheGame 0x1b0000
        player0HunterSlot = fieldAt<&TheGame::player0HunterSlot>(gameHighPage + 0x3fb4);
        const uint32_t vehicle2 = element<&TheGame::aiVehicles>(aiSlotAt3 + 0x28c0);
        // type: vehicle2 Vehicle
        const uint32_t aiRecord = as<Vehicle>(vehicle2)->ai;
        playerIndex = as<Vehicle>(vehicle2)->playerIndex;
        // type: aiRecord AiRecord
        as<AiRecord>(aiRecord)->huntPriority = 0;
        call.leave(v0, aiRecord);
        call.leave(v1, player0HunterSlot);
        call.leave(a0, vehicle2);
        call.leave(a2, playerIndex);
    }
    if (wide(playerIndex) != wide(player0HunterSlot))
    {
        player1Hunter = fieldAt<&TheGame::player1HunterSlot>(gameHighPage + 0x3fb8);
        if (wide(playerIndex) != player1Hunter.full())
        {
            call.leave(v0, element<&TheGame::aiVehicles>(aiSlotCursor));
            goto addAll;
        }
    }
    // type: a0 Vehicle
    if (call.callGuest(8, kDriverSetDrivingMode, kTargetStopped, {argIn(a0, as<Vehicle>(call.reg(a0))->driver), argIn(a1, 0)})) return;
targetStopped:
    call.leave(v0, element<&TheGame::aiVehicles>(aiSlotCursor));
addAll:
    // type: v0 Vehicle
    carMaxHealth = as<Vehicle>(call.reg(v0))->maxHealth;
addAllSum:
    {
        maxHealthSum = bozo::fadd(ctx, maxHealthSum, carMaxHealth);
        const uint32_t aiCarCount3 = fieldAt<&TheGame::aiCarCount>(call.reg(s3) + 0x3dc0);
        const uint32_t nextIndex2 = index + 1;
        const uint32_t nextAiVehicleAt = aiSlotCursor + 4;
        moreAiCars = static_cast<int64_t>(wide(nextIndex2)) < static_cast<int64_t>(wide(aiCarCount3));
        const uint32_t nextAiSlotOffset = aiEntryOffset + 4;
        call.leave(v0, moreAiCars);
        aiIndex = nextIndex2;
        index = aiIndex;
        aiSlotCursor = nextAiVehicleAt;
        aiEntryOffset = nextAiSlotOffset;
    }
    if (wide(moreAiCars) != 0)
    {
        if (call.checkpoint(32, kSumAi)) return;
        goto sumAi;
    }
checkMode:
    {
        const uint32_t gameMid2 = self + 0x1a8000u;
        gameMode = fieldAt<&TheGame::gameMode>(gameMid2 + 0x6650);
        call.leave(v0, 0x1b0000);
        call.leave(v1, gameMode);
        call.leave(a2, gameMid2);
    }
    if (wide(gameMode) == 0)
        goto attract;
    {
        const uint32_t gameHigh4 = self + call.reg(v0);
        level = fieldAt<&TheGame::level>(gameHigh4 + 0x3db0);
        call.leave(v0, 0x1a0000);
        call.leave(v1, level);
        call.leave(a0, 0x14);
        gameHighPage = gameHigh4;
    }
    if (wide(level) == 0x14ull)
        goto checkDrivingBase;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(maxHealthSum, 0u));
    call.leave(v0, 0x1b0000);
    if (bozo::fcond(ctx))
        goto checkActive;
    {
        aiHealthRatio = bozo::fdiv(ctx, healthSum, maxHealthSum);
        f[1] = aiHealthRatio;
        difficulty = fieldAt<&TheGame::difficulty>(call.reg(a2) + 0x6654);
        fieldAt<&TheGame::aiHealthRatioValid>(gameHighPage + 0x403c) = 1u;
        fieldAt<&TheGame::aiHealthRatio>(gameHighPage + 0x3d80) = aiHealthRatio;
        call.leave(v0, 1);
        call.leave(v1, difficulty);
    }
    if (wide(difficulty) != 0)
    {
        c0_2 = 0x3e4ccccdu; // 0.2f
        f[0] = c0_2;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_2, aiHealthRatio));
        if (!bozo::fcond(ctx))
            goto checkOverload;
        {
            const uint32_t lowestPlayerHealthRatio = fieldAt<&TheGame::lowestPlayerHealthRatio>(gameHighPage + 0x3d84);
            const uint32_t twiceLowestRatio = bozo::fadd(ctx, lowestPlayerHealthRatio, lowestPlayerHealthRatio);
            bozo::fcompare(ctx, bozo::ps2f::lt(twiceLowestRatio, f[1]));
            f[0] = twiceLowestRatio;
        }
        if (!bozo::fcond(ctx))
            goto checkOverload;
    }
    fieldAt<&TheGame::aiHealthRatioValid>(gameHighPage + 0x403c) = 0;
    goto ratioDone;
checkOverload:
     if (call.callGuest(8, kTimerGetOverloadScale, kOverloadChecked)) return;
overloadChecked:
    c0_9 = 0x3f666666u; // 0.9f
    f[1] = c0_9;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_9, overloadScale));
    call.leave(v0, 0x1b0000);
    if (bozo::fcond(ctx))
    {
        call.leave(v0, self + 0x1b0000u);
        // type: v0 TheGame 0x1b0000
        fieldAt<&TheGame::aiHealthRatioValid>(call.reg(v0) + 0x403c) = 0;
    }
ratioDone:
    call.leave(v0, 0x1b0000);
checkActive:
    {
        const uint32_t gameHigh5 = self + call.reg(v0);
        activeAiCount2 = fieldAt<&TheGame::activeAiCount>(gameHigh5 + 0x3dcc);
        call.leave(v1, gameHigh5);
        call.leave(a0, activeAiCount2);
    }
    if (wide(activeAiCount2) != 0)
    {
        call.leave(v1, 0x1b0000);
        goto reorder;
    }
    // type: v1 TheGame 0x1b0000
    call.leave(v0, fieldAt<&TheGame::level>(call.reg(v1) + 0x3db0));
    call.leave(a1, 3);
    if (call.reg64(v0) == 3ull)
    {
        const uint32_t aliveAiCount2 = fieldAt<&TheGame::aliveAiCount>(call.reg(v1) + 0x3dd0);
        fieldAt<&TheGame::activeAiCount>(call.reg(v1) + 0x3dcc) = aliveAiCount2;
        call.leave(v0, aliveAiCount2);
        call.leave(a0, aliveAiCount2);
    }
    call.leave(v1, 0x1b0000);
    if (call.reg64(a0) != 0)
        goto reorder;
    {
        const uint32_t shell = sdata->shell;
        const uint32_t shellHigh = shell + 0x18000u;
        gameMode2 = fieldAt<&ShellInfo::gameMode>(shellHigh + 0x235c);
        call.leave(v0, shellHigh);
        call.leave64(v1, 0x18000ull);
    }
    {
        const bool c = wide(gameMode2) != call.reg64(a1);
        call.leave(a0, 0);
        if (c)
            goto returnShell0;
    }
    if (call.callGuest(8, kRtReturnToShell, kShell5, {argIn(a0, 5), argIn(a1, 0xf0)})) return;
shell5:
    call.leave(v0, 0x1b0000);
    goto returned;
returnShell0:
    if (call.callGuest(8, kRtReturnToShell, kShell0, {argIn(a1, 0xf0)})) return;
shell0:
    call.leave(v0, 0x1b0000);
returned:
    {
        const uint32_t gameHigh6 = self + call.reg(v0);
        fieldAt<&TheGame::returningToShell>(gameHigh6 + 0x4028) = 1u;
        call.leave(v0, gameHigh6);
        call.leave(v1, 1);
    }
    goto checkDriving;
reorder:
    {
        const uint32_t gameHigh7 = self + call.reg(v1);
        const uint32_t aiCarCount4 = fieldAt<&TheGame::aiCarCount>(gameHigh7 + 0x3dc0);
        aiCarCount4Minus1 = aiCarCount4 - 0x1;
        call.leave(v0, aiCarCount4Minus1);
        call.leave(v1, gameHigh7);
        aiIndex = 0;
        index = aiIndex;
    }
    if (static_cast<int64_t>(wide(aiCarCount4Minus1)) <= 0)
        goto checkDriving;
    {
        const uint64_t orderBase = call.reg64(v1);
        const uint32_t aiOrderList = static_cast<uint32_t>(orderBase) + 0x3d88;
        const uint32_t aiVehicleList3 = static_cast<uint32_t>(orderBase) + 0x28c0;
        const uint32_t orderOffset = index << 2;
        call.leave(v0, orderOffset);
        aiVehicleSlots = aiVehicleList3;
        orderList = aiOrderList;
        call.leave64(t6, orderBase);
    }
order:
    {
        huntPriorityRank = index + 1;
        orderAt = orderList + call.reg(v0);
        const uint32_t nextOrderOffset = huntPriorityRank << 2;
        nextOrderAt = orderList + nextOrderOffset;
        aiOrder = element<&TheGame::aiOrder>(orderAt);
        aiOrder2 = element<&TheGame::aiOrder>(nextOrderAt);
        const uint32_t slotOffset = aiOrder << 2;
        const uint32_t nextSlotOffset = aiOrder2 << 2;
        const uint32_t slotAt = aiVehicleSlots + slotOffset;
        const uint32_t player0HunterSlot2 = fieldAt<&TheGame::player0HunterSlot>(slotAt);
        const uint32_t nextSlotAt = aiVehicleSlots + nextSlotOffset;
        const uint32_t aiVehicles2 = element<&TheGame::aiVehicles>(nextSlotAt);
        ai = as<Vehicle>(player0HunterSlot2)->ai;
        ai2 = as<Vehicle>(aiVehicles2)->ai;
        f[1] = as<AiRecord>(ai)->huntPriority;
        f[0] = as<AiRecord>(ai2)->huntPriority;
        call.leave(v0, slotAt);
        call.leave(v1, nextSlotAt);
        call.leave(a0, ai2);
        call.leave(a1, aiVehicles2);
        call.leave(a2, orderAt);
        call.leave(a3, nextOrderAt);
        call.leave(t0, aiOrder2);
        call.leave(t1, aiOrder);
        call.leave(t2, huntPriorityRank);
        call.leave(t3, ai);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave64(v0, wide(aiOrder) ^ wide(aiOrder2));
    if (bozo::fcond(ctx))
    {
        element<&TheGame::aiOrder>(orderAt) = call.reg(v0);
        const uint32_t aiOrder3 = element<&TheGame::aiOrder>(nextOrderAt);
        const uint64_t aiOrder6 = wide(aiOrder3) ^ call.reg64(v0);
        element<&TheGame::aiOrder>(nextOrderAt) = static_cast<uint32_t>(aiOrder6);
        const uint32_t aiOrder4 = element<&TheGame::aiOrder>(orderAt);
        const uint64_t aiOrder5 = wide(aiOrder4) ^ aiOrder6;
        element<&TheGame::aiOrder>(orderAt) = static_cast<uint32_t>(aiOrder5);
        as<AiRecord>(ai2)->huntPriorityRank = index;
        as<AiRecord>(ai)->huntPriorityRank = huntPriorityRank;
        call.leave64(v1, aiOrder6);
    }
    {
        const uint32_t aiCarCount5 = fieldAt<&TheGame::aiCarCount>(call.reg(t6) + 0x3dc0);
        nextRank = wide(huntPriorityRank);
        const uint32_t aiCarCount5Minus1 = aiCarCount5 - 0x1;
        moreToOrder = static_cast<int64_t>(nextRank) < static_cast<int64_t>(wide(aiCarCount5Minus1));
        aiIndex.setFull(nextRank);
        index = aiIndex;
    }
    {
        const bool c = wide(moreToOrder) != 0;
        call.leave(v0, static_cast<uint32_t>(nextRank) << 2);
        if (c)
        {
            if (call.checkpoint(32, kOrder)) return;
            goto order;
        }
    }
checkDriving:
    call.leave(v0, 0x1a0000);
checkDrivingBase:
    {
        const uint64_t gameModeOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t gameModeBase = self + static_cast<uint32_t>(gameModeOffset);
        gameMode3 = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        const uint32_t aiEnableDrivingMode = sdata->aiEnableDrivingMode;
        call.leave(v0, aiEnableDrivingMode);
        call.leave(v1, gameMode3);
    }
    if (wide(gameMode3) != 0)
        goto driving;
attract:
    call.move(a0, s4);
    call.leave64(ra, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedRa);
    call.leave64(s6, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS0);
    f[22] = as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF22;
    f[21] = as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF21;
    f[20] = as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    call.jumpGuest(kGameAttractModeUpdate);
    return;
driving:
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto done;
    }
    {
        const uint32_t gameHigh8 = self + call.reg(v0);
        resetAiDriving = fieldAt<&TheGame::resetAiDriving>(gameHigh8 + 0x4034);
        call.leave(v1, resetAiDriving);
        call.leave(s1, gameHigh8);
        huntPlayer = 0;
    }
    if (wide(resetAiDriving) == 0)
        goto cruise;
    aiCarTotal = fieldAt<&TheGame::aiCarCount>(call.reg(s1) + 0x3dc0);
    aiIndex = 0;
    index = aiIndex;
    if (static_cast<int64_t>(aiCarTotal.full()) <= 0)
        goto resetDone;
    {
        const uint64_t gameHighWide3 = call.reg64(s1);
        const uint32_t playerVehicleList2 = static_cast<uint32_t>(gameHighWide3) + 0x28b0;
        const uint32_t aiVehicleList4 = self + 0x1b28c0u;
        call.leave(s1, aiVehicleList4);
        gameHighBlock.setFull(gameHighWide3);
        playerListAt = playerVehicleList2;
    }
    // type: s1 TheGame 0x1b28c0
resetCar:
    {
        const uint32_t aiVehicles3 = element<&TheGame::aiVehicles>(call.reg(s1));
        player0HunterSlot3 = fieldAt<&TheGame::player0HunterSlot>(gameHighBlock + 0x3fb4);
        playerIndex2 = as<Vehicle>(aiVehicles3)->playerIndex;
        const uint32_t driver = as<Vehicle>(aiVehicles3)->driver;
        call.leave(v0, player0HunterSlot3);
        call.leave(v1, playerIndex2);
        call.leave(a0, driver);
    }
    if (wide(playerIndex2) != wide(player0HunterSlot3))
    {
        player1Hunter = fieldAt<&TheGame::player1HunterSlot>(gameHighBlock + 0x3fb8);
        if (wide(playerIndex2) != player1Hunter.full())
            goto otherCar;
    }
    if (call.callGuest(8, kDriverSetDrivingMode, kTargetHunting, {argIn(a1, 5)})) return;
targetHunting:
    {
        const uint32_t playerCount = fieldAt<&TheGame::playerCount>(gameHighBlock + 0x3db8);
        isSinglePlayer = static_cast<int64_t>(wide(playerCount)) < 2;
        aiVehicles4 = element<&TheGame::aiVehicles>(call.reg(s1));
        call.leave(v0, isSinglePlayer);
        call.leave(a0, aiVehicles4);
    }
    if (wide(isSinglePlayer) == 0)
    {
        // type: s2 TheGame 0x1b0000
        {
            const uint32_t player0HunterSlot4 = fieldAt<&TheGame::player0HunterSlot>(gameHighBlock + 0x3fb4);
            const uint32_t playerIndex3 = as<Vehicle>(aiVehicles4)->playerIndex;
            const uint64_t targetDiff = wide(playerIndex3) ^ wide(player0HunterSlot4);
            const uint32_t huntPlayer1 = targetDiff < 0x1ull;
            call.leave(v1, player0HunterSlot4);
            huntPlayer = huntPlayer1;
        }
    }
    {
        const uint32_t huntPlayerOffset = huntPlayer << 2;
        const uint32_t driver2 = as<Vehicle>(aiVehicles4)->driver;
        const uint32_t huntPlayerAt = playerListAt + huntPlayerOffset;
        const uint32_t playerVehicles = element<&TheGame::playerVehicles>(huntPlayerAt);
        call.leave(v0, huntPlayerAt);
        if (call.callGuest(8, kDriverSetPlayerToHunt, kTargetHuntsPlayer, {argIn(a0, driver2), argIn(a1, playerVehicles)})) return;
    }
targetHuntsPlayer:
    {
        const uint32_t aiVehicles5 = element<&TheGame::aiVehicles>(call.reg(s1));
        const uint32_t ai3 = as<Vehicle>(aiVehicles5)->ai;
        {
            as<AiRecord>(ai3)->huntDamageTaken = 0;
            const uint32_t damageToleranceFraction = as<AiRecord>(ai3)->damageToleranceFraction;
            const uint32_t health = as<Vehicle>(aiVehicles5)->health;
            as<AiRecord>(ai3)->lookingForPickups = 0;
            const uint32_t newDamageTolerance = bozo::fmul(ctx, health, damageToleranceFraction);
            as<AiRecord>(ai3)->damageTolerance = newDamageTolerance;
            f[0] = newDamageTolerance;
            f[1] = damageToleranceFraction;
        }
        call.leave(v0, ai3);
        call.leave(v1, aiVehicles5);
    }
    goto nextReset;
otherCar:
    if (call.reg64(a0) == 0)
    {
        call.leave(a1, element<&TheGame::aiVehicles>(call.reg(s1)));
        goto clearFields;
    }
    if (call.callGuest(8, kDriverSetDrivingMode, kDrivingModeReset, {argIn(a1, sdata->aiEnableDrivingMode)})) return;
drivingModeReset:
    call.leave(v0, huntPlayer.full() < 0x2ull);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, huntPlayer << 2);
        if (c)
            goto noHunt;
    }
    {
        const uint32_t playerVehicles2 = element<&TheGame::playerVehicles>(call.reg(s1));
        const uint32_t huntPlayerAt2 = playerListAt + call.reg(v0);
        const uint32_t driver3 = as<Vehicle>(playerVehicles2)->driver;
        const uint32_t playerVehicles3 = element<&TheGame::playerVehicles>(huntPlayerAt2);
        call.leave(v0, huntPlayerAt2);
        call.leave(v1, playerVehicles2);
        if (call.callGuest(8, kDriverSetPlayerToHunt, kHuntsPlayer, {argIn(a0, driver3), argIn(a1, playerVehicles3)})) return;
    }
huntsPlayer:
    call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighBlock + 0x3db8));
    goto alternate;
noHunt:
    huntPlayer = 0;
    // type: s2 TheGame 0x1b0000
    call.leave(v0, fieldAt<&TheGame::playerCount>(gameHighBlock + 0x3db8));
alternate:
    call.leave64(v1, huntPlayer.full() ^ 0x1ull);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    if (call.reg64(v0) == 0)
        huntPlayer.setFull(call.reg64(v1));
    call.leave(a1, element<&TheGame::aiVehicles>(call.reg(s1)));
clearFields:
    ai4 = as<Vehicle>(call.reg(a1))->ai;
    call.leave(a0, ai4);
    aiEnableDrivingMode2 = sdata->aiEnableDrivingMode;
    call.leave(v1, aiEnableDrivingMode2);
    if (wide(ai4) != 0)
    {
        call.leave(v0, 4);
        if (wide(aiEnableDrivingMode2) == 4ull)
        {
            as<AiRecord>(ai4)->otherDamageTaken = 0;
        }
        ai5 = as<Vehicle>(call.reg(a1))->ai;
        as<AiRecord>(ai5)->lookingForPickups = 0;
    }
nextReset:
    {
        const uint32_t aiCarCount6 = fieldAt<&TheGame::aiCarCount>(gameHighBlock + 0x3dc0);
        const uint32_t nextIndex3 = index + 1;
        moreAiCars2 = static_cast<int64_t>(wide(nextIndex3)) < static_cast<int64_t>(wide(aiCarCount6));
        const uint32_t nextAiVehicleAt2 = call.reg(s1) + 4;
        call.leave(v0, moreAiCars2);
        aiIndex = nextIndex3;
        index = aiIndex;
        call.leave(s1, nextAiVehicleAt2);
    }
    if (wide(moreAiCars2) != 0)
    {
        if (call.checkpoint(32, kResetCar)) return;
        goto resetCar;
    }
resetDone:
    {
        const uint32_t gameHigh9 = self + 0x1b0000u;
        fieldAt<&TheGame::resetAiDriving>(gameHigh9 + 0x4034) = 0;
        call.leave(v0, gameHigh9);
    }
    goto done;
cruise:
    if (call.callGuest(8, kGameCheckCruiseZones, kZonesChecked, {argIn64(a0, call.reg64(s4))})) return;
zonesChecked:
    activeAiTotal = fieldAt<&TheGame::activeAiCount>(call.reg(s1) + 0x3dcc);
    aiIndex = 1;
    index = aiIndex;
    if (static_cast<int64_t>(activeAiTotal.full()) <= 0)
        goto noActive;
    {
        const uint32_t player0HunterSlot5 = fieldAt<&TheGame::player0HunterSlot>(call.reg(s1) + 0x3fb4);
        const uint32_t aiVehicleList5 = call.reg(s1) + 0x28c0;
        const uint32_t hunterOffset = player0HunterSlot5 << 2;
        const uint32_t hunterAt = aiVehicleList5 + hunterOffset;
        const uint32_t aiVehicles6 = element<&TheGame::aiVehicles>(hunterAt);
        const uint32_t driver4 = as<Vehicle>(aiVehicles6)->driver;
        drivingMode = as<Driver>(driver4)->drivingMode;
        const uint64_t gameWide = call.reg64(s4);
        call.leave(v0, drivingMode);
        call.leave(v1, aiVehicles6);
        call.leave64(a0, gameWide);
        call.leave(s0, aiVehicleList5);
        index = call.reg(s0);
        call.leave(s2, 5);
    }
    if (wide(drivingMode) != 5ull)
    {
        if (call.callGuest(8, kGameGetAiToHuntPlayer, kHunter0, {argIn(a1, 0)})) return;
    }
hunter0:
    {
        const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(call.reg(s1) + 0x3db8);
        isSinglePlayer2 = static_cast<int64_t>(wide(playerCount2)) < 2;
        call.leave(v0, isSinglePlayer2);
    }
    if (wide(isSinglePlayer2) == 0)
    {
        // type: s1 TheGame 0x1b0000
        {
            const uint32_t player1HunterSlot = fieldAt<&TheGame::player1HunterSlot>(call.reg(s1) + 0x3fb8);
            const uint32_t hunterOffset2 = player1HunterSlot << 2;
            const uint32_t hunterAt2 = index + hunterOffset2;
            aiVehicles7 = element<&TheGame::aiVehicles>(hunterAt2);
            call.leave(v0, aiVehicles7);
        }
        if (wide(aiVehicles7) == 0)
            goto hunter1;
        // type: v0 Vehicle
        {
            const uint32_t driver5 = as<Vehicle>(call.reg(v0))->driver;
            // type: driver5 Driver
            drivingMode2 = as<Driver>(driver5)->drivingMode;
            const uint64_t gameWide2 = call.reg64(s4);
            call.leave(v0, driver5);
            call.leave(v1, drivingMode2);
            call.leave64(a0, gameWide2);
        }
        if (wide(drivingMode2) == call.reg64(s2))
            goto hunter1;
        if (call.callGuest(8, kGameGetAiToHuntPlayer, kHunter1, {argIn(a1, 1)})) return;
    }
hunter1:
     if (call.callGuest(8, kTimerGetOverloadScale, kOverload1)) return;
overload1:
    call.leave(at, 0x3f400000); // 0.75f
    f[1] = 0x3f400000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(overloadScale, 0x3f400000u));
    call.leave(a0, 2);
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kTimerGetOverloadScale, kOverload2)) return;
    overload2:
        c0_85 = 0x3f59999au; // 0.85f
        f[1] = c0_85;
        bozo::fcompare(ctx, bozo::ps2f::lt(overloadScale, c0_85));
        call.leave(a0, 0);
        if (bozo::fcond(ctx))
        {
            call.leave(a0, 1);
        }
    }
    {
        const uint32_t gameHigh10 = self + 0x1b0000u;
        aiCarCount7 = fieldAt<&TheGame::aiCarCount>(gameHigh10 + 0x3dc0);
        call.leave(v0, aiCarCount7);
        call.leave(v1, gameHigh10);
        aiIndex = 0;
        index = aiIndex;
    }
    if (static_cast<int64_t>(wide(aiCarCount7)) <= 0)
        goto done;
    {
        const uint64_t gameHighWide4 = call.reg64(v1);
        const uint32_t calmOthers = static_cast<int64_t>(call.reg64(a0)) < 0;
        const uint32_t aiVehicleList6 = self + 0x1b28c0u;
        call.leave(s1, aiVehicleList6);
        gameHighBlock.setFull(gameHighWide4);
        calmOthersOn = calmOthers;
        call.leave(s4, 5);
        self = call.reg(s4);
    }
calmCar:
    player0Hunter = fieldAt<&TheGame::player0HunterSlot>(gameHighBlock + 0x3fb4);
    if (aiIndex.full() == player0Hunter.full())
    {
        call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighBlock + 0x3dc0));
    }
    else
    {
        player1Hunter = fieldAt<&TheGame::player1HunterSlot>(gameHighBlock + 0x3fb8);
        if (aiIndex.full() == player1Hunter.full())
        {
            // type: s2 TheGame 0x1b0000
            call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighBlock + 0x3dc0));
            goto nextCalm;
        }
        if (calmOthersOn.full() == 0)
        {
            call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighBlock + 0x3dc0));
            goto nextCalm;
        }
        {
            const uint32_t vehicle3 = element<&TheGame::aiVehicles>(call.reg(s1));
            // type: vehicle3 Vehicle
            const uint32_t driver6 = as<Vehicle>(vehicle3)->driver;
            drivingMode3 = as<Driver>(driver6)->drivingMode;
            call.leave(v0, vehicle3);
            call.leave(v1, drivingMode3);
            call.leave(a0, driver6);
        }
        if (wide(drivingMode3) != call.reg64(s4))
        {
            // type: s2 TheGame 0x1b0000
            call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighBlock + 0x3dc0));
            goto nextCalm;
        }
        if (call.callGuest(8, kDriverSetDrivingMode, kHuntEnded, {argIn(a1, sdata->aiEnableDrivingMode)})) return;
    huntEnded:
        // type: s2 TheGame 0x1b0000
        call.leave(v0, fieldAt<&TheGame::aiCarCount>(gameHighBlock + 0x3dc0));
    }
nextCalm:
    {
        const uint32_t nextIndex4 = index + 1;
        moreAiCars3 = static_cast<int64_t>(wide(nextIndex4)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextAiVehicleAt3 = call.reg(s1) + 4;
        call.leave(v0, moreAiCars3);
        aiIndex = nextIndex4;
        index = aiIndex;
        call.leave(s1, nextAiVehicleAt3);
    }
    if (wide(moreAiCars3) != 0)
    {
        if (call.checkpoint(32, kCalmCar)) return;
        goto calmCar;
    }
    call.leave64(ra, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedRa);
    goto doneAlso;
noActive:
    // type: s1 TheGame 0x1b0000
    {
        const uint32_t player0HunterSlot6 = fieldAt<&TheGame::player0HunterSlot>(call.reg(s1) + 0x3fb4);
        const uint32_t aiVehicleList7 = call.reg(s1) + 0x28c0;
        const uint32_t hunterOffset3 = player0HunterSlot6 << 2;
        const uint32_t hunterAt3 = aiVehicleList7 + hunterOffset3;
        const uint32_t vehicle4 = element<&TheGame::aiVehicles>(hunterAt3);
        // type: vehicle4 Vehicle
        const uint32_t driver7 = as<Vehicle>(vehicle4)->driver;
        // type: driver7 Driver
        drivingMode4 = as<Driver>(driver7)->drivingMode;
        call.leave(v0, 3);
        call.leave(v1, driver7);
        call.leave(a0, 5);
        call.leave(a1, drivingMode4);
        call.leave(a2, vehicle4);
        call.leave(a3, aiVehicleList7);
    }
    if (wide(drivingMode4) != 5ull)
    {
        if (wide(drivingMode4) != 3ull)
        {
            // type: s1 TheGame 0x1b0000
            fieldAt<&TheGame::resetAiDriving>(call.reg(s1) + 0x4034) = index;
            goto done;
        }
        // type: a2 Vehicle
        call.leave(v0, as<Vehicle>(call.reg(a2))->ai);
    }
    else
    {
        // type: s1 TheGame 0x1b0000
        {
            const uint32_t playerCount3 = fieldAt<&TheGame::playerCount>(call.reg(s1) + 0x3db8);
            isSinglePlayer3 = static_cast<int64_t>(wide(playerCount3)) < 2;
            const uint64_t savedRa = as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedRa;
            call.leave(v0, isSinglePlayer3);
            call.leave64(ra, savedRa);
        }
        if (wide(isSinglePlayer3) != 0)
            goto doneAlso;
        // type: s1 TheGame 0x1b0000
        {
            const uint32_t player1HunterSlot2 = fieldAt<&TheGame::player1HunterSlot>(call.reg(s1) + 0x3fb8);
            const uint32_t hunterOffset4 = player1HunterSlot2 << 2;
            const uint32_t hunterAt4 = call.reg(a3) + hunterOffset4;
            const uint32_t vehicle5 = element<&TheGame::aiVehicles>(hunterAt4);
            // type: vehicle5 Vehicle
            const uint32_t driver8 = as<Vehicle>(vehicle5)->driver;
            // type: driver8 Driver
            drivingMode5 = as<Driver>(driver8)->drivingMode;
            call.leave(v0, 3);
            call.leave(v1, drivingMode5);
            call.leave(a0, vehicle5);
        }
        if (wide(drivingMode5) == call.reg64(a1))
            goto doneAlso;
        if (call.reg64(v1) != call.reg64(v0))
        {
            // type: s1 TheGame 0x1b0000
            fieldAt<&TheGame::resetAiDriving>(call.reg(s1) + 0x4034) = index;
            goto doneAlso;
        }
        // type: a0 Vehicle
        aiState = as<Vehicle>(call.reg(a0))->ai;
    }
    {
         // type: v0 AiRecord
        const uint32_t modeClock = as<AiRecord>(aiState)->modeClock;
        const uint32_t modeClockFloat = bozo::ps2f::fromInt(modeClock);
        const uint32_t cruisePointTime = as<AiRecord>(aiState)->cruisePointTime;
        bozo::fcompare(ctx, bozo::ps2f::lt(cruisePointTime, modeClockFloat));
        f[0] = cruisePointTime;
        f[1] = modeClockFloat;
    }
    call.leave64(ra, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
        goto doneAlso;
    // type: s1 TheGame 0x1b0000
    fieldAt<&TheGame::resetAiDriving>(call.reg(s1) + 0x4034) = index;
done:
    call.leave64(ra, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedRa);
doneAlso:
    call.leave64(s6, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedS0);
    f[22] = as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF22;
    f[21] = as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF21;
    f[20] = as<TheGameGameUpdateAIFlagsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x132498, 0x132570u, 0x132594u, 0x132614u, 0x132640u, 0x1326b0u, 0x13273cu, 0x1327f8u, 0x132874u, 0x132884u, 0x1328c0u, 0x1329d8u, 0x132a00u, 0x132a34u, 0x132a68u, 0x132a88u, 0x132af4u, 0x132b30u, 0x132b70u, 0x132b78u, 0x132b9cu, 0x132be0u, 0x132c1cu);
TMB_WAITS(0x132498);
// void TheGame::DecrementWeaponCount(Vehicle *vehicle, int weapon): forwards to the game's Weapons (this +
// 0x190c20): tail jump Weapons::DecrementWeaponCount(this + 0x190c20, vehicle, weapon).
TMB_ROUTINE(0x1515a8, "DecrementWeaponCount__7TheGameP7Vehiclei", calls, none)
{
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4
    };
    enum : uint32_t
    {
        kWeaponsDecrementWeaponCount = 0x1ba050, kWeapons = 0x190c20
    };
    {
        const uint32_t weaponsOffset = kWeapons; // this + 0x190c20: the Weapons
        const uint32_t weapons = theGame + weaponsOffset;
        call.leave(v0, weaponsOffset);
        call.jumpGuest(kWeaponsDecrementWeaponCount, {argIn(a0, weapons)});
    }
    return;
}
TMB_PORT_ORIGINAL(0x1515a8);
TMB_WAITS(0x1515a8);

// void TheGame::HudUpdateHUDPosition(int player): forwards to the player's Hud (0xa00-byte records from this +
// 0x1abe50): tail jump Hud::UpdateHUDPosition(this + 0x1abe50 + player * 0xa00). HI/LO keep the multiply.
TMB_ROUTINE(0x15bd20, "HudUpdateHUDPosition__7TheGamei", calls, none)
{
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kHudUpdateHUDPosition = 0x13cc90, kHuds = 0x1abe50, kHudSize = 0xa00
    };
    const RegVar hudIndex{call, a1}; // a1, role 0
    const RegVar hudByteOffset{call, a1}; // a1, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    call.leave(v1, kHudSize);
    hudByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, hudIndex, call.reg(v1)));
    {
        const uint32_t hudsOffset = kHuds;
        const uint32_t hudOffset = hudByteOffset + hudsOffset;
        const uint32_t hud = theGame + hudOffset;
        call.leave(v0, hudsOffset);
        call.jumpGuest(kHudUpdateHUDPosition, {argIn(a0, hud), argIn(a1, hudOffset)});
    }
    return;
}
TMB_PORT_ORIGINAL(0x15bd20);
TMB_WAITS(0x15bd20);

// void TheGame::HudUpdate(int player): forwards to the player's Hud (0xa00-byte records from this + 0x1abe50):
// tail jump Hud::Update(this + 0x1abe50 + player * 0xa00). HI/LO keep the multiply.
TMB_ROUTINE(0x15bd40, "HudUpdate__7TheGamei", calls, none)
{
    const uint32_t theGame = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kHudUpdate = 0x13d908, kHuds = 0x1abe50, kHudSize = 0xa00
    };
    const RegVar hudByteOffset{call, v1}; // v1, role 2
    const RegVar hudIndex{call, a1}; // a1, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    call.leave(v1, kHudSize);
    hudByteOffset.setFull(bozo::mult(ctx->hi, ctx->lo, hudIndex, call.reg(v1)));
    {
        const uint32_t hudsOffset = kHuds;
        const uint32_t hudOffset = hudByteOffset + hudsOffset;
        const uint32_t hud = theGame + hudOffset;
        call.leave(v0, hudsOffset);
        call.leave(v1, hudOffset);
        call.jumpGuest(kHudUpdate, {argIn(a0, hud)});
    }
    return;
}
TMB_PORT_ORIGINAL(0x15bd40);
TMB_WAITS(0x15bd40);

// void TheGame::Update(void): one frame of the game. On the first frame (+0x1b4164): gameInitFirstFrame(), and in
// play types (+0x1ae650) 1, 2 and 4 addMessage(game, 0x30, 0, 0, 0) and, out of level 20, addMessage(game, the
// +0x1b3dd0 word + 15, 1, 0, 0). resetDBElements for each of the +0x1b3db8 players (0xa00 bytes from +0x1abe50).
// Level 2: TrafficDirector::pedWorldManagerUpdate(+0x154e30). Out of the first frame: updateAmbientSound(+0x1b2a50).
// Unless paused (+0x1b4028): gameCheckPlayerHealth, gameUpdateAIFlags, gameUpdateFodderFlags. vehicleUpdate for each
// of the +0x1b3db4 vehicles (0x2d00 each) with +0x580 set; gameResolveCollisions, gameUpdateBurningMan,
// gameCheckTriggerTree, Destructibles::Update(destructibles); per live vehicle not wrecked (+0x210c 0):
// suspUpdateSuspension, vehicleSetCsMat, vehicleUpdateAfterNewPos, and updateVehicleSound(+0x2b20) while live.
// Camera::Update(+0x14c0d0), skidmarkUpdate(+0x163570), updateWeapons(+0x190c20), updatePickups(+0x19be40),
// HealthStands::pedWorldManagerUpdate(+0x19e0c0), PedWorldManager::pedWorldManagerUpdate(+0x19e2d0),
// updateHelis(+0x1a9c20), gameAdjustLevelKlod. Then by the level (+0x1b3db0, the jump table at 0x4e54d0, none above
// 20): suburbs (0, 18) suburbUpdate, updateWaterTower(+0x1aa950), updateFerrisWheel(+0x1aaa00); junkyard (1)
// updateJet(+0x1aa810), and (19) out of play type 4 with under 3 players junkyardAnimateRainfall(viewGetNumViews()),
// clapperCheck/clapperClearHits(+0x162e00), smasherCheck(+0x162e90), junkyardTunnelDoorUpdate, junkyardPizzaBoyUpdate
// and (1) junkyardUpdate; freeway (2) freewayUpdate(+0x163070) and with todActive() +0x1b4160 = 1 from 17:00 to 8:00
// (by todGetCurrentTOD), 0 from 8:00 to 17:00 (7:00..8:00 kept); prison (3) prisonUpdate(+0x162ee0),
// updateBlimp(+0x1aab10); rooftops (4, 13) roofTopUpdate; city (5, 17) cityUpdate, EnvHeli::Update(+0x1aa560),
// elevatorCheck/ClearHits(+0x162c00), updateGasTank(+0x1aabc0) and (+0x1aac50); highway (6)
// HighwayLoop::pedWorldManagerUpdate(+0x1633e0); (7) the elevators and clappers; death levels (8, 9) death2Update /
// death3Update; (10) the elevators; drive-in (12) updateDriveIn(+0x1aaab0); stadium (14) +0x1b4160 = 1,
// forceFieldUpdate in play types 1, 2 and 4, and a collision grid cell (colGrid +8) under 400 printed as an error;
// prison ship (15) prisonShipUpdate; boss (20) with enableAI in play types 1 and 4: +0x1b4160 = 1,
// updateBoss(+0x1ab420), forceFieldUpdate. Last DebrisStuff::Update(+0x19e670) and a tail jump to
// TimberDebrisPool::Update(+0x1b1e10). s2 this, s0/s3/s4 this + 0x1b0000 or the vehicle, s1 the index.
TMB_ROUTINE(0x12fe28, "Update__7TheGame", calls, none)
{
    uint32_t state;
    uint32_t state2;
    uint32_t cheapDriving;
    uint32_t enableAI;
    uint32_t game2PlusVehicle;
    uint32_t playerCountBase;
    uint32_t firstFramePending;
    uint32_t gameMode2;
    uint32_t gameMode3;
    uint32_t gameMode4;
    uint32_t gameMode5;
    uint32_t level;
    uint32_t level2;
    uint32_t playerCount;
    uint32_t gameHigh;
    uint32_t updateJumps;
    uint32_t morePlayers;
    uint32_t moreVehicles;
    uint32_t moreVehicles2;
    uint32_t gameModeMinus1Below2;
    uint32_t level3Below21;
    uint32_t underThreePlayers;
    uint32_t underThreePlayers2;
    uint32_t vehicleCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPedWorldManagerUpdate = 0x10d5b0, kLevelTable = 0x4e54d0, kGridMessage = 0x4e5480, kUpdateBlimp = 0x10eae8, kUpdateBoss = 0x10f7c0, kAddMessage = 0x112358, kCameraUpdate = 0x1135d0, kClapperClearHits = 0x115490, kClapperCheck = 0x1154a0, kDeath2Update = 0x120070, kDeath3Update = 0x120078, kDebrisStuffUpdate = 0x1203f0, kDestructiblesUpdate = 0x121bc8, kUpdateDriveIn = 0x125860, kElevatorClearHits = 0x128d70, kElevatorCheck = 0x128da0, kEnvHeliUpdate = 0x129798, kUpdateFerrisWheel = 0x12a580, kForceFieldUpdate = 0x12d1c0, kFreewayUpdate = 0x12d918, kGameInitFirstFrame = 0x130578, kGameAdjustLevelKlod = 0x1309f0, kGameUpdateAIFlags = 0x132498, kGameCheckPlayerHealth = 0x133360, kGameUpdateFodderFlags = 0x133420, kGameResolveCollisions = 0x1335c8, kGameCheckTriggerTree = 0x133810, kGameUpdateBurningMan = 0x134ca8, kCityUpdate = 0x1359a8, kUpdateGasTank = 0x135c20, kHealthStandsUpdate = 0x1375f8, kUpdateHelis = 0x1380e8, kResetDBElements = 0x140278, kHighwayLoopUpdate = 0x142ce8, kUpdateJet = 0x143310, kJunkyardAnimateRainfall = 0x144318, kJunkyardTunnelDoorUpdate = 0x1446d0, kJunkyardPizzaBoyUpdate = 0x144800, kJunkyardUpdate = 0x144fb0, kUpdatePickups = 0x155318, kPrisonUpdate = 0x1580b8, kPrisonShipUpdate = 0x159aa0, kRoofTopUpdate = 0x15ca70, kSkidmarkUpdate = 0x168280, kSmasherCheck = 0x169ab8, kUpdateVehicleSound = 0x16add8, kUpdateAmbientSound = 0x181b60, kSuburbUpdate = 0x1871e0, kSuspUpdateSuspension = 0x187530, kTimberDebrisPoolUpdate = 0x1895f8, kTrafficDirectorUpdate = 0x18d030, kVehicleUpdate = 0x1a83a8, kVehicleUpdateAfterNewPos = 0x1a8748, kVehicleSetCsMat = 0x1ab250, kUpdateWaterTower = 0x1b0a08, kUpdateWeapons = 0x1b1120, kTodActive = 0x1f7c00, kTodGetCurrentTOD = 0x1f83f8, kViewGetNumViews = 0x1fdb80, kFptodp = 0x219b38, kPrintf = 0x21d1c8, kFirstFrameDone = 0x12fe64, kStartMessage = 0x12fea8, kLevelMessage = 0x12fed4, kNextReset = 0x12ff04, kTrafficUpdated = 0x12ff3c, kAmbientUpdated = 0x12ff58, kHealthChecked = 0x12ff6c, kAiFlagsUpdated = 0x12ff74, kFodderFlagsUpdated = 0x12ff7c, kVehicleUpdated = 0x12ffa4, kCollisionsResolved = 0x12ffc4, kBurningManUpdated = 0x12ffcc, kTriggersChecked = 0x12ffd4, kDestructiblesUpdated = 0x12ffdc, kSuspensionUpdated = 0x130020, kCsMatSet = 0x130028, kNewPosUpdated = 0x130030, kVehicleSoundUpdated = 0x130044, kCameraUpdated = 0x13006c, kSkidmarksUpdated = 0x13007c, kWeaponsUpdated = 0x13008c, kPickupsUpdated = 0x13009c, kHealthStandsUpdated = 0x1300ac, kPedsUpdated = 0x1300bc, kHelisUpdated = 0x1300cc, kKlodAdjusted = 0x1300d4, kSuburbUpdated = 0x13010c, kWaterTowerUpdated = 0x13011c, kFerrisWheelUpdated = 0x13012c, kJetUpdated = 0x130144, kJunkyardGotViews = 0x13017c, kJunkyardRainfall = 0x130184, kJunkyardClappersChecked = 0x130198, kJunkyardClappersCleared = 0x1301a0, kJunkyardSmashersChecked = 0x1301b0, kJunkyardTunnelDoorUpdated = 0x1301b8, kJunkyardPizzaBoyUpdated = 0x1301c0, kJunkyardUpdated = 0x1301c8, kYardGotViews = 0x130208, kYardRainfall = 0x130210, kYardClappersChecked = 0x130224, kYardClappersCleared = 0x13022c, kYardSmashersChecked = 0x13023c, kYardTunnelDoorUpdated = 0x130244, kYardPizzaBoyUpdated = 0x13024c, kFreewayUpdated = 0x130264, kGotTodActive = 0x13026c, kGotTime = 0x13027c, kStadiumForceField = 0x13034c, kCellSizeConverted = 0x130380, kCellSizePrinted = 0x13038c, kPrisonUpdated = 0x1303a4, kBlimpUpdated = 0x1303b4, kCityUpdated = 0x1303c4, kEnvHeliUpdated = 0x1303d4, kCityElevatorsChecked = 0x1303e4, kCityElevatorsCleared = 0x1303ec, kFirstGasTankUpdated = 0x1303fc, kSecondGasTankUpdated = 0x13040c, kHighwayLoopUpdated = 0x130424, kRoofTopUpdated = 0x130434, kLevel7ElevatorsChecked = 0x130450, kLevel7ElevatorsCleared = 0x130458, kLevel7ClappersChecked = 0x13046c, kLevel7ClappersCleared = 0x130474, kDeath2Updated = 0x130484, kDeath3Updated = 0x130494, kLevel10ElevatorsChecked = 0x1304b0, kLevel10ElevatorsCleared = 0x1304b8, kDriveInUpdated = 0x1304d0, kPrisonShipUpdated = 0x1304e0, kBossUpdated = 0x130530, kLevelDone = 0x130538, kDebrisUpdated = 0x130548, kResetPlayer = 0x12fef8, kUpdateVehicle = 0x12ff90, kPlaceVehicle = 0x130000, kStartMessageCall = 0x12fe98, kResets = 0x12fed8, kTraffic = 0x12ff14, kAmbient = 0x12ff40, kPauseCheck = 0x12ff5c, kVehicles = 0x12ff80, kNextVehicle = 0x12ffa8, kWorld = 0x12ffb8, kVehicleSound = 0x130034, kNextPlaced = 0x130048, kSystems = 0x130060, kSuburb = 0x130104, kJunkyard = 0x130134, kJunkyardClappers = 0x130188, kYard = 0x1301d0, kYardClappers = 0x130214, kFreeway = 0x130254, kNotMorning = 0x1302b8, kNotNight = 0x1302e4, kDay = 0x130300, kStadium = 0x13030c, kStadiumForceFieldCall = 0x130344, kCellCheck = 0x130350, kPrison = 0x130394, kCity = 0x1303bc, kHighway = 0x130414, kRoofTop = 0x13042c, kLevel7 = 0x13043c, kDeath2 = 0x13047c, kDeath3 = 0x13048c, kLevel10 = 0x13049c, kDriveIn = 0x1304c0, kPrisonShip = 0x1304d8, kBoss = 0x1304e8, kBossUpdate = 0x130514, kDebris = 0x13053c
    };
    const RegVar numViews{call, v0}; // v0, role 63,73
    const RegVar todIsActive{call, v0}; // v0, role 81
    const RegVar cellSizeDouble{call, v0}; // v0, role 92
    const RegVar hudCursor{call, s0}; // s0, role 2,3
    const RegVar vehicleCursor{call, s0}; // s0, role 5,6,7,8
    const RegVar levelBlockOffset{call, s0}; // s0, role 9,10,12,13,17
    const RegVar clapperBlock{call, s0}; // s0, role 11,14,20
    const RegVar textPage{call, s0}; // s0, role 15
    const RegVar gridMessage{call, s0}; // s0, role 16
    const RegVar elevatorBlock{call, s0}; // s0, role 18,19,21
    const RegVar thisGame{call, s2}; // s2, role 1
    const RegVar countsBlock{call, s3}; // s3, role 1,2
    const RegVar soundCursor{call, s3}; // s3, role 3,4
    const RegVar gameHighBlock{call, s4}; // s4, role 1
    const RegVar loopIndex{call, s1}; // s1
    uint32_t gameHighBase = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t index = loopIndex; // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &gridCellSize = f[12]; // f12, role 51
    uint32_t &currentTod = f[1]; // f1
    const auto finish = [&] { call.close64(0x60, {{s2, 0x20}, {s0, 0}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kFirstFrameDone:
        goto firstFrameDone;
    case kStartMessageCall:
        goto startMessageCall;
    case kStartMessage:
        goto startMessage;
    case kLevelMessage:
        goto levelMessage;
    case kResets:
        goto resets;
    case kResetPlayer:
        goto resetPlayer;
    case kNextReset:
        goto nextReset;
    case kTraffic:
        goto traffic;
    case kTrafficUpdated:
        goto trafficUpdated;
    case kAmbient:
        goto ambient;
    case kAmbientUpdated:
        goto ambientUpdated;
    case kPauseCheck:
        goto pauseCheck;
    case kHealthChecked:
        goto healthChecked;
    case kAiFlagsUpdated:
        goto aiFlagsUpdated;
    case kFodderFlagsUpdated:
        goto fodderFlagsUpdated;
    case kVehicles:
        goto vehicles;
    case kUpdateVehicle:
        goto updateVehicle;
    case kVehicleUpdated:
        goto vehicleUpdated;
    case kNextVehicle:
        goto nextVehicle;
    case kWorld:
        goto world;
    case kCollisionsResolved:
        goto collisionsResolved;
    case kBurningManUpdated:
        goto burningManUpdated;
    case kTriggersChecked:
        goto triggersChecked;
    case kDestructiblesUpdated:
        goto destructiblesUpdated;
    case kPlaceVehicle:
        goto placeVehicle;
    case kSuspensionUpdated:
        goto suspensionUpdated;
    case kCsMatSet:
        goto csMatSet;
    case kNewPosUpdated:
        goto newPosUpdated;
    case kVehicleSound:
        goto vehicleSound;
    case kVehicleSoundUpdated:
        goto vehicleSoundUpdated;
    case kNextPlaced:
        goto nextPlaced;
    case kSystems:
        goto systems;
    case kCameraUpdated:
        goto cameraUpdated;
    case kSkidmarksUpdated:
        goto skidmarksUpdated;
    case kWeaponsUpdated:
        goto weaponsUpdated;
    case kPickupsUpdated:
        goto pickupsUpdated;
    case kHealthStandsUpdated:
        goto healthStandsUpdated;
    case kPedsUpdated:
        goto pedsUpdated;
    case kHelisUpdated:
        goto helisUpdated;
    case kKlodAdjusted:
        goto klodAdjusted;
    case kSuburb:
        goto suburb;
    case kSuburbUpdated:
        goto suburbUpdated;
    case kWaterTowerUpdated:
        goto waterTowerUpdated;
    case kFerrisWheelUpdated:
        goto ferrisWheelUpdated;
    case kJunkyard:
        goto junkyard;
    case kJetUpdated:
        goto jetUpdated;
    case kJunkyardGotViews:
        goto junkyardGotViews;
    case kJunkyardRainfall:
        goto junkyardRainfall;
    case kJunkyardClappers:
        goto junkyardClappers;
    case kJunkyardClappersChecked:
        goto junkyardClappersChecked;
    case kJunkyardClappersCleared:
        goto junkyardClappersCleared;
    case kJunkyardSmashersChecked:
        goto junkyardSmashersChecked;
    case kJunkyardTunnelDoorUpdated:
        goto junkyardTunnelDoorUpdated;
    case kJunkyardPizzaBoyUpdated:
        goto junkyardPizzaBoyUpdated;
    case kJunkyardUpdated:
        goto junkyardUpdated;
    case kYard:
        goto yard;
    case kYardGotViews:
        goto yardGotViews;
    case kYardRainfall:
        goto yardRainfall;
    case kYardClappers:
        goto yardClappers;
    case kYardClappersChecked:
        goto yardClappersChecked;
    case kYardClappersCleared:
        goto yardClappersCleared;
    case kYardSmashersChecked:
        goto yardSmashersChecked;
    case kYardTunnelDoorUpdated:
        goto yardTunnelDoorUpdated;
    case kYardPizzaBoyUpdated:
        goto yardPizzaBoyUpdated;
    case kFreeway:
        goto freeway;
    case kFreewayUpdated:
        goto freewayUpdated;
    case kGotTodActive:
        goto gotTodActive;
    case kGotTime:
        goto gotTime;
    case kNotMorning:
        goto notMorning;
    case kNotNight:
        goto notNight;
    case kDay:
        goto day;
    case kStadium:
        goto stadium;
    case kStadiumForceFieldCall:
        goto stadiumForceFieldCall;
    case kStadiumForceField:
        goto stadiumForceField;
    case kCellCheck:
        goto cellCheck;
    case kCellSizeConverted:
        goto cellSizeConverted;
    case kCellSizePrinted:
        goto cellSizePrinted;
    case kPrison:
        goto prison;
    case kPrisonUpdated:
        goto prisonUpdated;
    case kBlimpUpdated:
        goto blimpUpdated;
    case kCity:
        goto city;
    case kCityUpdated:
        goto cityUpdated;
    case kEnvHeliUpdated:
        goto envHeliUpdated;
    case kCityElevatorsChecked:
        goto cityElevatorsChecked;
    case kCityElevatorsCleared:
        goto cityElevatorsCleared;
    case kFirstGasTankUpdated:
        goto firstGasTankUpdated;
    case kSecondGasTankUpdated:
        goto secondGasTankUpdated;
    case kHighway:
        goto highway;
    case kHighwayLoopUpdated:
        goto highwayLoopUpdated;
    case kRoofTop:
        goto roofTop;
    case kRoofTopUpdated:
        goto roofTopUpdated;
    case kLevel7:
        goto level7;
    case kLevel7ElevatorsChecked:
        goto level7ElevatorsChecked;
    case kLevel7ElevatorsCleared:
        goto level7ElevatorsCleared;
    case kLevel7ClappersChecked:
        goto level7ClappersChecked;
    case kLevel7ClappersCleared:
        goto level7ClappersCleared;
    case kDeath2:
        goto death2;
    case kDeath2Updated:
        goto death2Updated;
    case kDeath3:
        goto death3;
    case kDeath3Updated:
        goto death3Updated;
    case kLevel10:
        goto level10;
    case kLevel10ElevatorsChecked:
        goto level10ElevatorsChecked;
    case kLevel10ElevatorsCleared:
        goto level10ElevatorsCleared;
    case kDriveIn:
        goto driveIn;
    case kDriveInUpdated:
        goto driveInUpdated;
    case kPrisonShip:
        goto prisonShip;
    case kPrisonShipUpdated:
        goto prisonShipUpdated;
    case kBoss:
        goto boss;
    case kBossUpdate:
        goto bossUpdate;
    case kBossUpdated:
        goto bossUpdated;
    case kLevelDone:
        goto levelDone;
    case kDebris:
        goto debris;
    case kDebrisUpdated:
        goto debrisUpdated;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x20}, {s0, 0}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}});
    {
        {
            const uint64_t gameArg = call.reg64(a0);
            const uint32_t firstFrameBase = static_cast<uint32_t>(gameArg) + 0x1b0000u;
            firstFramePending = fieldAt<&TheGame::firstFramePending>(firstFrameBase + 0x4164);
            const uint64_t gameWide = gameArg;
            self = static_cast<uint32_t>(gameWide);
            call.leave(v0, firstFrameBase);
            call.leave(s0, 0x1b0000);
            vehicle = call.reg(s0);
            thisGame.setFull(gameWide);
        }
    }
    {
        const bool c = wide(firstFramePending) == 0;
        call.leave(v1, 0x1b0000);
        if (c)
            goto resets;
    }
     if (call.callGuest(8, kGameInitFirstFrame, kFirstFrameDone)) return;
firstFrameDone:
    {
        const uint32_t game = sdata->game;
        const uint32_t gameModeBase = game + 0x1a8000u;
        const uint32_t gameMode = fieldAt<&TheGame::gameMode>(gameModeBase + 0x6650);
        const uint32_t gameModeMinus1 = gameMode - 0x1;
        gameModeMinus1Below2 = wide(gameModeMinus1) < 0x2ull;
        call.leave(v0, gameModeBase);
        call.leave(v1, gameModeMinus1Below2);
        call.leave(a0, game);
        call.leave(a1, gameMode);
    }
    if (wide(gameModeMinus1Below2) != 0)
    {
        call.leave(a1, 0x30);
    }
    else
    {
        call.leave(v0, 4);
        call.leave(v1, 0x1b0000);
        if (call.reg64(a1) != 4ull)
            goto resets;
        call.leave(a1, 0x30);
    }
startMessageCall:
    if (call.callGuest(8, kAddMessage, kStartMessage, {argIn(a2, 0), argIn(a3, 0), argIn(t0, 0)})) return;
startMessage:
    {
        const uint32_t game2 = sdata->game;
        game2PlusVehicle = game2 + vehicle;
        level = fieldAt<&TheGame::level>(game2PlusVehicle + 0x3db0);
        call.leave(v0, level);
        call.leave(v1, 0x14);
        call.leave(a0, game2);
        call.leave(a1, game2PlusVehicle);
        call.leave(a2, 1);
    }
    if (wide(level) != 0x14ull)
    {
        {
            const uint32_t aliveAiCount = fieldAt<&TheGame::aliveAiCount>(game2PlusVehicle + 0x3dd0);
            const uint32_t aliveAiCountPlus15 = aliveAiCount + 0xf;
            if (call.callGuest(8, kAddMessage, kLevelMessage, {argIn(a1, aliveAiCountPlus15), argIn(a3, 0), argIn(t0, 0)})) return;
        }
    }
levelMessage:
    call.leave(v1, 0x1b0000);
resets:
    {
        playerCountBase = self + call.reg(v1);
        playerCount = fieldAt<&TheGame::playerCount>(playerCountBase + 0x3db8);
        call.leave(v0, playerCount);
        call.leave(v1, playerCountBase);
        loopIndex = 0;
        index = loopIndex;
    }
    if (static_cast<int64_t>(wide(playerCount)) > 0)
    {
        {
            const uint64_t playerCountBaseWide = wide(playerCountBase);
            const uint32_t firstHud = self + 0x1abe50u;
            call.leave64(v0, 0x1abe50ull);
            hudCursor = firstHud;
            vehicle = hudCursor;
            countsBlock.setFull(playerCountBaseWide);
        }
        while (true)
        {
    resetPlayer:
            call.move(a0, s0);
            loopIndex = index + 1;
            index = loopIndex;
            if (call.callGuest(8, kResetDBElements, kNextReset)) return;
        nextReset:
            {
                const uint32_t playerCount2 = fieldAt<&TheGame::playerCount>(countsBlock + 0x3db8);
                morePlayers = static_cast<int64_t>(loopIndex.full()) < static_cast<int64_t>(wide(playerCount2));
                const uint32_t nextHud = vehicle + 0xa00;
                call.leave(v0, morePlayers);
                hudCursor = nextHud;
                vehicle = hudCursor;
            }
            if (wide(morePlayers) == 0)
                break;
            if (call.checkpoint(32, kResetPlayer)) return;
        }
    }
traffic:
    {
        gameHigh = self + 0x1b0000u;
        level2 = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        call.leave(v0, 0x1b0000);
        call.leave(v1, level2);
        call.leave(a0, 2);
        call.leave(s0, gameHigh);
        vehicle = call.reg(s0);
    }
    if (wide(level2) != 2ull)
    {
        call.leave(v0, fieldAt<&TheGame::firstFramePending>(gameHigh + 0x4164));
    }
    else
    {
        {
            const uint32_t trafficDirector = self + 0x154e30u;
            if (call.callGuest(8, kTrafficDirectorUpdate, kTrafficUpdated, {argIn(a0, trafficDirector)})) return;
        }
    trafficUpdated:
        // type: s0 TheGame 0x1b0000
        call.leave(v0, fieldAt<&TheGame::firstFramePending>(vehicle + 0x4164));
    }
ambient:
    if (call.reg64(v0) != 0)
    {
        // type: s0 TheGame 0x1b0000
        call.leave(v0, fieldAt<&TheGame::returningToShell>(vehicle + 0x4028));
    }
    else
    {
        {
            const uint32_t ambientSound = self + 0x1b2a50u;
            if (call.callGuest(8, kUpdateAmbientSound, kAmbientUpdated, {argIn(a0, ambientSound)})) return;
        }
    ambientUpdated:
        call.leave(v0, fieldAt<&TheGame::returningToShell>(vehicle + 0x4028));
    }
pauseCheck:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(vehicle + 0x3db4));
    }
    else
    {
        if (call.callGuest(8, kGameCheckPlayerHealth, kHealthChecked, {argIn64(a0, thisGame.full())})) return;
    healthChecked:
        if (call.callGuest(8, kGameUpdateAIFlags, kAiFlagsUpdated, {argIn64(a0, thisGame.full())})) return;
    aiFlagsUpdated:
        if (call.callGuest(8, kGameUpdateFodderFlags, kFodderFlagsUpdated, {argIn64(a0, thisGame.full())})) return;
    fodderFlagsUpdated:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(vehicle + 0x3db4));
    }
vehicles:
    loopIndex = 0;
    index = loopIndex;
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        countsBlock.setFull(call.reg64(s0));
        vehicleCursor.setFull(thisGame.full());
        vehicle = vehicleCursor;
        while (true)
        {
    updateVehicle:
            state = as<Vehicle>(vehicle)->state;
            call.leave(v0, state);
            if (wide(state) == 0)
            {
                call.leave(v0, fieldAt<&TheGame::vehicleCount>(countsBlock + 0x3db4));
            }
            else
            {
                if (call.callGuest(8, kVehicleUpdate, kVehicleUpdated, {argIn64(a0, vehicleCursor.full())})) return;
            vehicleUpdated:
                call.leave(v0, fieldAt<&TheGame::vehicleCount>(countsBlock + 0x3db4));
            }
        nextVehicle:
            {
                const uint32_t nextIndex = index + 1;
                moreVehicles = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(call.reg64(v0));
                const uint32_t nextVehicleAt = vehicle + 0x2d00;
                call.leave(v0, moreVehicles);
                vehicleCursor = nextVehicleAt;
                vehicle = vehicleCursor;
                loopIndex = nextIndex;
                index = loopIndex;
            }
            if (wide(moreVehicles) == 0)
                break;
            if (call.checkpoint(32, kUpdateVehicle)) return;
        }
    }
world:
    call.move(a0, s2);
    loopIndex = 0;
    index = loopIndex;
    if (call.callGuest(8, kGameResolveCollisions, kCollisionsResolved)) return;
collisionsResolved:
    if (call.callGuest(8, kGameUpdateBurningMan, kBurningManUpdated, {argIn64(a0, thisGame.full())})) return;
burningManUpdated:
    if (call.callGuest(8, kGameCheckTriggerTree, kTriggersChecked, {argIn64(a0, thisGame.full())})) return;
triggersChecked:
    if (call.callGuest(8, kDestructiblesUpdate, kDestructiblesUpdated, {argIn(a0, sdata->destructibles)})) return;
destructiblesUpdated:
    {
        const uint32_t vehicleCountBase = self + 0x1b0000u;
        vehicleCount = fieldAt<&TheGame::vehicleCount>(vehicleCountBase + 0x3db4);
        call.leave(v0, vehicleCountBase);
        call.leave(v1, vehicleCount);
    }
    if (static_cast<int64_t>(wide(vehicleCount)) <= 0)
    {
        call.leave(a0, 0x140000);
        goto systems;
    }
    gameHighBlock.setFull(call.reg64(v0));
    gameHighBase = gameHighBlock;
    soundCursor = self + 0x2b20;
    vehicleCursor.setFull(thisGame.full());
    vehicle = vehicleCursor;
placeVehicle:
    state2 = as<Vehicle>(vehicle)->state;
    call.leave(v0, state2);
    if (wide(state2) == 0)
    {
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
    }
    else
    {
        cheapDriving = as<Vehicle>(vehicle)->cheapDriving;
        call.leave(v0, cheapDriving);
        if (wide(cheapDriving) != 0)
        {
            call.leave(v0, as<Vehicle>(vehicle)->state);
        }
        else
        {
            if (call.callGuest(8, kSuspUpdateSuspension, kSuspensionUpdated, {argIn64(a0, vehicleCursor.full())})) return;
        suspensionUpdated:
            if (call.callGuest(8, kVehicleSetCsMat, kCsMatSet, {argIn64(a0, vehicleCursor.full())})) return;
        csMatSet:
            if (call.callGuest(8, kVehicleUpdateAfterNewPos, kNewPosUpdated, {argIn64(a0, vehicleCursor.full())})) return;
        newPosUpdated:
            call.leave(v0, as<Vehicle>(vehicle)->state);
        }
    vehicleSound:
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
            goto nextPlaced;
        }
        if (call.callGuest(8, kUpdateVehicleSound, kVehicleSoundUpdated, {argIn64(a0, soundCursor.full())})) return;
    vehicleSoundUpdated:
        call.leave(v0, fieldAt<&TheGame::vehicleCount>(gameHighBase + 0x3db4));
    }
nextPlaced:
    {
        const uint32_t nextIndex2 = index + 1;
        const uint32_t nextVehicleSound = soundCursor + 0x2d00;
        moreVehicles2 = static_cast<int64_t>(wide(nextIndex2)) < static_cast<int64_t>(call.reg64(v0));
        const uint32_t nextVehicleAt2 = vehicle + 0x2d00;
        call.leave(v0, moreVehicles2);
        vehicleCursor = nextVehicleAt2;
        vehicle = vehicleCursor;
        loopIndex = nextIndex2;
        index = loopIndex;
        soundCursor = nextVehicleSound;
    }
    if (wide(moreVehicles2) != 0)
    {
        if (call.checkpoint(32, kPlaceVehicle)) return;
        goto placeVehicle;
    }
    call.leave(a0, 0x140000);
systems:
    {
        const uint64_t cameraOffset = call.reg64(a0) | 0xc0d0ull;
        const uint32_t camera = self + static_cast<uint32_t>(cameraOffset);
        if (call.callGuest(8, kCameraUpdate, kCameraUpdated, {argIn(a0, camera)})) return;
    }
cameraUpdated:
    {
        const uint32_t skidmarks = self + 0x163570u;
        if (call.callGuest(8, kSkidmarkUpdate, kSkidmarksUpdated, {argIn(a0, skidmarks)})) return;
    }
skidmarksUpdated:
    {
        const uint32_t weapons = self + 0x190c20u;
        if (call.callGuest(8, kUpdateWeapons, kWeaponsUpdated, {argIn(a0, weapons)})) return;
    }
weaponsUpdated:
    {
        const uint32_t pickups = self + 0x19be40u;
        if (call.callGuest(8, kUpdatePickups, kPickupsUpdated, {argIn(a0, pickups)})) return;
    }
pickupsUpdated:
    {
        const uint32_t healthStands = self + 0x19e0c0u;
        if (call.callGuest(8, kHealthStandsUpdate, kHealthStandsUpdated, {argIn(a0, healthStands)})) return;
    }
healthStandsUpdated:
    {
        const uint32_t pedWorldManager = self + 0x19e2d0u;
        if (call.callGuest(8, kPedWorldManagerUpdate, kPedsUpdated, {argIn(a0, pedWorldManager)})) return;
    }
pedsUpdated:
    {
        const uint32_t helis = self + 0x1a9c20u;
        if (call.callGuest(8, kUpdateHelis, kHelisUpdated, {argIn(a0, helis)})) return;
    }
helisUpdated:
    if (call.callGuest(8, kGameAdjustLevelKlod, kKlodAdjusted, {argIn64(a0, thisGame.full())})) return;
klodAdjusted:
    {
        const uint32_t levelBase = self + 0x1b0000u;
        const uint32_t level3 = fieldAt<&TheGame::level>(levelBase + 0x3db0);
        level3Below21 = wide(level3) < 0x15ull;
        call.leave(v0, 0x4e0000);
        call.leave(v1, level3Below21);
        call.leave(a0, level3);
    }
    if (wide(level3Below21) == 0)
        goto levelDone;
    {
        const uint32_t levelOffset = call.reg(a0) << 2;
        const uint32_t levelJumpTable = call.reg(v0) + 0x54d0; // kLevelTable
        const uint32_t levelJumpAt = levelOffset + levelJumpTable;
        updateJumps = element<&GameConst::updateJumps>(levelJumpAt);
        call.leave(v0, levelJumpTable);
        call.leave(v1, levelJumpAt);
        call.leave(a0, updateJumps);
    }
    {
        const uint32_t target = updateJumps;
        switch (target) { case 0x130104: goto suburb; case 0x130134: goto junkyard; case 0x130254: goto freeway; case 0x130394: goto prison; case 0x13042c: goto roofTop; case 0x1303bc: goto city; case 0x130414: goto highway; case 0x13043c: goto level7; case 0x13047c: goto death2; case 0x13048c: goto death3; case 0x13049c: goto level10; case 0x130538: goto levelDone; case 0x1304c0: goto driveIn; case 0x13030c: goto stadium; case 0x1304d8: goto prisonShip; case 0x1301d0: goto yard; case 0x1304e8: goto boss; default: break; }
        call.jumpGuest(target);
        return;
    }
suburb:
     if (call.callGuest(8, kSuburbUpdate, kSuburbUpdated)) return;
suburbUpdated:
    {
        const uint32_t waterTower = self + 0x1aa950u;
        if (call.callGuest(8, kUpdateWaterTower, kWaterTowerUpdated, {argIn(a0, waterTower)})) return;
    }
waterTowerUpdated:
    {
        const uint32_t ferrisWheel = self + 0x1aaa00u;
        if (call.callGuest(8, kUpdateFerrisWheel, kFerrisWheelUpdated, {argIn(a0, ferrisWheel)})) return;
    }
ferrisWheelUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
junkyard:
    {
        const uint32_t jet = self + 0x1aa810u;
        if (call.callGuest(8, kUpdateJet, kJetUpdated, {argIn(a0, jet)})) return;
    }
jetUpdated:
    {
        const uint32_t gameModeBase2 = self + 0x1a8000u;
        gameMode2 = fieldAt<&TheGame::gameMode>(gameModeBase2 + 0x6650);
        call.leave(v0, 0x1b0000);
        call.leave(v1, gameMode2);
        call.leave(a0, 4);
    }
    if (wide(gameMode2) != 4ull)
    {
        {
            const uint32_t playerCountBase2 = self + 0x1b0000u;
            const uint32_t playerCount3 = fieldAt<&TheGame::playerCount>(playerCountBase2 + 0x3db8);
            underThreePlayers = static_cast<int64_t>(wide(playerCount3)) < 3;
            call.leave(v0, playerCountBase2);
            call.leave(v1, underThreePlayers);
            levelBlockOffset = 0x160000;
            vehicle = levelBlockOffset;
        }
        if (wide(underThreePlayers) == 0)
            goto junkyardClappers;
         if (call.callGuest(8, kViewGetNumViews, kJunkyardGotViews)) return;
    junkyardGotViews:
        if (call.callGuest(8, kJunkyardAnimateRainfall, kJunkyardRainfall, {argIn64(a0, numViews.full())})) return;
    }
junkyardRainfall:
    levelBlockOffset = 0x160000;
    vehicle = levelBlockOffset;
junkyardClappers:
    {
        const uint64_t clappersOffset = levelBlockOffset.full() | 0x2e00ull;
        const uint32_t clappers = self + static_cast<uint32_t>(clappersOffset);
        call.leave(a0, clappers);
        clapperBlock = clappers;
        vehicle = clapperBlock;
    }
    if (call.callGuest(8, kClapperCheck, kJunkyardClappersChecked)) return;
junkyardClappersChecked:
    if (call.callGuest(8, kClapperClearHits, kJunkyardClappersCleared, {argIn64(a0, clapperBlock.full())})) return;
junkyardClappersCleared:
    {
        const uint32_t smashers = self + 0x162e90u;
        if (call.callGuest(8, kSmasherCheck, kJunkyardSmashersChecked, {argIn(a0, smashers)})) return;
    }
junkyardSmashersChecked:
     if (call.callGuest(8, kJunkyardTunnelDoorUpdate, kJunkyardTunnelDoorUpdated)) return;
junkyardTunnelDoorUpdated:
     if (call.callGuest(8, kJunkyardPizzaBoyUpdate, kJunkyardPizzaBoyUpdated)) return;
junkyardPizzaBoyUpdated:
     if (call.callGuest(8, kJunkyardUpdate, kJunkyardUpdated)) return;
junkyardUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
yard:
    {
        const uint32_t gameModeBase3 = self + 0x1a8000u;
        gameMode3 = fieldAt<&TheGame::gameMode>(gameModeBase3 + 0x6650);
        call.leave(v0, 0x1b0000);
        call.leave(v1, gameMode3);
        call.leave(a0, 4);
    }
    if (wide(gameMode3) != 4ull)
    {
        {
            const uint32_t playerCountBase3 = self + 0x1b0000u;
            const uint32_t playerCount4 = fieldAt<&TheGame::playerCount>(playerCountBase3 + 0x3db8);
            underThreePlayers2 = static_cast<int64_t>(wide(playerCount4)) < 3;
            call.leave(v0, playerCountBase3);
            call.leave(v1, underThreePlayers2);
            levelBlockOffset = 0x160000;
            vehicle = levelBlockOffset;
        }
        if (wide(underThreePlayers2) == 0)
            goto yardClappers;
         if (call.callGuest(8, kViewGetNumViews, kYardGotViews)) return;
    yardGotViews:
        if (call.callGuest(8, kJunkyardAnimateRainfall, kYardRainfall, {argIn64(a0, numViews.full())})) return;
    }
yardRainfall:
    levelBlockOffset = 0x160000;
    vehicle = levelBlockOffset;
yardClappers:
    {
        const uint64_t clappersOffset2 = levelBlockOffset.full() | 0x2e00ull;
        const uint32_t clappers2 = self + static_cast<uint32_t>(clappersOffset2);
        call.leave(a0, clappers2);
        clapperBlock = clappers2;
        vehicle = clapperBlock;
    }
    if (call.callGuest(8, kClapperCheck, kYardClappersChecked)) return;
yardClappersChecked:
    if (call.callGuest(8, kClapperClearHits, kYardClappersCleared, {argIn64(a0, clapperBlock.full())})) return;
yardClappersCleared:
    {
        const uint32_t smashers2 = self + 0x162e90u;
        if (call.callGuest(8, kSmasherCheck, kYardSmashersChecked, {argIn(a0, smashers2)})) return;
    }
yardSmashersChecked:
     if (call.callGuest(8, kJunkyardTunnelDoorUpdate, kYardTunnelDoorUpdated)) return;
yardTunnelDoorUpdated:
     if (call.callGuest(8, kJunkyardPizzaBoyUpdate, kYardPizzaBoyUpdated)) return;
yardPizzaBoyUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
freeway:
    {
        const uint32_t freewayAt = self + 0x163070u;
        if (call.callGuest(8, kFreewayUpdate, kFreewayUpdated, {argIn(a0, freewayAt)})) return;
    }
freewayUpdated:
     if (call.callGuest(8, kTodActive, kGotTodActive)) return;
gotTodActive:
    call.leave(a0, 0x1a0000);
    if (todIsActive.full() == 0)
        goto debris;
     if (call.callGuest(8, kTodGetCurrentTOD, kGotTime)) return;
gotTime:
    currentTod = f[0];
    call.leave(at, 0x41000000); // 8.0f
    f[0] = 0x41000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(currentTod, 0x41000000u));
    if (!bozo::fcond(ctx))
    {
        call.leave(at, 0x41880000); // 17.0f
        f[0] = 0x41880000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41880000u, currentTod));
        call.leave(v0, 0x1b0000);
        if (!bozo::fcond(ctx))
            goto day;
    }
notMorning:
    call.leave(at, 0x41880000); // 17.0f
    f[0] = 0x41880000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x41880000u, currentTod));
    call.leave(v0, 0x1b0000);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t gameHigh2 = self + 0x1b0000u;
            fieldAt<&TheGame::vehicleLightsOn>(gameHigh2 + 0x4160) = 1u;
            call.leave(v0, gameHigh2);
            call.leave(v1, 1);
        }
        goto levelDone;
    }
notNight:
    call.leave(at, 0x40e00000); // 7.0f
    f[0] = 0x40e00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x40e00000u, currentTod));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, 0x1a0000);
        goto debris;
    }
day:
    call.leave(v0, self + call.reg(v0));
    // type: v0 TheGame 0x1b0000
    fieldAt<&TheGame::vehicleLightsOn>(call.reg(v0) + 0x4160) = 0;
    goto levelDone;
stadium:
    {
        const uint32_t gameHigh3 = self + 0x1b0000u;
        const uint32_t gameModeBase4 = self + 0x1a8000u;
        gameMode4 = fieldAt<&TheGame::gameMode>(gameModeBase4 + 0x6650);
        fieldAt<&TheGame::vehicleLightsOn>(gameHigh3 + 0x4160) = 1u;
        call.leave(v0, gameModeBase4);
        call.leave(v1, gameHigh3);
        call.leave(a0, 1);
        call.leave(a1, gameMode4);
    }
    if (wide(gameMode4) != 1ull)
    {
        {
            const bool c = wide(gameMode4) == 4ull;
            call.leave(v0, 2);
            if (c)
                goto stadiumForceFieldCall;
        }
        {
            const bool c = call.reg64(a1) != call.reg64(v0);
            call.leave(v0, sdata->colGrid);
            if (c)
                goto cellCheck;
        }
    }
stadiumForceFieldCall:
     if (call.callGuest(8, kForceFieldUpdate, kStadiumForceField)) return;
stadiumForceField:
    call.leave(v0, sdata->colGrid);
cellCheck:
    // type: v0 HierCollisionGrid
    call.leave(a0, 0x1a0000);
    if (call.reg64(v0) == 0)
        goto debris;
    gridCellSize = std::bit_cast<uint32_t>(as<HierCollisionGrid>(call.reg(v0))->cellSize);
    call.leave(at, 0x43c80000); // 400.0f
    f[0] = 0x43c80000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(gridCellSize, 0x43c80000u));
    textPage = 0x4e0000;
    vehicle = textPage;
    if (!bozo::fcond(ctx))
        goto debris;
    gridMessage = vehicle + 0x5480; // kGridMessage
    vehicle = gridMessage;
    if (call.callGuest(8, kFptodp, kCellSizeConverted)) return;
cellSizeConverted:
    if (call.callGuest(8, kPrintf, kCellSizePrinted, {argIn64(a0, gridMessage.full()), argIn64(a1, cellSizeDouble.full())})) return;
cellSizePrinted:
    call.leave(a0, 0x1a0000);
    goto debris;
prison:
    {
        const uint32_t prisonAt = self + 0x162ee0u;
        if (call.callGuest(8, kPrisonUpdate, kPrisonUpdated, {argIn(a0, prisonAt)})) return;
    }
prisonUpdated:
    {
        const uint32_t blimp = self + 0x1aab10u;
        if (call.callGuest(8, kUpdateBlimp, kBlimpUpdated, {argIn(a0, blimp)})) return;
    }
blimpUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
city:
    levelBlockOffset = 0x160000;
    vehicle = levelBlockOffset;
    if (call.callGuest(8, kCityUpdate, kCityUpdated)) return;
cityUpdated:
    {
        const uint32_t envHeli = self + 0x1aa560u;
        if (call.callGuest(8, kEnvHeliUpdate, kEnvHeliUpdated, {argIn(a0, envHeli)})) return;
    }
envHeliUpdated:
    {
        const uint64_t elevatorOffset = levelBlockOffset.full() | 0x2c00ull;
        const uint32_t elevator = self + static_cast<uint32_t>(elevatorOffset);
        call.leave(a0, elevator);
        elevatorBlock = elevator;
        vehicle = elevatorBlock;
    }
    if (call.callGuest(8, kElevatorCheck, kCityElevatorsChecked)) return;
cityElevatorsChecked:
    if (call.callGuest(8, kElevatorClearHits, kCityElevatorsCleared, {argIn64(a0, elevatorBlock.full())})) return;
cityElevatorsCleared:
    {
        const uint32_t gasTank = self + 0x1aabc0u;
        if (call.callGuest(8, kUpdateGasTank, kFirstGasTankUpdated, {argIn(a0, gasTank)})) return;
    }
firstGasTankUpdated:
    {
        const uint32_t gasTank2 = self + 0x1aac50u;
        if (call.callGuest(8, kUpdateGasTank, kSecondGasTankUpdated, {argIn(a0, gasTank2)})) return;
    }
secondGasTankUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
highway:
    {
        const uint32_t highwayLoop = self + 0x1633e0u;
        if (call.callGuest(8, kHighwayLoopUpdate, kHighwayLoopUpdated, {argIn(a0, highwayLoop)})) return;
    }
highwayLoopUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
roofTop:
     if (call.callGuest(8, kRoofTopUpdate, kRoofTopUpdated)) return;
roofTopUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
level7:
    {
        const uint32_t elevator2 = self + 0x162c00u;
        call.leave(a0, elevator2);
        elevatorBlock = elevator2;
        vehicle = elevatorBlock;
    }
    if (call.callGuest(8, kElevatorCheck, kLevel7ElevatorsChecked)) return;
level7ElevatorsChecked:
    if (call.callGuest(8, kElevatorClearHits, kLevel7ElevatorsCleared, {argIn64(a0, elevatorBlock.full())})) return;
level7ElevatorsCleared:
    {
        const uint32_t clappers3 = self + 0x162e00u;
        call.leave(a0, clappers3);
        clapperBlock = clappers3;
        vehicle = clapperBlock;
    }
    if (call.callGuest(8, kClapperCheck, kLevel7ClappersChecked)) return;
level7ClappersChecked:
    if (call.callGuest(8, kClapperClearHits, kLevel7ClappersCleared, {argIn64(a0, clapperBlock.full())})) return;
level7ClappersCleared:
    call.leave(a0, 0x1a0000);
    goto debris;
death2:
     if (call.callGuest(8, kDeath2Update, kDeath2Updated)) return;
death2Updated:
    call.leave(a0, 0x1a0000);
    goto debris;
death3:
     if (call.callGuest(8, kDeath3Update, kDeath3Updated)) return;
death3Updated:
    call.leave(a0, 0x1a0000);
    goto debris;
level10:
    {
        const uint32_t elevator3 = self + 0x162c00u;
        call.leave(a0, elevator3);
        elevatorBlock = elevator3;
        vehicle = elevatorBlock;
    }
    if (call.callGuest(8, kElevatorCheck, kLevel10ElevatorsChecked)) return;
level10ElevatorsChecked:
    if (call.callGuest(8, kElevatorClearHits, kLevel10ElevatorsCleared, {argIn64(a0, elevatorBlock.full())})) return;
level10ElevatorsCleared:
    call.leave(a0, 0x1a0000);
    goto debris;
driveIn:
    {
        const uint32_t driveIn2 = self + 0x1aaab0u;
        if (call.callGuest(8, kUpdateDriveIn, kDriveInUpdated, {argIn(a0, driveIn2)})) return;
    }
driveInUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
prisonShip:
     if (call.callGuest(8, kPrisonShipUpdate, kPrisonShipUpdated)) return;
prisonShipUpdated:
    call.leave(a0, 0x1a0000);
    goto debris;
boss:
    enableAI = sdata->enableAI;
    {
        const bool c = wide(enableAI) == 0;
        call.leave(v0, 0x1a0000);
        if (c)
            goto levelDone;
    }
    {
        const uint64_t gameModeOffset = call.reg64(v0) | 0x8000ull;
        const uint32_t gameModeBase5 = self + static_cast<uint32_t>(gameModeOffset);
        gameMode5 = fieldAt<&TheGame::gameMode>(gameModeBase5 + 0x6650);
        call.leave(v0, 4);
        call.leave(v1, gameMode5);
        call.leave(a1, 1);
    }
    if (wide(gameMode5) != 1ull)
    {
        if (wide(gameMode5) != 4ull)
        {
            call.leave(a0, 0x1a0000);
            goto debris;
        }
    }
bossUpdate:
    {
        const uint32_t gameHigh4 = self + 0x1b0000u;
        fieldAt<&TheGame::vehicleLightsOn>(gameHigh4 + 0x4160) = call.reg(a1);
        const uint32_t finalBoss = self + 0x1ab420u;
        call.leave(v0, gameHigh4);
        if (call.callGuest(8, kUpdateBoss, kBossUpdated, {argIn(a0, finalBoss)})) return;
    }
bossUpdated:
     if (call.callGuest(8, kForceFieldUpdate, kLevelDone)) return;
levelDone:
    call.leave(a0, 0x1a0000);
debris:
    {
        const uint64_t debrisOffset = call.reg64(a0) | 0xe670ull;
        const uint32_t debrisStuff = self + static_cast<uint32_t>(debrisOffset);
        if (call.callGuest(8, kDebrisStuffUpdate, kDebrisUpdated, {argIn(a0, debrisStuff)})) return;
    }
debrisUpdated:
    {
        const uint32_t timberDebris = self + 0x1b1e10u;
        call.leave(a0, timberDebris);
    }
    finish();
    call.jumpGuest(kTimberDebrisPoolUpdate);
    return;
}
TMB_RESUMES(0x12fe28, 0x12fe64u, 0x12fe98u, 0x12fea8u, 0x12fed4u, 0x12fed8u, 0x12fef8u, 0x12ff04u, 0x12ff14u, 0x12ff3cu, 0x12ff40u, 0x12ff58u, 0x12ff5cu, 0x12ff6cu, 0x12ff74u, 0x12ff7cu, 0x12ff80u, 0x12ff90u, 0x12ffa4u, 0x12ffa8u, 0x12ffb8u, 0x12ffc4u, 0x12ffccu, 0x12ffd4u, 0x12ffdcu, 0x130000u, 0x130020u, 0x130028u, 0x130030u, 0x130034u, 0x130044u, 0x130048u, 0x130060u, 0x13006cu, 0x13007cu, 0x13008cu, 0x13009cu, 0x1300acu, 0x1300bcu, 0x1300ccu, 0x1300d4u, 0x130104u, 0x13010cu, 0x13011cu, 0x13012cu, 0x130134u, 0x130144u, 0x13017cu, 0x130184u, 0x130188u, 0x130198u, 0x1301a0u, 0x1301b0u, 0x1301b8u, 0x1301c0u, 0x1301c8u, 0x1301d0u, 0x130208u, 0x130210u, 0x130214u, 0x130224u, 0x13022cu, 0x13023cu, 0x130244u, 0x13024cu, 0x130254u, 0x130264u, 0x13026cu, 0x13027cu, 0x1302b8u, 0x1302e4u, 0x130300u, 0x13030cu, 0x130344u, 0x13034cu, 0x130350u, 0x130380u, 0x13038cu, 0x130394u, 0x1303a4u, 0x1303b4u, 0x1303bcu, 0x1303c4u, 0x1303d4u, 0x1303e4u, 0x1303ecu, 0x1303fcu, 0x13040cu, 0x130414u, 0x130424u, 0x13042cu, 0x130434u, 0x13043cu, 0x130450u, 0x130458u, 0x13046cu, 0x130474u, 0x13047cu, 0x130484u, 0x13048cu, 0x130494u, 0x13049cu, 0x1304b0u, 0x1304b8u, 0x1304c0u, 0x1304d0u, 0x1304d8u, 0x1304e0u, 0x1304e8u, 0x130514u, 0x130530u, 0x130538u, 0x13053cu, 0x130548u);
TMB_PORT_ORIGINAL(0x12fe28);
TMB_WAITS(0x12fe28);
