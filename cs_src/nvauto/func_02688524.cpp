#include "paintsplash.h"

static void func_02688524(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8)
{
    PAINTSPLASH_FUNC(0x02688524, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8);
    gabi::call<s32>(0x0268D654, arg0, arg1, arg2, arg3, arg_sp8, 1, arg6);
    gabi::call<s32>(0x0268D920, arg4, arg5, 1, arg7);
}

VERIFY(0x02688524, func_02688524);
