// TMB decompilation: ilnk, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/IlnkList.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::element;
using tmb::decomp::records::IlnkList;

// int ilnkListAdd(_ilnklist *list, int index, int *listTop)
TMB_ROUTINE(0x1d6af8, "ilnkListAdd__FP9_ilnklistiPi", leaf, v0)
{
    const uint32_t ilnklist = call.arg(0);
    const uint32_t arg0 = ilnklist;
    const uint64_t arg64_0 = call.arg64(0);
    const uint32_t nodeOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(1), 0xcu));
    const int32_t inList = call.read<int32_t>((nodeOffset + ilnklist));
    if (static_cast<int32_t>(inList) != 0)
    {
        call.ret(inList);

        // The registers the original leaves.
        call.leave(3, 0xcu); // v1
        call.leave(4, (nodeOffset + arg0)); // a0
        call.leave(7, sym::o_heap_size.address); // a3
        call.leave64(9, arg64_0); // t1
    }
    else
    {
        const int32_t topIndex = std::bit_cast<int32_t>(as<IntCell>(call.arg(2))->value);
        const uint32_t topOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, topIndex, 0xcu));
        if (static_cast<int32_t>(topIndex) == -1)
        {
            as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
            call.write<int32_t>((nodeOffset + call.arg(0)), 1);
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, 0xcu); // v1
            call.leave(4, (nodeOffset + arg0)); // a0
            call.leave(7, sym::o_heap_size.address); // a3
            call.leave(8, topOffset); // t0
            call.leave64(9, arg64_0); // t1
        }
        else
        {
            call.write<int32_t>((topOffset + call.arg(0)) + 0x4u, static_cast<int32_t>(call.arg(1)));
            const int32_t oldTop = std::bit_cast<int32_t>(as<IntCell>(call.arg(2))->value);
            call.write<int32_t>((nodeOffset + call.arg(0)) + 0x4u, -1);
            call.write<int32_t>((nodeOffset + call.arg(0)) + 0x8u, static_cast<int32_t>(oldTop));
            as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
            call.write<int32_t>((nodeOffset + call.arg(0)), 1);
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, oldTop); // v1
            call.leave(4, (nodeOffset + arg0)); // a0
            call.leave(7, sym::o_heap_size.address); // a3
            call.leave(8, topOffset); // t0
            call.leave64(9, arg64_0); // t1
        }
    }
}

// int ilnkListRem(_ilnklist *list, int index, int *listTop)
TMB_ROUTINE(0x1d6b48, "ilnkListRem__FP9_ilnklistiPi", leaf, v0)
{
    const uint32_t ilnklist = call.arg(0);
    const uint32_t arg0 = ilnklist;
    const uint64_t arg64_0 = call.arg64(0);
    const uint32_t nodeOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(1), 0xcu));
    const int32_t inList = call.read<int32_t>((nodeOffset + ilnklist));
    if (static_cast<int32_t>(inList) != 1)
    {
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, 1u); // v1
        call.leave(4, 0xcu); // a0
        call.leave(7, (nodeOffset + arg0)); // a3
        call.leave64(8, arg64_0); // t0
    }
    else
    {
        const int32_t nextIndex = call.read<int32_t>((nodeOffset + call.arg(0)) + 0x8u);
        const uint32_t nextOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, nextIndex, 0xcu));
        if (static_cast<int32_t>(nextIndex) == -1)
        {
            const int32_t value3 = std::bit_cast<int32_t>(as<IntCell>(call.arg(2))->value);
            if (call.arg64(1) != static_cast<int32_t>(value3))
            {
                const int32_t value4 = call.read<int32_t>((nodeOffset + call.arg(0)) + 0x4u);
                const uint32_t prevOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, value4, 0xcu));
                call.write<int32_t>((prevOffset + call.arg(0)) + 0x8u, static_cast<int32_t>(nextIndex));
                call.write<int32_t>((nodeOffset + call.arg(0)), 0);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, nextIndex); // v1
                call.leave(4, 0xcu); // a0
                call.leave(5, prevOffset); // a1
                call.leave(7, (nodeOffset + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
            else
            {
                as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(nextIndex)));
                call.write<int32_t>((nodeOffset + call.arg(0)), 0);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, nextIndex); // v1
                call.leave(4, 0xcu); // a0
                call.leave(7, (nodeOffset + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
        }
        else
        {
            const int32_t value3 = call.read<int32_t>((nodeOffset + call.arg(0)) + 0x4u);
            call.write<int32_t>((nextOffset + call.arg(0)) + 0x4u, static_cast<int32_t>(value3));
            const int32_t value4 = call.read<int32_t>((nodeOffset + call.arg(0)) + 0x8u);
            const int32_t topIndex = std::bit_cast<int32_t>(as<IntCell>(call.arg(2))->value);
            if (call.arg64(1) != static_cast<int32_t>(topIndex))
            {
                const int32_t prevIndex = call.read<int32_t>((nodeOffset + call.arg(0)) + 0x4u);
                const uint32_t prevOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, prevIndex, 0xcu));
                call.write<int32_t>((prevOffset + call.arg(0)) + 0x8u, static_cast<int32_t>(value4));
                call.write<int32_t>((nodeOffset + call.arg(0)), 0);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, value4); // v1
                call.leave(4, 0xcu); // a0
                call.leave(5, prevOffset); // a1
                call.leave(7, (nodeOffset + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
            else
            {
                as<IntCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value4)));
                call.write<int32_t>((nodeOffset + call.arg(0)), 0);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x4u, -1);
                call.write<int32_t>((nodeOffset + call.arg(0)) + 0x8u, -1);
                call.ret(sym::o_heap_size.address);

                // The registers the original leaves.
                call.leave(3, value4); // v1
                call.leave(4, 0xcu); // a0
                call.leave(7, (nodeOffset + arg0)); // a3
                call.leave64(8, arg64_0); // t0
            }
        }
    }
}
// void ilnkListInit(_ilnklist *list, int count, int *head): an index-linked list of `count` 12-byte nodes {int inUse;
// int prev (+4); int next (+8)}: every node cleared to {0, -1, -1}; *head = -1 (empty).
TMB_ROUTINE(0x1d6a78, "ilnkListInit__FP9_ilnklistiPi", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        kNextNode = 0x1d6a80, kSetHead = 0x1d6a9c
    };
    const RegVar noLink{call, v0}; // v0, role 1
    const RegVar nodesLeft{call, a1}; // a1, role 0,1
    const RegVar headOut{call, a2}; // a2, role 0
    const RegVar nodeCursor{call, a0}; // a0
    switch (call.from)
    {
    case 0:
        break;
    case kNextNode:
        goto nextNode;
    case kSetHead:
        goto setHead;
    default:
        return;
    }
    noLink = 0xffffffff;
    if (static_cast<int64_t>(nodesLeft.full()) > 0)
    {
        while (true)
        {
    nextNode:
            // type: a0 IlnkList
            as<IlnkList>(nodeCursor)->inUse = 0;
            nodesLeft = nodesLeft - 0x1;
            as<IlnkList>(nodeCursor)->next = noLink;
            as<IlnkList>(nodeCursor)->prev = noLink;
            nodeCursor = nodeCursor + 0xc;
            if (nodesLeft.full() == 0)
                break;
            if (call.checkpoint(32, kNextNode)) return;
        }
    }
setHead:
    call.leave(v0, 0xffffffff);
    as<IntCell>(headOut)->value = 0xffffffffu;
    return;
}
TMB_RESUMES(0x1d6a78, 0x1d6a80u, 0x1d6a9cu);

// void ilnkListFill(_ilnklist *list, int count, int *head, bool inUse): links all `count` nodes into one list: node i
// gets {inUse, prev = i + 1, next = i - 1}; the last node (count - 1) is the head (prev -1): *head = count - 1. With
// count <= 1, only node 0 is written, as the head ({inUse, -1, -1}), and *head = 0.
TMB_ROUTINE(0x1d6aa8, "ilnkListFill__FP9_ilnklistiPib", calls, none)
{
    uint32_t moreNodes;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    enum : uint32_t
    {
        kNextNode = 0x1d6ab8, kLastNode = 0x1d6adc
    };
    const RegVar nodeCount{call, a1}; // a1, role 0
    const RegVar lastIndex{call, a1}; // a1, role 1
    const RegVar headOut{call, a2}; // a2, role 0
    const RegVar inUseFlag{call, a3}; // a3, role 0
    const RegVar nodeCursor{call, a0}; // a0
    const RegVar nodeIndex{call, t0}; // t0
    switch (call.from)
    {
    case 0:
        break;
    case kNextNode:
        goto nextNode;
    case kLastNode:
        goto lastNode;
    default:
        return;
    }
    lastIndex = nodeCount - 0x1;
    nodeIndex = 0;
    if (static_cast<int64_t>(lastIndex.full()) > 0)
    {
        while (true)
        {
    nextNode:
            {
                const uint32_t next = nodeIndex - 0x1;
                const uint32_t prev = nodeIndex + 1;
                as<IlnkList>(nodeCursor)->next = next;
                as<IlnkList>(nodeCursor)->inUse = inUseFlag;
                moreNodes = static_cast<int64_t>(wide(prev)) < static_cast<int64_t>(lastIndex.full());
                as<IlnkList>(nodeCursor)->prev = prev;
                const uint32_t nextNodeAt = nodeCursor + 0xc;
                call.leave(v0, prev);
                call.leave(v1, moreNodes);
                nodeCursor = nextNodeAt;
                nodeIndex = prev;
            }
            if (wide(moreNodes) == 0)
                break;
            if (call.checkpoint(32, kNextNode)) return;
        }
    }
lastNode:
    {
        const uint32_t next2 = nodeIndex - 0x1;
        as<IlnkList>(nodeCursor)->prev = 0xffffffffu;
        as<IlnkList>(nodeCursor)->inUse = inUseFlag;
        as<IlnkList>(nodeCursor)->next = next2;
        as<IntCell>(headOut)->value = nodeIndex;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, next2);
    }
    return;
}
TMB_RESUMES(0x1d6aa8, 0x1d6ab8u, 0x1d6adcu);
