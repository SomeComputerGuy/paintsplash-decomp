#include "paintsplash.h"

struct Node0244BBCC {
    u8 _pad0x8[8];
    gptr<Node0244BBCC> mNext0x8;
    u8 _pad0x3D[0x31];
    be<u8> mFlag0x3D;
};

struct Owner0244BBCC {
    u8 _pad0x8[8];
    gptr<Node0244BBCC> mNext0x8;
};

PAINTSPLASH_OFFSET(Node0244BBCC, mNext0x8, 8);
PAINTSPLASH_OFFSET(Node0244BBCC, mFlag0x3D, 0x3D);
PAINTSPLASH_OFFSET(Owner0244BBCC, mNext0x8, 8);

static u32 findLastFlaggedViaNext8_0244BBCC(Owner0244BBCC* self)
{
    PAINTSPLASH_FUNC(0x0244BBCC, u32, self);
    Node0244BBCC* node = gabi::at<Node0244BBCC>(gabi::ea(self->mNext0x8.get()));
    if (node->mFlag0x3D != 0) {
        return gabi::ea(self);
    }
    for (;;) {
        Node0244BBCC* next = gabi::at<Node0244BBCC>(gabi::ea(node->mNext0x8.get()));
        if (next->mFlag0x3D != 0) {
            return gabi::ea(node);
        }
        node = next;
    }
}

VERIFY(0x0244BBCC, findLastFlaggedViaNext8_0244BBCC);
