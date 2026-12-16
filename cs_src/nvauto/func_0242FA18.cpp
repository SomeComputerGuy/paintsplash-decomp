#include "paintsplash.h"

static s32 func_0242FA18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0242FA18, s32, arg0);
    if (gabi::call<s32>(0x02630134, arg0 + 0x2D0) == 0 || gabi::call<s32>(0x0218020C, arg0 + 0x440) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0242FA18, func_0242FA18);
