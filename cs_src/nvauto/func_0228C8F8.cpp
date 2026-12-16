#include "paintsplash.h"

static void func_0228C8F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0228C8F8, void, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x0228651C, gabi::call<s32>(0x0228554C), arg0, arg1, arg2, arg3);
}

VERIFY(0x0228C8F8, func_0228C8F8);
