#include "paintsplash.h"

struct Node022F7C54;
struct VTable022F7C54 {
    u8 _pad0x5C[0x5C];
    gfn mFn0x5C;
    u8 _pad0x64[0x64 - 0x60];
    gfn mFn0x64;
    u8 _pad0x74[0x74 - 0x68];
    gfn mFn0x74;
};

struct Node022F7C54 {
    u8 _pad0x8[0x8];
    be<u32> mNameAddr0x8;
    u8 _pad0x18[0x18 - 0xC];
    gptr<VTable022F7C54> mVTable0x18;
};

struct List022F7C54 {
    be<u32> mHeadAddr0x0;
};

PAINTSPLASH_OFFSET(VTable022F7C54, mFn0x5C, 0x5C);
PAINTSPLASH_OFFSET(VTable022F7C54, mFn0x64, 0x64);
PAINTSPLASH_OFFSET(VTable022F7C54, mFn0x74, 0x74);
PAINTSPLASH_OFFSET(Node022F7C54, mNameAddr0x8, 0x8);
PAINTSPLASH_OFFSET(Node022F7C54, mVTable0x18, 0x18);
PAINTSPLASH_OFFSET(List022F7C54, mHeadAddr0x0, 0x0);

static bool matchesString022F(u32 addr, u32 textAddr)
{
    for (;;) {
        u8 a = gabi::load<u8>(addr++);
        u8 b = gabi::load<u8>(textAddr++);
        if (a != b)
            return false;
        if (a == 0)
            return true;
    }
}

static void applyToMatchingNodes_022F7C54(List022F7C54* self, u32 nameAddr, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x022F7C54, void, self, nameAddr, arg, value);
    if (nameAddr == 0)
        return;
    u32 headAddr = self->mHeadAddr0x0;
    Node022F7C54* node = gabi::at<Node022F7C54>(gabi::load<u32>(headAddr));
    if (node == nullptr)
        return;
    bool useFirst = value > gabi::load<f32>(0x10035028);
    while (node != nullptr) {
        u32 nodeName = node->mNameAddr0x8;
        if (nodeName != 0 && matchesString022F(nodeName, nameAddr)) {
            VTable022F7C54* vtable = node->mVTable0x18;
            if (useFirst) {
                gabi::call_ptr<void>(vtable->mFn0x5C.get(), node);
                VTable022F7C54* vtableReloaded = node->mVTable0x18;
                gabi::call_ptr<void>(vtableReloaded->mFn0x74.get(), node, arg, value);
            } else {
                gabi::call_ptr<void>(vtable->mFn0x64.get(), node);
            }
        }
        node = gabi::at<Node022F7C54>(gabi::call<u32>(0x022F7884, self, node));
    }
}

VERIFY(0x022F7C54, applyToMatchingNodes_022F7C54);
