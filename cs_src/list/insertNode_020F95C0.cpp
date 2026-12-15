#include "paintsplash.h"

struct ListNode020F95C0 {
    u8 _pad0x08[0x08];
    be<u32> mFirst0x08;
    be<u32> mSecond0x0C;
    gptr<void> mOwner0x10;
    gptr<ListNode020F95C0> mNext0x14;
    gptr<ListNode020F95C0> mPrev0x18;
};

struct ListOwner020F95C0 {
    u8 _pad0x1C[0x1C];
    gptr<ListNode020F95C0> mTail0x1C;
    gptr<ListNode020F95C0> mHead0x20;
};

PAINTSPLASH_OFFSET(ListNode020F95C0, mFirst0x08, 0x08);
PAINTSPLASH_OFFSET(ListNode020F95C0, mSecond0x0C, 0x0C);
PAINTSPLASH_OFFSET(ListNode020F95C0, mOwner0x10, 0x10);
PAINTSPLASH_OFFSET(ListNode020F95C0, mNext0x14, 0x14);
PAINTSPLASH_OFFSET(ListNode020F95C0, mPrev0x18, 0x18);
PAINTSPLASH_OFFSET(ListOwner020F95C0, mTail0x1C, 0x1C);
PAINTSPLASH_OFFSET(ListOwner020F95C0, mHead0x20, 0x20);

static void insertNode020F95C0(ListOwner020F95C0* self, ListNode020F95C0* node)
{
    PAINTSPLASH_FUNC(0x020F95C0, void, self, node);
    if (node != nullptr) {
        ListNode020F95C0* head = self->mHead0x20.get();
        if (head != nullptr) {
            head->mNext0x14 = node, node->mNext0x14 = nullptr, node->mOwner0x10 = self, node->mPrev0x18 = head, self->mHead0x20 = node;
        } else {
            self->mHead0x20 = node, self->mTail0x1C = node, node->mNext0x14 = nullptr, node->mPrev0x18 = nullptr, node->mOwner0x10 = self;
        }
        gabi::call<void>(0x020F9554, self, node->mFirst0x08.get(), node->mSecond0x0C.get());
    }
}

VERIFY(0x020F95C0, insertNode020F95C0);
