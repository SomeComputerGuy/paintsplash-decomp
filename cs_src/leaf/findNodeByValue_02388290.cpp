#include "paintsplash.h"

struct Node02388290 {
    u8 _pad0x5C[0x5C];
    gptr<Node02388290> mNext0x5C;
    u8 _pad0x60[0x18];
    be<u32> mValue0x78;
};

struct Head02388290 {
    gptr<Node02388290> mHead0x0;
};

struct Owner02388290 {
    gptr<Head02388290> mBox0x0;
};

PAINTSPLASH_OFFSET(Node02388290, mNext0x5C, 0x5C);
PAINTSPLASH_OFFSET(Node02388290, mValue0x78, 0x78);
PAINTSPLASH_OFFSET(Owner02388290, mBox0x0, 0);

static u32 findNodeByValue_02388290(Owner02388290* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02388290, u32, self, value);
    u32 nodeAddress = gabi::ea(self->mBox0x0.get()->mHead0x0.get());
    while (nodeAddress != 0u) {
        Node02388290* node = gabi::at<Node02388290>(nodeAddress);
        if (node->mValue0x78 == value) {
            return nodeAddress;
        }
        nodeAddress = gabi::ea(node->mNext0x5C.get());
    }
    return nodeAddress;
}

VERIFY(0x02388290, findNodeByValue_02388290);
