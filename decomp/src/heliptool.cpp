// TMB decompilation: heliptool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HeliPointFile.h"
#include "records/HeliPointGrid.h"
using tmb::decomp::records::HeliPointFile;
using tmb::decomp::records::HeliPointGrid;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
using tmb::decomp::records::TheGame;
#include "records/Helicopter.h"
#include "records/Helicopters.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::Helicopter;
using tmb::decomp::records::Helicopters;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/heliptool.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;

// void HeliPTool::loadPoints(void): reads the level's helicopter points: the file name from the level name
// (getLevelName(shell); formatFilename(sp, "pts", name, "hli")), read to 0x900000 (0x1c21d0). Missing (-2):
// "Helicopter point file could not be found!!!"; a version other than 0x1022001: "Helicopter point file is of version
// %8x, need %8x". Else into the game's +0x1a9c20: the count byte (0x900004) to +0x13, count * 48 bytes of points to
// +0x20, then a w x h byte grid (sizes from the next two bytes) to +4 (w bytes) and +7 (w * h) (memcpy-like
// 0x21d008); each of the +0x930 helicopters (from +0x630, 0x100 bytes) takes its route's first byte (+0xd0) and row
// (+0xd4) by its route (+5) and is regenerated (regen).
TMB_ROUTINE(0x139580, "loadPoints__9HeliPTool", calls, none)
{
    uint64_t expectedVersion;
    uint64_t fileRecordsAt;
    uint64_t pointCountByte;
    uint32_t version;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegen = 0x139390, kFormatFilename = 0x162b48, kGetLevelName = 0x162d68, kReadFile1c21d0 = 0x1c21d0, kMemcpy21d008 = 0x21d008, kPrintf21d1c8 = 0x21d1c8, kAfterGetLevelName = 0x1395b0, kAfterFormatFilename = 0x1395c8, kAfterRead = 0x1395d4, kAfterReportMissing = 0x1395ec, kAfterReportVersion = 0x139628, kAfterCopyPoints = 0x139670, kAfterCopyRow = 0x139690, kAfterCopyGrid = 0x1396a4, kAfterRegen = 0x1396dc, kNextHeli = 0x1396b0
    };
    const RegVar readResult{call, v0}; // v0, role 3
    const RegVar pointBytes{call, v0}; // v0, role 8
    const RegVar levelName{call, s0}; // s0, role 1
    const RegVar pointGrid{call, s0}; // s0, role 3
    const RegVar gridSource{call, s0}; // s0, role 4
    const RegVar helisLeft{call, s0}; // s0, role 5,6
    const RegVar gridWidth{call, s1}; // s1, role 1
    const RegVar gridHeight{call, s2}; // s2, role 1
    const RegVar heliPoints{call, s4}; // s4, role 1
    const RegVar livesTable{call, s5}; // s5, role 1
    const RegVar heliCursor{call, s3}; // s3
    uint32_t heliPointsAtSaved = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t livesTableAtSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t helicopter = heliCursor; // what s3 holds (a resume re-enters here)
    uint32_t widthSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t heightSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetLevelName:
        goto afterGetLevelName;
    case kAfterFormatFilename:
        goto afterFormatFilename;
    case kAfterRead:
        goto afterRead;
    case kAfterReportMissing:
        goto afterReportMissing;
    case kAfterReportVersion:
        goto afterReportVersion;
    case kAfterCopyPoints:
        goto afterCopyPoints;
    case kAfterCopyRow:
        goto afterCopyRow;
    case kAfterCopyGrid:
        goto afterCopyGrid;
    case kNextHeli:
        goto nextHeli;
    case kAfterRegen:
        goto afterRegen;
    default:
        return;
    }
    call.open64(0x90, {{s0, 0x20}, {ra, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}});
    {
        const uint32_t shell = sdata->shell;
        as<HeliPToolLoadPointsFrame>(call.sp())->savedS1 = call.reg64(s1);
        call.leave(a0, shell);
        levelName = 0x4faa08u;
    }
    if (call.callGuest(8, kGetLevelName, kAfterGetLevelName)) return;
afterGetLevelName:
    {
        const uint64_t out = levelName.full();
        const uint64_t dir = call.reg64(v0);
        const uint64_t nameBuffer = call.reg64(sp);
        if (call.callGuest(8, kFormatFilename, kAfterFormatFilename, {argIn64(a0, nameBuffer), argIn64(a1, out), argIn64(a2, dir), argIn(a3, 0x4faa10u)})) return;
    }
afterFormatFilename:
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x900000)})) return;
afterRead:
    call.leave(v1, 0xfffffffe);
    {
        const bool c = readResult.full() != 0xfffffffffffffffeull;
        call.leave(v0, sdata->game);
        if (c)
            goto checkVersion;
    }
    {
        if (call.callGuest(8, kPrintf21d1c8, kAfterReportMissing, {argIn(a0, 0x4e56f8u)})) return;
    }
afterReportMissing:
    call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
    goto done;
checkVersion:
    {
        version = as<HeliPointFile>(0x900000u)->version;
        expectedVersion = 0x1022001ull;
        const uint32_t heliPointsAt = call.reg(v0) + 0x1a9c20u;
        call.leave64(v1, 0x1a9c20ull);
        call.leave64(a0, expectedVersion);
        call.leave(a1, version);
        heliPoints = heliPointsAt;
        heliPointsAtSaved = heliPoints;
    }
    if (wide(version) != expectedVersion)
    {
        {
            if (call.callGuest(8, kPrintf21d1c8, kAfterReportVersion, {argIn(a0, 0x4e5728u), argIn64(a2, 0x1022001ull)})) return;
        }
    afterReportVersion:
        call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
    }
    else
    {
        {
            // type: heliPointFile HeliPointFile
            const uint32_t pointCount = as<HeliPointFile>(0x900000u)->pointCount;
            fieldAt<&Helicopters::pointCount>(heliPointsAtSaved + 0x13) = pointCount;
            fileRecordsAt = 0x900005ull;
            const uint32_t destination = heliPointsAtSaved + 0x20;
            pointCountByte = wide(pointCount) & 0xffull;
            const uint32_t livesTableAt = heliPointsAtSaved + 4;
            call.leave64(v0, pointCountByte);
            call.leave(v1, 0x30);
            call.leave(a0, destination);
            call.leave64(a1, 0x900005ull);
            call.leave64(s0, fileRecordsAt);
            livesTable = livesTableAt;
            livesTableAtSaved = livesTable;
        }
        pointBytes.setFull(bozo::mult(ctx->hi, ctx->lo, static_cast<uint32_t>(pointCountByte), 0x30u));
        heliCursor = heliPointsAtSaved + 0x630;
        helicopter = heliCursor;
        pointGrid = pointBytes + static_cast<uint32_t>(fileRecordsAt);
        if (call.callGuest(8, kMemcpy21d008, kAfterCopyPoints, {argIn64(a2, pointBytes.full())})) return;
    afterCopyPoints:
        {
            const uint32_t width = as<HeliPointGrid>(pointGrid)->width;
            const uint64_t destination2 = livesTable.full();
            const uint32_t heliPointGrid = pointGrid + 1;
            const uint32_t height = as<HeliPointGrid>(heliPointGrid - 0x1)->height;
            const uint32_t source = heliPointGrid + 1;
            call.leave64(a0, destination2);
            call.leave(a1, source);
            call.leave(a2, width);
            gridSource = source;
            gridWidth = width;
            widthSaved = gridWidth;
            gridHeight = height;
            heightSaved = gridHeight;
        }
        if (call.callGuest(8, kMemcpy21d008, kAfterCopyRow)) return;
    afterCopyRow:
        bozo::mult(ctx->hi, ctx->lo, widthSaved, heightSaved);
        if (call.callGuest(8, kMemcpy21d008, kAfterCopyGrid, {argIn(a1, gridSource + widthSaved), argIn64(a2, ctx->lo), argIn(a0, heliPointsAtSaved + 7)})) return;
    afterCopyGrid:
        helisLeft = fieldAt<&Helicopters::count>(heliPointsAtSaved + 0x930);
        call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
        if (helisLeft.full() != 0)
        {
            while (true)
            {
        nextHeli:
                {
                    const uint64_t kind = static_cast<uint64_t>(static_cast<int8_t>(as<Helicopter>(helicopter)->kind));
                    const uint64_t heliSaved = heliCursor.full();
                    const uint32_t heliLeft = helisLeft - 0x1;
                    const uint32_t kindOffset = static_cast<uint32_t>(kind) << 2;
                    const uint32_t livesAt = livesTableAtSaved + static_cast<uint32_t>(kind);
                    const uint32_t startPointsOffset = kindOffset + 7;
                    const uint32_t lives = call.read<uint8_t>(livesAt);
                    const uint32_t startPoints = heliPointsAtSaved + startPointsOffset;
                    as<Helicopter>(helicopter)->startPoints = startPoints;
                    as<Helicopter>(helicopter)->lives = lives;
                    call.leave(v0, livesAt);
                    call.leave(v1, startPoints);
                    call.leave64(a0, heliSaved);
                    call.leave(a1, lives);
                    helisLeft = heliLeft;
                }
                if (call.callGuest(8, kRegen, kAfterRegen)) return;
            afterRegen:
                heliCursor = helicopter + 0x100;
                helicopter = heliCursor;
                if (helisLeft.full() == 0)
                    break;
                if (call.checkpoint(32, kNextHeli)) return;
            }
            call.leave64(ra, as<HeliPToolLoadPointsFrame>(call.sp())->savedRa);
        }
    }
done:
    call.leave64(s5, as<HeliPToolLoadPointsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<HeliPToolLoadPointsFrame>(call.sp())->savedS4);
    heliCursor.setFull(as<HeliPToolLoadPointsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<HeliPToolLoadPointsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<HeliPToolLoadPointsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<HeliPToolLoadPointsFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x139580, 0x1395b0u, 0x1395c8u, 0x1395d4u, 0x1395ecu, 0x139628u, 0x139670u, 0x139690u, 0x1396a4u, 0x1396b0u, 0x1396dcu);
TMB_WAITS(0x139580);
