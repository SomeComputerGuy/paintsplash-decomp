#include "paintsplash.h"

static s32 func_022FF454(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FF454, s32, arg0);
    gabi::call<s32>(0x022FF31C, arg0, 0);
    return 1;
}

VERIFY(0x022FF454, func_022FF454);
