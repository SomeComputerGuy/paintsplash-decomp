#include "paintsplash.h"
#include "Class_020B3BEC.h"
#include "g_globals.h"

struct Inner020B3BEC {
    be<u32> mField0x0;
};

struct Node020B3BEC {
    u8 _pad0x4[4];
    gptr<Node020B3BEC> mChild0x4;
    gptr<Node020B3BEC> mChild0x8;
    u8 _pad0xC[0x18];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Node020B3BEC, mChild0x4, 0x4);
PAINTSPLASH_OFFSET(Node020B3BEC, mChild0x8, 0x8);
PAINTSPLASH_OFFSET(Node020B3BEC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Node020B3BEC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Node020B3BEC, mField0x2C, 0x2C);

static u32 releaseNodeTree_020B3BEC(Class_020B3BEC* self, Node020B3BEC* node)
{
    PAINTSPLASH_FUNC(0x020B3BEC, u32, self, node);
    if (node != nullptr) {
        gabi::call<u32>(0x020B3BEC, self, node->mChild0x4.get());
        gabi::call<u32>(0x020B3BEC, self, node->mChild0x8.get());
        u32 field0x24 = node->mField0x24.get();
        if (field0x24 != 0u) {
            node->mField0x28 = 0u, field0x24 = node->mField0x24.get(), (field0x24 != gabi::ea(node) + 0x30u ? (gabi::call_ptr<void>(g_100B3338.get(), field0x24), 0) : 0);
        }
        node->mField0x24 = 0u, node->mField0x2C = 0u, gabi::call<void>(0x020FBA7C, gabi::at<Inner020B3BEC>(gabi::ea(node) + 0x14u), 2u), gabi::call_ptr<void>(g_100B3338.get(), node), self->field_0x3C -= 1u;
        return 0u;
    }
    return 0xFFFFFFFFu;
}

VERIFY(0x020B3BEC, releaseNodeTree_020B3BEC);
