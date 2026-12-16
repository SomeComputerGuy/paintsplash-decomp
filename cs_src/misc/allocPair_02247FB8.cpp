#include "paintsplash.h"

static u32 allocPair_02247FB8(u32 pointer, u32 value)
{
    PAINTSPLASH_FUNC(0x02247FB8, u32, pointer, value);
    u32 result = pointer;
    if (pointer == 0u) {
        result = gabi::call<u32>(0x02413DAC, 8u);
        if (result == 0u) {
            return result;
        }
    }
    gabi::store<u32>(result + 4u, value);
    gabi::store<u32>(result, 0x1002948Cu);
    return result;
}

VERIFY(0x02247FB8, allocPair_02247FB8);
