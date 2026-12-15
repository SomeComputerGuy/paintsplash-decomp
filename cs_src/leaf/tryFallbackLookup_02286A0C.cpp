#include "paintsplash.h"

static u32 tryFallbackLookup_02286A0C(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02286A0C, u32, first, second, third);
    u32 result = gabi::call<u32>(0x022868B4, first, second, third);
    if (result == 0u) {
        result = gabi::call<u32>(0x02286924, first, second, third);
        if (result == 0u) {
            result = second;
        }
    }
    return result;
}

VERIFY(0x02286A0C, tryFallbackLookup_02286A0C);
