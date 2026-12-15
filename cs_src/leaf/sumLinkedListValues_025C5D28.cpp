#include "paintsplash.h"

struct Node025C5D28 {
    u8 _pad0x24[0x24];
    gptr<Node025C5D28> mNext0x24;
};

struct Head025C5D28 {
    gptr<Node025C5D28> mFirst0x00;
};

struct Holder025C5D28 {
    u8 _pad0x25C[0x25C];
    gptr<Head025C5D28> mHead0x25C;
};

PAINTSPLASH_OFFSET(Node025C5D28, mNext0x24, 0x24);
PAINTSPLASH_OFFSET(Head025C5D28, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Holder025C5D28, mHead0x25C, 0x25C);

static u32 sumLinkedListValues_025C5D28(Holder025C5D28* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025C5D28, u32, self, value);
    Node025C5D28* node = self->mHead0x25C->mFirst0x00;
    u32 sum = 0;
    while (node) {
        sum += gabi::call<u32>(0x025D4450, node, value);
        node = node->mNext0x24;
    }
    return sum;
}

VERIFY(0x025C5D28, sumLinkedListValues_025C5D28);
