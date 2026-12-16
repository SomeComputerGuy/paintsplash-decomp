#include "paintsplash.h"

static u32 formatWithGlobals_025E1A9C()
{
    PAINTSPLASH_FUNC(0x025E1A9C, u32);
    u32 first = gabi::call<u32>(0x0267BF04, gabi::load<u32>(0x10166580u));
    u32 second = gabi::call<u32>(0x025E19F8, gabi::load<u32>(0x10166584u));
    gabi::call<u32>(0x02747AE0, 0x10166588u, 0x10089FE4u, second, first);
    return 0x10166588u;
}

VERIFY(0x025E1A9C, formatWithGlobals_025E1A9C);
