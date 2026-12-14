#include "paintsplash.h"

struct Node02050AC4 {
    gptr<Node02050AC4> mNext;
    be<u32> mOwner;
};

struct Head02050AC4 {
    gptr<Node02050AC4> mFirst;
};

PAINTSPLASH_OFFSET(Node02050AC4, mNext, 0x0);
PAINTSPLASH_OFFSET(Node02050AC4, mOwner, 0x4);
PAINTSPLASH_OFFSET(Head02050AC4, mFirst, 0x0);

static void pushFrontNode_02050AC4(Head02050AC4* head, Node02050AC4* node)
{
    PAINTSPLASH_FUNC(0x02050AC4, void, head, node);
    Node02050AC4* first = head->mFirst;
    if (first) first->mOwner = gabi::ea(node), first = head->mFirst;
    node->mNext = first, node->mOwner = gabi::ea(head), head->mFirst = node;
}

VERIFY(0x02050AC4, pushFrontNode_02050AC4);
