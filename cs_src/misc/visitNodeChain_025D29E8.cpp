#include "paintsplash.h"

struct Counter025D29E8 {
    u8 _pad0x330[0x330];
    be<u32> mCount0x330;
};

struct Node025D29E8 {
    be<u32> mFirstWord0x0;
    u8 _pad0x28[0x24];
    gptr<Node025D29E8> mNext0x28;
};

struct Head025D29E8 {
    gptr<Node025D29E8> mFirst0x0;
};

struct List025D29E8 {
    u8 _pad0x4[0x4];
    gptr<Counter025D29E8> mCounter0x4;
    u8 _pad0xF0[0xE8];
    gptr<Head025D29E8> mHead0xF0;
};

PAINTSPLASH_OFFSET(Counter025D29E8, mCount0x330, 0x330);
PAINTSPLASH_OFFSET(Node025D29E8, mNext0x28, 0x28);
PAINTSPLASH_OFFSET(List025D29E8, mCounter0x4, 0x4);
PAINTSPLASH_OFFSET(List025D29E8, mHead0xF0, 0xF0);

static u32 visitNodeChain_025D29E8(List025D29E8* self)
{
    PAINTSPLASH_FUNC(0x025D29E8, u32, self);
    Node025D29E8* node = self->mHead0xF0->mFirst0x0.get();
    while (node != nullptr) {
        Node025D29E8* next = node->mNext0x28.get();
        gabi::call<u32>(0x025D8B84, node);
        self->mCounter0x4->mCount0x330 = self->mCounter0x4->mCount0x330 + 1u;
        node = next;
    }
    return gabi::ea(node);
}

VERIFY(0x025D29E8, visitNodeChain_025D29E8);
