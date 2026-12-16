#include "paintsplash.h"

static u32 callSubObjectIfNull020E9ACC(u8* self)
{
    PAINTSPLASH_FUNC(0x020E9ACC, u32, self);
    u32 result = gabi::call<u32>(0x020AAB0C, gabi::ea(self) + 0x1DC8u);
    if (result == 0) {
        gabi::call<void>(0x020D702C, self);
    }
    return result;
}

VERIFY(0x020E9ACC, callSubObjectIfNull020E9ACC);
