#include "paintsplash.h"

struct Node026375F8 {
    gptr<Node026375F8> mPrev;
    gptr<Node026375F8> mNext;
    gptr<Node026375F8> mField0x8;
    u8 _padToByte[0x39 - 0xC];
    be<u8> mFlag0x39;
};

struct Object026375F8 {
    u8 _pad0x4[0x4];
    gptr<Node026375F8> mNode0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Node026375F8, mNext, 0x4);
PAINTSPLASH_OFFSET(Node026375F8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node026375F8, mFlag0x39, 0x39);
PAINTSPLASH_OFFSET(Object026375F8, mNode0x4, 0x4);
PAINTSPLASH_OFFSET(Object026375F8, mField0x8, 0x8);

static void initSentinelList_026375F8(Object026375F8* self)
{
    PAINTSPLASH_FUNC(0x026375F8, void, self);
    Node026375F8* node = gabi::call<Node026375F8*>(0x026375A0, self);
    self->mNode0x4 = node;
    {
        node->mFlag0x39 = 1;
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

VERIFY(0x026375F8, initSentinelList_026375F8);
