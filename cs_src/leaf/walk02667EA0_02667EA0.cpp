#include "paintsplash.h"

struct Node02667EA0 {
    u8 _pad0x8[0x8];
    gptr<Node02667EA0> mNext0x8;
    u8 _pad0xC[0x15];
    be<u8> mFlag0x21;
};

PAINTSPLASH_OFFSET(Node02667EA0, mNext0x8, 0x8);
PAINTSPLASH_OFFSET(Node02667EA0, mFlag0x21, 0x21);

static Node02667EA0* walkToFirstFlaggedPrevious02667EA0(Node02667EA0* self)
{
    PAINTSPLASH_FUNC(0x02667EA0, Node02667EA0*, self);
    Node02667EA0* current = self;
    Node02667EA0* next = current->mNext0x8.get();
    if (next->mFlag0x21 != 0) return current;
    while (true) {
        current = next;
        next = current->mNext0x8.get();
        if (next->mFlag0x21 != 0) return current;
    }
}

VERIFY(0x02667EA0, walkToFirstFlaggedPrevious02667EA0);
