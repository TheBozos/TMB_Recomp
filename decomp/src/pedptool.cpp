// TMB decompilation: pedptool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/PedPointFile.h"
#include "records/PedPointFileGroup.h"
using tmb::decomp::records::PedPointFile;
using tmb::decomp::records::PedPointFileGroup;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/PedAttractGroup.h"
#include "frames/pedptool.h"
#include "records/PedWorldManager.h"
#include "records/PedAttractSpawn.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::PedAttractGroup;
using tmb::decomp::records::PedAttractSpawn;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::PedWorldManager;

// void PedPTool::readPointsFromDisk(PedWorld *world): reads the level's pedestrian points. The file name
// (dbFilenames_pedptool[game +0x1b3db0], 32 bytes each) is copied to sp (strcpy) and the file read to 0x900000
// (fileReadf). Missing (-2): world +0 = 0, its 20 groups (+0x10, 0x670 bytes each) cleared (two flag bytes 0, the
// vectors at +0x10 / +0x20 set to 0, 0, 0 by mathfSetFVector), "Pedestrian point (.ped) file does not exist, you
// should go get it\n". Version word (0x900000) 0x10242000: current; 0x07152000: an old file, converted ("Converting
// old .ped file ver %8x\n to ver %8x"); else world +0 = 0, groups cleared and "...is of version %8x, need %8x\n".
// Then the group count (byte +4, at most 20: "File contains %d groups, trimming to MAX_GROUPS (%d)\n") goes to world
// +0, and per group (s1, from world +0x10): the point count (at most 0x30: "...MAX_POINTS"), the spawn point count (at
// most 0x12: "...MAX_SPAWN_POINTS"), two 16-byte vectors copied unaligned (ldl/ldr, sdl/sdr pairs: group +0x10, +0x20),
// the points (32 bytes each) memcpy'd to group +0x30, and the spawn points (3 bytes each) to group +0x630: one byte
// at a time with two zero bytes after it from old files, as one memcpy from current ones. s1 = the group, s2 = the
// file cursor (0x900005 on), s5 = the version, s4 = groups left, s3 = spawn points left, s0 the copy target, s6/s7 the
// strings' page (0x4e0000); s1 (world, then the group) and s2 (a counter in the clearing loops, then the cursor)
// keep their names. Frame 0xc0, f20 at sp +0xb0.
TMB_ROUTINE(0x153a20, "readPointsFromDisk__8PedPToolP8PedWorld", calls, none)
{
    uint32_t groupCount2;
    uint32_t spawnCount2;
    uint32_t pedPointFileGroupPlus16;
    uint32_t groupCount2Below21;
    uint32_t below49;
    uint32_t spawnCount2Below19;
    uint64_t currentVersion;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, groupsLeft = 20, version = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFileReadf = 0x1c21d0, kMathfSetFVector = 0x1dc008, kMemcpy = 0x21d008, kPrintf = 0x21d1c8, kStrcpy = 0x21dcd0, kNamed = 0x153a78, kRead = 0x153a84, kMissingVec1 = 0x153ac4, kMissingVec2 = 0x153adc, kMissingReported = 0x153af4, kConversionReported = 0x153b38, kWrongVec1 = 0x153b6c, kWrongVec2 = 0x153b84, kWrongReported = 0x153ba8, kGroupsTrimmed = 0x153be4, kPointsTrimmed = 0x153c2c, kSpawnTrimmed = 0x153c5c, kPointsCopied = 0x153cc8, kOldSpawnCopied = 0x153d04, kSpawnCopied = 0x153d44, kClearMissing = 0x153aa8, kClearWrong = 0x153b50, kOldSpawnLoop = 0x153cf0, kGroupLoop = 0x153c08, kCheckVersion = 0x153afc, kWrongVersion = 0x153b40, kGroups = 0x153bb0, kGroupCount = 0x153bec, kSpawnCount = 0x153c34, kCopyGroup = 0x153c64, kSpawnCopy = 0x153d20, kNoSpawn = 0x153d4c, kNextGroup = 0x153d54, kDone = 0x153d5c, kEpilogue = 0x153d60
    };
    const RegVar groupPointCount{call, v1}; // v1, role 15
    const RegVar readResult{call, v0}; // v0, role 3
    const RegVar clearedGroup{call, s0}; // s0, role 1,2,3,4
    const RegVar copyBytes{call, s0}; // s0, role 5,8
    const RegVar spawnTarget{call, s0}; // s0, role 6,7
    const RegVar pedWorld{call, s1}; // s1, role 1
    const RegVar clearVector{call, s1}; // s1, role 2,3,4,5
    const RegVar groupAt{call, s1}; // s1, role 6,7,8,9
    const RegVar groupsToClear{call, s2}; // s2, role 1,2,3,4
    const RegVar fileCursor{call, s2}; // s2, role 5,6,7,8,9,10
    const RegVar spawnsLeft{call, s3}; // s3, role 1,2
    const RegVar spawnStrings{call, s6}; // s6, role 1
    const RegVar pointsStrings{call, s7}; // s7, role 1
    const RegVar groupsRemaining{call, groupsLeft}; // groupsLeft
    uint32_t spawnMsgPage = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t pointsMsgPage = call.reg(s7); // what s7 holds (a resume re-enters here)
    uint32_t pedWorldManager = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t pedPointFileGroup = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t copyTarget = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &vectorX = f[12]; // f12
    uint32_t &vectorY = f[13]; // f13
    uint32_t &vectorZ = f[14]; // f14
    uint32_t &zero = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kNamed:
        goto named;
    case kRead:
        goto read;
    case kClearMissing:
        goto clearMissing;
    case kMissingVec1:
        goto missingVec1;
    case kMissingVec2:
        goto missingVec2;
    case kMissingReported:
        goto missingReported;
    case kCheckVersion:
        goto checkVersion;
    case kConversionReported:
        goto conversionReported;
    case kWrongVersion:
        goto wrongVersion;
    case kClearWrong:
        goto clearWrong;
    case kWrongVec1:
        goto wrongVec1;
    case kWrongVec2:
        goto wrongVec2;
    case kWrongReported:
        goto wrongReported;
    case kGroups:
        goto groups;
    case kGroupsTrimmed:
        goto groupsTrimmed;
    case kGroupCount:
        goto groupCount;
    case kGroupLoop:
        goto groupLoop;
    case kPointsTrimmed:
        goto pointsTrimmed;
    case kSpawnCount:
        goto spawnCount;
    case kSpawnTrimmed:
        goto spawnTrimmed;
    case kCopyGroup:
        goto copyGroup;
    case kPointsCopied:
        goto pointsCopied;
    case kOldSpawnLoop:
        goto oldSpawnLoop;
    case kOldSpawnCopied:
        goto oldSpawnCopied;
    case kSpawnCopy:
        goto spawnCopy;
    case kSpawnCopied:
        goto spawnCopied;
    case kNoSpawn:
        goto noSpawn;
    case kNextGroup:
        goto nextGroup;
    case kDone:
        goto done;
    case kEpilogue:
        goto epilogue;
    default:
        return;
    }
    call.open64(0xc0, {{s1, 0x30}, {ra, 0xa0}, {s7, 0x90}, {s6, 0x80}, {version, 0x70}, {groupsLeft, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}});
    {
        const uint32_t game = sdata->game;
        const uint32_t gameHi = game + 0x1b0000u;
        const uint64_t toolArg = call.reg64(a0);
        const uint64_t destination = call.reg64(sp);
        as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedF20 = f[20];
        const uint32_t level = fieldAt<&TheGame::level>(gameHi + 0x3db0);
        const uint32_t fileNameOffset = level << 5;
        const uint32_t source = fileNameOffset + sym::dbFilenames_pedptool.address;
        call.leave(v0, gameHi);
        call.leave(v1, sym::dbFilenames_pedptool.address);
        call.leave64(a0, destination);
        call.leave(a1, source);
        pedWorld.setFull(toolArg);
        pedWorldManager = pedWorld;
    }
    if (call.callGuest(8, kStrcpy, kNamed)) return;
named:
    if (call.callGuest(8, kFileReadf, kRead, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x900000)})) return;
read:
    call.leave(v1, 0xfffffffe);
    {
        const bool c = readResult.full() != 0xfffffffffffffffeull;
        call.leave(v0, 0x10240000);
        if (c)
            goto checkVersion;
    }
    as<PedWorldManager>(pedWorldManager)->groupCount = 0;
    clearedGroup = pedWorldManager + 0x10;
    copyTarget = clearedGroup;
    zero = 0;
    clearVector = pedWorldManager + 0x20;
    pedWorldManager = clearVector;
    groupsToClear = 0x13;
    pedPointFileGroup = groupsToClear;
clearMissing:
    as<PedAttractSpawn>(copyTarget)->point = 0;
    call.move(a0, s1);
    as<PedAttractSpawn>(copyTarget)->pedType = 0;
    vectorX = zero;
    vectorY = zero;
    vectorZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kMissingVec1)) return;
missingVec1:
    clearVector = pedWorldManager + 0x670;
    pedWorldManager = clearVector;
    call.leave(a0, copyTarget + 0x20);
    vectorX = zero;
    vectorY = zero;
    vectorZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kMissingVec2)) return;
missingVec2:
    groupsToClear = pedPointFileGroup - 0x1;
    pedPointFileGroup = groupsToClear;
    clearedGroup = copyTarget + 0x670;
    copyTarget = clearedGroup;
    if (static_cast<int64_t>(groupsToClear.full()) >= 0) { if (call.checkpoint(32, kClearMissing)) { return; } goto clearMissing; }
    {
        call.leave(a0, 0x4e7458u);
    }
    if (call.callGuest(8, kPrintf, kMissingReported)) return;
missingReported:
    call.leave64(ra, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedRa);
    goto epilogue;
checkVersion:
    call.leave(version, 0x900000);
    call.leave(version, as<PedPointFile>(call.reg(version))->version);
    call.leave64(v0, call.reg64(v0) | 0x2000ull);
    {
        const bool c = call.reg64(version) == call.reg64(v0);
        call.leave(v0, 0x7150000);
        if (c)
            goto groups;
    }
    call.leave64(v0, call.reg64(v0) | 0x2000ull);
    if (call.reg64(version) != call.reg64(v0))
    {
        fieldAt<&PedWorldManager::groupCount>(pedWorldManager) = 0;
    }
    else
    {
        {
            if (call.callGuest(8, kPrintf, kConversionReported, {argIn(a0, 0x4e74a0u), argIn64(a1, 0x7152000ull), argIn64(a2, 0x10242000ull)})) return;
        }
    conversionReported:
        goto groups;
    }
wrongVersion:
    clearedGroup = pedWorldManager + 0x10;
    copyTarget = clearedGroup;
    zero = 0;
    clearVector = pedWorldManager + 0x20;
    pedWorldManager = clearVector;
    groupsToClear = 0x13;
    pedPointFileGroup = groupsToClear;
clearWrong:
    as<PedAttractSpawn>(copyTarget)->point = 0;
    call.move(a0, s1);
    as<PedAttractSpawn>(copyTarget)->pedType = 0;
    vectorX = zero;
    vectorY = zero;
    vectorZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kWrongVec1)) return;
wrongVec1:
    clearVector = pedWorldManager + 0x670;
    pedWorldManager = clearVector;
    call.leave(a0, copyTarget + 0x20);
    vectorX = zero;
    vectorY = zero;
    vectorZ = zero;
    if (call.callGuest(8, kMathfSetFVector, kWrongVec2)) return;
wrongVec2:
    groupsToClear = pedPointFileGroup - 0x1;
    pedPointFileGroup = groupsToClear;
    clearedGroup = copyTarget + 0x670;
    copyTarget = clearedGroup;
    if (static_cast<int64_t>(groupsToClear.full()) >= 0) { if (call.checkpoint(32, kClearWrong)) { return; } goto clearWrong; }
    {
        call.leave(a0, 0x4e74d0u);
        call.leave(a2, 0x10240000);
    }
    call.move(a1, version);
    call.leave64(a2, call.reg64(a2) | 0x2000ull);
    if (call.callGuest(8, kPrintf, kWrongReported)) return;
wrongReported:
    call.leave64(ra, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedRa);
    goto epilogue;
groups:
    {
        // type: pedPointFile PedPointFile
        groupCount2 = as<PedPointFile>(0x900000u)->groupCount;
        groupCount2Below21 = wide(groupCount2) < 0x15ull;
        fieldAt<&PedWorldManager::groupCount>(pedWorldManager) = groupCount2;
        call.leave(v0, groupCount2Below21);
        call.leave(v1, groupCount2);
        fileCursor.setFull(0x900005ull);
        pedPointFileGroup = fileCursor;
    }
    if (wide(groupCount2Below21) == 0)
    {
        {
            const uint64_t groupCountByte = wide(groupCount2) & 0xffull;
            if (call.callGuest(8, kPrintf, kGroupsTrimmed, {argIn(a0, 0x4e7510u), argIn64(a1, groupCountByte), argIn(a2, 0x14)})) return;
        }
    groupsTrimmed:
        call.leave(v1, 0x14);
        // type: s1 TheGame 0x19e2d0
        fieldAt<&PedWorldManager::groupCount>(pedWorldManager) = 0x14u;
    }
groupCount:
    groupsRemaining = fieldAt<&PedWorldManager::groupCount>(pedWorldManager);
    groupAt = pedWorldManager + 0x10;
    pedWorldManager = groupAt;
    if (groupsRemaining.full() == 0)
        goto done;
    pointsStrings = 0x4e0000;
    pointsMsgPage = pointsStrings;
    spawnStrings = 0x4e0000;
    spawnMsgPage = spawnStrings;
    groupPointCount = as<PedPointFileGroup>(pedPointFileGroup)->pointCount;
groupLoop:
    {
        const uint32_t nextByte = pedPointFileGroup + 1;
        const uint64_t readValue = groupPointCount.full();
        below49 = readValue < 0x31ull;
        fieldAt<&PedAttractGroup::pointCount>(pedWorldManager) = groupPointCount;
        call.leave(v0, below49);
        fileCursor = nextByte;
        pedPointFileGroup = fileCursor;
    }
    if (wide(below49) == 0)
    {
        if (call.callGuest(8, kPrintf, kPointsTrimmed, {argIn64(a1, groupPointCount.full() & 0xffull), argIn(a0, pointsMsgPage + 0x7548), argIn(a2, 0x30)})) return;
    pointsTrimmed:
        // type: s1 TheGame 0x19e2e0
        fieldAt<&PedAttractGroup::pointCount>(pedWorldManager) = 0x30u;
    }
spawnCount:
    {
        spawnCount2 = as<PedPointFileGroup>(pedPointFileGroup - 0x1)->spawnCount;
        const uint32_t nextByte2 = pedPointFileGroup + 1;
        spawnCount2Below19 = wide(spawnCount2) < 0x13ull;
        fieldAt<&PedAttractGroup::spawnCount>(pedWorldManager + 0x1) = spawnCount2;
        call.leave(v0, spawnCount2Below19);
        call.leave(v1, spawnCount2);
        fileCursor = nextByte2;
        pedPointFileGroup = fileCursor;
    }
    if (wide(spawnCount2Below19) == 0)
    {
        if (call.callGuest(8, kPrintf, kSpawnTrimmed, {argIn64(a1, wide(spawnCount2) & 0xffull), argIn(a0, spawnMsgPage + 0x7580), argIn(a2, 0x12)})) return;
    spawnTrimmed:
        call.leave(v1, 0x12);
        // type: s1 TheGame 0x19e2e0
        fieldAt<&PedAttractGroup::spawnCount>(pedWorldManager + 0x1) = 0x12u;
    }
copyGroup:
    {
        const uint64_t vectorPart = tmb::decomp::lifted::ldl(call, (pedPointFileGroup + 7), call.reg64(v0));
        const uint64_t vectorLow = tmb::decomp::lifted::ldr(call, pedPointFileGroup, vectorPart);
        const uint64_t vectorPart2 = tmb::decomp::lifted::ldl(call, (pedPointFileGroup + 0xf), call.reg64(v1));
        const uint64_t vectorHigh = tmb::decomp::lifted::ldr(call, (pedPointFileGroup + 8), vectorPart2);
        tmb::decomp::lifted::sdl(call, (pedWorldManager + 0x17), vectorLow);
        tmb::decomp::lifted::sdr(call, (pedWorldManager + 0x10), vectorLow);
        tmb::decomp::lifted::sdl(call, (pedWorldManager + 0x1f), vectorHigh);
        tmb::decomp::lifted::sdr(call, (pedWorldManager + 0x18), vectorHigh);
        pedPointFileGroupPlus16 = pedPointFileGroup + 0x10;
        const uint32_t pedWorldManagerPlus48 = pedWorldManager + 0x30;
        const uint64_t vector2Part = tmb::decomp::lifted::ldl(call, (pedPointFileGroupPlus16 + 7), call.reg64(a2));
        const uint64_t vector2Low = tmb::decomp::lifted::ldr(call, pedPointFileGroupPlus16, vector2Part);
        const uint64_t vector2Part2 = tmb::decomp::lifted::ldl(call, (pedPointFileGroupPlus16 + 0xf), vectorLow);
        const uint64_t vector2High = tmb::decomp::lifted::ldr(call, (pedPointFileGroupPlus16 + 8), vector2Part2);
        tmb::decomp::lifted::sdl(call, (pedWorldManager + 0x27), vector2Low);
        tmb::decomp::lifted::sdr(call, (pedWorldManager + 0x20), vector2Low);
        tmb::decomp::lifted::sdl(call, (pedWorldManager + 0x2f), vector2High);
        tmb::decomp::lifted::sdr(call, (pedWorldManager + 0x28), vector2High);
        call.leave64(v1, vectorHigh);
        call.leave(a0, pedWorldManagerPlus48);
    }
    {
        const uint32_t source2 = pedPointFileGroupPlus16 + 0x10;
        const uint32_t pointCount = fieldAt<&PedAttractGroup::pointCount>(pedWorldManager);
        const uint32_t size = pointCount << 5;
        const uint32_t source2PlusSize = source2 + size;
        call.leave(v0, pointCount);
        call.leave(a1, source2);
        call.leave(a2, size);
        copyBytes = size;
        copyTarget = copyBytes;
        fileCursor = source2PlusSize;
        pedPointFileGroup = fileCursor;
    }
    if (call.callGuest(8, kMemcpy, kPointsCopied)) return;
pointsCopied:
    {
        currentVersion = 0x7152000ull;
        call.leave64(v1, currentVersion);
    }
    if (call.reg64(version) != currentVersion)
    {
        call.leave(v1, fieldAt<&PedAttractGroup::spawnCount>(pedWorldManager + 0x1));
        goto spawnCopy;
    }
    // type: s1 TheGame 0x19e2e0
    spawnsLeft = fieldAt<&PedAttractGroup::spawnCount>(pedWorldManager + 0x1);
    spawnTarget = pedWorldManager + 0x630;
    copyTarget = spawnTarget;
    if (spawnsLeft.full() == 0)
        goto noSpawn;
    groupsRemaining = groupsRemaining - 0x1;
    groupAt = pedWorldManager + 0x670;
    pedWorldManager = groupAt;
oldSpawnLoop:
    call.move(a0, s0);
    call.move(a1, s2);
    call.leave(a2, 1);
    fileCursor = pedPointFileGroup + 1;
    pedPointFileGroup = fileCursor;
    if (call.callGuest(8, kMemcpy, kOldSpawnCopied)) return;
oldSpawnCopied:
    spawnsLeft = spawnsLeft - 0x1;
    as<PedAttractSpawn>(copyTarget)->pedType = 0;
    as<PedAttractSpawn>(copyTarget)->behavior = 0;
    spawnTarget = copyTarget + 3;
    copyTarget = spawnTarget;
    if (spawnsLeft.full() != 0) { if (call.checkpoint(32, kOldSpawnLoop)) { return; } goto oldSpawnLoop; }
    goto nextGroup;
spawnCopy:
    call.move(a1, s2);
    call.leave(a0, pedWorldManager + 0x630);
    groupsRemaining = groupsRemaining - 0x1;
    {
        const uint32_t countTwice = call.reg(v1) << 1;
        const uint32_t spawnPointsAt = pedWorldManager + 0x670;
        const uint32_t size2 = countTwice + call.reg(v1);
        const uint32_t pedPointFileGroupPlusSize2 = pedPointFileGroup + size2;
        call.leave(v0, countTwice);
        call.leave(a2, size2);
        copyBytes = size2;
        copyTarget = copyBytes;
        groupAt = spawnPointsAt;
        pedWorldManager = groupAt;
        fileCursor = pedPointFileGroupPlusSize2;
        pedPointFileGroup = fileCursor;
    }
    if (call.callGuest(8, kMemcpy, kSpawnCopied)) return;
spawnCopied:
    goto nextGroup;
noSpawn:
    groupsRemaining = groupsRemaining - 0x1;
    groupAt = pedWorldManager + 0x670;
    pedWorldManager = groupAt;
nextGroup:
    if (groupsRemaining.full() != 0) { call.leave(v1, as<PedPointFileGroup>(pedPointFileGroup)->pointCount); if (call.checkpoint(32, kGroupLoop)) { return; } goto groupLoop; }
done:
    call.leave64(ra, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedRa);
epilogue:
    call.leave64(s7, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedS7);
    call.leave64(s6, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedS6);
    call.leave64(version, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedVersion);
    groupsRemaining.setFull(as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedGroupsLeft);
    call.leave64(s3, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedS3);
    call.leave64(s2, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedS2);
    call.leave64(s1, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedS1);
    call.leave64(s0, as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedS0);
    f[20] = as<PedPToolReadPointsFromDiskFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x153a20, 0x153a78u, 0x153a84u, 0x153aa8u, 0x153ac4u, 0x153adcu, 0x153af4u, 0x153afcu, 0x153b38u, 0x153b40u, 0x153b50u, 0x153b6cu, 0x153b84u, 0x153ba8u, 0x153bb0u, 0x153be4u, 0x153becu, 0x153c08u, 0x153c2cu, 0x153c34u, 0x153c5cu, 0x153c64u, 0x153cc8u, 0x153cf0u, 0x153d04u, 0x153d20u, 0x153d44u, 0x153d4cu, 0x153d54u, 0x153d5cu, 0x153d60u);
TMB_WAITS(0x153a20);
