#include "paintsplash.h"

struct Inner020D39F0 {
    be<u32> mField0x0;
};

struct Node020D39F0 {
    u8 _pad0x4[4];
    gptr<Node020D39F0> mChild0x4;
    gptr<Node020D39F0> mChild0x8;
    u8 _pad0xC[0x18];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

struct Owner020D39F0 {
    u8 _pad0x3C[0x3C];
    be<u32> mCount0x3C;
};

PAINTSPLASH_OFFSET(Node020D39F0, mChild0x4, 0x4);
PAINTSPLASH_OFFSET(Node020D39F0, mChild0x8, 0x8);
PAINTSPLASH_OFFSET(Node020D39F0, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Node020D39F0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Node020D39F0, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner020D39F0, mCount0x3C, 0x3C);

static u32 releaseNodeTree_020D39F0(Owner020D39F0* self, Node020D39F0* node)
{
    PAINTSPLASH_FUNC(0x020D39F0, u32, self, node);
    if (node != nullptr) {
        gabi::call<u32>(0x020D39F0, self, node->mChild0x4.get());
        gabi::call<u32>(0x020D39F0, self, node->mChild0x8.get());
        u32 field0x24 = node->mField0x24.get();
        if (field0x24 != 0u) {
            node->mField0x28 = 0u, field0x24 = node->mField0x24.get(), (field0x24 != gabi::ea(node) + 0x30u ? (gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), field0x24), 0) : 0);
        }
        node->mField0x24 = 0u, node->mField0x2C = 0u, gabi::call<void>(0x020FBA7C, gabi::at<Inner020D39F0>(gabi::ea(node) + 0x14u), 2u), gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), node), self->mCount0x3C -= 1u;
        return 0u;
    }
    return 0xFFFFFFFFu;
}

VERIFY(0x020D39F0, releaseNodeTree_020D39F0);
