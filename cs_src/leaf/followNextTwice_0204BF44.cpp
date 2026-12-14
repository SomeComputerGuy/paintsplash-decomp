#include "paintsplash.h"

struct Node0204BF44 {
    u8 _pad0x4[0x4];
    gptr<Node0204BF44> mNext0x4;
};

PAINTSPLASH_OFFSET(Node0204BF44, mNext0x4, 0x4);

static Node0204BF44* followNextTwice_0204BF44(u32 unused, Node0204BF44* node)
{
    PAINTSPLASH_FUNC(0x0204BF44, Node0204BF44*, unused, node);
    Node0204BF44* next = node == nullptr ? nullptr : node->mNext0x4.get();
    Node0204BF44* following = next == nullptr ? nullptr : next->mNext0x4.get();
    if (following != nullptr) return following;
    return next != nullptr ? next : node;
}

VERIFY(0x0204BF44, followNextTwice_0204BF44);
