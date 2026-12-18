#include "paintsplash.h"

static void func_02438A68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02438A68, void, arg0, arg1, arg2, arg3, arg4);
    gabi::call<void>(0x0267CA64, gabi::load<s32>(arg0 + 4), arg1, arg2, arg3, arg4);
}

VERIFY(0x02438A68, func_02438A68);
