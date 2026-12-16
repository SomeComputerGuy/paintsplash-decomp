#include "paintsplash.h"

static u32 resolve_0220D610(u32 value)
{
    PAINTSPLASH_FUNC(0x0220D610, u32, value);
    if (value == 0) {
        value = gabi::call<u32>(0x02413DACu, 198u);
        if (value == 0) return 0u;
    }
    return gabi::call<u32>(0x0220D5F4u, value);
}

VERIFY(0x0220D610, resolve_0220D610);
