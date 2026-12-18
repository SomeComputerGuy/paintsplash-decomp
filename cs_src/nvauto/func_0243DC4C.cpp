#include "paintsplash.h"

static void func_0243DC4C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243DC4C, void, arg0, arg1, arg2);
    gabi::call<void>(0x0243D914, arg0, arg1, arg2, 1);
}

VERIFY(0x0243DC4C, func_0243DC4C);
