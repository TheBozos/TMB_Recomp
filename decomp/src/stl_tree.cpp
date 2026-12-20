// TMB decompilation: stl_tree, SGI STL's red-black tree (the map<unsigned short, unsigned short> the game keeps).
// Written by hand from the lifted routines; the rest of the file stays lifted.
#include "tmb/decomp/routine.h"
#include "records/RbTreeIterator.h"
#include "frames/stl_tree.h"
#include "records/NgpTexNode.h"
#include "records/RbTreeNode.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::NgpTexNode;
using tmb::decomp::records::RbTreeNode;

#include <cstdint>

using tmb::decomp::Call;
using tmb::decomp::records::RbTreeIterator;
using namespace tmb::decomp::frames;

// iterator _Rb_tree<unsigned short, pair<const unsigned short, unsigned short>, ...>::find(const unsigned short &key)
// (the iterator returned through a0): the lowest node whose key is not below `key` (a3, the header when none; v1 walks
// down from the root), then the header unless its key is `key`. Nodes: left +8, right +0xc, key +0x10; the header
// (*tree) has the root at +4. The original keeps the candidate and the header in a 32-byte frame.
TMB_ROUTINE(0x1c12a0, "find__t8_Rb_tree5ZUsZt4pair2ZCUsZUsZt10_Select1st1Zt4pair2ZCUsZUsZt4less1ZUsZt9allocator1ZUsRCUs",
            calls, v0)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29
    };
    constexpr uint32_t kDown = 0x1c12c0;
    const uint32_t key = call.arg(2);
    if (call.from != kDown)
    {
        call.leave(a1, call.read<uint32_t>(call.arg(1)));
        call.leave(sp, call.sp() - 0x20);
        call.leave(v1, as<RbTreeNode>(call.reg(a1))->parent);
        call.move(a3, a1);
        if (call.reg64(v1) == 0)
            goto done;
        call.leave(t0, as<NgpTexNode>(key)->texId);
        call.leave(v0, as<RbTreeNode>(call.reg(v1))->key);
    }
    for (;;)
    {
        if (call.reg64(v0) < call.reg64(t0))
        {
            call.leave(v0, 1);
            call.leave(v1, as<RbTreeNode>(call.reg(v1))->right);
        }
        else
        {
            call.leave(v0, 0);
            call.move(a3, v1);
            call.leave(v1, as<RbTreeNode>(call.reg(a3))->left);
        }
        if (call.reg64(v1) == 0)
            break;
        call.leave(v0, as<RbTreeNode>(call.reg(v1))->key);
        if (call.checkpoint(32, kDown))
            return;
    }
done:
    // type: a0 RbTreeIterator
    as<FindFrame>(call.sp())->candidate = call.reg(a3);
    as<FindFrame>(call.sp())->header = call.reg(a1);
    if (call.reg64(a3) == call.reg64(a1))
        as<RbTreeIterator>(call.arg(0))->node = call.reg(a1);
    else
    {
        call.leave(v0, as<NgpTexNode>(key)->texId);
        call.leave(v1, as<RbTreeNode>(call.reg(a3))->key);
        const bool below = call.reg64(v0) < call.reg64(v1);
        call.leave(v0, below);
        as<RbTreeIterator>(call.arg(0))->node = call.reg(below ? a1 : a3);
    }
    call.move(v0, a0);
    call.leave(sp, call.sp() + 0x20);
}
TMB_RESUMES(0x1c12a0, 0x1c12c0u);
