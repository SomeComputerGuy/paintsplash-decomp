#include "paintsplash.h"

struct FuncHolder022F991C {
    u8 _pad0x74[0x74];
    gfn mFunc0x74;
};

struct Node022F991C {
    u8 _pad0x18[0x18];
    gptr<FuncHolder022F991C> mFuncHolder0x18;
};

struct HeadHolder022F991C {
    gptr<Node022F991C> mNode0x0;
};

struct Self022F991C {
    u8 _pad0xC[0xC];
    be<u8> mFlag0xC;
    u8 _pad0xD[0xF];
    gptr<HeadHolder022F991C> mHead0x1C;
};

PAINTSPLASH_OFFSET(Self022F991C, mFlag0xC, 0xC);
PAINTSPLASH_OFFSET(Self022F991C, mHead0x1C, 0x1C);
PAINTSPLASH_OFFSET(Node022F991C, mFuncHolder0x18, 0x18);
PAINTSPLASH_OFFSET(FuncHolder022F991C, mFunc0x74, 0x74);
PAINTSPLASH_OFFSET(HeadHolder022F991C, mNode0x0, 0x0);

static void dispatchNodeList_022F991C(Self022F991C* self, u32 argR4, f64 value)
{
    PAINTSPLASH_FUNC(0x022F991C, void, self, argR4, value);
    u32 headAddr = gabi::ea(self) + 0x1C;
    Node022F991C* node = (self->mFlag0xC == 0 && argR4 == 0) ? nullptr : gabi::at<HeadHolder022F991C>(gabi::load<u32>(headAddr))->mNode0x0.get();
    if (!node) return;
    for (;;) {
        gabi::call_ptr<void>(node->mFuncHolder0x18->mFunc0x74.get(), node, argR4, value);
        u32 nextNode = gabi::call<u32>(0x022F7884, headAddr, node);
        node = gabi::at<Node022F991C>(nextNode);
        if (!node) break;
    }
}

VERIFY(0x022F991C, dispatchNodeList_022F991C);
