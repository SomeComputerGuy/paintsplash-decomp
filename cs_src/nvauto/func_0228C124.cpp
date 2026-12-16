#include "paintsplash.h"

static void func_0228C124(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0228C124, void, arg0, arg1);
    gabi::call<s32>(0x022867CC, gabi::call<s32>(0x0228554C), arg0, arg1);
}

VERIFY(0x0228C124, func_0228C124);
