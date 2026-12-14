#include "paintsplash.h"

struct LinkedNode0216A610 {
    u8 _pad0x10[0x10];
    gptr<LinkedNode0216A610> mNext0x10;
};

PAINTSPLASH_OFFSET(LinkedNode0216A610, mNext0x10, 0x10);

static void walkLinkedListToEnd_0216A610(u32 base)
{
    PAINTSPLASH_FUNC(0x0216A610, void, base);
    LinkedNode0216A610* node = *gabi::at<gptr<LinkedNode0216A610>>(base + 0x2281Cu);
    while (node != nullptr) {
        node = node->mNext0x10;
    }
}

VERIFY(0x0216A610, walkLinkedListToEnd_0216A610);
