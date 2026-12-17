#include "paintsplash.h"

static s32 func_0260AC20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260AC20, s32, arg0);
    if (gabi::call<s32>(0x02630134, arg0 + 0x10) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x108) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x200) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0260AC20, func_0260AC20);
