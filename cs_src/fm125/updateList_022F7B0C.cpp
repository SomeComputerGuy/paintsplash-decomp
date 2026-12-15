#include "paintsplash.h"

struct Node022F7B0C;
struct Vtable022F7B0C {
    u8 _pad0x54[0x54];
    be<u32> mFn0x54;
};

PAINTSPLASH_OFFSET(Vtable022F7B0C, mFn0x54, 0x54);

struct Node022F7B0C {
    u8 _pad0x18[0x18];
    gptr<Vtable022F7B0C> mVtable;
};

PAINTSPLASH_OFFSET(Node022F7B0C, mVtable, 0x18);

struct Holder022F7B0C {
    gptr<Node022F7B0C> mFirst;
};

struct List022F7B0C {
    gptr<Holder022F7B0C> mHolder;
};

static void updateList_022F7B0C(List022F7B0C* self)
{
    PAINTSPLASH_FUNC(0x022F7B0C, void, self);
    Node022F7B0C* node = self->mHolder->mFirst.get();
    if (node == nullptr) {
        return;
    }
    for (;;) {
        u32 next = gabi::call<u32>(0x022F7884, self, node);
        u32 fn = node->mVtable->mFn0x54;
        gabi::call_ptr<void>(fn, node);
        node = gabi::at<Node022F7B0C>(next);
        if (node == nullptr) {
            break;
        }
    }
}

VERIFY(0x022F7B0C, updateList_022F7B0C);
