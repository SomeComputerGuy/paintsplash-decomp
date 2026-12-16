#include "paintsplash.h"

struct ListNode022503C0 {
    u8 _pad0x00[0x08];
    gptr<ListNode022503C0> mPrev;
    gptr<ListNode022503C0> mNext;
    be<u32> mField0x10;
};

struct NodeList022503C0 {
    gptr<ListNode022503C0> mHead;
    gptr<ListNode022503C0> mTail;
};

PAINTSPLASH_OFFSET(ListNode022503C0, mPrev, 0x08);
PAINTSPLASH_OFFSET(ListNode022503C0, mNext, 0x0C);
PAINTSPLASH_OFFSET(ListNode022503C0, mField0x10, 0x10);
PAINTSPLASH_SIZE(ListNode022503C0, 0x14);

static void unlinkListNode022503C0(NodeList022503C0* self, ListNode022503C0* node)
{
    PAINTSPLASH_FUNC(0x022503C0, void, self, node);
    ListNode022503C0* prev = node->mPrev;
    ListNode022503C0* next = node->mNext + (prev - prev);
    prev != NULL ? (prev->mNext = next, (void)0) : (void)0, next != NULL ? (next->mPrev = prev, (void)0) : (void)0, self->mHead = self->mHead == node ? next : self->mHead, self->mTail = self->mTail == node ? prev : self->mTail;
    node->mField0x10 = 0, node->mPrev = NULL, node->mNext = NULL;
}

VERIFY(0x022503C0, unlinkListNode022503C0);
