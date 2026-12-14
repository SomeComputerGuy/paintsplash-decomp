#include "paintsplash.h"

struct LinkedNode02269A7C {
    u8 _pad0x8[8];
    gptr<LinkedNode02269A7C> mNext0x8;
};

PAINTSPLASH_OFFSET(LinkedNode02269A7C, mNext0x8, 8);

static u32 findLastLinkedNode_02269A7C(LinkedNode02269A7C* self)
{
    PAINTSPLASH_FUNC(0x02269A7C, u32, self);
    LinkedNode02269A7C* node = self;
    while (node->mNext0x8 != nullptr) {
        node = node->mNext0x8.get();
    }
    return gabi::ea(node) + 0x1Cu;
}

VERIFY(0x02269A7C, findLastLinkedNode_02269A7C);
