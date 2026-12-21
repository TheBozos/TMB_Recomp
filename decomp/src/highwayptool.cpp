// TMB decompilation: highwayptool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HighwayPointFile.h"
#include "records/HighwayPointFileWay.h"
using tmb::decomp::records::HighwayPointFile;
using tmb::decomp::records::HighwayPointFileWay;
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
#include "records/Waypoint.h"
#include "records/Highway.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::records::Waypoint;
using tmb::decomp::records::Highway;

// int HighwayPTool::readHighwaysFromDisk(Highway *ways, int count): reads the level's highway point file (its
// dbFilenames name, 32 bytes each; strcpy-like 0x21dcd0, read to 0x900000 by 0x1c21d0). Missing (-2) or of a version
// other than 0x6102000, the count highways (0x2454 bytes each) are emptied (+0x2440, +0x2444 = 0), "File could not be
// found!!" or "Highway point (.hpt) file is of version %8x, need %8x" printed, and 0 returned. Else each of the file's
// highways (count at 0x900004) takes its point count (+0x2444) and a word (+0x2440) and count * 16 bytes of points
// (memcpy-like 0x21d008), each point's +0xc cleared; returns the number read.
TMB_ROUTINE(0x13aab8, "readHighwaysFromDisk__12HighwayPToolP7Highwayi", calls, none)
{
    uint32_t waypointCount2;
    uint64_t expectedVersion;
    uint32_t morePoints;
    uint32_t moreWays;
    uint32_t moreWays2;
    uint32_t version;
    uint32_t wayCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReadFile1c21d0 = 0x1c21d0, kMemcpy21d008 = 0x21d008, kPrintf21d1c8 = 0x21d1c8, kStrcpy21dcd0 = 0x21dcd0, kAfterName = 0x13ab0c, kAfterRead = 0x13ab18, kAfterReportMissing = 0x13ab64, kAfterReportVersion = 0x13abcc, kAfterCopyPoints = 0x13ac24, kEmptyMissing = 0x13ab30, kEmptyVersion = 0x13ab90, kClearPoint = 0x13ac38, kNextWay = 0x13abf0
    };
    const RegVar readResult{call, v0}; // v0, role 3
    const RegVar highwayOffset{call, v0}; // v0, role 14,18
    const RegVar hasNextWay{call, v0}; // v0, role 20
    const RegVar clearedOffset{call, v1}; // v1, role 5,8
    const RegVar stringPage{call, a0}; // a0, role 5,8
    const RegVar pointIndex{call, a0}; // a0, role 12
    const RegVar missingWayIndex{call, a1}; // a1, role 4
    const RegVar versionWayIndex{call, a2}; // a2, role 5
    const RegVar versionBase{call, a2}; // a2, role 8
    const RegVar wayLimit{call, s0}; // s0, role 1
    const RegVar pointsSize{call, s0}; // s0, role 2
    const RegVar waypointCursor{call, s1}; // s1, role 1,2
    const RegVar highwaySize{call, s6}; // s6, role 1
    const RegVar fileReadAt{call, s2}; // s2
    const RegVar wayNumber{call, s3}; // s3
    uint32_t fileCursor = fileReadAt; // what s2 holds (a resume re-enters here)
    uint32_t wayIndex = wayNumber; // what s3 holds (a resume re-enters here)
    uint32_t highwayStride = call.reg(s6); // what s6 holds (a resume re-enters here)
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0xa0, {{s4, 0x60}, {s0, 0x20}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterName:
        goto afterName;
    case kAfterRead:
        goto afterRead;
    case kEmptyMissing:
        goto emptyMissing;
    case kAfterReportMissing:
        goto afterReportMissing;
    case kEmptyVersion:
        goto emptyVersion;
    case kAfterReportVersion:
        goto afterReportVersion;
    case kNextWay:
        goto nextWay;
    case kAfterCopyPoints:
        goto afterCopyPoints;
    case kClearPoint:
        goto clearPoint;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x60}, {s0, 0x20}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}});
    {
        {
            const uint32_t game = sdata->game;
            const uint32_t gameHigh = game + 0x1b0000u;
            // dbFilenames_highwayptool;
            const uint64_t selfArg = call.reg64(a0);
            const uint64_t ways = call.reg64(a1);
            const uint64_t nameBuffer = call.reg64(sp);
            const uint32_t level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
            const uint32_t nameOffset = level << 5;
            const uint32_t source = nameOffset + sym::dbFilenames_highwayptool.address;
            const uint64_t destination = nameBuffer;
            const uint64_t waysSaved = ways;
            const uint64_t selfSaved = selfArg;
            self = static_cast<uint32_t>(selfSaved);
            call.leave(v0, nameOffset);
            call.leave(v1, gameHigh);
            call.leave64(a0, destination);
            call.leave(a1, source);
            call.leave(a2, sym::dbFilenames_highwayptool.address);
            wayLimit.setFull(waysSaved);
            call.leave64(s4, selfSaved);
        }
    }
    if (call.callGuest(8, kStrcpy21dcd0, kAfterName)) return;
afterName:
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x900000)})) return;
afterRead:
    call.leave(v1, 0xfffffffe);
    {
        const bool c = readResult.full() != 0xfffffffffffffffeull;
        call.leave(v0, 0x6100000);
        if (c)
            goto checkVersion;
    }
    missingWayIndex = 0;
    if (static_cast<int64_t>(wayLimit.full()) > 0)
    {
        call.leave(a0, 0x4e0000);
        while (true)
        {
    emptyMissing:
            call.leave(v0, 0x2454);
            clearedOffset.setFull(bozo::mult(ctx->hi, ctx->lo, missingWayIndex, 0x2454u));
            {
                const uint32_t wayIndexNext = missingWayIndex + 1;
                const uint32_t highway = clearedOffset + self;
                // type: highway Highway
                moreWays = static_cast<int64_t>(wide(wayIndexNext)) < static_cast<int64_t>(wayLimit.full());
                as<Highway>(highway)->lanes = 0;
                as<Highway>(highway)->waypointCount = 0;
                call.leave(v0, highway);
                call.leave(v1, moreWays);
                call.leave(a1, wayIndexNext);
            }
            if (wide(moreWays) == 0)
                break;
            if (call.checkpoint(32, kEmptyMissing)) return;
        }
         goto report;
    }
    stringPage = 0x4e0000;
report:
    if (call.callGuest(8, kPrintf21d1c8, kAfterReportMissing, {argIn(a0, stringPage + 0x57b8)})) return;
afterReportMissing:
    call.leave(v0, 0);
    goto finished;
checkVersion:
    {
        version = as<HighwayPointFile>(0x900000u)->version;
        expectedVersion = call.reg64(v0) | 0x2000ull;
        call.leave64(v0, expectedVersion);
        call.leave(a1, version);
        fileReadAt = 0x900000;
        fileCursor = fileReadAt;
    }
    if (wide(version) != expectedVersion)
    {
        versionWayIndex = 0;
        if (static_cast<int64_t>(wayLimit.full()) > 0)
        {
            call.leave(a0, 0x4e0000);
            while (true)
            {
        emptyVersion:
                call.leave(v0, 0x2454);
                clearedOffset.setFull(bozo::mult(ctx->hi, ctx->lo, versionWayIndex, 0x2454u));
                {
                    const uint32_t wayIndexNext2 = versionWayIndex + 1;
                    const uint32_t highway2 = clearedOffset + self;
                    // type: highway2 Highway
                    moreWays2 = static_cast<int64_t>(wide(wayIndexNext2)) < static_cast<int64_t>(wayLimit.full());
                    as<Highway>(highway2)->lanes = 0;
                    as<Highway>(highway2)->waypointCount = 0;
                    call.leave(v0, highway2);
                    call.leave(v1, moreWays2);
                    call.leave(a2, wayIndexNext2);
                }
                if (wide(moreWays2) == 0)
                    break;
                if (call.checkpoint(32, kEmptyVersion)) return;
            }
            call.leave(a2, 0x6100000);
        }
        else
        {
            stringPage = 0x4e0000;
            versionBase = 0x6100000;
        }
        if (call.callGuest(8, kPrintf21d1c8, kAfterReportVersion, {argIn(a0, stringPage + 0x57d8), argIn64(a2, versionBase.full() | 0x2000ull)})) return;
    afterReportVersion:
        call.leave(v0, 0);
        goto finished;
    }
    {
        wayCount = as<HighwayPointFile>(0x900000u)->wayCount;
        const uint64_t wayRecordAt = fileReadAt.full() | 0x8ull;
        fileReadAt.setFull(wayRecordAt);
        fileCursor = fileReadAt;
        wayNumber = 0;
        wayIndex = wayNumber;
        call.leave(s5, wayCount);
    }
    if (static_cast<int64_t>(wide(wayCount)) <= 0)
        goto done;
    highwaySize = 0x2454;
    highwayStride = highwaySize;
    highwayOffset.setFull(bozo::mult(ctx->hi, ctx->lo, wayIndex, 0x2454u));
nextWay:
    {
        const uint32_t highway3 = highwayOffset + self;
        // type: highway3 Highway
        const uint32_t pointCount = as<HighwayPointFileWay>(fileCursor)->pointCount;
        const uint32_t highwayPointFileWay = fileCursor + 4;
        as<Highway>(highway3)->waypointCount = pointCount;
        const uint32_t size = pointCount << 4;
        const uint32_t wayLanes = as<HighwayPointFileWay>(highwayPointFileWay - 0x4)->word;
        const uint32_t source2 = highwayPointFileWay + 4;
        as<Highway>(highway3)->lanes = wayLanes;
        call.leave(v0, wayLanes);
        call.leave(v1, highway3);
        call.leave(a0, highway3);
        call.leave(a1, source2);
        call.leave(a2, size);
        pointsSize = size;
        waypointCursor = highway3;
        fileReadAt = source2;
        fileCursor = fileReadAt;
    }
    if (call.callGuest(8, kMemcpy21d008, kAfterCopyPoints)) return;
afterCopyPoints:
    // type: s1 Highway
    fileReadAt = fileCursor + pointsSize;
    fileCursor = fileReadAt;
    waypointCount2 = as<Highway>(waypointCursor)->waypointCount;
    call.leave(v0, waypointCount2);
    pointIndex = 0;
    if (static_cast<int64_t>(wide(waypointCount2)) > 0)
    {
        call.leave(a1, wayIndex + 1);
        while (true)
        {
    clearPoint:
            highwayOffset.setFull(bozo::mult(ctx->hi, ctx->lo, wayIndex, highwayStride));
            {
                as<Waypoint>(waypointCursor)->occupants = 0;
                const uint32_t pointIndexNext = pointIndex + 1;
                const uint32_t highway4 = highwayOffset + self;
                // type: highway4 Highway
                const uint32_t waypointCount = as<Highway>(highway4)->waypointCount;
                morePoints = static_cast<int64_t>(wide(pointIndexNext)) < static_cast<int64_t>(wide(waypointCount));
                const uint32_t nextWaypointAt = waypointCursor + 0x10;
                call.leave(v0, morePoints);
                call.leave(v1, highway4);
                call.leave(a0, pointIndexNext);
                waypointCursor = nextWaypointAt;
            }
            if (wide(morePoints) == 0)
                break;
            if (call.checkpoint(32, kClearPoint)) return;
        }
        call.move(s3, a1);
        wayIndex = wayNumber;
    }
    else
    {
        call.leave(a1, wayIndex + 1);
        call.move(s3, a1);
        wayIndex = wayNumber;
    }
    hasNextWay = static_cast<int64_t>(wayNumber.full()) < static_cast<int64_t>(call.reg64(s5));
    {
        const bool c = hasNextWay.full() != 0;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, wayIndex, highwayStride));
        if (c)
        {
            if (call.checkpoint(32, kNextWay)) return;
            goto nextWay;
        }
    }
done:
    call.move(v0, s5);
finished:
    return finish();
}
TMB_RESUMES(0x13aab8, 0x13ab0cu, 0x13ab18u, 0x13ab30u, 0x13ab64u, 0x13ab90u, 0x13abccu, 0x13abf0u, 0x13ac24u, 0x13ac38u);
TMB_WAITS(0x13aab8);
