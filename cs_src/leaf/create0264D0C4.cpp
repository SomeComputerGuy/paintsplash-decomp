#include "paintsplash.h"

static u32 create0264D0C4(u32 arg)
{
    PAINTSPLASH_FUNC(0x0264D0C4, u32, arg);
    u32 result = arg;
    if (result == 0u) {
        result = gabi::call<u32>(0x02413DACu, 0x40u);
        if (result == 0u) return result;
    }
    gabi::call<void>(0x0264D0B8u, result);
    return result;
}

VERIFY(0x0264D0C4, create0264D0C4);
