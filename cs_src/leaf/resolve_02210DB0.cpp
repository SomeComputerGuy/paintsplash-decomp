#include "paintsplash.h"

static u32 resolve_02210DB0(u32 value)
{
    PAINTSPLASH_FUNC(0x02210DB0, u32, value);
    if (value == 0) {
        value = gabi::call<u32>(0x02413DACu, 256u);
        if (value == 0) return 0u;
    }
    return gabi::call<u32>(0x02210D8Cu, value);
}

VERIFY(0x02210DB0, resolve_02210DB0);
