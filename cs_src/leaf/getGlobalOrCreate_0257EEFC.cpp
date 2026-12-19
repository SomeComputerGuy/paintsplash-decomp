#include "paintsplash.h"
#include "g_globals.h"

static u32 getGlobalOrCreate()
{
    PAINTSPLASH_FUNC(0x0257EEFC, u32);

    u32 created = gabi::call<u32>(0x02323844u, g_100B5EF0.get());
    u32 result = created != 0u ? gabi::call<u32>(0x023271F8u, created) : 0u;
    u32 obj = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
    return result;
}

VERIFY(0x0257EEFC, getGlobalOrCreate);
