#include "paintsplash.h"

struct Node02016108 {
    gptr<Node02016108> mNext0x0;
    u8 _pad4[0x29];
    be<u8> mFlag0x2D;
};

PAINTSPLASH_OFFSET(Node02016108, mNext0x0, 0x0);
PAINTSPLASH_OFFSET(Node02016108, mFlag0x2D, 0x2D);

static Node02016108* walkToNodeBeforeFirstFlagged_02016108(Node02016108* self)
{
    PAINTSPLASH_FUNC(0x02016108, Node02016108*, self);
    Node02016108* node = self->mNext0x0;
    if (node->mFlag0x2D == 0) {
        for (;;) {
            self = node;
            node = self->mNext0x0;
            if (node->mFlag0x2D != 0) {
                break;
            }
        }
    }
    return self;
}

VERIFY(0x02016108, walkToNodeBeforeFirstFlagged_02016108);
