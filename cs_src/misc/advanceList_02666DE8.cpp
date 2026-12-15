#include "paintsplash.h"

struct Node02666DE8 {
    be<u32> mField0x0;
    gptr<Node02666DE8> mField0x4;
    gptr<Node02666DE8> mField0x8;
    u8 _pad0xC[0x21 - 0xC];
    be<u8> mFlag0x21;
};

struct Self02666DE8 {
    gptr<Node02666DE8> mHead0x0;
};

PAINTSPLASH_OFFSET(Node02666DE8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Node02666DE8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02666DE8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node02666DE8, mFlag0x21, 0x21);
PAINTSPLASH_OFFSET(Self02666DE8, mHead0x0, 0x0);

static u32 advanceList02666DE8(Self02666DE8* self)
{
    PAINTSPLASH_FUNC(0x02666DE8, u32, self);
    Node02666DE8* node = self->mHead0x0.get();
    if (node->mFlag0x21 != 0) {
        return gabi::ea(self);
    }
    Node02666DE8* next = node->mField0x8.get();
    if (next->mFlag0x21 == 0) {
        self->mHead0x0 = gabi::at<Node02666DE8>(gabi::call<u32>(0x02667E74, next));
        return gabi::ea(self);
    }
    while (true) {
        Node02666DE8* current = node->mField0x4.get();
        if (current->mFlag0x21 != 0) {
            self->mHead0x0 = current;
            return gabi::ea(self);
        }
        if (node != current->mField0x8.get()) {
            self->mHead0x0 = current;
            return gabi::ea(self);
        }
        node = current;
    }
}

VERIFY(0x02666DE8, advanceList02666DE8);
