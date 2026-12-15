#include "paintsplash.h"

struct Node027114D0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Node027114D0, mField0x4, 0x4);

static u32 releaseNode_027114D0(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x027114D0, u32, self, arg4);
    u32 field = gabi::at<Node027114D0>(self)->mField0x4.get();
    if (field != 0) {
        gabi::call<void>(0x0270D864, field, arg4);
        u32 fieldAgain = gabi::at<Node027114D0>(self)->mField0x4.get();
        gabi::call<void>(0xC0004558u, arg4, fieldAgain);
    }
    gabi::call<void>(0x0270FEF4, self);
    return 0;
}

VERIFY(0x027114D0, releaseNode_027114D0);
