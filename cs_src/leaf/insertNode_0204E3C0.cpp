#include "paintsplash.h"
#include "Class_0204E3C0.h"

struct LinkNode0204E3C0 {
    be<u32> mPrev0x0;
    be<u32> mNext0x4;
};

PAINTSPLASH_OFFSET(LinkNode0204E3C0, mPrev0x0, 0);
PAINTSPLASH_OFFSET(LinkNode0204E3C0, mNext0x4, 4);

static void insertNode_0204E3C0(Class_0204E3C0* owner, LinkNode0204E3C0* node, LinkNode0204E3C0* inserted)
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
    if (owner->field_0x2C == gabi::ea(node)) {
        owner->field_0x2C = gabi::ea(inserted);
    }
}

VERIFY(0x0204E3C0, insertNode_0204E3C0);
