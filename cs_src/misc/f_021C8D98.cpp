#include "paintsplash.h"

static u32 callAOrResult021C8D98(u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021C8D98, u32, arg1, arg2, arg3, arg4);
    u32 result = gabi::call<u32>(0x021C888C, arg1);
    if (result == 0) {
        return result;
    }
    return gabi::call<u32>(0x02377C64, result, arg2, arg3, arg4);
}

VERIFY(0x021C8D98, callAOrResult021C8D98);
