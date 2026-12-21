// TMB decompilation: pack. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/StrmapEntry.h"
#include "frames/pack.h"
#include "records/Sysbit.h"
#include "records/MpegPes.h"
#include "records/MpegPack.h"
#include "records/GameData.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::records::IntCell;
using tmb::decomp::element;
using tmb::decomp::records::StrmapEntry;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Sysbit;
using tmb::decomp::records::MpegPes;
using tmb::decomp::records::MpegPack;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

// uint64 _type2id(int type, uint64 id): for a stream type under 10, the type's base id (o_strmap, 0x10 bytes a
// type: the id +0, the type's mask +8) or'ed with the id shifted into place: by 24 when the mask is 0xffff000000, by
// 32 when it is 0xff00000000, else not shifted; 0 for any other type. a3 the id, a2 the entry's offset, a1 the shift.
TMB_ROUTINE(0x2078e0, "_type2id", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint64_t kMask24 = 0xffff000000ull, kMask32 = 0xff00000000ull;
    const RegVar streamType{call, a0}; // a0, role 0
    const uint64_t id = call.reg64(a1);
    call.leave64(a3, id);
    call.open64(0x10, {});
    uint64_t streamId = 0;
    uint32_t shift = 0;
    if (streamType.full() < 10)
    {
        call.leave(t0, 0x4e0000);
        const uint32_t offset = streamType << 4;
        call.leave(a2, offset);
        const uint32_t entry = sym::o_strmap + offset;
        // type: entry StrmapEntry
        const uint64_t mask = as<StrmapEntry>(entry)->mask;
        if (mask == kMask24)
            shift = 24;
        else if (mask < kMask24 && mask == kMask32)
            shift = 32;
        const uint64_t bits = id << shift;
        call.leave64(a0, bits);
        streamId = as<StrmapEntry>(entry)->id | bits;
    }
    call.leave(a1, shift);
    call.leave64(v1, streamId);
    call.leave64(v0, streamId);
    call.close64(0x10, {});
}

// void sceMpegDemuxPss(...): the demultiplexer at 0x207b68 with a3 = 0 and t0 = -1 (the other arguments as given).
TMB_ROUTINE(0x207e58, "sceMpegDemuxPss", calls, none)
{
    enum
    {
        a3 = 7, t0 = 8, ra = 31
    };
    enum : uint32_t
    {
        kDemux = 0x207b68, kDone = 0x207e6c
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kDemux, kDone, {argIn(a3, 0), argIn(t0, 0xffffffffu)}))
            return;
    }
    else if (call.from != kDone)
        return;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x207e58, 0x207e6cu);

// int _system_header(void *bits): reads the MPEG system header's fixed fields (_sysbitGet of 0x38 bits, then 0x28),
// then for each stream entry while the next bit (_sysbitNext(bits, 1)) is 1, _sysbitGet of 0x18 bits; returns 1.
// s0 the bit reader, s1 1.
TMB_ROUTINE(0x2080c0, "_system_header", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kSysbitGet = 0x20f188, kSysbitNext = 0x20f0d0, kGot1 = 0x2080dc, kGot2 = 0x2080ec, kEntry = 0x2080f8,
        kGotEntry = 0x208104, kGotNext = 0x208110
    };
    const RegVar nextBit{call, v0}; // v0, role 4
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(a1, 0x38);
        call.move(s0, a0);
        if (call.callGuest(8, kSysbitGet, kGot1))
            return;
        [[fallthrough]];
    case kGot1:
        call.leave(s1, 1);
        if (call.callGuest(8, kSysbitGet, kGot2, {argIn64(a0, call.reg64(s0)), argIn(a1, 0x28)}))
            return;
        [[fallthrough]];
    case kGot2:
        call.move(a0, s0);
        goto next;
    case kEntry:
        goto entry;
    case kGotEntry:
        goto gotEntry;
    case kGotNext:
        goto gotNext;
    default:
        return;
    }
entry:
    if (call.callGuest(8, kSysbitGet, kGotEntry, {argIn64(a0, call.reg64(s0)), argIn(a1, 0x18)}))
        return;
gotEntry:
    call.move(a0, s0);
next:
    if (call.callGuest(8, kSysbitNext, kGotNext, {argIn(a1, 1)}))
        return;
gotNext:
    if (nextBit.full() == call.reg64(s1))
    {
        call.leave64(ra, as<_system_headerFrame>(call.sp())->savedRa);
        if (call.checkpoint(32, kEntry))
            return;
        goto entry;
    }
    call.leave(v0, 1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x2080c0, 0x2080dcu, 0x2080ecu, 0x2080f8u, 0x208104u, 0x208110u);
// int _id2type(int *type, int *sub, u64 id): looks the stream id up in o_strmap (16-byte entries: id at +0, mask at
// +8; at most 10). A plain mask (0xffff << 24 or 0xff00 << 24) compares the id; for the private and MPEG ids the
// matching sub-mask (0xffe0 / 0xfff8 / 0xf000 / 0xc000 << 24) also picks the sub-stream number (id bits 24.. or 32..,
// 31 / 7 / 15 wide). On a match *type = the entry's index and *sub = the number; returns 1, else 0.
// v1 the entry, t1 its index, t2 found, a3 the mask.
TMB_ROUTINE(0x207968, "_id2type", calls, none)
{
    uint64_t entryId;
    uint64_t idBd88;
    uint64_t idE000;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kNextEntry = 0x207a18
    };
    const RegVar entryMask{call, a3}; // a3, role 1
    const RegVar mapEntryId{call, t0}; // t0, role 2
    const RegVar typeOut{call, a0}; // a0, role 0
    const RegVar subOut{call, a1}; // a1, role 0
    const RegVar streamIdIn{call, a2}; // a2, role 0
    const RegVar entryIndex{call, t1}; // t1
    const RegVar strmapEntry{call, v1}; // v1
    const auto finish = [&] { call.close64(0x80, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kNextEntry:
        goto nextEntry;
    default:
        return;
    }
    call.open64(0x80, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    // type: a0 IntCell
    // type: a1 IntCell
    {
        const uint64_t subLow16 = streamIdIn.full() & 0xffffull;
        const uint64_t idShifted24 = streamIdIn.full() >> 24;
        const uint64_t idHigh = streamIdIn.full() >> 32;
        const uint64_t subShifted = subLow16 << 32;
        const uint64_t subSigned = static_cast<uint64_t>(static_cast<int64_t>(subShifted) >> 32);
        // o_strmap;
        const uint64_t maskFfff = 0xffffull << 24;
        const uint64_t maskFf00 = 0xff00ull << 24;
        const uint64_t lowMask40 = 0xffffffffffffffffull >> 24;
        const uint64_t allOnesHigh = 0xffffffffffffffffull << 40;
        const uint64_t maskMid16 = allOnesHigh >> 24;
        const uint64_t idBd20 = 0xbd20ull << 24;
        const uint64_t idBd80 = 0xbd80ull << 24;
        const uint64_t idBd90 = 0xbd90ull << 24;
        const uint64_t idBda0 = 0xbda0ull << 24;
        const uint64_t maskFfe0 = 0xffe0ull << 24;
        const uint64_t maskFff8 = 0xfff8ull << 24;
        const uint64_t idF000 = 0xf000ull << 24;
        const uint64_t idC000 = 0xc000ull << 24;
        const uint64_t strmap = element<&GameData::strmap>(sym::o_strmap.address + 0x8);
        strmapEntry = sym::o_strmap.address;
        entryMask.setFull(strmap);
        entryIndex = 0;
        call.leave(t2, 0);
        call.leave64(t3, maskFfff);
        call.leave64(t4, subSigned);
        call.leave64(t5, idHigh);
        call.leave64(t6, idShifted24);
        call.leave64(t7, idC000);
        call.leave64(s0, maskFfe0);
        call.leave64(s1, idBda0);
        call.leave64(s2, idBd90);
        call.leave64(s3, idBd80);
        call.leave64(s4, idBd20);
        call.leave64(s5, maskMid16);
        call.leave64(s6, lowMask40);
        call.leave64(s7, maskFf00);
        call.leave64(t8, idF000);
        call.leave64(t9, maskFff8);
    }
nextEntry:
    call.leave(v0, call.reg64(t3) < entryMask.full());
    if (entryMask.full() != call.reg64(t3))
    {
        if (call.reg64(v0) == 0)
        {
            if (entryMask.full() == call.reg64(s7))
            {
                // type: v1 StrmapEntry
                call.leave64(t0, call.read<uint64_t>(strmapEntry));
                goto checkVideo;
            }
            entryIndex = entryIndex + 1;
            goto next;
        }
        if (entryMask.full() != call.reg64(s6))
        {
            entryIndex = entryIndex + 1;
            goto next;
        }
        // type: v1 StrmapEntry
        call.leave64(v0, call.read<uint64_t>(strmapEntry));
        call.leave64(a3, streamIdIn.full() & call.reg64(s5));
        if (call.reg64(a3) != call.reg64(v0))
        {
            entryIndex = entryIndex + 1;
            goto next;
        }
        as<IntCell>(typeOut)->value = entryIndex;
        call.leave(t2, 1);
        as<IntCell>(subOut)->value = call.reg(t4);
        goto stepFound;
    }
    // type: v1 StrmapEntry
    {
        entryId = call.read<uint64_t>(strmapEntry);
        idBd88 = 0xbd88ull << 24;
        mapEntryId.setFull(entryId);
    }
    {
        const bool c = entryId == idBd88;
        call.leave(v0, idBd88 < entryId);
        if (c)
            goto mpegStream;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave64(a3, streamIdIn.full() & call.reg64(s0));
        if (mapEntryId.full() == call.reg64(s4))
            goto privateStream;
        call.leave64(a3, streamIdIn.full() & call.reg64(t3));
        if (mapEntryId.full() == call.reg64(s3))
            goto mpegStream;
        call.leave(v0, 0);
        goto compareMasked;
    }
    call.leave64(a3, streamIdIn.full() & call.reg64(t9));
    if (mapEntryId.full() == call.reg64(s2))
        goto mpegWidth;
    call.leave64(a3, streamIdIn.full() & call.reg64(t3));
    if (mapEntryId.full() == call.reg64(s1))
        goto mpegStream;
    call.leave(v0, 0);
    goto compareMasked;
privateStream:
    call.leave(v0, 0x1f);
    goto compareMasked;
mpegStream:
    call.leave64(a3, streamIdIn.full() & call.reg64(t9));
mpegWidth:
    call.leave(v0, 7);
compareMasked:
    if (call.reg64(a3) != mapEntryId.full())
    {
        entryIndex = entryIndex + 1;
        goto next;
    }
    call.leave64(v0, call.reg64(t6) & call.reg64(v0));
    goto found;
checkVideo:
    {
        idE000 = 0xe000ull << 24;
        call.leave64(v0, idE000);
    }
    if (mapEntryId.full() == idE000)
    {
        call.leave64(a3, streamIdIn.full() & call.reg64(t8));
        call.leave(v0, 0xf);
    }
    else
    {
        call.leave64(a3, streamIdIn.full() & call.reg64(a3));
        if (mapEntryId.full() == call.reg64(t7))
        {
            call.leave64(a3, streamIdIn.full() & call.reg64(v0));
            call.leave(v0, 0x1f);
            goto compareSub;
        }
        call.leave(v0, 0);
    }
compareSub:
    if (call.reg64(a3) != mapEntryId.full())
    {
        entryIndex = entryIndex + 1;
        goto next;
    }
    call.leave64(v0, call.reg64(t5) & call.reg64(v0));
found:
    {
        as<IntCell>(typeOut)->value = entryIndex;
        const uint64_t resultShifted = call.reg64(v0) << 32;
        const uint64_t subNumber = static_cast<uint64_t>(static_cast<int64_t>(resultShifted) >> 32);
        as<IntCell>(subOut)->value = static_cast<uint32_t>(subNumber);
        call.leave(t2, 1);
    }
stepFound:
    entryIndex = entryIndex + 1;
next:
    call.leave(v0, entryIndex.full() < 0xaull);
    strmapEntry = strmapEntry + 0x10;
    if (call.reg64(v0) != 0)
    {
        if (call.reg64(t2) == 0)
        {
            // type: v1 StrmapEntry
            call.leave64(a3, call.read<uint64_t>(strmapEntry + 8));
            if (call.checkpoint(32, kNextEntry)) return;
            goto nextEntry;
        }
    }
    call.move(v0, t2);
    return finish();
}
TMB_RESUMES(0x207968, 0x207a18u);

// int _pack_header(SYSBIT *bits, PACK *pack): reads an MPEG-2 pack header: '01' (2 bits, the 0x22-bit read), the
// SCR in three marked parts (3, 15, 15 bits; sysbitMarker after each), the SCR extension (9 bits) to +0, the mux rate
// (22 bits) and stuffing count (3 bits, skipped 8 bits each). +4 gets the SCR's low 32 bits and +8 its top bit. When
// the next 32 bits (sysbitNext) are a system header (0x1bb) +0xc = 1 and _systemheader(bits, pack) reads it, else
// +0xc = 0. Returns 1.
TMB_ROUTINE(0x207f70, "_pack_header", calls, none)
{
    uint64_t readResult;
    uint32_t indexBelowCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSystemheader = 0x2080c0, kSysbitNext = 0x20f0d0, kSysbitGet = 0x20f188, kSysbitMarker = 0x20f1d8, kAfterSysbitGet1 = 0x207fa8, kAfterSysbitGet2 = 0x207fb4, kAfterSysbitMarker1 = 0x207fc0, kAfterSysbitGet3 = 0x207fcc, kAfterSysbitMarker2 = 0x207fd8, kAfterSysbitGet4 = 0x207fe4, kAfterSysbitMarker3 = 0x207ff0, kAfterSysbitGet5 = 0x207ffc, kAfterSysbitGet6 = 0x20800c, kAfterSysbitGet7 = 0x208018, kAfterSysbitGet8 = 0x208050, kAfterSysbitNext = 0x20806c, kAfterSystemheader = 0x20808c, kSkipStuffing = 0x208048
    };
    const RegVar scrTop{call, s0}; // s0, role 1
    const RegVar scrExtensionBits{call, v0}; // v0, role 8
    const RegVar nextCode{call, v0}; // v0, role 14
    const RegVar bitStream{call, s3}; // s3, role 1
    const RegVar packOut{call, s6}; // s6, role 1
    const RegVar stuffingNumber{call, s5}; // s5
    uint32_t stuffingIndex = stuffingNumber; // what s5 holds (a resume re-enters here)
    uint32_t mpegPack = call.reg(s6); // what s6 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSysbitGet1:
        goto afterSysbitGet1;
    case kAfterSysbitGet2:
        goto afterSysbitGet2;
    case kAfterSysbitMarker1:
        goto afterSysbitMarker1;
    case kAfterSysbitGet3:
        goto afterSysbitGet3;
    case kAfterSysbitMarker2:
        goto afterSysbitMarker2;
    case kAfterSysbitGet4:
        goto afterSysbitGet4;
    case kAfterSysbitMarker3:
        goto afterSysbitMarker3;
    case kAfterSysbitGet5:
        goto afterSysbitGet5;
    case kAfterSysbitGet6:
        goto afterSysbitGet6;
    case kAfterSysbitGet7:
        goto afterSysbitGet7;
    case kSkipStuffing:
        goto skipStuffing;
    case kAfterSysbitGet8:
        goto afterSysbitGet8;
    case kAfterSysbitNext:
        goto afterSysbitNext;
    case kAfterSystemheader:
        goto afterSystemheader;
    default:
        return;
    }
    call.open64(0x80, {{s6, 0x60}, {s3, 0x30}, {s5, 0x50}, {s4, 0x40}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x70}});
    {
        const uint64_t pack = call.reg64(a1);
        mpegPack = static_cast<uint32_t>(pack);
        const uint64_t bits2 = call.reg64(a0);
        call.leave(a1, 0x22);
        bitStream.setFull(bits2);
        stuffingNumber = 0;
        stuffingIndex = stuffingNumber;
        packOut.setFull(pack);
    }
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet1)) return;
afterSysbitGet1:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet2, {argIn64(a0, bitStream.full()), argIn(a1, 3)})) return;
afterSysbitGet2:
    scrTop.setFull(call.reg64(v0));
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker1, {argIn64(a0, bitStream.full())})) return;
afterSysbitMarker1:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet3, {argIn64(a0, bitStream.full()), argIn(a1, 0xf)})) return;
afterSysbitGet3:
    call.move(s1, v0);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker2, {argIn64(a0, bitStream.full())})) return;
afterSysbitMarker2:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet4, {argIn64(a0, bitStream.full()), argIn(a1, 0xf)})) return;
afterSysbitGet4:
    call.move(s2, v0);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker3, {argIn64(a0, bitStream.full())})) return;
afterSysbitMarker3:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet5, {argIn64(a0, bitStream.full()), argIn(a1, 9)})) return;
afterSysbitGet5:
    // type: s6 MpegPack
    as<MpegPack>(mpegPack)->scrExtension = scrExtensionBits;
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet6, {argIn64(a0, bitStream.full()), argIn(a1, 0x1e)})) return;
afterSysbitGet6:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet7, {argIn64(a0, bitStream.full()), argIn(a1, 3)})) return;
afterSysbitGet7:
    {
        readResult = call.reg64(v0);
        const uint32_t scrMidShifted = call.reg(s1) << 15;
        const uint32_t scrTopAt30 = scrTop << 30;
        const uint32_t scrTopShifted = scrTop >> 2;
        const uint64_t scrHighMid = wide(scrTopAt30) | wide(scrMidShifted);
        const uint64_t scrHigh = wide(scrTopShifted) & 0x1ull;
        const uint64_t scrLow = scrHighMid | call.reg64(s2);
        // type: s6 MpegPack
        as<MpegPack>(mpegPack)->scrHigh = static_cast<uint32_t>(scrHigh);
        as<MpegPack>(mpegPack)->scrLow = static_cast<uint32_t>(scrLow);
        call.leave64(v0, scrLow);
        call.leave64(s0, scrHigh);
        call.leave(s1, scrMidShifted);
        call.leave64(s4, readResult);
    }
    if (readResult != 0)
    {
        call.move(a0, s3);
        while (true)
        {
    skipStuffing:
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet8, {argIn(a1, 8)})) return;
        afterSysbitGet8:
            {
                const uint32_t nextIndex = stuffingIndex + 1;
                indexBelowCount = wide(nextIndex) < call.reg64(s4);
                const uint64_t bitsArg = bitStream.full();
                call.leave(v0, indexBelowCount);
                call.leave64(a0, bitsArg);
                stuffingNumber = nextIndex;
                stuffingIndex = stuffingNumber;
            }
            if (wide(indexBelowCount) == 0)
                break;
            if (call.checkpoint(32, kSkipStuffing)) return;
        }
    }
    if (call.callGuest(8, kSysbitNext, kAfterSysbitNext, {argIn64(a0, bitStream.full()), argIn(a1, 0x20)})) return;
afterSysbitNext:
    call.leave(v1, 0x1bb);
    if (nextCode.full() != 0x1bbull)
    {
        // type: s6 MpegPack
        as<MpegPack>(mpegPack)->hasSystemHeader = 0;
    }
    else
    {
        {
            const uint64_t bits = bitStream.full();
            as<MpegPack>(mpegPack)->hasSystemHeader = 1u;
            const uint64_t packArg = packOut.full();
            call.leave(v0, 1);
            if (call.callGuest(8, kSystemheader, kAfterSystemheader, {argIn64(a0, bits), argIn64(a1, packArg)})) return;
        }
    afterSystemheader:
        call.leave64(ra, as<_pack_headerFrame>(call.sp())->savedRa);
        goto done;
    }
    call.leave64(ra, as<_pack_headerFrame>(call.sp())->savedRa);
done:
    {
        const uint64_t savedS6 = as<_pack_headerFrame>(call.sp())->savedS6;
        mpegPack = static_cast<uint32_t>(savedS6);
        const uint64_t savedS5 = as<_pack_headerFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<_pack_headerFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<_pack_headerFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<_pack_headerFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<_pack_headerFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<_pack_headerFrame>(call.sp())->savedS0;
        call.leave(v0, 1);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        stuffingNumber.setFull(savedS5);
        stuffingIndex = stuffingNumber;
        call.leave64(s6, savedS6);
    }
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x207f70, 0x207fa8u, 0x207fb4u, 0x207fc0u, 0x207fccu, 0x207fd8u, 0x207fe4u, 0x207ff0u, 0x207ffcu, 0x20800cu, 0x208018u, 0x208048u, 0x208050u, 0x20806cu, 0x20808cu);

// int _PES_packet(SYSBIT *bits, PES *pes): reads a PES packet header. +0x28 = the bit position (+0x18), the start code
// (24 bits) and stream id (8 bits, to +0 << 32) and length (16 bits) to +8; PTS/DTS (+0x10/+0x18) default to -1.
// Ids 0xbc, 0xbe, 0xbf, 0xf0, 0xf1, 0xff, 0xf2, 0xf8 carry no header: 0xbf (and 0xbc / the others) skip their
// length (0xbf first reads a 32-bit sub id into +0), 0xbe just skips. The rest: '10', scrambling (2) to +0xc,
// priority/alignment/copyright/original (4), the PTS/DTS flags (2), ESCR (1), ES rate, DSM, copy info, CRC
// (sysbitGet widths 1..8, the extension flag), header length (8) to sp+4; the PTS (and DTS) are read as 3 marked
// parts into +0x10 (+0x18); ESCR skips 48 bits, ES rate 24 (fp: byte table 0x4e2080); the extension reads its flags
// and, for the pack header field, prints "pack_header_field_flag needs to be '0' in PS" (error) and returns 0;
// the rest of the header is skipped (sysbitJump). +0x24 = length - header - 3 (private stream 0xbd: a 32-bit sub id
// ored into +0 and 4 more bytes off), +0x20 = the payload's bit position. Returns 1.
TMB_ROUTINE(0x208130, "_PES_packet", calls, none)
{
    uint32_t length2;
    uint64_t privateStream1Id;
    uint32_t stuffingLeft;
    uint64_t streamId;
    uint64_t streamId2;
    uint64_t emmId;
    uint64_t directoryId;
    uint64_t dsmccId;
    uint64_t typeEId;
    uint64_t streamMapId;
    uint32_t indexBelowCount;
    uint64_t streamMapId2;
    uint64_t privateStream2Id;
    uint64_t ecmId;
    uint64_t emmId2;
    uint64_t directoryId2;
    uint64_t dsmccId2;
    uint64_t typeEId2;
    uint64_t paddingId;
    uint64_t paddingId2;
    uint64_t privateStream2IdA;
    uint64_t ecmIdA;
    uint64_t ptsFlagBit;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kError = 0x209470, kSysbitGet = 0x20f188, kSysbitMarker = 0x20f1d8, kSysbitJump = 0x20f220, kAfterSysbitGet1 = 0x208174, kAfterSysbitGet2 = 0x208180, kAfterSysbitGet3 = 0x208194, kAfterSysbitGet4 = 0x208234, kAfterSysbitGet5 = 0x208240, kAfterSysbitGet6 = 0x208250, kAfterSysbitGet7 = 0x20825c, kAfterSysbitGet8 = 0x20826c, kAfterSysbitGet9 = 0x20827c, kAfterSysbitGet10 = 0x20828c, kAfterSysbitGet11 = 0x20829c, kAfterSysbitGet12 = 0x2082c4, kAfterSysbitGet13 = 0x2082d0, kAfterSysbitMarker1 = 0x2082dc, kAfterSysbitGet14 = 0x2082e8, kAfterSysbitMarker2 = 0x2082f4, kAfterSysbitGet15 = 0x208300, kAfterSysbitMarker3 = 0x20830c, kAfterSysbitGet16 = 0x208350, kAfterSysbitGet17 = 0x20835c, kAfterSysbitMarker4 = 0x208368, kAfterSysbitGet18 = 0x208374, kAfterSysbitMarker5 = 0x208380, kAfterSysbitGet19 = 0x20838c, kAfterSysbitMarker6 = 0x208398, kAfterSysbitGet20 = 0x2083dc, kAfterSysbitGet21 = 0x2083f8, kAfterSysbitGet22 = 0x20840c, kAfterSysbitGet23 = 0x20841c, kAfterSysbitGet24 = 0x20842c, kAfterSysbitGet25 = 0x20843c, kAfterSysbitGet26 = 0x20844c, kAfterSysbitGet27 = 0x208458, kAfterSysbitGet28 = 0x20846c, kAfterSysbitGet29 = 0x208478, kAfterSysbitGet30 = 0x208484, kAfterError = 0x208494, kAfterSysbitGet31 = 0x2084ac, kAfterSysbitGet32 = 0x2084bc, kAfterSysbitMarker7 = 0x2084d0, kAfterSysbitGet33 = 0x2084dc, kAfterSysbitGet34 = 0x2084f8, kAfterSysbitJump1 = 0x208538, kAfterSysbitGet35 = 0x208570, kAfterSysbitJump2 = 0x208598, kAfterSysbitGet36 = 0x20862c, kAfterSysbitJump3 = 0x208658, kAfterSysbitJump4 = 0x208684, kSkipExtension = 0x2084f0
    };
    const RegVar ptsTop{call, s0}; // s0, role 1
    const RegVar dtsTop{call, s0}; // s0, role 3
    const RegVar ptsDtsFlags{call, s7}; // s7, role 1
    const RegVar packetLength{call, v0}; // v0, role 5
    const RegVar scramblingBits{call, v0}; // v0, role 15
    const RegVar escrBit{call, v0}; // v0, role 18
    const RegVar headerLength{call, v0}; // v0, role 21
    const RegVar pesStreamId{call, a0}; // a0, role 4
    const RegVar bitReader{call, s3}; // s3, role 1
    uint32_t sysbit = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t mpegPes = call.reg(s4); // what s4 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterSysbitGet1:
        goto afterSysbitGet1;
    case kAfterSysbitGet2:
        goto afterSysbitGet2;
    case kAfterSysbitGet3:
        goto afterSysbitGet3;
    case kAfterSysbitGet4:
        goto afterSysbitGet4;
    case kAfterSysbitGet5:
        goto afterSysbitGet5;
    case kAfterSysbitGet6:
        goto afterSysbitGet6;
    case kAfterSysbitGet7:
        goto afterSysbitGet7;
    case kAfterSysbitGet8:
        goto afterSysbitGet8;
    case kAfterSysbitGet9:
        goto afterSysbitGet9;
    case kAfterSysbitGet10:
        goto afterSysbitGet10;
    case kAfterSysbitGet11:
        goto afterSysbitGet11;
    case kAfterSysbitGet12:
        goto afterSysbitGet12;
    case kAfterSysbitGet13:
        goto afterSysbitGet13;
    case kAfterSysbitMarker1:
        goto afterSysbitMarker1;
    case kAfterSysbitGet14:
        goto afterSysbitGet14;
    case kAfterSysbitMarker2:
        goto afterSysbitMarker2;
    case kAfterSysbitGet15:
        goto afterSysbitGet15;
    case kAfterSysbitMarker3:
        goto afterSysbitMarker3;
    case kAfterSysbitGet16:
        goto afterSysbitGet16;
    case kAfterSysbitGet17:
        goto afterSysbitGet17;
    case kAfterSysbitMarker4:
        goto afterSysbitMarker4;
    case kAfterSysbitGet18:
        goto afterSysbitGet18;
    case kAfterSysbitMarker5:
        goto afterSysbitMarker5;
    case kAfterSysbitGet19:
        goto afterSysbitGet19;
    case kAfterSysbitMarker6:
        goto afterSysbitMarker6;
    case kAfterSysbitGet20:
        goto afterSysbitGet20;
    case kAfterSysbitGet21:
        goto afterSysbitGet21;
    case kAfterSysbitGet22:
        goto afterSysbitGet22;
    case kAfterSysbitGet23:
        goto afterSysbitGet23;
    case kAfterSysbitGet24:
        goto afterSysbitGet24;
    case kAfterSysbitGet25:
        goto afterSysbitGet25;
    case kAfterSysbitGet26:
        goto afterSysbitGet26;
    case kAfterSysbitGet27:
        goto afterSysbitGet27;
    case kAfterSysbitGet28:
        goto afterSysbitGet28;
    case kAfterSysbitGet29:
        goto afterSysbitGet29;
    case kAfterSysbitGet30:
        goto afterSysbitGet30;
    case kAfterError:
        goto afterError;
    case kAfterSysbitGet31:
        goto afterSysbitGet31;
    case kAfterSysbitGet32:
        goto afterSysbitGet32;
    case kAfterSysbitMarker7:
        goto afterSysbitMarker7;
    case kAfterSysbitGet33:
        goto afterSysbitGet33;
    case kSkipExtension:
        goto skipExtension;
    case kAfterSysbitGet34:
        goto afterSysbitGet34;
    case kAfterSysbitJump1:
        goto afterSysbitJump1;
    case kAfterSysbitGet35:
        goto afterSysbitGet35;
    case kAfterSysbitJump2:
        goto afterSysbitJump2;
    case kAfterSysbitGet36:
        goto afterSysbitGet36;
    case kAfterSysbitJump3:
        goto afterSysbitJump3;
    case kAfterSysbitJump4:
        goto afterSysbitJump4;
    default:
        return;
    }
    call.open64(0xb0, {{s4, 0x50}, {s3, 0x40}, {ra, 0xa0}, {fp, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    {
        {
            const uint64_t mpegPes2 = call.reg64(a1);
            const uint64_t sysbit2 = call.reg64(a0);
            // type: sysbit2 Sysbit
            const uint32_t positionLow = as<Sysbit>(static_cast<uint32_t>(sysbit2))->positionLow;
            // type: mpegPes2 MpegPes
            as<MpegPes>(static_cast<uint32_t>(mpegPes2))->startPos = positionLow;
            const uint64_t sysbitCopy = sysbit2;
            sysbit = static_cast<uint32_t>(sysbitCopy);
            const uint64_t mpegPesCopy = mpegPes2;
            mpegPes = static_cast<uint32_t>(mpegPesCopy);
            call.leave(v0, positionLow);
            call.leave(a1, 0x18);
            bitReader.setFull(sysbitCopy);
            call.leave64(s4, mpegPesCopy);
        }
    }
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet1)) return;
afterSysbitGet1:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet2, {argIn64(a0, bitReader.full()), argIn(a1, 8)})) return;
afterSysbitGet2:
    {
        const uint64_t streamId5 = call.reg64(v0) << 32;
        const uint64_t bitStream = bitReader.full();
        // type: s4 MpegPes
        as<MpegPes>(mpegPes)->streamId = streamId5;
        call.leave64(v0, streamId5);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet3, {argIn64(a0, bitStream), argIn(a1, 0x10)})) return;
    }
afterSysbitGet3:
    // type: s4 MpegPes
    {
        streamId = as<MpegPes>(mpegPes)->streamId;
        as<MpegPes>(mpegPes)->length = packetLength;
        streamMapId = 0xbc00ull << 24;
        as<MpegPes>(mpegPes)->pts = 0xffffffffffffffffull;
        as<MpegPes>(mpegPes)->dts = 0xffffffffffffffffull;
        call.leave64(v0, streamMapId);
        call.leave(v1, 0xffffffffu);
        pesStreamId.setFull(streamId);
        call.leave64(a1, streamId);
    }
    if (streamId == streamMapId)
        goto skipLength;
    {
        paddingId = 0xbe00ull << 24;
        call.leave64(v0, paddingId);
    }
    if (pesStreamId.full() == paddingId)
        goto noHeader;
    {
        privateStream2IdA = 0xbf00ull << 24;
        call.leave64(v0, privateStream2IdA);
    }
    if (pesStreamId.full() == privateStream2IdA)
        goto noHeader;
    {
        ecmIdA = 0xf000ull << 24;
        call.leave64(v0, ecmIdA);
    }
    if (pesStreamId.full() == ecmIdA)
        goto noHeader;
    {
        emmId = 0xf100ull << 24;
        call.leave64(v0, emmId);
    }
    if (pesStreamId.full() == emmId)
        goto noHeader;
    {
        directoryId = 0xff00ull << 24;
        call.leave64(v0, directoryId);
    }
    if (pesStreamId.full() == directoryId)
        goto noHeader;
    {
        dsmccId = 0xf200ull << 24;
        call.leave64(v0, dsmccId);
    }
    if (pesStreamId.full() == dsmccId)
        goto noHeader;
    {
        typeEId = 0xf800ull << 24;
        call.leave64(v0, typeEId);
    }
    if (pesStreamId.full() == typeEId)
        goto noHeader;
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet4, {argIn64(a0, bitReader.full()), argIn(a1, 2)})) return;
afterSysbitGet4:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet5, {argIn64(a0, bitReader.full()), argIn(a1, 2)})) return;
afterSysbitGet5:
    // type: s4 MpegPes
    as<MpegPes>(mpegPes)->scrambling = scramblingBits;
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet6, {argIn64(a0, bitReader.full()), argIn(a1, 4)})) return;
afterSysbitGet6:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet7, {argIn64(a0, bitReader.full()), argIn(a1, 2)})) return;
afterSysbitGet7:
    ptsDtsFlags.setFull(call.reg64(v0));
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet8, {argIn64(a0, bitReader.full()), argIn(a1, 1)})) return;
afterSysbitGet8:
    as<_PES_packetFrame>(call.sp())->escrFlag = escrBit;
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet9, {argIn64(a0, bitReader.full()), argIn(a1, 4)})) return;
afterSysbitGet9:
    call.move(fp, v0);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet10, {argIn64(a0, bitReader.full()), argIn(a1, 1)})) return;
afterSysbitGet10:
    call.move(s5, v0);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet11, {argIn64(a0, bitReader.full()), argIn(a1, 8)})) return;
afterSysbitGet11:
    {
        as<_PES_packetFrame>(call.sp())->headerDataLength = headerLength;
        ptsFlagBit = ptsDtsFlags.full() & 0x2ull;
        // type: s3 Sysbit
        const uint64_t position = as<Sysbit>(sysbit)->position;
        const uint64_t positionShifted = position << 32;
        const uint64_t positionSigned = static_cast<uint64_t>(static_cast<int64_t>(positionShifted) >> 32);
        call.leave(v0, 3);
        call.leave64(v1, ptsFlagBit);
        call.leave64(s6, positionSigned);
    }
    if (ptsFlagBit != 0)
    {
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet12, {argIn64(a0, bitReader.full()), argIn(a1, 4)})) return;
    afterSysbitGet12:
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet13, {argIn64(a0, bitReader.full()), argIn(a1, 3)})) return;
    afterSysbitGet13:
        ptsTop.setFull(call.reg64(v0));
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker1, {argIn64(a0, bitReader.full())})) return;
    afterSysbitMarker1:
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet14, {argIn64(a0, bitReader.full()), argIn(a1, 0xf)})) return;
    afterSysbitGet14:
        call.move(s1, v0);
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker2, {argIn64(a0, bitReader.full())})) return;
    afterSysbitMarker2:
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet15, {argIn64(a0, bitReader.full()), argIn(a1, 0xf)})) return;
    afterSysbitGet15:
        call.move(s2, v0);
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker3, {argIn64(a0, bitReader.full())})) return;
    afterSysbitMarker3:
        {
            const uint32_t ptsTopAt30 = ptsTop << 30;
            const uint32_t ptsMidShifted = call.reg(s1) << 15;
            const uint64_t ptsHighMid = wide(ptsTopAt30) | wide(ptsMidShifted);
            const uint32_t ptsTopShifted = ptsTop >> 2;
            const uint64_t ptsLow32 = ptsHighMid | call.reg64(s2);
            const uint64_t ptsBit32 = wide(ptsTopShifted) & 0x1ull;
            const uint64_t ptsLowShifted = ptsLow32 << 32;
            const uint64_t ptsBit32At32 = ptsBit32 << 32;
            const uint64_t ptsLowBits = ptsLowShifted >> 32;
            const uint64_t pts = ptsBit32At32 | ptsLowBits;
            // type: s4 MpegPes
            as<MpegPes>(mpegPes)->pts = pts;
            call.leave(v0, 3);
            call.leave64(s0, pts);
            call.leave(s1, ptsMidShifted);
        }
    }
    {
        const bool c = ptsDtsFlags.full() != call.reg64(v0);
        call.leave(v0, as<_PES_packetFrame>(call.sp())->escrFlag);
        if (c)
            goto checkEscr;
    }
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet16, {argIn64(a0, bitReader.full()), argIn(a1, 4)})) return;
afterSysbitGet16:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet17, {argIn64(a0, bitReader.full()), argIn(a1, 3)})) return;
afterSysbitGet17:
    dtsTop.setFull(call.reg64(v0));
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker4, {argIn64(a0, bitReader.full())})) return;
afterSysbitMarker4:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet18, {argIn64(a0, bitReader.full()), argIn(a1, 0xf)})) return;
afterSysbitGet18:
    call.move(s1, v0);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker5, {argIn64(a0, bitReader.full())})) return;
afterSysbitMarker5:
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet19, {argIn64(a0, bitReader.full()), argIn(a1, 0xf)})) return;
afterSysbitGet19:
    call.move(s2, v0);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker6, {argIn64(a0, bitReader.full())})) return;
afterSysbitMarker6:
    {
        const uint32_t dtsTopAt30 = dtsTop << 30;
        const uint32_t dtsMidShifted = call.reg(s1) << 15;
        const uint64_t dtsHighMid = wide(dtsTopAt30) | wide(dtsMidShifted);
        const uint32_t dtsTopShifted = dtsTop >> 2;
        const uint64_t dtsLow32 = dtsHighMid | call.reg64(s2);
        const uint64_t dtsBit32 = wide(dtsTopShifted) & 0x1ull;
        const uint64_t dtsLowShifted = dtsLow32 << 32;
        const uint64_t dtsBit32At32 = dtsBit32 << 32;
        const uint64_t dtsLowBits = dtsLowShifted >> 32;
        const uint64_t dts = dtsBit32At32 | dtsLowBits;
        // type: s4 MpegPes
        as<MpegPes>(mpegPes)->dts = dts;
        const uint32_t escrFlag = as<_PES_packetFrame>(call.sp())->escrFlag;
        call.leave(v0, escrFlag);
        call.leave(s1, dtsMidShifted);
    }
checkEscr:
    call.leave(s0, 1);
    call.move(a0, s3);
    if (call.reg64(v0) == 1ull)
    {
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet20, {argIn(a1, 0x30)})) return;
    }
afterSysbitGet20:
    call.leave(v0, 0x4e0000);
    if (call.reg64(fp) != 0)
    {
        {
            const uint64_t bitStream2 = bitReader.full();
            const uint32_t trickModeEntryAt = call.reg(fp) + sym::ES_DSM_trick_mode_add_copy_CRC_39.address;
            const uint32_t eS_DSM_trick_mode_add_copy_CRC_39 = element<&GameData::eS_DSM_trick_mode_add_copy_CRC_39>(trickModeEntryAt);
            call.leave(v0, trickModeEntryAt);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet21, {argIn64(a0, bitStream2), argIn(a1, eS_DSM_trick_mode_add_copy_CRC_39)})) return;
        }
    }
afterSysbitGet21:
    call.move(s2, s6);
    if (call.reg64(s5) == call.reg64(s0))
    {
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet22, {argIn64(a0, bitReader.full()), argIn(a1, 1)})) return;
    afterSysbitGet22:
        call.move(s0, v0);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet23, {argIn64(a0, bitReader.full()), argIn(a1, 1)})) return;
    afterSysbitGet23:
        call.move(fp, v0);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet24, {argIn64(a0, bitReader.full()), argIn(a1, 1)})) return;
    afterSysbitGet24:
        call.move(s2, v0);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet25, {argIn64(a0, bitReader.full()), argIn(a1, 1)})) return;
    afterSysbitGet25:
        call.move(s7, v0);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet26, {argIn64(a0, bitReader.full()), argIn(a1, 3)})) return;
    afterSysbitGet26:
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet27, {argIn64(a0, bitReader.full()), argIn(a1, 1)})) return;
    afterSysbitGet27:
        call.move(s1, v0);
        if (call.reg64(s0) == call.reg64(s5))
        {
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet28, {argIn64(a0, bitReader.full()), argIn(a1, 0x30)})) return;
        afterSysbitGet28:
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet29, {argIn64(a0, bitReader.full()), argIn(a1, 0x30)})) return;
        afterSysbitGet29:
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet30, {argIn64(a0, bitReader.full()), argIn(a1, 0x20)})) return;
        }
    afterSysbitGet30:
        call.leave(a0, 0x4f0000);
        if (call.reg64(fp) == call.reg64(s5))
        {
            if (call.callGuest(8, kError, kAfterError, {argIn(a0, 0x4f0000u + 0x49c8)})) return;
        afterError:
            call.leave(v0, 0);
            goto done;
        }
        call.move(a0, s3);
        if (call.reg64(s2) == call.reg64(s5))
        {
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet31, {argIn(a1, 0x10)})) return;
        }
    afterSysbitGet31:
        call.move(a0, s3);
        if (call.reg64(s7) == call.reg64(s5))
        {
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet32, {argIn(a1, 0x10)})) return;
        }
    afterSysbitGet32:
        call.move(s2, s6);
        if (call.reg64(s1) != call.reg64(s5))
            goto headerEnd;
        call.move(a0, s3);
        call.leave(s0, 0);
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker7)) return;
    afterSysbitMarker7:
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet33, {argIn64(a0, bitReader.full()), argIn(a1, 7)})) return;
    afterSysbitGet33:
        call.move(s1, v0);
        call.move(s2, s6);
        if (call.reg64(s1) == 0)
            goto headerEnd;
        call.move(a0, s3);
        while (true)
        {
    skipExtension:
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet34, {argIn(a1, 8)})) return;
        afterSysbitGet34:
            {
                const uint32_t nextIndex = call.reg(s0) + 1;
                indexBelowCount = wide(nextIndex) < call.reg64(s1);
                const uint64_t bitsArg = bitReader.full();
                call.leave(v0, indexBelowCount);
                call.leave64(a0, bitsArg);
                call.leave(s0, nextIndex);
            }
            if (wide(indexBelowCount) == 0)
                break;
            if (call.checkpoint(32, kSkipExtension)) return;
        }
        // type: s3 Sysbit
        call.leave64(v0, as<Sysbit>(sysbit)->position);
        goto skipHeader;
    }
headerEnd:
    // type: s3 Sysbit
    call.leave64(v0, as<Sysbit>(sysbit)->position);
skipHeader:
    {
        const uint32_t headerDataLength = as<_PES_packetFrame>(call.sp())->headerDataLength;
        const uint64_t bitsRead = call.reg64(v0) - call.reg64(s2);
        const uint64_t bitsReadShifted = bitsRead << 29;
        const uint64_t bytesRead = static_cast<uint64_t>(static_cast<int64_t>(bitsReadShifted) >> 32);
        stuffingLeft = headerDataLength - static_cast<uint32_t>(bytesRead);
        call.leave64(v0, bytesRead);
        call.leave(v1, headerDataLength);
        call.leave(a1, stuffingLeft);
    }
    if (wide(stuffingLeft) == 0)
    {
        call.leave(a1, as<_PES_packetFrame>(call.sp())->headerDataLength);
    }
    else
    {
        if (call.callGuest(8, kSysbitJump, kAfterSysbitJump1, {argIn64(a0, bitReader.full())})) return;
    afterSysbitJump1:
        call.leave(a1, as<_PES_packetFrame>(call.sp())->headerDataLength);
    }
    {
        privateStream1Id = 0xbd00ull << 24;
        // type: s4 MpegPes
        const uint32_t length = as<MpegPes>(mpegPes)->length;
        streamId2 = as<MpegPes>(mpegPes)->streamId;
        const uint32_t remainingLength = length - call.reg(a1);
        const uint32_t payloadLength = remainingLength - 0x3;
        as<MpegPes>(mpegPes)->payloadLength = payloadLength;
        // type: s3 Sysbit
        const uint32_t positionLow2 = as<Sysbit>(sysbit)->positionLow;
        as<MpegPes>(mpegPes)->payloadPos = positionLow2;
        call.leave(v0, positionLow2);
        call.leave64(v1, streamId2);
        call.leave64(a0, privateStream1Id);
        call.leave(a1, payloadLength);
        call.leave(s0, remainingLength);
    }
    if (streamId2 == privateStream1Id)
    {
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet35, {argIn64(a0, bitReader.full()), argIn(a1, 0x20)})) return;
    afterSysbitGet35:
        // type: s4 MpegPes
        {
            const uint64_t streamId3 = as<MpegPes>(mpegPes)->streamId;
            const uint64_t streamIdLowShifted = call.reg64(v0) << 32;
            const uint64_t streamIdLow = streamIdLowShifted >> 32;
            const uint32_t lengthMinus7 = call.reg(s0) - 0x7;
            const uint64_t streamId6 = streamId3 | streamIdLow;
            as<MpegPes>(mpegPes)->streamId = streamId6;
            call.leave64(v1, streamId6);
            call.leave(a1, lengthMinus7);
        }
    }
    call.leave(v0, 1);
    if (call.reg64(a1) == 0)
        goto done;
    if (call.callGuest(8, kSysbitJump, kAfterSysbitJump2, {argIn64(a0, bitReader.full())})) return;
afterSysbitJump2:
    call.leave(v0, 1);
    goto done;
noHeader:
    {
        streamMapId2 = 0xbc00ull << 24;
        call.leave64(v0, streamMapId2);
    }
    if (call.reg64(a1) != streamMapId2)
    {
        {
            privateStream2Id = 0xbf00ull << 24;
            call.leave64(v0, privateStream2Id);
        }
        if (call.reg64(a0) == privateStream2Id)
            goto checkPrivate2;
        {
            ecmId = 0xf000ull << 24;
            call.leave64(v0, ecmId);
        }
        if (call.reg64(a0) == ecmId)
            goto skipLength;
        {
            emmId2 = 0xf100ull << 24;
            call.leave64(v0, emmId2);
        }
        if (call.reg64(a0) == emmId2)
            goto skipLength;
        {
            directoryId2 = 0xff00ull << 24;
            call.leave64(v0, directoryId2);
        }
        if (call.reg64(a0) == directoryId2)
            goto skipLength;
        {
            dsmccId2 = 0xf200ull << 24;
            call.leave64(v0, dsmccId2);
        }
        if (call.reg64(a0) == dsmccId2)
            goto skipLength;
        {
            typeEId2 = 0xf800ull << 24;
            call.leave64(v0, typeEId2);
        }
        if (call.reg64(a0) != typeEId2)
            goto checkPadding;
    }
skipLength:
    {
        const uint64_t privateStream2Id2 = 0xbf00ull << 24;
        call.leave64(v0, privateStream2Id2);
    }
checkPrivate2:
    // type: s4 MpegPes
    call.leave(s0, as<MpegPes>(mpegPes)->length);
    if (call.reg64(a1) == call.reg64(v0))
    {
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet36, {argIn64(a0, bitReader.full()), argIn(a1, 0x20)})) return;
    afterSysbitGet36:
        {
            const uint32_t lengthMinus4 = call.reg(s0) - 0x4;
            // type: s4 MpegPes
            const uint64_t streamId4 = as<MpegPes>(mpegPes)->streamId;
            const uint64_t streamIdLowShifted2 = call.reg64(v0) << 32;
            const uint64_t streamIdLow2 = streamIdLowShifted2 >> 32;
            const uint64_t streamId7 = streamId4 | streamIdLow2;
            as<MpegPes>(mpegPes)->streamId = streamId7;
            call.leave64(v1, streamId7);
            call.leave(s0, lengthMinus4);
        }
    }
    call.leave(v0, 1);
    if (call.reg64(s0) == 0)
        goto done;
    if (call.callGuest(8, kSysbitJump, kAfterSysbitJump3, {argIn64(a0, bitReader.full()), argIn64(a1, call.reg64(s0))})) return;
afterSysbitJump3:
    call.leave(v0, 1);
    goto done;
checkPadding:
    {
        paddingId2 = 0xbe00ull << 24;
    }
    {
        const bool c = call.reg64(a0) != paddingId2;
        call.leave(v0, 1);
        if (c)
            goto done;
    }
    // type: s4 MpegPes
    length2 = as<MpegPes>(mpegPes)->length;
    call.leave(a1, length2);
    call.leave64(ra, as<_PES_packetFrame>(call.sp())->savedRa);
    if (wide(length2) == 0)
        goto doneEmpty;
    if (call.callGuest(8, kSysbitJump, kAfterSysbitJump4, {argIn64(a0, bitReader.full())})) return;
afterSysbitJump4:
    call.leave(v0, 1);
done:
    call.leave64(ra, as<_PES_packetFrame>(call.sp())->savedRa);
doneEmpty:
    {
        const uint64_t savedFp = as<_PES_packetFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<_PES_packetFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<_PES_packetFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<_PES_packetFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<_PES_packetFrame>(call.sp())->savedS4;
        mpegPes = static_cast<uint32_t>(savedS4);
        const uint64_t savedS3 = as<_PES_packetFrame>(call.sp())->savedS3;
        sysbit = static_cast<uint32_t>(savedS3);
        const uint64_t savedS2 = as<_PES_packetFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<_PES_packetFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<_PES_packetFrame>(call.sp())->savedS0;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
    }
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x208130, 0x208174u, 0x208180u, 0x208194u, 0x208234u, 0x208240u, 0x208250u, 0x20825cu, 0x20826cu, 0x20827cu, 0x20828cu, 0x20829cu, 0x2082c4u, 0x2082d0u, 0x2082dcu, 0x2082e8u, 0x2082f4u, 0x208300u, 0x20830cu, 0x208350u, 0x20835cu, 0x208368u, 0x208374u, 0x208380u, 0x20838cu, 0x208398u, 0x2083dcu, 0x2083f8u, 0x20840cu, 0x20841cu, 0x20842cu, 0x20843cu, 0x20844cu, 0x208458u, 0x20846cu, 0x208478u, 0x208484u, 0x208494u, 0x2084acu, 0x2084bcu, 0x2084d0u, 0x2084dcu, 0x2084f0u, 0x2084f8u, 0x208538u, 0x208570u, 0x208598u, 0x20862cu, 0x208658u, 0x208684u);
