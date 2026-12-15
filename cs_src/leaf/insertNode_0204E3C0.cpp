#include "paintsplash.h"

struct LinkNode0204E3C0 {
    be<u32> mPrev0x0;
    be<u32> mNext0x4;
};

struct LinkOwner0204E3C0 {
    u8 _pad0x2C[0x2C];
    be<u32> mHead0x2C;
};

PAINTSPLASH_OFFSET(LinkNode0204E3C0, mPrev0x0, 0);
PAINTSPLASH_OFFSET(LinkNode0204E3C0, mNext0x4, 4);
PAINTSPLASH_OFFSET(LinkOwner0204E3C0, mHead0x2C, 0x2C);

static void insertNode_0204E3C0(LinkOwner0204E3C0* owner, LinkNode0204E3C0* node, LinkNode0204E3C0* inserted)
{
    PAINTSPLASH_FUNC(0x0204E3C0, void, owner, node, inserted);
    u32 next = node->mNext0x4;
    if (next != 0) {
        gabi::store<u32>(next, gabi::ea(inserted));
        next = node->mNext0x4;
    }
    inserted->mNext0x4 = next;
    node->mNext0x4 = gabi::ea(inserted);
    inserted->mPrev0x0 = gabi::ea(node);
    if (owner->mHead0x2C == gabi::ea(node)) {
        owner->mHead0x2C = gabi::ea(inserted);
    }
}

VERIFY(0x0204E3C0, insertNode_0204E3C0);
