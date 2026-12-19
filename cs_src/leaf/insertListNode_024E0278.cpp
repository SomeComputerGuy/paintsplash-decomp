#include "paintsplash.h"
#include "g_globals.h"

struct ListNode024E0278 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    gptr<ListNode024E0278> mNext0x0C;
};

PAINTSPLASH_OFFSET(ListNode024E0278, mField0x00, 0x00);
PAINTSPLASH_OFFSET(ListNode024E0278, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ListNode024E0278, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ListNode024E0278, mNext0x0C, 0x0C);
PAINTSPLASH_SIZE(ListNode024E0278, 0x10);

static void insertListNode_024E0278(ListNode024E0278* node, u32 field0, u32 field4, u32 field8)
{
    PAINTSPLASH_FUNC(0x024E0278, void, node, field0, field4, field8);
    if (!node) {
        node = gabi::call<ListNode024E0278*>(0x02413DAC, 0x10u);
        if (!node) return;
    }
    node->mNext0x0C = gabi::at<ListNode024E0278>(g_100B33C0.get());
    gabi::store<u32>(0x100B33C0u, gabi::ea(node)); node->mField0x00 = field0; node->mField0x08 = field8; node->mField0x04 = field4;
}

VERIFY(0x024E0278, insertListNode_024E0278);
