#include "paintsplash.h"

struct Node02414A0C {
    u8 _pad0x14[0x14];
    be<u32> mPrev0x14;
    be<u32> mPrev0x18;
};

struct Owner02414A0C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mHead0x10;
};

PAINTSPLASH_OFFSET(Node02414A0C, mPrev0x14, 0x14);
PAINTSPLASH_OFFSET(Node02414A0C, mPrev0x18, 0x18);
PAINTSPLASH_OFFSET(Owner02414A0C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Owner02414A0C, mHead0x10, 0x10);

static void pushFrontLinkedNode_02414A0C(Owner02414A0C* self, Node02414A0C* node)
{
    PAINTSPLASH_FUNC(0x02414A0C, void, self, node);
    u32 nodeAddr = gabi::ea(node), oldHead = self->mHead0x10;
    u32 link = nodeAddr;
    if (oldHead == 0) {
        self->mField0xC = link;
        self->mHead0x10 = self->mField0xC;
        return;
    }
    gabi::at<Node02414A0C>(oldHead)->mPrev0x14 = link;
    link = oldHead;
    node->mPrev0x18 = link;
    link = nodeAddr;
    self->mHead0x10 = link;
}

VERIFY(0x02414A0C, pushFrontLinkedNode_02414A0C);
