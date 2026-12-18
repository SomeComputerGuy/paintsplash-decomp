#include "paintsplash.h"

static s32 func_0209986C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0209986C, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x0209986C, func_0209986C);
