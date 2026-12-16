#include "paintsplash.h"

static u32 getValueOrZero_022B0CB0(u32 value, u32 argument)
{
    PAINTSPLASH_FUNC(0x022B0CB0, u32, value, argument);
    u32 result = 0;
    if (value != 0) {
        result = gabi::call<u32>(0x02339C60, value, argument, 0u);
    }
    return result;
}

VERIFY(0x022B0CB0, getValueOrZero_022B0CB0);
