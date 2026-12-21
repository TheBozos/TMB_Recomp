// TMB decompilation: readbuf.c, a 320 KB ring buffer (the streamed files' and the movies' reads go through one):
// the data, then its header. A writer asks where to put (readBufBeginPut), then says how much it put
// (readBufEndPut); a reader likewise (Get). Written by hand from the lifted and straight-line routines.
#include "tmb/decomp/ops.h"
#include "tmb/decomp/routine.h"
#include "records/PtrCell.h"

#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::PtrCell;

namespace
{
    // struct ReadBuf { uint8_t data[0x50000]; Header header; };
    constexpr uint32_t kData = 0x50000;
    struct Header
    {
        int32_t put;   // +0: where the next byte goes
        int32_t count; // +4: bytes in the buffer
        int32_t size;  // +8: the data's size
    };
    static_assert(sizeof(Header) == 12);
    constexpr uint32_t kPut = 0, kCount = 4;

    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };

    // min(n, limit) as the original takes it (slt; movn): n's whole register when it is the smaller.
    uint32_t atMost(const Call &call, int32_t limit)
    {
        const bool took = static_cast<int64_t>(call.reg64(a1)) < limit;
        if (took)
            call.move(v0, a1);
        else
            call.leave(v0, static_cast<uint32_t>(limit));
        call.leave(v1, took);
        return took ? call.arg(1) : static_cast<uint32_t>(limit);
    }
}

// int readBufCreate(ReadBuf *buf): empty, the whole data in use.
TMB_ROUTINE(0x1ec5f8, "readBufCreate__FP7ReadBuf", leaf, v0)
{
    const uint32_t readBuf = call.arg(0);
    const uint32_t header = readBuf + kData;
    call.write(header, Header{0, 0, static_cast<int32_t>(kData)});
    call.ret(1);

    call.leave(v1, kData);
    call.leave(a0, header);
}

// void readBufDelete(ReadBuf *buf)
TMB_ROUTINE(0x1ec618, "readBufDelete__FP7ReadBuf", leaf, none)
{
}

// int readBufBeginPut(ReadBuf *buf, uint8_t **where): the room left; where it starts, when there is some.
TMB_ROUTINE(0x1ec620, "readBufBeginPut__FP7ReadBufPPUc", leaf, v0)
{
    const uint32_t readBuf = call.arg(0);
    const uint32_t buf = readBuf, header = buf + kData;
    const Header h = call.read<Header>(header);
    const uint32_t room = static_cast<uint32_t>(h.size - h.count);
    if (room != 0)
        as<PtrCell>(call.arg(1))->value = buf + static_cast<uint32_t>(h.put);
    call.ret(room);

    call.leave(v1, room);
    call.leave(a2, header);
}

// void readBufEndPut(ReadBuf *buf, int n): n bytes (at most the room left) put.
TMB_ROUTINE(0x1ec650, "readBufEndPut__FP7ReadBufi", leaf, none)
{
    const uint32_t readBuf = call.arg(0);
    const uint32_t header = readBuf + kData;
    const Header h = call.read<Header>(header);
    const uint32_t n = atMost(call, h.size - h.count);
    const uint32_t end = static_cast<uint32_t>(h.put) + n, count = static_cast<uint32_t>(h.count) + n;
    tmb::decomp::divide(call, 0x1ec668, end, static_cast<uint32_t>(h.size));
    const int32_t put = tmb::decomp::remainder(call);
    call.write<uint32_t>(header + kCount, count);
    call.write<int32_t>(header + kPut, put);

    call.leave(v1, static_cast<uint32_t>(put));
    call.leave(a0, header);
    call.leave(a2, end);
    call.leave(a3, static_cast<uint32_t>(h.size));
    call.leave(t0, count);
}

// int readBufBeginGet(ReadBuf *buf, uint8_t **where): the bytes there are; where the oldest is, when there are some.
TMB_ROUTINE(0x1ec698, "readBufBeginGet__FP7ReadBufPPUc", leaf, v0)
{
    const uint32_t readBuf = call.arg(0);
    const uint32_t buf = readBuf, header = buf + kData;
    call.move(a3, a0);
    const Header h = call.read<Header>(header);
    if (h.count != 0)
    {
        const uint32_t back = static_cast<uint32_t>(h.put - h.count + h.size);
        tmb::decomp::divide(call, 0x1ec6c4, back, static_cast<uint32_t>(h.size));
        as<PtrCell>(call.arg(1))->value = buf + static_cast<uint32_t>(tmb::decomp::remainder(call));
        call.leave(v1, back);
        call.leave(a0, static_cast<uint32_t>(h.size));
    }
    call.ret(static_cast<uint32_t>(h.count));

    call.leave(a2, static_cast<uint32_t>(h.count));
}

// void readBufEndGet(ReadBuf *buf, int n): n bytes (at most those there are) taken.
TMB_ROUTINE(0x1ec6e0, "readBufEndGet__FP7ReadBufi", leaf, none)
{
    const uint32_t readBuf = call.arg(0);
    const uint32_t header = readBuf + kData;
    const int32_t count = call.read<int32_t>(header + kCount);
    const uint32_t n = atMost(call, count);
    const uint32_t left = static_cast<uint32_t>(count) - n;
    call.write<uint32_t>(header + kCount, left);

    call.leave(a0, header);
    call.leave(a2, left);
}
