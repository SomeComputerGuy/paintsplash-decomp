#include "paintsplash.h"

static void func_02145DD8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02145DD8, void, arg0, arg1, arg2);
    gabi::call<void>(0x0222E418, arg0 + 0x1EC, arg1, arg2);
}

VERIFY(0x02145DD8, func_02145DD8);
