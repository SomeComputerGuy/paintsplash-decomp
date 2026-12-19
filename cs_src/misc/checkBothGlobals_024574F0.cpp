#include "paintsplash.h"
#include "g_globals.h"

static u32 checkBothGlobals_024574F0()
{
    PAINTSPLASH_FUNC(0x024574F0, u32);
    if (gabi::call<u32>(0x02228998) != 0u) {
        return 1u;
    }
    if (gabi::call<u32>(0x022B5A64, g_100B5EEC.get()) != 0u) {
        return 1u;
    }
    return 0u;
}

VERIFY(0x024574F0, checkBothGlobals_024574F0);
