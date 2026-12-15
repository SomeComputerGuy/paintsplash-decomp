#include "paintsplash.h"

static u32 callWithFieldIfNeeded_0202891C(u32 object, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0202891C, u32, object, first, second);
    u32 result = gabi::call<u32>(0x020DA510, gabi::load<u32>(object + 0xCu), first, second);
    if (result != 0u) {
        return result;
    }
    u32 field = gabi::load<u32>(object + 0x10u);
    if (field == 0u) {
        return result;
    }
    return gabi::call<u32>(0x020B3600, field, first, second);
}

VERIFY(0x0202891C, callWithFieldIfNeeded_0202891C);
