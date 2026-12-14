#include "paintsplash.h"

struct VirtualTarget0x64_021C7FF4 {
    u8 _pad0x64[0x64];
    gfn mFunc0x64;
};

struct Object021C7FF4 {
    u8 _pad0x24[0x24];
    gptr<VirtualTarget0x64_021C7FF4> mLinked0x24;
};

PAINTSPLASH_OFFSET(Object021C7FF4, mLinked0x24, 0x24);
PAINTSPLASH_OFFSET(VirtualTarget0x64_021C7FF4, mFunc0x64, 0x64);

static void callVirtual0x64_021C7FF4(Object021C7FF4* self)
{
    PAINTSPLASH_FUNC(0x021C7FF4, void, self);
    gabi::call_ptr<void>(self->mLinked0x24->mFunc0x64.get(), self);
}

VERIFY(0x021C7FF4, callVirtual0x64_021C7FF4);
