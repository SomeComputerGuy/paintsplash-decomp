#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0259E440);

static void registerNamed0259E440(Self0259E440* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0259E440, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<u32>(0x0274616C, gabi::at<u8>(gabi::ea(self) + 0x614), 0x10u, 0xACu, 0x0259E3D0u, 0u);
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0259E440, registerNamed0259E440);
