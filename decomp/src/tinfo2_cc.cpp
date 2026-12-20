// TMB decompilation: tinfo2_cc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/GccTypeInfo.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::GccTypeInfo;

// __rtti_ptr
TMB_ROUTINE(0x21ba08, "__rtti_ptr", leaf, v0)
{
    // type: a0 GccTypeInfo
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        as<GccTypeInfo>(call.arg(0))->detail = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5202264));
        call.ret(sym::o_vt_19__pointer_type_info.address);
    }
}

// __rtti_attr
TMB_ROUTINE(0x21ba28, "__rtti_attr", leaf, v0)
{
    // type: a0 GccTypeInfo
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        as<GccTypeInfo>(call.arg(0))->attrType = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5202248));
        as<GccTypeInfo>(call.arg(0))->detail = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(3))));
        call.ret(sym::o_vt_16__attr_type_info.address);
    }
}

// __rtti_func
TMB_ROUTINE(0x21ba50, "__rtti_func", leaf, v0)
{
    // type: a0 GccTypeInfo
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5202216));
        call.ret(sym::o_vt_16__func_type_info.address);
    }
}

// __rtti_ptmf
TMB_ROUTINE(0x21ba70, "__rtti_ptmf", leaf, v0)
{
    // type: a0 GccTypeInfo
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5202200));
        call.ret(sym::o_vt_16__ptmf_type_info.address);
    }
}

// __rtti_ptmd
TMB_ROUTINE(0x21ba90, "__rtti_ptmd", leaf, v0)
{
    // type: a0 GccTypeInfo
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5202184));
        call.ret(sym::o_vt_16__ptmd_type_info.address);
    }
}

// __rtti_array
TMB_ROUTINE(0x21bab0, "__rtti_array", leaf, v0)
{
    // type: a0 GccTypeInfo
    if (call.arg64(0) == 0)
    {
        call.ret(0x4f0000u);
    }
    else
    {
        as<GccTypeInfo>(call.arg(0))->name = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        as<GccTypeInfo>(call.arg(0))->vtable = std::bit_cast<uint32_t>(static_cast<int32_t>(5202168));
        call.ret(sym::o_vt_17__array_type_info.address);
    }
}

// __tfv
TMB_ROUTINE(0x21bb80, "__tfv", leaf, v0)
{
    const int32_t o__tiv = call.read<int32_t>(sym::o__tiv);
    if (static_cast<int32_t>(o__tiv) != 0)
    {
        call.ret(sym::o__tiv.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiv.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiv + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiv, 5202032);
        call.ret(sym::o__tiv.address);

        // The registers the original leaves.
        call.leave(3, 0x4f6070u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiv.address); // a1
    }
}

// __tfx
TMB_ROUTINE(0x21bbb8, "__tfx", leaf, v0)
{
    const int32_t o__tix = call.read<int32_t>(sym::o__tix);
    if (static_cast<int32_t>(o__tix) != 0)
    {
        call.ret(sym::o__tix.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tix.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tix + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tix, 5202040);
        call.ret(sym::o__tix.address);

        // The registers the original leaves.
        call.leave(3, 0x4f6078u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tix.address); // a1
    }
}

// __tfl
TMB_ROUTINE(0x21bbf0, "__tfl", leaf, v0)
{
    const int32_t o__til = call.read<int32_t>(sym::o__til);
    if (static_cast<int32_t>(o__til) != 0)
    {
        call.ret(sym::o__til.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__til.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__til + 0x4u, 5202232);
        call.write<int32_t>(sym::o__til, 5202048);
        call.ret(sym::o__til.address);

        // The registers the original leaves.
        call.leave(3, 0x4f6080u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__til.address); // a1
    }
}

// __tfi
TMB_ROUTINE(0x21bc28, "__tfi", leaf, v0)
{
    const int32_t o__tii = call.read<int32_t>(sym::o__tii);
    if (static_cast<int32_t>(o__tii) != 0)
    {
        call.ret(sym::o__tii.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tii.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tii + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tii, 5202056);
        call.ret(sym::o__tii.address);

        // The registers the original leaves.
        call.leave(3, 0x4f6088u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tii.address); // a1
    }
}

// __tfs
TMB_ROUTINE(0x21bc60, "__tfs", leaf, v0)
{
    const int32_t o__tis = call.read<int32_t>(sym::o__tis);
    if (static_cast<int32_t>(o__tis) != 0)
    {
        call.ret(sym::o__tis.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tis.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tis + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tis, 5202064);
        call.ret(sym::o__tis.address);

        // The registers the original leaves.
        call.leave(3, 0x4f6090u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tis.address); // a1
    }
}

// __tfb
TMB_ROUTINE(0x21bc98, "__tfb", leaf, v0)
{
    const int32_t o__tib = call.read<int32_t>(sym::o__tib);
    if (static_cast<int32_t>(o__tib) != 0)
    {
        call.ret(sym::o__tib.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tib.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tib + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tib, 5202072);
        call.ret(sym::o__tib.address);

        // The registers the original leaves.
        call.leave(3, 0x4f6098u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tib.address); // a1
    }
}

// __tfc
TMB_ROUTINE(0x21bcd0, "__tfc", leaf, v0)
{
    const int32_t o__tic = call.read<int32_t>(sym::o__tic);
    if (static_cast<int32_t>(o__tic) != 0)
    {
        call.ret(sym::o__tic.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tic.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tic + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tic, 5202080);
        call.ret(sym::o__tic.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60a0u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tic.address); // a1
    }
}

// __tfw
TMB_ROUTINE(0x21bd08, "__tfw", leaf, v0)
{
    const int32_t o__tiw = call.read<int32_t>(sym::o__tiw);
    if (static_cast<int32_t>(o__tiw) != 0)
    {
        call.ret(sym::o__tiw.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiw.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiw + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiw, 5202088);
        call.ret(sym::o__tiw.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60a8u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiw.address); // a1
    }
}

// __tfr
TMB_ROUTINE(0x21bd40, "__tfr", leaf, v0)
{
    const int32_t o__tir = call.read<int32_t>(sym::o__tir);
    if (static_cast<int32_t>(o__tir) != 0)
    {
        call.ret(sym::o__tir.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tir.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tir + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tir, 5202096);
        call.ret(sym::o__tir.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60b0u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tir.address); // a1
    }
}

// __tfd
TMB_ROUTINE(0x21bd78, "__tfd", leaf, v0)
{
    const int32_t o__tid = call.read<int32_t>(sym::o__tid);
    if (static_cast<int32_t>(o__tid) != 0)
    {
        call.ret(sym::o__tid.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tid.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tid + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tid, 5202104);
        call.ret(sym::o__tid.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60b8u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tid.address); // a1
    }
}

// __tff
TMB_ROUTINE(0x21bdb0, "__tff", leaf, v0)
{
    const int32_t o__tif = call.read<int32_t>(sym::o__tif);
    if (static_cast<int32_t>(o__tif) != 0)
    {
        call.ret(sym::o__tif.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tif.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tif + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tif, 5202112);
        call.ret(sym::o__tif.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60c0u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tif.address); // a1
    }
}

// __tfUi
TMB_ROUTINE(0x21bde8, "__tfUi", leaf, v0)
{
    const int32_t o__tiUi = call.read<int32_t>(sym::o__tiUi);
    if (static_cast<int32_t>(o__tiUi) != 0)
    {
        call.ret(sym::o__tiUi.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUi.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiUi + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiUi, 5202120);
        call.ret(sym::o__tiUi.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60c8u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUi.address); // a1
    }
}

// __tfUl
TMB_ROUTINE(0x21be20, "__tfUl", leaf, v0)
{
    const int32_t o__tiUl = call.read<int32_t>(sym::o__tiUl);
    if (static_cast<int32_t>(o__tiUl) != 0)
    {
        call.ret(sym::o__tiUl.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUl.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiUl + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiUl, 5202128);
        call.ret(sym::o__tiUl.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60d0u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUl.address); // a1
    }
}

// __tfUx
TMB_ROUTINE(0x21be58, "__tfUx", leaf, v0)
{
    const int32_t o__tiUx = call.read<int32_t>(sym::o__tiUx);
    if (static_cast<int32_t>(o__tiUx) != 0)
    {
        call.ret(sym::o__tiUx.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUx.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiUx + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiUx, 5202136);
        call.ret(sym::o__tiUx.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60d8u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUx.address); // a1
    }
}

// __tfUs
TMB_ROUTINE(0x21be90, "__tfUs", leaf, v0)
{
    const int32_t o__tiUs = call.read<int32_t>(sym::o__tiUs);
    if (static_cast<int32_t>(o__tiUs) != 0)
    {
        call.ret(sym::o__tiUs.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUs.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiUs + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiUs, 5202144);
        call.ret(sym::o__tiUs.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60e0u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUs.address); // a1
    }
}

// __tfUc
TMB_ROUTINE(0x21bec8, "__tfUc", leaf, v0)
{
    const int32_t o__tiUc = call.read<int32_t>(sym::o__tiUc);
    if (static_cast<int32_t>(o__tiUc) != 0)
    {
        call.ret(sym::o__tiUc.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUc.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiUc + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiUc, 5202152);
        call.ret(sym::o__tiUc.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60e8u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiUc.address); // a1
    }
}

// __tfSc
TMB_ROUTINE(0x21bf00, "__tfSc", leaf, v0)
{
    const int32_t o__tiSc = call.read<int32_t>(sym::o__tiSc);
    if (static_cast<int32_t>(o__tiSc) != 0)
    {
        call.ret(sym::o__tiSc.address);

        // The registers the original leaves.
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiSc.address); // a1
    }
    else
    {
        call.write<int32_t>(sym::o__tiSc + 0x4u, 5202232);
        call.write<int32_t>(sym::o__tiSc, 5202160);
        call.ret(sym::o__tiSc.address);

        // The registers the original leaves.
        call.leave(3, 0x4f60f0u); // v1
        call.leave(4, 0x4e0000u); // a0
        call.leave(5, sym::o__tiSc.address); // a1
    }
}
