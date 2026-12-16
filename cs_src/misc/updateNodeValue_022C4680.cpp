#include "paintsplash.h"

struct Leaf022C4680 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Node022C4680 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    gptr<Leaf022C4680> mLeaf0x8;
};

struct Object022C4680 {
    u8 _pad0x9A4[0x9A4];
    gptr<Node022C4680> mNode0x9A4;
};

PAINTSPLASH_OFFSET(Leaf022C4680, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node022C4680, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node022C4680, mLeaf0x8, 0x8);
PAINTSPLASH_OFFSET(Object022C4680, mNode0x9A4, 0x9A4);

static void updateNodeValue_022C4680(Object022C4680* self)
{
    PAINTSPLASH_FUNC(0x022C4680, void, self);
    Node022C4680* node = self->mNode0x9A4; u32 value = 0x10031194u;
    if (node->mField0x4 == 0) {
        value = node->mLeaf0x8->mField0x4;
    }
    gabi::call<void>(0x022683A0, self, value);
    void* result = gabi::call<void*>(0x0226846C, self);
    gabi::call<void>(0x0224FDF8, result);
}

VERIFY(0x022C4680, updateNodeValue_022C4680);
