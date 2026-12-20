// TMB decompilation: the SDK's iopheap.c (libkernl): sceSifLoadIopHeap, a file loaded into IOP memory over the
// heap's RPC (the request: the address, then the path, at most 251 characters). The copy loop's state stays in
// registers (a stop resumes from them). Written by hand from the lifted routine.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/GameBss.h"
#include "records/GameData.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using tmb::decomp::records::GameBss;
using tmb::decomp::fieldAt;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, sp = 29, ra = 31
    };
    constexpr uint32_t kClient = 0x751540;  // static sceSifClientData cd
    constexpr uint32_t kResult = 0x751580;  // static u_int rdata (the RPC's answer)
    constexpr uint32_t kRequest = 0x751640; // static _lih_data: u_int addr; char path[252]
    constexpr uint32_t kPath = 4, kPathMax = 252;
    constexpr uint32_t kCallRpc = 0x2265e0; // sceSifCallRpc
}

// int sceSifLoadIopHeap(const char *path, void *addr)
TMB_ROUTINE(0x227b30, "sceSifLoadIopHeap", calls, v0)
{
    enum : uint32_t
    {
        kCopy = 0x227b80, kCalled = 0x227c04
    };
    const auto close = [&] { call.close64(0x30, {{ra, 0x20}, {s0, 0x10}}); };
    const auto at = [&](int r) { return static_cast<int32_t>(call.reg(r)); };
    switch (call.from)
    {
    case kCopy: goto copy;
    case kCalled: goto called;
    default: break;
    }
    call.open64(0x30, {{ra, 0x20}, {s0, 0x10}});
    call.leave(v0, 0x4e0000);
    call.move(a2, a0);
    call.leave(v1, fieldAt<&GameData::bind>(sym::o_bind));
    if (at(v1) < 0) // not bound
    {
        call.ret(0);
        return close();
    }
    {
        const uint8_t first = call.read<uint8_t>(call.reg(a2));
        call.leave(a3, 0x750000);
        call.leave(v1, kRequest);
        call.write<uint8_t>(kRequest + kPath, first);
        call.leave(v0, static_cast<uint32_t>(first) << 24);
        call.leave(t0, 0);
        call.leave(t1, 0x750000);
        call.leave(s0, 0x750000);
        if (first == 0)
            goto copied;
        call.leave(t0, 1);
    }
copy:
    call.leave(v0, at(t0) < static_cast<int32_t>(kPathMax));
    {
        const bool room = call.reg(v0) != 0;
        call.leave(v0, call.reg(a2) + call.reg(t0));
        if (!room)
            goto copied;
        const uint8_t c = call.read<uint8_t>(call.reg(v0));
        call.leave(v1, kRequest + call.reg(t0));
        element<&GameBss::lih_data>(kRequest + kPath + call.reg(t0)) = c;
        call.leave(a0, static_cast<uint32_t>(c) << 24);
        if (c != 0)
        {
            call.leave(t0, call.reg(t0) + 1);
            if (call.checkpoint(32, kCopy))
                return;
            goto copy;
        }
    }
copied:
    call.leave(v0, kPathMax);
    if (call.reg(t0) == kPathMax) // too long: cut
    {
        call.leave(v0, kRequest);
        call.leave(t0, kPathMax - 1);
        call.write<uint8_t>(kRequest + 0xff, 0);
    }
    call.write<uint32_t>(kRequest, call.arg(1));
    call.leave(v0, kRequest);
    call.write<uint8_t>(kRequest + 0xff, 0);
    // sceSifCallRpc(&cd, 3, 0, &_lih_data, len + 5, &rdata, 4, 0, 0)
    call.leave(a0, kClient);
    call.leave(a1, 3);
    call.leave(a2, 0);
    call.leave(a3, kRequest);
    call.leave(t0, call.reg(t0) + 5);
    call.write<uint32_t>(call.reg(sp), 0);
    call.leave(t1, kResult);
    call.leave(t2, 4);
    call.leave(t3, 0);
    if (call.callGuest(8, kCallRpc, kCalled))
        return;
called:
    {
        const bool ok = static_cast<int64_t>(call.reg64(v0)) >= 0;
        call.ret(ok ? call.read<uint32_t>(kResult) : 0xffffffffu);
    }
    close();
}
TMB_RESUMES(0x227b30, 0x227b80u, 0x227c04u);
