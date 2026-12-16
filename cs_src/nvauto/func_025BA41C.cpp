#include "paintsplash.h"

static void func_025BA41C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025BA41C, void, arg0, arg1);
    gabi::call<s32>(0x025BA190, arg0, gabi::call<s32>(0x02216088, arg1));
}

VERIFY(0x025BA41C, func_025BA41C);
