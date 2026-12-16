#include "paintsplash.h"

static u32 bothCallZero_02257B14(u32 pointer)
{
    PAINTSPLASH_FUNC(0x02257B14, u32, pointer);
    u32 result = 1u;
    u32 first = gabi::call<u32>(0x02257B08, pointer);
    if (first == 0u) {
        u32 second = gabi::call<u32>(0x02257AF4, pointer);
        if (second == 0u) {
            result = 0u;
        }
    }
    return result & 0xFFu;
}

VERIFY(0x02257B14, bothCallZero_02257B14);
