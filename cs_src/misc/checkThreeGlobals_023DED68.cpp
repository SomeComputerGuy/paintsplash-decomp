#include "paintsplash.h"

static u32 checkThreeGlobals_023DED68()
{
    PAINTSPLASH_FUNC(0x023DED68, u32);
    u32 result = 1u;
    if (gabi::call<u32>(0x022E1B38) == 0u) {
        return result & 0xFFu;
    }
    if (gabi::call<u32>(0x022B6740, gabi::load<u32>(0x100B5EECu)) != 0u) {
        return result & 0xFFu;
    }
    if (gabi::call<u32>(0x02301564, gabi::load<u32>(0x100B5F20u)) != 0u) {
        return result & 0xFFu;
    }
    result = 0u;
    return result & 0xFFu;
}

VERIFY(0x023DED68, checkThreeGlobals_023DED68);
