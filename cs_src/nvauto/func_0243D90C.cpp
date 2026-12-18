#include "paintsplash.h"

static void func_0243D90C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243D90C, void, arg0, arg1, arg2);
    gabi::call<void>(0x0243D5DC, arg0, arg1, arg2, 1);
}

VERIFY(0x0243D90C, func_0243D90C);
