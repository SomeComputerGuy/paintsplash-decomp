#include "paintsplash.h"
#include "g_globals.h"

static u32 lookupIfFound023E0E08(u32 unused, u32 argument)
{
    PAINTSPLASH_FUNC(0x023E0E08, u32, unused, argument);
    u32 result = gabi::call<u32>(0x023FF0DC, g_100B59F8.get(), argument, 1u);
    if (result == 0) {
        return 0;
    }
    return gabi::call<u32>(0x02411210, result);
}

VERIFY(0x023E0E08, lookupIfFound023E0E08);
