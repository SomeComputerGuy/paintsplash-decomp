#include "paintsplash.h"

struct LinkedNode023FFB9C {
    u8 _pad0x8[0x8];
    gptr<LinkedNode023FFB9C> mNext0x8;
};

PAINTSPLASH_OFFSET(LinkedNode023FFB9C, mNext0x8, 0x8);

static u32 followNextToEnd_023FFB9C(LinkedNode023FFB9C* self)
{
    PAINTSPLASH_FUNC(0x023FFB9C, u32, self);
    LinkedNode023FFB9C* node = self;
    for (;;) {
        LinkedNode023FFB9C* next = node->mNext0x8.get();
        if (next == nullptr) break;
        node = next;
    }
    return gabi::call<u32>(0x02272B54, node);
}

VERIFY(0x023FFB9C, followNextToEnd_023FFB9C);
