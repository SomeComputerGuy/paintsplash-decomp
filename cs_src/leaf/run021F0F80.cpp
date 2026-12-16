#include "paintsplash.h"

static u32 run021F0F80(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021F0F80, u32, first, second);
    u32 result = gabi::call<u32>(0x021F0EA4u, first, second);
    if (result == 0u) {
        return result;
    }
    return gabi::call<u32>(0x021F0E24u, gabi::load<u32>(result));
}

VERIFY(0x021F0F80, run021F0F80);
