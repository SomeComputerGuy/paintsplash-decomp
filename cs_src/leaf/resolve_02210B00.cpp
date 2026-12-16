#include "paintsplash.h"

static u32 resolve_02210B00(u32 value)
{
    PAINTSPLASH_FUNC(0x02210B00, u32, value);
    if (value == 0) {
        value = gabi::call<u32>(0x02413DACu, 256u);
        if (value == 0) return 0u;
    }
    return gabi::call<u32>(0x02210ADCu, value);
}

VERIFY(0x02210B00, resolve_02210B00);
