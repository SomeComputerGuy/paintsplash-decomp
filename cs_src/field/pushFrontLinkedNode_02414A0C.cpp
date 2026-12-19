#include "paintsplash.h"
#include "Class_02414A0C.h"

struct Node02414A0C {
    u8 _pad0x14[0x14];
    be<u32> mPrev0x14;
    be<u32> mPrev0x18;
};

PAINTSPLASH_OFFSET(Node02414A0C, mPrev0x14, 0x14);
PAINTSPLASH_OFFSET(Node02414A0C, mPrev0x18, 0x18);

static void pushFrontLinkedNode_02414A0C(Class_02414A0C* self, Node02414A0C* node)
{
    PAINTSPLASH_FUNC(0x02414A0C, void, self, node);
    u32 nodeAddr = gabi::ea(node), oldHead = self->field_0x10;
    u32 link = nodeAddr;
    if (oldHead == 0) {
        self->field_0xC = link;
        self->field_0x10 = self->field_0xC;
        return;
    }
    gabi::at<Node02414A0C>(oldHead)->mPrev0x14 = link;
    link = oldHead;
    node->mPrev0x18 = link;
    link = nodeAddr;
    self->field_0x10 = link;
}

VERIFY(0x02414A0C, pushFrontLinkedNode_02414A0C);
