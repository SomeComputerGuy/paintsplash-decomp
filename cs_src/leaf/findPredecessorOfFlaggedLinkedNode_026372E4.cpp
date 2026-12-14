#include "paintsplash.h"

struct LinkedNode026372E4 {
    gptr<LinkedNode026372E4> mNext;
    u8 _pad0x4[0x11];
    be<u8> mField0x15;
};

PAINTSPLASH_OFFSET(LinkedNode026372E4, mNext, 0x0);
PAINTSPLASH_OFFSET(LinkedNode026372E4, mField0x15, 0x15);

static LinkedNode026372E4* findPredecessorOfFlaggedLinkedNode_026372E4(LinkedNode026372E4* self)
{
    PAINTSPLASH_FUNC(0x026372E4, LinkedNode026372E4*, self);
    LinkedNode026372E4* next = self->mNext.get();
    if (next->mField0x15 != 0u) return self;
    do {
        self = next;
        next = self->mNext.get();
    } while (next->mField0x15 == 0u);
    return self;
}

VERIFY(0x026372E4, findPredecessorOfFlaggedLinkedNode_026372E4);
