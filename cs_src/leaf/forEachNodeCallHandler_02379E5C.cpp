#include "paintsplash.h"

struct Vtable02379E5C {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct Node02379E5C {
    u8 _pad0x4[0x4];
    be<u32> mNext0x4;
    u8 _pad0x2C[0x24];
    gptr<Vtable02379E5C> mVtable0x2C;
};

struct NodeOwner02379E5C {
    u8 _pad0x5C[0x5C];
    be<u32> mHead0x5C;
};

struct NodeArg02379E5C {
    u8 _pad0x1C0[0x1C0];
    be<u32> mField0x1C0;
};

PAINTSPLASH_OFFSET(Node02379E5C, mNext0x4, 4);
PAINTSPLASH_OFFSET(Node02379E5C, mVtable0x2C, 0x2C);
PAINTSPLASH_OFFSET(Vtable02379E5C, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(NodeOwner02379E5C, mHead0x5C, 0x5C);
PAINTSPLASH_OFFSET(NodeArg02379E5C, mField0x1C0, 0x1C0);

static constexpr u32 kGlobalSlot02379E5C = 0x100B5EC8u;

static void forEachNodeCallHandler_02379E5C(NodeOwner02379E5C* self, NodeArg02379E5C* arg)
{
    PAINTSPLASH_FUNC(0x02379E5C, void, self, arg);
    Node02379E5C* node = gabi::at<Node02379E5C>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self) + 0x5Cu)));
    while (node != nullptr) {
        gabi::call_ptr<void>(node->mVtable0x2C->mSlot0x1C.get(), node, arg);
        node = gabi::at<Node02379E5C>(node->mNext0x4);
    }
    gabi::call<void>(0x02385AEC, gabi::load<u32>(kGlobalSlot02379E5C));
    gabi::call<void>(0x02363D10, (u32)arg->mField0x1C0);
}

VERIFY(0x02379E5C, forEachNodeCallHandler_02379E5C);
