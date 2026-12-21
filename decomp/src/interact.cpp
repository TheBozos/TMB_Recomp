// TMB decompilation: interact, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include "records/PedPimp_s_ped.h"
using tmb::decomp::records::GameData;
using tmb::decomp::records::PedPimp_s_ped;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Vehicle;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/DbInteractive.h"
#include "records/GameConst.h"
#include "records/Interactives.h"
#include "frames/interact.h"
#include "records/TheGame.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::DbInteractive;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using tmb::decomp::element;
using tmb::decomp::records::Interactives;
using namespace tmb::decomp::frames;
using tmb::decomp::records::TheGame;

// void Interactives::SetInteractive(int index, DbInteractive *interactive, _fvector *position)
// SetInteractive__12InteractivesiP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d70, "SetInteractive__12InteractivesiP13DbInteractiveP8_fvector", leaf, none)
{
    const uint32_t interactives = call.arg(0);
    const uint32_t dbInteractive = call.arg(2);
    const uint32_t fvector = call.arg(3);
    const uint32_t arg0 = interactives;
    const uint32_t arg1 = call.arg(1);
    as<DbInteractive>(dbInteractive)->position = static_cast<int32_t>(fvector);
    call.write<int32_t>((interactives + (call.arg(1) << 2)), static_cast<int32_t>(dbInteractive));

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, (arg1 << 2)); // a1
}

// int Interactives::Add(_interactiveType type, DbInteractive *interactive, _fvector *position)
// Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d40, "Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector", leaf, v0)
{
    const uint32_t interactives = call.arg(0);
    const int32_t newIndex = std::bit_cast<int32_t>(as<Interactives>(interactives)->count);
    call.write<int32_t>((interactives + (newIndex << 2)), static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>((interactives + (newIndex << 2)) + 0x2000u, static_cast<int32_t>(call.arg(1)));
    if (call.arg64(2) == 0)
    {
        as<Interactives>(interactives)->count = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(newIndex + 0x1u)));
        call.ret(newIndex);

        // The registers the original leaves.
        call.leave(3, newIndex + 0x1u); // v1
        call.leave(8, newIndex); // t0
    }
    else
    {
        // type: a2 DbInteractive
        as<DbInteractive>(call.arg(2))->position = static_cast<int32_t>(call.arg(3));
        // type: a0 Interactives
        as<Interactives>(call.arg(0))->count = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(newIndex + 0x1u)));
        call.ret(newIndex);

        // The registers the original leaves.
        call.leave(3, newIndex + 0x1u); // v1
        call.leave(8, newIndex); // t0
    }
}
// void Interactives::Init(void): clears the two tables of 0x800 words (+0 and +0x2000), then sets +0x4000 to 1. v0
// and v1 walk the tables, a1 counts down from 0x7ff to -1.
TMB_ROUTINE(0x142d08, "Init__12Interactives", calls, none)
{
    const uint32_t interactives = call.arg(0);
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint32_t kNext = 0x142d18;
    const RegVar tableCursor{call, v0}; // v0, role 1
    const RegVar secondTableCursor{call, v1}; // v1, role 1
    const RegVar wordsLeft{call, a1}; // a1, role 1,2
    if (call.from == 0)
    {
        wordsLeft = 0x7ff;
        secondTableCursor = interactives + 0x2000;
        tableCursor.setFull(call.reg64(a0));
    }
    else if (call.from != kNext)
        return;
    for (;;)
    {
        call.write<uint32_t>(tableCursor, 0);
        wordsLeft = wordsLeft - 1;
        call.write<uint32_t>(secondTableCursor, 0);
        call.leave(v0, tableCursor + 4);
        call.leave(v1, secondTableCursor + 4);
        if (static_cast<int64_t>(wordsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
    call.leave(v0, 1);
    element<&GameData::shellInteractives>(call.reg(a0) + 0x4000) = 1;
}
TMB_RESUMES(0x142d08, 0x142d18u);

// DbInteractive *Interactives::GetInteractive(int index): the pointer at this + i * 4.
TMB_ROUTINE(0x142d88, "GetInteractive__12Interactivesi", leaf, none)
{
    const uint32_t interactives = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    // type: a0 GameData 0x1f1a20
    {
        const uint32_t slotOffset = call.reg(a1) << 2;
        const uint32_t slotAt = interactives + slotOffset;
        const uint32_t shellInteractives = element<&GameData::shellInteractives>(slotAt);
        call.leave(v0, shellInteractives);
        call.leave(a0, slotAt);
        call.leave(a1, slotOffset);
    }
}
TMB_WAITS(0x142d88);
// void Interactives::DispatchHit(_fvector *position, int damage, int attacker, int index): (attacker: who hit) passes
// a hit to the interactive `index` (1 .. the count at +0x4000; object pointers at +0, types at +0x2000). A hit by a
// vehicle whose car has +0x48d set does 1000 damage while the destructibles block (game +0x150560) +8 is 1. The type
// (1..12) picks through the table at 0x4e6f40: 1 Vehicle::TakeHit, 2 fodderTakeHit, 3 the object's own virtual (+0x88
// vtable +0x10/+0x14), 4..7 Helicopter, EnvHeli, JunkJet and Blimp hits that only player vehicles (car +0x580 == 1)
// cause, 8 Destructible::TakeHit, 9 nothing, 10 GasTank (player only), 11 LoopTank (any vehicle), 12 FinalBoss.
TMB_ROUTINE(0x142d98, "DispatchHit__12InteractivesP8_fvectoriii", calls, none)
{
    uint32_t hitterCarIndex;
    uint32_t game;
    uint32_t virtualTarget;
    uint32_t game2;
    uint32_t game3;
    uint32_t game4;
    uint32_t game5;
    uint32_t game6;
    uint64_t thisAdjust;
    uint32_t dispatchHitJumps;
    uint64_t flags488Byte5;
    uint32_t state;
    uint32_t state2;
    uint32_t state3;
    uint32_t state4;
    uint32_t state5;
    uint32_t indexBelowCount;
    uint32_t typeInRange;
    uint64_t notBlockOne;
    uint32_t hitMethod;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlimpTakeHit = 0x10ed38, kFinalBossTakeHit = 0x111a70, kDestructibleTakeHit = 0x121bd0, kEnvHeliTakeHit = 0x12a020, kFodderTakeHit = 0x12ba78, kIsInteractiveAVehicle = 0x133e00, kGasTankTakeHit = 0x136378, kHelicopterTakeHit = 0x1390c0, kJunkJetTakeHit = 0x143588, kLoopTankTakeHit = 0x152058, kVehicleTakeHit = 0x1ad208, kAfterIsInteractiveAVehicle1 = 0x142dd8, kAfterVehicleTakeHit = 0x142e78, kAfterFodderTakeHit = 0x142e94, kAfterIsInteractiveAVehicle2 = 0x142edc, kAfterHelicopterTakeHit = 0x142f18, kAfterIsInteractiveAVehicle3 = 0x142f30, kAfterEnvHeliTakeHit = 0x142f6c, kAfterIsInteractiveAVehicle4 = 0x142f84, kAfterJunkJetTakeHit = 0x142fc0, kAfterIsInteractiveAVehicle5 = 0x142fd8, kAfterBlimpTakeHit = 0x143014, kAfterDestructibleTakeHit = 0x143030, kAfterIsInteractiveAVehicle6 = 0x143048, kAfterGasTankTakeHit = 0x143084, kAfterIsInteractiveAVehicle7 = 0x14309c, kAfterLoopTankTakeHit = 0x1430b4, kAfterFinalBossTakeHit = 0x1430d0, kAfterVirtualHit = 0x142ec4
    };
    const RegVar isVehicle{call, v0}; // v0, role 1,14,18,22,26,31,35
    const RegVar hitterOffset{call, v0}; // v0, role 3
    const RegVar vehicleOffset{call, a0}; // a0, role 12,16,20,24,29
    const RegVar hitIndex{call, s0}; // s0, role 1
    const RegVar interactiveIndex{call, s1}; // s1, role 1
    const RegVar hitObject{call, s1}; // s1, role 2
    const RegVar hitDamage{call, s2}; // s2, role 1,2
    const RegVar hitPosition{call, s3}; // s3, role 1
    const RegVar thisInteractives{call, s4}; // s4, role 1
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIsInteractiveAVehicle1:
        goto afterIsInteractiveAVehicle1;
    case kAfterVehicleTakeHit:
        goto afterVehicleTakeHit;
    case kAfterFodderTakeHit:
        goto afterFodderTakeHit;
    case kAfterVirtualHit:
        goto afterVirtualHit;
    case kAfterIsInteractiveAVehicle2:
        goto afterIsInteractiveAVehicle2;
    case kAfterHelicopterTakeHit:
        goto afterHelicopterTakeHit;
    case kAfterIsInteractiveAVehicle3:
        goto afterIsInteractiveAVehicle3;
    case kAfterEnvHeliTakeHit:
        goto afterEnvHeliTakeHit;
    case kAfterIsInteractiveAVehicle4:
        goto afterIsInteractiveAVehicle4;
    case kAfterJunkJetTakeHit:
        goto afterJunkJetTakeHit;
    case kAfterIsInteractiveAVehicle5:
        goto afterIsInteractiveAVehicle5;
    case kAfterBlimpTakeHit:
        goto afterBlimpTakeHit;
    case kAfterDestructibleTakeHit:
        goto afterDestructibleTakeHit;
    case kAfterIsInteractiveAVehicle6:
        goto afterIsInteractiveAVehicle6;
    case kAfterGasTankTakeHit:
        goto afterGasTankTakeHit;
    case kAfterIsInteractiveAVehicle7:
        goto afterIsInteractiveAVehicle7;
    case kAfterLoopTankTakeHit:
        goto afterLoopTankTakeHit;
    case kAfterFinalBossTakeHit:
        goto afterFinalBossTakeHit;
    default:
        return;
    }
    call.open64(0x80, {{s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {s1, 0x30}, {ra, 0x70}});
    thisInteractives.setFull(call.reg64(a0));
    self = thisInteractives;
    hitPosition.setFull(call.reg64(a1));
    hitDamage.setFull(call.reg64(a2));
    hitIndex.setFull(call.reg64(a3));
    call.leave(a0, sdata->game);
    interactiveIndex.setFull(call.reg64(t0));
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle1, {argIn64(a1, hitIndex.full()), argIn64(a2, call.reg64(sp))})) return;
afterIsInteractiveAVehicle1:
    {
        const bool c = isVehicle.full() == 0;
        hitterCarIndex = as<InteractivesDispatchHitFrame>(call.sp())->hitterCarIndex;
        call.leave(v0, hitterCarIndex);
        if (!c)
        {
            call.leave(v1, 0x2d00);
            game = sdata->game;
            call.leave(a1, game);
            hitterOffset.setFull(bozo::mult(ctx->hi, ctx->lo, hitterCarIndex, 0x2d00u));
            {
                const uint32_t vehicle2 = game + hitterOffset;
                flags488Byte5 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicle2)->flags488Byte5));
                call.leave(v0, 0x150000);
                call.leave64(v1, flags488Byte5);
            }
            if (flags488Byte5 == 0)
                goto checkIndex;
            {
                const uint64_t blockOffset = call.reg64(v0) | 0x560ull;
                const uint32_t destructiblesBlock = call.reg(a1) + static_cast<uint32_t>(blockOffset);
                const uint32_t hitInfoByWeapon = fieldAt<&TheGame::hitInfoByWeapon>(destructiblesBlock + 0x8);
                notBlockOne = wide(hitInfoByWeapon) ^ 0x1ull;
                call.leave(v0, destructiblesBlock);
                call.leave64(v1, notBlockOne);
                call.leave(a0, 0x3e8);
            }
            if (notBlockOne == 0)
                hitDamage.setFull(0x3e8ull);
        }
    }
checkIndex:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    if (static_cast<int64_t>(interactiveIndex.full()) <= 0)
        goto done;
    {
        const uint32_t shellInteractives = element<&GameData::shellInteractives>(self + 0x4000);
        indexBelowCount = static_cast<int64_t>(interactiveIndex.full()) < static_cast<int64_t>(wide(shellInteractives));
    }
    {
        const bool c = wide(indexBelowCount) == 0;
        call.leave(v0, interactiveIndex << 2);
        if (c)
            goto done;
    }
    {
        const uint32_t slotAt = self + call.reg(v0);
        const uint32_t shellInteractives2 = element<&GameData::shellInteractives>(slotAt + 0x2000);
        const uint32_t shellInteractives3 = element<&GameData::shellInteractives>(slotAt);
        const uint32_t shellInteractives2Minus1 = shellInteractives2 - 0x1;
        typeInRange = wide(shellInteractives2Minus1) < 0xcull;
        call.leave(v1, shellInteractives2Minus1);
        call.leave(a0, shellInteractives2);
        hitObject = shellInteractives3;
    }
    {
        const bool c = wide(typeInRange) == 0;
        call.leave(v0, 0x4e0000);
        if (c)
            goto done;
    }
    {
        const uint32_t typeOffset = call.reg(v1) << 2;
        const uint32_t jumpTable = call.reg(v0) + 0x6f40;
        const uint32_t jumpAt = typeOffset + jumpTable;
        dispatchHitJumps = element<&GameConst::dispatchHitJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, dispatchHitJumps);
    }
    {
        const uint32_t target = dispatchHitJumps;
        switch (target) { case 0x142e64: goto vehicle; case 0x142e80: goto fodder; case 0x142e9c: goto virtualHit; case 0x142ecc: goto helicopter; case 0x142f20: goto envHeli; case 0x142f74: goto junkJet; case 0x142fc8: goto blimp; case 0x14301c: goto destructible; case 0x1430d0: goto afterFinalBossTakeHit; case 0x143038: goto gasTank; case 0x14308c: goto loopTank; case 0x1430bc: goto finalBoss; default: break; }
        call.jumpGuest(target);
        return;
    }
vehicle:
    if (call.callGuest(8, kVehicleTakeHit, kAfterVehicleTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterVehicleTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
fodder:
    if (call.callGuest(8, kFodderTakeHit, kAfterFodderTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterFodderTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
virtualHit:
    virtualTarget = as<PedPimp_s_ped>(hitObject + 0x88)->word;
    call.leave(t0, virtualTarget);
    call.move(a1, s3);
    if (wide(virtualTarget) == 0)
        goto afterFinalBossTakeHit;
    {
        const uint32_t vtable = call.read<uint32_t>(call.reg(t0));
        const uint64_t damageSaved = hitDamage.full();
        const uint64_t indexSaved = hitIndex.full();
        thisAdjust = static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(vtable + 0x10)));
        hitMethod = call.read<uint32_t>(vtable + 0x14);
        call.leave(v0, vtable);
        call.leave(v1, hitMethod);
        call.leave64(a2, damageSaved);
        call.leave64(a3, indexSaved);
    }
    {
        const uint32_t target = hitMethod;
        if (call.callGuest(8, target, kAfterVirtualHit, {argIn(a0, call.reg(t0) + static_cast<uint32_t>(thisAdjust))})) return;
    }
afterVirtualHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
helicopter:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle2, {argIn(a0, sdata->game), argIn64(a1, hitIndex.full()), argIn64(a2, call.reg64(sp) | 0x4ull)})) return;
afterIsInteractiveAVehicle2:
    call.leave(a0, as<InteractivesDispatchHitFrame>(call.sp())->heliHitterIndex);
    if (isVehicle.full() == 0)
        goto afterFinalBossTakeHit;
    call.leave(v1, 0x2d00);
    game2 = sdata->game;
    call.leave(v0, game2);
    call.leave(a1, 1);
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2d00u));
    {
        const uint32_t vehicle6 = game2 + vehicleOffset;
        state = as<Vehicle>(vehicle6)->state;
        const uint64_t savedRa = as<InteractivesDispatchHitFrame>(call.sp())->savedRa;
        call.leave(v0, vehicle6);
        call.leave(v1, state);
        call.leave64(ra, savedRa);
    }
    if (wide(state) != 1ull)
        goto done;
    if (call.callGuest(8, kHelicopterTakeHit, kAfterHelicopterTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterHelicopterTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
envHeli:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle3, {argIn(a0, sdata->game), argIn64(a1, hitIndex.full()), argIn64(a2, call.reg64(sp) | 0x8ull)})) return;
afterIsInteractiveAVehicle3:
    call.leave(a0, as<InteractivesDispatchHitFrame>(call.sp())->envHeliHitterIndex);
    if (isVehicle.full() == 0)
        goto afterFinalBossTakeHit;
    call.leave(v1, 0x2d00);
    game3 = sdata->game;
    call.leave(v0, game3);
    call.leave(a1, 1);
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2d00u));
    {
        const uint32_t vehicle7 = game3 + vehicleOffset;
        state2 = as<Vehicle>(vehicle7)->state;
        const uint64_t savedRa2 = as<InteractivesDispatchHitFrame>(call.sp())->savedRa;
        call.leave(v0, vehicle7);
        call.leave(v1, state2);
        call.leave64(ra, savedRa2);
    }
    if (wide(state2) != 1ull)
        goto done;
    if (call.callGuest(8, kEnvHeliTakeHit, kAfterEnvHeliTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterEnvHeliTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
junkJet:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle4, {argIn(a0, sdata->game), argIn64(a1, hitIndex.full()), argIn64(a2, call.reg64(sp) | 0xcull)})) return;
afterIsInteractiveAVehicle4:
    call.leave(a0, as<InteractivesDispatchHitFrame>(call.sp())->junkJetHitterIndex);
    if (isVehicle.full() == 0)
        goto afterFinalBossTakeHit;
    call.leave(v1, 0x2d00);
    game4 = sdata->game;
    call.leave(v0, game4);
    call.leave(a1, 1);
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2d00u));
    {
        const uint32_t vehicle3 = game4 + vehicleOffset;
        state3 = as<Vehicle>(vehicle3)->state;
        const uint64_t savedRa3 = as<InteractivesDispatchHitFrame>(call.sp())->savedRa;
        call.leave(v0, vehicle3);
        call.leave(v1, state3);
        call.leave64(ra, savedRa3);
    }
    if (wide(state3) != 1ull)
        goto done;
    if (call.callGuest(8, kJunkJetTakeHit, kAfterJunkJetTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterJunkJetTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
blimp:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle5, {argIn(a0, sdata->game), argIn64(a1, hitIndex.full()), argIn(a2, call.sp() + offsetof(InteractivesDispatchHitFrame, blimpHitterIndex))})) return;
afterIsInteractiveAVehicle5:
    call.leave(a0, as<InteractivesDispatchHitFrame>(call.sp())->blimpHitterIndex);
    if (isVehicle.full() == 0)
        goto afterFinalBossTakeHit;
    call.leave(v1, 0x2d00);
    game5 = sdata->game;
    call.leave(v0, game5);
    call.leave(a1, 1);
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2d00u));
    {
        const uint32_t vehicle4 = game5 + vehicleOffset;
        state4 = as<Vehicle>(vehicle4)->state;
        const uint64_t savedRa4 = as<InteractivesDispatchHitFrame>(call.sp())->savedRa;
        call.leave(v0, vehicle4);
        call.leave(v1, state4);
        call.leave64(ra, savedRa4);
    }
    if (wide(state4) != 1ull)
        goto done;
    if (call.callGuest(8, kBlimpTakeHit, kAfterBlimpTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterBlimpTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
destructible:
    if (call.callGuest(8, kDestructibleTakeHit, kAfterDestructibleTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterDestructibleTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
gasTank:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle6, {argIn(a0, sdata->game), argIn64(a1, hitIndex.full()), argIn(a2, call.sp() + offsetof(InteractivesDispatchHitFrame, gasTankHitterIndex))})) return;
afterIsInteractiveAVehicle6:
    call.leave(a0, as<InteractivesDispatchHitFrame>(call.sp())->gasTankHitterIndex);
    if (isVehicle.full() == 0)
        goto afterFinalBossTakeHit;
    call.leave(v1, 0x2d00);
    game6 = sdata->game;
    call.leave(v0, game6);
    call.leave(a1, 1);
    vehicleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2d00u));
    {
        const uint32_t vehicle5 = game6 + vehicleOffset;
        state5 = as<Vehicle>(vehicle5)->state;
        const uint64_t savedRa5 = as<InteractivesDispatchHitFrame>(call.sp())->savedRa;
        call.leave(v0, vehicle5);
        call.leave(v1, state5);
        call.leave64(ra, savedRa5);
    }
    if (wide(state5) != 1ull)
        goto done;
    if (call.callGuest(8, kGasTankTakeHit, kAfterGasTankTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterGasTankTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
loopTank:
    if (call.callGuest(8, kIsInteractiveAVehicle, kAfterIsInteractiveAVehicle7, {argIn(a0, sdata->game), argIn64(a1, hitIndex.full()), argIn(a2, call.sp() + offsetof(InteractivesDispatchHitFrame, loopTankHitterIndex))})) return;
afterIsInteractiveAVehicle7:
    call.move(a0, s1);
    if (isVehicle.full() == 0)
        goto afterFinalBossTakeHit;
    if (call.callGuest(8, kLoopTankTakeHit, kAfterLoopTankTakeHit, {argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterLoopTankTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
    goto done;
finalBoss:
    if (call.callGuest(8, kFinalBossTakeHit, kAfterFinalBossTakeHit, {argIn64(a0, hitObject.full()), argIn64(a1, hitPosition.full()), argIn64(a2, hitDamage.full()), argIn64(a3, hitIndex.full())})) return;
afterFinalBossTakeHit:
    call.leave64(ra, as<InteractivesDispatchHitFrame>(call.sp())->savedRa);
done:
    call.leave64(s4, as<InteractivesDispatchHitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<InteractivesDispatchHitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<InteractivesDispatchHitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<InteractivesDispatchHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<InteractivesDispatchHitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x142d98, 0x142dd8u, 0x142e78u, 0x142e94u, 0x142ec4u, 0x142edcu, 0x142f18u, 0x142f30u, 0x142f6cu, 0x142f84u, 0x142fc0u, 0x142fd8u, 0x143014u, 0x143030u, 0x143048u, 0x143084u, 0x14309cu, 0x1430b4u, 0x1430d0u);
TMB_WAITS(0x142d98);
