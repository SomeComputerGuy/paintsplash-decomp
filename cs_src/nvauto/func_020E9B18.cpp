#include "paintsplash.h"

static void func_020E9B18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x020E9B18, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::call<void>(0x020AAD48, arg0 + 0x1DC8, arg1, arg2, arg3, arg4, arg5);
}

VERIFY(0x020E9B18, func_020E9B18);
