#include "paintsplash.h"

struct Vtable022F975C {
    u8 _pad0x54[0x54];
    be<u32> mSlot0x54;
};

struct Node022F975C {
    u8 _pad0x18[0x18];
    gptr<Vtable022F975C> mVtable0x18;
};

struct Head022F975C {
    gptr<Node022F975C> mFirst0x00;
};

struct Owner022F975C {
    u8 _pad0x1C[0x1C];
    gptr<Head022F975C> mHead0x1C;
};

PAINTSPLASH_OFFSET(Vtable022F975C, mSlot0x54, 0x54);
PAINTSPLASH_OFFSET(Node022F975C, mVtable0x18, 0x18);
PAINTSPLASH_OFFSET(Owner022F975C, mHead0x1C, 0x1C);

static void updateLinkedList022F975C(Owner022F975C* self)
{
    PAINTSPLASH_FUNC(0x022F975C, void, self);
    Head022F975C* head = self->mHead0x1C.get();
    Node022F975C* node = head != nullptr ? head->mFirst0x00.get() : gabi::at<Node022F975C>(gabi::load<u32>(0u));
    while (node != nullptr) {
        gabi::call_ptr<void>(node->mVtable0x18->mSlot0x54, node);
        node = gabi::at<Node022F975C>(gabi::call<u32>(0x022F7884, &self->mHead0x1C, gabi::ea(node)));
    }
}

VERIFY(0x022F975C, updateLinkedList022F975C);
