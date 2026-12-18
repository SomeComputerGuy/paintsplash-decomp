#include "paintsplash.h"

static void func_0274D90C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0274D90C, void, arg0, arg1);
    gabi::call<void>(0x0274D87C, arg0, arg1, 0);
}

VERIFY(0x0274D90C, func_0274D90C);
