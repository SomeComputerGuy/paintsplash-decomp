#include "paintsplash.h"

struct Node020B4524 {
    u8 _pad0x84[0x84];
    gptr<Node020B4524> mNext;
};

PAINTSPLASH_OFFSET(Node020B4524, mNext, 0x84);

static u32 containsId020B4524(Node020B4524* self, u32 target)
{
    PAINTSPLASH_FUNC(0x020B4524, u32, self, target);
    if (gabi::ea(self) == target) return 1u; Node020B4524* node = self->mNext.get();
    while (node != nullptr) {
        if (gabi::ea(node) == target) return 1u;
        node = node->mNext.get();
    }
    return 0u;
}

VERIFY(0x020B4524, containsId020B4524);
