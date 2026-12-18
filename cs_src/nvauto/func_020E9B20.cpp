#include "paintsplash.h"

static void func_020E9B20(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020E9B20, void, arg0, arg1, arg2);
    gabi::call<void>(0x020AB0E0, arg0 + 0x1DC8, arg1, arg2);
}

VERIFY(0x020E9B20, func_020E9B20);
