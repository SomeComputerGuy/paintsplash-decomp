#include "paintsplash.h"

struct Node02250310 {
    u8 _pad0x8[0x8];
    gptr<Node02250310> mPrevious0x8;
    gptr<Node02250310> mNext0xC;
    be<u32> mField0x10;
    };

struct List02250310 {
    gptr<Node02250310> mFirst0x0;
    gptr<Node02250310> mMiddle0x4;
    be<u32> mField0x8;
    };

PAINTSPLASH_OFFSET(Node02250310, mPrevious0x8, 0x8);
PAINTSPLASH_OFFSET(Node02250310, mNext0xC, 0xC);
PAINTSPLASH_OFFSET(Node02250310, mField0x10, 0x10);
PAINTSPLASH_OFFSET(List02250310, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(List02250310, mMiddle0x4, 0x4);
PAINTSPLASH_OFFSET(List02250310, mField0x8, 0x8);

static void insertNode_02250310(List02250310* self, Node02250310* node)
{
    PAINTSPLASH_FUNC(0x02250310, void, self, node);
    Node02250310* first = self->mFirst0x0; if (first != nullptr) { Node02250310* middle = self->mMiddle0x4; middle->mNext0xC = node; middle = self->mMiddle0x4; node->mNext0xC = nullptr; node->mPrevious0x8 = middle; u32 field = self->mField0x8; self->mMiddle0x4 = node; node->mField0x10 = field; return; } self->mFirst0x0 = node; node->mNext0xC = nullptr; self->mFirst0x0->mPrevious0x8 = nullptr; Node02250310* storedFirst = self->mFirst0x0; u32 field = self->mField0x8; self->mMiddle0x4 = storedFirst; node->mField0x10 = field;
}

VERIFY(0x02250310, insertNode_02250310);
