#include "paintsplash.h"
#include "g_globals.h"

static u32 checkThreeGlobals_023DED68()
{
    PAINTSPLASH_FUNC(0x023DED68, u32);
    u32 result = 1u;
    if (gabi::call<u32>(0x022E1B38) == 0u) {
        return result & 0xFFu;
    }
    if (gabi::call<u32>(0x022B6740, g_100B5EEC.get()) != 0u) {
        return result & 0xFFu;
    }
    if (gabi::call<u32>(0x02301564, g_100B5F20.get()) != 0u) {
        return result & 0xFFu;
    }
    result = 0u;
    return result & 0xFFu;
}

VERIFY(0x023DED68, checkThreeGlobals_023DED68);
