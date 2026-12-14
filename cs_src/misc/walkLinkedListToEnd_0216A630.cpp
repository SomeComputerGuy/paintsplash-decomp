#include "paintsplash.h"

struct LinkedNode0216A630 {
    u8 _pad0x10[0x10];
    gptr<LinkedNode0216A630> mNext0x10;
};

PAINTSPLASH_OFFSET(LinkedNode0216A630, mNext0x10, 0x10);

static void walkLinkedListToEnd_0216A630(u32 base)
{
    PAINTSPLASH_FUNC(0x0216A630, void, base);
    LinkedNode0216A630* node = *gabi::at<gptr<LinkedNode0216A630>>(base + 0x2281Cu);
    while (node != nullptr) {
        node = node->mNext0x10;
    }
}

VERIFY(0x0216A630, walkLinkedListToEnd_0216A630);
