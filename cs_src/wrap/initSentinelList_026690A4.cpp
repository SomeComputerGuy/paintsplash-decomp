#include "paintsplash.h"

struct Node026690A4 {
    gptr<Node026690A4> mPrev;
    gptr<Node026690A4> mNext;
    gptr<Node026690A4> mField0x8;
    u8 _padToByte[0x21 - 0xC];
    be<u8> mFlag0x21;
};

struct Object026690A4 {
    u8 _pad0x4[0x4];
    gptr<Node026690A4> mNode0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Node026690A4, mNext, 0x4);
PAINTSPLASH_OFFSET(Node026690A4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node026690A4, mFlag0x21, 0x21);
PAINTSPLASH_OFFSET(Object026690A4, mNode0x4, 0x4);
PAINTSPLASH_OFFSET(Object026690A4, mField0x8, 0x8);

static void initSentinelList_026690A4(Object026690A4* self)
{
    PAINTSPLASH_FUNC(0x026690A4, void, self);
    Node026690A4* node = gabi::call<Node026690A4*>(0x0266904C, self);
    self->mNode0x4 = node;
    {
        node->mFlag0x21 = 1;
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

VERIFY(0x026690A4, initSentinelList_026690A4);
