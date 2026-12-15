#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0239FC10);

struct Node0239FC10 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(Node0239FC10, mField0x74, 0x74);

static u32 find0239FC10(Self0239FC10* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0239FC10, u32, self, param);
    u32 base = gabi::call<u32>(0x0228554C, self);
    u32 current = gabi::call<u32>(0x02286814, base, param);
    while (current != 0) {
        u32 next = gabi::call<u32>(0x02286860, base, current);
        u32 node = gabi::call<u32>(0x02285534, current);
        if (node != 0) {
            Node0239FC10* currentObj = gabi::at<Node0239FC10>(current);
            if (gabi::call<s32>(0x0239FBBC, self, (u32)currentObj->mField0x74) != 0) {
                if (gabi::call<u32>(0x02320D70, node) == 0) {
                    break;
                }
            }
        }
        current = next;
    }
    return current;
}

VERIFY(0x0239FC10, find0239FC10);
