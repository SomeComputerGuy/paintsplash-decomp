#include "paintsplash.h"

struct Node0217AF50 {
    u8 _pad0x1EC[0x1EC];
    gptr<Node0217AF50> mPrev0x1EC;
    gptr<Node0217AF50> mNext0x1F0;
    gptr<Node0217AF50> mOwner0x1F4;
};

PAINTSPLASH_OFFSET(Node0217AF50, mPrev0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Node0217AF50, mNext0x1F0, 0x1F0);
PAINTSPLASH_OFFSET(Node0217AF50, mOwner0x1F4, 0x1F4);

static void appendToList_0217AF50(Node0217AF50* head, Node0217AF50* node)
{
    PAINTSPLASH_FUNC(0x0217AF50, void, head, node);
    node->mOwner0x1F4 = head, node->mNext0x1F0 = nullptr;
    Node0217AF50* current = head->mPrev0x1EC.get();
    if (current == nullptr) {
        head->mPrev0x1EC = node;
        return;
    }
    while (current->mNext0x1F0.get() != nullptr) {
        current = current->mNext0x1F0.get();
    }
    current->mNext0x1F0 = node;
}

VERIFY(0x0217AF50, appendToList_0217AF50);
