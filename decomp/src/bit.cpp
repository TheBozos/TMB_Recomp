// TMB decompilation: bit.c (the SDK's libmpeg), a bitstream reader over a ring buffer: a 64-bit window holding the
// next bits, most significant first, refilled a byte at a time. Written by hand from the lifted routines.
#include "tmb/decomp/routine.h"
#include "records/Sysbit.h"

#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::RegVar;
using tmb::decomp::as;
using tmb::decomp::records::Sysbit;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

namespace
{
    // struct _sysbit
    constexpr uint32_t kWindow = 0x00;      // uint64_t: the next bits, most significant first
    constexpr uint32_t kOrigin = 0x08;      // uint8_t *: where the stream starts
    constexpr uint32_t kNext = 0x0c;        // uint8_t *: the next byte to take into the window
    constexpr uint32_t kBits = 0x10;        // int: bits in the window
    constexpr uint32_t kPosition = 0x18;    // uint64_t: bits read since the origin
    constexpr uint32_t kBufferStart = 0x20; // uint8_t *: the ring buffer
    constexpr uint32_t kBufferEnd = 0x24;
    constexpr uint32_t kBufferSize = 0x28;
    constexpr int32_t kFull = 0x39; // the window is refilled while it holds fewer than 57 bits

    constexpr uint32_t kNextBits = 0x20f0d0; // _sysbitNext
    constexpr uint32_t kFlush = 0x20f0f0;    // _sysbitFlush

    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };

    uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    // An address past the buffer's end wraps once to its start (sltu against the end; minus its size).
    uint32_t wrapped(const Call &call, uint32_t bs, uint32_t at)
    {
        const bool inside = at < call.read<uint32_t>(bs + kBufferEnd);
        call.leave(v1, inside);
        if (inside)
            return at;
        const uint32_t size = call.read<uint32_t>(bs + kBufferSize);
        call.leave(v0, size);
        return at - size;
    }
}

// void _sysbitInit(_sysbit *bs, uint8_t *at, uint8_t *buffer, int size): empty, then filled from `at`.
TMB_ROUTINE(0x20f098, "_sysbitInit", calls, none)
{
    const uint32_t bs = call.arg(0), at = call.arg(1), buffer = call.arg(2), size = call.arg(3);
    // type: bs Sysbit
    call.move(v0, a0);
    call.move(t0, a1);
    as<Sysbit>(bs)->next = at;
    as<Sysbit>(bs)->bufferEnd = buffer + size;
    as<Sysbit>(bs)->bufferSize = size;
    as<Sysbit>(bs)->origin = at;
    as<Sysbit>(bs)->window = 0;
    as<Sysbit>(bs)->bits = 0;
    as<Sysbit>(bs)->position = 0;
    as<Sysbit>(bs)->bufferStart = buffer;

    call.leave(v1, buffer + size);
    call.leave(a1, 0); // _sysbitFlush(bs, 0)
    call.jumpGuest(kFlush);
}

// int _sysbitNext(_sysbit *bitStream, int bitCount): the next n bits, not taken.
TMB_ROUTINE(0x20f0d0, "_sysbitNext", leaf, v0)
{
    const uint64_t window = as<Sysbit>(call.arg(0))->window;
    const uint32_t shift = 0x40u - call.arg(1);
    call.ret(static_cast<uint32_t>(window >> (shift & 63)));

    call.leave(v1, shift);
}

// void _sysbitFlush(_sysbit *bitStream, int bitCount): n bits taken; the window refilled to 57 bits or more.
TMB_ROUTINE(0x20f0f0, "_sysbitFlush", calls, none)
{
    constexpr uint32_t kRefill = 0x20f120;
    const RegVar flushCount{call, a1}; // a1, role 0
    const RegVar bufferEnd{call, t0}; // t0, role 1
    const RegVar bitsWanted{call, t1}; // t1, role 2
    const RegVar oldPosition{call, t2}; // t2, role 2
    uint32_t bs;
    const RegVar positionAfter{call, v0}; // v0, role 4
    if (call.from != kRefill)
    {
        call.move(a2, a0);
        bs = call.reg(a2);
        const uint32_t n = call.arg(1);
        const uint64_t window = call.read<uint64_t>(bs + kWindow) << (n & 63);
        const uint32_t bits = call.read<uint32_t>(bs + kBits) - n;
        call.write<uint64_t>(bs + kWindow, window);
        call.leave64(v0, window);
        call.leave(v1, bits);
        const bool refill = sx(bits) < kFull;
        call.leave(a0, refill);
        call.write<uint32_t>(bs + kBits, bits);
        if (!refill)
        {
            {
                const uint64_t bitPosition = call.read<uint64_t>(bs + kPosition);
                const uint64_t bitCountWide = flushCount.full();
                const uint64_t newPosition = bitPosition + bitCountWide;
                call.write<uint64_t>(bs + kPosition, newPosition);
                call.leave64(v0, newPosition);
                call.leave64(t1, bitCountWide);
                call.leave64(t2, bitPosition);
            }
            return;
        }
        bufferEnd = call.read<uint32_t>(bs + kBufferEnd);
        bitsWanted.setFull(flushCount.full());
        oldPosition.setFull(call.read<uint64_t>(bs + kPosition));
    }
    bs = call.reg(a2);
    // The refill: t0 the buffer's end, t1 n, t2 the position before.
    for (;;)
    {
        const uint32_t next = call.read<uint32_t>(bs + kNext);
        const uint32_t bits = call.read<uint32_t>(bs + kBits);
        const uint32_t shift = 0x38u - bits;
        const uint64_t byte = static_cast<uint64_t>(call.read<uint8_t>(next)) << (shift & 63);
        const uint64_t window = call.read<uint64_t>(bs + kWindow) | byte;
        const bool inside = next + 1 < bufferEnd;
        call.write<uint64_t>(bs + kWindow, window);
        call.write<uint32_t>(bs + kNext, next + 1);
        if (!inside)
            call.write<uint32_t>(bs + kNext, call.read<uint32_t>(bs + kBufferStart));
        const uint32_t now = bits + 8;
        const bool more = sx(now) < kFull;
        call.write<uint32_t>(bs + kBits, now);

        call.leave(v0, now);
        call.leave(v1, more);
        call.leave64(a0, window);
        call.leave(a1, next + 1);
        call.leave(a3, bits);
        if (!more)
            break;
        if (call.checkpoint(32, kRefill))
            return;
    }
    positionAfter.setFull(oldPosition.full() + bitsWanted.full());
    call.write<uint64_t>(bs + kPosition, positionAfter.full());
}
TMB_RESUMES(0x20f0f0, 0x20f120u);

// int _sysbitGet(_sysbit *bitStream, int bitCount): the next n bits, taken.
TMB_ROUTINE(0x20f188, "_sysbitGet", calls, v0)
{
    enum : uint32_t
    {
        kPeeked = 0x20f1a8, kTaken = 0x20f1b8
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        call.move(s1, a1);
        call.move(s0, a0);
        if (call.callGuest(8, kNextBits, kPeeked))
            return;
        [[fallthrough]];
    case kPeeked:
        call.move(s2, v0);
        if (call.callGuest(8, kFlush, kTaken, {argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(s1))}))
            return;
        [[fallthrough]];
    case kTaken:
        call.move(v0, s2);
        call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    }
}
TMB_RESUMES(0x20f188, 0x20f1a8u, 0x20f1b8u);

// int _sysbitMarker(_sysbit *bitStream): the next bit, taken (a marker bit).
TMB_ROUTINE(0x20f1d8, "_sysbitMarker", calls, v0)
{
    enum : uint32_t
    {
        kPeeked = 0x20f1f4, kTaken = 0x20f204
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(a1, 1);
        call.move(s0, a0);
        if (call.callGuest(8, kNextBits, kPeeked))
            return;
        [[fallthrough]];
    case kPeeked:
        call.move(s1, v0);
        if (call.callGuest(8, kFlush, kTaken, {argIn64(a0, call.reg64(s0)), argIn(a1, 1)}))
            return;
        [[fallthrough]];
    case kTaken:
        call.move(v0, s1);
        call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    }
}
TMB_RESUMES(0x20f1d8, 0x20f1f4u, 0x20f204u);

// void _sysbitJump(_sysbit *bs, int bytes): the position moved on, the window emptied and filled from there.
TMB_ROUTINE(0x20f220, "_sysbitJump", calls, none)
{
    const uint32_t bs = call.arg(0);
    call.move(a3, a0);
    const uint64_t position = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(call.arg(1) << 3))) +
                              as<Sysbit>(bs)->position;
    const uint32_t byte = static_cast<uint32_t>(position >> 3); // (position << 29) >> 32, arithmetically: its low 32
    as<Sysbit>(bs)->window = 0;
    as<Sysbit>(bs)->bits = 0;
    as<Sysbit>(bs)->position = position;
    call.leave64(v0, position);
    const uint32_t at = as<Sysbit>(bs)->origin + byte;
    as<Sysbit>(bs)->next = at;
    const uint32_t next = wrapped(call, bs, at);
    if (call.reg(v1) == 0) // wrapped: v0 the wrapped address
    {
        as<Sysbit>(bs)->next = next;
        call.leave(v0, next);
    }

    call.leave(a1, 0);
    call.leave(a2, at);
    call.move(a0, a3); // _sysbitFlush(bs, 0)
    call.jumpGuest(kFlush);
}

// uint8_t *_sysbitPtr(_sysbit *bs, int bit): the byte that bit of the stream is in.
TMB_ROUTINE(0x20f278, "_sysbitPtr", leaf, v0)
{
    const uint32_t bs = call.arg(0);
    // type: bs Sysbit
    const uint32_t byte = static_cast<uint32_t>(static_cast<int32_t>(call.arg(1)) >> 3);
    call.leave(a1, byte);
    const uint32_t at = wrapped(call, bs, as<Sysbit>(bs)->origin + byte);
    call.leave(v1, at);
    call.ret(at);
}
