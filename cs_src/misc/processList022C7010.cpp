#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C7010);

struct Node022C7010 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Target022C7010 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Node022C7010, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Target022C7010, mField0x18, 0x18);

static void processList022C7010(Object022C7010* self)
{
    PAINTSPLASH_FUNC(0x022C7010, void, self);
    u32 container = gabi::ea(self) + 0x34u;
    u32 node = gabi::call<u32>(0x022504A0, container);
    if (node == 0) return;
    do {
        u32 field = gabi::at<Node022C7010>(node)->mField0x4;
        if (gabi::call<u32>(0x022C37EC, field) == 0) {
            u32 target = gabi::call<u32>(0x0225B5D8, field);
            Target022C7010* targetObject = gabi::at<Target022C7010>(target);
            targetObject->mField0x18 = targetObject->mField0x18.get() | 0x20000000u;
        }
        node = gabi::call<u32>(0x022504EC, container, node);
    } while (node != 0);
}

VERIFY(0x022C7010, processList022C7010);
