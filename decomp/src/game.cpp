// TMB decompilation: game, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// GetCameraMaxHeight__7TheGameP8_fvector
TMB_ROUTINE(0x131a00, "GetCameraMaxHeight__7TheGameP8_fvector", leaf, f0)
{
    const float value = call.read<float>(0x4f7f00u);
    call.retFloat(value);
}

// RegisterFodderLock__7TheGameP8_fvector
TMB_ROUTINE(0x133eb0, "RegisterFodderLock__7TheGameP8_fvector", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>((call.arg(0) + 0x1b0000u) + 0x3d70u);
    call.write<int32_t>((call.arg(0) + 0x1b0000u) + 0x3d70u, static_cast<int32_t>(value + 0x1u));
    call.write<int32_t>(((call.arg(0) + 0x1b0000u) + (value << 2)) + 0x3be0u, static_cast<int32_t>(call.arg(1)));
    call.ret(value + 0x1u);

    // The registers the original leaves.
    call.leave(3, ((arg0 + 0x1b0000u) + (value << 2))); // v1
    call.leave(4, (arg0 + 0x1b0000u)); // a0
}

// bool IsInteractiveAVehicle(TheGame *game, int id, int *index): the id among the game's vehicles' (their count at
// +0x1b3db4, the ids from +0x1b3de8); *index its place. a3 the index, t0 the answer.
TMB_ROUTINE(0x133e00, "IsInteractiveAVehicle__7TheGameiPi", calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kGame = 0x1b0000, kNext = 0x133e30;
    const auto found = [&] {
        call.write<uint32_t>(call.arg(2), call.reg(a3));
        call.leave(t0, 1);
        call.ret(1);
    };
    if (call.from != kNext)
    {
        call.leave(a3, 0);
        call.leave(v1, call.arg(0) + kGame);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db4));
        call.leave(t0, 0);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return call.ret(0);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3de8));
        call.leave(v1, kGame);
        if (call.reg64(v0) == call.reg64(a1))
            return found();
    }
    for (;;)
    {
        call.leave(a3, call.reg(a3) + 1);
        call.leave(v1, call.arg(0) + call.reg(v1));
        const int32_t count = call.read<int32_t>(call.reg(v1) + 0x3db4);
        const bool more = static_cast<int32_t>(call.reg(a3)) < count;
        call.leave(v0, call.reg(a3) << 2);
        if (!more)
            return call.move(v0, t0);
        call.leave(v0, call.reg(v1) + call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3de8));
        const bool other = call.reg64(v1) != call.reg64(a1);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kGame = 0x1b0000, kVehicle = 0x2d00;
    enum : uint32_t
    {
        kNextName = 0x130e80, kNext = 0x130e84
    };
    const uint32_t game = call.arg(0);
    switch (call.from)
    {
    case kNextName: goto nextName;
    case kNext: goto next;
    default: break;
    }
    call.leave(t0, 0);
    call.leave(v0, game + kGame);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db4));
    call.leave(t1, 0);
    if (static_cast<int32_t>(call.reg(v1)) <= 0)
        return call.ret(0);
    call.leave(v0, call.read<uint32_t>(game + 0x20a8));
    call.leave(v1, kGame);
    if (call.reg64(v0) == call.reg64(a1))
    {
        call.leave(v0, call.read<uint32_t>(game + 0x20a4));
        const bool other = call.reg64(v0) != call.reg64(a2);
        call.leave(t0, call.reg(t0) + 1);
        if (!other)
        {
            call.move(t1, a0);
            return call.move(v0, t1);
        }
        goto next;
    }
nextName:
    call.leave(t0, call.reg(t0) + 1);
next:
    {
        call.leave(v1, game + call.reg(v1));
        const bool more = static_cast<int32_t>(call.reg(t0)) < call.read<int32_t>(call.reg(v1) + 0x3db4);
        call.leave(v0, kVehicle);
        if (!more)
            return call.move(v0, t1);
        call.leave(v1, static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(t0), kVehicle)));
        call.leave(a3, call.reg(v1) + game);
        call.leave(v1, call.read<uint32_t>(call.reg(a3) + 0x20a8));
        const bool otherName = call.reg64(v1) != call.reg64(a1);
        call.leave(v1, kGame);
        if (otherName)
        {
            if (call.checkpoint(32, kNextName))
                return;
            goto nextName;
        }
        call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x20a4));
        const bool otherVariant = call.reg64(v0) != call.reg64(a2);
        call.leave(t0, call.reg(t0) + 1);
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
        call.move(a0, s0);
        call.leave(a1, 0);
        call.leave(a2, 0x1c);
        if (call.callGuest(8, kMemset, kCleared))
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
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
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
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v0) != 0)
    {
        call.move(a0, s0);
        if (call.callGuest(8, method, done))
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

// void TheGame::BlowDebris(_hierhead *, _fvector *, _fvector *, float, _fvector *, float, float, int, float): the
// debris's (this + 0x1ae670), DebrisStuff::BlowDebris jumped to.
TMB_ROUTINE(0x10de38, "BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif", calls, none)
{
    gameJumpToMember(call, kGameDebris, 0x120480u); // BlowDebris__11DebrisStuffP9_hierheadP8_fvectorT2fT2ffif
}
TMB_WAITS(0x10de38);

// void TheGame::AddMessage(int a, int b, int hud, int c): Hud::AddMessage(a, b, c) of the hud numbered `hud` (this +
// 0x1abe50 + hud * 0xa00), jumped to: a3 takes t0. The multiply leaves HI/LO.
TMB_ROUTINE(0x112358, "AddMessage__7TheGameiiii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a3 = 7, t0 = 8, t1 = 9
    };
    constexpr uint32_t kHudAddMessage = 0x142890; // AddMessage__3Hudiii
    call.leave(t1, kGameHudSize);
    call.leave(v0, kGameHuds);
    call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a3), kGameHudSize));
    call.move(a3, t0);
    call.leave(v1, call.reg(v1) + kGameHuds);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.jumpGuest(kHudAddMessage);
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

// void TheGame::prisonAddNode(int, _hierhead *): the prison's (this + 0x162ee0), Prison::prisonAddNode jumped to.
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

// void TheGame::CreateWeapon(int, Vehicle *, Vehicle *, _fvector *): the weapons' (this + 0x190c20),
// Weapons::CreateWeapon jumped to.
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
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kHdSetDefaultHeight = 0x1d0280; // hdSetDefaultHeight__Ff
    uint32_t *f = call.ctx->fu;
    call.leave(v0, 0x1b0000);
    f[0] = f[12];
    call.leave(a0, call.arg(0) + 0x1b0000);
    call.write<uint32_t>(call.reg(a0) + 0x3d78, f[0]);
    call.jumpGuest(kHdSetDefaultHeight);
}
TMB_WAITS(0x15ca08);

// void TheGame::Init(void): the smc colour set (red, green, blue 5, alpha 0x20), smcPrevious, smcCurrent,
// smcEchoEnabled and the word at +0x1b4038 zeroed, then mathfRandInit(0) jumped to.
TMB_ROUTINE(0x12ea70, "Init__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kMathfRandInit = 0x1dc180; // mathfRandInit__Fi
    call.leave(v0, 0x1b0000);
    call.leave(v1, 5);
    call.leave(a2, call.arg(0) + 0x1b0000);
    call.leave(a1, 0x20);
    call.write<uint32_t>(sym::smcColorB, 5);
    call.leave(a0, 0);
    call.write<uint32_t>(sym::smcColorA, 0x20);
    call.write<uint32_t>(call.reg(a2) + 0x4038, 0);
    call.write<uint32_t>(sym::smcColorR, 5);
    call.write<uint32_t>(sym::smcColorG, 5);
    call.write<uint32_t>(sym::smcPrevious, 0);
    call.write<uint32_t>(sym::smcCurrent, 0);
    call.write<uint32_t>(sym::smcEchoEnabled, 0);
    call.jumpGuest(kMathfRandInit);
}
TMB_WAITS(0x12ea70);

// void TheGame::gameClearCruiseZone(Vehicle *vehicle, int zone): the zone's word (this + 0x1b4040 + zone * 4) zeroed,
// the vehicle's driver (+0x2004) told none (-1 at its +0x41c).
TMB_ROUTINE(0x132298, "gameClearCruiseZone__7TheGameP7Vehiclei", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kZones = 0x1b4040;
    call.leave(v0, kZones);
    call.leave(a3, call.read<uint32_t>(call.arg(1) + 0x2004));
    call.leave(a2, call.arg(2) << 2);
    call.leave(a0, call.arg(0) + kZones);
    call.leave(v1, 0xffffffffu);
    call.leave(a0, call.reg(a0) + call.reg(a2));
    call.write<uint32_t>(call.reg(a3) + 0x41c, 0xffffffffu);
    call.write<uint32_t>(call.reg(a0), 0);
}
TMB_WAITS(0x132298);

// void TheGame::SetGravity(float gravity): kept at +0x1b3d7c and given to each of the game's vehicles (0x2d00 bytes
// each from the game, their count at +0x1b3db4) at +0x3e0, read back from the game each time; with any vehicle,
// oldGravity set to it too. v0 counts down, a0 the vehicle, v1 this + 0x1b0000.
TMB_ROUTINE(0x133e68, "SetGravity__7TheGamef", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kNext = 0x133e88, kVehicleSize = 0x2d00;
    uint32_t *f = call.ctx->fu;
    if (call.from != kNext)
    {
        call.leave(v0, call.arg(0) + 0x1b0000);
        call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x3db4));
        call.write<uint32_t>(call.reg(v0) + 0x3d7c, f[12]);
        if (static_cast<int32_t>(call.reg(a1)) <= 0)
            return;
        call.move(v1, v0);
        call.move(v0, a1);
        f[0] = call.read<uint32_t>(call.reg(v1) + 0x3d7c);
    }
    for (;;)
    {
        call.leave(v0, call.reg(v0) - 1);
        call.write<uint32_t>(call.reg(a0) + 0x3e0, f[0]);
        call.leave(a0, call.reg(a0) + kVehicleSize);
        f[0] = call.read<uint32_t>(call.reg(v1) + 0x3d7c);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.write<uint32_t>(sym::oldGravity, f[0]);
}
TMB_RESUMES(0x133e68, 0x133e88u);

// void TheGame::InitTypeOfVehicles(void): the state word (+0x580) of the 0x72 vehicles (0x2d00 bytes each from the
// game) zeroed, last first; the four words at +0x1b28b0 zeroed, last first; then for the ten slots i the word at
// +0x142dac + i * 0x620 set to i and the AI list's entry (+0x1b28c0 + i * 4) zeroed.
TMB_ROUTINE(0x12f1b8, "InitTypeOfVehicles__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    enum : uint32_t
    {
        kStates = 0x12f1c8, kWords = 0x12f1f8, kSlots = 0x12f230
    };
    switch (call.from)
    {
    case kStates: goto states;
    case kWords: goto words;
    case kSlots: goto slots;
    default: break;
    }
    call.leave(v1, 0x71);
    call.leave(v0, call.arg(0) + 0x13e280); // vehicle 0x71's +0x580
states:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) - 1);
    call.leave(v0, call.reg(v0) - 0x2d00);
    if (static_cast<int32_t>(call.reg(v1)) >= 0)
    {
        if (call.checkpoint(32, kStates))
            return;
        goto states;
    }
    call.leave(v1, 3);
    call.leave(v0, call.arg(0) + 0x1b28bc);
words:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) - 1);
    call.leave(v0, call.reg(v0) - 4);
    if (static_cast<int32_t>(call.reg(v1)) >= 0)
    {
        if (call.checkpoint(32, kWords))
            return;
        goto words;
    }
    call.leave(v0, 0x1b28c0);
    call.leave(v1, 0x142dac);
    call.leave(a1, call.arg(0) + 0x1b28c0);
    call.leave(a0, call.arg(0) + 0x142dac);
    call.leave(v1, 0);
slots:
    call.write<uint32_t>(call.reg(a0), call.reg(v1));
    call.write<uint32_t>(call.reg(a1), 0);
    call.leave(v1, call.reg(v1) + 1);
    call.leave(a0, call.reg(a0) + 0x620);
    call.leave(a1, call.reg(a1) + 4);
    call.leave(v0, static_cast<int32_t>(call.reg(v1)) < 10);
    if (call.reg(v0) != 0)
    {
        if (call.checkpoint(32, kSlots))
            return;
        goto slots;
    }
}
TMB_RESUMES(0x12f1b8, 0x12f1c8u, 0x12f1f8u, 0x12f230u);
TMB_WAITS(0x12f1b8);

// int TheGame::GetNumAIInBaitMode(void): how many of the game's AI (Vehicle pointers from +0x1b28c0, their count at
// +0x1b3dc0) are not out (their byte at +0x475 zero) with their driver's (+0x2008) mode (+4) 2. a1 the count, a2
// the entry, a3 counts down.
TMB_ROUTINE(0x130f68, "GetNumAIInBaitMode__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x130f90;
    if (call.from != kNext)
    {
        call.leave(v0, call.arg(0) + 0x1b0000);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3dc0));
        call.leave(a1, 0);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            return call.move(v0, a1);
        call.leave(v0, 0x1b28c0);
        call.move(a3, v1);
        call.leave(a2, call.arg(0) + 0x1b28c0);
    }
    for (;;)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a2)));
        call.leave(v0, static_cast<int32_t>(call.read<int8_t>(call.reg(v1) + 0x475)));
        call.leave(a3, call.reg(a3) - 1);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x2008));
            call.leave(a0, call.reg(a1) + 1);
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4) ^ 2u);
            if (call.reg64(v1) == 0)
                call.move(a1, a0);
        }
        const bool more = call.reg64(a3) != 0;
        call.leave(a2, call.reg(a2) + 4);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x130f00, kWorst = 0x4f7ef8, kPi = 0x4f7efc, kThousand = 0x447a0000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kNext)
    {
        f[2] = call.read<uint32_t>(kWorst);
        call.leave(v0, call.arg(0) + 0x1b0000);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3dc0));
        call.leave(a3, 0);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            return call.move(v0, a3);
        call.leave(v0, 0x1b28c0);
        call.leave(at, kThousand);
        f[4] = kThousand;
        f[3] = call.read<uint32_t>(kPi);
        call.leave(a0, call.arg(0) + 0x1b28c0);
        call.move(a2, v1);
        call.leave(t0, 5);
    }
    for (;;)
    {
        call.leave(a1, call.read<uint32_t>(call.reg(a0)));
        call.leave(v0, static_cast<int32_t>(call.read<int8_t>(call.reg(a1) + 0x475)));
        call.leave(a2, call.reg(a2) - 1);
        if (call.reg64(v0) == 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x2008));
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
            if (call.reg64(v1) != call.reg64(t0))
            {
                call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x2004));
                f[0] = call.read<uint32_t>(call.reg(v0) + 0x24);
                f[1] = call.read<uint32_t>(call.reg(v0) + 0x20);
                f[0] &= 0x7fffffffu;
                f[0] = bozo::fmul(ctx, f[0], f[4]);
                f[0] = bozo::fdiv(ctx, f[0], f[3]);
                f[1] = bozo::fadd(ctx, f[1], f[0]);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
                if (bozo::fcond(ctx))
                {
                    f[2] = f[1];
                    call.move(a3, a1);
                }
            }
        }
        const bool more = call.reg64(a2) != 0;
        call.leave(a0, call.reg(a0) + 4);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x135950;
    if (call.from != kNext)
    {
        call.leave(v0, call.arg(0) + 0x1b0000);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3dc0));
        call.leave(a2, 0);
        if (static_cast<int32_t>(call.reg(v1)) <= 0)
            return call.move(v0, a2);
        call.leave(v0, 0x1b28c0);
        call.move(t0, v1);
        call.leave(a3, call.arg(0) + 0x1b28c0);
    }
    for (;;)
    {
        call.leave(a0, call.read<uint32_t>(call.reg(a3)));
        call.leave(a1, call.reg(a2) + 1);
        call.leave(a3, call.reg(a3) + 4);
        call.leave(t0, call.reg(t0) - 1);
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x2008));
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 4) ^ 5u);
        if (call.reg64(v0) == 0)
            call.move(a2, a1);
        if (call.reg64(t0) == 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    enum : uint32_t
    {
        kZones = 0x132100, kDrivers = 0x132148
    };
    switch (call.from)
    {
    case kZones: goto zones;
    case kDrivers: goto drivers;
    default: break;
    }
    call.leave(a1, 0x47);
    call.leave(v0, call.arg(0) + 0x1b415c);
zones:
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(a1, call.reg(a1) - 1);
    call.leave(v0, call.reg(v0) - 4);
    if (static_cast<int32_t>(call.reg(a1)) >= 0)
    {
        if (call.checkpoint(32, kZones))
            return;
        goto zones;
    }
    call.leave(v1, call.arg(0) + 0x1b0000);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3dc0));
    call.leave(a1, 0);
    if (static_cast<int32_t>(call.reg(v0)) <= 0)
        return;
    call.leave(v0, 0x1b28c0);
    call.move(a2, v1);
    call.leave(a3, 0xffffffffu);
    call.leave(a0, call.arg(0) + 0x1b28c0);
drivers:
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave(a1, call.reg(a1) + 1);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x2004));
    call.write<uint32_t>(call.reg(v1) + 0x41c, call.reg(a3));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x3dc0));
    call.leave(v0, static_cast<int32_t>(call.reg(a1)) < static_cast<int32_t>(call.reg(v0)));
    call.leave(a0, call.reg(a0) + 4);
    if (call.reg(v0) != 0)
    {
        if (call.checkpoint(32, kDrivers))
            return;
        goto drivers;
    }
}
TMB_RESUMES(0x1320f0, 0x132100u, 0x132148u);
TMB_WAITS(0x1320f0);

// void TheGame::SavePlayerCodes(void): for each of the game's players (Vehicle pointers from +0x1b28b0, their count at
// +0x1b3db8, read each time) the bytes at +0x489..+0x48e and +0x2234 copied to the game's 0x54-byte record for it
// (+0x1b28ec.. +0x1b28f2 then on by 0x54), the player pointer read again before each byte. a0 the entry, a1 the
// record (less 0x28ec), a2 the index, a3 this + 0x1b0000.
TMB_ROUTINE(0x134e58, "SavePlayerCodes__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNext = 0x134e80;
    if (call.from != kNext)
    {
        call.leave(a1, call.arg(0) + 0x1b0000);
        call.leave(v0, call.read<uint32_t>(call.reg(a1) + 0x3db8));
        call.leave(a2, 0);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return;
        call.leave(v0, 0x1b28b0);
        call.move(a3, a1);
        call.leave(a0, call.arg(0) + 0x1b28b0);
    }
    for (;;)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a0)));
        call.leave(a2, call.reg(a2) + 1);
        for (uint32_t i = 0; i < 6; ++i)
        {
            if (i != 0)
                call.leave(v1, call.read<uint32_t>(call.reg(a0)));
            call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0x489 + i));
            call.write<uint8_t>(call.reg(a1) + 0x28ec + i, static_cast<uint8_t>(call.reg(v0)));
        }
        call.leave(v1, call.read<uint32_t>(call.reg(a0)));
        call.leave(a0, call.reg(a0) + 4);
        call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0x2234));
        call.write<uint8_t>(call.reg(a1) + 0x28f2, static_cast<uint8_t>(call.reg(v0)));
        call.leave(v0, call.read<uint32_t>(call.reg(a3) + 0x3db8));
        call.leave(v0, static_cast<int32_t>(call.reg(a2)) < static_cast<int32_t>(call.reg(v0)));
        call.leave(a1, call.reg(a1) + 0x54);
        if (call.reg(v0) == 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kNext = 0x135110;
    if (call.from != kNext)
    {
        call.leave(v1, call.arg(0) + 0x1b0000);
        call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db8));
        call.leave(a3, 0);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return;
        call.leave(v0, 0x1b28b0);
        call.move(t0, v1);
        call.move(a2, t0);
        call.leave(a1, call.arg(0) + 0x1b28b0);
    }
    for (;;)
    {
        for (uint32_t i = 0; i < 6; ++i)
        {
            const int byte = (i & 1) ? v1 : a0;
            call.leave(byte, call.read<uint8_t>(call.reg(a2) + 0x28ec + i));
            if (i == 0)
                call.leave(a3, call.reg(a3) + 1);
            call.leave(v0, call.read<uint32_t>(call.reg(a1)));
            call.write<uint8_t>(call.reg(v0) + 0x489 + i, static_cast<uint8_t>(call.reg(byte)));
        }
        call.leave(a0, call.read<uint32_t>(call.reg(a1)));
        call.leave(v1, static_cast<int32_t>(call.read<int8_t>(call.reg(a2) + 0x28f2)));
        call.leave(a1, call.reg(a1) + 4);
        call.write<uint32_t>(call.reg(a0) + 0x2234, call.reg(v1));
        call.leave(v0, call.read<uint32_t>(call.reg(t0) + 0x3db8));
        call.leave(v0, static_cast<int32_t>(call.reg(a3)) < static_cast<int32_t>(call.reg(v0)));
        call.leave(a2, call.reg(a2) + 0x54);
        if (call.reg(v0) == 0)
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
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kSetCameraOffsets = 0x131b60, kSet = 0x131b48;
    if (call.from != kSet)
    {
        call.open64(0x10, {{ra, 0}});
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.leave(a1, call.read<uint32_t>(sym::cameraToTweak));
        if (call.callGuest(8, kSetCameraOffsets, kSet))
            return;
    }
    call.leave(v0, call.read<uint32_t>(sym::cameraAddHeight));
    call.write<uint32_t>(sym::oldCameraAddHeight, call.reg(v0));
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kPi = 0x4f7f04, kOneEighty = 0x43340000;
    constexpr uint32_t kCameraSetOffsets = 0x114ad0;      // SetCameraOffsets__6Cameraiffffff
    constexpr uint32_t kCheckCameraCollisions = 0x1135b0; // CheckCameraCollisions__6Cameraibbf
    enum : uint32_t
    {
        kOffsetsSet = 0x131bb4, kCollisionsChecked = 0x131bd4
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kOffsetsSet: goto offsetsSet;
    case kCollisionsChecked: goto collisionsChecked;
    default: break;
    }
    f[16] = call.read<uint32_t>(sym::cameraPitch);
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    f[0] = call.read<uint32_t>(kPi);
    call.leave(v0, kGameCamera);
    call.leave(at, kOneEighty);
    f[1] = kOneEighty;
    f[16] = bozo::fmul(ctx, f[16], f[0]);
    call.leave(s1, call.arg(0) + kGameCamera);
    call.move(s0, a1);
    f[12] = call.read<uint32_t>(sym::cameraMinYOffset);
    f[16] = bozo::fdiv(ctx, f[16], f[1]);
    f[13] = call.read<uint32_t>(sym::cameraZOffset);
    f[14] = call.read<uint32_t>(sym::cameraMaxHeadingDiff);
    f[15] = call.read<uint32_t>(sym::cameraTransSmoother);
    f[17] = 0;
    call.move(a0, s1);
    if (call.callGuest(8, kCameraSetOffsets, kOffsetsSet))
        return;
offsetsSet:
    call.leave(a2, call.read<uint32_t>(sym::cameraCollisions));
    call.move(a0, s1);
    call.leave(a3, call.read<uint32_t>(sym::cameraHAT));
    call.move(a1, s0);
    f[12] = call.read<uint32_t>(sym::cameraCollisionSmoother);
    call.leave(a2, call.reg64(a2) != 0);
    call.leave(a3, call.reg64(a3) != 0);
    if (call.callGuest(8, kCheckCameraCollisions, kCollisionsChecked))
        return;
collisionsChecked:
    call.leave(v0, call.read<uint32_t>(sym::cameraAddHeight));
    call.leave(s0, call.reg(s0) << 2);
    call.leave(v1, call.read<uint32_t>(sym::cameraSlopeAdjust));
    call.leave(a0, call.reg(s1) + call.reg(s0));
    call.leave(v0, call.reg64(v0) != 0);
    call.move(s1, a0);
    call.write<uint32_t>(call.reg(a0) + 0x4454, call.reg(v0));
    call.leave(v1, call.reg64(v1) != 0);
    call.write<uint32_t>(call.reg(s1) + 0x4464, call.reg(v1));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x131b60, 0x131bb4u, 0x131bd4u);
TMB_WAITS(0x131b60);

// void TheGame::ToggleAITheCameraFollows(void): when the word at +0x1ae650 is below 4, the index at +0x1b3de4 steps
// on through the game's AI (count at +0x1b3dc0, back to 0 at the end) and gameInitCamera(1, that AI's +0x20b8) is
// jumped to (the AI from the list at +0x1b28c0). a2 this + 0x1b0000.
TMB_ROUTINE(0x1319a0, "ToggleAITheCameraFollows__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kGameInitCamera = 0x131910; // gameInitCamera__7TheGameii
    call.leave(v1, call.arg(0) + 0x1a8000);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x6650));
    const bool few = static_cast<int32_t>(call.reg(v0)) < 4;
    call.leave(v0, 0x1b0000);
    if (!few)
        return;
    call.leave(a2, call.arg(0) + 0x1b0000);
    call.leave(v1, call.read<uint32_t>(call.reg(a2) + 0x3de4));
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x3dc0));
    call.leave(v1, call.reg(v1) + 1);
    call.leave(v0, static_cast<int32_t>(call.reg(v1)) < static_cast<int32_t>(call.reg(v0)));
    call.write<uint32_t>(call.reg(a2) + 0x3de4, call.reg(v1));
    if (call.reg(v0) == 0)
        call.write<uint32_t>(call.reg(a2) + 0x3de4, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(a2) + 0x3de4));
    call.leave(a1, 1);
    call.leave(v0, call.reg(a2) + (call.reg(v0) << 2));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x28c0));
    call.leave(a2, call.read<uint32_t>(call.reg(v1) + 0x20b8));
    call.jumpGuest(kGameInitCamera);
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
    if (call.from != kFollowing)
    {
        call.open64(0x40, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x30}});
        call.leave(s1, kVehicleSize);
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a2), kVehicleSize));
        call.move(s2, a0);
        call.leave(v0, call.reg(s2) + 0x1b3dd4);
        call.move(s0, a1);
        call.leave(s1, call.reg(v1) + call.reg(s2));
        call.leave(v1, call.reg(s0) << 2);
        call.leave(a3, call.read<uint32_t>(call.reg(s1) + 0x2018));
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(a0, call.reg(s2) + kGameCamera);
        call.write<uint32_t>(call.reg(v0), call.reg(a2));
        call.move(a2, s1);
        if (call.callGuest(8, kFollowVehicle, kFollowing))
            return;
    }
    call.leave(v1, kGameHudSize);
    call.leave(v0, 0x1a8000);
    call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(s0), kGameHudSize));
    const uint32_t hud = call.reg(a0) + call.reg(s2) + 0x1a8000; // the view's hud less 0x3e50 (+0x4430 = its +0x5e0)
    call.write<uint32_t>(hud + 0x4430, call.reg(s1));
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case kNext: goto next;
    case kReturned: goto returned;
    default: break;
    }
    call.open64(0x50, {{s2, 0x20}, {ra, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
    call.leave(v1, call.arg(0) + 0x1b0000);
    call.leave(s2, 0);
    call.leave(at, kOne);
    f[0] = kOne;
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db8));
    call.write<uint32_t>(call.reg(v1) + 0x3d84, f[0]);
    if (static_cast<int32_t>(call.reg(v0)) <= 0)
        return call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.leave(v0, 0x1b28b0);
    call.move(s1, v1);
    call.leave(s3, 1);
    call.leave(s0, call.arg(0) + 0x1b28b0);
next:
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
    call.leave(v0, static_cast<int32_t>(call.read<int8_t>(call.reg(v1) + 0x478)));
    call.leave(a0, 1);
    if (call.reg64(v0) == 0)
        goto health;
    call.leave(a1, 300);
    if (call.callGuest(8, kReturnToShell, kReturned))
        return;
returned:
    call.write<uint32_t>(call.reg(s1) + 0x4028, call.reg(s3));
    call.leave(v1, call.read<uint32_t>(call.reg(s0)));
health:
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x3f0);
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x3f4);
    f[2] = call.read<uint32_t>(call.reg(s1) + 0x3d84);
    f[1] = bozo::fdiv(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
    if (bozo::fcond(ctx))
        call.write<uint32_t>(call.reg(s1) + 0x3d84, f[1]);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x3db8));
    call.leave(s2, call.reg(s2) + 1);
    call.leave(v0, static_cast<int32_t>(call.reg(s2)) < static_cast<int32_t>(call.reg(v0)));
    call.leave(s0, call.reg(s0) + 4);
    if (call.reg(v0) != 0)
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x60);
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
    call.write<uint32_t>(call.sp() + 0x60, f[20]);
    call.leave(v0, 0x1b0000);
    call.leave(s4, call.arg(0) + 0x1b0000);
    call.move(s3, a1);
    call.leave(s2, 1);
    call.leave(s1, 0);
    call.leave(at, kHundred);
    f[20] = kHundred;
    call.move(s0, a0);
    goto test;
skip:
    call.leave(s0, call.reg(s0) + kVehicleSize);
next:
    call.leave(s1, call.reg(s1) + 1);
test:
    {
        const int32_t count = call.read<int32_t>(call.reg(s4) + 0x3db4);
        call.move(v0, s2); // the answer so far (the delay slot's)
        if (static_cast<int32_t>(call.reg(s1)) >= count)
            return finish();
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.move(a0, s3);
    if (call.reg64(v0) == 0)
    {
        if (call.checkpoint(32, kSkip))
            return;
        goto skip;
    }
    call.leave(a1, call.reg(s0) + 0x1d0);
    if (call.callGuest(8, kManhatDist, kMeasured))
        return;
measured:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    call.leave(s0, call.reg(s0) + kVehicleSize);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kRand = 0x1dc248; // mathfRand__Fii
    enum : uint32_t
    {
        kDrawn = 0x135530, kStep = 0x135548
    };
    const auto finish = [&] { call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case kDrawn: goto drawn;
    case kStep: goto step;
    default: break;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    call.leave(v1, 0x1b0000);
    call.leave(s0, call.arg(0) + 0x1b0000);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4020));
    call.leave(s1, 0xffffffffu);
    if (call.reg64(v0) == 0)
    {
        call.move(v0, s1);
        return finish();
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x4024));
    call.leave(a0, 2);
    call.leave(a1, 3);
    call.leave(v0, call.reg(s0) + (call.reg(v0) << 2));
    call.leave(s1, call.read<uint32_t>(call.reg(v0) + 0x3ff8));
    if (call.callGuest(8, kRand, kDrawn))
        return;
drawn:
    if (static_cast<int32_t>(call.reg(v0)) <= 0)
    {
        call.move(v0, s1);
        return finish();
    }
    call.move(a0, s0);
    call.move(a1, v0);
    call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x4020));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x4024));
step:
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int32_t>(call.reg(v0)) < static_cast<int32_t>(call.reg(a2)));
    call.write<uint32_t>(call.reg(a0) + 0x4024, call.reg(v0));
    if (call.reg(v1) == 0)
        call.write<uint32_t>(call.reg(a0) + 0x4024, 0);
    call.leave(a1, call.reg(a1) - 1);
    if (call.reg64(a1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x4024));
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
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case kPrinted: goto printed;
    case kX: goto x;
    case kY: goto y;
    case kZ: goto z;
    default: break;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    call.move(s1, a3);
    call.leave(v0, call.read<uint32_t>(call.arg(0)));
    call.leave(s0, call.read<uint32_t>(call.reg(v0)) >> 18);
    call.leave(a0, kTravCalled);
    call.move(a1, s0);
    if (call.callGuest(8, kPrintf, kPrinted))
        return;
printed:
    call.leave(v1, 0x2845);
    if (call.reg64(s0) != call.reg64(v1))
        return call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    f[12] = call.read<uint32_t>(call.reg(s1));
    call.leave(s0, kTrainLoc);
    if (call.callGuest(8, kFptodp, kX))
        return;
x:
    f[12] = call.read<uint32_t>(call.reg(s1) + 4);
    call.move(s2, v0);
    if (call.callGuest(8, kFptodp, kY))
        return;
y:
    f[12] = call.read<uint32_t>(call.reg(s1) + 8);
    call.move(s1, v0);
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
    switch (call.from)
    {
    case kSoundDone: goto soundDone;
    case kNextHud: goto nextHud;
    case kHudDone: goto hudDone;
    default: break;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
    call.leave(v0, kSoundManager);
    call.move(s2, a0);
    call.move(s1, a1);
    call.leave(a0, call.reg(s2) + kSoundManager);
    call.leave(a1, 2);
    if (call.callGuest(8, kSoundManagerDtor, kSoundDone))
        return;
soundDone:
    call.leave(v0, kGameHuds);
    call.leave(v1, call.reg(s2) + kGameHuds);
    call.leave(v0, 0x1a0000);
    if (call.reg64(v1) == 0)
    {
        call.leave64(s1, call.reg64(s1) & 1);
        goto freed;
    }
    call.leave(v0, kHudsEnd);
    call.leave(s0, call.reg(s2) + kHudsEnd);
    call.leave64(s1, call.reg64(s1) & 1);
    if (call.reg64(v1) == call.reg64(s0))
        goto freed;
    call.leave(s0, call.reg(s0) - kGameHudSize);
nextHud:
    call.leave(a1, 0);
    call.move(a0, s0);
    if (call.callGuest(8, kHudDtor, kHudDone))
        return;
hudDone:
    call.leave(v0, kGameHuds);
    call.leave(v0, call.reg(s2) + kGameHuds);
    {
        const bool more = call.reg64(v0) != call.reg64(s0);
        call.leave(s0, call.reg(s0) - kGameHudSize);
        if (more)
        {
            if (call.checkpoint(32, kNextHud))
                return;
            goto nextHud;
        }
    }
freed:
    if (call.reg64(s1) == 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kHighwayFodderInit = 0x12adf0, kFodderInit = 0x12b380, kSetCsDrawMe = 0x1d4f28,
        kHighwayDone = 0x1318b8, kFodderDone = 0x1318e8
    };
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        call.leave(v1, 0x2d00);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(v1)));
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(t0, a0);
        call.leave(a0, 2);
        const uint32_t game = call.reg(t0);
        call.leave(s0, call.reg(v0) + game);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x20b8, call.reg(a2));
        call.write<uint32_t>(self + 0x20b4, call.reg(a1));
        call.leave(v0, game + 0x1b0000);
        call.write<uint32_t>(self + 0x2000, 0);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db0));
        call.write<uint32_t>(self + 0x2004, 0);
        call.write<uint32_t>(self + 0x2008, 0);
        bool highway = false;
        if (call.reg64(v1) == call.reg64(a0))
        {
            highway = call.reg64(a3) != 0;
            call.leave(v0, 0x30);
        }
        if (highway)
        {
            call.leave(v1, 0x140000);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
            call.leave(v1, 0x148250);
            call.write<uint32_t>(self + 0x2010, 0);
            call.move(a0, s0);
            call.leave(v0, call.reg(v0) + call.reg(v1));
            call.leave(v0, game + call.reg(v0));
            call.write<uint32_t>(self + 0x200c, call.reg(v0));
            if (call.callGuest(8, kHighwayFodderInit, kHighwayDone))
                return;
        }
        else
        {
            call.leave(v0, 0x70);
            call.leave(v1, 0x140000);
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
            call.leave(v1, 0x149510);
            call.write<uint32_t>(self + 0x200c, 0);
            call.move(a0, s0);
            call.leave(v0, call.reg(v0) + call.reg(v1));
            call.leave(v0, game + call.reg(v0));
            call.write<uint32_t>(self + 0x2010, call.reg(v0));
            if (call.callGuest(8, kFodderInit, kFodderDone))
                return;
        }
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x201c));
    if (call.reg64(a0) == 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kInitCamera = 0x131910, kSetDrivingMode = 0x128520, kSetPlayerToHunt = 0x1282d0,
        kCameraSet = 0x13449c, kLoop = 0x1344b8, kModeSet = 0x1344d0, kHuntSet = 0x1344e8
    };
    const auto finish = [&] { call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s1, 0x10}, {s2, 0x20}, {s0, 0}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}});
        call.leave(v0, 0x1b0000);
        call.leave(v1, 0x2328);
        call.move(s1, a0);
        call.leave(a2, 3);
        call.leave(s0, call.reg(s1) + call.reg(v0));
        call.leave(a1, 0);
        const uint32_t base = call.reg(s0);
        call.write<uint32_t>(base + 0x3fcc, call.reg(v1));
        call.leave(s2, 0);
        call.leave(v0, call.read<uint32_t>(base + 0x28c0));
        call.write<uint32_t>(base + 0x3fd0, 0);
        call.write<uint32_t>(base + 0x3fd4, 0);
        call.write<uint32_t>(sym::aiEnableDrivingMode, call.reg(a2));
        call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x20b8));
        if (call.callGuest(8, kInitCamera, kCameraSet))
            return;
        from = kCameraSet;
    }
    if (from == kCameraSet)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3dc0));
        const bool none = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.move(s3, s0);
        if (none)
            return finish();
        call.leave(v0, 0x1b28c0);
        call.leave(s4, call.reg(s3) + 0x28c0);
        call.leave(s1, call.reg(s1) + call.reg(v0));
        from = kLoop;
    }
    for (;;)
    {
        if (from == kLoop)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s1)));
            call.leave(a1, 5);
            call.leave64(s0, call.reg64(s2) ^ 1);
            call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2008));
            call.leave(s2, call.reg(s2) + 1);
            if (call.callGuest(8, kSetDrivingMode, kModeSet))
                return;
            from = kModeSet;
        }
        if (from == kModeSet)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s1)));
            call.leave(s0, call.reg(s0) << 2);
            call.leave(s0, call.reg(s4) + call.reg(s0));
            call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x2008));
            call.leave(a1, call.read<uint32_t>(call.reg(s0)));
            if (call.callGuest(8, kSetPlayerToHunt, kHuntSet))
                return;
        }
        // kHuntSet
        call.leave(a0, call.read<uint32_t>(call.reg(s1)));
        call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x3dc0));
        call.leave(s1, call.reg(s1) + 4);
        const uint32_t ai = call.read<uint32_t>(call.reg(a0) + 0x2004);
        call.leave(v0, ai);
        call.leave(v1, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(v1)));
        call.write<uint32_t>(ai + 0x4c, 0);
        call.write<uint32_t>(ai + 0x5f4, 0);
        call.write<uint32_t>(ai + 0x48, 0);
        if (call.reg64(v1) == 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15
    };
    enum : uint32_t
    {
        kPlayer = 0x134d98, kWord = 0x134e18
    };
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.leave(v0, 0x1b0000);
        call.move(t6, a0);
        call.leave(a0, call.reg(t6) + call.reg(v0));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x3db8));
        const bool none = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v1, 0);
        if (none)
            return;
        call.leave(v0, 0x1b2918);
        call.move(t1, a0);
        call.leave(t2, call.reg(t1) + 0x28b0);
        call.leave(t7, call.reg(t6) + call.reg(v0));
        call.leave(t5, 0x54);
        call.leave(t4, 0x1b0000);
        call.leave(t3, 0x54);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(t5)));
        from = kPlayer;
    }
    for (;;)
    {
        if (from == kPlayer)
        {
            call.leave(a0, call.reg(v1) << 2);
            call.leave(a0, call.reg(t2) + call.reg(a0));
            call.leave(t0, call.reg(v1) + 1);
            call.leave(a3, 8);
            call.leave(a1, call.reg(v0) + call.reg(t6));
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(t3)));
            call.leave(a1, call.reg(a1) + call.reg(t4));
            call.leave(v1, call.read<uint32_t>(call.reg(a0)));
            call.leave(a2, call.reg(v0) + call.reg(t7));
            const uint32_t record = call.reg(a1);
            static constexpr uint32_t kBytes[7][2] = {{0x489, 0x28ec}, {0x48a, 0x28ed}, {0x48b, 0x28ee}, {0x48c, 0x28ef},
                                                      {0x48d, 0x28f0}, {0x48e, 0x28f1}, {0x2234, 0x28f2}};
            for (int i = 0; i < 7; ++i)
            {
                if (i > 0)
                    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
                call.leave(v0, call.read<uint8_t>(call.reg(v1) + kBytes[i][0]));
                call.write<uint8_t>(record + kBytes[i][1], static_cast<uint8_t>(call.reg(v0)));
            }
            call.leave(v1, call.read<uint32_t>(call.reg(a0)));
            call.leave(a0, call.reg(v1) + 0x2238);
            from = kWord;
        }
        // kWord: one pair of words, a3 counting down from 8.
        for (;;)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x8c));
            call.leave(a3, call.reg(a3) - 1);
            call.write<uint32_t>(call.reg(a2) - 0x24, call.reg(v0));
            call.leave(v1, call.read<uint32_t>(call.reg(a0)));
            call.leave(a0, call.reg(a0) + 4);
            call.write<uint32_t>(call.reg(a2), call.reg(v1));
            const bool more = static_cast<int64_t>(call.reg64(a3)) >= 0;
            call.leave(a2, call.reg(a2) + 4);
            if (!more)
                break;
            if (call.checkpoint(32, kWord))
                return;
        }
        call.leave(v0, call.read<uint32_t>(call.reg(t1) + 0x3db8));
        call.move(v1, t0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(v0)));
        const bool more = call.reg64(v0) != 0;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(t5)));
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
            f[20] = call.read<uint32_t>(call.sp() + 0x60);
            call.close64(0x70, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        };
        uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x70, {{s2, 0x20}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
            call.leave(v0, 0x1b0000);
            call.leave(v1, call.reg(a0) + call.reg(v0));
            call.write<uint32_t>(call.sp() + 0x60, f[20]);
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
                f[0] = call.read<uint32_t>(car + 0x3f4);
                bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
                if (!bozo::fcond(ctx))
                    readCount();
                else
                {
                    call.leave(v0, call.read<uint32_t>(car + 0x580));
                    if (call.reg64(v0) == 0)
                        readCount();
                    else
                    {
                        call.leave(a0, call.read<uint32_t>(car + 0x2018));
                        call.leave(a1, 0);
                        if (call.callGuest(8, kSetCsDrawMe, kBodyHidden))
                            return;
                        from = kBodyHidden;
                    }
                }
            }
            if (from == kBodyHidden)
            {
                const uint32_t car = call.reg(s0);
                call.leave(a0, call.read<uint32_t>(car + 0x201c));
                if (call.reg64(a0) == 0)
                {
                    call.leave(v0, call.read<uint32_t>(car + 0x20a8));
                    from = kKindCheck; // v0: the kind
                }
                else
                {
                    call.leave(a1, 0);
                    if (call.callGuest(8, kSetCsDrawMe, kShadowHidden))
                        return;
                    from = kShadowHidden;
                }
            }
            if (from == kShadowHidden)
            {
                call.move(a0, s0);
                call.leave(a1, 0);
                if (call.callGuest(8, kShadow2ndOnOff, kShadowOff))
                    return;
                from = kShadowOff;
            }
            if (from == kShadowOff)
            {
                call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a8));
                from = kKindCheck;
            }
            if (from == kKindCheck)
            {
                if (call.reg64(v0) != call.reg64(s4))
                    readCount();
                else
                {
                    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x248c));
                    call.leave(a1, 0);
                    if (call.callGuest(8, kSetCsDrawMe, kExtraHidden))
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
// least 1.
// hierSetKlod (jumped to) with the result.
TMB_ROUTINE(0x1309f0, "GameAdjustLevelKlod__7TheGame", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kGetKlod = 0x1d5060, kGetOverloadScale = 0x1f6b50, kSetKlod = 0x1d5058,
        kGotKlod = 0x130a08, kGotScale = 0x130a10,
        kHighThreshold = 0x4f7ee4, kHighStep = 0x4f7ee8, kLowThreshold = 0x4f7eec, kLowStep = 0x4f7ef0,
        kDownStep = 0x4f7ef4,
        kFour = 0x40800000, kThree = 0x40400000, kOne = 0x3f800000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        call.move(s0, a0);
        if (call.callGuest(8, kGetKlod, kGotKlod))
            return;
        from = kGotKlod;
    }
    if (from == kGotKlod)
    {
        f[20] = f[0]; // the level
        if (call.callGuest(8, kGetOverloadScale, kGotScale))
            return;
    }
    call.leave(v0, call.reg(s0) + 0x1b0000);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3db8));
    call.leave(v1, static_cast<int32_t>(call.reg(v1)) < 3);
    f[1] = f[0]; // the load
    bool high = true;
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, 0x1a8000);
        call.leave(a0, 4);
        call.leave(v0, call.reg(s0) + call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6650));
        high = call.reg64(v1) == call.reg64(a0);
    }
    // Raised: the condition bit is left by the test against the limit; lowered, by the test against 1.
    bool clamp = false;
    const uint32_t threshold = high ? kHighThreshold : kLowThreshold;
    f[0] = call.read<uint32_t>(threshold);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        const uint32_t limit = high ? kFour : kThree;
        f[0] = call.read<uint32_t>(high ? kHighStep : kLowStep);
        call.leave(at, limit);
        f[1] = limit;
        f[20] = bozo::fadd(ctx, f[20], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
        clamp = true;
    }
    else
    {
        call.leave(at, kOne);
        f[1] = kOne;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[20]));
        f[12] = f[20];
        if (bozo::fcond(ctx))
        {
            f[0] = call.read<uint32_t>(kDownStep);
            f[20] = bozo::fsub(ctx, f[20], f[0]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[1]));
            clamp = true;
        }
    }
    if (clamp)
    {
        if (bozo::fcond(ctx))
            f[20] = f[1];
        f[12] = f[20];
    }
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kPlayerInit = 0x1566f8, kShadowInit = 0x15de98, kInitCamera = 0x131910,
        kLoop = 0x1312d0, kPlayerDone = 0x131310, kShadowDone = 0x131318, kCameraDone = 0x13132c
    };
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == kCameraDone)
        return finish();
    if (from == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        call.leave(v0, 0x1b0000);
        call.move(t1, a1);
        call.move(s2, a0);
        call.leave(a0, call.reg(s2) + call.reg(v0));
        call.move(s3, t0);
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x3db4));
        const bool none = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(s1, 0);
        if (none)
            return finish();
        call.leave(v0, 0x7e4);
        call.leave(v1, 0x140000);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(t1), call.reg(v0)));
        call.leave(v1, 0x140a00);
        call.move(t0, a0);
        call.leave(a1, call.reg(t1) << 2);
        call.leave(a0, call.reg(t0) + 0x28b0);
        call.move(s0, s2);
        call.leave(a1, call.reg(a0) + call.reg(a1));
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(v1, call.reg(s2) + call.reg(v0));
        from = kLoop;
    }
    while (from == kLoop)
    {
        const uint32_t car = call.reg(s0);
        call.leave(v0, call.read<uint32_t>(car + 0x20a8));
        bool match = call.reg64(v0) == call.reg64(a2);
        if (match)
        {
            call.leave(v0, call.read<uint32_t>(car + 0x20a4));
            match = call.reg64(v0) == call.reg64(a3);
        }
        if (match)
        {
            call.write<uint32_t>(car + 0x20b8, call.reg(s1));
            call.move(a0, s0);
            call.write<uint32_t>(car + 0x2004, 0);
            call.write<uint32_t>(car + 0x2008, 0);
            call.write<uint32_t>(car + 0x200c, 0);
            call.write<uint32_t>(car + 0x2010, 0);
            call.write<uint32_t>(car + 0x20b4, call.reg(t1));
            call.write<uint32_t>(car + 0x2000, call.reg(v1));
            call.write<uint32_t>(call.reg(a1), car);
            if (call.callGuest(8, kPlayerInit, kPlayerDone))
                return;
            from = kPlayerDone;
            break;
        }
        call.leave(v0, call.read<uint32_t>(call.reg(t0) + 0x3db4));
        call.leave(s1, call.reg(s1) + 1);
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
        const bool more = call.reg64(v0) != 0;
        call.leave(s0, car + 0x2d00);
        if (!more)
            return finish();
        if (call.checkpoint(32, kLoop))
            return;
    }
    if (from == kPlayerDone)
    {
        call.move(a0, s0);
        if (call.callGuest(8, kShadowInit, kShadowDone))
            return;
    }
    // kShadowDone
    const bool noCamera = static_cast<int64_t>(call.reg64(s3)) < 0;
    call.move(a0, s2);
    if (noCamera)
        return finish();
    call.move(a1, s3);
    call.move(a2, s1);
    if (call.callGuest(8, kInitCamera, kCameraDone))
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetDrivingMode = 0x128520, kLoop = 0x133280, kModeSet = 0x133348,
        kPi = 0x4f7f30, kQuarterPi = 0x4f7f34, kHalfPi = 0x4f7f38, kFar = 0x44fa0000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == kModeSet)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
        call.write<uint32_t>(call.reg(v0) + 0x4c, 0);
        return finish();
    }
    if (from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.leave(v0, call.reg(a0) + 0x1b0000);
        f[4] = call.read<uint32_t>(kPi);
        call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x3dc0));
        const bool none = static_cast<int64_t>(call.reg64(v1)) <= 0;
        call.leave(s0, 0);
        if (!none)
        {
            call.leave(v0, 0x1b28c0);
            f[5] = call.read<uint32_t>(kQuarterPi);
            call.move(t0, v1);
            call.leave(a0, call.reg(a0) + call.reg(v0));
            call.leave(t1, 5);
            from = kLoop;
        }
    }
    while (from == kLoop)
    {
        const uint32_t car = call.read<uint32_t>(call.reg(a0));
        call.leave(a3, car);
        call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(car + 0x475))));
        bool candidate = call.reg64(v0) == 0;
        if (candidate)
        {
            const uint32_t driver = call.read<uint32_t>(car + 0x2008);
            call.leave(v1, driver);
            call.leave(v0, call.read<uint32_t>(driver + 0x4));
            candidate = call.reg64(v0) != call.reg64(t1);
            if (candidate)
            {
                const uint32_t ai = call.read<uint32_t>(car + 0x2004);
                call.leave(a2, ai);
                call.leave(v0, call.read<uint32_t>(ai + 0x618));
                candidate = call.reg64(v0) == 0;
                if (candidate)
                {
                    call.leave(v0, call.read<uint32_t>(driver + 0xb4));
                    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x20b4));
                    candidate = call.reg64(v1) == call.reg64(a1);
                }
                if (candidate)
                {
                    f[2] = call.read<uint32_t>(ai + 0x20);
                    call.leave(at, kFar);
                    f[3] = kFar;
                    f[0] = call.read<uint32_t>(ai + 0x28);
                    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[2]));
                    f[1] = f[0] & 0x7fffffffu;
                    if (bozo::fcond(ctx))
                        f[1] = bozo::fadd(ctx, f[1], f[5]);
                    else
                    {
                        f[0] = bozo::fmul(ctx, f[2], f[5]);
                        f[0] = bozo::fdiv(ctx, f[0], f[3]);
                        f[1] = bozo::fadd(ctx, f[1], f[0]);
                    }
                    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[4]));
                    if (bozo::fcond(ctx))
                    {
                        f[4] = f[1];
                        call.move(s0, a3);
                    }
                }
            }
        }
        call.leave(t0, call.reg(t0) - 1);
        const bool more = call.reg64(t0) != 0;
        call.leave(a0, call.reg(a0) + 4);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    if (call.reg64(s0) == 0)
        return finish();
    f[0] = call.read<uint32_t>(kHalfPi);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
    call.leave(v1, 2);
    if (!bozo::fcond(ctx))
        return finish();
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x4));
    if (call.reg64(v0) == call.reg64(v1))
        return finish();
    call.leave(a1, 2);
    if (call.callGuest(8, kSetDrivingMode, kModeSet))
        return;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.write<uint32_t>(call.reg(v0) + 0x4c, 0);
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
    const auto finish = [&] {
        call.close64(0xa0, {{ra, 0x90}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30},
                            {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0xa0, {{s5, 0x50}, {s4, 0x40}, {s1, 0x10}, {fp, 0x80}, {s7, 0x70}, {s6, 0x60}, {s3, 0x30},
                           {s2, 0x20}, {s0, 0}, {ra, 0x90}});
        call.leave(s5, 0x1591b0);
        call.leave(s4, 0x155290);
        call.move(s1, a0);
        call.leave(fp, call.reg(s1) + call.reg(s5));
        call.leave(s7, call.reg(s1) + call.reg(s4));
        call.move(s3, a2);
        call.move(s0, a1);
        call.leave(s6, 0);
        call.leave(s2, 0);
        from = kPicked + 4; // the test
    }
    for (;;)
    {
        if (from == kRetry)
        {
            call.leave(a0, call.reg(s1) + call.reg(s5));
            call.leave(a1, call.read<uint32_t>(call.reg(s0)));
            if (call.reg64(s3) == 0)
                call.leave(a0, call.reg(s1) + call.reg(s4));
            if (call.callGuest(8, kRandomTransPoint, kPicked))
                return;
            from = kPicked;
        }
        if (from == kPicked)
            call.write<uint32_t>(call.reg(s0), call.reg(v0));
        if (from != kChecked)
        {
            if (call.reg64(s2) != 0)
                return finish();
            call.leave(v0, call.read<uint32_t>(call.reg(s0)));
            call.leave(v1, call.read<uint32_t>(call.reg(call.reg64(s3) == 0 ? s7 : fp)));
            call.leave(v0, call.reg(v0) << 5);
            call.leave(a1, call.reg(v1) + call.reg(v0));
            call.move(a0, s1);
            if (call.callGuest(8, kDistFromVehicles, kChecked))
                return;
        }
        // kChecked
        call.move(s2, v0);
        call.leave(s6, call.reg(s6) + 1);
        if (call.reg64(s2) != 0)
            return finish();
        call.leave(v0, static_cast<int64_t>(call.reg64(s6)) < 11);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kClearCruiseZone = 0x132298, kClosestPoint = 0x109080, kStartTurn = 0x1071a8, kBestPoint = 0x1082c0,
        kCleared = 0x1321bc, kFirstPoint = 0x1321f4, kSecondPoint = 0x132210, kTurnStarted = 0x13224c
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto restore = [&] { call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        call.move(s3, a0);
        call.move(s1, a1);
        call.leave(a0, -1);
        const uint32_t ai = call.read<uint32_t>(call.reg(s1) + 0x2004);
        call.leave(v1, ai);
        call.leave(v0, call.read<uint32_t>(ai + 0x41c));
        call.move(s2, a2);
        if (call.reg64(v0) != call.reg64(a0))
            call.write<uint32_t>(ai + 0x41c, call.reg(a0));
        call.move(a0, s3);
        call.move(a1, s1);
        call.move(a2, s2);
        call.leave(s0, call.reg(s1) + 0x1d0);
        if (call.callGuest(8, kClearCruiseZone, kCleared))
            return;
        from = kCleared;
    }
    const uint32_t car = call.reg(s1);
    const uint32_t zone = call.reg(s2);
    if (from == kCleared)
    {
        call.leave(a1, call.read<uint32_t>(car + 0x2008));
        call.leave(a2, call.read<uint32_t>(car + 0x2004));
        call.leave(v0, call.reg(s3) + 0x1b4040);
        call.leave(v1, zone << 2);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.leave(a0, call.read<uint32_t>(call.reg(a1) + 0xb8));
        call.leave(v1, 1);
        call.write<uint32_t>(call.reg(a2) + 0x41c, zone);
        call.write<uint32_t>(call.reg(v0), call.reg(v1));
        call.move(a1, s0);
        call.move(a2, s2);
        if (call.callGuest(8, kClosestPoint, kFirstPoint))
            return;
        from = kFirstPoint;
    }
    if (from == kFirstPoint)
    {
        call.leave(v1, call.read<uint32_t>(car + 0x2008));
        call.move(a1, s0);
        call.leave(a3, call.read<uint32_t>(car + 0x2004));
        call.write<uint32_t>(call.reg(v1) + 0x20c, call.reg(v0));
        call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0xb8));
        call.leave(a2, call.read<uint32_t>(call.reg(a3) + 0x41c));
        if (call.callGuest(8, kClosestPoint, kSecondPoint))
            return;
        from = kSecondPoint;
    }
    if (from == kSecondPoint)
    {
        const uint32_t driver = call.read<uint32_t>(car + 0x2008);
        call.leave(v1, driver);
        call.leave(a1, 4);
        call.leave(a0, call.read<uint32_t>(driver + 0x4));
        call.write<uint32_t>(driver + 0x20c, call.reg(v0));
        call.write<uint32_t>(driver + 0x210, zone);
        if (call.reg64(a0) == call.reg64(a1))
        {
            f[1] = call.read<uint32_t>(car + 0x2c4);
            f[0] = 0;
            bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
            if (bozo::fcond(ctx))
            {
                call.move(a0, s1);
                if (call.callGuest(8, kStartTurn, kTurnStarted))
                    return;
            }
        }
    }
    call.leave(v0, call.reg(s3) + 0x1a8000);
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x6654));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kGetVehicleFromName = 0x130e48, kGetCSForModel = 0x11ffb8, kAddFodder = 0x131100, kAttachAdd = 0x1083f8,
        kLoop = 0x131020, kFound = 0x131038, kGotCs = 0x13105c, kGotCar = 0x1310a4
    };
    const auto restore = [&] {
        call.close64(0x70, {{ra, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x70, {{s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
        call.leave(v1, -1);
        call.leave(s5, -1);
        call.move(s4, a1);
        call.leave(s0, 0);
        call.leave(v0, call.read<uint32_t>(call.reg(s4)));
        call.leave(s3, call.reg(v0) >> 18);
        call.leave(a0, call.reg(s3) - 2000);
        call.leave(v0, call.reg(s3) - 1969);
        call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a0)));
        if (call.reg64(v1) != 0)
            call.move(v0, a0);
        call.leave(s1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
        call.leave(v1, call.reg(s1) << 5);
        call.leave(s1, call.reg(a0) - call.reg(v1));
        call.leave(s2, call.reg(s3) - call.reg(s1));
        from = kLoop;
    }
    for (;;)
    {
        if (from == kLoop)
        {
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10);
            call.leave(a0, call.read<uint32_t>(sym::game));
            if (call.reg64(v0) == 0)
                break;
            call.move(a1, s2);
            call.move(a2, s0);
            if (call.callGuest(8, kGetVehicleFromName, kFound))
                return;
            from = kFound;
        }
        if (from != kFound)
            break;
        if (call.reg64(v0) == 0)
            break;
        call.move(s5, s0);
        call.leave(s0, call.reg(s5) + 1);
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
            call.move(a0, s4);
            if (call.callGuest(8, kGetCSForModel, kGotCs))
                return;
            from = kGotCs;
        }
        else
        {
            const bool under = call.reg64(v0) != 0;
            call.leave(a0, call.read<uint32_t>(sym::game));
            if (!under)
                return restore();
            call.move(a1, s2);
            call.move(a2, s5);
            if (call.callGuest(8, kGetVehicleFromName, kGotCar))
                return;
            from = kGotCar;
        }
    }
    if (from == kGotCs)
    {
        call.move(a2, s2);
        call.leave(a3, call.reg(s5) + 1);
        call.leave(a0, call.read<uint32_t>(sym::game));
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
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    const auto finish = [&] {
        call.write<uint32_t>(call.reg(s0) + 0x3dc8, call.reg(v0));
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    if (from == kChanged)
    {
        call.leave(v0, call.read<uint32_t>(sym::newNumFodder));
        return finish();
    }
    bool told = false; // the mode check reached
    if (from == 0)
    {
        call.open64(0x50, {{s3, 0x30}, {ra, 0x40}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.leave(v0, 0x1b0000);
        call.move(s3, a0);
        call.leave(a1, call.reg(s3) + call.reg(v0));
        call.leave(a0, call.read<uint32_t>(sym::newNumFodder));
        call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x3dc8));
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a0)));
        call.move(s0, v1);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, 0x2d00);
            call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
            call.move(s2, a1);
            from = kEnableLoop;
        }
        else
        {
            call.move(s0, a0);
            const bool fewer = static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v1));
            call.leave(v0, 0x2d00);
            if (fewer)
            {
                call.move(s2, a1);
                call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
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
            call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x28e8));
            call.leave(a1, 3);
            call.leave(s0, call.reg(s0) + 1);
            call.leave(a0, call.reg(a0) + call.reg(s1));
            if (call.callGuest(8, kEnable, kEnabled))
                return;
        }
        call.leave(v0, call.read<uint32_t>(sym::newNumFodder));
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
        const bool more = call.reg64(v0) != 0;
        call.leave(s1, call.reg(s1) + 0x2d00);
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
            call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x28e8));
            call.leave(a0, call.reg(a0) + call.reg(s1));
            if (call.callGuest(8, kDisable, kDisabled))
                return;
            from = kDisabled;
        }
        if (from == kDisabled)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x28e8));
            call.leave(v0, call.reg(s1) + call.reg(v0));
            call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x200c));
            if (call.reg64(a0) != 0)
            {
                if (call.callGuest(8, kDriverDisable, kDriverDisabled))
                    return;
            }
        }
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x3dc8));
        call.leave(s0, call.reg(s0) + 1);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(v0)));
        const bool more = call.reg64(v0) != 0;
        call.leave(s1, call.reg(s1) + 0x2d00);
        if (!more)
            break;
        if (call.checkpoint(32, kDisableLoop))
            return;
        from = kDisableLoop;
    }
    call.leave(v0, 0x1b0000);
    call.leave(a0, 2);
    call.leave(s0, call.reg(s3) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x3db0));
    const bool highway = call.reg64(v1) == call.reg64(a0);
    call.leave(v0, call.read<uint32_t>(sym::newNumFodder));
    if (!highway)
        return finish();
    call.leave(a0, 0x154e30);
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x28e8));
    call.leave(a2, call.read<uint32_t>(sym::newNumFodder));
    call.leave(a0, call.reg(s3) + call.reg(a0));
    if (call.callGuest(8, kChangeFodder, kChanged))
        return;
    call.leave(v0, call.read<uint32_t>(sym::newNumFodder));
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetDrivingMode = 0x128520, kLoop = 0x132d50, kModeSet = 0x132e20,
        kQuarter = 0x3e800000, kHalf = 0x3f000000
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from != kModeSet)
    {
        if (from == 0)
        {
            call.open64(0x20, {{s0, 0}, {ra, 0x10}});
            call.move(t0, a0);
            call.leave(v0, 0x1b0000);
            call.leave(a0, call.reg(t0) + call.reg(v0));
            call.leave(a3, 0);
            f[1] = 0;
            call.leave(a2, call.read<uint32_t>(call.reg(a0) + 0x3dc0));
            const bool none = static_cast<int64_t>(call.reg64(a2)) <= 0;
            call.leave(s0, 0);
            if (!none)
            {
                call.leave(a0, call.reg(a0) + 0x3fb4);
                call.leave(v1, call.reg(a1) << 2);
                call.leave(v0, 0x1b28c0);
                call.move(t1, a2);
                call.leave(at, kQuarter);
                f[2] = kQuarter;
                call.leave(a0, call.reg(a0) + call.reg(v1));
                call.leave(a2, call.reg(t0) + call.reg(v0));
                from = kLoop;
            }
        }
        while (from == kLoop)
        {
            const uint32_t car = call.read<uint32_t>(call.reg(a2));
            call.leave(v1, car);
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.read<int8_t>(car + 0x475))));
            if (call.reg64(v0) == 0)
            {
                call.leave(v0, call.read<uint32_t>(car + 0x2004));
                if (call.reg64(v0) != 0)
                {
                    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3fc);
                    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
                    if (bozo::fcond(ctx))
                    {
                        call.leave(v0, call.read<uint32_t>(call.reg(a0)));
                        bool best = true;
                        if (call.reg64(a3) == call.reg64(v0))
                        {
                            f[0] = bozo::fmul(ctx, f[0], f[2]);
                            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
                            best = bozo::fcond(ctx);
                        }
                        if (best)
                        {
                            call.move(s0, v1);
                            f[1] = f[0];
                        }
                    }
                }
            }
            call.leave(a3, call.reg(a3) + 1);
            call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < static_cast<int64_t>(call.reg64(t1)));
            const bool more = call.reg64(v0) != 0;
            call.leave(a2, call.reg(a2) + 4);
            if (!more)
                break;
            if (call.checkpoint(32, kLoop))
                return;
        }
        const bool found = call.reg64(s0) != 0;
        call.leave(v1, 3);
        if (!found)
            return finish();
        const uint32_t car = call.reg(s0);
        call.leave(a0, call.read<uint32_t>(car + 0x2008));
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x4));
        const bool mode3 = call.reg64(v0) == call.reg64(v1);
        call.leave(v0, 0x1b0000);
        if (mode3)
        {
            const uint32_t ai = call.read<uint32_t>(car + 0x2004);
            call.leave(v0, ai);
            call.leave(at, kHalf);
            f[2] = kHalf;
            f[0] = call.read<uint32_t>(ai + 0x60);
            f[1] = call.read<uint32_t>(ai + 0x45c);
            f[1] = bozo::ps2f::fromInt(f[1]);
            f[0] = bozo::fmul(ctx, f[0], f[2]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (bozo::fcond(ctx))
                return finish();
            call.leave(v0, 0x1b0000);
        }
        call.leave(v1, call.reg(a1) << 2);
        call.leave(v0, 0x1b3fb4);
        call.leave(a2, call.read<uint32_t>(car + 0x20b4));
        call.leave(v0, call.reg(t0) + call.reg(v0));
        call.leave(a1, 5);
        call.leave(v0, call.reg(v0) + call.reg(v1));
        call.write<uint32_t>(call.reg(v0), call.reg(a2));
        if (call.callGuest(8, kSetDrivingMode, kModeSet))
            return;
    }
    const uint32_t car = call.reg(s0);
    const uint32_t ai = call.read<uint32_t>(car + 0x2004);
    call.leave(v0, ai);
    call.write<uint32_t>(ai + 0x48, 0);
    f[1] = call.read<uint32_t>(ai + 0x5c);
    f[0] = call.read<uint32_t>(car + 0x3f4);
    call.write<uint32_t>(ai + 0x5f4, 0);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.write<uint32_t>(ai + 0x54, f[0]);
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
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x90, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s1, 0x10}, {ra, 0x80}, {s4, 0x40}, {s3, 0x30},
                           {s2, 0x20}, {s0, 0}});
        call.leave(v0, 0x200);
        call.move(s7, a0);
        call.move(s5, a1);
        call.leave(v1, call.read<uint32_t>(call.reg(s5)));
        call.leave(s1, call.reg(v1) >> 18);
        const bool boss = call.reg64(s1) == call.reg64(v0);
        call.leave(s6, 0);
        if (boss)
        {
            call.leave(a0, call.reg(s7) + 0x1ab420);
            if (call.callGuest(8, kAddEpNode, kBossAdded))
                return;
        }
        from = kBossAdded;
    }
    if (from == kBossAdded)
    {
        call.leave(v0, -1);
        call.leave(v1, call.reg(s1) + 0x1f);
        call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(s1)));
        call.leave(s4, -1);
        if (call.reg64(v0) != 0)
            call.move(v1, s1);
        call.leave(s0, 0);
        call.leave64(v1, call.reg64(v1) & 0x7fe0);
        call.leave(s3, call.reg(s1) - call.reg(v1));
        call.leave(s2, call.reg(s1) - call.reg(s3));
        from = kLoop;
    }
    for (;;)
    {
        if (from == kLoop)
        {
            call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < 10);
            call.leave(a0, call.read<uint32_t>(sym::game));
            if (call.reg64(v0) == 0)
                break;
            call.move(a1, s2);
            call.move(a2, s0);
            if (call.callGuest(8, kGetVehicleFromName, kFound))
                return;
            from = kFound;
        }
        if (from != kFound || call.reg64(v0) == 0)
            break;
        call.move(s4, s0);
        call.leave(s0, call.reg(s4) + 1);
        if (call.checkpoint(32, kLoop))
            return;
        from = kLoop;
    }
    if (from == kLoop || from == kFound)
    {
        const bool attachment = call.reg64(s3) != 0;
        call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < 1024);
        if (!attachment)
        {
            call.move(a0, s5);
            if (call.callGuest(8, kGetCSForModel, kGotCs))
                return;
            from = kGotCs;
        }
        else
        {
            const bool under = call.reg64(v0) != 0;
            call.leave(a0, call.read<uint32_t>(sym::game));
            from = kAttached;
            if (under)
            {
                call.move(a1, s2);
                call.move(a2, s4);
                if (call.callGuest(8, kGetVehicleFromName, kGotCar))
                    return;
                from = kGotCar;
            }
        }
    }
    if (from == kGotCs)
    {
        call.leave(v1, 0x1b0000);
        call.move(s6, v0);
        call.leave(v1, call.reg(s7) + call.reg(v1));
        call.leave(a3, call.reg(s4) + 1);
        call.leave(a0, call.read<uint32_t>(sym::game));
        call.move(a2, s2);
        call.write<uint32_t>(call.reg(v1) + 0x3fd8, call.reg(a3));
        call.move(a1, s6);
        if (call.callGuest(8, kAddVehicle, kAdded))
            return;
        from = kAdded;
    }
    if (from == kAdded)
    {
        call.leave(v0, 1);
        call.write<uint8_t>(call.reg(s6) + 0xd, 1);
    }
    if (from == kGotCar)
    {
        const bool found = call.reg64(v0) != 0;
        call.move(a0, v0);
        if (found)
        {
            call.move(a1, s3);
            call.move(a2, s5);
            if (call.callGuest(8, kAttachAdd, kAttached))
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
        call.leave(t0, call.read<uint32_t>(call.reg(s3)));
        call.leave(v1, 0x3ffff);
        call.leave(a2, call.reg(s2) << 18);
        call.leave(v0, call.read<uint32_t>(call.reg(t0)));
        call.leave64(a3, 0xfffffffffffc007full);
        call.move(a0, s3);
        call.leave64(v0, call.reg64(v0) & call.reg64(v1));
        call.leave(a1, a1Value);
        call.leave64(v0, call.reg64(v0) | call.reg64(a2));
        call.write<uint32_t>(call.reg(t0), call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(base) + 0x3db4));
        call.leave(t0, call.read<uint32_t>(call.reg(s3)));
        call.leave(v1, call.reg(v1) << 2);
        call.leave(v1, call.reg(s4) + call.reg(v1));
        call.leave(a2, call.read<uint32_t>(call.reg(t0)));
        call.leave(v0, call.read<uint32_t>(call.reg(v1)));
        call.leave64(a2, call.reg64(a2) & call.reg64(a3));
        call.leave64(v0, call.reg64(v0) & 0x7ff);
        call.leave(v0, call.reg(v0) << 7);
        call.leave64(a2, call.reg64(a2) | call.reg64(v0));
        call.write<uint32_t>(call.reg(t0), call.reg(a2));
    }
}

// void TheGame::AddVehicle(_cs *cs, int model, int count): vehicle number game + 0x1b3db4 (game + n * 0x2d00) gets
// its count (+0x20a4), an interactive (Interactives::Add(interactives, 1, the vehicle, cs + 0x10)) whose id is kept at game + 0x1b3de8 + n * 4 and at +0x20b0, its model
// (+0x20a8; under 1024 also model / 32 at +0x20ac), its cs (+0x2018), +0x580 cleared; attachInit; the cs stamped
// with the model and id; hierSetCsDrawMe(cs, 0); the vehicle count goes up.
TMB_ROUTINE(0x130d00, "AddVehicle__7TheGameP3_csii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kAddInteractive = 0x142d40, kAttachInit = 0x108350, kSetCsDrawMe = 0x1d4f28,
        kAdded = 0x130d64, kAttached = 0x130dbc, kHidden = 0x130e1c
    };
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        call.move(v1, a0);
        call.leave(v0, 0x1b0000);
        call.leave(t0, 0x2d00);
        call.move(s3, a1);
        call.move(s2, a2);
        call.leave(s1, call.reg(v1) + call.reg(v0));
        call.leave(a1, 1);
        call.leave(s4, call.reg(s1) + 0x3de8);
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x3db4));
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t0)));
        call.leave(s0, call.reg(a0) + call.reg(v1));
        call.write<uint32_t>(call.reg(s0) + 0x20a4, call.reg(a3));
        call.leave(a0, call.read<uint32_t>(sym::interactives));
        call.leave(a3, call.reg(s3) + 0x10);
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x3db4));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(t0)));
        call.leave(a2, call.reg(v0) + call.reg(v1));
        if (call.callGuest(8, kAddInteractive, kAdded))
            return;
        from = kAdded;
    }
    const uint32_t car = call.reg(s0);
    if (from == kAdded)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s1) + 0x3db4));
        call.leave(a0, static_cast<int64_t>(call.reg64(s2)) < 1024);
        call.leave(v1, call.reg(v1) << 2);
        call.leave(v1, call.reg(s4) + call.reg(v1));
        call.write<uint32_t>(call.reg(v1), call.reg(v0));
        call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x3db4));
        call.leave(v0, call.reg(v0) << 2);
        call.leave(v0, call.reg(s4) + call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.write<uint32_t>(car + 0x20a8, call.reg(s2));
        call.write<uint32_t>(car + 0x20b0, call.reg(v1));
        if (call.reg64(a0) != 0)
        {
            call.leave(v1, -1);
            call.leave(v0, call.reg(s2) + 0x1f);
            call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(s2)));
            if (call.reg64(v1) != 0)
                call.move(v0, s2);
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 5));
            call.write<uint32_t>(car + 0x20ac, call.reg(v0));
        }
        call.write<uint32_t>(car + 0x2018, call.reg(s3));
        call.move(a0, s0);
        call.write<uint32_t>(car + 0x580, 0);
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
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x3db4));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s1) + 0x3db4, call.reg(v0));
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x130d00, 0x130d64u, 0x130dbcu, 0x130e1cu);

// void TheGame::AddFodder(_cs *cs, int model, int count): as AddVehicle for a fodder car (interactive type 2; under
// 2999 the model's (model - 2000) / 16 at +0x20ac), then the cs point-lit (hierCsPtLightMe(cs, 1)) and hidden; +0x580
// cleared, the vehicle count (game + 0x1b3db4) and the fodder count (+0x3dc8) go up.
TMB_ROUTINE(0x131100, "AddFodder__7TheGameP3_csii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kAddInteractive = 0x142d40, kAttachInit = 0x108350, kPtLightMe = 0x1d4ee0, kSetCsDrawMe = 0x1d4f28,
        kAdded = 0x131164, kAttached = 0x1311bc, kLit = 0x13121c, kHidden = 0x131228
    };
    auto *ctx = call.ctx;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        call.move(v1, a0);
        call.leave(v0, 0x1b0000);
        call.leave(t0, 0x2d00);
        call.move(s3, a1);
        call.move(s2, a2);
        call.leave(a1, 2);
        call.leave(s0, call.reg(v1) + call.reg(v0));
        call.leave(s4, call.reg(s0) + 0x3de8);
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3db4));
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t0)));
        call.leave(s1, call.reg(a0) + call.reg(v1));
        call.write<uint32_t>(call.reg(s1) + 0x20a4, call.reg(a3));
        call.leave(a0, call.read<uint32_t>(sym::interactives));
        call.leave(a3, call.reg(s3) + 0x10);
        call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x3db4));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(t0)));
        call.leave(a2, call.reg(v0) + call.reg(v1));
        if (call.callGuest(8, kAddInteractive, kAdded))
            return;
        from = kAdded;
    }
    const uint32_t car = call.reg(s1);
    if (from == kAdded)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x3db4));
        call.leave(a0, static_cast<int64_t>(call.reg64(s2)) < 2999);
        call.leave(v1, call.reg(v1) << 2);
        call.leave(v1, call.reg(s4) + call.reg(v1));
        call.write<uint32_t>(call.reg(v1), call.reg(v0));
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3db4));
        call.leave(v0, call.reg(v0) << 2);
        call.leave(v0, call.reg(s4) + call.reg(v0));
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        call.write<uint32_t>(car + 0x20a8, call.reg(s2));
        call.write<uint32_t>(car + 0x20b0, call.reg(v1));
        if (call.reg64(a0) != 0)
        {
            call.leave(a0, call.reg(s2) - 2000);
            call.leave(v1, -1);
            call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a0)));
            call.leave(v0, call.reg(s2) - 1985);
            if (call.reg64(v1) != 0)
                call.move(v0, a0);
            call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
            call.write<uint32_t>(car + 0x20ac, call.reg(v0));
        }
        call.write<uint32_t>(car + 0x2018, call.reg(s3));
        call.move(a0, s1);
        if (call.callGuest(8, kAttachInit, kAttached))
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
        call.move(a0, s3);
        call.leave(a1, 0);
        if (call.callGuest(8, kSetCsDrawMe, kHidden))
            return;
    }
    const uint32_t base = call.reg(s0);
    call.leave(v0, call.read<uint32_t>(base + 0x3db4));
    call.leave(v1, call.read<uint32_t>(base + 0x3dc8));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(car + 0x580, 0);
    call.leave(v1, call.reg(v1) + 1);
    call.write<uint32_t>(base + 0x3db4, call.reg(v0));
    call.write<uint32_t>(base + 0x3dc8, call.reg(v1));
    call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x131100, 0x131164u, 0x1311bcu, 0x13121cu, 0x131228u);
// void TheGame::UpdateShadow(void): for each of the game's vehicles (count at +0x1b3db4, the records from +0, 0x2d00
// apart): an active one (+0x580 not 0) gets Vehicle::shadowUpdate(0), and the kinds 0x1c0 and 0x1e0 (+0x20a8)
// shadowUpdate(1) as well; an inactive one with a hierarchy at +0x201c gets hierSetCsDrawMe(+0x201c, 0).
// s0 the vehicle, s1 the index, s2 the game + 0x1b0000, s3/s4 the two kinds.
TMB_ROUTINE(0x130af8, "UpdateShadow__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kShadowUpdate = 0x15df38, kHierSetCsDrawMe = 0x1d4f28, kFirstShadow = 0x130b4c, kSecondShadow = 0x130b6c, kHidden = 0x130b88, kVehicle = 0x130b38
    };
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
    call.leave(v0, 0x1b0000);
    call.leave(v1, call.reg(a0) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db4));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.move(s2, v1);
    call.move(s0, a0);
    call.leave(s4, 0x1c0);
    call.leave(s3, 0x1e0);
vehicle:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.move(a0, s0);
    if (call.reg64(v0) == 0)
        goto inactive;
    call.leave(a1, 0);
    if (call.callGuest(8, kShadowUpdate, kFirstShadow)) return;
firstShadow:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a8));
    call.move(a0, s0);
    if (call.reg64(v0) == call.reg64(s4))
        goto withKind;
    if (call.reg64(v0) != call.reg64(s3))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x3db4));
        goto next;
    }
    call.move(a0, s0);
withKind:
    call.leave(a1, 1);
    if (call.callGuest(8, kShadowUpdate, kSecondShadow)) return;
secondShadow:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x3db4));
    goto next;
inactive:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x201c));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x3db4));
        goto next;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kHierSetCsDrawMe, kHidden)) return;
hidden:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x3db4));
next:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s0, call.reg(s0) + 0x2d00);
    if (call.reg64(v0) != 0)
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
// set are terminated (BurnMan::Terminate), and the tail jump HealthStands::healthStandsCleanup(game + 0x19e0c0).
// s4 the game, s0 the vehicle, s1 the index (later the count down), s2 the game + 0x1a8000, s3 the game + 0x1b0000.
TMB_ROUTINE(0x12fca8, "CleanUpVehicles__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kBurnManTerminate = 0x112dd8, kHealthStandsCleanup = 0x137b30, kVehicleCleanUp = 0x1a8018, kCleanedCounted = 0x12fd94, kCleaned = 0x12fda4, kTerminated = 0x12fddc, kVehicle = 0x12fd10, kBurnMan = 0x12fdc8
    };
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
    call.leave(v0, 0x1b0000);
    call.move(s4, a0);
    call.leave(v1, call.reg(s4) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db4));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto burnMen;
    call.leave(v0, 0x1a0000);
    call.move(s3, v1);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(s0, s4);
    call.leave(s2, call.reg(s4) + call.reg(v0));
    call.leave(fp, 3);
    call.leave(s7, 7);
    call.leave(s6, 6);
    call.leave(s5, 4);
vehicle:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x3db4));
        goto next;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x6650));
    if (call.reg64(v0) == call.reg64(fp))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475))));
        goto ifBurning;
    }
    if (call.reg64(v0) == call.reg64(s7))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475))));
        goto ifBurning;
    }
    if (call.reg64(v0) != call.reg64(s6))
    {
        call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x6650));
        goto otherMode;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475))));
        goto ifBurning;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x6650));
otherMode:
    call.leave(v0, call.read<uint32_t>(sym::shell));
    if (call.reg64(a1) != call.reg64(s5))
        goto cleanUpAlways;
    call.leave(v1, 0x10000);
    call.leave64(v1, call.reg64(v1) | 0x8000ull);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x235c));
    if (call.reg64(a0) != call.reg64(a1))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2370));
        goto shellCount;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(v0) + 0x2378));
shellCount:
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto cleanUp;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s0) + 0x475))));
ifBurning:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x3db4));
        goto next;
    }
cleanUp:
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleCleanUp, kCleanedCounted)) return;
cleanedCounted:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x3db4));
    goto next;
cleanUpAlways:
    call.move(a0, s0);
    if (call.callGuest(8, kVehicleCleanUp, kCleaned)) return;
cleaned:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x3db4));
next:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s0, call.reg(s0) + 0x2d00);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kVehicle)) return;
        goto vehicle;
    }
burnMen:
    call.leave(v0, 0x1a0000);
    call.leave(s1, 2);
    call.leave64(v0, call.reg64(v0) | 0xace0ull);
    call.leave(s0, call.reg(s4) + call.reg(v0));
burnMan:
    call.leave(v0, call.read<uint32_t>(call.reg(s0)));
    if (call.reg64(v0) == 0)
    {
        call.leave(s1, call.reg(s1) - 0x1);
        goto nextBurnMan;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kBurnManTerminate, kTerminated)) return;
terminated:
    call.leave(s1, call.reg(s1) - 0x1);
nextBurnMan:
    call.leave(s0, call.reg(s0) + 0x50);
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        if (call.checkpoint(32, kBurnMan)) return;
        goto burnMan;
    }
    call.leave(a0, 0x190000);
    call.leave64(a0, call.reg64(a0) | 0xe0c0ull);
    call.leave(a0, call.reg(s4) + call.reg(a0));
    finish();
    call.jumpGuest(kHealthStandsCleanup);
    return;
}
TMB_RESUMES(0x12fca8, 0x12fd10u, 0x12fd94u, 0x12fda4u, 0x12fdc8u, 0x12fddcu);
TMB_WAITS(0x12fca8);

// void TheGame::gameOpenAsylum(int id): opens one of the asylum's passages, by id 0x180f..0x1812: its gate record
// (the game + 0x155290, then + 0x2ca0, 0x2300, 0x2d00 or 0x2900 by id) gets +0x12 = 30 (halfword) and +0x1e = 2, and
// the path nodes at the game + 0x15ba50 (+0x960, 0x3200, 0x3390, 0x3520, 0x36b0; 0x190 bytes each) are relinked:
// each one's next node +0x2a (halfword) and its kind +0xb5, a node already of kind 5 left as it is (0x180f, 0x1810).
// a0 the gate, a2 the nodes, a1 the node, a3 / t0 the values compared and written. Other ids do nothing.
TMB_ROUTINE(0x134a58, "gameOpenAsylum__7TheGamei", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29
    };
    enum : uint32_t
    {
        kDone = 0x134a90
    };
    switch (call.from)
    {
    case 0:
        break;
    case kDone:
        goto done;
    default:
        return;
    }
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.leave(v0, 0x150000);
    call.leave64(v0, call.reg64(v0) | 0xba50ull);
    call.leave(v1, 0x150000);
    call.leave(a2, call.reg(a0) + call.reg(v0));
    call.leave64(v1, call.reg64(v1) | 0x5290ull);
    call.leave(v0, 0x1810);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.reg64(a1) == call.reg64(v0))
        goto asylum1810;
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 6161);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x180f);
        if (c)
            goto above180f;
    }
    call.leave(a0, call.reg(a0) + 0x2ca0);
    if (call.reg64(a1) == call.reg64(v0))
        goto asylum180f;
done:
    return;
above180f:
    call.leave(v0, 0x1811);
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 0x1812);
        if (c)
            goto asylum1811;
    }
    call.leave(a0, call.reg(a0) + 0x600);
    if (call.reg64(a1) == call.reg64(v0))
        goto asylum1812;
    return;
asylum180f:
    call.leave(v0, 0x1e);
    call.leave(v1, 2);
    call.write<uint16_t>(call.reg(a0) + 0x12, call.reg(v0));
    call.write<uint8_t>(call.reg(a0) + 0x1e, call.reg(v1));
    call.leave(a1, call.reg(a2) + 0x3200);
    call.leave(v1, 0x152);
    call.leave(v0, 5);
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(v0));
    call.leave(a3, 0x7a);
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(v1));
    call.leave(t0, 5);
    call.leave(a1, call.reg(a2) + 0x36b0);
    call.leave(v1, 0x20);
    call.move(a0, a1);
    call.write<uint16_t>(call.reg(a0) + 0x2a, call.reg(a3));
    call.leave(a1, call.reg(a2) + 0x3520);
    call.write<uint8_t>(call.reg(a0) + 0xb5, call.reg(v1));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0xb5))));
    {
        const bool c = call.reg64(v0) == call.reg64(t0);
        call.leave(v0, 0x7c);
        if (c)
            goto node960;
    }
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(v1));
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(v0));
node960:
    call.leave(a1, call.reg(a2) + 0x960);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0xb5))));
    {
        const bool c = call.reg64(v0) == call.reg64(t0);
        call.leave(v0, 0x23);
        if (c)
        {
            if (call.checkpoint(32, kDone)) return;
            goto done;
        }
    }
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(a3));
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(v0));
    call.leave(v1, 0x22);
    call.move(a1, a0);
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(v1));
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(a3));
    return;
asylum1810:
    call.leave(a0, call.reg(a0) + 0x2300);
    call.leave(v0, 0x1e);
    call.leave(v1, 2);
    call.write<uint16_t>(call.reg(a0) + 0x12, call.reg(v0));
    call.write<uint8_t>(call.reg(a0) + 0x1e, call.reg(v1));
    call.leave(a1, call.reg(a2) + 0x960);
    call.leave(v0, 5);
    call.leave(v1, 0x105);
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(v0));
    call.leave(a3, 5);
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(v1));
    call.leave(a1, call.reg(a2) + 0x3200);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0xb5))));
    {
        const bool c = call.reg64(v0) == call.reg64(a3);
        call.leave(v0, 0x7a);
        if (c)
            goto node3390;
    }
    call.leave(v1, 0x23);
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(v1));
    call.leave(a0, 6);
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(v0));
    call.leave(a1, call.reg(a2) + 0x36b0);
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(a0));
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(v0));
node3390:
    call.leave(a1, call.reg(a2) + 0x3390);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0xb5))));
    call.leave(v1, 0x78);
    if (call.reg64(v0) == call.reg64(a3))
    {
        if (call.checkpoint(32, kDone)) return;
        goto done;
    }
    call.leave(v0, 6);
    goto relink;
asylum1811:
    call.leave(a0, call.reg(a0) + 0x2d00);
    call.leave(v0, 0x1e);
    call.leave(v1, 2);
    call.write<uint16_t>(call.reg(a0) + 0x12, call.reg(v0));
    call.write<uint8_t>(call.reg(a0) + 0x1e, call.reg(v1));
    call.leave(a1, call.reg(a2) + 0x3390);
    call.leave(v1, 0x155);
    goto kind5;
asylum1812:
    call.leave(v0, 0x1e);
    call.leave(v1, 2);
    call.write<uint16_t>(call.reg(a0) + 0x12, call.reg(v0));
    call.write<uint8_t>(call.reg(a0) + 0x1e, call.reg(v1));
    call.leave(a1, call.reg(a2) + 0x3520);
    call.leave(v1, 0x1d);
kind5:
    call.leave(v0, 5);
relink:
    call.write<uint8_t>(call.reg(a1) + 0xb5, call.reg(v0));
    call.write<uint16_t>(call.reg(a1) + 0x2a, call.reg(v1));
    return;
}
TMB_RESUMES(0x134a58, 0x134a90u);

// void TheGame::gameUpdateFodderFlags(void): with a fodder period (+0x1b3dc8) set, the frame counter +0x1b3fc8 counts
// up, back to 0 at the period. Each vehicle (count +0x1b3db4, 0x2d00 apart) in state 3 (+0x580): its nearest distance
// (+0x208c) starts at 20000 and its flag +0x2110 at 0; for each set entry of the game + 0x150370 list (count at
// game + 0x1504b0) the distance (mathfManhatDist) from the player (game + 0x1b28b0's +0x1d0; else the entry's +0x10)
// to the vehicle's model (+0x2018, +0x10) keeps the least. Under 1500 the flag is set when the model is visible
// (byte +0xe) or under 300. s6 the game, s4 the game + 0x1b0000, s3 the game + 0x150000, s5 the list, s0 the vehicle,
// s1 the entry, s2 the next vehicle, s7 1.
TMB_ROUTINE(0x133420, "gameUpdateFodderFlags__7TheGame", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfManhatDist = 0x1dbb28, kMeasured = 0x13350c, kEntry = 0x1334d8, kVehicle = 0x1334a0
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, 0x1b0000);
    call.move(s6, a0);
    call.leave(a0, call.reg(s6) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x3dc8));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
    if (call.reg64(v1) == 0)
        goto restoreRest;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x3fc8));
    call.leave(v0, call.reg(v0) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    call.write<uint32_t>(call.reg(a0) + 0x3fc8, call.reg(v0));
    if (call.reg64(v1) != 0)
        goto vehicles;
    call.write<uint32_t>(call.reg(a0) + 0x3fc8, 0);
vehicles:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x3db4));
    call.leave(a1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(v0, 0x150000);
    call.move(s4, a0);
    call.leave(s3, call.reg(s6) + call.reg(v0));
    call.leave(s7, 1);
    call.leave(s5, call.reg(s3) + 0x370);
    call.leave(v0, 0x2d00);
vehicle:
    call.leave(a0, 3);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(v0)));
    call.leave(s0, call.reg(v1) + call.reg(s6));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x580));
    call.leave(s2, call.reg(a1) + 1);
    if (call.reg64(v1) != call.reg64(a0))
        goto nextVehicle;
    f[0] = call.read<uint32_t>(0x4f7f3c); // 20000.0f
    call.leave(s1, 0);
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x4b0));
    call.write<uint32_t>(call.reg(s0) + 0x208c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x2110, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto noEntries;
    call.leave(s2, call.reg(a1) + 1);
    call.leave(v0, call.reg(s1) << 2);
entry:
    call.leave(v0, call.reg(s5) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x4b0));
        goto nextEntry;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s4) + 0x28b0));
    {
        const bool c = call.reg64(a0) == 0;
        call.leave(a0, call.reg(a0) + 0x1d0);
        if (c)
            goto fromEntry;
    }
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    goto measure;
fromEntry:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(a0, call.reg(v0) + 0x10);
measure:
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfManhatDist, kMeasured)) return;
measured:
    f[1] = f[0];
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x208c);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x208c, f[1]);
        goto nearest;
    }
nearest:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x4b0));
nextEntry:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s1) << 2);
        if (c)
        {
            if (call.checkpoint(32, kEntry)) return;
            goto entry;
        }
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x208c);
    goto judge;
noEntries:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x208c);
judge:
    f[0] = call.read<uint32_t>(0x4f7f40); // 1500.0f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3db4));
        goto nextVehicleCounted;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2018));
    call.leave(v1, call.read<uint8_t>((call.reg(v0) + 0xe)));
    if (call.reg64(v1) != 0)
    {
        call.write<uint32_t>(call.reg(s0) + 0x2110, call.reg(s7));
        goto nextVehicle;
    }
    call.leave(at, 0x43960000); // 300.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3db4));
        goto nextVehicleCounted;
    }
    call.write<uint32_t>(call.reg(s0) + 0x2110, call.reg(s7));
nextVehicle:
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3db4));
nextVehicleCounted:
    call.move(a1, s2);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x2d00);
        if (c)
        {
            if (call.checkpoint(32, kVehicle)) return;
            goto vehicle;
        }
    }
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x80));
restoreRest:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x60));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0x50));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTogglePOV = 0x1082c8, kGameInitCamera = 0x131910, kRtReturnToShell = 0x15bb58, kInputAnyKey = 0x1d8380, kMathfRand = 0x1dc248, kTimerGetFieldsLastFrame = 0x1f6a50, kClocked = 0x13454c, kPadOne = 0x134568, kPadTwo = 0x134578, kReturned = 0x1345ac, kViewClocked = 0x1345c4, kToggles = 0x1345f0, kToggled = 0x134618, kToggledAgain = 0x134648, kCoin = 0x134654, kPicked = 0x134674, kToggle = 0x134610
    };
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
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s2));
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kClocked)) return;
clocked:
    call.leave(a1, 0x1b0000);
    call.leave(a0, 0);
    call.leave(s0, call.reg(s1) + call.reg(a1));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x3fd0));
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(s0) + 0x3fd0, call.reg(v1));
    if (call.callGuest(8, kInputAnyKey, kPadOne)) return;
padOne:
    call.leave(a0, 1);
    if (call.reg64(v0) != 0)
        goto end;
    call.leave(a0, 1);
    if (call.callGuest(8, kInputAnyKey, kPadTwo)) return;
padTwo:
    call.leave(a0, 1);
    if (call.reg64(v0) != 0)
        goto end;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x3fd0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3fcc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(v1)));
    if (call.reg64(v0) != 0)
        goto end;
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x3dc0));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3dcc));
    if (call.reg64(v0) == call.reg64(v1))
        goto viewClock;
end:
    call.leave(a1, 1);
    if (call.callGuest(8, kRtReturnToShell, kReturned)) return;
returned:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 1);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0) + 0x4028, call.reg(v1));
viewClock:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kViewClocked)) return;
viewClocked:
    call.leave(v1, 0x1b0000);
    call.leave(v1, call.reg(s1) + call.reg(v1));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x3fd4));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 421);
    call.write<uint32_t>(call.reg(v1) + 0x3fd4, call.reg(a0));
    if (call.reg64(v0) != 0)
        goto done;
    call.write<uint32_t>(call.reg(v1) + 0x3fd4, 0);
    call.leave(a0, 0);
    call.leave(a1, 5);
    if (call.callGuest(8, kMathfRand, kToggles)) return;
toggles:
    call.move(v1, v0);
    call.leave(v0, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(s2, call.read<uint32_t>(call.reg(v0)));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
        goto toggledAll;
    call.move(s0, v1);
    call.move(a0, s1);
toggle:
    call.leave(a1, 0);
    if (call.callGuest(8, kTogglePOV, kToggled)) return;
toggled:
    call.leave(s0, call.reg(s0) - 0x1);
    call.move(a0, s1);
    if (call.reg64(s0) != 0)
    {
        if (call.checkpoint(32, kToggle)) return;
        goto toggle;
    }
toggledAll:
    call.leave(v0, 0x140000);
    call.leave64(v0, call.reg64(v0) | 0xc0d0ull);
    call.leave(v0, call.reg(s1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a0, 0);
    if (call.reg64(s2) != call.reg64(v1))
        goto tossCoin;
    call.move(a0, s1);
    call.leave(a1, 0);
    if (call.callGuest(8, kTogglePOV, kToggledAgain)) return;
toggledAgain:
    call.leave(a0, 0);
tossCoin:
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kCoin)) return;
coin:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) == 0)
        goto restoreRest;
    call.leave(s0, 0x1b0000);
    call.leave(a0, 0);
    call.leave(s0, call.reg(s1) + call.reg(s0));
    call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x3dc0));
    call.leave(a1, call.reg(a1) - 0x1);
    if (call.callGuest(8, kMathfRand, kPicked)) return;
picked:
    call.leave(v0, call.reg(v0) << 2);
    call.move(a0, s1);
    call.leave(s0, call.reg(s0) + call.reg(v0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x28c0));
    call.leave(a1, 0);
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x20b8));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    call.jumpGuest(kGameInitCamera);
    return;
done:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
restoreRest:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x134530, 0x13454cu, 0x134568u, 0x134578u, 0x1345acu, 0x1345c4u, 0x1345f0u, 0x134610u, 0x134618u, 0x134648u, 0x134654u, 0x134674u);
TMB_WAITS(0x134530);

// void TheGame::gameInitAIToCruiseZones(void): with 2 or more AI cars (+0x1b3dc0) +0x1b3fb4 is mathfRand(0, 1) and
// +0x1b3fb8 its opposite (else 0 and 1); with 2 or more players (+0x1b3db8) +0x1b3fb8 is -1. Then
// gameUpdateAIFlags and gameInitCruiseZones; each player's group (+0x1b3fe0[i]) is
// attractGetGroupTestPointIsIn(game + 0x150000, the player's (+0x1b28b0[i]) position +0x1d0); each AI car
// (+0x1b28c0[i]): its AI (+0x2004) +0x40c takes the driver's (+0x2008) mode +4, the driver goes to mode 4,
// gamePickCruiseZone(car, 1, driver) and aiSetToStartPoint(car, 1); a car whose +0x40c is 5 gets +0x41c -1 and the
// driver mode 5 back. s3 the game, s0 the game + 0x1b0000 (then the group slot), s1 the index, s2 the list.
TMB_ROUTINE(0x131c10, "gameInitAIToCruiseZones__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAiSetToStartPoint = 0x100268, kAttractGetGroupTestPointIsIn = 0x108c60, kGamePickCruiseZone = 0x131db8, kGameInitCruiseZones = 0x1320f0, kGameUpdateAIFlags = 0x132498, kMathfRand = 0x1dc248, kCoin = 0x131c60, kFlagged = 0x131ca8, kZoned = 0x131cb0, kGrouped = 0x131ce4, kPicked = 0x131d50, kPlaced = 0x131d5c, kPlayer = 0x131cd0, kCar = 0x131d28
    };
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
    call.leave(v1, 0x1b0000);
    call.move(s3, a0);
    call.leave(s0, call.reg(s3) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3dc0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto fewCars;
    }
    call.leave(a0, 0);
    call.leave(a1, 1);
    if (call.callGuest(8, kMathfRand, kCoin)) return;
coin:
    call.write<uint32_t>(call.reg(s0) + 0x3fb4, call.reg(v0));
    if (call.reg64(v0) != 0)
        goto coinSet;
    call.leave(v0, 1);
    goto oneOrOther;
coinSet:
    call.write<uint32_t>(call.reg(s0) + 0x3fb8, 0);
    goto players;
fewCars:
    call.write<uint32_t>(call.reg(s0) + 0x3fb4, 0);
oneOrOther:
    call.write<uint32_t>(call.reg(s0) + 0x3fb8, call.reg(v0));
players:
    call.leave(v1, 0x1b0000);
    call.leave(s0, call.reg(s3) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto zones;
    }
    call.write<uint32_t>(call.reg(s0) + 0x3fb8, call.reg(v0));
zones:
    call.move(a0, s3);
    call.leave(s1, 0);
    if (call.callGuest(8, kGameUpdateAIFlags, kFlagged)) return;
flagged:
    call.move(a0, s3);
    if (call.callGuest(8, kGameInitCruiseZones, kZoned)) return;
zoned:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3db8));
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) <= 0;
        call.leave(v0, 0x1b0000);
        if (c)
            goto cars;
    }
    call.leave(s2, 0x150000);
    call.leave64(v0, call.reg64(v0) | 0x3fe0ull);
    call.move(s4, s0);
    call.leave(s0, call.reg(s3) + call.reg(v0));
    call.leave64(s2, call.reg64(s2) | 0x5290ull);
player:
    call.leave(a1, call.read<uint32_t>(call.reg(s0) - 0x1730));
    call.leave(a0, call.reg(s3) + call.reg(s2));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(a1, call.reg(a1) + 0x1d0);
    if (call.callGuest(8, kAttractGetGroupTestPointIsIn, kGrouped)) return;
grouped:
    call.write<uint32_t>(call.reg(s0), call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s0, call.reg(s0) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kPlayer)) return;
        goto player;
    }
cars:
    call.leave(v1, 0x1b0000);
    call.leave(v1, call.reg(s3) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3dc0));
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(v0, 0x1b0000);
    call.move(s4, v1);
    call.leave64(v0, call.reg64(v0) | 0x28c0ull);
    call.leave(s7, 4);
    call.leave(s2, call.reg(s3) + call.reg(v0));
    call.leave(s6, 5);
    call.leave(s5, 0xffffffff);
car:
    call.leave(s0, call.read<uint32_t>(call.reg(s2)));
    call.move(a0, s3);
    call.leave(a2, 1);
    call.leave(a3, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.move(a1, s0);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(v0, call.read<uint32_t>(call.reg(a3) + 4));
    call.write<uint32_t>(call.reg(v1) + 0x40c, call.reg(v0));
    call.write<uint32_t>(call.reg(a3) + 4, call.reg(s7));
    if (call.callGuest(8, kGamePickCruiseZone, kPicked)) return;
picked:
    call.move(a0, s0);
    call.leave(a1, 1);
    if (call.callGuest(8, kAiSetToStartPoint, kPlaced)) return;
placed:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2004));
    call.leave(a0, call.read<uint32_t>(call.reg(v1) + 0x40c));
    if (call.reg64(a0) != call.reg64(s6))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3dc0));
        goto nextCar;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2008));
    call.write<uint32_t>(call.reg(v1) + 0x41c, call.reg(s5));
    call.write<uint32_t>(call.reg(v0) + 4, call.reg(a0));
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3dc0));
nextCar:
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s2, call.reg(s2) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCar)) return;
        goto car;
    }
done:
    return finish();
}
TMB_RESUMES(0x131c10, 0x131c60u, 0x131ca8u, 0x131cb0u, 0x131cd0u, 0x131ce4u, 0x131d28u, 0x131d50u, 0x131d5cu);
TMB_WAITS(0x131c10);

// void TheGame::RestorePlayerState(void): each player's car (+0x1b28b0[i]) gets back its saved state, the record at
// the game + 0x1b28ec + i * 0x54: six flag bytes into +0x489..+0x48e, a signed byte into +0x2234. Unless +0x1b3db0 is
// 1, in game modes 1 and 4 (+0x1ae650) also its nine words +0x2918.. into +0x2238.. and +0x28f4.. into +0x22c4..;
// +0x22c8 at least 1, and when the eight counts +0x22c8..+0x22e4 add up to under 6, +0x22cc and +0x22d0 at least 2
// (else +0x22cc at least 1). t6 the game, t5 the game + 0x1b0000, s0 the game + 0x1a8000, t3/t7 the players' list,
// a3 the index (then the sum), t1 the next, t2 the record offset (mult by 0x54), t4 1, t8 2.
TMB_ROUTINE(0x134ef8, "RestorePlayerState__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kWord = 0x135000, kCount = 0x135048, kPlayer = 0x134f60
    };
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
    call.leave(v0, 0x1b0000);
    call.move(t6, a0);
    call.leave(v1, call.reg(t6) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db8));
    call.leave(a3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.move(t5, v1);
    call.leave(v0, 0x1a0000);
    call.leave(v1, 0x1b0000);
    call.leave(t3, call.reg(t5) + 0x28b0);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.leave64(v1, call.reg64(v1) | 0x2918ull);
    call.move(t7, t3);
    call.leave(s0, call.reg(t6) + call.reg(v0));
    call.leave(t9, call.reg(t6) + call.reg(v1));
    call.leave(s3, 0x1b0000);
    call.leave(t4, 1);
    call.leave(t8, 2);
    call.leave(s2, 0x54);
    call.leave(s1, 4);
    call.leave64(t2, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), call.reg(s2)));
player:
    call.leave(t0, call.reg(a3) << 2);
    call.leave(a2, call.reg(t3) + call.reg(t0));
    call.leave(a1, call.read<uint32_t>(call.reg(a2)));
    call.leave(v1, call.reg(t6) + call.reg(t2));
    call.leave(v1, call.reg(v1) + call.reg(s3));
    call.leave(v0, call.read<uint8_t>((call.reg(v1) + 0x28ec)));
    call.write<uint8_t>(call.reg(a1) + 0x489, call.reg(v0));
    call.leave(a0, call.read<uint8_t>((call.reg(v1) + 0x28ed)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint8_t>(call.reg(v0) + 0x48a, call.reg(a0));
    call.leave(a1, call.read<uint8_t>((call.reg(v1) + 0x28ee)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint8_t>(call.reg(v0) + 0x48b, call.reg(a1));
    call.leave(a0, call.read<uint8_t>((call.reg(v1) + 0x28ef)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint8_t>(call.reg(v0) + 0x48c, call.reg(a0));
    call.leave(a1, call.read<uint8_t>((call.reg(v1) + 0x28f0)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint8_t>(call.reg(v0) + 0x48d, call.reg(a1));
    call.leave(a0, call.read<uint8_t>((call.reg(v1) + 0x28f1)));
    call.leave(v0, call.read<uint32_t>(call.reg(a2)));
    call.write<uint8_t>(call.reg(v0) + 0x48e, call.reg(a0));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(v1) + 0x28f2))));
    call.leave(a1, call.read<uint32_t>(call.reg(a2)));
    call.write<uint32_t>(call.reg(a1) + 0x2234, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(t5) + 0x3db0));
    call.leave(t1, call.reg(a3) + 1);
    if (call.reg64(v1) == call.reg64(t4))
        goto next;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x6650));
    if (call.reg64(v0) == call.reg64(t4))
    {
        call.leave(v0, call.reg(t7) + call.reg(t0));
        goto words;
    }
    if (call.reg64(v0) != call.reg64(s1))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(t5) + 0x3db8));
        goto nextCounted;
    }
    call.leave(v0, call.reg(t7) + call.reg(t0));
    call.leave(t1, call.reg(a3) + 1);
words:
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(a1, call.reg(t2) + call.reg(t9));
    call.leave(a3, 0);
    call.leave(a2, 8);
    call.leave(a0, call.reg(v1) + 0x2238);
word:
    call.leave(v0, call.read<uint32_t>(call.reg(a1) - 0x24));
    call.leave(a2, call.reg(a2) - 0x1);
    call.write<uint32_t>(call.reg(a0) + 0x8c, call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(a1)));
    call.leave(a1, call.reg(a1) + 4);
    call.write<uint32_t>(call.reg(a0), call.reg(v1));
    call.leave(a0, call.reg(a0) + 4);
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
    {
        if (call.checkpoint(32, kWord)) return;
        goto word;
    }
    call.leave(v0, call.reg(t3) + call.reg(t0));
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x22c8));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.write<uint32_t>(call.reg(v0) + 0x22c8, call.reg(t4));
        goto counts;
    }
counts:
    call.leave(v1, call.reg(t7) + call.reg(t0));
    call.leave(a2, 7);
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v1, call.reg(v0) + 0x22c8);
count:
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave(a2, call.reg(a2) - 0x1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave(a3, call.reg(a3) + call.reg(v0));
    if (static_cast<int64_t>(call.reg64(a2)) >= 0)
    {
        if (call.checkpoint(32, kCount)) return;
        goto count;
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < 6);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(t3) + call.reg(t0));
        if (c)
            goto enough;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x22cc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    call.move(a0, v1);
    if (call.reg64(v0) == 0)
        goto thirdCount;
    call.write<uint32_t>(call.reg(v1) + 0x22cc, call.reg(t8));
thirdCount:
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x22d0));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(a0) + 0x22d0, call.reg(t8));
        goto next;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(t5) + 0x3db8));
    goto nextCounted;
enough:
    call.leave(v0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.read<uint32_t>(call.reg(v0) + 0x22cc));
    if (static_cast<int64_t>(call.reg64(v1)) <= 0)
    {
        call.write<uint32_t>(call.reg(v0) + 0x22cc, call.reg(t4));
        goto next;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(t5) + 0x3db8));
    goto nextCounted;
next:
    call.leave(v0, call.read<uint32_t>(call.reg(t5) + 0x3db8));
nextCounted:
    call.move(a3, t1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a3)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave64(t2, bozo::mult(ctx->hi, ctx->lo, call.reg(a3), call.reg(s2)));
    if (call.reg64(v0) != 0)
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestGroupToTestPoint = 0x108e78, kGamePickCruiseZone = 0x131db8, kGameInitCruiseZones = 0x1320f0, kGameCheckNewAIToHuntPlayer = 0x132e50, kGameCheckNewAIToBaitPlayer = 0x133240, kMathfAddVector = 0x1daef0, kMathfScaleVector = 0x1daf60, kScaled = 0x132338, kAdded = 0x132348, kGrouped = 0x132354, kZoned = 0x132378, kHunted = 0x1323bc, kPicked = 0x132404, kBaited = 0x132454, kCar = 0x1323d0, kPlayer = 0x132318
    };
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
    call.leave(v0, 0x1b0000);
    call.move(s5, a0);
    call.leave(v1, call.reg(s5) + call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db8));
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    call.leave(s6, 0x150000);
    call.move(s4, v1);
    call.leave(s7, 0x1b0000);
    call.leave64(s6, call.reg64(s6) | 0x5290ull);
    call.leave(s2, call.reg(s3) << 2);
player:
    call.leave(at, 0x43960000); // 300.0f
    f[12] = call.reg(at);
    call.leave(v0, call.reg(s4) + call.reg(s2));
    call.leave(s0, call.read<uint32_t>(call.reg(v0) + 0x28b0));
    call.leave(s1, call.reg(s0) + 0x1f20);
    call.leave(a1, call.reg(s0) + 0x1e0);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfScaleVector, kScaled)) return;
scaled:
    call.leave(a2, call.reg(s0) + 0x1d0);
    call.move(a0, s1);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfAddVector, kAdded)) return;
added:
    call.move(a1, s1);
    call.leave(a0, call.reg(s5) + call.reg(s6));
    if (call.callGuest(8, kAttractGetClosestGroupToTestPoint, kGrouped)) return;
grouped:
    call.move(a0, v0);
    call.leave(v0, call.reg(s4) + 0x3fe0);
    call.leave(v0, call.reg(v0) + call.reg(s2));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    if (call.reg64(v1) == call.reg64(a0))
    {
        f[0] = call.read<uint32_t>(call.reg(s4) + 0x3d84);
        goto sameGroup;
    }
    call.write<uint32_t>(call.reg(v0), call.reg(a0));
    call.move(a0, s5);
    if (call.callGuest(8, kGameInitCruiseZones, kZoned)) return;
zoned:
    call.leave(v1, call.read<uint32_t>(call.reg(s4) + 0x3db8));
    call.leave(v0, 1);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, 2);
        if (c)
            goto twoPlayers;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3dcc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 2);
        if (c)
            goto hunt;
    }
twoPlayers:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3dc0));
        goto cars;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3dcc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3dc0));
        goto cars;
    }
hunt:
    call.move(a0, s5);
    call.move(a1, s3);
    if (call.callGuest(8, kGameCheckNewAIToHuntPlayer, kHunted)) return;
hunted:
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3dc0));
cars:
    call.leave(s1, 0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto baited;
    call.leave(s2, call.reg(s3) + 1);
    call.leave(s0, call.reg(s5) + call.reg(s7));
car:
    call.leave(v1, call.reg(s1) << 2);
    call.leave(v1, call.reg(s0) + call.reg(v1));
    call.leave(a0, 3);
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3d88));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x28c0));
    call.leave(v1, call.read<uint32_t>(call.reg(a1) + 0x2008));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 4));
    {
        const bool c = call.reg64(v0) == call.reg64(a0);
        call.move(a0, s5);
        if (c)
            goto picked;
    }
    call.leave(a2, 1);
    if (call.callGuest(8, kGamePickCruiseZone, kPicked)) return;
picked:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x3dc0));
    call.leave(s1, call.reg(s1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s0, call.reg(s5) + call.reg(s7));
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kCar)) return;
        goto car;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3db8));
    goto nextPlayer;
sameGroup:
    f[3] = call.read<uint32_t>(call.reg(s4) + 0x3ff0);
    f[3] = bozo::ps2f::fromInt(f[3]);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    f[2] = call.read<uint32_t>(call.reg(s4) + 0x3d80);
    f[0] = bozo::fmul(ctx, f[0], f[3]);
    f[0] = bozo::fdiv(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    call.move(a0, s5);
    if (!bozo::fcond(ctx))
        goto baited;
    call.move(a1, s3);
    if (call.callGuest(8, kGameCheckNewAIToBaitPlayer, kBaited)) return;
baited:
    call.leave(s2, call.reg(s3) + 1);
    call.leave(v0, call.read<uint32_t>(call.reg(s4) + 0x3db8));
nextPlayer:
    call.move(s3, s2);
    call.leave(v0, static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(s2, call.reg(s3) << 2);
    if (call.reg64(v0) != 0)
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
// else (1, 0) and (2, 1). Split screen (0x13563c): with 3 or more players (+0x1b3db8 of the game) four views
// (10..13, 0..3), else two as above. Other modes and the rest (0x135710): viewSetNumViews(2), viewCreate(14, 1),
// viewSetNumViews(1), then viewCreate(0, 0). The last viewCreate each time a tail jump. s0 the game, s1 0x1b0000.
TMB_ROUTINE(0x135580, "gameReestablishViews__7TheGame", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewCreate = 0x1fca00, kViewSetNumViews = 0x1fdb88, kOnePlayerViews = 0x1355d0, kOnePlayerFirst = 0x1355fc, kOnePlayerFirstOther = 0x135620, kFourViews = 0x135660, kFourFirst = 0x13566c, kFourSecond = 0x135678, kFourThird = 0x135684, kTwoViews = 0x1356a8, kTwoFirst = 0x1356d0, kTwoFirstOther = 0x1356f4, kOtherViews = 0x135718, kOtherCreated = 0x135724, kOneView = 0x13572c
    };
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
    call.leave(v0, 0x1a0000);
    call.leave64(v0, call.reg64(v0) | 0x8000ull);
    call.move(s0, a0);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x6650));
    call.leave(v1, call.reg64(a0) < 0x9ull);
    call.leave(v0, 0x4e0000);
    if (call.reg64(v1) == 0)
        goto otherMode;
    call.leave(v1, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + 0x55a0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    {
        const uint32_t target = call.reg(a0);
        switch (target) { case 0x135710: goto otherMode; case 0x1355c8: goto onePlayer; case 0x13563c: goto splitScreen; default: break; }
        call.jumpGuest(target);
        return;
    }
onePlayer:
    call.leave(a0, 2);
    if (call.callGuest(8, kViewSetNumViews, kOnePlayerViews)) return;
onePlayerViews:
    call.leave(v0, 0x1b0000);
    call.leave(v1, 4);
    call.leave(v0, call.reg(s0) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    call.leave(v0, 0xd);
    if (call.reg64(a0) == call.reg64(v1))
        goto onePlayerSpecial;
    {
        const bool c = call.reg64(a0) != call.reg64(v0);
        call.leave(a0, 1);
        if (c)
            goto onePlayerPlain;
    }
onePlayerSpecial:
    call.leave(a0, 3);
    call.leave(a1, 0);
    if (call.callGuest(8, kViewCreate, kOnePlayerFirst)) return;
onePlayerFirst:
    call.leave(a0, 4);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
onePlayerPlain:
    call.leave(a1, 0);
    if (call.callGuest(8, kViewCreate, kOnePlayerFirstOther)) return;
onePlayerFirstOther:
    call.leave(a0, 2);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
splitScreen:
    call.leave(v1, call.read<uint32_t>(sym::game));
    call.leave(s1, 0x1b0000);
    call.leave(v1, call.reg(v1) + call.reg(s1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0x3db8));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) != 0)
        goto twoPlayers;
    call.leave(a0, 4);
    if (call.callGuest(8, kViewSetNumViews, kFourViews)) return;
fourViews:
    call.leave(a0, 0xa);
    call.leave(a1, 0);
    if (call.callGuest(8, kViewCreate, kFourFirst)) return;
fourFirst:
    call.leave(a0, 0xb);
    call.leave(a1, 1);
    if (call.callGuest(8, kViewCreate, kFourSecond)) return;
fourSecond:
    call.leave(a0, 0xc);
    call.leave(a1, 2);
    if (call.callGuest(8, kViewCreate, kFourThird)) return;
fourThird:
    call.leave(a0, 0xd);
    call.leave(a1, 3);
    finish();
    call.jumpGuest(kViewCreate);
    return;
twoPlayers:
    call.leave(a0, 2);
    if (call.callGuest(8, kViewSetNumViews, kTwoViews)) return;
twoViews:
    call.leave(v0, call.reg(s0) + call.reg(s1));
    call.leave(v1, 4);
    call.leave(a0, call.read<uint32_t>(call.reg(v0) + 0x3db0));
    call.leave(v0, 0xd);
    if (call.reg64(a0) == call.reg64(v1))
        goto twoPlayersSpecial;
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(a0, 1);
        goto twoPlayersPlain;
    }
twoPlayersSpecial:
    call.leave(a0, 3);
    call.leave(a1, 0);
    if (call.callGuest(8, kViewCreate, kTwoFirst)) return;
twoFirst:
    call.leave(a0, 4);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
twoPlayersPlain:
    call.leave(a1, 0);
    if (call.callGuest(8, kViewCreate, kTwoFirstOther)) return;
twoFirstOther:
    call.leave(a0, 2);
    call.leave(a1, 1);
    finish();
    call.jumpGuest(kViewCreate);
    return;
otherMode:
    call.leave(a0, 2);
    if (call.callGuest(8, kViewSetNumViews, kOtherViews)) return;
otherViews:
    call.leave(a0, 0xe);
    call.leave(a1, 1);
    if (call.callGuest(8, kViewCreate, kOtherCreated)) return;
otherCreated:
    call.leave(a0, 1);
    if (call.callGuest(8, kViewSetNumViews, kOneView)) return;
oneView:
    call.leave(a0, 0);
    call.leave(a1, 0);
    finish();
    call.jumpGuest(kViewCreate);
    return;
}
TMB_RESUMES(0x135580, 0x1355d0u, 0x1355fcu, 0x135620u, 0x135660u, 0x13566cu, 0x135678u, 0x135684u, 0x1356a8u, 0x1356d0u, 0x1356f4u, 0x135718u, 0x135724u, 0x13572cu);
TMB_WAITS(0x135580);
