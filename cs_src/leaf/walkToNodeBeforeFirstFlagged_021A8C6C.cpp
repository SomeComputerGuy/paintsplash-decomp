#include "paintsplash.h"

struct Node021A8C6C {
    gptr<Node021A8C6C> mNext0x0;
    u8 _pad4[0x11];
    be<u8> mFlag0x15;
};

PAINTSPLASH_OFFSET(Node021A8C6C, mNext0x0, 0x0);
PAINTSPLASH_OFFSET(Node021A8C6C, mFlag0x15, 0x15);

static Node021A8C6C* walkToNodeBeforeFirstFlagged_021A8C6C(Node021A8C6C* self)
{
    PAINTSPLASH_FUNC(0x021A8C6C, Node021A8C6C*, self);
    Node021A8C6C* node = self->mNext0x0;
    if (node->mFlag0x15 == 0) {
        for (;;) {
            self = node;
            node = self->mNext0x0;
            if (node->mFlag0x15 != 0) {
                break;
            }
        }
    }
    return self;
}

VERIFY(0x021A8C6C, walkToNodeBeforeFirstFlagged_021A8C6C);
