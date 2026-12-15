#include "paintsplash.h"

struct ListNode025C780C {
    u8 _pad0x0[0x24];
    gptr<ListNode025C780C> mNext;
};

struct ListHolder025C780C {
    gptr<ListNode025C780C> mHead;
};

struct ListOwner025C780C {
    u8 _pad0x0[0x25C];
    gptr<ListHolder025C780C> mField0x25C;
    u8 _pad0x260[0x2FC - 0x260];
    gptr<ListHolder025C780C> mField0x2FC;
};

PAINTSPLASH_OFFSET(ListNode025C780C, mNext, 0x24);
PAINTSPLASH_OFFSET(ListOwner025C780C, mField0x25C, 0x25C);
PAINTSPLASH_OFFSET(ListOwner025C780C, mField0x2FC, 0x2FC);

static void applyToLists_025C780C(ListOwner025C780C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025C780C, void, self, value);
    ListNode025C780C* node = self->mField0x25C->mHead.get();
    while (node != nullptr) {
        gabi::call<void>(0x025D3E48, node, 1, value);
        node = node->mNext.get();
    }
    ListNode025C780C* other = self->mField0x2FC->mHead.get();
    while (other != nullptr) {
        gabi::call<void>(0x025A8A18, other);
        other = other->mNext.get();
    }
}

VERIFY(0x025C780C, applyToLists_025C780C);
