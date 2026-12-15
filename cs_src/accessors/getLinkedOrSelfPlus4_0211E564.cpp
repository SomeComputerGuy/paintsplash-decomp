#include "paintsplash.h"

struct Node0211E564 {
    u8 _pad0x14[0x14];
    gptr<Node0211E564> mLinked0x14;
    u8 _pad0x1C[4];
    be<u32> mCount0x1C;
};

PAINTSPLASH_OFFSET(Node0211E564, mLinked0x14, 0x14);
PAINTSPLASH_OFFSET(Node0211E564, mCount0x1C, 0x1C);

static Node0211E564* getLinkedOrSelfPlus4_0211E564(Node0211E564* self)
{
    PAINTSPLASH_FUNC(0x0211E564, Node0211E564*, self);
    if (self->mCount0x1C < 0x10u) {
        return gabi::at<Node0211E564>(gabi::ea(self) + 4u);
    }
    return self->mLinked0x14.get();
}

VERIFY(0x0211E564, getLinkedOrSelfPlus4_0211E564);
