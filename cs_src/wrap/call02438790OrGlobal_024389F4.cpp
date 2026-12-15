#include "paintsplash.h"

static u32 call02438790OrGlobal_024389F4(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x024389F4, u32, self, argument);
    u32 result = gabi::call<u32>(0x02438790, self, argument);
    if (result == 0)
        result = 0x10047468u;
    return result;
}

VERIFY(0x024389F4, call02438790OrGlobal_024389F4);
