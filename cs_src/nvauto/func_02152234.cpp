#include "paintsplash.h"

static void func_02152234(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02152234, void, arg0);
    gabi::call<s32>(0x021302F0, arg0);
    gabi::call<s32>(0x02145A90, arg0, 0x1001ACF4);
}

VERIFY(0x02152234, func_02152234);
