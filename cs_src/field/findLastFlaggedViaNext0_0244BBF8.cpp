#include "paintsplash.h"

struct Node0244BBF8 {
    gptr<Node0244BBF8> mNext0x0;
    u8 _pad0x3D[0x39];
    be<u8> mFlag0x3D;
};

struct Owner0244BBF8 {
    gptr<Node0244BBF8> mNext0x0;
};

PAINTSPLASH_OFFSET(Node0244BBF8, mNext0x0, 0);
PAINTSPLASH_OFFSET(Node0244BBF8, mFlag0x3D, 0x3D);
PAINTSPLASH_OFFSET(Owner0244BBF8, mNext0x0, 0);

static u32 findLastFlaggedViaNext0_0244BBF8(Owner0244BBF8* self)
{
    PAINTSPLASH_FUNC(0x0244BBF8, u32, self);
    Node0244BBF8* node = gabi::at<Node0244BBF8>(gabi::ea(self->mNext0x0.get()));
    if (node->mFlag0x3D != 0) {
        return gabi::ea(self);
    }
    for (;;) {
        Node0244BBF8* next = gabi::at<Node0244BBF8>(gabi::ea(node->mNext0x0.get()));
        if (next->mFlag0x3D != 0) {
            return gabi::ea(node);
        }
        node = next;
    }
}

VERIFY(0x0244BBF8, findLastFlaggedViaNext0_0244BBF8);
