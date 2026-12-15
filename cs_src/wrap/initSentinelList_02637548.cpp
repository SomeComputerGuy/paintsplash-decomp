#include "paintsplash.h"

struct Node02637548 {
    gptr<Node02637548> mPrev;
    gptr<Node02637548> mNext;
    gptr<Node02637548> mField0x8;
    u8 _padToByte[0x15 - 0xC];
    be<u8> mFlag0x15;
};

struct Object02637548 {
    u8 _pad0x4[0x4];
    gptr<Node02637548> mNode0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Node02637548, mNext, 0x4);
PAINTSPLASH_OFFSET(Node02637548, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node02637548, mFlag0x15, 0x15);
PAINTSPLASH_OFFSET(Object02637548, mNode0x4, 0x4);
PAINTSPLASH_OFFSET(Object02637548, mField0x8, 0x8);

static void initSentinelList_02637548(Object02637548* self)
{
    PAINTSPLASH_FUNC(0x02637548, void, self);
    Node02637548* node = gabi::call<Node02637548*>(0x026374F0, self);
    self->mNode0x4 = node;
    {
        node->mFlag0x15 = 1;
    }
    {
        self->mNode0x4->mNext = self->mNode0x4;
    }
    {
        self->mNode0x4->mPrev = self->mNode0x4;
    }
    {
        self->mNode0x4->mField0x8 = self->mNode0x4;
    }
    self->mField0x8 = 0;
}

VERIFY(0x02637548, initSentinelList_02637548);
