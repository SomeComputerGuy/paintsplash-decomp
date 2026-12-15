#include "paintsplash.h"

struct Vtable022F97C4 {
    u8 _pad0x5C[0x5C];
    be<u32> mSlot0x5C;
};

struct Node022F97C4 {
    u8 _pad0x18[0x18];
    gptr<Vtable022F97C4> mVtable0x18;
};

struct Head022F97C4 {
    gptr<Node022F97C4> mFirst0x00;
};

struct Owner022F97C4 {
    u8 _pad0x1C[0x1C];
    gptr<Head022F97C4> mHead0x1C;
};

PAINTSPLASH_OFFSET(Vtable022F97C4, mSlot0x5C, 0x5C);
PAINTSPLASH_OFFSET(Node022F97C4, mVtable0x18, 0x18);
PAINTSPLASH_OFFSET(Owner022F97C4, mHead0x1C, 0x1C);

static void updateLinkedList022F97C4(Owner022F97C4* self)
{
    PAINTSPLASH_FUNC(0x022F97C4, void, self);
    Head022F97C4* head = self->mHead0x1C.get();
    Node022F97C4* node = head != nullptr ? head->mFirst0x00.get() : gabi::at<Node022F97C4>(gabi::load<u32>(0u));
    while (node != nullptr) {
        gabi::call_ptr<void>(node->mVtable0x18->mSlot0x5C, node);
        node = gabi::at<Node022F97C4>(gabi::call<u32>(0x022F7884, &self->mHead0x1C, gabi::ea(node)));
    }
}

VERIFY(0x022F97C4, updateLinkedList022F97C4);
