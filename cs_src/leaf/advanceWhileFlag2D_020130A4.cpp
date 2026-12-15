#include "paintsplash.h"

struct Node020130A4 {
    u8 _pad0x8[0x8];
    gptr<Node020130A4> mNext0x8;
    u8 _pad0xC[0x21];
    be<u8> mFlag0x2D;
};

PAINTSPLASH_OFFSET(Node020130A4, mNext0x8, 0x8);
PAINTSPLASH_OFFSET(Node020130A4, mFlag0x2D, 0x2D);

static Node020130A4* advanceWhileFlag2D_020130A4(Node020130A4* self)
{
    PAINTSPLASH_FUNC(0x020130A4, Node020130A4*, self);
    Node020130A4* result = self;
    Node020130A4* next = result->mNext0x8.get();
    while (next->mFlag0x2D.get() == 0) {
        result = next;
        next = result->mNext0x8.get();
    }
    return result;
}

VERIFY(0x020130A4, advanceWhileFlag2D_020130A4);
