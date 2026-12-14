#include "paintsplash.h"

struct Node0204D9E0 {
    gptr<Node0204D9E0> mNext0x0;
};

PAINTSPLASH_OFFSET(Node0204D9E0, mNext0x0, 0x0);

static Node0204D9E0* followNextTwice_0204D9E0(u32 unused, Node0204D9E0* node)
{
    PAINTSPLASH_FUNC(0x0204D9E0, Node0204D9E0*, unused, node);
    Node0204D9E0* next = node == nullptr ? nullptr : node->mNext0x0.get();
    Node0204D9E0* following = next == nullptr ? nullptr : next->mNext0x0.get();
    if (following != nullptr) return following;
    return next != nullptr ? next : node;
}

VERIFY(0x0204D9E0, followNextTwice_0204D9E0);
