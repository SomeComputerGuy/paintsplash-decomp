#include "paintsplash.h"
#include "g_globals.h"

static u32 testSingletonAnd02322850_022B2798()
{
    PAINTSPLASH_FUNC(0x022B2798, u32);
    u32 result = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    if (result == 0)
        return 0u;
    return gabi::call<u32>(0x02322850, result) != 0 ? 1u : 0u;
}

VERIFY(0x022B2798, testSingletonAnd02322850_022B2798);
