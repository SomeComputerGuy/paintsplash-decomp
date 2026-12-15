#include "paintsplash.h"

struct Inner025E1FF4 {
    u8 _pad0x77[0x77];
    be<u8> mField0x77;
};

struct Self025E1FF4 {
    gptr<Inner025E1FF4> mInner0x0;
};

PAINTSPLASH_OFFSET(Self025E1FF4, mInner0x0, 0x0);
PAINTSPLASH_OFFSET(Inner025E1FF4, mField0x77, 0x77);

static u32 waitForInnerReady_025E1FF4(Self025E1FF4* self)
{
    PAINTSPLASH_FUNC(0x025E1FF4, u32, self);
    while (true) {
        gabi::call<void>(0x025E1E28, self->mInner0x0.get());
        if (self->mInner0x0->mField0x77 != 0u) {
            break;
        }
        gabi::call<void>(0xC00047E0);
    }
    return 0u;
}

VERIFY(0x025E1FF4, waitForInnerReady_025E1FF4);
