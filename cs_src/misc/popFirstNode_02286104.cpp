#include "paintsplash.h"

struct Node02286104 {
    u8 _pad0x58[0x58];
    gptr<Node02286104> mField0x58;
    gptr<Node02286104> mNext0x5C;
};

struct Self02286104 {
    u8 _pad0x100[0x100];
    gptr<Node02286104> mHead0x100;
};

PAINTSPLASH_OFFSET(Node02286104, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Node02286104, mNext0x5C, 0x5C);
PAINTSPLASH_OFFSET(Self02286104, mHead0x100, 0x100);

static Node02286104* popFirstNode_02286104(Self02286104* self)
{
    PAINTSPLASH_FUNC(0x02286104, Node02286104*, self);
    Node02286104* node = self->mHead0x100;
    if (node == nullptr) {
        return nullptr;
    }
    be<u32>* link = gabi::at<be<u32>>(gabi::ea(node) + 0x5C);
    self->mHead0x100 = gabi::at<Node02286104>(link->get());
    *link-- = 0;
    *link = 0;
    if (self->mHead0x100 != nullptr) {
        Node02286104* next = self->mHead0x100;
        next->mField0x58 = nullptr;
    }
    return node;
}

VERIFY(0x02286104, popFirstNode_02286104);
