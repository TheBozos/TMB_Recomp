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
    const uint64_t id = call.reg64(a1);
    call.leave64(a3, id);
    call.open64(0x10, {});
    uint64_t result = 0;
    uint32_t shift = 0;
    if (call.reg64(a0) < 10)
    {
        call.leave(t0, 0x4e0000);
        const uint32_t offset = call.reg(a0) << 4;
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
        result = as<StrmapEntry>(entry)->id | bits;
    }
    call.leave(a1, shift);
    call.leave64(v1, result);
    call.leave64(v0, result);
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
        call.leave(a3, 0);
        call.leave(t0, 0xffffffffu);
        if (call.callGuest(8, kDemux, kDone))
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
        call.move(a0, s0);
        call.leave(a1, 0x28);
        if (call.callGuest(8, kSysbitGet, kGot2))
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
    call.move(a0, s0);
    call.leave(a1, 0x18);
    if (call.callGuest(8, kSysbitGet, kGotEntry))
        return;
gotEntry:
    call.move(a0, s0);
next:
    call.leave(a1, 1);
    if (call.callGuest(8, kSysbitNext, kGotNext))
        return;
gotNext:
    if (call.reg64(v0) == call.reg64(s1))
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
    uint64_t t0Value;
    uint64_t v0Value3;
    uint64_t v0Value5;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kNextEntry = 0x207a18
    };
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
        const uint64_t v0Value = call.reg64(a2) & 0xffffull;
        const uint64_t t6Value = call.reg64(a2) >> 24;
        const uint64_t t5Value = call.reg64(a2) >> 32;
        const uint64_t t4Value = v0Value << 32;
        const uint64_t t4Value2 = static_cast<uint64_t>(static_cast<int64_t>(t4Value) >> 32);
        // o_strmap;
        const uint64_t t3Value = 0 | 0xffffull;
        const uint64_t t3Value2 = t3Value << 24;
        const uint64_t s7Value = 0 | 0xff00ull;
        const uint64_t s7Value2 = s7Value << 24;
        const uint64_t s6Value = 0xffffffffffffffffull >> 24;
        const uint64_t s5Value = 0xffffffffffffffffull << 40;
        const uint64_t s5Value2 = s5Value >> 24;
        const uint64_t s4Value = 0 | 0xbd20ull;
        const uint64_t s4Value2 = s4Value << 24;
        const uint64_t s3Value = 0 | 0xbd80ull;
        const uint64_t s3Value2 = s3Value << 24;
        const uint64_t s2Value = 0 | 0xbd90ull;
        const uint64_t s2Value2 = s2Value << 24;
        const uint64_t s1Value = 0 | 0xbda0ull;
        const uint64_t s1Value2 = s1Value << 24;
        const uint64_t s0Value = 0 | 0xffe0ull;
        const uint64_t s0Value2 = s0Value << 24;
        const uint64_t t9Value = 0 | 0xfff8ull;
        const uint64_t t9Value2 = t9Value << 24;
        const uint64_t t8Value = 0 | 0xf000ull;
        const uint64_t t8Value2 = t8Value << 24;
        const uint64_t t7Value = 0 | 0xc000ull;
        const uint64_t t7Value2 = t7Value << 24;
        const uint64_t strmap = element<&GameData::strmap>(sym::o_strmap.address + 0x8);
        call.leave(v1, sym::o_strmap.address);
        call.leave64(a3, strmap);
        call.leave(t1, 0);
        call.leave(t2, 0);
        call.leave64(t3, t3Value2);
        call.leave64(t4, t4Value2);
        call.leave64(t5, t5Value);
        call.leave64(t6, t6Value);
        call.leave64(t7, t7Value2);
        call.leave64(s0, s0Value2);
        call.leave64(s1, s1Value2);
        call.leave64(s2, s2Value2);
        call.leave64(s3, s3Value2);
        call.leave64(s4, s4Value2);
        call.leave64(s5, s5Value2);
        call.leave64(s6, s6Value);
        call.leave64(s7, s7Value2);
        call.leave64(t8, t8Value2);
        call.leave64(t9, t9Value2);
    }
nextEntry:
    call.leave(v0, call.reg64(t3) < call.reg64(a3));
    if (call.reg64(a3) != call.reg64(t3))
    {
        if (call.reg64(v0) == 0)
        {
            if (call.reg64(a3) == call.reg64(s7))
            {
                // type: v1 StrmapEntry
                call.leave64(t0, call.read<uint64_t>(call.reg(v1)));
                goto checkVideo;
            }
            call.leave(t1, call.reg(t1) + 1);
            goto next;
        }
        if (call.reg64(a3) != call.reg64(s6))
        {
            call.leave(t1, call.reg(t1) + 1);
            goto next;
        }
        // type: v1 StrmapEntry
        call.leave64(v0, call.read<uint64_t>(call.reg(v1)));
        call.leave64(a3, call.reg64(a2) & call.reg64(s5));
        if (call.reg64(a3) != call.reg64(v0))
        {
            call.leave(t1, call.reg(t1) + 1);
            goto next;
        }
        as<IntCell>(call.reg(a0))->value = call.reg(t1);
        call.leave(t2, 1);
        as<IntCell>(call.reg(a1))->value = call.reg(t4);
        goto stepFound;
    }
    // type: v1 StrmapEntry
    {
        t0Value = call.read<uint64_t>(call.reg(v1));
        const uint64_t v0Value2 = 0 | 0xbd88ull;
        v0Value3 = v0Value2 << 24;
        call.leave64(t0, t0Value);
    }
    {
        const bool c = t0Value == v0Value3;
        call.leave(v0, v0Value3 < t0Value);
        if (c)
            goto mpegStream;
    }
    if (call.reg64(v0) == 0)
    {
        call.leave64(a3, call.reg64(a2) & call.reg64(s0));
        if (call.reg64(t0) == call.reg64(s4))
            goto privateStream;
        call.leave64(a3, call.reg64(a2) & call.reg64(t3));
        if (call.reg64(t0) == call.reg64(s3))
            goto mpegStream;
        call.leave(v0, 0);
        goto compareMasked;
    }
    call.leave64(a3, call.reg64(a2) & call.reg64(t9));
    if (call.reg64(t0) == call.reg64(s2))
        goto mpegWidth;
    call.leave64(a3, call.reg64(a2) & call.reg64(t3));
    if (call.reg64(t0) == call.reg64(s1))
        goto mpegStream;
    call.leave(v0, 0);
    goto compareMasked;
privateStream:
    call.leave(v0, 0x1f);
    goto compareMasked;
mpegStream:
    call.leave64(a3, call.reg64(a2) & call.reg64(t9));
mpegWidth:
    call.leave(v0, 7);
compareMasked:
    if (call.reg64(a3) != call.reg64(t0))
    {
        call.leave(t1, call.reg(t1) + 1);
        goto next;
    }
    call.leave64(v0, call.reg64(t6) & call.reg64(v0));
    goto found;
checkVideo:
    {
        const uint64_t v0Value4 = 0 | 0xe000ull;
        v0Value5 = v0Value4 << 24;
        call.leave64(v0, v0Value5);
    }
    if (call.reg64(t0) == v0Value5)
    {
        call.leave64(a3, call.reg64(a2) & call.reg64(t8));
        call.leave(v0, 0xf);
    }
    else
    {
        call.leave64(a3, call.reg64(a2) & call.reg64(a3));
        if (call.reg64(t0) == call.reg64(t7))
        {
            call.leave64(a3, call.reg64(a2) & call.reg64(v0));
            call.leave(v0, 0x1f);
            goto compareSub;
        }
        call.leave(v0, 0);
    }
compareSub:
    if (call.reg64(a3) != call.reg64(t0))
    {
        call.leave(t1, call.reg(t1) + 1);
        goto next;
    }
    call.leave64(v0, call.reg64(t5) & call.reg64(v0));
found:
    {
        as<IntCell>(call.reg(a0))->value = call.reg(t1);
        const uint64_t v0Value6 = call.reg64(v0) << 32;
        const uint64_t value2 = static_cast<uint64_t>(static_cast<int64_t>(v0Value6) >> 32);
        as<IntCell>(call.reg(a1))->value = static_cast<uint32_t>(value2);
        call.leave(t2, 1);
    }
stepFound:
    call.leave(t1, call.reg(t1) + 1);
next:
    call.leave(v0, call.reg64(t1) < 0xaull);
    call.leave(v1, call.reg(v1) + 0x10);
    if (call.reg64(v0) != 0)
    {
        if (call.reg64(t2) == 0)
        {
            // type: v1 StrmapEntry
            call.leave64(a3, call.read<uint64_t>(call.reg(v1) + 8));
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
    uint64_t v0Value;
    uint32_t v0Value5;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSystemheader = 0x2080c0, kSysbitNext = 0x20f0d0, kSysbitGet = 0x20f188, kSysbitMarker = 0x20f1d8, kAfterSysbitGet1 = 0x207fa8, kAfterSysbitGet2 = 0x207fb4, kAfterSysbitMarker1 = 0x207fc0, kAfterSysbitGet3 = 0x207fcc, kAfterSysbitMarker2 = 0x207fd8, kAfterSysbitGet4 = 0x207fe4, kAfterSysbitMarker3 = 0x207ff0, kAfterSysbitGet5 = 0x207ffc, kAfterSysbitGet6 = 0x20800c, kAfterSysbitGet7 = 0x208018, kAfterSysbitGet8 = 0x208050, kAfterSysbitNext = 0x20806c, kAfterSystemheader = 0x20808c, kSkipStuffing = 0x208048
    };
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
        const uint64_t a1Value = call.reg64(a1);
        mpegPack = static_cast<uint32_t>(a1Value);
        const uint64_t a0Value = call.reg64(a0);
        call.leave(a1, 0x22);
        call.leave64(s3, a0Value);
        call.leave(s5, 0);
        call.leave64(s6, a1Value);
    }
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet1)) return;
afterSysbitGet1:
    call.move(a0, s3);
    call.leave(a1, 3);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet2)) return;
afterSysbitGet2:
    call.move(s0, v0);
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker1)) return;
afterSysbitMarker1:
    call.move(a0, s3);
    call.leave(a1, 0xf);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet3)) return;
afterSysbitGet3:
    call.move(s1, v0);
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker2)) return;
afterSysbitMarker2:
    call.move(a0, s3);
    call.leave(a1, 0xf);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet4)) return;
afterSysbitGet4:
    call.move(s2, v0);
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker3)) return;
afterSysbitMarker3:
    call.move(a0, s3);
    call.leave(a1, 9);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet5)) return;
afterSysbitGet5:
    // type: s6 MpegPack
    as<MpegPack>(mpegPack)->scrExtension = call.reg(v0);
    call.move(a0, s3);
    call.leave(a1, 0x1e);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet6)) return;
afterSysbitGet6:
    call.move(a0, s3);
    call.leave(a1, 3);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet7)) return;
afterSysbitGet7:
    {
        v0Value = call.reg64(v0);
        const uint32_t s1Value = call.reg(s1) << 15;
        const uint32_t v0Value2 = call.reg(s0) << 30;
        const uint32_t s0Value = call.reg(s0) >> 2;
        const uint64_t v0Value3 = wide(v0Value2) | wide(s1Value);
        const uint64_t scrHigh = wide(s0Value) & 0x1ull;
        const uint64_t scrLow = v0Value3 | call.reg64(s2);
        // type: s6 MpegPack
        as<MpegPack>(mpegPack)->scrHigh = static_cast<uint32_t>(scrHigh);
        as<MpegPack>(mpegPack)->scrLow = static_cast<uint32_t>(scrLow);
        call.leave64(v0, scrLow);
        call.leave64(s0, scrHigh);
        call.leave(s1, s1Value);
        call.leave64(s4, v0Value);
    }
    if (v0Value != 0)
    {
        call.move(a0, s3);
        while (true)
        {
    skipStuffing:
            call.leave(a1, 8);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet8)) return;
        afterSysbitGet8:
            {
                const uint32_t s5Value = call.reg(s5) + 1;
                v0Value5 = wide(s5Value) < call.reg64(s4);
                const uint64_t s3Value = call.reg64(s3);
                call.leave(v0, v0Value5);
                call.leave64(a0, s3Value);
                call.leave(s5, s5Value);
            }
            if (wide(v0Value5) == 0)
                break;
            if (call.checkpoint(32, kSkipStuffing)) return;
        }
    }
    call.move(a0, s3);
    call.leave(a1, 0x20);
    if (call.callGuest(8, kSysbitNext, kAfterSysbitNext)) return;
afterSysbitNext:
    call.leave(v1, 0x1bb);
    if (call.reg64(v0) != 0x1bbull)
    {
        // type: s6 MpegPack
        as<MpegPack>(mpegPack)->hasSystemHeader = 0;
    }
    else
    {
        {
            const uint64_t s3Value2 = call.reg64(s3);
            as<MpegPack>(mpegPack)->hasSystemHeader = 1u;
            const uint64_t s6Value = call.reg64(s6);
            call.leave(v0, 1);
            call.leave64(a0, s3Value2);
            call.leave64(a1, s6Value);
        }
        if (call.callGuest(8, kSystemheader, kAfterSystemheader)) return;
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
        call.leave64(s5, savedS5);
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
    uint64_t a0Value3;
    uint32_t a1Value2;
    uint64_t streamId;
    uint64_t streamId2;
    uint64_t v0Value11;
    uint64_t v0Value13;
    uint64_t v0Value15;
    uint64_t v0Value17;
    uint64_t v0Value3;
    uint32_t v0Value30;
    uint64_t v0Value37;
    uint64_t v0Value39;
    uint64_t v0Value41;
    uint64_t v0Value43;
    uint64_t v0Value45;
    uint64_t v0Value47;
    uint64_t v0Value49;
    uint64_t v0Value5;
    uint64_t v0Value55;
    uint64_t v0Value7;
    uint64_t v0Value9;
    uint64_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kError = 0x209470, kSysbitGet = 0x20f188, kSysbitMarker = 0x20f1d8, kSysbitJump = 0x20f220, kAfterSysbitGet1 = 0x208174, kAfterSysbitGet2 = 0x208180, kAfterSysbitGet3 = 0x208194, kAfterSysbitGet4 = 0x208234, kAfterSysbitGet5 = 0x208240, kAfterSysbitGet6 = 0x208250, kAfterSysbitGet7 = 0x20825c, kAfterSysbitGet8 = 0x20826c, kAfterSysbitGet9 = 0x20827c, kAfterSysbitGet10 = 0x20828c, kAfterSysbitGet11 = 0x20829c, kAfterSysbitGet12 = 0x2082c4, kAfterSysbitGet13 = 0x2082d0, kAfterSysbitMarker1 = 0x2082dc, kAfterSysbitGet14 = 0x2082e8, kAfterSysbitMarker2 = 0x2082f4, kAfterSysbitGet15 = 0x208300, kAfterSysbitMarker3 = 0x20830c, kAfterSysbitGet16 = 0x208350, kAfterSysbitGet17 = 0x20835c, kAfterSysbitMarker4 = 0x208368, kAfterSysbitGet18 = 0x208374, kAfterSysbitMarker5 = 0x208380, kAfterSysbitGet19 = 0x20838c, kAfterSysbitMarker6 = 0x208398, kAfterSysbitGet20 = 0x2083dc, kAfterSysbitGet21 = 0x2083f8, kAfterSysbitGet22 = 0x20840c, kAfterSysbitGet23 = 0x20841c, kAfterSysbitGet24 = 0x20842c, kAfterSysbitGet25 = 0x20843c, kAfterSysbitGet26 = 0x20844c, kAfterSysbitGet27 = 0x208458, kAfterSysbitGet28 = 0x20846c, kAfterSysbitGet29 = 0x208478, kAfterSysbitGet30 = 0x208484, kAfterError = 0x208494, kAfterSysbitGet31 = 0x2084ac, kAfterSysbitGet32 = 0x2084bc, kAfterSysbitMarker7 = 0x2084d0, kAfterSysbitGet33 = 0x2084dc, kAfterSysbitGet34 = 0x2084f8, kAfterSysbitJump1 = 0x208538, kAfterSysbitGet35 = 0x208570, kAfterSysbitJump2 = 0x208598, kAfterSysbitGet36 = 0x20862c, kAfterSysbitJump3 = 0x208658, kAfterSysbitJump4 = 0x208684, kSkipExtension = 0x2084f0
    };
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
            const uint64_t s3Value4 = sysbit2;
            sysbit = static_cast<uint32_t>(s3Value4);
            const uint64_t s4Value = mpegPes2;
            mpegPes = static_cast<uint32_t>(s4Value);
            call.leave(v0, positionLow);
            call.leave(a1, 0x18);
            call.leave64(s3, s3Value4);
            call.leave64(s4, s4Value);
        }
    }
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet1)) return;
afterSysbitGet1:
    call.move(a0, s3);
    call.leave(a1, 8);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet2)) return;
afterSysbitGet2:
    {
        const uint64_t streamId5 = call.reg64(v0) << 32;
        const uint64_t s3Value = call.reg64(s3);
        // type: s4 MpegPes
        as<MpegPes>(mpegPes)->streamId = streamId5;
        call.leave64(v0, streamId5);
        call.leave64(a0, s3Value);
        call.leave(a1, 0x10);
    }
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet3)) return;
afterSysbitGet3:
    // type: s4 MpegPes
    {
        streamId = as<MpegPes>(mpegPes)->streamId;
        as<MpegPes>(mpegPes)->length = call.reg(v0);
        const uint64_t v0Value2 = 0 | 0xbc00ull;
        v0Value3 = v0Value2 << 24;
        as<MpegPes>(mpegPes)->pts = 0xffffffffffffffffull;
        as<MpegPes>(mpegPes)->dts = 0xffffffffffffffffull;
        call.leave64(v0, v0Value3);
        call.leave(v1, 0xffffffffu);
        call.leave64(a0, streamId);
        call.leave64(a1, streamId);
    }
    if (streamId == v0Value3)
        goto skipLength;
    {
        const uint64_t v0Value4 = 0 | 0xbe00ull;
        v0Value5 = v0Value4 << 24;
        call.leave64(v0, v0Value5);
    }
    if (call.reg64(a0) == v0Value5)
        goto noHeader;
    {
        const uint64_t v0Value6 = 0 | 0xbf00ull;
        v0Value7 = v0Value6 << 24;
        call.leave64(v0, v0Value7);
    }
    if (call.reg64(a0) == v0Value7)
        goto noHeader;
    {
        const uint64_t v0Value8 = 0 | 0xf000ull;
        v0Value9 = v0Value8 << 24;
        call.leave64(v0, v0Value9);
    }
    if (call.reg64(a0) == v0Value9)
        goto noHeader;
    {
        const uint64_t v0Value10 = 0 | 0xf100ull;
        v0Value11 = v0Value10 << 24;
        call.leave64(v0, v0Value11);
    }
    if (call.reg64(a0) == v0Value11)
        goto noHeader;
    {
        const uint64_t v0Value12 = 0 | 0xff00ull;
        v0Value13 = v0Value12 << 24;
        call.leave64(v0, v0Value13);
    }
    if (call.reg64(a0) == v0Value13)
        goto noHeader;
    {
        const uint64_t v0Value14 = 0 | 0xf200ull;
        v0Value15 = v0Value14 << 24;
        call.leave64(v0, v0Value15);
    }
    if (call.reg64(a0) == v0Value15)
        goto noHeader;
    {
        const uint64_t v0Value16 = 0 | 0xf800ull;
        v0Value17 = v0Value16 << 24;
        call.leave64(v0, v0Value17);
    }
    if (call.reg64(a0) == v0Value17)
        goto noHeader;
    call.move(a0, s3);
    call.leave(a1, 2);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet4)) return;
afterSysbitGet4:
    call.move(a0, s3);
    call.leave(a1, 2);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet5)) return;
afterSysbitGet5:
    // type: s4 MpegPes
    as<MpegPes>(mpegPes)->scrambling = call.reg(v0);
    call.move(a0, s3);
    call.leave(a1, 4);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet6)) return;
afterSysbitGet6:
    call.move(a0, s3);
    call.leave(a1, 2);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet7)) return;
afterSysbitGet7:
    call.move(s7, v0);
    call.move(a0, s3);
    call.leave(a1, 1);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet8)) return;
afterSysbitGet8:
    as<_PES_packetFrame>(call.sp())->escrFlag = call.reg(v0);
    call.move(a0, s3);
    call.leave(a1, 4);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet9)) return;
afterSysbitGet9:
    call.move(fp, v0);
    call.move(a0, s3);
    call.leave(a1, 1);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet10)) return;
afterSysbitGet10:
    call.move(s5, v0);
    call.move(a0, s3);
    call.leave(a1, 8);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet11)) return;
afterSysbitGet11:
    {
        as<_PES_packetFrame>(call.sp())->headerDataLength = call.reg(v0);
        v1Value = call.reg64(s7) & 0x2ull;
        // type: s3 Sysbit
        const uint64_t position = as<Sysbit>(sysbit)->position;
        const uint64_t s6Value = position << 32;
        const uint64_t s6Value2 = static_cast<uint64_t>(static_cast<int64_t>(s6Value) >> 32);
        call.leave(v0, 3);
        call.leave64(v1, v1Value);
        call.leave64(s6, s6Value2);
    }
    if (v1Value != 0)
    {
        call.move(a0, s3);
        call.leave(a1, 4);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet12)) return;
    afterSysbitGet12:
        call.move(a0, s3);
        call.leave(a1, 3);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet13)) return;
    afterSysbitGet13:
        call.move(s0, v0);
        call.move(a0, s3);
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker1)) return;
    afterSysbitMarker1:
        call.move(a0, s3);
        call.leave(a1, 0xf);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet14)) return;
    afterSysbitGet14:
        call.move(s1, v0);
        call.move(a0, s3);
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker2)) return;
    afterSysbitMarker2:
        call.move(a0, s3);
        call.leave(a1, 0xf);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet15)) return;
    afterSysbitGet15:
        call.move(s2, v0);
        call.move(a0, s3);
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker3)) return;
    afterSysbitMarker3:
        {
            const uint32_t v0Value18 = call.reg(s0) << 30;
            const uint32_t s1Value = call.reg(s1) << 15;
            const uint64_t v0Value19 = wide(v0Value18) | wide(s1Value);
            const uint32_t s0Value = call.reg(s0) >> 2;
            const uint64_t v0Value20 = v0Value19 | call.reg64(s2);
            const uint64_t s0Value2 = wide(s0Value) & 0x1ull;
            const uint64_t v0Value21 = v0Value20 << 32;
            const uint64_t s0Value3 = s0Value2 << 32;
            const uint64_t v0Value22 = v0Value21 >> 32;
            const uint64_t pts = s0Value3 | v0Value22;
            // type: s4 MpegPes
            as<MpegPes>(mpegPes)->pts = pts;
            call.leave(v0, 3);
            call.leave64(s0, pts);
            call.leave(s1, s1Value);
        }
    }
    {
        const bool c = call.reg64(s7) != call.reg64(v0);
        call.leave(v0, as<_PES_packetFrame>(call.sp())->escrFlag);
        if (c)
            goto checkEscr;
    }
    call.move(a0, s3);
    call.leave(a1, 4);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet16)) return;
afterSysbitGet16:
    call.move(a0, s3);
    call.leave(a1, 3);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet17)) return;
afterSysbitGet17:
    call.move(s0, v0);
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker4)) return;
afterSysbitMarker4:
    call.move(a0, s3);
    call.leave(a1, 0xf);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet18)) return;
afterSysbitGet18:
    call.move(s1, v0);
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker5)) return;
afterSysbitMarker5:
    call.move(a0, s3);
    call.leave(a1, 0xf);
    if (call.callGuest(8, kSysbitGet, kAfterSysbitGet19)) return;
afterSysbitGet19:
    call.move(s2, v0);
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker6)) return;
afterSysbitMarker6:
    {
        const uint32_t v0Value23 = call.reg(s0) << 30;
        const uint32_t s1Value2 = call.reg(s1) << 15;
        const uint64_t v0Value24 = wide(v0Value23) | wide(s1Value2);
        const uint32_t s0Value5 = call.reg(s0) >> 2;
        const uint64_t v0Value25 = v0Value24 | call.reg64(s2);
        const uint64_t s0Value6 = wide(s0Value5) & 0x1ull;
        const uint64_t v0Value26 = v0Value25 << 32;
        const uint64_t s0Value7 = s0Value6 << 32;
        const uint64_t v0Value27 = v0Value26 >> 32;
        const uint64_t dts = s0Value7 | v0Value27;
        // type: s4 MpegPes
        as<MpegPes>(mpegPes)->dts = dts;
        const uint32_t escrFlag = as<_PES_packetFrame>(call.sp())->escrFlag;
        call.leave(v0, escrFlag);
        call.leave(s1, s1Value2);
    }
checkEscr:
    call.leave(s0, 1);
    call.move(a0, s3);
    if (call.reg64(v0) == 1ull)
    {
        call.leave(a1, 0x30);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet20)) return;
    }
afterSysbitGet20:
    call.leave(v0, 0x4e0000);
    if (call.reg64(fp) != 0)
    {
        {
            const uint64_t s3Value2 = call.reg64(s3);
            const uint32_t v0Value28 = 0x4e0000u + 0x2080;
            const uint32_t v0Value29 = call.reg(fp) + v0Value28;
            const uint32_t eS_DSM_trick_mode_add_copy_CRC_39 = element<&GameData::eS_DSM_trick_mode_add_copy_CRC_39>(v0Value29);
            call.leave(v0, v0Value29);
            call.leave64(a0, s3Value2);
            call.leave(a1, eS_DSM_trick_mode_add_copy_CRC_39);
        }
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet21)) return;
    }
afterSysbitGet21:
    call.move(s2, s6);
    if (call.reg64(s5) == call.reg64(s0))
    {
        call.move(a0, s3);
        call.leave(a1, 1);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet22)) return;
    afterSysbitGet22:
        call.move(s0, v0);
        call.move(a0, s3);
        call.leave(a1, 1);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet23)) return;
    afterSysbitGet23:
        call.move(fp, v0);
        call.move(a0, s3);
        call.leave(a1, 1);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet24)) return;
    afterSysbitGet24:
        call.move(s2, v0);
        call.move(a0, s3);
        call.leave(a1, 1);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet25)) return;
    afterSysbitGet25:
        call.move(s7, v0);
        call.move(a0, s3);
        call.leave(a1, 3);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet26)) return;
    afterSysbitGet26:
        call.move(a0, s3);
        call.leave(a1, 1);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet27)) return;
    afterSysbitGet27:
        call.move(s1, v0);
        if (call.reg64(s0) == call.reg64(s5))
        {
            call.move(a0, s3);
            call.leave(a1, 0x30);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet28)) return;
        afterSysbitGet28:
            call.move(a0, s3);
            call.leave(a1, 0x30);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet29)) return;
        afterSysbitGet29:
            call.move(a0, s3);
            call.leave(a1, 0x20);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet30)) return;
        }
    afterSysbitGet30:
        call.leave(a0, 0x4f0000);
        if (call.reg64(fp) == call.reg64(s5))
        {
            call.leave(a0, 0x4f0000u + 0x49c8);
            if (call.callGuest(8, kError, kAfterError)) return;
        afterError:
            call.leave(v0, 0);
            goto done;
        }
        call.move(a0, s3);
        if (call.reg64(s2) == call.reg64(s5))
        {
            call.leave(a1, 0x10);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet31)) return;
        }
    afterSysbitGet31:
        call.move(a0, s3);
        if (call.reg64(s7) == call.reg64(s5))
        {
            call.leave(a1, 0x10);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet32)) return;
        }
    afterSysbitGet32:
        call.move(s2, s6);
        if (call.reg64(s1) != call.reg64(s5))
            goto headerEnd;
        call.move(a0, s3);
        call.leave(s0, 0);
        if (call.callGuest(8, kSysbitMarker, kAfterSysbitMarker7)) return;
    afterSysbitMarker7:
        call.move(a0, s3);
        call.leave(a1, 7);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet33)) return;
    afterSysbitGet33:
        call.move(s1, v0);
        call.move(s2, s6);
        if (call.reg64(s1) == 0)
            goto headerEnd;
        call.move(a0, s3);
        while (true)
        {
    skipExtension:
            call.leave(a1, 8);
            if (call.callGuest(8, kSysbitGet, kAfterSysbitGet34)) return;
        afterSysbitGet34:
            {
                const uint32_t s0Value9 = call.reg(s0) + 1;
                v0Value30 = wide(s0Value9) < call.reg64(s1);
                const uint64_t s3Value3 = call.reg64(s3);
                call.leave(v0, v0Value30);
                call.leave64(a0, s3Value3);
                call.leave(s0, s0Value9);
            }
            if (wide(v0Value30) == 0)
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
        const uint64_t v0Value31 = call.reg64(v0) - call.reg64(s2);
        const uint64_t v0Value32 = v0Value31 << 29;
        const uint64_t v0Value33 = static_cast<uint64_t>(static_cast<int64_t>(v0Value32) >> 32);
        a1Value2 = headerDataLength - static_cast<uint32_t>(v0Value33);
        call.leave64(v0, v0Value33);
        call.leave(v1, headerDataLength);
        call.leave(a1, a1Value2);
    }
    if (wide(a1Value2) == 0)
    {
        call.leave(a1, as<_PES_packetFrame>(call.sp())->headerDataLength);
    }
    else
    {
        call.move(a0, s3);
        if (call.callGuest(8, kSysbitJump, kAfterSysbitJump1)) return;
    afterSysbitJump1:
        call.leave(a1, as<_PES_packetFrame>(call.sp())->headerDataLength);
    }
    {
        const uint64_t a0Value2 = 0 | 0xbd00ull;
        a0Value3 = a0Value2 << 24;
        // type: s4 MpegPes
        const uint32_t length = as<MpegPes>(mpegPes)->length;
        streamId2 = as<MpegPes>(mpegPes)->streamId;
        const uint32_t s0Value10 = length - call.reg(a1);
        const uint32_t payloadLength = s0Value10 - 0x3;
        as<MpegPes>(mpegPes)->payloadLength = payloadLength;
        // type: s3 Sysbit
        const uint32_t positionLow2 = as<Sysbit>(sysbit)->positionLow;
        as<MpegPes>(mpegPes)->payloadPos = positionLow2;
        call.leave(v0, positionLow2);
        call.leave64(v1, streamId2);
        call.leave64(a0, a0Value3);
        call.leave(a1, payloadLength);
        call.leave(s0, s0Value10);
    }
    if (streamId2 == a0Value3)
    {
        call.move(a0, s3);
        call.leave(a1, 0x20);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet35)) return;
    afterSysbitGet35:
        // type: s4 MpegPes
        {
            const uint64_t streamId3 = as<MpegPes>(mpegPes)->streamId;
            const uint64_t v0Value34 = call.reg64(v0) << 32;
            const uint64_t v0Value35 = v0Value34 >> 32;
            const uint32_t a1Value4 = call.reg(s0) - 0x7;
            const uint64_t streamId6 = streamId3 | v0Value35;
            as<MpegPes>(mpegPes)->streamId = streamId6;
            call.leave64(v1, streamId6);
            call.leave(a1, a1Value4);
        }
    }
    call.leave(v0, 1);
    if (call.reg64(a1) == 0)
        goto done;
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitJump, kAfterSysbitJump2)) return;
afterSysbitJump2:
    call.leave(v0, 1);
    goto done;
noHeader:
    {
        const uint64_t v0Value36 = 0 | 0xbc00ull;
        v0Value37 = v0Value36 << 24;
        call.leave64(v0, v0Value37);
    }
    if (call.reg64(a1) != v0Value37)
    {
        {
            const uint64_t v0Value38 = 0 | 0xbf00ull;
            v0Value39 = v0Value38 << 24;
            call.leave64(v0, v0Value39);
        }
        if (call.reg64(a0) == v0Value39)
            goto checkPrivate2;
        {
            const uint64_t v0Value40 = 0 | 0xf000ull;
            v0Value41 = v0Value40 << 24;
            call.leave64(v0, v0Value41);
        }
        if (call.reg64(a0) == v0Value41)
            goto skipLength;
        {
            const uint64_t v0Value42 = 0 | 0xf100ull;
            v0Value43 = v0Value42 << 24;
            call.leave64(v0, v0Value43);
        }
        if (call.reg64(a0) == v0Value43)
            goto skipLength;
        {
            const uint64_t v0Value44 = 0 | 0xff00ull;
            v0Value45 = v0Value44 << 24;
            call.leave64(v0, v0Value45);
        }
        if (call.reg64(a0) == v0Value45)
            goto skipLength;
        {
            const uint64_t v0Value46 = 0 | 0xf200ull;
            v0Value47 = v0Value46 << 24;
            call.leave64(v0, v0Value47);
        }
        if (call.reg64(a0) == v0Value47)
            goto skipLength;
        {
            const uint64_t v0Value48 = 0 | 0xf800ull;
            v0Value49 = v0Value48 << 24;
            call.leave64(v0, v0Value49);
        }
        if (call.reg64(a0) != v0Value49)
            goto checkPadding;
    }
skipLength:
    {
        const uint64_t v0Value50 = 0 | 0xbf00ull;
        const uint64_t v0Value51 = v0Value50 << 24;
        call.leave64(v0, v0Value51);
    }
checkPrivate2:
    // type: s4 MpegPes
    call.leave(s0, as<MpegPes>(mpegPes)->length);
    if (call.reg64(a1) == call.reg64(v0))
    {
        call.move(a0, s3);
        call.leave(a1, 0x20);
        if (call.callGuest(8, kSysbitGet, kAfterSysbitGet36)) return;
    afterSysbitGet36:
        {
            const uint32_t s0Value11 = call.reg(s0) - 0x4;
            // type: s4 MpegPes
            const uint64_t streamId4 = as<MpegPes>(mpegPes)->streamId;
            const uint64_t v0Value52 = call.reg64(v0) << 32;
            const uint64_t v0Value53 = v0Value52 >> 32;
            const uint64_t streamId7 = streamId4 | v0Value53;
            as<MpegPes>(mpegPes)->streamId = streamId7;
            call.leave64(v1, streamId7);
            call.leave(s0, s0Value11);
        }
    }
    call.leave(v0, 1);
    if (call.reg64(s0) == 0)
        goto done;
    call.move(a0, s3);
    call.move(a1, s0);
    if (call.callGuest(8, kSysbitJump, kAfterSysbitJump3)) return;
afterSysbitJump3:
    call.leave(v0, 1);
    goto done;
checkPadding:
    {
        const uint64_t v0Value54 = 0 | 0xbe00ull;
        v0Value55 = v0Value54 << 24;
    }
    {
        const bool c = call.reg64(a0) != v0Value55;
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
    call.move(a0, s3);
    if (call.callGuest(8, kSysbitJump, kAfterSysbitJump4)) return;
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
