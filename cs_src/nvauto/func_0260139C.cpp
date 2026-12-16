#include "paintsplash.h"

static s32 func_0260139C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260139C, s32, arg0);
    if (gabi::call<s32>(0x02630134, arg0 + 8) == 0 || gabi::call<s32>(0x02630134, arg0 + 0x100) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0260139C, func_0260139C);
