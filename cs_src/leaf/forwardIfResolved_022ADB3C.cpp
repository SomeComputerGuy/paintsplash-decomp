#include "paintsplash.h"

struct Self022ADB3C {
    u8 mPad;
};

static u32 forwardIfResolved_022ADB3C(Self022ADB3C* self, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x022ADB3C, u32, self, argumentR4);
    if (gabi::call<u32>(0x022AD7E4, self) == 0) {
        return 0;
    }
    gabi::call<void>(0x022AD7F4, self, argumentR4);
    return gabi::call<u32>(0x022ADA68, self, argumentR4);
}

VERIFY(0x022ADB3C, forwardIfResolved_022ADB3C);
