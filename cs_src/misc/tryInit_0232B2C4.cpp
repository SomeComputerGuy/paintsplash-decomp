#include "paintsplash.h"

static void tryInit_0232B2C4(void* self)
{
    PAINTSPLASH_FUNC(0x0232B2C4, void, self);
    u32 result = gabi::call<u32>(0x02263F38, self, 0x100381B4);
    if (result == 0) {
        if (gabi::call<u32>(0x0228C124, 1, 5) != 0) gabi::call<void>(0x0232B1A8, self);
    }
    gabi::call<void>(0x0232B23C, self);
}

VERIFY(0x0232B2C4, tryInit_0232B2C4);
