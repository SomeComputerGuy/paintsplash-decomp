#include "paintsplash.h"
#include "g_globals.h"

static u32 formatWithGlobals_025E1A9C()
{
    PAINTSPLASH_FUNC(0x025E1A9C, u32);
    u32 first = gabi::call<u32>(0x0267BF04, g_10166580.get());
    u32 second = gabi::call<u32>(0x025E19F8, g_10166584.get());
    gabi::call<u32>(0x02747AE0, 0x10166588u, 0x10089FE4u, second, first);
    return 0x10166588u;
}

VERIFY(0x025E1A9C, formatWithGlobals_025E1A9C);
