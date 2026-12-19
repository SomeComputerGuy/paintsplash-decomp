#include "paintsplash.h"
#include "g_globals.h"

struct ListNode0253032C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    gptr<ListNode0253032C> mNext0x0C;
};

PAINTSPLASH_OFFSET(ListNode0253032C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(ListNode0253032C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ListNode0253032C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ListNode0253032C, mNext0x0C, 0x0C);
PAINTSPLASH_SIZE(ListNode0253032C, 0x10);

static void insertListNode_0253032C(ListNode0253032C* node, u32 field0, u32 field4, u32 field8)
{
    PAINTSPLASH_FUNC(0x0253032C, void, node, field0, field4, field8);
    if (!node) {
        node = gabi::call<ListNode0253032C*>(0x02413DAC, 0x10u);
        if (!node) return;
    }
    node->mNext0x0C = gabi::at<ListNode0253032C>(g_100B33C0.get());
    gabi::store<u32>(0x100B33C0u, gabi::ea(node)); node->mField0x00 = field0; node->mField0x08 = field8; node->mField0x04 = field4;
}

VERIFY(0x0253032C, insertListNode_0253032C);
