// TMB decompilation: libgcc2: the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end) and __muldi3 written by hand.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/EhTableHeader.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::EhTableHeader;

// __get_eh_table_language
TMB_ROUTINE(0x216d48, "__get_eh_table_language", leaf, v0)
{
    // type: a0 EhTableHeader
    const int16_t value = std::bit_cast<int16_t>(as<EhTableHeader>(call.arg(0))->language);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value)));
}

// __empty
TMB_ROUTINE(0x216900, "__empty", leaf, none)
{

}

// __get_eh_table_version
TMB_ROUTINE(0x216d40, "__get_eh_table_version", leaf, v0)
{
    // type: a0 EhTableHeader
    const int16_t value = std::bit_cast<int16_t>(as<EhTableHeader>(call.arg(0))->version);
    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value)));
}

// long long __muldi3(long long a, long long b): the low 64 bits of a * b from 32-bit products: lo(a) * lo(b) unsigned,
// plus (lo(a) * hi(b) + hi(a) * lo(b)) << 32 (the second product on the EE's second multiplier, hi1/lo1). The
// registers as the original leaves them.
TMB_ROUTINE(0x217ae8, "__muldi3", leaf, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    auto *ctx = call.ctx;
    const auto high = [](uint64_t x) { return static_cast<uint64_t>(static_cast<int64_t>(x) >> 32); };
    const auto low = [](uint64_t x) { return static_cast<uint64_t>(static_cast<int64_t>(x << 32) >> 32); };
    const uint64_t a = call.reg64(a0), b = call.reg64(a1);
    call.leave64(a2, high(a));
    call.leave64(v1, high(b));
    call.leave64(a0, low(a));
    call.leave64(a1, low(b));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v1)));
    call.leave64(a2, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a2), call.reg(a1)));
    bozo::multu(ctx->hi, ctx->lo, call.reg(a0), call.reg(a1));
    const uint64_t product = (ctx->lo << 32 >> 32) | (ctx->hi << 32); // lo(a) * lo(b), whole
    const uint32_t cross = call.reg(v1) + call.reg(a2);
    call.leave(v1, cross);
    call.leave64(a1, 0xffffffffull);
    call.leave64(a0, product & 0xffffffffull);
    call.ret(static_cast<uint32_t>(high(product)) + cross);
    call.leave64(v0, (product & 0xffffffffull) | (call.reg64(v0) << 32));
}
