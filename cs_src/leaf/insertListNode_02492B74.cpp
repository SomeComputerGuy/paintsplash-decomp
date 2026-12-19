#include "paintsplash.h"
#include "g_globals.h"

struct ListNode02492B74 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    gptr<ListNode02492B74> mNext0x0C;
};

PAINTSPLASH_OFFSET(ListNode02492B74, mField0x00, 0x00);
PAINTSPLASH_OFFSET(ListNode02492B74, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ListNode02492B74, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ListNode02492B74, mNext0x0C, 0x0C);
PAINTSPLASH_SIZE(ListNode02492B74, 0x10);

static void insertListNode_02492B74(ListNode02492B74* node, u32 field0, u32 field4, u32 field8)
{
    PAINTSPLASH_FUNC(0x02492B74, void, node, field0, field4, field8);
    if (!node) {
        node = gabi::call<ListNode02492B74*>(0x02413DAC, 0x10u);
        if (!node) return;
    }
    node->mNext0x0C = gabi::at<ListNode02492B74>(g_100B33C0.get());
    gabi::store<u32>(0x100B33C0u, gabi::ea(node)); node->mField0x00 = field0; node->mField0x08 = field8; node->mField0x04 = field4;
}

VERIFY(0x02492B74, insertListNode_02492B74);
