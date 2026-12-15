#include "paintsplash.h"

struct Node022883FC {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
};

PAINTSPLASH_OFFSET(Node022883FC, mField0x0, 0);
PAINTSPLASH_OFFSET(Node022883FC, mField0x1, 1);
PAINTSPLASH_OFFSET(Node022883FC, mField0x2, 2);

static void attachNodeWithTransform_022883FC(u32 unused, u32 argR4, u32 argR5, Node022883FC* node)
{
    PAINTSPLASH_FUNC(0x022883FC, void, unused, argR4, argR5, node);
    u32 shifted = argR4 + 4u;
    if (node->mField0x2 != 0u) {
        u32 result = gabi::call<u32>(0x02288378, shifted, argR5, gabi::ea(node) + 4u);
        node->mField0x1 = (u8)result; node->mField0x0 = 1u;
    } else {
        u32 result = gabi::call<u32>(0x022883E4, shifted, argR5);
        node->mField0x1 = (u8)result; node->mField0x0 = 1u;
    }
}

VERIFY(0x022883FC, attachNodeWithTransform_022883FC);
