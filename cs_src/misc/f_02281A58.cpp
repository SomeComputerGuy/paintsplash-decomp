#include "paintsplash.h"

struct Node02281A58 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(Node02281A58, mField0x74, 0x74);

static u32 update02281A58(u32 argA, u32 argB)
{
    PAINTSPLASH_FUNC(0x02281A58, u32, argA, argB);
    u32 context = gabi::call<u32>(0x0228554C);
    if ((s32)gabi::call<u32>(0x02286814, context, argB) == 0) {
        return 0xFFFFFFFFu;
    }
    u32 node = gabi::call<u32>(0x02286850, context, argB);
    if (node == 0) {
        return 0xFFFFFFFFu;
    }
    for (;;) {
        if ((gabi::call<u32>(0x0228553C, node) & 1) != 0) {
            if ((s32)gabi::call<u32>(0x0228552C, node) == 5) {
                if ((s32)gabi::call<u32>(0x0225A2D0, argA, (u32)gabi::at<Node02281A58>(node)->mField0x74) != 0) {
                    return argB;
                }
            }
        }
        node = gabi::call<u32>(0x02286860, context, node);
        if (node == 0) {
            return 0xFFFFFFFFu;
        }
    }
}

VERIFY(0x02281A58, update02281A58);
