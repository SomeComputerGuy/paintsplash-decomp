#include "paintsplash.h"

struct Node021A8C98 {
    u8 _pad0x8[0x8];
    gptr<Node021A8C98> mNext0x8;
    u8 _padC[0x9];
    be<u8> mFlag0x15;
};

PAINTSPLASH_OFFSET(Node021A8C98, mNext0x8, 0x8);
PAINTSPLASH_OFFSET(Node021A8C98, mFlag0x15, 0x15);

static Node021A8C98* walkToNodeBeforeFirstFlagged_021A8C98(Node021A8C98* self)
{
    PAINTSPLASH_FUNC(0x021A8C98, Node021A8C98*, self);
    Node021A8C98* node = self->mNext0x8;
    if (node->mFlag0x15 == 0) {
        for (;;) {
            self = node;
            node = self->mNext0x8;
            if (node->mFlag0x15 != 0) {
                break;
            }
        }
    }
    return self;
}

VERIFY(0x021A8C98, walkToNodeBeforeFirstFlagged_021A8C98);
