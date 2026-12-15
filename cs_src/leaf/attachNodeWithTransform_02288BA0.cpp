#include "paintsplash.h"

struct Node02288BA0 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
};

PAINTSPLASH_OFFSET(Node02288BA0, mField0x0, 0);
PAINTSPLASH_OFFSET(Node02288BA0, mField0x1, 1);
PAINTSPLASH_OFFSET(Node02288BA0, mField0x2, 2);

static void attachNodeWithTransform_02288BA0(u32 unused, u32 argR4, u32 argR5, Node02288BA0* node)
{
    PAINTSPLASH_FUNC(0x02288BA0, void, unused, argR4, argR5, node);
    u32 shifted = argR4 + 4u;
    if (node->mField0x2 != 0u) {
        u32 result = gabi::call<u32>(0x02288B28, shifted, argR5, gabi::ea(node) + 4u);
        node->mField0x1 = (u8)result; node->mField0x0 = 1u;
    } else {
        u32 result = gabi::call<u32>(0x02288B8C, shifted, argR5);
        node->mField0x1 = (u8)result; node->mField0x0 = 1u;
    }
}

VERIFY(0x02288BA0, attachNodeWithTransform_02288BA0);
