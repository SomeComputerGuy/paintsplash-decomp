#include "paintsplash.h"

struct ListNode025C76D8 {
    u8 _pad0x0[0x24];
    gptr<ListNode025C76D8> mNext;
};

struct ListHolder025C76D8 {
    gptr<ListNode025C76D8> mHead;
};

struct ListOwner025C76D8 {
    u8 _pad0x0[0x25C];
    gptr<ListHolder025C76D8> mField0x25C;
    u8 _pad0x260[0x2FC - 0x260];
    gptr<ListHolder025C76D8> mField0x2FC;
};

PAINTSPLASH_OFFSET(ListNode025C76D8, mNext, 0x24);
PAINTSPLASH_OFFSET(ListOwner025C76D8, mField0x25C, 0x25C);
PAINTSPLASH_OFFSET(ListOwner025C76D8, mField0x2FC, 0x2FC);

static void applyToLists_025C76D8(ListOwner025C76D8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025C76D8, void, self, value);
    ListNode025C76D8* node = self->mField0x25C->mHead.get();
    while (node != nullptr) {
        gabi::call<void>(0x025D3E48, node, 1, value);
        node = node->mNext.get();
    }
    ListNode025C76D8* other = self->mField0x2FC->mHead.get();
    while (other != nullptr) {
        gabi::call<void>(0x025A8A18, other);
        other = other->mNext.get();
    }
}

VERIFY(0x025C76D8, applyToLists_025C76D8);
