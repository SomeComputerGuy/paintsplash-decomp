#include "paintsplash.h"

static void chainTwoHandlerCalls_02264A2C(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02264A2C, void, first, second, third);
    u32 intermediate = gabi::call<u32>(0x02264964, first, third);
    gabi::call<void>(0x0226499C, first, second, intermediate);
}

VERIFY(0x02264A2C, chainTwoHandlerCalls_02264A2C);
