#include "paintsplash.h"

static u32 update02327184(u32 self)
{
    PAINTSPLASH_FUNC(0x02327184, u32, self);
    u32 first = gabi::call<u32>(0x023267CC, self);
    if (first == 0) {
        return first;
    }
    u32 saved = gabi::call<u32>(0x02264DE4, self);
    gabi::call<void>(0x02262AF0, self);
    u32 resolved = gabi::call<u32>(0x02264DE4, self);
    if (gabi::call<u32>(0x022524E0, resolved) == 0) {
        return 0;
    }
    return gabi::call<u32>(0x022524A4, saved, 0x10000u, 1u);
}

VERIFY(0x02327184, update02327184);
