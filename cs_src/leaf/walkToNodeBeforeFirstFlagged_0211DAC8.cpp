#include "paintsplash.h"

struct Node0211DAC8 {
    gptr<Node0211DAC8> mNext0x0;
    u8 _pad4[0x45];
    be<u8> mFlag0x49;
};

PAINTSPLASH_OFFSET(Node0211DAC8, mNext0x0, 0x0);
PAINTSPLASH_OFFSET(Node0211DAC8, mFlag0x49, 0x49);

static Node0211DAC8* walkToNodeBeforeFirstFlagged_0211DAC8(Node0211DAC8* self)
{
    PAINTSPLASH_FUNC(0x0211DAC8, Node0211DAC8*, self);
    Node0211DAC8* node = self->mNext0x0;
    if (node->mFlag0x49 == 0) {
        for (;;) {
            self = node;
            node = self->mNext0x0;
            if (node->mFlag0x49 != 0) {
                break;
            }
        }
    }
    return self;
}

VERIFY(0x0211DAC8, walkToNodeBeforeFirstFlagged_0211DAC8);
