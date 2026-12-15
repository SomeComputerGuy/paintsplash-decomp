#include "paintsplash.h"

struct Quad0226DD10 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Node0226DD10 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Self0226DD10 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Node0226DD10, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0226DD10, mField0x8, 0x8);

static void fillFromArg0226DD10(Self0226DD10* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0226DD10, void, self, arg);
    gabi::Local<Quad0226DD10> quad;
    Node0226DD10* node = gabi::call<Node0226DD10*>(0x022692EC, arg); quad.get()->mField0x0 = 0; quad.get()->mField0x4 = 0; gabi::call<void>(0x02414A6C, quad.get(), node); u32 first = quad.get()->mField0x0.get(); u32 second = quad.get()->mField0x4.get(); self->mField0x0 = first; self->mField0x4 = second; void* found = gabi::call<void*>(0x02414A40, self);
    if (found == nullptr) {
        self->mField0x8 = 0;
        return;
    }
    void* foundAgain = gabi::call<void*>(0x02414A40, self); self->mField0x8 = gabi::at<Node0226DD10>(gabi::ea(foundAgain))->mField0x14.get();
}

VERIFY(0x0226DD10, fillFromArg0226DD10);
