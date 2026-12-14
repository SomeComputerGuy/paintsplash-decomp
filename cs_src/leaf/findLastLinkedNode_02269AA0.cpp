#include "paintsplash.h"

struct LinkedNode02269AA0 {
    u8 _pad0x8[8];
    gptr<LinkedNode02269AA0> mNext0x8;
};

PAINTSPLASH_OFFSET(LinkedNode02269AA0, mNext0x8, 8);

static u32 findLastLinkedNode_02269AA0(LinkedNode02269AA0* self)
{
    PAINTSPLASH_FUNC(0x02269AA0, u32, self);
    LinkedNode02269AA0* node = self;
    while (node->mNext0x8 != nullptr) {
        node = node->mNext0x8.get();
    }
    return gabi::ea(node) + 0x7Cu;
}

VERIFY(0x02269AA0, findLastLinkedNode_02269AA0);
