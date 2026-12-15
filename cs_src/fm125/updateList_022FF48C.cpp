#include "paintsplash.h"

struct Node022FF48C;
struct Vtable022FF48C {
    u8 _pad0x8C[0x8C];
    be<u32> mFn0x8C;
};

PAINTSPLASH_OFFSET(Vtable022FF48C, mFn0x8C, 0x8C);

struct Node022FF48C {
    u8 _pad0x18[0x18];
    gptr<Vtable022FF48C> mVtable;
};

PAINTSPLASH_OFFSET(Node022FF48C, mVtable, 0x18);

struct Inner022FF48C {
    gptr<Node022FF48C> mNode;
};

struct Holder022FF48C {
    gptr<Inner022FF48C> mFirst;
};

struct List022FF48C {
    u8 _pad0x28[0x28];
    gptr<Holder022FF48C> mHolder;
};

PAINTSPLASH_OFFSET(List022FF48C, mHolder, 0x28);

static void updateList_022FF48C(List022FF48C* self)
{
    PAINTSPLASH_FUNC(0x022FF48C, void, self);
    Holder022FF48C* holder = self->mHolder.get();
    if (holder == nullptr) {
        return;
    }
    Node022FF48C* node = holder->mFirst.get()->mNode.get();
    if (node == nullptr) {
        return;
    }
    for (;;) {
        u32 fn = node->mVtable->mFn0x8C;
        gabi::call_ptr<void>(fn, node);
        u32 next = gabi::call<u32>(0x022F7884, holder, node);
        node = gabi::at<Node022FF48C>(next);
        if (node == nullptr) {
            break;
        }
    }
}

VERIFY(0x022FF48C, updateList_022FF48C);
