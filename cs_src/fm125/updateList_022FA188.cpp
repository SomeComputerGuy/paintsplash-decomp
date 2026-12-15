#include "paintsplash.h"

struct Node022FA188;
struct Vtable022FA188 {
    u8 _pad0x8C[0x8C];
    be<u32> mFn0x8C;
};

PAINTSPLASH_OFFSET(Vtable022FA188, mFn0x8C, 0x8C);

struct Node022FA188 {
    u8 _pad0x18[0x18];
    gptr<Vtable022FA188> mVtable;
};

PAINTSPLASH_OFFSET(Node022FA188, mVtable, 0x18);

struct Holder022FA188 {
    gptr<Node022FA188> mFirst;
};

struct List022FA188 {
    u8 _pad0x1C[0x1C];
    gptr<Holder022FA188> mHolder;
    u8 _pad0x18[0x38 - 0x20];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(List022FA188, mHolder, 0x1C);
PAINTSPLASH_OFFSET(List022FA188, mField0x38, 0x38);

static void updateList_022FA188(List022FA188* self)
{
    PAINTSPLASH_FUNC(0x022FA188, void, self);
    Holder022FA188* holder = self->mHolder.get();
    Node022FA188* node = holder->mFirst.get();
    while (node != nullptr) {
        u32 fn = node->mVtable->mFn0x8C;
        gabi::call_ptr<void>(fn, node);
        u32 next = gabi::call<u32>(0x022F7884, &self->mHolder, node);
        node = gabi::at<Node022FA188>(next);
    }
    self->mField0x38 = 0u;
}

VERIFY(0x022FA188, updateList_022FA188);
