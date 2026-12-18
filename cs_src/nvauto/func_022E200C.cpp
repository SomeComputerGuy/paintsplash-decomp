#include "paintsplash.h"

static void func_022E200C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E200C, void, arg0, arg1);
    gabi::call<void>(0x022EB828, arg1);
}

VERIFY(0x022E200C, func_022E200C);
