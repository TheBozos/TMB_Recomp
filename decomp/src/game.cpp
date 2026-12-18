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
