// TMB decompilation: pickupptool. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/PickupPointFile.h"
using tmb::decomp::records::PickupPointFile;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::TheGame;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/pickupptool.h"
#include "bozo/recomp.h"
#include "tmb/decomp/lifted.h"

#include <cstddef>
#include <cstdint>
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;

// void PickupPTool::readPointsFromDisk(Pickups *pickups): kills the pickups (killPickups), reads the level's pickup
// file (its dbFilenames name, 32 bytes each, by the game's level +0x1b3db0; strcpy-like 0x21dcd0 to sp, read to
// 0x900000 by 0x1c21d0). A version other than 0x8152000 prints "Pickup point (.pkp) file is of version %8x, need
// %8x". Else each of the count (+4) 20-byte records from 0x900008 (a word, then 16 bytes copied to sp+0x20 with
// ldl/ldr/sdl/sdr and lwl/lwr/swl/swr) becomes a pickup (createPickup(pickups, type, point)).
TMB_ROUTINE(0x1565d8, "readPointsFromDisk__11PickupPToolP7Pickups", calls, none)
{
    uint32_t count;
    uint64_t expectedVersion;
    uint32_t version;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCreatePickup = 0x1553e0, kKillPickups = 0x1556c0, kReadFile1c21d0 = 0x1c21d0, kPrintf21d1c8 = 0x21d1c8, kStrcpy21dcd0 = 0x21dcd0, kAfterKillPickups = 0x1565fc, kAfterName = 0x156624, kAfterRead = 0x156630, kAfterReport = 0x156658, kAfterCreatePickup = 0x1566cc, kNextPoint = 0x156680
    };
    const RegVar morePoints{call, v1}; // v1, role 19
    const RegVar pickupRecordAt{call, s0}; // s0
    const RegVar pickupIndex{call, s1}; // s1
    uint32_t recordCursor = pickupRecordAt; // what s0 holds (a resume re-enters here)
    uint32_t recordIndex = pickupIndex; // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterKillPickups:
        goto afterKillPickups;
    case kAfterName:
        goto afterName;
    case kAfterRead:
        goto afterRead;
    case kAfterReport:
        goto afterReport;
    case kNextPoint:
        goto nextPoint;
    case kAfterCreatePickup:
        goto afterCreatePickup;
    default:
        return;
    }
    call.open64(0xa0, {{s4, 0x80}, {ra, 0x90}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}});
    call.move(s4, a0);
    as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS0 = pickupRecordAt.full();
    if (call.callGuest(8, kKillPickups, kAfterKillPickups)) return;
afterKillPickups:
    {
        const uint32_t game = sdata->game;
        const uint64_t destination = call.reg64(sp);
        const uint32_t gameHigh = game + 0x1b0000u;
        // dbFilenames_pickupptool;
        const uint32_t level = fieldAt<&TheGame::level>(gameHigh + 0x3db0);
        const uint32_t nameOffset = level << 5;
        const uint32_t source = nameOffset + sym::dbFilenames_pickupptool.address;
        call.leave(v0, gameHigh);
        call.leave(v1, sym::dbFilenames_pickupptool.address);
        if (call.callGuest(8, kStrcpy21dcd0, kAfterName, {argIn64(a0, destination), argIn(a1, source)})) return;
    }
afterName:
    if (call.callGuest(8, kReadFile1c21d0, kAfterRead, {argIn64(a0, call.reg64(sp)), argIn(a1, 0x900000)})) return;
afterRead:
    {
        version = as<PickupPointFile>(0x900000u)->version;
        expectedVersion = 0x8152000ull;
        call.leave64(v0, expectedVersion);
        call.leave(a0, 0x4e0000);
        call.leave(a1, version);
    }
    if (wide(version) != expectedVersion)
    {
        {
            if (call.callGuest(8, kPrintf21d1c8, kAfterReport, {argIn(a0, 0x4e76e8u), argIn64(a2, 0x8152000ull)})) return;
        }
    afterReport:
        call.leave64(ra, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedRa);
    }
    else
    {
        {
            count = as<PickupPointFile>(0x900000u)->count;
            pickupRecordAt.setFull(0x900008ull);
            recordCursor = pickupRecordAt;
            pickupIndex = 0;
            recordIndex = pickupIndex;
            call.leave(s3, count);
        }
        if (static_cast<int64_t>(wide(count)) > 0)
        {
            call.leave(s2, call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, point));
            while (true)
            {
        nextPoint:
                {
                    const uint64_t typeWordLeft = tmb::decomp::lifted::lwl(call, (recordCursor + 3), call.reg64(v0));
                    const uint64_t pickupTypeWord = tmb::decomp::lifted::lwr(call, recordCursor, typeWordLeft);
                    tmb::decomp::lifted::swl(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pickupTypeSwlEnd)), pickupTypeWord);
                    tmb::decomp::lifted::swr(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pickupType)), pickupTypeWord);
                    const uint64_t position = call.reg64(s2);
                    const uint32_t pointAt = recordCursor + 4;
                    const uint64_t pickupsSaved = call.reg64(s4);
                    const uint64_t pointLowLeft = tmb::decomp::lifted::ldl(call, (pointAt + 7), call.reg64(a3));
                    const uint64_t pointLow = tmb::decomp::lifted::ldr(call, pointAt, pointLowLeft);
                    const uint64_t pointHighLeft = tmb::decomp::lifted::ldl(call, (pointAt + 0xf), pickupTypeWord);
                    const uint64_t pointHighWord = tmb::decomp::lifted::ldr(call, (pointAt + 8), pointHighLeft);
                    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pointSdl0)), pointLow);
                    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, point)), pointLow);
                    tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pointSdl1)), pointHighWord);
                    tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(PickupPToolReadPointsFromDiskFrame, pointHigh)), pointHighWord);
                    const uint32_t recordIndexNext = recordIndex + 1;
                    const uint32_t nextRecordAt = pointAt + 0x10;
                    const uint32_t pickupType2 = as<PickupPToolReadPointsFromDiskFrame>(call.sp())->pickupType;
                    call.leave64(v0, pointHighWord);
                    call.leave64(a0, pickupsSaved);
                    call.leave(a1, pickupType2);
                    call.leave64(a2, position);
                    call.leave64(a3, pointLow);
                    pickupRecordAt = nextRecordAt;
                    recordCursor = pickupRecordAt;
                    pickupIndex = recordIndexNext;
                    recordIndex = pickupIndex;
                }
                if (call.callGuest(8, kCreatePickup, kAfterCreatePickup)) return;
            afterCreatePickup:
                morePoints = static_cast<int64_t>(pickupIndex.full()) < static_cast<int64_t>(call.reg64(s3));
                if (morePoints.full() == 0)
                    break;
                if (call.checkpoint(32, kNextPoint)) return;
            }
        }
        call.leave64(ra, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedRa);
    }
    call.leave64(s4, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS4);
    call.leave64(s3, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS3);
    call.leave64(s2, as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS2);
    pickupIndex.setFull(as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS1);
    pickupRecordAt.setFull(as<PickupPToolReadPointsFromDiskFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1565d8, 0x1565fcu, 0x156624u, 0x156630u, 0x156658u, 0x156680u, 0x1566ccu);
TMB_WAITS(0x1565d8);
