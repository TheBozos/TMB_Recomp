// TMB decompilation: reset. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/ResetObj.h"
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::ResetObj;
using tmb::decomp::records::Vehicle;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/reset.h"
#include "records/TheGame.h"
#include "records/HighwayDirector.h"
#include "records/GameBss.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::TheGame;
using tmb::decomp::records::HighwayDirector;
using tmb::decomp::records::GameBss;

// reset::reset(CREATOR_KEY creator): resetcom::resetcom(this, creator), then the vtable pointer (+0x4094) = _vt$5reset.
// Returns this.
TMB_ROUTINE(0x15bd90, "__5reset11CREATOR_KEY", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        k8resetcom11CREATORKEY = 0x1ec748, kAfter8resetcom11CREATORKEY = 0x15bda4
    };
    const RegVar thisReset{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0x20, {{s0, 0}, {ra, 0x10}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfter8resetcom11CREATORKEY:
        goto after8resetcom11CREATORKEY;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    thisReset.setFull(call.reg64(a0));
    self = thisReset;
    if (call.callGuest(8, k8resetcom11CREATORKEY, kAfter8resetcom11CREATORKEY)) return;
after8resetcom11CREATORKEY:
    {
        const uint64_t selfWide = thisReset.full();
        as<ResetObj>(self)->vtable = sym::o_vt_5reset.address;
        call.leave64(v0, selfWide);
        call.leave(v1, sym::o_vt_5reset.address);
    }
    return finish();
}
TMB_RESUMES(0x15bd90, 0x15bda4u);
TMB_WAITS(0x15bd90);

// int reset::writeKeys(char *buf): resetcom::writeKeys(buf) for the level's look, then the game's own keys {type, size,
// data}: 10 (0x590 bytes: +8 = 1.0f, then per player 0..3 the vehicle's (game + 0x1b28b0[i]) position (+0x1d0..+0x1d8,
// to +0x10 + 0x10 * i) and matrix (vehicle + 0xd0, mathfCopyMatrixNotAligned to +0x50 + 0x40 * i), or zeros and
// mathfUnitMatrix with no vehicle); 2000 (0x14: CsColor::save(the game's colors, +8)); 2001 (0x18, its type and size
// only); 2002 (0xc: gravity, game + 0x1b3d7c); 2003 (0xc: ground height, game + 0x1b3d78); 2004 (0x10: the two highway
// directors' traffic densities, (game + 0x154e30)+0x1ec and (game + 0x155060)+0x1ec). Returns the bytes written.
TMB_ROUTINE(0x15bdc8, "writeKeys__5resetPc", calls, none)
{
    uint32_t positionWord;
    uint32_t positionWord4;
    uint32_t positionWord8;
    uint32_t gravity;
    uint32_t defaultGroundHeight;
    uint32_t density;
    uint32_t density2;
    uint32_t vehicle;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCsColorSave = 0x1c0170, kMathfCopyMatrixNotAligned = 0x1dafa8, kMathfUnitMatrix = 0x1db098, kResetcomWriteKeys = 0x1ec790, kAfterWriteKeys = 0x15bdfc, kAfterMathfCopyMatrixNotAligned = 0x15be64, kAfterMathfUnitMatrix = 0x15be80, kAfterSave = 0x15beb8, kNextPlayer = 0x15be28, kNoVehicle = 0x15be6c, kPlayerDone = 0x15be84
    };
    const RegVar morePlayers{call, v0}; // v0, role 5
    const RegVar playersKey{call, s3}; // s3, role 1
    const RegVar bufArg{call, s4}; // s4, role 1
    const RegVar gamePage{call, s6}; // s6, role 1
    const RegVar keyWriteAt{call, s0}; // s0
    const RegVar byteTotal{call, s2}; // s2
    const RegVar playerNumber{call, s5}; // s5
    uint32_t writeCursor = keyWriteAt; // what s0 holds (a resume re-enters here)
    uint32_t bytesWritten = byteTotal; // what s2 holds (a resume re-enters here)
    uint32_t buffer = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t gameHighOffset = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t index = playerNumber; // what s5 holds (a resume re-enters here)
    uint32_t resetObj4Saved = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x80, {{s4, 0x40}, {s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterWriteKeys:
        goto afterWriteKeys;
    case kNextPlayer:
        goto nextPlayer;
    case kAfterMathfCopyMatrixNotAligned:
        goto afterMathfCopyMatrixNotAligned;
    case kNoVehicle:
        goto noVehicle;
    case kAfterMathfUnitMatrix:
        goto afterMathfUnitMatrix;
    case kPlayerDone:
        goto playerDone;
    case kAfterSave:
        goto afterSave;
    default:
        return;
    }
    call.open64(0x80, {{s4, 0x40}, {s6, 0x60}, {s5, 0x50}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x70}});
    bufArg.setFull(call.reg64(a1));
    buffer = bufArg;
    playerNumber = 0;
    index = playerNumber;
    gamePage = 0x1b0000;
    gameHighOffset = gamePage;
    if (call.callGuest(8, kResetcomWriteKeys, kAfterWriteKeys)) return;
afterWriteKeys:
    {
        const uint64_t commonSize = call.reg64(v0);
        f[0] = 0x3f800000u;
        const uint32_t resetObj4 = buffer + static_cast<uint32_t>(commonSize);
        // type: resetObj4 ResetObj 0xb14
        as<ResetObj>(resetObj4 - 0xb14)->playersKeyType = 0xau;
        as<ResetObj>(resetObj4 - 0xb14)->playersKeySize = 0x590u;
        as<ResetObj>(resetObj4 - 0xb14)->playersKeyScale = 0x3f800000u;
        const uint32_t matrixAt = resetObj4 + 0x50;
        call.leave(at, 0x3f800000);
        keyWriteAt = resetObj4;
        writeCursor = keyWriteAt;
        call.leave(s1, matrixAt);
        byteTotal.setFull(commonSize);
        bytesWritten = byteTotal;
        playersKey = resetObj4;
        resetObj4Saved = playersKey;
    }
    while (true)
    {
nextPlayer:
        {
            const uint32_t game = sdata->game;
            const uint32_t playerOffset = index << 2;
            const uint32_t gameHigh = game + gameHighOffset;
            const uint32_t playerEntryAt = gameHigh + playerOffset;
            // type: playerEntryAt TheGame 0x1b0000
            vehicle = element<&TheGame::playerVehicles>(playerEntryAt + 0x28b0);
            // type: vehicle Vehicle
            const uint32_t orientationRightAt = vehicle + offsetof(Vehicle, orientationRight);
            call.leave(v0, vehicle);
            call.leave(v1, playerOffset);
            call.leave(a1, orientationRightAt);
        }
        if (wide(vehicle) != 0)
        {
            positionWord = as<Vehicle>(vehicle)->positionWord;
            call.move(a0, s1);
            element<&ResetObj::playerPosition>(writeCursor + 0x10) = positionWord;
            positionWord4 = as<Vehicle>(vehicle)->positionWord4;
            f[1] = positionWord4;
            element<&ResetObj::playerPosition>(writeCursor + 0x14) = positionWord4;
            positionWord8 = as<Vehicle>(vehicle)->positionWord8;
            f[0] = positionWord8;
            element<&ResetObj::playerPosition>(writeCursor + 0x18) = positionWord8;
            if (call.callGuest(8, kMathfCopyMatrixNotAligned, kAfterMathfCopyMatrixNotAligned)) return;
        afterMathfCopyMatrixNotAligned:
            playerNumber = index + 1;
            index = playerNumber;
        }
        else
        {
        noVehicle:
            element<&ResetObj::playerPosition>(writeCursor + 0x10) = 0;
            call.move(a0, s1);
            element<&ResetObj::playerPosition>(writeCursor + 0x14) = 0;
            element<&ResetObj::playerPosition>(writeCursor + 0x18) = 0;
            if (call.callGuest(8, kMathfUnitMatrix, kAfterMathfUnitMatrix)) return;
        afterMathfUnitMatrix:
            playerNumber = index + 1;
            index = playerNumber;
        }
    playerDone:
        keyWriteAt = writeCursor + 0x10;
        writeCursor = keyWriteAt;
        morePlayers = static_cast<int64_t>(playerNumber.full()) < 4;
        call.leave(s1, call.reg(s1) + 0x40);
        if (morePlayers.full() == 0)
            break;
        if (call.checkpoint(32, kNextPlayer)) return;
    }
    {
        const uint32_t playersKeySize = as<ResetObj>(resetObj4Saved - 0xb14)->playersKeySize;
        const uint32_t writtenAfterPlayers = bytesWritten + playersKeySize;
        const uint32_t resetObj3 = buffer + writtenAfterPlayers;
        // type: resetObj3 ResetObj 0x10a4
        as<ResetObj>(resetObj3 - 0x10a4)->colorsKeyType = 0x7d0u;
        const uint32_t colorsAt = resetObj3 + 8;
        as<ResetObj>(resetObj3 - 0x10a4)->colorsKeySize = 0x14u;
        call.leave(v0, playersKeySize);
        call.leave(v1, 0x7d0);
        call.leave(a0, colorsAt);
        call.leave(a1, 0x14);
        keyWriteAt = resetObj3;
        writeCursor = keyWriteAt;
        byteTotal = writtenAfterPlayers;
        bytesWritten = byteTotal;
    }
    if (call.callGuest(8, kCsColorSave, kAfterSave)) return;
afterSave:
    {
        const uint32_t colorsKeySize = as<ResetObj>(writeCursor - 0x10a4)->colorsKeySize;
        const uint32_t game2 = sdata->game;
        const uint32_t writtenAfterColors = bytesWritten + colorsKeySize;
        const uint32_t resetObj6 = buffer + writtenAfterColors;
        // type: resetObj6 ResetObj 0x10b8
        const uint32_t gameHigh2 = game2 + 0x1b0000u;
        gravity = fieldAt<&TheGame::gravity>(gameHigh2 + 0x3d7c);
        const uint32_t writtenAfter2001 = writtenAfterColors + 0x18;
        const uint32_t resetObj2 = buffer + writtenAfter2001;
        // type: resetObj2 ResetObj 0x10d0
        const uint32_t highwayDirector = game2 + 0x154e30u;
        // type: highwayDirector HighwayDirector
        as<ResetObj>(resetObj2 - 0x10d0)->gravity = gravity;
        const uint32_t writtenAfterGravity = writtenAfter2001 + 0xc;
        const uint32_t resetObj5 = buffer + writtenAfterGravity;
        // type: resetObj5 ResetObj 0x10dc
        defaultGroundHeight = fieldAt<&TheGame::defaultGroundHeight>(gameHigh2 + 0x3d78);
        const uint32_t writtenAfterGround = writtenAfterGravity + 0xc;
        const uint32_t resetObj = buffer + writtenAfterGround;
        // type: resetObj ResetObj 0x10e8
        as<ResetObj>(resetObj5 - 0x10dc)->groundHeight = defaultGroundHeight;
        as<ResetObj>(resetObj6 - 0x10b8)->key2001Size = 0x18u;
        density = as<HighwayDirector>(highwayDirector)->density;
        as<ResetObj>(resetObj6 - 0x10b8)->key2001Type = 0x7d1u;
        const uint32_t highwayDirector2 = game2 + 0x155060u;
        // type: highwayDirector2 HighwayDirector
        as<ResetObj>(resetObj - 0x10e8)->trafficDensity0 = density;
        as<ResetObj>(resetObj2 - 0x10d0)->gravityKeyType = 0x7d2u;
        as<ResetObj>(resetObj2 - 0x10d0)->gravityKeySize = 0xcu;
        const uint32_t totalWritten = writtenAfterGround + 0x10;
        density2 = as<HighwayDirector>(highwayDirector2)->density;
        f[0] = density2;
        as<ResetObj>(resetObj5 - 0x10dc)->groundKeyType = 0x7d3u;
        as<ResetObj>(resetObj5 - 0x10dc)->groundKeySize = 0xcu;
        as<ResetObj>(resetObj - 0x10e8)->trafficDensity1 = density2;
        as<ResetObj>(resetObj - 0x10e8)->trafficKeyType = 0x7d4u;
        as<ResetObj>(resetObj - 0x10e8)->trafficKeySize = 0x10u;
        call.leave(v0, totalWritten);
        call.leave(v1, 0x7d3);
        call.leave(a0, 0x10);
        call.leave(a1, resetObj);
        call.leave(a2, highwayDirector2);
        call.leave(a3, resetObj2);
        call.leave(t0, resetObj5);
        call.leave(t1, 0x7d4);
        call.leave(t2, 0xc);
        call.leave(t3, resetObj6);
        byteTotal = writtenAfterGround;
        bytesWritten = byteTotal;
    }
    return finish();
}
TMB_RESUMES(0x15bdc8, 0x15bdfcu, 0x15be28u, 0x15be64u, 0x15be6cu, 0x15be80u, 0x15be84u, 0x15beb8u);
TMB_WAITS(0x15bdc8);

// int reset::readKey(char *key): applies the game's keys by type (+0): 10 (players 0 and 1: the vehicle's position
// (+0x1d0..) and matrix (vehicle + 0xd0) from the key; returns 0x590), 2000 (CsColor::load(key + 8); 0x14), 2001
// (nothing; 0x18), 2002 (TheGame::SetGravity(game, +8)), 2003 (TheGame::SetDefaultGroundHeight(game, +8)), 2004
// (HighwayDirector::setTrafficDensity on game + 0x154e30 with +8 and on game + 0x155060 with +0xc) - these three return
// -1; any other type goes to resetcom::readKey(key). Returns the key's size.
TMB_ROUTINE(0x15bf88, "readKey__5resetPc", calls, none)
{
    uint32_t playerPosition;
    uint32_t playerPosition2;
    uint32_t playerPosition3;
    uint32_t playersKeyType;
    uint32_t morePlayers;
    uint32_t vehicle;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetGravity = 0x133e68, kSetDefaultGroundHeight = 0x15ca08, kSetTrafficDensity = 0x18d768, kCsColorLoad = 0x1c0120, kMathfCopyMatrixNotAligned = 0x1dafa8, kResetcomReadKey = 0x1ec9e0, kAfterMathfCopyMatrixNotAligned = 0x15c04c, kAfterLoad = 0x15c070, kAfterSetGravity = 0x15c088, kAfterSetDefaultGroundHeight = 0x15c09c, kAfterSetTrafficDensity1 = 0x15c0b8, kAfterSetTrafficDensity2 = 0x15c0d0, kAfterReadKey = 0x15c0e0, kNextPlayer = 0x15c010, kAbove2001 = 0x15bfd8, kPlayers = 0x15c000, kColors = 0x15c068, kGravitySize = 0x15c078, kGravity = 0x15c080, kGroundHeight = 0x15c090, kTraffic = 0x15c0a4, kCommon = 0x15c0d8, kReturnSize = 0x15c0e4, kFinish = 0x15c0e8
    };
    const RegVar below2002{call, v0}; // v0, role 2
    const RegVar below2003{call, v0}; // v0, role 5
    const RegVar keyType{call, v1}; // v1, role 1
    const RegVar positionAt{call, s0}; // s0, role 2,3
    const RegVar keyAt{call, s1}; // s1, role 1
    const RegVar matrixAt{call, s1}; // s1, role 2
    const RegVar gamePage{call, s3}; // s3, role 1
    const RegVar playerNumber{call, s2}; // s2
    uint32_t playerIndex = playerNumber; // what s2 holds (a resume re-enters here)
    uint32_t gameHighOffset = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &keyValue = f[12]; // f12
    const auto finish = [&] { call.close64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAbove2001:
        goto above2001;
    case kPlayers:
        goto players;
    case kNextPlayer:
        goto nextPlayer;
    case kAfterMathfCopyMatrixNotAligned:
        goto afterMathfCopyMatrixNotAligned;
    case kColors:
        goto colors;
    case kAfterLoad:
        goto afterLoad;
    case kGravitySize:
        goto gravitySize;
    case kGravity:
        goto gravity;
    case kAfterSetGravity:
        goto afterSetGravity;
    case kGroundHeight:
        goto groundHeight;
    case kAfterSetDefaultGroundHeight:
        goto afterSetDefaultGroundHeight;
    case kTraffic:
        goto traffic;
    case kAfterSetTrafficDensity1:
        goto afterSetTrafficDensity1;
    case kAfterSetTrafficDensity2:
        goto afterSetTrafficDensity2;
    case kCommon:
        goto common;
    case kAfterReadKey:
        goto afterReadKey;
    case kReturnSize:
        goto returnSize;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {s0, 0}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}});
    {
        const uint64_t resetObj = call.reg64(a1);
        playersKeyType = as<ResetObj>(static_cast<uint32_t>(resetObj) - 0xb14)->playersKeyType;
        call.leave(v0, 0x7d1);
        keyType = playersKeyType;
        call.leave(s0, 0xffffffffu);
        keyAt.setFull(resetObj);
    }
    if (wide(playersKeyType) == 0x7d1ull)
        goto gravitySize;
    below2002 = keyType.full() < 0x7d2ull;
    {
        const bool c = below2002.full() == 0;
        call.leave(v0, 0xa);
        if (!c)
        {
            {
                const bool c = keyType.full() == 0xaull;
                call.leave(v0, 0x7d0);
                if (c)
                    goto players;
            }
            if (keyType.full() == call.reg64(v0))
            {
                call.leave(a0, keyAt + 8);
                goto colors;
            }
             goto common;
        }
    }
above2001:
    {
        const bool c = keyType.full() == 0x7d3ull;
        below2003 = keyType.full() < 0x7d3ull;
        if (c)
            goto groundHeight;
    }
    if (below2003.full() != 0)
    {
        keyValue = as<ResetObj>(keyAt - 0x10d0)->gravity;
        goto gravity;
    }
    {
        const bool c = keyType.full() == 0x7d4ull;
        call.leave(v0, sdata->game);
        if (c)
            goto traffic;
    }
     goto common;
players:
    positionAt.setFull(keyAt.full());
    // type: s0 ResetObj 0xb14
    playerNumber = 0;
    playerIndex = playerNumber;
    gamePage = 0x1b0000;
    gameHighOffset = gamePage;
    matrixAt = keyAt + 0x50;
    while (true)
    {
nextPlayer:
        {
            const uint32_t game = sdata->game;
            const uint32_t playerOffset = playerIndex << 2;
            const uint32_t gameHigh = game + gameHighOffset;
            const uint32_t playerEntryAt = gameHigh + playerOffset;
            // type: playerEntryAt TheGame 0x1b0000
            vehicle = element<&TheGame::playerVehicles>(playerEntryAt + 0x28b0);
            // type: vehicle Vehicle
            const uint32_t orientationRightAt = vehicle + offsetof(Vehicle, orientationRight);
            call.leave(v0, vehicle);
            call.leave(v1, playerOffset);
            call.leave(a0, orientationRightAt);
        }
        if (wide(vehicle) != 0)
        {
            playerPosition = element<&ResetObj::playerPosition>(positionAt + 0x10);
            call.move(a1, s1);
            as<Vehicle>(vehicle)->positionWord = playerPosition;
            playerPosition2 = element<&ResetObj::playerPosition>(positionAt + 0x14);
            f[1] = playerPosition2;
            as<Vehicle>(vehicle)->positionWord4 = playerPosition2;
            playerPosition3 = element<&ResetObj::playerPosition>(positionAt + 0x18);
            f[0] = playerPosition3;
            as<Vehicle>(vehicle)->positionWord8 = playerPosition3;
            if (call.callGuest(8, kMathfCopyMatrixNotAligned, kAfterMathfCopyMatrixNotAligned)) return;
        }
    afterMathfCopyMatrixNotAligned:
        {
            const uint32_t nextIndex = playerIndex + 1;
            const uint32_t nextMatrixAt = matrixAt + 0x40;
            morePlayers = static_cast<int64_t>(wide(nextIndex)) < 2;
            const uint32_t nextPositionAt = positionAt + 0x10;
            call.leave(v0, morePlayers);
            positionAt = nextPositionAt;
            call.leave(s1, nextMatrixAt);
            playerNumber = nextIndex;
            playerIndex = playerNumber;
        }
        if (wide(morePlayers) == 0)
            break;
        if (call.checkpoint(32, kNextPlayer)) return;
    }
    call.leave(s0, 0x590);
    goto returnSize;
colors:
    call.leave(s0, 0x14);
    if (call.callGuest(8, kCsColorLoad, kAfterLoad)) return;
afterLoad:
    call.move(v0, s0);
    goto finish;
gravitySize:
    call.leave(s0, 0x18);
    goto returnSize;
gravity:
    if (call.callGuest(8, kSetGravity, kAfterSetGravity, {argIn(a0, sdata->game)})) return;
afterSetGravity:
    call.move(v0, s0);
    goto finish;
groundHeight:
    keyValue = as<ResetObj>(call.reg(s1) - 0x10dc)->groundHeight;
    if (call.callGuest(8, kSetDefaultGroundHeight, kAfterSetDefaultGroundHeight, {argIn(a0, sdata->game)})) return;
afterSetDefaultGroundHeight:
    call.move(v0, s0);
    goto finish;
traffic:
    {
        keyValue = as<ResetObj>(call.reg(s1) - 0x10e8)->trafficDensity0;
        const uint32_t directorA = call.reg(v0) + 0x154e30u;
        if (call.callGuest(8, kSetTrafficDensity, kAfterSetTrafficDensity1, {argIn(a0, directorA)})) return;
    }
afterSetTrafficDensity1:
    {
        const uint32_t game2 = sdata->game;
        keyValue = as<ResetObj>(call.reg(s1) - 0x10e8)->trafficDensity1;
        const uint32_t directorB = game2 + 0x155060u;
        call.leave(v0, game2);
        if (call.callGuest(8, kSetTrafficDensity, kAfterSetTrafficDensity2, {argIn(a0, directorB)})) return;
    }
afterSetTrafficDensity2:
    call.move(v0, s0);
    goto finish;
common:
    if (call.callGuest(8, kResetcomReadKey, kAfterReadKey, {argIn64(a1, call.reg64(s1))})) return;
afterReadKey:
    call.move(s0, v0);
returnSize:
    call.move(v0, s0);
finish:
    return finish();
}
TMB_RESUMES(0x15bf88, 0x15bfd8u, 0x15c000u, 0x15c010u, 0x15c04cu, 0x15c068u, 0x15c070u, 0x15c078u, 0x15c080u, 0x15c088u, 0x15c090u, 0x15c09cu, 0x15c0a4u, 0x15c0b8u, 0x15c0d0u, 0x15c0d8u, 0x15c0e0u, 0x15c0e4u, 0x15c0e8u);
TMB_WAITS(0x15bf88);

// int reset::oldStyleRead(char *buf): reads the fixed-layout reset files of versions 1.0 to 1.4 (buf + 4; f20 holds it,
// saved at sp + 0xe0): per version, from that version's offsets: the players' vehicle positions and matrices
// (mathfCopyMatrixNotAligned), viewSetBgColor, fogSetFogParms, viewSetAmbient, TheGame::SetGravity,
// TheGame::SetDefaultGroundHeight, the three plightSetParaLight (and plightUpdateParaLights from 1.1), the two
// HighwayDirector::setTrafficDensity (1.0), viewSetTOD, and from 1.1 the hoser info copied over hoserGetHoserInfo() (32
// bytes a step), and in 1.4 the colors (CsColor::load). Returns 1, or 0 for any other version.
TMB_ROUTINE(0x15c108, "oldStyleRead__5resetPc", calls, none)
{
    uint32_t positionWord;
    uint32_t positionWord4;
    uint32_t positionWord8;
    uint32_t c1_1;
    uint32_t positionWord2;
    uint32_t positionWord42;
    uint32_t positionWord82;
    uint32_t c1_2;
    uint32_t positionWord3;
    uint32_t positionWord43;
    uint32_t positionWord83;
    uint32_t c1_3;
    uint32_t positionWord5;
    uint32_t positionWord44;
    uint32_t positionWord84;
    uint32_t c1_4;
    uint32_t positionWord6;
    uint32_t positionWord45;
    uint32_t positionWord85;
    uint64_t bufWide;
    uint32_t hoserEndV11;
    uint32_t hoserEndV12;
    uint32_t hoserEndV13;
    uint32_t hoserEndV14;
    uint32_t morePlayersV12;
    uint32_t morePlayersV13;
    uint32_t morePlayersV14;
    uint32_t morePlayersV10;
    uint32_t morePlayersV11;
    uint32_t nextHoserSourceV11;
    uint32_t nextHoserSourceV12;
    uint32_t nextHoserSourceV13;
    uint32_t nextHoserSourceV14;
    uint32_t vehicle;
    uint32_t vehicle2;
    uint32_t vehicle3;
    uint32_t vehicle4;
    uint32_t vehicle5;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kSetGravity = 0x133e68, kSetDefaultGroundHeight = 0x15ca08, kSetTrafficDensity = 0x18d768, kCsColorLoad = 0x1c0120, kFogSetFogParms = 0x1c3bf0, kHoserGetHoserInfo = 0x1d6198, kMathfCopyMatrixNotAligned = 0x1dafa8, kPlightUpdateParaLights = 0x1ebc00, kPlightSetParaLight = 0x1ebec0, kViewSetTOD = 0x1fd168, kViewSetBgColor = 0x1fd950, kViewSetAmbient = 0x1fdef8, kAfterMathfCopyMatrixNotAligned1 = 0x15c1c4, kAfterViewSetBgColor1 = 0x15c204, kAfterFogSetFogParms1 = 0x15c224, kAfterViewSetAmbient1 = 0x15c234, kAfterSetGravity1 = 0x15c240, kAfterSetDefaultGroundHeight1 = 0x15c24c, kAfterPlightSetParaLight1 = 0x15c280, kAfterSetTrafficDensity1 = 0x15c2a4, kAfterSetTrafficDensity2 = 0x15c2bc, kAfterViewSetTOD1 = 0x15c2d0, kAfterMathfCopyMatrixNotAligned2 = 0x15c36c, kAfterViewSetBgColor2 = 0x15c3ac, kAfterFogSetFogParms2 = 0x15c3cc, kAfterViewSetAmbient2 = 0x15c3dc, kAfterSetGravity2 = 0x15c3e8, kAfterSetDefaultGroundHeight2 = 0x15c3f4, kAfterPlightSetParaLight2 = 0x15c428, kAfterPlightUpdateParaLights1 = 0x15c43c, kAfterViewSetTOD2 = 0x15c450, kAfterHoserGetHoserInfo1 = 0x15c458, kAfterMathfCopyMatrixNotAligned3 = 0x15c524, kAfterViewSetBgColor3 = 0x15c564, kAfterFogSetFogParms3 = 0x15c584, kAfterViewSetAmbient3 = 0x15c594, kAfterSetGravity3 = 0x15c5a0, kAfterSetDefaultGroundHeight3 = 0x15c5ac, kAfterPlightSetParaLight3 = 0x15c5e0, kAfterPlightUpdateParaLights2 = 0x15c5f4, kAfterViewSetTOD3 = 0x15c608, kAfterHoserGetHoserInfo2 = 0x15c610, kAfterMathfCopyMatrixNotAligned4 = 0x15c6dc, kAfterViewSetBgColor4 = 0x15c718, kAfterFogSetFogParms4 = 0x15c738, kAfterViewSetAmbient4 = 0x15c748, kAfterSetGravity4 = 0x15c754, kAfterSetDefaultGroundHeight4 = 0x15c760, kAfterPlightSetParaLight4 = 0x15c798, kAfterPlightUpdateParaLights3 = 0x15c7ac, kAfterViewSetTOD4 = 0x15c7c0, kAfterHoserGetHoserInfo3 = 0x15c7c8, kAfterMathfCopyMatrixNotAligned5 = 0x15c89c, kAfterViewSetBgColor5 = 0x15c8d8, kAfterFogSetFogParms5 = 0x15c8f8, kAfterViewSetAmbient5 = 0x15c908, kAfterSetGravity5 = 0x15c914, kAfterSetDefaultGroundHeight5 = 0x15c920, kAfterPlightSetParaLight5 = 0x15c958, kAfterPlightUpdateParaLights4 = 0x15c96c, kAfterViewSetTOD5 = 0x15c980, kAfterHoserGetHoserInfo4 = 0x15c988, kAfterLoad = 0x15c9c8, kV10Player = 0x15c188, kV10Light = 0x15c250, kV11Player = 0x15c330, kV11Light = 0x15c3f8, kV11Hoser = 0x15c45c, kV12Player = 0x15c4e8, kV12Light = 0x15c5b0, kV12Hoser = 0x15c614, kV13Player = 0x15c6a0, kV13Light = 0x15c768, kV13Hoser = 0x15c7cc, kV14Player = 0x15c860, kV14Light = 0x15c928, kV14Hoser = 0x15c98c, kNotV10 = 0x15c2d8, kNotV11 = 0x15c498, kNotV12 = 0x15c650, kNotV13 = 0x15c808, kUnknownVersion = 0x15c9d0, kFinish = 0x15c9d4
    };
    const RegVar moreLights{call, v0}; // v0, role 11,27,42,57,73
    const RegVar hoserDest{call, v0}; // v0, role 30,45,60,76
    const RegVar hoserSource{call, v1}; // v1, role 23,36,49,62
    const RegVar resetBuffer{call, s0}; // s0, role 1
    const RegVar positionCursor{call, s1}; // s1, role 1,2,5,6,9,10,13,14,17,18
    const RegVar redAt{call, s1}; // s1, role 3,4,7,8,11,12,15,16,19,20
    const RegVar matrixCursor{call, s2}; // s2, role 1,2,5,6,9,10,13,14,17,18
    const RegVar lightIndex{call, s2}; // s2, role 3,4,7,8,11,12,15,16,19,20
    const RegVar playerIndex{call, s3}; // s3, role 1,2,5,6,9,10,13,14,17,18
    const RegVar greenAt{call, s3}; // s3, role 3,4,7,8,11,12,15,16,19,20
    const RegVar blueAt{call, s4}; // s4, role 2,3,5,6,8,9,11,12,14,15
    const RegVar gamePage{call, s5}; // s5, role 1,4
    const RegVar headingAt{call, s5}; // s5, role 2,3,5,6,8,9,10,11,12,13
    const RegVar pitchAt{call, s6}; // s6, role 1,2,3,4,6,7,9,10,12,13
    const RegVar gameBlock{call, s6}; // s6, role 5,8,11
    uint32_t bufWideSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &version = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kV10Player:
        goto v10Player;
    case kAfterMathfCopyMatrixNotAligned1:
        goto afterMathfCopyMatrixNotAligned1;
    case kAfterViewSetBgColor1:
        goto afterViewSetBgColor1;
    case kAfterFogSetFogParms1:
        goto afterFogSetFogParms1;
    case kAfterViewSetAmbient1:
        goto afterViewSetAmbient1;
    case kAfterSetGravity1:
        goto afterSetGravity1;
    case kAfterSetDefaultGroundHeight1:
        goto afterSetDefaultGroundHeight1;
    case kV10Light:
        goto v10Light;
    case kAfterPlightSetParaLight1:
        goto afterPlightSetParaLight1;
    case kAfterSetTrafficDensity1:
        goto afterSetTrafficDensity1;
    case kAfterSetTrafficDensity2:
        goto afterSetTrafficDensity2;
    case kAfterViewSetTOD1:
        goto afterViewSetTOD1;
    case kNotV10:
        goto notV10;
    case kV11Player:
        goto v11Player;
    case kAfterMathfCopyMatrixNotAligned2:
        goto afterMathfCopyMatrixNotAligned2;
    case kAfterViewSetBgColor2:
        goto afterViewSetBgColor2;
    case kAfterFogSetFogParms2:
        goto afterFogSetFogParms2;
    case kAfterViewSetAmbient2:
        goto afterViewSetAmbient2;
    case kAfterSetGravity2:
        goto afterSetGravity2;
    case kAfterSetDefaultGroundHeight2:
        goto afterSetDefaultGroundHeight2;
    case kV11Light:
        goto v11Light;
    case kAfterPlightSetParaLight2:
        goto afterPlightSetParaLight2;
    case kAfterPlightUpdateParaLights1:
        goto afterPlightUpdateParaLights1;
    case kAfterViewSetTOD2:
        goto afterViewSetTOD2;
    case kAfterHoserGetHoserInfo1:
        goto afterHoserGetHoserInfo1;
    case kV11Hoser:
        goto v11Hoser;
    case kNotV11:
        goto notV11;
    case kV12Player:
        goto v12Player;
    case kAfterMathfCopyMatrixNotAligned3:
        goto afterMathfCopyMatrixNotAligned3;
    case kAfterViewSetBgColor3:
        goto afterViewSetBgColor3;
    case kAfterFogSetFogParms3:
        goto afterFogSetFogParms3;
    case kAfterViewSetAmbient3:
        goto afterViewSetAmbient3;
    case kAfterSetGravity3:
        goto afterSetGravity3;
    case kAfterSetDefaultGroundHeight3:
        goto afterSetDefaultGroundHeight3;
    case kV12Light:
        goto v12Light;
    case kAfterPlightSetParaLight3:
        goto afterPlightSetParaLight3;
    case kAfterPlightUpdateParaLights2:
        goto afterPlightUpdateParaLights2;
    case kAfterViewSetTOD3:
        goto afterViewSetTOD3;
    case kAfterHoserGetHoserInfo2:
        goto afterHoserGetHoserInfo2;
    case kV12Hoser:
        goto v12Hoser;
    case kNotV12:
        goto notV12;
    case kV13Player:
        goto v13Player;
    case kAfterMathfCopyMatrixNotAligned4:
        goto afterMathfCopyMatrixNotAligned4;
    case kAfterViewSetBgColor4:
        goto afterViewSetBgColor4;
    case kAfterFogSetFogParms4:
        goto afterFogSetFogParms4;
    case kAfterViewSetAmbient4:
        goto afterViewSetAmbient4;
    case kAfterSetGravity4:
        goto afterSetGravity4;
    case kAfterSetDefaultGroundHeight4:
        goto afterSetDefaultGroundHeight4;
    case kV13Light:
        goto v13Light;
    case kAfterPlightSetParaLight4:
        goto afterPlightSetParaLight4;
    case kAfterPlightUpdateParaLights3:
        goto afterPlightUpdateParaLights3;
    case kAfterViewSetTOD4:
        goto afterViewSetTOD4;
    case kAfterHoserGetHoserInfo3:
        goto afterHoserGetHoserInfo3;
    case kV13Hoser:
        goto v13Hoser;
    case kNotV13:
        goto notV13;
    case kV14Player:
        goto v14Player;
    case kAfterMathfCopyMatrixNotAligned5:
        goto afterMathfCopyMatrixNotAligned5;
    case kAfterViewSetBgColor5:
        goto afterViewSetBgColor5;
    case kAfterFogSetFogParms5:
        goto afterFogSetFogParms5;
    case kAfterViewSetAmbient5:
        goto afterViewSetAmbient5;
    case kAfterSetGravity5:
        goto afterSetGravity5;
    case kAfterSetDefaultGroundHeight5:
        goto afterSetDefaultGroundHeight5;
    case kV14Light:
        goto v14Light;
    case kAfterPlightSetParaLight5:
        goto afterPlightSetParaLight5;
    case kAfterPlightUpdateParaLights4:
        goto afterPlightUpdateParaLights4;
    case kAfterViewSetTOD5:
        goto afterViewSetTOD5;
    case kAfterHoserGetHoserInfo4:
        goto afterHoserGetHoserInfo4;
    case kV14Hoser:
        goto v14Hoser;
    case kAfterLoad:
        goto afterLoad;
    case kUnknownVersion:
        goto unknownVersion;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0xf0, {{s0, 0x40}, {ra, 0xd0}, {fp, 0xc0}, {s7, 0xb0}, {s6, 0xa0}, {s5, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}});
    {
        f[0] = 0x3f800000u;
        bufWide = call.reg64(a1);
        as<ResetOldStyleReadFrame>(call.sp())->savedF20 = f[20];
        version = call.read<uint32_t>(static_cast<uint32_t>(bufWide) + 4);
        call.leave(at, 0x3f800000);
        resetBuffer.setFull(bufWide);
        bufWideSaved = resetBuffer;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(version, 0x3f800000u));
    call.leave(v0, static_cast<uint32_t>(bufWide) + 0x110);
    if (!bozo::fcond(ctx))
        goto notV10;
    {
        const uint32_t lightColumnA = bufWideSaved + 0x114;
        const uint32_t todArgV10 = bufWideSaved + 0x15c;
        as<ResetOldStyleReadFrame>(call.sp())->lightColumnV10 = call.reg(v0);
        as<ResetOldStyleReadFrame>(call.sp())->lightColumnA = lightColumnA;
        as<ResetOldStyleReadFrame>(call.sp())->todArgV10 = todArgV10;
        const uint32_t lightColumnBV10 = bufWideSaved + 0x118;
        const uint32_t lightColumnCV10 = bufWideSaved + 0x11c;
        const uint32_t lightColumnDV10 = bufWideSaved + 0x120;
        const uint32_t matrixSourceV10 = bufWideSaved + 0x30;
        const uint64_t positionBaseV10 = resetBuffer.full();
        call.leave(a1, todArgV10);
        positionCursor.setFull(positionBaseV10);
        matrixCursor = matrixSourceV10;
        playerIndex = 0;
        call.leave(s4, lightColumnDV10);
        gamePage = 0x1b0000;
        call.leave(s7, lightColumnCV10);
        call.leave(fp, lightColumnBV10);
    }
    while (true)
    {
v10Player:
        {
            const uint32_t game = sdata->game;
            const uint32_t playerOffsetV10 = playerIndex << 2;
            const uint32_t gameHighV10 = game + gamePage;
            const uint32_t playerEntryAtV10 = gameHighV10 + playerOffsetV10;
            // type: playerEntryAtV10 TheGame 0x1b0000
            vehicle = element<&TheGame::playerVehicles>(playerEntryAtV10 + 0x28b0);
            // type: vehicle Vehicle
            const uint32_t orientationRightAt = vehicle + offsetof(Vehicle, orientationRight);
            call.leave(v0, vehicle);
            call.leave(v1, playerOffsetV10);
            call.leave(a0, orientationRightAt);
        }
        if (wide(vehicle) != 0)
        {
            positionWord = call.read<uint32_t>(positionCursor + 0x10);
            call.move(a1, s2);
            as<Vehicle>(vehicle)->positionWord = positionWord;
            positionWord4 = call.read<uint32_t>(positionCursor + 0x14);
            f[1] = positionWord4;
            as<Vehicle>(vehicle)->positionWord4 = positionWord4;
            positionWord8 = call.read<uint32_t>(positionCursor + 0x18);
            f[0] = positionWord8;
            as<Vehicle>(vehicle)->positionWord8 = positionWord8;
            if (call.callGuest(8, kMathfCopyMatrixNotAligned, kAfterMathfCopyMatrixNotAligned1)) return;
        }
    afterMathfCopyMatrixNotAligned1:
        {
            const uint32_t nextPlayerV10 = playerIndex + 1;
            const uint32_t nextMatrixV10 = matrixCursor + 0x40;
            morePlayersV10 = static_cast<int64_t>(wide(nextPlayerV10)) < 2;
            const uint32_t nextPositionV10 = positionCursor + 0x10;
            call.leave(v0, morePlayersV10);
            positionCursor = nextPositionV10;
            matrixCursor = nextMatrixV10;
            playerIndex = nextPlayerV10;
        }
        if (wide(morePlayersV10) == 0)
            break;
        if (call.checkpoint(32, kV10Player)) return;
    }
    call.leave(a0, call.read<uint32_t>(bufWideSaved + 0xd0));
    pitchAt.setFull(call.reg64(s4));
    call.leave(a1, call.read<uint32_t>(bufWideSaved + 0xd4));
    headingAt.setFull(call.reg64(s7));
    call.leave(a2, call.read<uint32_t>(bufWideSaved + 0xd8));
    blueAt.setFull(call.reg64(fp));
    call.leave(a3, call.read<uint32_t>(bufWideSaved + 0xdc));
    lightIndex = 0;
    greenAt = as<ResetOldStyleReadFrame>(call.sp())->lightColumnA;
    redAt = as<ResetOldStyleReadFrame>(call.sp())->lightColumnV10;
    if (call.callGuest(8, kViewSetBgColor, kAfterViewSetBgColor1)) return;
afterViewSetBgColor1:
    f[13] = call.read<uint32_t>(bufWideSaved + 0xe4);
    f[12] = call.read<uint32_t>(bufWideSaved + 0xe0);
    f[14] = call.read<uint32_t>(bufWideSaved + 0xe8);
    f[15] = f[13];
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms1, {argIn(a0, call.read<uint32_t>(bufWideSaved + 0xec)), argIn(a1, call.read<uint32_t>(bufWideSaved + 0xf0)), argIn(a2, call.read<uint32_t>(bufWideSaved + 0xf4))})) return;
afterFogSetFogParms1:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x104);
    f[13] = call.read<uint32_t>(bufWideSaved + 0x108);
    f[14] = call.read<uint32_t>(bufWideSaved + 0x10c);
    if (call.callGuest(8, kViewSetAmbient, kAfterViewSetAmbient1)) return;
afterViewSetAmbient1:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0xf8);
    if (call.callGuest(8, kSetGravity, kAfterSetGravity1)) return;
afterSetGravity1:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0x100);
    if (call.callGuest(8, kSetDefaultGroundHeight, kAfterSetDefaultGroundHeight1)) return;
afterSetDefaultGroundHeight1:
    f[12] = call.read<uint32_t>(redAt);
v10Light:
    call.move(a0, s2);
    f[13] = call.read<uint32_t>(greenAt);
    lightIndex = lightIndex + 1;
    f[14] = call.read<uint32_t>(blueAt);
    greenAt = greenAt + 0x14;
    f[15] = call.read<uint32_t>(headingAt);
    blueAt = blueAt + 0x14;
    f[16] = call.read<uint32_t>(pitchAt);
    headingAt = headingAt + 0x14;
    pitchAt = pitchAt + 0x14;
    redAt = redAt + 0x14;
    if (call.callGuest(8, kPlightSetParaLight, kAfterPlightSetParaLight1)) return;
afterPlightSetParaLight1:
    moreLights = static_cast<int64_t>(lightIndex.full()) < 3;
    if (moreLights.full() != 0)
    {
        f[12] = call.read<uint32_t>(redAt);
        if (call.checkpoint(32, kV10Light)) return;
        goto v10Light;
    }
    {
        const uint32_t game2 = sdata->game;
        f[12] = call.read<uint32_t>(bufWideSaved + 0x14c);
        const uint32_t directorA = game2 + 0x154e30u;
        call.leave(v0, game2);
        if (call.callGuest(8, kSetTrafficDensity, kAfterSetTrafficDensity1, {argIn(a0, directorA)})) return;
    }
afterSetTrafficDensity1:
    {
        const uint32_t game3 = sdata->game;
        f[12] = call.read<uint32_t>(bufWideSaved + 0x150);
        const uint32_t directorB = game3 + 0x155060u;
        call.leave(v0, game3);
        if (call.callGuest(8, kSetTrafficDensity, kAfterSetTrafficDensity2, {argIn(a0, directorB)})) return;
    }
afterSetTrafficDensity2:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x158);
    f[13] = version;
    if (call.callGuest(8, kViewSetTOD, kAfterViewSetTOD1, {argIn(a1, as<ResetOldStyleReadFrame>(call.sp())->todArgV10), argIn(a0, call.read<uint32_t>(bufWideSaved + 0x154))})) return;
afterViewSetTOD1:
    call.leave(v0, 1);
    goto finish;
notV10:
    c1_1 = 0x3f8ccccdu; // 1.1f
    f[0] = c1_1;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_1));
    call.leave(a2, bufWideSaved + 0x110);
    if (!bozo::fcond(ctx))
        goto notV11;
    {
        const uint32_t lightColumnA2 = bufWideSaved + 0x114;
        const uint32_t todArgV102 = bufWideSaved + 0x15c;
        const uint32_t hoserSourceV11 = bufWideSaved + 0x430;
        const uint32_t hoserEndV112 = bufWideSaved + 0x1770;
        as<ResetOldStyleReadFrame>(call.sp())->lightColumnV10 = call.reg(a2);
        as<ResetOldStyleReadFrame>(call.sp())->lightColumnA = lightColumnA2;
        as<ResetOldStyleReadFrame>(call.sp())->todArgV10 = todArgV102;
        const uint32_t lightColumnBV11 = bufWideSaved + 0x118;
        as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV11 = hoserSourceV11;
        const uint32_t lightColumnCV11 = bufWideSaved + 0x11c;
        as<ResetOldStyleReadFrame>(call.sp())->hoserEndV11 = hoserEndV112;
        const uint32_t lightColumnDV11 = bufWideSaved + 0x120;
        const uint32_t matrixSourceV11 = bufWideSaved + 0x30;
        const uint64_t positionBaseV11 = resetBuffer.full();
        call.leave(a1, hoserEndV112);
        call.leave(a3, lightColumnA2);
        positionCursor.setFull(positionBaseV11);
        matrixCursor = matrixSourceV11;
        playerIndex = 0;
        call.leave(s4, lightColumnDV11);
        gamePage = 0x1b0000;
        call.leave(s7, lightColumnCV11);
        call.leave(fp, lightColumnBV11);
    }
    while (true)
    {
v11Player:
        {
            const uint32_t game4 = sdata->game;
            const uint32_t playerOffsetV11 = playerIndex << 2;
            const uint32_t gameHighV11 = game4 + gamePage;
            const uint32_t playerEntryAtV11 = gameHighV11 + playerOffsetV11;
            // type: playerEntryAtV11 TheGame 0x1b0000
            vehicle2 = element<&TheGame::playerVehicles>(playerEntryAtV11 + 0x28b0);
            // type: vehicle2 Vehicle
            const uint32_t orientationRightAt2 = vehicle2 + offsetof(Vehicle, orientationRight);
            call.leave(v0, vehicle2);
            call.leave(v1, playerOffsetV11);
            call.leave(a0, orientationRightAt2);
        }
        if (wide(vehicle2) != 0)
        {
            positionWord2 = call.read<uint32_t>(positionCursor + 0x10);
            call.move(a1, s2);
            as<Vehicle>(vehicle2)->positionWord = positionWord2;
            positionWord42 = call.read<uint32_t>(positionCursor + 0x14);
            f[1] = positionWord42;
            as<Vehicle>(vehicle2)->positionWord4 = positionWord42;
            positionWord82 = call.read<uint32_t>(positionCursor + 0x18);
            f[0] = positionWord82;
            as<Vehicle>(vehicle2)->positionWord8 = positionWord82;
            if (call.callGuest(8, kMathfCopyMatrixNotAligned, kAfterMathfCopyMatrixNotAligned2)) return;
        }
    afterMathfCopyMatrixNotAligned2:
        {
            const uint32_t nextPlayerV11 = playerIndex + 1;
            const uint32_t nextMatrixV11 = matrixCursor + 0x40;
            morePlayersV11 = static_cast<int64_t>(wide(nextPlayerV11)) < 2;
            const uint32_t nextPositionV11 = positionCursor + 0x10;
            call.leave(v0, morePlayersV11);
            positionCursor = nextPositionV11;
            matrixCursor = nextMatrixV11;
            playerIndex = nextPlayerV11;
        }
        if (wide(morePlayersV11) == 0)
            break;
        if (call.checkpoint(32, kV11Player)) return;
    }
    call.leave(a0, call.read<uint32_t>(bufWideSaved + 0xd0));
    pitchAt.setFull(call.reg64(s4));
    call.leave(a1, call.read<uint32_t>(bufWideSaved + 0xd4));
    headingAt.setFull(call.reg64(s7));
    call.leave(a2, call.read<uint32_t>(bufWideSaved + 0xd8));
    blueAt.setFull(call.reg64(fp));
    call.leave(a3, call.read<uint32_t>(bufWideSaved + 0xdc));
    lightIndex = 0;
    greenAt = as<ResetOldStyleReadFrame>(call.sp())->lightColumnA;
    redAt = as<ResetOldStyleReadFrame>(call.sp())->lightColumnV10;
    if (call.callGuest(8, kViewSetBgColor, kAfterViewSetBgColor2)) return;
afterViewSetBgColor2:
    f[13] = call.read<uint32_t>(bufWideSaved + 0xe4);
    f[12] = call.read<uint32_t>(bufWideSaved + 0xe0);
    f[14] = call.read<uint32_t>(bufWideSaved + 0xe8);
    f[15] = f[13];
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms2, {argIn(a0, call.read<uint32_t>(bufWideSaved + 0xec)), argIn(a1, call.read<uint32_t>(bufWideSaved + 0xf0)), argIn(a2, call.read<uint32_t>(bufWideSaved + 0xf4))})) return;
afterFogSetFogParms2:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x104);
    f[13] = call.read<uint32_t>(bufWideSaved + 0x108);
    f[14] = call.read<uint32_t>(bufWideSaved + 0x10c);
    if (call.callGuest(8, kViewSetAmbient, kAfterViewSetAmbient2)) return;
afterViewSetAmbient2:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0xf8);
    if (call.callGuest(8, kSetGravity, kAfterSetGravity2)) return;
afterSetGravity2:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0x100);
    if (call.callGuest(8, kSetDefaultGroundHeight, kAfterSetDefaultGroundHeight2)) return;
afterSetDefaultGroundHeight2:
    f[12] = call.read<uint32_t>(redAt);
v11Light:
    call.move(a0, s2);
    f[13] = call.read<uint32_t>(greenAt);
    lightIndex = lightIndex + 1;
    f[14] = call.read<uint32_t>(blueAt);
    greenAt = greenAt + 0x14;
    f[15] = call.read<uint32_t>(headingAt);
    blueAt = blueAt + 0x14;
    f[16] = call.read<uint32_t>(pitchAt);
    headingAt = headingAt + 0x14;
    pitchAt = pitchAt + 0x14;
    redAt = redAt + 0x14;
    if (call.callGuest(8, kPlightSetParaLight, kAfterPlightSetParaLight2)) return;
afterPlightSetParaLight2:
    moreLights = static_cast<int64_t>(lightIndex.full()) < 3;
    if (moreLights.full() != 0)
    {
        f[12] = call.read<uint32_t>(redAt);
        if (call.checkpoint(32, kV11Light)) return;
        goto v11Light;
    }
     if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights1)) return;
afterPlightUpdateParaLights1:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x158);
    f[13] = version;
    if (call.callGuest(8, kViewSetTOD, kAfterViewSetTOD2, {argIn(a1, as<ResetOldStyleReadFrame>(call.sp())->todArgV10), argIn(a0, call.read<uint32_t>(bufWideSaved + 0x154))})) return;
afterViewSetTOD2:
     if (call.callGuest(8, kHoserGetHoserInfo, kAfterHoserGetHoserInfo1)) return;
afterHoserGetHoserInfo1:
    hoserSource = as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV11;
    while (true)
    {
v11Hoser:
        {
            const uint64_t hoserWord0V11 = call.read<uint64_t>(hoserSource); // block copy
            const uint64_t hoserWord8V11 = call.read<uint64_t>(hoserSource + 8); // block copy
            const uint64_t hoserWord16V11 = call.read<uint64_t>(hoserSource + 0x10); // block copy
            const uint64_t hoserWord24V11 = call.read<uint64_t>(hoserSource + 0x18); // block copy
            call.write<uint64_t>(hoserDest, hoserWord0V11); // block copy
            call.write<uint64_t>(hoserDest + 8, hoserWord8V11); // block copy
            call.write<uint64_t>(hoserDest + 0x10, hoserWord16V11); // block copy
            call.write<uint64_t>(hoserDest + 0x18, hoserWord24V11); // block copy
            hoserEndV11 = as<ResetOldStyleReadFrame>(call.sp())->hoserEndV11;
            nextHoserSourceV11 = hoserSource + 0x20;
            const uint32_t nextHoserDestV11 = hoserDest + 0x20;
            call.leave(v0, nextHoserDestV11);
            call.leave(v1, nextHoserSourceV11);
            call.leave64(a0, hoserWord16V11);
            call.leave64(a1, hoserWord24V11);
            call.leave(a2, hoserEndV11);
            call.leave64(a3, hoserWord8V11);
        }
        if (wide(nextHoserSourceV11) == wide(hoserEndV11))
            break;
        if (call.checkpoint(32, kV11Hoser)) return;
    }
    call.leave(v0, 1);
    goto finish;
notV11:
    c1_2 = 0x3f99999au; // 1.2f
    f[0] = c1_2;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_2));
    call.leave(a3, bufWideSaved + 0x114);
    if (!bozo::fcond(ctx))
        goto notV12;
    {
        const uint32_t todArgV12 = bufWideSaved + 0x160;
        const uint32_t hoserSourceV12 = bufWideSaved + 0x5b0;
        const uint32_t hoserEndV122 = bufWideSaved + 0x18f0;
        as<ResetOldStyleReadFrame>(call.sp())->lightColumnA = call.reg(a3);
        as<ResetOldStyleReadFrame>(call.sp())->todArgV12 = todArgV12;
        const uint32_t lightColumnBV12 = bufWideSaved + 0x118;
        as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV12 = hoserSourceV12;
        const uint32_t lightColumnCV12 = bufWideSaved + 0x11c;
        as<ResetOldStyleReadFrame>(call.sp())->hoserEndV12 = hoserEndV122;
        const uint32_t lightColumnDV12 = bufWideSaved + 0x120;
        const uint32_t lightColumnEV12 = bufWideSaved + 0x124;
        const uint32_t matrixSourceV12 = bufWideSaved + 0x30;
        const uint64_t positionBaseV12 = resetBuffer.full();
        call.leave(a1, hoserEndV122);
        positionCursor.setFull(positionBaseV12);
        matrixCursor = matrixSourceV12;
        playerIndex = 0;
        call.leave(s4, lightColumnDV12);
        call.leave(s5, lightColumnEV12);
        gameBlock = 0x1b0000;
        call.leave(s7, lightColumnCV12);
        call.leave(fp, lightColumnBV12);
    }
    while (true)
    {
v12Player:
        {
            const uint32_t game5 = sdata->game;
            const uint32_t playerOffsetV12 = playerIndex << 2;
            const uint32_t gameHighV12 = game5 + gameBlock;
            const uint32_t playerEntryAtV12 = gameHighV12 + playerOffsetV12;
            // type: playerEntryAtV12 TheGame 0x1b0000
            vehicle3 = element<&TheGame::playerVehicles>(playerEntryAtV12 + 0x28b0);
            // type: vehicle3 Vehicle
            const uint32_t orientationRightAt3 = vehicle3 + offsetof(Vehicle, orientationRight);
            call.leave(v0, vehicle3);
            call.leave(v1, playerOffsetV12);
            call.leave(a0, orientationRightAt3);
        }
        if (wide(vehicle3) != 0)
        {
            positionWord3 = call.read<uint32_t>(positionCursor + 0x10);
            call.move(a1, s2);
            as<Vehicle>(vehicle3)->positionWord = positionWord3;
            positionWord43 = call.read<uint32_t>(positionCursor + 0x14);
            f[1] = positionWord43;
            as<Vehicle>(vehicle3)->positionWord4 = positionWord43;
            positionWord83 = call.read<uint32_t>(positionCursor + 0x18);
            f[0] = positionWord83;
            as<Vehicle>(vehicle3)->positionWord8 = positionWord83;
            if (call.callGuest(8, kMathfCopyMatrixNotAligned, kAfterMathfCopyMatrixNotAligned3)) return;
        }
    afterMathfCopyMatrixNotAligned3:
        {
            const uint32_t nextPlayerV12 = playerIndex + 1;
            const uint32_t nextMatrixV12 = matrixCursor + 0x40;
            morePlayersV12 = static_cast<int64_t>(wide(nextPlayerV12)) < 2;
            const uint32_t nextPositionV12 = positionCursor + 0x10;
            call.leave(v0, morePlayersV12);
            positionCursor = nextPositionV12;
            matrixCursor = nextMatrixV12;
            playerIndex = nextPlayerV12;
        }
        if (wide(morePlayersV12) == 0)
            break;
        if (call.checkpoint(32, kV12Player)) return;
    }
    call.leave(a0, call.read<uint32_t>(bufWideSaved + 0xd0));
    pitchAt.setFull(call.reg64(s5));
    call.leave(a1, call.read<uint32_t>(bufWideSaved + 0xd4));
    headingAt.setFull(call.reg64(s4));
    call.leave(a2, call.read<uint32_t>(bufWideSaved + 0xd8));
    blueAt.setFull(call.reg64(s7));
    call.leave(a3, call.read<uint32_t>(bufWideSaved + 0xdc));
    greenAt.setFull(call.reg64(fp));
    redAt = as<ResetOldStyleReadFrame>(call.sp())->lightColumnA;
    lightIndex = 0;
    if (call.callGuest(8, kViewSetBgColor, kAfterViewSetBgColor3)) return;
afterViewSetBgColor3:
    f[12] = call.read<uint32_t>(bufWideSaved + 0xe0);
    f[13] = call.read<uint32_t>(bufWideSaved + 0xe4);
    f[14] = call.read<uint32_t>(bufWideSaved + 0xe8);
    f[15] = call.read<uint32_t>(bufWideSaved + 0xec);
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms3, {argIn(a0, call.read<uint32_t>(bufWideSaved + 0xf0)), argIn(a1, call.read<uint32_t>(bufWideSaved + 0xf4)), argIn(a2, call.read<uint32_t>(bufWideSaved + 0xf8))})) return;
afterFogSetFogParms3:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x108);
    f[13] = call.read<uint32_t>(bufWideSaved + 0x10c);
    f[14] = call.read<uint32_t>(bufWideSaved + 0x110);
    if (call.callGuest(8, kViewSetAmbient, kAfterViewSetAmbient3)) return;
afterViewSetAmbient3:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0xfc);
    if (call.callGuest(8, kSetGravity, kAfterSetGravity3)) return;
afterSetGravity3:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0x104);
    if (call.callGuest(8, kSetDefaultGroundHeight, kAfterSetDefaultGroundHeight3)) return;
afterSetDefaultGroundHeight3:
    f[12] = call.read<uint32_t>(redAt);
v12Light:
    call.move(a0, s2);
    f[13] = call.read<uint32_t>(greenAt);
    lightIndex = lightIndex + 1;
    f[14] = call.read<uint32_t>(blueAt);
    greenAt = greenAt + 0x14;
    f[15] = call.read<uint32_t>(headingAt);
    blueAt = blueAt + 0x14;
    f[16] = call.read<uint32_t>(pitchAt);
    headingAt = headingAt + 0x14;
    pitchAt = pitchAt + 0x14;
    redAt = redAt + 0x14;
    if (call.callGuest(8, kPlightSetParaLight, kAfterPlightSetParaLight3)) return;
afterPlightSetParaLight3:
    moreLights = static_cast<int64_t>(lightIndex.full()) < 3;
    if (moreLights.full() != 0)
    {
        f[12] = call.read<uint32_t>(redAt);
        if (call.checkpoint(32, kV12Light)) return;
        goto v12Light;
    }
     if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights2)) return;
afterPlightUpdateParaLights2:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x15c);
    f[13] = version;
    if (call.callGuest(8, kViewSetTOD, kAfterViewSetTOD3, {argIn(a1, as<ResetOldStyleReadFrame>(call.sp())->todArgV12), argIn(a0, call.read<uint32_t>(bufWideSaved + 0x158))})) return;
afterViewSetTOD3:
     if (call.callGuest(8, kHoserGetHoserInfo, kAfterHoserGetHoserInfo2)) return;
afterHoserGetHoserInfo2:
    hoserSource = as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV12;
    while (true)
    {
v12Hoser:
        {
            const uint64_t hoserWord0V12 = call.read<uint64_t>(hoserSource); // block copy
            const uint64_t hoserWord8V12 = call.read<uint64_t>(hoserSource + 8); // block copy
            const uint64_t hoserWord16V12 = call.read<uint64_t>(hoserSource + 0x10); // block copy
            const uint64_t hoserWord24V12 = call.read<uint64_t>(hoserSource + 0x18); // block copy
            call.write<uint64_t>(hoserDest, hoserWord0V12); // block copy
            call.write<uint64_t>(hoserDest + 8, hoserWord8V12); // block copy
            call.write<uint64_t>(hoserDest + 0x10, hoserWord16V12); // block copy
            call.write<uint64_t>(hoserDest + 0x18, hoserWord24V12); // block copy
            hoserEndV12 = as<ResetOldStyleReadFrame>(call.sp())->hoserEndV12;
            nextHoserSourceV12 = hoserSource + 0x20;
            const uint32_t nextHoserDestV12 = hoserDest + 0x20;
            call.leave(v0, nextHoserDestV12);
            call.leave(v1, nextHoserSourceV12);
            call.leave64(a0, hoserWord16V12);
            call.leave64(a1, hoserWord24V12);
            call.leave(a2, hoserEndV12);
            call.leave64(a3, hoserWord8V12);
        }
        if (wide(nextHoserSourceV12) == wide(hoserEndV12))
            break;
        if (call.checkpoint(32, kV12Hoser)) return;
    }
    call.leave(v0, 1);
    goto finish;
notV12:
    c1_3 = 0x3fa66666u; // 1.3f
    f[0] = c1_3;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_3));
    call.leave(a3, bufWideSaved + 0x1d4);
    if (!bozo::fcond(ctx))
        goto notV13;
    {
        const uint32_t todArgV13 = bufWideSaved + 0x220;
        const uint32_t hoserSourceV13 = bufWideSaved + 0x700;
        const uint32_t hoserEndV132 = bufWideSaved + 0x1a40;
        as<ResetOldStyleReadFrame>(call.sp())->lightColumnV13 = call.reg(a3);
        as<ResetOldStyleReadFrame>(call.sp())->todArgV13 = todArgV13;
        const uint32_t lightColumnBV13 = bufWideSaved + 0x1d8;
        as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV13 = hoserSourceV13;
        const uint32_t lightColumnCV13 = bufWideSaved + 0x1dc;
        as<ResetOldStyleReadFrame>(call.sp())->hoserEndV13 = hoserEndV132;
        const uint32_t lightColumnDV13 = bufWideSaved + 0x1e0;
        const uint32_t lightColumnEV13 = bufWideSaved + 0x1e4;
        const uint32_t matrixSourceV13 = bufWideSaved + 0x50;
        const uint64_t positionBaseV13 = resetBuffer.full();
        call.leave(a1, hoserEndV132);
        positionCursor.setFull(positionBaseV13);
        matrixCursor = matrixSourceV13;
        playerIndex = 0;
        call.leave(s4, lightColumnEV13);
        headingAt = lightColumnDV13;
        gameBlock = 0x1b0000;
        call.leave(s7, lightColumnCV13);
        call.leave(fp, lightColumnBV13);
    }
    while (true)
    {
v13Player:
        {
            const uint32_t game6 = sdata->game;
            const uint32_t playerOffsetV13 = playerIndex << 2;
            const uint32_t gameHighV13 = game6 + gameBlock;
            const uint32_t playerEntryAtV13 = gameHighV13 + playerOffsetV13;
            // type: playerEntryAtV13 TheGame 0x1b0000
            vehicle4 = element<&TheGame::playerVehicles>(playerEntryAtV13 + 0x28b0);
            // type: vehicle4 Vehicle
            const uint32_t orientationRightAt4 = vehicle4 + offsetof(Vehicle, orientationRight);
            call.leave(v0, vehicle4);
            call.leave(v1, playerOffsetV13);
            call.leave(a0, orientationRightAt4);
        }
        if (wide(vehicle4) != 0)
        {
            positionWord5 = call.read<uint32_t>(positionCursor + 0x10);
            call.move(a1, s2);
            as<Vehicle>(vehicle4)->positionWord = positionWord5;
            positionWord44 = call.read<uint32_t>(positionCursor + 0x14);
            f[1] = positionWord44;
            as<Vehicle>(vehicle4)->positionWord4 = positionWord44;
            positionWord84 = call.read<uint32_t>(positionCursor + 0x18);
            f[0] = positionWord84;
            as<Vehicle>(vehicle4)->positionWord8 = positionWord84;
            if (call.callGuest(8, kMathfCopyMatrixNotAligned, kAfterMathfCopyMatrixNotAligned4)) return;
        }
    afterMathfCopyMatrixNotAligned4:
        {
            const uint32_t nextPlayerV13 = playerIndex + 1;
            const uint32_t nextMatrixV13 = matrixCursor + 0x40;
            morePlayersV13 = static_cast<int64_t>(wide(nextPlayerV13)) < 2;
            const uint32_t nextPositionV13 = positionCursor + 0x10;
            call.leave(v0, morePlayersV13);
            positionCursor = nextPositionV13;
            matrixCursor = nextMatrixV13;
            playerIndex = nextPlayerV13;
        }
        if (wide(morePlayersV13) == 0)
            break;
        if (call.checkpoint(32, kV13Player)) return;
    }
    call.leave(a0, call.read<uint32_t>(bufWideSaved + 0x190));
    pitchAt.setFull(call.reg64(s4));
    call.leave(a1, call.read<uint32_t>(bufWideSaved + 0x194));
    blueAt.setFull(call.reg64(s7));
    call.leave(a2, call.read<uint32_t>(bufWideSaved + 0x198));
    greenAt.setFull(call.reg64(fp));
    call.leave(a3, call.read<uint32_t>(bufWideSaved + 0x19c));
    lightIndex = 0;
    redAt = as<ResetOldStyleReadFrame>(call.sp())->lightColumnV13;
    if (call.callGuest(8, kViewSetBgColor, kAfterViewSetBgColor4)) return;
afterViewSetBgColor4:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1a0);
    f[13] = call.read<uint32_t>(bufWideSaved + 0x1a4);
    f[14] = call.read<uint32_t>(bufWideSaved + 0x1a8);
    f[15] = call.read<uint32_t>(bufWideSaved + 0x1ac);
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms4, {argIn(a0, call.read<uint32_t>(bufWideSaved + 0x1b0)), argIn(a1, call.read<uint32_t>(bufWideSaved + 0x1b4)), argIn(a2, call.read<uint32_t>(bufWideSaved + 0x1b8))})) return;
afterFogSetFogParms4:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1c8);
    f[13] = call.read<uint32_t>(bufWideSaved + 0x1cc);
    f[14] = call.read<uint32_t>(bufWideSaved + 0x1d0);
    if (call.callGuest(8, kViewSetAmbient, kAfterViewSetAmbient4)) return;
afterViewSetAmbient4:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1bc);
    if (call.callGuest(8, kSetGravity, kAfterSetGravity4)) return;
afterSetGravity4:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1c4);
    if (call.callGuest(8, kSetDefaultGroundHeight, kAfterSetDefaultGroundHeight4)) return;
afterSetDefaultGroundHeight4:
    f[12] = call.read<uint32_t>(redAt);
v13Light:
    call.move(a0, s2);
    f[13] = call.read<uint32_t>(greenAt);
    lightIndex = lightIndex + 1;
    f[14] = call.read<uint32_t>(blueAt);
    greenAt = greenAt + 0x14;
    f[15] = call.read<uint32_t>(headingAt);
    blueAt = blueAt + 0x14;
    f[16] = call.read<uint32_t>(pitchAt);
    headingAt = headingAt + 0x14;
    pitchAt = pitchAt + 0x14;
    redAt = redAt + 0x14;
    if (call.callGuest(8, kPlightSetParaLight, kAfterPlightSetParaLight4)) return;
afterPlightSetParaLight4:
    moreLights = static_cast<int64_t>(lightIndex.full()) < 3;
    if (moreLights.full() != 0)
    {
        f[12] = call.read<uint32_t>(redAt);
        if (call.checkpoint(32, kV13Light)) return;
        goto v13Light;
    }
     if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights3)) return;
afterPlightUpdateParaLights3:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x21c);
    f[13] = version;
    if (call.callGuest(8, kViewSetTOD, kAfterViewSetTOD4, {argIn(a1, as<ResetOldStyleReadFrame>(call.sp())->todArgV13), argIn(a0, call.read<uint32_t>(bufWideSaved + 0x218))})) return;
afterViewSetTOD4:
     if (call.callGuest(8, kHoserGetHoserInfo, kAfterHoserGetHoserInfo3)) return;
afterHoserGetHoserInfo3:
    hoserSource = as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV13;
    while (true)
    {
v13Hoser:
        {
            const uint64_t hoserWord0V13 = call.read<uint64_t>(hoserSource); // block copy
            const uint64_t hoserWord8V13 = call.read<uint64_t>(hoserSource + 8); // block copy
            const uint64_t hoserWord16V13 = call.read<uint64_t>(hoserSource + 0x10); // block copy
            const uint64_t hoserWord24V13 = call.read<uint64_t>(hoserSource + 0x18); // block copy
            call.write<uint64_t>(hoserDest, hoserWord0V13); // block copy
            call.write<uint64_t>(hoserDest + 8, hoserWord8V13); // block copy
            call.write<uint64_t>(hoserDest + 0x10, hoserWord16V13); // block copy
            call.write<uint64_t>(hoserDest + 0x18, hoserWord24V13); // block copy
            hoserEndV13 = as<ResetOldStyleReadFrame>(call.sp())->hoserEndV13;
            nextHoserSourceV13 = hoserSource + 0x20;
            const uint32_t nextHoserDestV13 = hoserDest + 0x20;
            call.leave(v0, nextHoserDestV13);
            call.leave(v1, nextHoserSourceV13);
            call.leave64(a0, hoserWord16V13);
            call.leave64(a1, hoserWord24V13);
            call.leave(a2, hoserEndV13);
            call.leave64(a3, hoserWord8V13);
        }
        if (wide(nextHoserSourceV13) == wide(hoserEndV13))
            break;
        if (call.checkpoint(32, kV13Hoser)) return;
    }
    call.leave(v0, 1);
    goto finish;
notV13:
    c1_4 = 0x3fb33333u; // 1.4f
    f[0] = c1_4;
    bozo::fcompare(ctx, bozo::ps2f::eq(version, c1_4));
    call.leave(v0, bufWideSaved + 0x220);
    if (!bozo::fcond(ctx))
        goto unknownVersion;
    {
        const uint32_t hoserSourceV14 = bufWideSaved + 0x820;
        const uint32_t hoserEndV142 = bufWideSaved + 0x1b60;
        const uint32_t colorsV14 = bufWideSaved + 0x1b70;
        as<ResetOldStyleReadFrame>(call.sp())->lightColumnV13 = call.reg(a3);
        as<ResetOldStyleReadFrame>(call.sp())->todArgV13 = call.reg(v0);
        as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV14 = hoserSourceV14;
        const uint32_t lightColumnBV14 = bufWideSaved + 0x1d8;
        as<ResetOldStyleReadFrame>(call.sp())->hoserEndV14 = hoserEndV142;
        const uint32_t lightColumnCV14 = bufWideSaved + 0x1dc;
        as<ResetOldStyleReadFrame>(call.sp())->colorsV14 = colorsV14;
        const uint32_t lightColumnDV14 = bufWideSaved + 0x1e0;
        const uint32_t lightColumnEV14 = bufWideSaved + 0x1e4;
        const uint32_t matrixSourceV14 = bufWideSaved + 0x50;
        const uint64_t positionBaseV14 = resetBuffer.full();
        call.leave(a1, hoserEndV142);
        call.leave(a2, colorsV14);
        positionCursor.setFull(positionBaseV14);
        matrixCursor = matrixSourceV14;
        playerIndex = 0;
        call.leave(s4, lightColumnEV14);
        headingAt = lightColumnDV14;
        gameBlock = 0x1b0000;
        call.leave(s7, lightColumnCV14);
        call.leave(fp, lightColumnBV14);
    }
    while (true)
    {
v14Player:
        {
            const uint32_t game7 = sdata->game;
            const uint32_t playerOffsetV14 = playerIndex << 2;
            const uint32_t gameHighV14 = game7 + gameBlock;
            const uint32_t playerEntryAtV14 = gameHighV14 + playerOffsetV14;
            // type: playerEntryAtV14 TheGame 0x1b0000
            vehicle5 = element<&TheGame::playerVehicles>(playerEntryAtV14 + 0x28b0);
            // type: vehicle5 Vehicle
            const uint32_t orientationRightAt5 = vehicle5 + offsetof(Vehicle, orientationRight);
            call.leave(v0, vehicle5);
            call.leave(v1, playerOffsetV14);
            call.leave(a0, orientationRightAt5);
        }
        if (wide(vehicle5) != 0)
        {
            positionWord6 = call.read<uint32_t>(positionCursor + 0x10);
            call.move(a1, s2);
            as<Vehicle>(vehicle5)->positionWord = positionWord6;
            positionWord45 = call.read<uint32_t>(positionCursor + 0x14);
            f[1] = positionWord45;
            as<Vehicle>(vehicle5)->positionWord4 = positionWord45;
            positionWord85 = call.read<uint32_t>(positionCursor + 0x18);
            f[0] = positionWord85;
            as<Vehicle>(vehicle5)->positionWord8 = positionWord85;
            if (call.callGuest(8, kMathfCopyMatrixNotAligned, kAfterMathfCopyMatrixNotAligned5)) return;
        }
    afterMathfCopyMatrixNotAligned5:
        {
            const uint32_t nextPlayerV14 = playerIndex + 1;
            const uint32_t nextMatrixV14 = matrixCursor + 0x40;
            morePlayersV14 = static_cast<int64_t>(wide(nextPlayerV14)) < 2;
            const uint32_t nextPositionV14 = positionCursor + 0x10;
            call.leave(v0, morePlayersV14);
            positionCursor = nextPositionV14;
            matrixCursor = nextMatrixV14;
            playerIndex = nextPlayerV14;
        }
        if (wide(morePlayersV14) == 0)
            break;
        if (call.checkpoint(32, kV14Player)) return;
    }
    call.leave(a0, call.read<uint32_t>(bufWideSaved + 0x190));
    pitchAt.setFull(call.reg64(s4));
    call.leave(a1, call.read<uint32_t>(bufWideSaved + 0x194));
    blueAt.setFull(call.reg64(s7));
    call.leave(a2, call.read<uint32_t>(bufWideSaved + 0x198));
    greenAt.setFull(call.reg64(fp));
    call.leave(a3, call.read<uint32_t>(bufWideSaved + 0x19c));
    lightIndex = 0;
    redAt = as<ResetOldStyleReadFrame>(call.sp())->lightColumnV13;
    if (call.callGuest(8, kViewSetBgColor, kAfterViewSetBgColor5)) return;
afterViewSetBgColor5:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1a0);
    f[13] = call.read<uint32_t>(bufWideSaved + 0x1a4);
    f[14] = call.read<uint32_t>(bufWideSaved + 0x1a8);
    f[15] = call.read<uint32_t>(bufWideSaved + 0x1ac);
    if (call.callGuest(8, kFogSetFogParms, kAfterFogSetFogParms5, {argIn(a0, call.read<uint32_t>(bufWideSaved + 0x1b0)), argIn(a1, call.read<uint32_t>(bufWideSaved + 0x1b4)), argIn(a2, call.read<uint32_t>(bufWideSaved + 0x1b8))})) return;
afterFogSetFogParms5:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1c8);
    f[13] = call.read<uint32_t>(bufWideSaved + 0x1cc);
    f[14] = call.read<uint32_t>(bufWideSaved + 0x1d0);
    if (call.callGuest(8, kViewSetAmbient, kAfterViewSetAmbient5)) return;
afterViewSetAmbient5:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1bc);
    if (call.callGuest(8, kSetGravity, kAfterSetGravity5)) return;
afterSetGravity5:
    call.leave(a0, sdata->game);
    f[12] = call.read<uint32_t>(bufWideSaved + 0x1c4);
    if (call.callGuest(8, kSetDefaultGroundHeight, kAfterSetDefaultGroundHeight5)) return;
afterSetDefaultGroundHeight5:
    f[12] = call.read<uint32_t>(redAt);
v14Light:
    call.move(a0, s2);
    f[13] = call.read<uint32_t>(greenAt);
    lightIndex = lightIndex + 1;
    f[14] = call.read<uint32_t>(blueAt);
    greenAt = greenAt + 0x14;
    f[15] = call.read<uint32_t>(headingAt);
    blueAt = blueAt + 0x14;
    f[16] = call.read<uint32_t>(pitchAt);
    headingAt = headingAt + 0x14;
    pitchAt = pitchAt + 0x14;
    redAt = redAt + 0x14;
    if (call.callGuest(8, kPlightSetParaLight, kAfterPlightSetParaLight5)) return;
afterPlightSetParaLight5:
    moreLights = static_cast<int64_t>(lightIndex.full()) < 3;
    if (moreLights.full() != 0)
    {
        f[12] = call.read<uint32_t>(redAt);
        if (call.checkpoint(32, kV14Light)) return;
        goto v14Light;
    }
     if (call.callGuest(8, kPlightUpdateParaLights, kAfterPlightUpdateParaLights4)) return;
afterPlightUpdateParaLights4:
    f[12] = call.read<uint32_t>(bufWideSaved + 0x21c);
    f[13] = version;
    if (call.callGuest(8, kViewSetTOD, kAfterViewSetTOD5, {argIn(a1, as<ResetOldStyleReadFrame>(call.sp())->todArgV13), argIn(a0, call.read<uint32_t>(bufWideSaved + 0x218))})) return;
afterViewSetTOD5:
     if (call.callGuest(8, kHoserGetHoserInfo, kAfterHoserGetHoserInfo4)) return;
afterHoserGetHoserInfo4:
    hoserSource = as<ResetOldStyleReadFrame>(call.sp())->hoserSourceV14;
    while (true)
    {
v14Hoser:
        {
            const uint64_t hoserWord0V14 = call.read<uint64_t>(hoserSource); // block copy
            const uint64_t hoserWord8V14 = call.read<uint64_t>(hoserSource + 8); // block copy
            const uint64_t hoserWord16V14 = call.read<uint64_t>(hoserSource + 0x10); // block copy
            const uint64_t hoserWord24V14 = call.read<uint64_t>(hoserSource + 0x18); // block copy
            call.write<uint64_t>(hoserDest, hoserWord0V14); // block copy
            call.write<uint64_t>(hoserDest + 8, hoserWord8V14); // block copy
            call.write<uint64_t>(hoserDest + 0x10, hoserWord16V14); // block copy
            call.write<uint64_t>(hoserDest + 0x18, hoserWord24V14); // block copy
            hoserEndV14 = as<ResetOldStyleReadFrame>(call.sp())->hoserEndV14;
            nextHoserSourceV14 = hoserSource + 0x20;
            const uint32_t nextHoserDestV14 = hoserDest + 0x20;
            call.leave(v0, nextHoserDestV14);
            call.leave(v1, nextHoserSourceV14);
            call.leave64(a0, hoserWord8V14);
            call.leave64(a1, hoserWord16V14);
            call.leave64(a2, hoserWord24V14);
            call.leave(a3, hoserEndV14);
        }
        if (wide(nextHoserSourceV14) == wide(hoserEndV14))
            break;
        if (call.checkpoint(32, kV14Hoser)) return;
    }
    if (call.callGuest(8, kCsColorLoad, kAfterLoad, {argIn(a0, as<ResetOldStyleReadFrame>(call.sp())->colorsV14)})) return;
afterLoad:
    call.leave(v0, 1);
    goto finish;
unknownVersion:
    call.leave(v0, 0);
finish:
    call.leave64(ra, as<ResetOldStyleReadFrame>(call.sp())->savedRa);
    call.leave64(fp, as<ResetOldStyleReadFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ResetOldStyleReadFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ResetOldStyleReadFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ResetOldStyleReadFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ResetOldStyleReadFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ResetOldStyleReadFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ResetOldStyleReadFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ResetOldStyleReadFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ResetOldStyleReadFrame>(call.sp())->savedS0);
    f[20] = as<ResetOldStyleReadFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x15c108, 0x15c188u, 0x15c1c4u, 0x15c204u, 0x15c224u, 0x15c234u, 0x15c240u, 0x15c24cu, 0x15c250u, 0x15c280u, 0x15c2a4u, 0x15c2bcu, 0x15c2d0u, 0x15c2d8u, 0x15c330u, 0x15c36cu, 0x15c3acu, 0x15c3ccu, 0x15c3dcu, 0x15c3e8u, 0x15c3f4u, 0x15c3f8u, 0x15c428u, 0x15c43cu, 0x15c450u, 0x15c458u, 0x15c45cu, 0x15c498u, 0x15c4e8u, 0x15c524u, 0x15c564u, 0x15c584u, 0x15c594u, 0x15c5a0u, 0x15c5acu, 0x15c5b0u, 0x15c5e0u, 0x15c5f4u, 0x15c608u, 0x15c610u, 0x15c614u, 0x15c650u, 0x15c6a0u, 0x15c6dcu, 0x15c718u, 0x15c738u, 0x15c748u, 0x15c754u, 0x15c760u, 0x15c768u, 0x15c798u, 0x15c7acu, 0x15c7c0u, 0x15c7c8u, 0x15c7ccu, 0x15c808u, 0x15c860u, 0x15c89cu, 0x15c8d8u, 0x15c8f8u, 0x15c908u, 0x15c914u, 0x15c920u, 0x15c928u, 0x15c958u, 0x15c96cu, 0x15c980u, 0x15c988u, 0x15c98cu, 0x15c9c8u, 0x15c9d0u, 0x15c9d4u);
TMB_WAITS(0x15c108);

// type_info &__tf5reset(void): the class's type info: on first use __tf8resetcom(), then __rtti_si(&__ti5reset,
// "5reset", &__ti8resetcom); returns &__ti5reset.
TMB_ROUTINE(0x15ca20, "__tf5reset", calls, none)
{
    uint32_t ti5reset;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTf8resetcom = 0x1ecf20, kRttisi = 0x21ae90, kAfterTf8resetcom = 0x15ca44, kAfterRttisi = 0x15ca58
    };
    const auto finish = [&] { call.close64(0x20, {{s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTf8resetcom:
        goto afterTf8resetcom;
    case kAfterRttisi:
        goto afterRttisi;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}});
    {
        ti5reset = element<&GameBss::ti5reset>(0x750000u + 0x1a30); // o__ti5reset
        as<Ctor3Frame>(call.sp())->savedRa = call.reg64(ra);
        call.leave(v0, ti5reset);
        call.leave(v1, 0x750000);
        call.leave(s0, sym::o__ti5reset.address);
    }
    if (wide(ti5reset) == 0)
    {
         if (call.callGuest(8, kTf8resetcom, kAfterTf8resetcom)) return;
    afterTf8resetcom:
        {
            const uint64_t tiReset = call.reg64(s0);
            const uint32_t tiResetcom = sym::o__ti8resetcom;
            if (call.callGuest(8, kRttisi, kAfterRttisi, {argIn64(a0, tiReset), argIn(a1, 0x4fac60u), argIn(a2, tiResetcom)})) return;
        }
    }
afterRttisi:
    call.move(v0, s0);
    call.leave64(ra, as<Ctor3Frame>(call.sp())->savedRa);
    return finish();
}
TMB_RESUMES(0x15ca20, 0x15ca44u, 0x15ca58u);
