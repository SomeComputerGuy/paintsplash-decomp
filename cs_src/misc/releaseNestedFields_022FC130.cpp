#include "paintsplash.h"

static void releaseNestedFields_022FC130(u8* self)
{
    PAINTSPLASH_FUNC(0x022FC130, void, self);
    u32 base = gabi::ea(self) + 0x898Cu;
    u32 first = gabi::load<u32>(base); u32 zero = 0u;
    if (first != 0u) {
        gabi::call<void>(0x0274616C, first, 0xFFFFFFFFu, 0x20u, 0u, 1u);
        gabi::store<u32>(base, zero);
    }
    u32 second = gabi::load<u32>(base + 4u);
    if (second != 0u) {
        gabi::call<void>(0x024140A0, second);
        gabi::store<u32>(base + 4u, zero);
    }
    gabi::store<u32>(base + 8u, zero);
}

VERIFY(0x022FC130, releaseNestedFields_022FC130);
