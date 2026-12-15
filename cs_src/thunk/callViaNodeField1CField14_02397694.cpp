#include "paintsplash.h"

struct Inner02397694 {
    u8 _pad0x14[0x14];
    be<u32> mTarget0x14;
};

struct Node02397694 {
    u8 _pad0x1C[0x1C];
    gptr<Inner02397694> mInner0x1C;
};

struct Owner02397694 {
    u8 _pad0x30[0x30];
    gptr<Node02397694> mNode0x30;
    be<u8> mFlag0x34;
};

PAINTSPLASH_OFFSET(Owner02397694, mNode0x30, 0x30);
PAINTSPLASH_OFFSET(Owner02397694, mFlag0x34, 0x34);
PAINTSPLASH_OFFSET(Node02397694, mInner0x1C, 0x1C);
PAINTSPLASH_OFFSET(Inner02397694, mTarget0x14, 0x14);

static u32 callViaNodeField1CField14_02397694(Owner02397694* self)
{
    PAINTSPLASH_FUNC(0x02397694, u32, self);
    u32 nodeAddr = gabi::ea(self->mNode0x30.get());
    if (nodeAddr == 0) {
        return 0;
    }
    if (self->mFlag0x34 == 0) {
        return nodeAddr;
    }
    Node02397694* node = gabi::at<Node02397694>(nodeAddr);
    u32 target = node->mInner0x1C->mTarget0x14;
    return gabi::call_ptr<u32>(target, node);
}

VERIFY(0x02397694, callViaNodeField1CField14_02397694);
