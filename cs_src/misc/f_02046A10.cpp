#include "paintsplash.h"

struct Node02046A10 {
    u8 _pad0x4[0x4];
    gptr<Node02046A10> mChild0x4;
    gptr<Node02046A10> mChild0x8;
    u8 _pad0x10[0x4];
    be<u32> mField0x10;
};

struct Self02046A10 {
    u8 _pad0x28[0x28];
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(Node02046A10, mChild0x4, 0x4);
PAINTSPLASH_OFFSET(Node02046A10, mChild0x8, 0x8);
PAINTSPLASH_OFFSET(Node02046A10, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02046A10, mCount, 0x28);

static s32 destroy02046A10(Self02046A10* self, Node02046A10* node)
{
    PAINTSPLASH_FUNC(0x02046A10, s32, self, node);
    if (node == nullptr) {
        return -1;
    }
    gabi::call<s32>(0x02046A10, self, node->mChild0x4.get());
    gabi::call<s32>(0x02046A10, self, node->mChild0x8.get());
    gabi::call<void>(0x020FBA7C, &node->mField0x10, 2);
    gabi::call_ptr<void>(gabi::load<u32>(0x100B3338), node);
    self->mCount -= 1;
    return 0;
}

VERIFY(0x02046A10, destroy02046A10);
